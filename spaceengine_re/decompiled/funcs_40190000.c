/* SpaceEngine decompilation, addresses 0x140190000-0x14019ffff */

/* 140190450  FUN_140190450  size=604 */

/* [analysis] engine; 604 bytes, 133 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_140190450(longlong param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  *(undefined8 *)(param_1 + 0x3cf0) = param_4;
  lVar1 = param_3[1];
  *(longlong *)(param_1 + 0x3ca1) = *param_3;
  *(longlong *)(param_1 + 0x3ca9) = lVar1;
  lVar1 = param_3[3];
  *(longlong *)(param_1 + 0x3cb1) = param_3[2];
  *(longlong *)(param_1 + 0x3cb9) = lVar1;
  lVar1 = param_3[5];
  *(longlong *)(param_1 + 0x3cc1) = param_3[4];
  *(longlong *)(param_1 + 0x3cc9) = lVar1;
  uVar7 = DAT_1419d46f8 - param_3[5];
  uVar3 = (DAT_1419d46f0 - param_3[4]) - 1;
  if (uVar7 <= DAT_1419d46f8) {
    uVar3 = DAT_1419d46f0 - param_3[4];
  }
  uVar4 = DAT_1419d46e8 - param_3[3];
  uVar5 = (DAT_1419d46e0 - param_3[2]) - 1;
  if (uVar4 <= DAT_1419d46e8) {
    uVar5 = DAT_1419d46e0 - param_3[2];
  }
  uVar8 = DAT_1419d46d8 - param_3[1];
  uVar6 = (DAT_1419d46d0 - *param_3) - 1;
  if (uVar8 <= DAT_1419d46d8) {
    uVar6 = DAT_1419d46d0 - *param_3;
  }
  uVar2 = uVar3;
  if (0x7fffffffffffffff < uVar3) {
    uVar7 = -uVar7;
    uVar2 = ~uVar3;
    if (uVar7 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar11 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar3) {
    dVar11 = -dVar11;
  }
  uVar3 = uVar5;
  if (0x7fffffffffffffff < uVar5) {
    uVar4 = -uVar4;
    uVar3 = ~uVar5;
    if (uVar4 == 0) {
      uVar3 = uVar3 + 1;
    }
  }
  dVar10 = (double)(uVar4 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar4 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar3 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar3 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar5) {
    dVar10 = -dVar10;
  }
  uVar3 = uVar6;
  if (0x7fffffffffffffff < uVar6) {
    uVar8 = -uVar8;
    uVar3 = ~uVar6;
    if (uVar8 == 0) {
      uVar3 = uVar3 + 1;
    }
  }
  dVar9 = (double)(uVar8 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar8 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar3 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar3 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar6) {
    dVar9 = -dVar9;
  }
  *(double *)(param_1 + 0x3cd8) = dVar9;
  *(double *)(param_1 + 0x3ce0) = dVar10;
  *(double *)(param_1 + 0x3ce8) = dVar11;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x18) = 1;
  return;
}



/* 1401906c0  FUN_1401906c0  size=219 */

/* [analysis] engine; 219 bytes, 60 instrs, 14 branches; callers: 0, callees: 0 */

longlong FUN_1401906c0(undefined8 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)DAT_14082c244;
  if (iVar4 != 0) {
    iVar2 = 0;
    iVar3 = -1;
    if (0 < iVar4) {
      piVar1 = (int *)(DAT_1408300d0 + 0x1dd4);
      do {
        if ((((((piVar1[-2] == *param_2) && (*param_3 == piVar1[-1])) && (param_3[1] == *piVar1)) &&
             ((*(longlong *)(param_3 + 2) == *(longlong *)(piVar1 + 1) && (param_3[4] == piVar1[3]))
             )) && ((param_3[5] == piVar1[4] &&
                    ((param_3[6] == piVar1[5] && (param_3[7] == piVar1[6])))))) &&
           ((*(longlong *)(param_3 + 8) == *(longlong *)(piVar1 + 7) &&
            ((param_3[10] == piVar1[9] && (param_3[0xb] == piVar1[10])))))) {
          iVar3 = iVar2;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0x790;
      } while (iVar2 < iVar4);
      if (iVar3 != -1) {
        *(undefined4 *)((longlong)iVar3 * 0x1e40 + 0x1cf0 + DAT_1408300d0) = DAT_140855110;
        return DAT_1408300d0 + (longlong)iVar3 * 0x1e40;
      }
    }
  }
  return 0;
}



/* 1401907b0  FUN_1401907b0  size=504 */

/* [analysis] engine; 504 bytes, 118 instrs, 16 branches; callers: 1, callees: 0 */

longlong FUN_1401907b0(longlong param_1,int *param_2,int *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    iVar10 = 0;
    iVar9 = -1;
    if (0 < iVar2) {
      plVar5 = (longlong *)(*(longlong *)(param_1 + 0x3ec0) + 0x1dd8);
      do {
        if ((((((*(int *)((longlong)plVar5 + -0xc) == *param_2) && (*param_3 == (int)plVar5[-1])) &&
              (param_3[1] == *(int *)((longlong)plVar5 + -4))) &&
             ((*(longlong *)(param_3 + 2) == *plVar5 && (param_3[4] == (int)plVar5[1])))) &&
            ((param_3[5] == *(int *)((longlong)plVar5 + 0xc) &&
             ((param_3[6] == (int)plVar5[2] && (param_3[7] == *(int *)((longlong)plVar5 + 0x14))))))
            ) && ((*(longlong *)(param_3 + 8) == plVar5[3] &&
                  ((param_3[10] == (int)plVar5[4] &&
                   (param_3[0xb] == *(int *)((longlong)plVar5 + 0x24))))))) {
          iVar9 = iVar10;
        }
        iVar10 = iVar10 + 1;
        plVar5 = plVar5 + 0x3c8;
      } while (iVar10 < iVar2);
      if (iVar9 == -1) {
        puVar11 = (uint *)(*(longlong *)(param_1 + 0x3ec0) + 0x1cf0);
        iVar10 = 0;
        uVar6 = DAT_140855110;
        do {
          uVar3 = *puVar11;
          puVar11 = puVar11 + 0x790;
          if (uVar3 < uVar6) {
            iVar9 = iVar10;
            uVar6 = uVar3;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar2);
        if (iVar9 == -1) {
          return 0;
        }
        lVar7 = (longlong)iVar9 * 0x1e40 + *(longlong *)(param_1 + 0x3ec0);
        *(byte *)(lVar7 + 0x1758) = *(byte *)(lVar7 + 0x1758) | 2;
        *(byte *)(lVar7 + 0x1838) = *(byte *)(lVar7 + 0x1838) | 2;
        *(byte *)(lVar7 + 0x1918) = *(byte *)(lVar7 + 0x1918) | 2;
        *(byte *)(lVar7 + 0x19f8) = *(byte *)(lVar7 + 0x19f8) | 2;
        *(byte *)(lVar7 + 0x1ad8) = *(byte *)(lVar7 + 0x1ad8) | 2;
        *(byte *)(lVar7 + 0x1bb8) = *(byte *)(lVar7 + 0x1bb8) | 2;
        *(undefined4 *)(lVar7 + 0x166c) = 0;
        *(byte *)(lVar7 + 0x1e38) = *(byte *)(lVar7 + 0x1e38) & 0xef | 8;
        *(uint *)(lVar7 + 0x1cf4) = DAT_140855110;
      }
      uVar4 = *(undefined8 *)(param_3 + 2);
      lVar8 = (longlong)iVar9 * 0x1e40;
      lVar7 = *(longlong *)(param_1 + 0x3ec0);
      puVar1 = (undefined8 *)(lVar7 + 0x1dd0 + lVar8);
      *puVar1 = *(undefined8 *)param_3;
      puVar1[1] = uVar4;
      uVar4 = *(undefined8 *)(param_3 + 6);
      puVar1 = (undefined8 *)(lVar7 + 0x1de0 + lVar8);
      *puVar1 = *(undefined8 *)(param_3 + 4);
      puVar1[1] = uVar4;
      uVar4 = *(undefined8 *)(param_3 + 10);
      puVar1 = (undefined8 *)(lVar7 + 0x1df0 + lVar8);
      *puVar1 = *(undefined8 *)(param_3 + 8);
      puVar1[1] = uVar4;
      *(int *)(*(longlong *)(param_1 + 0x3ec0) + 0x1dcc + lVar8) = *param_2;
      *(uint *)(*(longlong *)(param_1 + 0x3ec0) + 0x1cf0 + lVar8) = DAT_140855110;
      return *(longlong *)(param_1 + 0x3ec0) + lVar8;
    }
  }
  return 0;
}



/* 1401909b0  FUN_1401909b0  size=300 */

/* [analysis] engine; 300 bytes, 83 instrs, 16 branches; callers: 0, callees: 0 */

longlong FUN_1401909b0(undefined8 param_1,int *param_2,int *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = 0;
  if (0 < DAT_14082c22c) {
    plVar4 = &DAT_1408300b0;
    piVar5 = &DAT_14082c234;
    do {
      iVar6 = 0;
      lVar2 = 0;
      if (0 < *piVar5) {
        plVar1 = (longlong *)(*plVar4 + 0x17c0);
        do {
          if (((((((int)plVar1[-2] == *param_2) && (*param_3 == (int)plVar1[-1])) &&
                (param_3[1] == *(int *)((longlong)plVar1 + -4))) &&
               ((*(longlong *)(param_3 + 2) == *plVar1 && (param_3[4] == (int)plVar1[1])))) &&
              ((param_3[5] == *(int *)((longlong)plVar1 + 0xc) &&
               ((param_3[6] == (int)plVar1[2] && (param_3[7] == *(int *)((longlong)plVar1 + 0x14))))
               ))) && ((*(longlong *)(param_3 + 8) == plVar1[3] &&
                       ((param_3[10] == (int)plVar1[4] &&
                        (param_3[0xb] == *(int *)((longlong)plVar1 + 0x24))))))) {
            *(undefined4 *)((&DAT_1408300b0)[iVar3] + 0x17e8 + (longlong)iVar6 * 0x18a8) =
                 DAT_140855110;
            return (&DAT_1408300b0)[iVar3] + (longlong)iVar6 * 0x18a8;
          }
          iVar6 = iVar6 + 1;
          lVar2 = lVar2 + 1;
          plVar1 = plVar1 + 0x315;
        } while (lVar2 < *piVar5);
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      plVar4 = plVar4 + 1;
    } while (iVar3 < DAT_14082c22c);
  }
  return 0;
}



/* 140190af0  FUN_140190af0  size=507 */

/* [analysis] engine; 507 bytes, 137 instrs, 26 branches; callers: 3, callees: 0 */

longlong FUN_140190af0(longlong param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  ulonglong uVar10;
  
  lVar6 = (longlong)param_4;
  iVar1 = *(int *)(param_1 + 0x24 + lVar6 * 4);
  if (iVar1 == 0) {
LAB_140190cd0:
    lVar6 = 0;
  }
  else {
    iVar9 = 0;
    uVar10 = 0xffffffff;
    uVar7 = 0;
    if (0 < iVar1) {
      plVar5 = (longlong *)(*(longlong *)(param_1 + 0x3ea0 + lVar6 * 8) + 0x17c0);
      do {
        if (((((((int)plVar5[-2] == *param_2) && (*param_3 == (int)plVar5[-1])) &&
              (param_3[1] == *(int *)((longlong)plVar5 + -4))) &&
             ((*(longlong *)(param_3 + 2) == *plVar5 && (param_3[4] == (int)plVar5[1])))) &&
            (((param_3[5] == *(int *)((longlong)plVar5 + 0xc) &&
              ((param_3[6] == (int)plVar5[2] && (param_3[7] == *(int *)((longlong)plVar5 + 0x14)))))
             && (*(longlong *)(param_3 + 8) == plVar5[3])))) &&
           ((param_3[10] == (int)plVar5[4] && (param_3[0xb] == *(int *)((longlong)plVar5 + 0x24)))))
        {
          uVar10 = (ulonglong)uVar7;
          if (uVar7 != 0xffffffff) {
            lVar6 = (longlong)(int)uVar7 * 0x18a8 + *(longlong *)(param_1 + 0x3ea0 + lVar6 * 8);
            *(uint *)(lVar6 + 0x17e8) = DAT_140855110;
            return lVar6;
          }
          break;
        }
        uVar7 = uVar7 + 1;
        plVar5 = plVar5 + 0x315;
      } while ((int)uVar7 < iVar1);
    }
    if (iVar1 < 1) {
LAB_140190c3e:
      if ((1 < param_5) ||
         (((*(int *)(param_1 + 0x1c) + -1 <= param_4 ||
           (lVar6 = FUN_140190af0(param_1,param_2,param_3,param_4 + 1,param_5 + 1), lVar6 == 0)) &&
          ((param_4 < 2 ||
           (lVar6 = FUN_140190af0(param_1,param_2,param_3,param_4 + -1,param_5 + 1), lVar6 == 0)))))
         ) goto LAB_140190cd0;
    }
    else {
      puVar8 = (uint *)(*(longlong *)(param_1 + 0x3ea0 + lVar6 * 8) + 0x17e8);
      uVar7 = DAT_140855110;
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 0x62a;
        iVar4 = (int)uVar10;
        if (uVar2 < uVar7) {
          iVar4 = iVar9;
          uVar7 = uVar2;
        }
        iVar9 = iVar9 + 1;
        uVar10 = (ulonglong)iVar4;
      } while (iVar9 < iVar1);
      if (iVar4 == -1) goto LAB_140190c3e;
      lVar6 = uVar10 * 0x18a8 + *(longlong *)(param_1 + 0x3ea0 + lVar6 * 8);
    }
    uVar3 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar6 + 0x17b8) = *(undefined8 *)param_3;
    *(undefined8 *)(lVar6 + 0x17c0) = uVar3;
    uVar3 = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)(lVar6 + 0x17c8) = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(lVar6 + 0x17d0) = uVar3;
    uVar3 = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(lVar6 + 0x17d8) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(lVar6 + 0x17e0) = uVar3;
    *(int *)(lVar6 + 0x17b0) = *param_2;
    *(undefined1 *)(lVar6 + 0x17f0) = 1;
    *(uint *)(lVar6 + 0x17e8) = DAT_140855110;
  }
  return lVar6;
}



/* 140190d00  FUN_140190d00  size=216 */

/* [analysis] engine; 216 bytes, 63 instrs, 14 branches; callers: 5, callees: 0 */

longlong FUN_140190d00(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((iVar1 == 0) || (lVar2 = *(longlong *)(param_1 + 0x3ed0), lVar2 == 0)) {
    return 0;
  }
  iVar4 = 0;
  iVar5 = 0;
  if (1 < iVar1) {
    plVar3 = (longlong *)(lVar2 + 0x17c0);
    iVar5 = -1;
    do {
      if ((((((*param_2 == (int)plVar3[-1]) && (param_2[1] == *(int *)((longlong)plVar3 + -4))) &&
            (*(longlong *)(param_2 + 2) == *plVar3)) &&
           ((param_2[4] == (int)plVar3[1] && (param_2[5] == *(int *)((longlong)plVar3 + 0xc))))) &&
          ((param_2[6] == (int)plVar3[2] &&
           ((param_2[7] == *(int *)((longlong)plVar3 + 0x14) &&
            (*(longlong *)(param_2 + 8) == plVar3[3])))))) &&
         ((param_2[10] == (int)plVar3[4] && (param_2[0xb] == *(int *)((longlong)plVar3 + 0x24))))) {
        iVar5 = iVar4;
      }
      iVar4 = iVar4 + 1;
      plVar3 = plVar3 + 0x315;
    } while (iVar4 < iVar1);
    if (iVar5 == -1) {
      return 0;
    }
  }
  *(undefined4 *)((longlong)iVar5 * 0x18a8 + 0x17e8 + lVar2) = DAT_140855110;
  return *(longlong *)(param_1 + 0x3ed0) + (longlong)iVar5 * 0x18a8;
}



/* 140190de0  FUN_140190de0  size=376 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 376 bytes, 102 instrs, 19 branches; callers: 0, callees: 0 */

longlong FUN_140190de0(undefined8 param_1,int *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  bool bVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  
  lVar5 = DAT_1408300e0;
  iVar10 = (int)_DAT_14082c24c;
  if (iVar10 == 0) {
    return 0;
  }
  if (DAT_1408300e0 == 0) {
    return 0;
  }
  iVar14 = 0;
  iVar7 = 0;
  if (1 < iVar10) {
    piVar6 = (int *)(DAT_1408300e0 + 0x17bc);
    iVar12 = 0;
    iVar11 = -1;
    do {
      if ((((((*param_2 == piVar6[-1]) && (param_2[1] == *piVar6)) &&
            (*(longlong *)(param_2 + 2) == *(longlong *)(piVar6 + 1))) &&
           ((param_2[4] == piVar6[3] && (param_2[5] == piVar6[4])))) &&
          ((param_2[6] == piVar6[5] &&
           ((param_2[7] == piVar6[6] && (*(longlong *)(param_2 + 8) == *(longlong *)(piVar6 + 7)))))
          )) && ((param_2[10] == piVar6[9] && (param_2[0xb] == piVar6[10])))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      iVar7 = iVar12;
      if (!bVar4) {
        iVar7 = iVar11;
      }
      iVar12 = iVar12 + 1;
      piVar6 = piVar6 + 0x62a;
      iVar11 = iVar7;
    } while (iVar12 < iVar10);
    if (iVar7 == -1) {
      if (0 < iVar10) {
        puVar13 = (uint *)(DAT_1408300e0 + 0x17e8);
        uVar8 = DAT_140855110;
        do {
          uVar2 = *puVar13;
          puVar13 = puVar13 + 0x62a;
          iVar11 = iVar14;
          if (uVar8 <= uVar2) {
            uVar2 = uVar8;
            iVar11 = iVar7;
          }
          iVar7 = iVar11;
          uVar8 = uVar2;
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar10);
        if (iVar7 != -1) goto LAB_140190efa;
      }
      return 0;
    }
  }
LAB_140190efa:
  uVar3 = *(undefined8 *)(param_2 + 2);
  lVar9 = (longlong)iVar7 * 0x18a8;
  puVar1 = (undefined8 *)(lVar9 + 0x17b8 + DAT_1408300e0);
  *puVar1 = *(undefined8 *)param_2;
  puVar1[1] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 6);
  puVar1 = (undefined8 *)(lVar9 + 0x17c8 + lVar5);
  *puVar1 = *(undefined8 *)(param_2 + 4);
  puVar1[1] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 10);
  puVar1 = (undefined8 *)(lVar9 + 0x17d8 + lVar5);
  *puVar1 = *(undefined8 *)(param_2 + 8);
  puVar1[1] = uVar3;
  *(uint *)(lVar9 + 0x17e8 + DAT_1408300e0) = DAT_140855110;
  return DAT_1408300e0 + lVar9;
}



/* 140190f60  FUN_140190f60  size=394 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 394 bytes, 104 instrs, 20 branches; callers: 0, callees: 0 */

longlong FUN_140190f60(undefined8 param_1,int *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  longlong lVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  
  lVar7 = DAT_1408300d8;
  iVar17 = (int)ram0x00014082c248;
  if ((iVar17 != 0) && (DAT_1408300d8 != 0)) {
    iVar11 = 0;
    uVar14 = 0;
    iVar10 = -1;
    iVar13 = 0;
    if (0 < iVar17) {
      piVar8 = (int *)(DAT_1408300d8 + 0x17bc);
      iVar16 = iVar10;
      do {
        if ((((((*param_2 == piVar8[-1]) && (param_2[1] == *piVar8)) &&
              (*(longlong *)(param_2 + 2) == *(longlong *)(piVar8 + 1))) &&
             ((param_2[4] == piVar8[3] && (param_2[5] == piVar8[4])))) &&
            ((param_2[6] == piVar8[5] &&
             ((param_2[7] == piVar8[6] && (*(longlong *)(param_2 + 8) == *(longlong *)(piVar8 + 7)))
             )))) && ((param_2[10] == piVar8[9] && (param_2[0xb] == piVar8[10])))) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        iVar10 = iVar13;
        if (!bVar6) {
          iVar10 = iVar16;
        }
        iVar13 = iVar13 + 1;
        piVar8 = piVar8 + 0x62a;
        iVar16 = iVar10;
      } while (iVar13 < iVar17);
      if (iVar10 != -1) goto LAB_140191073;
    }
    uVar15 = DAT_140855110 - 1;
    if (0 < iVar17) {
      puVar9 = (uint *)(DAT_1408300d8 + 0x17e8);
      uVar14 = 0;
      do {
        if (*puVar9 < uVar15) {
          uVar14 = 1;
          uVar15 = *puVar9;
          iVar10 = iVar11;
        }
        iVar11 = iVar11 + 1;
        puVar9 = puVar9 + 0x62a;
      } while (iVar11 < iVar17);
      if (iVar10 != -1) {
LAB_140191073:
        uVar2 = *(undefined8 *)(param_2 + 2);
        uVar3 = *(undefined8 *)(param_2 + 4);
        uVar4 = *(undefined8 *)(param_2 + 6);
        lVar12 = (longlong)iVar10 * 0x18a8;
        puVar1 = (undefined8 *)(lVar12 + 0x17b8 + DAT_1408300d8);
        *puVar1 = *(undefined8 *)param_2;
        puVar1[1] = uVar2;
        uVar2 = *(undefined8 *)(param_2 + 8);
        uVar5 = *(undefined8 *)(param_2 + 10);
        puVar1 = (undefined8 *)(lVar12 + 0x17c8 + lVar7);
        *puVar1 = uVar3;
        puVar1[1] = uVar4;
        puVar1 = (undefined8 *)(lVar12 + 0x17d8 + lVar7);
        *puVar1 = uVar2;
        puVar1[1] = uVar5;
        *(int *)(lVar12 + 0x17e8 + DAT_1408300d8) = DAT_140855110;
        *(undefined1 *)(lVar12 + 0x17f1 + DAT_1408300d8) = uVar14;
        return DAT_1408300d8 + lVar12;
      }
    }
  }
  return 0;
}



/* 1401910f0  FUN_1401910f0  size=439 */

/* [analysis] engine; 439 bytes, 109 instrs, 15 branches; callers: 2, callees: 0 */

void FUN_1401910f0(undefined8 param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  
  if (param_3 < param_2) {
    param_3 = param_2;
  }
  piVar4 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar4 == 1) {
    if (DAT_14082c860 == (int *)0x0) {
      iVar3 = DAT_14082c868;
    }
    else {
      iVar3 = *DAT_14082c860;
    }
  }
  else if (DAT_14082c730 == (int *)0x0) {
    iVar3 = DAT_14082c738;
  }
  else {
    iVar3 = *DAT_14082c730;
  }
  iVar6 = param_4;
  iVar2 = param_5;
  if (param_5 < param_4) {
    if (iVar3 < param_5) {
      iVar6 = (iVar3 * param_4) / param_5;
      iVar2 = iVar3;
    }
  }
  else if (iVar3 < param_4) {
    iVar2 = (iVar3 * param_5) / param_4;
    iVar6 = iVar3;
  }
  if (DAT_14082c3a0 == (float *)0x0) {
    pfVar5 = &DAT_14082c3a8;
    fVar1 = DAT_14082c3a8;
  }
  else {
    pfVar5 = DAT_14082c3a0;
    fVar1 = *DAT_14082c3a0;
  }
  DAT_14082dc70 = (int)((float)param_4 * fVar1);
  DAT_14082dc74 = (int)((float)param_5 * *pfVar5);
  if (DAT_14082c270 == (float *)0x0) {
    pfVar5 = &DAT_14082c278;
    fVar1 = DAT_14082c278;
  }
  else {
    pfVar5 = DAT_14082c270;
    fVar1 = *DAT_14082c270;
  }
  DAT_14082dc68 = (int)((float)iVar6 * fVar1) & 0xfffffffe;
  DAT_14082dc6c = (int)((float)iVar2 * *pfVar5) & 0xfffffffe;
  pfVar5 = (float *)&DAT_14082c4d8;
  if (DAT_14082c4d0 != (float *)0x0) {
    pfVar5 = DAT_14082c4d0;
  }
  DAT_14082dc78 = (int)((float)param_3 * *pfVar5);
  pfVar5 = (float *)&DAT_14082c608;
  if (DAT_14082c600 != (float *)0x0) {
    pfVar5 = DAT_14082c600;
  }
  iVar3 = (int)((float)param_3 * *pfVar5);
  DAT_14082ff10 = (float)(int)DAT_14082dc68 / (float)param_4;
  DAT_14082dc7c = DAT_14082dc84;
  if (iVar3 < DAT_14082dc84) {
    DAT_14082dc7c = iVar3;
  }
  return;
}



/* 1401912e0  FUN_1401912e0  size=816 */

/* [analysis] engine; 816 bytes, 189 instrs, 19 branches; text: "Volumes FBO: resolution %ix%i VRAM
   %1.2f Mb count 1 " "Solids  FBO: resolution %ix%i VRAM %1.2f Mb count %i " "Impostors  :
   resolution %ix%i VRAM %1.2f Mb count %i (%i chains) " "Skybox     : resolution %ix%i VRAM %1.2f
   Mb count %i "; callers: 1, callees: 1 */

void FUN_1401912e0(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  uint *puVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 uVar18;
  
  uVar7 = 0;
  uVar10 = 0;
  if (0 < (int)DAT_14082c22c) {
    uVar8 = (ulonglong)DAT_14082c22c;
    plVar9 = &DAT_1408300b0;
    puVar15 = &DAT_14082c234;
    do {
      uVar2 = *puVar15;
      lVar6 = (longlong)(int)uVar2;
      lVar11 = 0;
      if ((0 < (int)uVar2) && (3 < uVar2)) {
        lVar13 = *plVar9;
        uVar5 = uVar2 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        lVar16 = 0;
        lVar17 = 0;
        lVar14 = 0;
        lVar4 = 0;
        iVar12 = 2;
        do {
          lVar11 = lVar11 + 4;
          lVar16 = lVar16 + *(longlong *)((longlong)(iVar12 + -2) * 0x18a8 + 0x1898 + lVar13);
          lVar17 = lVar17 + *(longlong *)((longlong)(iVar12 + -1) * 0x18a8 + 0x1898 + lVar13);
          iVar1 = iVar12 + 2;
          lVar14 = lVar14 + *(longlong *)((longlong)iVar12 * 0x18a8 + 0x1898 + lVar13);
          lVar4 = lVar4 + *(longlong *)((longlong)(iVar12 + 1) * 0x18a8 + 0x1898 + lVar13);
          iVar12 = iVar12 + 4;
        } while (iVar1 < (int)(uVar2 - uVar5));
        auVar3._8_4_ = (int)(lVar4 + lVar17);
        auVar3._0_8_ = lVar14 + lVar16;
        auVar3._12_4_ = (int)((ulonglong)(lVar4 + lVar17) >> 0x20);
        uVar10 = uVar10 + lVar14 + lVar16 + auVar3._8_8_;
      }
      lVar13 = 0;
      lVar14 = 0;
      if (lVar11 < lVar6) {
        lVar4 = *plVar9;
        if (lVar6 - lVar11 < 2) {
LAB_140191452:
          uVar10 = uVar10 + *(longlong *)(lVar11 * 0x18a8 + 0x1898 + lVar4);
        }
        else {
          lVar16 = lVar11 * 0x18a8;
          lVar17 = ((lVar6 - lVar11) - 2U >> 1) + 1;
          lVar11 = lVar11 + lVar17 * 2;
          do {
            lVar13 = lVar13 + *(longlong *)(lVar4 + 0x1898 + lVar16);
            lVar14 = lVar14 + *(longlong *)(lVar4 + 0x3140 + lVar16);
            lVar16 = lVar16 + 0x3150;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
          if (lVar11 < lVar6) goto LAB_140191452;
        }
        uVar10 = uVar10 + lVar14 + lVar13;
      }
      puVar15 = puVar15 + 1;
      plVar9 = plVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((DAT_1408300d0 != 0) && (0 < (int)(uint)DAT_14082c244)) {
    lVar11 = 0;
    uVar8 = (ulonglong)(uint)DAT_14082c244;
    do {
      uVar7 = uVar7 + *(longlong *)(lVar11 + 0x1e28 + DAT_1408300d0);
      lVar11 = lVar11 + 0x1e40;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  FUN_14029dec0("Volumes FBO: resolution %ix%i\tVRAM %1.2f Mb\tcount 1\n",DAT_14082dc70,
                DAT_14082dc74,(double)((float)DAT_14082ff60 * 9.536743e-07));
  FUN_14029dec0("Solids  FBO: resolution %ix%i\tVRAM %1.2f Mb\tcount %i\n",DAT_14082dc68,
                DAT_14082dc6c,(double)((float)DAT_14082ff98 * 9.536743e-07),DAT_14082ff94);
  uVar18 = DAT_14082c234;
  FUN_14029dec0("Impostors  : resolution %ix%i\tVRAM %1.2f Mb\tcount %i (%i chains)\n",DAT_14082dc78
                ,DAT_14082dc78,(double)((float)uVar10 * 9.536743e-07),DAT_14082c230,DAT_14082c234);
  FUN_14029dec0("Skybox     : resolution %ix%i\tVRAM %1.2f Mb\tcount %i\n",DAT_14082dc7c,
                DAT_14082dc7c,(double)((float)uVar7 * 9.536743e-07),(uint)DAT_14082c244,uVar18);
  return;
}



/* 140191620  FUN_140191620  size=602 */

/* [analysis] engine; 602 bytes, 139 instrs, 19 branches; callers: 2, callees: 0 */

longlong FUN_140191620(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint *puVar15;
  longlong lVar16;
  longlong lVar17;
  
  lVar7 = 0;
  lVar6 = DAT_14082ff98 + DAT_14082ff60;
  if (0 < (int)DAT_14082c22c) {
    uVar8 = (ulonglong)DAT_14082c22c;
    plVar9 = &DAT_1408300b0;
    puVar15 = &DAT_14082c234;
    do {
      uVar2 = *puVar15;
      lVar14 = (longlong)(int)uVar2;
      lVar10 = 0;
      if ((0 < (int)uVar2) && (3 < uVar2)) {
        lVar12 = *plVar9;
        uVar5 = uVar2 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        lVar16 = 0;
        lVar17 = 0;
        lVar13 = 0;
        lVar4 = 0;
        iVar11 = 2;
        do {
          lVar10 = lVar10 + 4;
          lVar16 = lVar16 + *(longlong *)((longlong)(iVar11 + -2) * 0x18a8 + 0x1898 + lVar12);
          lVar17 = lVar17 + *(longlong *)((longlong)(iVar11 + -1) * 0x18a8 + 0x1898 + lVar12);
          iVar1 = iVar11 + 2;
          lVar13 = lVar13 + *(longlong *)((longlong)iVar11 * 0x18a8 + 0x1898 + lVar12);
          lVar4 = lVar4 + *(longlong *)((longlong)(iVar11 + 1) * 0x18a8 + 0x1898 + lVar12);
          iVar11 = iVar11 + 4;
        } while (iVar1 < (int)(uVar2 - uVar5));
        auVar3._8_4_ = (int)(lVar4 + lVar17);
        auVar3._0_8_ = lVar13 + lVar16;
        auVar3._12_4_ = (int)((ulonglong)(lVar4 + lVar17) >> 0x20);
        lVar6 = lVar6 + lVar13 + lVar16 + auVar3._8_8_;
      }
      lVar12 = 0;
      lVar13 = 0;
      if (lVar10 < lVar14) {
        lVar4 = *plVar9;
        if (lVar14 - lVar10 < 2) {
LAB_1401917a2:
          lVar6 = lVar6 + *(longlong *)(lVar10 * 0x18a8 + 0x1898 + lVar4);
        }
        else {
          lVar16 = lVar10 * 0x18a8;
          lVar17 = ((lVar14 - lVar10) - 2U >> 1) + 1;
          lVar10 = lVar10 + lVar17 * 2;
          do {
            lVar12 = lVar12 + *(longlong *)(lVar4 + 0x1898 + lVar16);
            lVar13 = lVar13 + *(longlong *)(lVar4 + 0x3140 + lVar16);
            lVar16 = lVar16 + 0x3150;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
          if (lVar10 < lVar14) goto LAB_1401917a2;
        }
        lVar6 = lVar6 + lVar13 + lVar12;
      }
      puVar15 = puVar15 + 1;
      plVar9 = plVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((DAT_1408300d0 != 0) && (uVar8 = (ulonglong)(uint)DAT_14082c244, 0 < (int)(uint)DAT_14082c244)
     ) {
    lVar10 = 0;
    do {
      lVar6 = lVar6 + *(longlong *)(DAT_1408300d0 + 0x1e28 + lVar10);
      lVar10 = lVar10 + 0x1e40;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((DAT_1408300d8 != 0) && (uVar8 = (ulonglong)DAT_14082c244._4_4_, 0 < (int)DAT_14082c244._4_4_)
     ) {
    lVar10 = 0;
    do {
      lVar6 = lVar6 + *(longlong *)(DAT_1408300d8 + 0x1898 + lVar10);
      lVar10 = lVar10 + 0x18a8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((DAT_1408300e0 != 0) && (uVar8 = (ulonglong)DAT_14082c24c, 0 < (int)DAT_14082c24c)) {
    do {
      lVar6 = lVar6 + *(longlong *)(DAT_1408300e0 + 0x1898 + lVar7);
      lVar7 = lVar7 + 0x18a8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return lVar6;
}



/* 140191880  FUN_140191880  size=602 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 602 bytes, 139 instrs, 19 branches; callers: 1, callees: 0 */

longlong FUN_140191880(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint *puVar15;
  longlong lVar16;
  longlong lVar17;
  
  lVar7 = 0;
  lVar6 = DAT_14082ffa0 + _DAT_14082ff68;
  if (0 < (int)DAT_14082c22c) {
    uVar8 = (ulonglong)DAT_14082c22c;
    plVar9 = &DAT_1408300b0;
    puVar15 = &DAT_14082c234;
    do {
      uVar2 = *puVar15;
      lVar14 = (longlong)(int)uVar2;
      lVar10 = 0;
      if ((0 < (int)uVar2) && (3 < uVar2)) {
        lVar12 = *plVar9;
        uVar5 = uVar2 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        lVar16 = 0;
        lVar17 = 0;
        lVar13 = 0;
        lVar4 = 0;
        iVar11 = 2;
        do {
          lVar10 = lVar10 + 4;
          lVar16 = lVar16 + *(longlong *)((longlong)(iVar11 + -2) * 0x18a8 + 0x18a0 + lVar12);
          lVar17 = lVar17 + *(longlong *)((longlong)(iVar11 + -1) * 0x18a8 + 0x18a0 + lVar12);
          iVar1 = iVar11 + 2;
          lVar13 = lVar13 + *(longlong *)((longlong)iVar11 * 0x18a8 + 0x18a0 + lVar12);
          lVar4 = lVar4 + *(longlong *)((longlong)(iVar11 + 1) * 0x18a8 + 0x18a0 + lVar12);
          iVar11 = iVar11 + 4;
        } while (iVar1 < (int)(uVar2 - uVar5));
        auVar3._8_4_ = (int)(lVar4 + lVar17);
        auVar3._0_8_ = lVar13 + lVar16;
        auVar3._12_4_ = (int)((ulonglong)(lVar4 + lVar17) >> 0x20);
        lVar6 = lVar6 + lVar13 + lVar16 + auVar3._8_8_;
      }
      lVar12 = 0;
      lVar13 = 0;
      if (lVar10 < lVar14) {
        lVar4 = *plVar9;
        if (lVar14 - lVar10 < 2) {
LAB_140191a02:
          lVar6 = lVar6 + *(longlong *)(lVar10 * 0x18a8 + 0x18a0 + lVar4);
        }
        else {
          lVar16 = lVar10 * 0x18a8;
          lVar17 = ((lVar14 - lVar10) - 2U >> 1) + 1;
          lVar10 = lVar10 + lVar17 * 2;
          do {
            lVar12 = lVar12 + *(longlong *)(lVar4 + 0x18a0 + lVar16);
            lVar13 = lVar13 + *(longlong *)(lVar4 + 0x3148 + lVar16);
            lVar16 = lVar16 + 0x3150;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
          if (lVar10 < lVar14) goto LAB_140191a02;
        }
        lVar6 = lVar6 + lVar13 + lVar12;
      }
      puVar15 = puVar15 + 1;
      plVar9 = plVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((DAT_1408300d0 != 0) && (uVar8 = (ulonglong)(uint)DAT_14082c244, 0 < (int)(uint)DAT_14082c244)
     ) {
    lVar10 = 0;
    do {
      lVar6 = lVar6 + *(longlong *)(DAT_1408300d0 + 0x1e30 + lVar10);
      lVar10 = lVar10 + 0x1e40;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((DAT_1408300d8 != 0) && (uVar8 = (ulonglong)DAT_14082c244._4_4_, 0 < (int)DAT_14082c244._4_4_)
     ) {
    lVar10 = 0;
    do {
      lVar6 = lVar6 + *(longlong *)(DAT_1408300d8 + 0x18a0 + lVar10);
      lVar10 = lVar10 + 0x18a8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if ((DAT_1408300e0 != 0) && (uVar8 = (ulonglong)DAT_14082c24c, 0 < (int)DAT_14082c24c)) {
    do {
      lVar6 = lVar6 + *(longlong *)(DAT_1408300e0 + 0x18a0 + lVar7);
      lVar7 = lVar7 + 0x18a8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  return lVar6;
}



/* 140191ae0  FUN_140191ae0  size=167 */

/* [analysis] engine; 167 bytes, 37 instrs, 9 branches; callers: 0, callees: 2 */

void FUN_140191ae0(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_140191b90();
  FUN_140191c30();
  if (DAT_14082feb0 != '\0') {
    iVar1 = 0;
    if ((DAT_1408300d8 != 0) && (iVar2 = 0, 0 < DAT_14082c244._4_4_)) {
      lVar3 = 0;
      do {
        *(undefined1 *)(lVar3 + 0x17f0 + DAT_1408300d8) = 1;
        lVar3 = lVar3 + 0x18a8;
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_14082c244._4_4_);
    }
    if ((DAT_1408300e0 != 0) && (0 < DAT_14082c24c)) {
      lVar3 = 0;
      do {
        *(undefined1 *)(lVar3 + 0x17f0 + DAT_1408300e0) = 1;
        lVar3 = lVar3 + 0x18a8;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_14082c24c);
    }
  }
  return;
}



/* 140191b90  FUN_140191b90  size=146 */

/* [analysis] engine; 146 bytes, 33 instrs, 2 branches; api: FUN_14014aa00; callers: 4, callees: 1
    */

void FUN_140191b90(void)

{
  __uint64 *p_Var1;
  
  if (DAT_1408300d8 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1408300d8 + -8);
    _eh_vector_destructor_iterator_(DAT_1408300d8,0x18a8,*p_Var1,FUN_140024600);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x18a8 + 8);
    DAT_1408300d8 = (void *)0x0;
  }
  if (DAT_1408300e0 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1408300e0 + -8);
    _eh_vector_destructor_iterator_(DAT_1408300e0,0x18a8,*p_Var1,FUN_140024600);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x18a8 + 8);
    DAT_1408300e0 = (void *)0x0;
  }
  return;
}



/* 140191c30  FUN_140191c30  size=714 */

/* [analysis] engine; 714 bytes, 151 instrs, 14 branches; text: "seImpostorManager::Init(): Can't
   allocate memory for ppImpostors " "seImpostorManager::Init(): Can't allocate memory for
   wikiImpostors "; callers: 3, callees: 5 */

void FUN_140191c30(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  code *in_stack_ffffffffffffffc8;
  
  pcVar7 = &DAT_14082da58;
  if (DAT_14082da50 != (char *)0x0) {
    pcVar7 = DAT_14082da50;
  }
  uVar9 = 0x2002;
  if (*pcVar7 == '\0') {
    uVar9 = 2;
  }
  uVar3 = (ulonglong)DAT_14082c244._4_4_;
  if (0 < DAT_14082c244._4_4_) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3;
    uVar4 = SUB168(ZEXT816(0x18a8) * auVar1,0);
    if (SUB168(ZEXT816(0x18a8) * auVar1,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = uVar4 + 8;
    if (0xfffffffffffffff7 < uVar4) {
      lVar5 = -1;
    }
    puVar6 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
    if (puVar6 == (ulonglong *)0x0) {
      puVar6 = (ulonglong *)0x0;
    }
    else {
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
      in_stack_ffffffffffffffc8 = FUN_140024600;
      _eh_vector_constructor_iterator_(puVar6,0x18a8,uVar3,FUN_1400243f0,FUN_140024600);
    }
    DAT_1408300d8 = puVar6;
    if (puVar6 == (ulonglong *)0x0) {
      FUN_14029dca0("seImpostorManager::Init(): Can\'t allocate memory for ppImpostors\n");
      DAT_14082c244._4_4_ = 0;
    }
    else {
      fVar10 = (float)FUN_1405eb2b0((float)DAT_14106d684 * DAT_140eac984);
      iVar8 = 0;
      if (0 < DAT_14082c244._4_4_) {
        lVar5 = 0;
        while( true ) {
          in_stack_ffffffffffffffc8 =
               (code *)((ulonglong)in_stack_ffffffffffffffc8 & 0xffffffff00000000);
          FUN_1403010f0((longlong)puVar6 + lVar5 + 0x1748,(int)fVar10,(int)fVar10,uVar9,
                        in_stack_ffffffffffffffc8);
          *(undefined1 *)(lVar5 + 0x17f0 + (longlong)puVar6) = 0;
          *(undefined8 *)(lVar5 + 0x17e8 + (longlong)puVar6) = 0;
          *(undefined8 *)(lVar5 + 0x1898 + (longlong)puVar6) =
               *(undefined8 *)(lVar5 + 0x1788 + (longlong)puVar6);
          *(undefined8 *)(lVar5 + 0x18a0 + (longlong)puVar6) =
               *(undefined8 *)(lVar5 + 0x1790 + (longlong)puVar6);
          iVar8 = iVar8 + 1;
          lVar5 = lVar5 + 0x18a8;
          if (DAT_14082c244._4_4_ <= iVar8) break;
          puVar6 = DAT_1408300d8;
        }
      }
    }
  }
  uVar3 = (ulonglong)DAT_14082c24c;
  if (0 < DAT_14082c24c) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar3;
    uVar4 = SUB168(ZEXT816(0x18a8) * auVar2,0);
    if (SUB168(ZEXT816(0x18a8) * auVar2,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = uVar4 + 8;
    if (0xfffffffffffffff7 < uVar4) {
      lVar5 = -1;
    }
    puVar6 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
    if (puVar6 == (ulonglong *)0x0) {
      puVar6 = (ulonglong *)0x0;
    }
    else {
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
      in_stack_ffffffffffffffc8 = FUN_140024600;
      _eh_vector_constructor_iterator_(puVar6,0x18a8,uVar3,FUN_1400243f0,FUN_140024600);
    }
    DAT_1408300e0 = puVar6;
    if (DAT_1408300d8 == (ulonglong *)0x0) {
      FUN_14029dca0("seImpostorManager::Init(): Can\'t allocate memory for wikiImpostors\n");
      DAT_14082c24c = 0;
    }
    else {
      fVar10 = (float)FUN_1405eb2b0((float)DAT_141097d14 * DAT_140eac984);
      iVar8 = 0;
      if (0 < DAT_14082c24c) {
        lVar5 = 0;
        while( true ) {
          in_stack_ffffffffffffffc8 =
               (code *)((ulonglong)in_stack_ffffffffffffffc8 & 0xffffffff00000000);
          FUN_1403010f0((longlong)puVar6 + lVar5 + 0x1748,(int)fVar10,(int)fVar10,uVar9,
                        in_stack_ffffffffffffffc8);
          *(undefined1 *)(lVar5 + 0x17f0 + (longlong)puVar6) = 0;
          *(undefined8 *)(lVar5 + 0x17e8 + (longlong)puVar6) = 0;
          *(undefined8 *)(lVar5 + 0x1898 + (longlong)puVar6) =
               *(undefined8 *)(lVar5 + 0x1788 + (longlong)puVar6);
          *(undefined8 *)(lVar5 + 0x18a0 + (longlong)puVar6) =
               *(undefined8 *)(lVar5 + 0x1790 + (longlong)puVar6);
          iVar8 = iVar8 + 1;
          lVar5 = lVar5 + 0x18a8;
          if (DAT_14082c24c <= iVar8) break;
          puVar6 = DAT_1408300e0;
        }
      }
    }
  }
  return;
}



/* 140191f00  FUN_140191f00  size=23 */

/* [analysis] engine; 23 bytes, 5 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140191f00(void)

{
  FUN_140191f20();
  FUN_140192000();
  FUN_14018e260();
  return;
}



/* 140191f20  FUN_140191f20  size=214 */

/* [analysis] engine; 214 bytes, 50 instrs, 3 branches; api: FUN_14014aa00; callers: 4, callees: 3
    */

void FUN_140191f20(void)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  FUN_140300ee0(&DAT_14082ff20);
  FUN_1403016f0(&DAT_14082ff88);
  if (DAT_1408300d0 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1408300d0 + -8);
    _eh_vector_destructor_iterator_(DAT_1408300d0,0x1e40,*p_Var1,FUN_1400237b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x1e40 + 8);
    DAT_1408300d0 = (void *)0x0;
  }
  puVar3 = &DAT_1408300b0;
  lVar4 = 4;
  do {
    pvVar2 = (void *)*puVar3;
    if (pvVar2 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
      _eh_vector_destructor_iterator_(pvVar2,0x18a8,*p_Var1,FUN_140024600);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x18a8 + 8);
      *puVar3 = 0;
    }
    puVar3 = puVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}



/* 140192000  FUN_140192000  size=945 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 945 bytes, 220 instrs, 21 branches; text:
   "seImpostorManager::CreateMainBuffers(): Can't allocate memory for impo..."
   "seImpostorManager::CreateMainBuffers(): Can't allocate memory for skyb..."; callers: 3, callees:
   7 */

void FUN_140192000(void)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  int *piVar8;
  char *pcVar9;
  longlong lVar10;
  char cVar11;
  int iVar12;
  int *piVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  int iVar17;
  longlong *plVar18;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 uVar19;
  code *pcVar20;
  
  piVar13 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar13 = DAT_140e64010;
  }
  piVar8 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar8 = DAT_140e63ee0;
  }
  if (*piVar8 == 0) {
    iVar4 = (*piVar13 != 0) + 1;
  }
  else {
    iVar4 = 6;
  }
  if (DAT_14082da50 == (char *)0x0) {
    pcVar9 = &DAT_14082da58;
    cVar11 = DAT_14082da58;
  }
  else {
    pcVar9 = DAT_14082da50;
    cVar11 = *DAT_14082da50;
  }
  cVar1 = *pcVar9;
  uVar19 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20),
                    *(undefined4 *)(DAT_14080b510 + 0x1e60));
  FUN_1401910f0(piVar8,*(undefined4 *)(DAT_14080b510 + 0x1e5c),
                *(undefined4 *)(DAT_14080b510 + 0x1e60),*(undefined4 *)(DAT_14080b510 + 0x1e5c),
                uVar19);
  uVar15 = 0x2082;
  if (cVar1 == '\0') {
    uVar15 = 0x82;
  }
  uVar5 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),iVar4);
  FUN_140300f90(&DAT_14082ff88,DAT_14082dc68,DAT_14082dc6c,uVar15,uVar5);
  uVar15 = 0x2092;
  if (cVar11 == '\0') {
    uVar15 = 0x92;
  }
  pcVar20 = (code *)(uVar5 & 0xffffffff00000000);
  FUN_1403010f0(&DAT_14082ff20,DAT_14082dc70,DAT_14082dc74,uVar15,pcVar20);
  _DAT_14082c22c = 0;
  if (0 < DAT_14082c234) {
    iVar17 = 0;
    piVar13 = &DAT_14082c234;
    plVar18 = &DAT_1408300b0;
    iVar4 = DAT_14082dc78;
    do {
      if (iVar17 != 0) {
        *piVar13 = piVar13[-1] << 2;
      }
      DAT_14082c230 = DAT_14082c230 + *piVar13;
      uVar14 = (ulonglong)*piVar13;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar14;
      uVar5 = SUB168(ZEXT816(0x18a8) * auVar2,0);
      if (SUB168(ZEXT816(0x18a8) * auVar2,8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      lVar6 = uVar5 + 8;
      if (0xfffffffffffffff7 < uVar5) {
        lVar6 = -1;
      }
      puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
      if (puVar7 == (ulonglong *)0x0) {
        puVar7 = (ulonglong *)0x0;
      }
      else {
        *puVar7 = uVar14;
        puVar7 = puVar7 + 1;
        pcVar20 = FUN_140024600;
        _eh_vector_constructor_iterator_(puVar7,0x18a8,uVar14,FUN_1400243f0,FUN_140024600);
      }
      *plVar18 = (longlong)puVar7;
      if (puVar7 == (ulonglong *)0x0) {
        FUN_14029dca0(
                     "seImpostorManager::CreateMainBuffers(): Can\'t allocate memory for impostors\n"
                     );
        *piVar13 = 0;
      }
      else if (DAT_14082dc80 < iVar4) {
        _DAT_14082c22c = CONCAT44(DAT_14082c230,iVar17 + 1);
        iVar12 = 0;
        if (0 < *piVar13) {
          uVar16 = 0x2012;
          if (cVar11 == '\0') {
            uVar16 = 0x12;
          }
          lVar6 = 0;
          do {
            *(undefined4 *)(lVar6 + 0x17e8 + *plVar18) = 0;
            lVar10 = *plVar18 + lVar6;
            pcVar20 = (code *)((ulonglong)pcVar20 & 0xffffffff00000000);
            FUN_1403010f0(lVar10 + 0x1748,iVar4,iVar4,uVar16,pcVar20);
            *(undefined1 *)(lVar10 + 0x17f0) = 0;
            *(undefined8 *)(lVar10 + 0x17e8) = 0;
            *(undefined8 *)(lVar10 + 0x1898) = *(undefined8 *)(lVar10 + 0x1788);
            *(undefined8 *)(lVar10 + 0x18a0) = *(undefined8 *)(lVar10 + 0x1790);
            iVar12 = iVar12 + 1;
            lVar6 = lVar6 + 0x18a8;
          } while (iVar12 < *piVar13);
        }
      }
      iVar4 = iVar4 / 2;
      iVar17 = iVar17 + 1;
      plVar18 = plVar18 + 1;
      piVar13 = piVar13 + 1;
    } while (iVar17 < 4);
  }
  uVar5 = (ulonglong)(int)DAT_14082c244;
  if (0 < (int)DAT_14082c244) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar5;
    uVar14 = SUB168(ZEXT816(0x1e40) * auVar3,0);
    if (SUB168(ZEXT816(0x1e40) * auVar3,8) != 0) {
      uVar14 = 0xffffffffffffffff;
    }
    lVar6 = uVar14 + 8;
    if (0xfffffffffffffff7 < uVar14) {
      lVar6 = -1;
    }
    puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
    if (puVar7 == (ulonglong *)0x0) {
      puVar7 = (ulonglong *)0x0;
    }
    else {
      *puVar7 = uVar5;
      puVar7 = puVar7 + 1;
      pcVar20 = FUN_1400237b0;
      _eh_vector_constructor_iterator_(puVar7,0x1e40,uVar5,FUN_1403064e0,FUN_1400237b0);
    }
    DAT_1408300d0 = puVar7;
    if (puVar7 == (ulonglong *)0x0) {
      FUN_14029dca0("seImpostorManager::CreateMainBuffers(): Can\'t allocate memory for skyboxes\n")
      ;
      DAT_14082c244._0_4_ = 0;
    }
    else {
      iVar4 = 0;
      if (0 < (int)DAT_14082c244) {
        uVar16 = 0x208a;
        if (cVar11 == '\0') {
          uVar16 = 0x8a;
        }
        do {
          pcVar20 = (code *)((ulonglong)pcVar20 & 0xffffffff00000000);
          FUN_140306780(DAT_1408300d0 + (longlong)iVar4 * 0x3c8,DAT_14082dc7c,DAT_14082dc7c,uVar16,
                        pcVar20,0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)DAT_14082c244);
      }
    }
  }
  return;
}



/* 140192480  FUN_140192480  size=214 */

/* [analysis] engine; 214 bytes, 56 instrs, 2 branches; text:
   "seImpostorManager::GetUpscaleShaderDefines(): Invalid upscaleMode (%i)..." "METHOD %u,SHARP %u";
   callers: 2, callees: 3 */

undefined8 * FUN_140192480(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  void *pvVar1;
  longlong lVar2;
  
  if (0xb < param_3) {
    FUN_14029dca0("seImpostorManager::GetUpscaleShaderDefines(): Invalid upscaleMode (%i)\n",param_3
                 );
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return param_2;
  }
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"METHOD %u,SHARP %u",
                (int)param_3 / 3,(int)param_3 % 3);
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar2) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 140192560  FUN_140192560  size=714 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 714 bytes, 180 instrs, 14 branches; api: FUN_14014aa00; text: "Nearest"
   "Linear" "Bicubic" "Lanczos" " sharp" " naive"; callers: 2, callees: 5 */

undefined8 * FUN_140192560(undefined8 param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStackY_b8 [32];
  wchar_t *local_80 [4];
  wchar_t *local_60;
  wchar_t *pwStack_58;
  wchar_t *local_50;
  ulonglong uStack_48;
  wchar_t *local_40 [3];
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  local_80[0] = L"Nearest";
  local_80[1] = L"Linear";
  local_80[2] = L"Bicubic";
  local_80[3] = L"Lanczos";
  local_60 = L"";
  pwStack_58 = L" sharp";
  local_50 = L" CAS";
  local_40[0] = L"";
  local_40[1] = L" naive";
  lVar6 = -1;
  if (param_3 < 0xc) {
    local_40[0] = (undefined2 *)0x0;
    local_40[1] = (wchar_t *)0x0;
    local_40[2] = (wchar_t *)0x0;
    uStack_28 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (local_80[(longlong)(param_3 % 3) + 4][lVar7] != L'\0');
    FUN_14001f2d0(local_80 + 8);
    local_60 = (wchar_t *)0x0;
    pwStack_58 = (wchar_t *)0x0;
    local_50 = (wchar_t *)0x0;
    uStack_48 = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (local_80[param_3 / 3][lVar6] != L'\0');
    FUN_14001f2d0(local_80 + 4,local_80[param_3 / 3],lVar6);
    FUN_140023d30(param_2);
    if (7 < uStack_48) {
      if ((0xfff < uStack_48 * 2 + 2) &&
         (0x1f < ((longlong)local_60 - *(longlong *)((longlong)local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (uStack_28 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_28 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - *(longlong *)(local_40[0] + -4))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    lVar7 = 0;
    if (param_3 == 0xd) {
      lVar7 = 8;
    }
    lVar7 = *(longlong *)((longlong)local_80 + lVar7 + 0x40);
    local_60 = (wchar_t *)0x0;
    pwStack_58 = (wchar_t *)0x0;
    local_50 = (wchar_t *)0x0;
    uStack_48 = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar7 + lVar6 * 2) != 0);
    FUN_14001f2d0(local_80 + 4,lVar7,lVar6);
    puVar5 = (undefined4 *)FUN_140023f10(local_80 + 4,0);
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
    uVar4 = *(undefined8 *)(puVar5 + 6);
    param_2[2] = *(undefined8 *)(puVar5 + 4);
    param_2[3] = uVar4;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 7;
    *(undefined2 *)puVar5 = 0;
    if (uStack_48 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_48 * 2 + 2) &&
       (0x1f < ((longlong)local_60 - *(longlong *)((longlong)local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return param_2;
}



/* 140192840  FUN_140192840  size=26 */

/* [analysis] engine; 26 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140192840(void)

{
  FUN_140191f20();
  FUN_140191b90();
  DAT_14082feb0 = 0;
  return;
}



/* 140192860  FUN_140192860  size=2865 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2865 bytes, 647 instrs, 54 branches; api: FUN_14014aa00; text: "Initializing
   impostor storage " "UpscaleUniforms" "upscale_scanline.glsl" "Texture" "upscale_bicubic.glsl"
   "COLOREFFECTS"; callers: 1, callees: 11 */

undefined8 FUN_140192860(void)

{
  int iVar1;
  undefined8 uVar2;
  char **ppcVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_138 [32];
  char *local_e8;
  char *pcStack_e0;
  char *local_d8;
  undefined8 uStack_d0;
  char *local_c8;
  char *apcStack_c0 [2];
  undefined8 uStack_b0;
  char *local_a8;
  char *pcStack_a0;
  char *local_98;
  char *pcStack_90;
  char *local_88;
  char *pcStack_80;
  char *local_78;
  char *pcStack_70;
  char *local_68;
  char *pcStack_60;
  char *local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_138;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dec0("Initializing impostor storage\n");
    _DAT_14082db44 = DAT_1408081fc;
    if (DAT_14082db58 == (int *)0x0) {
      iVar5 = DAT_14082db40;
      if ((DAT_14082db40 <= DAT_14082db60) && (iVar5 = DAT_14082db60, DAT_1408081fc < DAT_14082db60)
         ) {
        iVar5 = DAT_1408081fc;
      }
      DAT_14082db60 = iVar5;
    }
    else {
      iVar5 = *DAT_14082db58;
      iVar1 = DAT_14082db40;
      if ((DAT_14082db40 <= iVar5) && (iVar1 = iVar5, DAT_1408081fc < iVar5)) {
        iVar1 = DAT_1408081fc;
      }
      *DAT_14082db58 = iVar1;
    }
    if ((int)DAT_14082c244 < 0) {
      DAT_14082c244._0_4_ = 1;
    }
    if (DAT_14082c234 < 0) {
      DAT_14082c234 = 2;
    }
    FUN_140192000();
    FUN_140191c30();
    FUN_140193c30();
    local_e8 = "UpscaleUniforms";
    pcStack_e0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform UpscaleUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Resolution; ivec4 iBufOffset; vec4 ColorEffects; vec4 uvTransf; vec4 Param;\n};\n"
    ;
    local_d8 = (char *)0x0;
    uStack_d0 = (char *)CONCAT44(uStack_50._4_4_,0xa0);
    local_c8 = (char *)0x0;
    apcStack_c0[0] = (char *)0x0;
    local_c8 = (char *)FUN_14001ae20(0x20);
    apcStack_c0[1] = (char *)0x15;
    uStack_b0 = (char *)0x1f;
    builtin_strncpy(local_c8,"upscale_scanline.glsl",0x16);
    local_a8 = local_e8;
    pcStack_a0 = pcStack_e0;
    local_98 = local_d8;
    pcStack_90 = uStack_d0;
    FUN_1402ccf50(&DAT_14082fca0,&local_c8);
    if ((char *)0xf < uStack_b0) {
      if (((char *)0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) goto LAB_140193355;
      thunk_FUN_14014aa00();
    }
    pcStack_80 = (char *)0x0;
    local_78 = (char *)0x0;
    pcStack_70 = (char *)0xf;
    local_88 = (char *)0x0;
    iVar5 = 0;
    do {
      ppcVar3 = (char **)FUN_140192480();
      if (&local_88 != ppcVar3) {
        if ((char *)0xf < pcStack_70) {
          if (((char *)0xfff < pcStack_70 + 1) &&
             ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))) goto LAB_14019336a;
          thunk_FUN_14014aa00();
        }
        local_88 = *ppcVar3;
        pcStack_80 = ppcVar3[1];
        local_78 = ppcVar3[2];
        pcStack_70 = ppcVar3[3];
        ppcVar3[2] = (char *)0x0;
        ppcVar3[3] = (char *)0xf;
        *(undefined1 *)ppcVar3 = 0;
      }
      if ((char *)0xf < uStack_50) {
        if (((char *)0xfff < uStack_50 + 1) &&
           ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))) {
LAB_14019336a:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_e8 = "UpscaleUniforms";
      pcStack_e0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform UpscaleUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Resolution; ivec4 iBufOffset; vec4 ColorEffects; vec4 uvTransf; vec4 Param;\n};\n"
      ;
      local_d8 = (char *)0x0;
      uStack_d0 = (char *)CONCAT44(uStack_50._4_4_,0xa0);
      local_c8 = (char *)0x0;
      apcStack_c0[0] = (char *)0x0;
      local_c8 = (char *)FUN_14001ae20(0x20);
      apcStack_c0[1] = (char *)0x14;
      uStack_b0 = (char *)0x1f;
      builtin_strncpy(local_c8,"upscale_bicubic.glsl",0x15);
      local_a8 = local_e8;
      pcStack_a0 = pcStack_e0;
      local_98 = local_d8;
      pcStack_90 = uStack_d0;
      FUN_1402ccf50(&DAT_14082dca8 + (longlong)iVar5 * 0x108,&local_c8);
      if ((char *)0xf < uStack_b0) {
        if (((char *)0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) goto LAB_14019337f;
        thunk_FUN_14014aa00();
      }
      apcStack_c0[1] = (char *)0xc;
      uStack_b0 = (char *)0xf;
      local_c8 = (char *)0x464645524f4c4f43;
      apcStack_c0[0] = (char *)0x53544345;
      if (local_78 != (char *)0x0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8);
      if ((char *)0xf < uStack_b0) {
        if (((char *)0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) goto LAB_14019337f;
        thunk_FUN_14014aa00();
      }
      local_e8 = "UpscaleUniforms";
      pcStack_e0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform UpscaleUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Resolution; ivec4 iBufOffset; vec4 ColorEffects; vec4 uvTransf; vec4 Param;\n};\n"
      ;
      local_d8 = (char *)0x0;
      uStack_d0 = (char *)CONCAT44(uStack_50._4_4_,0xa0);
      local_c8 = (char *)0x0;
      apcStack_c0[0] = (char *)0x0;
      local_c8 = (char *)FUN_14001ae20(0x20);
      apcStack_c0[1] = (char *)0x14;
      uStack_b0 = (char *)0x1f;
      builtin_strncpy(local_c8,"upscale_bicubic.glsl",0x15);
      local_a8 = local_e8;
      pcStack_a0 = pcStack_e0;
      local_98 = local_d8;
      pcStack_90 = uStack_d0;
      FUN_1402ccf50(&DAT_14082e908 + (longlong)iVar5 * 0x108,&local_c8);
      if ((char *)0xf < uStack_b0) {
        if (((char *)0xfff < uStack_b0 + 1) &&
           ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))) goto LAB_14019337f;
        thunk_FUN_14014aa00();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0xc);
    pcVar4 = "NAIVE";
    local_c8 = "NAIVE";
    apcStack_c0[0] = "HALF";
    apcStack_c0[1] = "TEMPO";
    iVar5 = 0;
    ppcVar3 = &local_c8;
    while( true ) {
      local_a8 = (char *)0x0;
      pcStack_a0 = (char *)0x0;
      local_98 = (char *)0x0;
      pcStack_90 = (char *)0x0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (pcVar4[lVar6] != '\0');
      FUN_14001ae90(&local_a8);
      if ((char *)0xf < pcStack_70) {
        if (((char *)0xfff < pcStack_70 + 1) &&
           ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))) goto LAB_14019337f;
        thunk_FUN_14014aa00();
      }
      local_88 = local_a8;
      pcStack_80 = pcStack_a0;
      local_78 = local_98;
      pcStack_70 = pcStack_90;
      local_e8 = "UpscaleUniforms";
      pcStack_e0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform UpscaleUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Resolution; ivec4 iBufOffset; vec4 ColorEffects; vec4 uvTransf; vec4 Param;\n};\n"
      ;
      local_d8 = (char *)0x0;
      uStack_d0 = (char *)CONCAT44(uStack_50._4_4_,0xa0);
      local_a8 = (char *)0x0;
      pcStack_a0 = (char *)0x0;
      local_a8 = (char *)FUN_14001ae20(0x20);
      local_98 = (char *)0x19;
      pcStack_90 = (char *)0x1f;
      builtin_strncpy(local_a8,"upscale_checkerboard.glsl",0x1a);
      local_68 = local_e8;
      pcStack_60 = pcStack_e0;
      local_58 = local_d8;
      uStack_50 = uStack_d0;
      FUN_1402ccf50(&DAT_14082f568 + (longlong)iVar5 * 0x108,&local_a8);
      if ((char *)0xf < pcStack_90) {
        if (((char *)0xfff < pcStack_90 + 1) &&
           ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))) goto LAB_14019337f;
        thunk_FUN_14014aa00();
      }
      local_d8 = (char *)0xc;
      uStack_d0 = (char *)0xf;
      local_e8 = (char *)0x464645524f4c4f43;
      pcStack_e0 = (char *)0x53544345;
      if (local_78 != (char *)0x0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_e8);
      if ((char *)0xf < uStack_d0) {
        if (((char *)0xfff < uStack_d0 + 1) &&
           ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8)))) goto LAB_14019337f;
        thunk_FUN_14014aa00();
      }
      local_e8 = "UpscaleUniforms";
      pcStack_e0 = 
      "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform UpscaleUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Resolution; ivec4 iBufOffset; vec4 ColorEffects; vec4 uvTransf; vec4 Param;\n};\n"
      ;
      local_d8 = (char *)0x0;
      uStack_d0 = (char *)CONCAT44(uStack_50._4_4_,0xa0);
      local_a8 = (char *)0x0;
      pcStack_a0 = (char *)0x0;
      local_a8 = (char *)FUN_14001ae20(0x20);
      local_98 = (char *)0x19;
      pcStack_90 = (char *)0x1f;
      builtin_strncpy(local_a8,"upscale_checkerboard.glsl",0x1a);
      local_68 = local_e8;
      pcStack_60 = pcStack_e0;
      local_58 = local_d8;
      uStack_50 = uStack_d0;
      FUN_1402ccf50(&DAT_14082f880 + (longlong)iVar5 * 0x108,&local_a8);
      if ((char *)0xf < pcStack_90) {
        if (((char *)0xfff < pcStack_90 + 1) &&
           ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))) goto LAB_14019337f;
        thunk_FUN_14014aa00();
      }
      iVar5 = iVar5 + 1;
      ppcVar3 = ppcVar3 + 1;
      if (2 < iVar5) break;
      pcVar4 = *ppcVar3;
    }
    local_e8 = "CombineTempoUniforms";
    pcStack_e0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CombineTempoUniforms {\n    ivec2 BufOffs[4];\n};\n"
    ;
    local_d8 = (char *)0x0;
    uStack_d0 = (char *)CONCAT44(uStack_50._4_4_,0x40);
    local_a8 = (char *)0x0;
    pcStack_a0 = (char *)0x0;
    local_a8 = (char *)FUN_14001ae20(0x20);
    local_98 = (char *)0x15;
    pcStack_90 = (char *)0x1f;
    builtin_strncpy(local_a8,"combine_temporal.glsl",0x16);
    local_68 = local_e8;
    pcStack_60 = pcStack_e0;
    local_58 = local_d8;
    uStack_50 = uStack_d0;
    FUN_1402ccf50(&DAT_14082fb98,&local_a8);
    if ((char *)0xf < pcStack_90) {
      if (((char *)0xfff < pcStack_90 + 1) &&
         ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))) goto LAB_14019337f;
      thunk_FUN_14014aa00();
    }
    local_c8 = "BilateralUniforms";
    apcStack_c0[0] =
         "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BilateralUniforms {\n    vec4 Resolution;\n};\n"
    ;
    apcStack_c0[1] = (char *)0x0;
    uStack_b0 = (char *)CONCAT44(uStack_50._4_4_,0x10);
    local_d8 = (char *)0xe;
    uStack_d0 = (char *)0xf;
    local_e8 = (char *)0x61726574616c6962;
    pcStack_e0 = (char *)0x6c736c672e6c;
    local_68 = "BilateralUniforms";
    pcStack_60 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BilateralUniforms {\n    vec4 Resolution;\n};\n"
    ;
    local_58 = (char *)0x0;
    uStack_50 = uStack_b0;
    FUN_1402ccf50(&DAT_14082fda8,&local_e8);
    if ((char *)0xf < uStack_d0) {
      if (((char *)0xfff < uStack_d0 + 1) &&
         ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8)))) {
LAB_14019337f:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    DAT_14082feb0 = 1;
    if ((char *)0xf < pcStack_70) {
      if (((char *)0xfff < pcStack_70 + 1) &&
         ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))) {
LAB_140193355:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 1401933a0  FUN_1401933a0  size=2086 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2086 bytes, 369 instrs, 0 branches; text: "SolidResolution" "VolumResolution"
   "ImpostorResolution" "SkyboxResolution" "SolidTargetRes" "SolidTargetResVR"; callers: 1, callees:
   6 */

undefined1 * FUN_1401933a0(void)

{
  undefined8 in_stack_ffffffffffffff88;
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  uVar1 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff88 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_14082c250,"SolidResolution",0x3f000000,0x3dcccccd,uVar1,0x3d4ccccd,0,0,
                FUN_140193c10);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_14082c380,"VolumResolution",0x3eb33333,0x3dcccccd,uVar1,0x3d4ccccd,0,0,
                FUN_140193c10);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_14082c4b0,"ImpostorResolution",0x3eb33333,0x3dcccccd,uVar1,0x3d4ccccd,0,0,
                FUN_140193c10);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_14082c5e0,"SkyboxResolution",0x3f400000,0x3dcccccd,uVar1,0x3d4ccccd,0,0,
                FUN_140193c10);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x1950);
  FUN_1405a53b0(&DAT_14082c710,"SolidTargetRes",0x438,0x1e0,uVar1,1,0,0,FUN_140193c10);
  uVar2 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x1950);
  FUN_1405a53b0(&DAT_14082c840,"SolidTargetResVR",0x438,0x1e0,uVar2,1,0,0,FUN_140193c10);
  uVar2 = uVar2 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_14082c970,"VolumBilateral",1,0,uVar2,0);
  uVar2 = uVar2 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_14082ca68,"SolidFXAA",1,0,uVar2,0);
  uVar3 = 0;
  uVar2 = uVar2 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_14082cb60,"SolidTemporalUpscale",1,0,uVar2,0);
  uVar1 = CONCAT44((int)(uVar2 >> 0x20),0xd);
  FUN_1405a53b0(&DAT_14082cc58,"SolidUpscaleMode",8,0,uVar1,CONCAT44(uVar3,1),0,0,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0xb);
  FUN_1405a53b0(&DAT_14082cd88,"VolumUpscaleMode",6,0,uVar1,1,0,0,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_14082ceb8,"SolidSharpness",0x3f800000,0,uVar1,0x3c23d70a,0,0,0);
  uVar2 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_14082cfe8,"VolumSharpness",0x3f800000,0,uVar2,0x3c23d70a,0,0,0);
  uVar2 = uVar2 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_14082d118,"SolidAutoSharp",1,0,uVar2,0);
  FUN_1405a50c0(&DAT_14082d210,"VolumAutoSharp",1,0,uVar2 & 0xffffffff00000000,0);
  FUN_1405a4d70(&DAT_14082d308,"ImpostorThreshold",0x3f747ae147ae147b,0xe2308c3a,0x3ff0000000000000,
                0xc7d2ced320000000,0);
  FUN_1405a4d70(&DAT_14082d498,"SkyboxThreshold",0x3f0f75104d551d69,0xe2308c3a,0x3ff0000000000000,
                0xc7d2ced320000000,0);
  FUN_1405a4d70(&DAT_14082d628,"SkyboxMaxStep",0x3f847ae147ae147b,0xe2308c3a,0x3ff0000000000000,
                0xc7d2ced320000000,0);
  uVar2 = 0x4056800000000000;
  FUN_1405a4d70(&DAT_14082d7b8,"SkyboxMinFOV",0x403e000000000000,0,0x4056800000000000,
                0xc7d2ced320000000,0);
  uVar2 = uVar2 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_14082d948,"FXAAImp",1,0,uVar2,0);
  uVar3 = 0;
  FUN_1405a50c0(&DAT_14082da40,"ImpostorFP16",1,0,uVar2 & 0xffffffff00000000,0);
  FUN_1405a53b0(&DAT_14082db38,"MSAALevelImp",0,0,0x20,CONCAT44(uVar3,1),0,0,FUN_140193bd0);
  _eh_vector_constructor_iterator_(&DAT_14082dca8,0x108,0xc,FUN_1402d31c0,FUN_1402d3150);
  _eh_vector_constructor_iterator_(&DAT_14082e908,0x108,0xc,FUN_1402d31c0,FUN_1402d3150);
  _eh_vector_constructor_iterator_(&DAT_14082f568,0x108,3,FUN_1402d31c0,FUN_1402d3150);
  _eh_vector_constructor_iterator_(&DAT_14082f880,0x108,3,FUN_1402d31c0,FUN_1402d3150);
  FUN_1402d31c0(&DAT_14082fb98);
  FUN_1402d31c0(&DAT_14082fca0);
  FUN_1402d31c0(&DAT_14082fda8);
  _DAT_14082feb1 = 0;
  _DAT_14082feb9 = 0;
  _DAT_14082fec1 = 0;
  _DAT_14082fec9 = 0;
  _DAT_14082fed1 = 0;
  _DAT_14082fed9 = 0;
  _DAT_14082fee8 = 0;
  _DAT_14082fef0 = 0;
  uRam000000014082fef8 = 0;
  _DAT_14082ff14 = 0;
  _DAT_14082ff1c = 0;
  _DAT_14082ff24 = 0;
  _DAT_14082ff74 = 0;
  _DAT_14082ff70 = 0;
  _DAT_14082ff34 = 0;
  _DAT_14082ff2c = 0x812d;
  _DAT_14082ff44 = 1;
  _DAT_14082ff48 = 0;
  _DAT_14082ff3c = 0;
  _DAT_14082ff50 = 0;
  _DAT_14082ff58 = 0;
  _DAT_14082ff68 = 0;
  DAT_14082ff60 = 0;
  _DAT_14082ff7c = 0;
  _DAT_14082ffb4 = 0;
  _DAT_140830004 = 0;
  _DAT_140830000 = 0;
  _DAT_14082ffb0 = 0;
  _DAT_14082ffc4 = 0;
  _DAT_14082ffbc = 0x812d;
  _DAT_14082ffd4 = 1;
  DAT_14082ffd8 = 0;
  _DAT_14082ffcc = 0;
  _DAT_14082ffe0 = 0;
  _DAT_14082ffe8 = 0;
  _DAT_14082fff8 = 0;
  _DAT_14082fff0 = 0;
  _DAT_14083000c = 0;
  _DAT_14083001c = 0;
  _DAT_14083006c = 0;
  _DAT_140830068 = 0;
  _DAT_140830018 = 0;
  _DAT_14083002c = 0;
  _DAT_140830024 = 0x812d;
  _DAT_14083003c = 1;
  DAT_140830040 = 0;
  _DAT_140830034 = 0;
  _DAT_140830048 = 0;
  _DAT_140830050 = 0;
  _DAT_140830060 = 0;
  _DAT_140830058 = 0;
  _DAT_140830074 = 0;
  _DAT_140830080 = 0xffffffffffffffff;
  DAT_140830088 = 0xffffffffffffffff;
  _DAT_140830090 = 0xffffffffffffffff;
  _DAT_140830098 = 0xffffffffffffffff;
  DAT_1408300a0 = 0xffffffffffffffff;
  _DAT_1408300a8 = 0xffffffffffffffff;
  _DAT_14082ff90 = 0;
  _DAT_14082ff88 = 0;
  DAT_14082ff98 = 0;
  DAT_14082ffa0 = 0;
  DAT_14082feb0 = 0;
  _DAT_14082c210 = 0x1010101;
  _DAT_14082c214 = 0x1010101;
  _DAT_14082c218 = 0x1010101;
  _DAT_14082c21c = 0x101;
  _DAT_14082c21f = 1;
  DAT_14082c234 = 0x10;
  DAT_14082c244._0_4_ = 1;
  DAT_14082dc80 = 2;
  DAT_14082dc84 = 0x800;
  DAT_14082ff10 = 0x3f800000;
  DAT_14082c244._4_4_ = 0x20;
  DAT_14082c24c = 1;
  DAT_14082c22c = 0;
  DAT_1408300b0 = 0;
  DAT_1408300b8 = 0;
  DAT_1408300c0 = 0;
  DAT_1408300c8 = 0;
  DAT_1408300d0 = 0;
  DAT_1408300d8 = 0;
  DAT_1408300e0 = 0;
  DAT_14082c224 = 0;
  return &DAT_14082c210;
}



/* 140193bd0  FUN_140193bd0  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140193bd0(void)

{
  FUN_140414d60(&DAT_14106d0c0);
  FUN_1403d6fe0(&DAT_140ec0ad0);
  FUN_14043f2d0(&DAT_1410973b0);
  return;
}



/* 140193c10  FUN_140193c10  size=18 */

/* [analysis] engine; 18 bytes, 4 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140193c10(void)

{
  FUN_14018ddc0();
  FUN_140193c30();
  return;
}



/* 140193c30  FUN_140193c30  size=465 */

/* [analysis] engine; 465 bytes, 107 instrs, 12 branches; text: "Render buffers VRAM stats " "Main
   window: resolution %ix%i Envmap MSAA %i " "Envmaps    : resolution %ix%i VRAM %1.2f Mb count %i
   (%i chains) " "Total VRAM %1.2f Mb "; callers: 17, callees: 4 */

void FUN_140193c30(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  uint *puVar13;
  
  FUN_14029dec0("Render buffers VRAM stats\n");
  piVar5 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar5 = DAT_140e64010;
  }
  puVar11 = DAT_14082beb8;
  if (*piVar5 != 1) {
    puVar11 = DAT_14082bd88;
  }
  if (puVar11 == (undefined4 *)0x0) {
    uVar10 = DAT_14082bec0;
    if (*piVar5 != 1) {
      uVar10 = DAT_14082bd90;
    }
  }
  else {
    uVar10 = *puVar11;
  }
  FUN_14029dec0("Main window: resolution %ix%i\tEnvmap MSAA %i\n",DAT_1407fba58,DAT_1407fba5c,uVar10
               );
  FUN_1401912e0();
  lVar6 = 0;
  if (0 < (int)DAT_14082bd34) {
    uVar7 = (ulonglong)DAT_14082bd34;
    plVar8 = &DAT_14082c1d0;
    puVar13 = &DAT_14082bd3c;
    do {
      uVar1 = *puVar13;
      lVar3 = (longlong)(int)uVar1;
      if (0 < (int)uVar1) {
        lVar2 = plVar8[3];
        if (*plVar8 == 0) {
          if (0 < (int)uVar1) {
            lVar4 = 0;
            do {
              lVar6 = lVar6 + *(longlong *)(plVar8[-3] + 0x1e28 + lVar4);
              if (lVar2 != 0) {
                lVar6 = lVar6 + *(longlong *)(lVar2 + 0x1e28 + lVar4);
              }
              lVar4 = lVar4 + 0x1e40;
              lVar3 = lVar3 + -1;
            } while (lVar3 != 0);
          }
        }
        else {
          uVar12 = (ulonglong)uVar1;
          plVar9 = (longlong *)(lVar2 + 0x1e28);
          do {
            lVar6 = lVar6 + *(longlong *)((plVar8[-3] - lVar2) + (longlong)plVar9) +
                            *(longlong *)((*plVar8 - lVar2) + (longlong)plVar9);
            if (lVar2 != 0) {
              lVar6 = lVar6 + *plVar9;
            }
            plVar9 = plVar9 + 0x3c8;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      puVar13 = puVar13 + 1;
      plVar8 = plVar8 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_14029dec0("Envmaps    : resolution %ix%i\tVRAM %1.2f Mb\tcount %i (%i chains)\n",DAT_14082bd48
                ,DAT_14082bd48,(double)((float)lVar6 * 9.536743e-07),DAT_14082bd38,DAT_14082bd3c);
  lVar6 = FUN_140191620();
  lVar3 = FUN_14018c150();
  FUN_14029dec0("Total VRAM %1.2f Mb\n",(double)((float)(lVar6 + lVar3) * 9.536743e-07));
  return;
}



/* 140193e10  FUN_140193e10  size=366 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 366 bytes, 79 instrs, 8 branches; text: "Initializing NVAPI " "NVAPI error: %s
   " "NVAPI Error: %s " "NVidia driver version: %i.%i %s " "Physical GPUs: %i " "Logical  GPUs: %i
   "; callers: 0, callees: 8 */

ulonglong FUN_140193e10(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  uint local_64 [3];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_88;
  FUN_14029dec0("Initializing NVAPI\n");
  iVar1 = FUN_140001640();
  if (iVar1 == 0) {
    local_64[0] = 0;
    iVar1 = FUN_1400013d0(local_64,local_58);
    if (iVar1 == 0) {
      FUN_14029dec0("NVidia driver version: %i.%i %s\n",(ulonglong)local_64[0] / 100,
                    local_64[0] + (int)((ulonglong)local_64[0] / 100) * -100,local_58);
      local_68 = 0;
      iVar1 = FUN_1400014a0(param_1 + 0x200,&local_68);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x408) = local_68;
        FUN_14029dec0("Physical GPUs: %i\n");
        local_68 = 0;
        iVar1 = FUN_140001570(param_1,&local_68);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x40c) = local_68;
          FUN_14029dec0("Logical  GPUs: %i\n");
          if (*(int *)(param_1 + 0x40c) < *(int *)(param_1 + 0x408)) {
            FUN_14029dec0("SLI: supported, %i GPUs\n");
          }
          else {
            FUN_14029dec0("SLI: not supported\n");
          }
          *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(param_1 + 0x408);
          *(undefined1 *)(param_1 + 0x400) = 1;
          return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)(param_1 + 0x408) >> 8),1);
        }
      }
    }
    FUN_140001300(iVar1,local_58);
    uVar2 = FUN_14029dca0("NVAPI Error: %s\n",local_58);
  }
  else {
    FUN_140001300(iVar1);
    uVar2 = FUN_14029dca0("NVAPI error: %s\n",local_58);
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 140193f90  FUN_140193f90  size=413 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 413 bytes, 90 instrs, 10 branches; text: "Initializing NVAPI " "NVAPI error:
   %s " "NVidia driver version: %i.%i %s " "Physical GPUs: %i " "NVAPI Error: %s " "Multi-GPU: ERROR
   "; callers: 1, callees: 8 */

void FUN_140193f90(longlong param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  uint local_64 [3];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_88;
  if (DAT_14080b4dc == 0) {
    FUN_14029dec0("Initializing NVAPI\n");
    iVar1 = FUN_140001640();
    if (iVar1 == 0) {
      local_64[0] = 0;
      iVar1 = FUN_1400013d0(local_64,local_58);
      if (iVar1 == 0) {
        FUN_14029dec0("NVidia driver version: %i.%i %s\n",(ulonglong)local_64[0] / 100,
                      local_64[0] + (int)((ulonglong)local_64[0] / 100) * -100,local_58);
        local_68 = 0;
        iVar1 = FUN_1400014a0(param_1 + 0x200,&local_68);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x408) = local_68;
          FUN_14029dec0("Physical GPUs: %i\n");
          local_68 = 0;
          iVar1 = FUN_140001570(param_1,&local_68);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x40c) = local_68;
            FUN_14029dec0("Logical  GPUs: %i\n");
            if (*(int *)(param_1 + 0x40c) < *(int *)(param_1 + 0x408)) {
              FUN_14029dec0("SLI: supported, %i GPUs\n");
            }
            else {
              FUN_14029dec0("SLI: not supported\n");
            }
            *(undefined4 *)(param_1 + 0x404) = *(undefined4 *)(param_1 + 0x408);
            *(undefined1 *)(param_1 + 0x400) = 1;
            goto LAB_140194105;
          }
        }
      }
      pcVar2 = "NVAPI Error: %s\n";
    }
    else {
      pcVar2 = "NVAPI error: %s\n";
    }
    FUN_140001300(iVar1,local_58);
    FUN_14029dca0(pcVar2,local_58);
    FUN_14029dec0("Multi-GPU: ERROR\n");
  }
  else {
    FUN_14029dec0("Multi-GPU: not supported\n");
  }
LAB_140194105:
  FUN_14029dec0("AFR groups: %i\n",*(undefined4 *)(param_1 + 0x404));
  return;
}



/* 140194180  FUN_140194180  size=1755 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1755 bytes, 400 instrs, 34 branches; api: FUN_14014aa00; text: "Layer %i";
   callers: 1, callees: 9 */

void FUN_140194180(undefined8 param_1,float param_2,float param_3,char param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  undefined1 auStackY_128 [32];
  undefined2 local_e0;
  undefined6 uStack_de;
  undefined8 local_d0;
  ulonglong uStack_c8;
  longlong local_c0 [19];
  
  local_c0[4] = DAT_140759980 ^ (ulonglong)auStackY_128;
  uVar5 = FUN_1405eb2b0((float)DAT_1407fba58 / 1280.0 + (float)DAT_1407fba58 / 1280.0 + 0.5);
  auVar6._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  auVar6._8_4_ = (undefined4)extraout_XMM0_Qb;
  auVar6._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
  fVar8 = (float)uVar5 * 0.5 * 86.0;
  if ((float)DAT_140830114 <= fVar8) {
    fVar8 = (float)DAT_140830114;
  }
  param_2 = fVar8 * param_2;
  param_3 = fVar8 * param_3;
  if (param_4 != '\0') {
    param_2 = param_2 + 10.0;
    param_3 = param_3 + 10.0;
    _DAT_140c7a384 = DAT_1407fb840 * DAT_140c7a394;
    _DAT_140c7a388 = DAT_1407fb844 * DAT_140c7a394;
    _DAT_140c7a38c = DAT_1407fb848 * DAT_140c7a394;
    _DAT_140c7a390 = DAT_1407fb84c * DAT_140c7a394;
  }
  piVar1 = &DAT_140e80440;
  if (DAT_140e80438 != (int *)0x0) {
    piVar1 = DAT_140e80438;
  }
  if (1 < *piVar1) {
    piVar1 = &DAT_140e80440;
    if (DAT_140e80438 != (int *)0x0) {
      piVar1 = DAT_140e80438;
    }
    if (*piVar1 < 0xb) {
      if (DAT_140e80438 == (int *)0x0) {
        iVar3 = DAT_140e80440;
      }
      else {
        iVar3 = *DAT_140e80438;
      }
      if (param_4 == '\0') {
        FUN_140317c90((&DAT_1408302d8)[(longlong)(iVar3 + -2) * 0x44],param_3,fVar8,fVar8);
        FUN_140317ee0();
        return;
      }
      local_c0[0] = 0;
      local_c0[1] = 0;
      local_c0[2] = 0;
      local_c0[3] = 0;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while ((&DAT_14083012c)[lVar2 + ((longlong)iVar3 + -2) * 0x20] != '\0');
      FUN_14001ae90(local_c0);
      FUN_1402549e0(&local_e0,local_c0);
      FUN_140207370(&DAT_14087a0c0,param_2 * DAT_14087a234,param_3 * DAT_14087a234,0x7e967699);
      if (7 < uStack_c8) {
        if ((0xfff < uStack_c8 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_de,local_e0) - *(longlong *)(CONCAT62(uStack_de,local_e0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = 0;
      uStack_c8 = 7;
      local_e0 = 0;
      if (0xf < (ulonglong)local_c0[3]) {
        if ((0xfff < local_c0[3] + 1U) &&
           (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14020cf90(&DAT_14087a0c0,param_2,param_3 + 20.0,L"Layer %i");
      return;
    }
  }
  piVar1 = &DAT_140e80440;
  if (DAT_140e80438 != (int *)0x0) {
    piVar1 = DAT_140e80438;
  }
  if (*piVar1 == 1) {
    iVar3 = 0;
    puVar4 = &DAT_1408302d4;
    do {
      if (param_4 == '\0') {
        FUN_140317c90(puVar4[1],param_3,fVar8,fVar8);
        auVar6._0_4_ = param_2;
        auVar7._4_12_ = auVar6._4_12_;
        auVar7._0_4_ = param_2 + 1.0;
        FUN_140317ee0(auVar7._0_8_,param_3 + 1.0,fVar8 - 1.0,fVar8 - 1.0);
      }
      else {
        local_c0[0] = 0;
        local_c0[1] = 0;
        local_c0[2] = 0;
        local_c0[3] = 0;
        lVar2 = -1;
        do {
          lVar2 = lVar2 + 1;
        } while ((&DAT_14083012c)[lVar2 + (longlong)iVar3 * 0x20] != '\0');
        FUN_14001ae90(local_c0);
        FUN_1402549e0(&local_e0,local_c0);
        FUN_140207370(&DAT_14087a0c0,param_2 * DAT_14087a234,param_3 * DAT_14087a234,0x7e967699);
        if (7 < uStack_c8) {
          if ((0xfff < uStack_c8 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_de,local_e0) -
                     *(longlong *)(CONCAT62(uStack_de,local_e0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_d0 = 0;
        uStack_c8 = 7;
        local_e0 = 0;
        if (0xf < (ulonglong)local_c0[3]) {
          if ((0xfff < local_c0[3] + 1U) &&
             (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_14020cf90(&DAT_14087a0c0,param_2,param_3 + 20.0,L"Layer %i");
      }
      param_2 = param_2 + fVar8;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x44;
    } while (iVar3 < 9);
  }
  return;
}



/* 140194870  FUN_140194870  size=252 */

/* [analysis] opengl-renderer; 252 bytes, 52 instrs, 1 branches; api: glTexParameteri
   (OPENGL32.DLL); callers: 0, callees: 1 */

void FUN_140194870(longlong param_1,char param_2)

{
  undefined4 uVar1;
  
  *(char *)(param_1 + 7) = param_2;
  uVar1 = 0x812f;
  if (param_2 != '\0') {
    uVar1 = 0x2901;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(param_1 + 0x1d8));
  glTexParameteri(0x8c1a,0x2802,uVar1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(param_1 + 0x2e8));
  glTexParameteri(0x8c1a,0x2802,uVar1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(param_1 + 0x3f8));
  glTexParameteri(0x8c1a,0x2802,uVar1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(param_1 + 0x508));
  glTexParameteri(0x8c1a,0x2802,uVar1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,*(undefined4 *)(param_1 + 0xa58));
                    /* WARNING: Could not recover jumptable at 0x000140194965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glTexParameteri(0x8c1a,0x2802,uVar1);
  return;
}



/* 140194980  FUN_140194980  size=104 */

/* [analysis] engine; 104 bytes, 29 instrs, 2 branches; text: "seLandTextureArray::ReleaseLayer():
   Array underflow "; callers: 0, callees: 2 */

void FUN_140194980(undefined8 param_1,uint param_2,int param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  
  if (-1 < param_3) {
    uVar1 = 2;
    if (param_2 != 9) {
      uVar1 = (ulonglong)param_2;
    }
    plVar2 = (longlong *)(&DAT_140830270 + uVar1 * 0x110);
    if ((int)(&DAT_1408302b8)[uVar1 * 0x44] < 1) {
      FUN_14029dfe0("seLandTextureArray::ReleaseLayer(): Array underflow\n");
      return;
    }
    FUN_140195650(plVar2,param_3);
    *(undefined4 *)(*plVar2 + 8 + (longlong)param_3 * 0xc) = *(undefined4 *)((longlong)plVar2 + 0xc)
    ;
    *(int *)(plVar2 + 9) = (int)plVar2[9] + -1;
    *(int *)((longlong)plVar2 + 0xc) = param_3;
  }
  return;
}



/* 1401949f0  FUN_1401949f0  size=222 */

/* [analysis] engine; 222 bytes, 62 instrs, 5 branches; text: "seLandTextureArray::AllocateLayer():
   Array overflow "; callers: 20, callees: 1 */

ulonglong FUN_1401949f0(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  
  param_3 = (longlong)(int)param_2 * 0xf8 + param_3;
  if (*(int *)(param_3 + 0x60) != -1) {
    return CONCAT71((int7)(int3)(param_2 >> 8),1);
  }
  uVar3 = 2;
  if (param_2 != 9) {
    uVar3 = (ulonglong)param_2;
  }
  plVar5 = (longlong *)(uVar3 * 0x110 + 0x170 + param_1);
  iVar2 = *(int *)((longlong)plVar5 + 0xc);
  if (iVar2 != -1) {
    if ((int)plVar5[9] < *(int *)((longlong)plVar5 + 0x44)) {
      lVar4 = *plVar5;
      lVar1 = (longlong)iVar2 * 0xc;
      *(undefined4 *)((longlong)plVar5 + 0xc) = *(undefined4 *)(lVar4 + 8 + lVar1);
      if ((int)plVar5[2] == -1) {
        *(undefined4 *)(lVar4 + 4 + lVar1) = 0xffffffff;
        lVar4 = *plVar5;
        *(undefined4 *)(lVar1 + lVar4) = 0xffffffff;
        *(int *)((longlong)plVar5 + 0x14) = iVar2;
      }
      else {
        *(undefined4 *)(lVar4 + 4 + lVar1) = 0xffffffff;
        *(int *)(lVar1 + *plVar5) = (int)plVar5[2];
        lVar4 = *plVar5;
        *(int *)(lVar4 + 4 + (longlong)(int)plVar5[2] * 0xc) = iVar2;
      }
      *(int *)(plVar5 + 2) = iVar2;
      *(int *)(plVar5 + 9) = (int)plVar5[9] + 1;
      *(int *)(param_3 + 0x60) = iVar2;
      return CONCAT71((int7)((ulonglong)lVar4 >> 8),iVar2 != -1);
    }
    uVar3 = FUN_14029dfe0("seLandTextureArray::AllocateLayer(): Array overflow\n");
  }
  *(undefined4 *)(param_3 + 0x60) = 0xffffffff;
  return uVar3 & 0xffffffffffffff00;
}



/* 140194b50  FUN_140194b50  size=113 */

/* [analysis] engine; 113 bytes, 31 instrs, 9 branches; callers: 0, callees: 1 */

undefined8 FUN_140194b50(void)

{
  char cVar1;
  float extraout_XMM0_Da;
  
  if (DAT_140830128 == '\0') {
    return 0;
  }
  if (DAT_1419fa560 == (char *)0x0) {
    cVar1 = DAT_1419fa568;
  }
  else {
    cVar1 = *DAT_1419fa560;
  }
  if (DAT_140830104 == cVar1) {
    if (DAT_1419fa660 == (char *)0x0) {
      cVar1 = DAT_1419fa668;
    }
    else {
      cVar1 = *DAT_1419fa660;
    }
    if ((DAT_140830105 == cVar1) && (FUN_140194ee0(cVar1,1), DAT_140830100 == extraout_XMM0_Da)) {
      return 0;
    }
  }
  return 1;
}



/* 140194bd0  FUN_140194bd0  size=192 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 192 bytes, 41 instrs, 3 branches; api: glDeleteTextures
   (OPENGL32.DLL), glFinish (OPENGL32.DLL); text: "Destroying terrain texture cache "; callers: 2,
   callees: 3 */

void FUN_140194bd0(void)

{
  int *piVar1;
  longlong lVar2;
  
  if (DAT_140830128 != '\0') {
    FUN_14029dec0("Destroying terrain texture cache\n");
    piVar1 = &DAT_1408302d8;
    lVar2 = 9;
    do {
      if (*piVar1 != 0) {
        glDeleteTextures(1,piVar1);
        *piVar1 = 0;
        *(undefined1 *)((longlong)piVar1 + 0x2b) = 0;
      }
      FUN_1402e58f0(piVar1 + 0x21);
      piVar1[5] = 0;
      piVar1[6] = 0;
      FUN_1402e4210(piVar1 + -1);
      piVar1[-4] = 0;
      piVar1[-3] = 0;
      piVar1[-6] = 0;
      piVar1[-5] = 0;
      *(undefined1 *)(piVar1 + -2) = 0;
      piVar1[-9] = 0;
      piVar1[-8] = 0;
      piVar1[-7] = 0;
      piVar1 = piVar1 + 0x44;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    glFinish();
    _DAT_140830120 = 0;
    DAT_140830118 = 0;
    DAT_140830128 = '\0';
  }
  return;
}



/* 140194ca0  FUN_140194ca0  size=555 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 555 bytes, 132 instrs, 14 branches; api: glFinish (OPENGL32.DLL);
   text: "Initializing terrain texture cache " "INITIALIZING ENGINE:  Allocating terrain texture
   array %S" "Terrain texture arrays total VRAM %1.3f Mb "; callers: 3, callees: 6 */

void FUN_140194ca0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  uint *puVar10;
  undefined *puVar11;
  uint *puVar12;
  longlong *plVar13;
  int *piVar14;
  longlong lVar15;
  undefined4 uVar16;
  
  uVar16 = FUN_14029dec0("Initializing terrain texture cache\n");
  DAT_140830100 = (float)FUN_140194ee0(uVar16,0);
  uVar2 = DAT_14080827c;
  iVar7 = 0;
  cVar6 = '\0';
  DAT_140830114 = DAT_140e61ff8;
  for (uVar4 = DAT_140e61ff8; 1 < uVar4; uVar4 = uVar4 >> 1) {
    cVar6 = cVar6 + '\x01';
  }
  if (DAT_1419fa560 == (undefined1 *)0x0) {
    DAT_140830104 = DAT_1419fa568;
  }
  else {
    DAT_140830104 = *DAT_1419fa560;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    DAT_140830105 = DAT_1419fa668;
  }
  else {
    DAT_140830105 = *DAT_1419fa660;
  }
  piVar14 = &DAT_14083013c;
  puVar10 = &DAT_1408302dc;
  puVar8 = &DAT_1408302d4;
  DAT_140830106 = DAT_1419fbc28 >> 1 & 1;
  puVar12 = &DAT_14083013c;
  lVar15 = 9;
  do {
    if ((DAT_140830105 == '\0') && ((puVar12[-1] & 0x1000000) != 0)) {
      *puVar12 = 0;
    }
    if (*puVar12 != 0) {
      uVar4 = (uint)((float)*puVar12 * DAT_140830100);
      if ((int)uVar4 < 0x100) {
        uVar4 = 0x100;
      }
      else if ((int)uVar2 < (int)uVar4) {
        uVar4 = uVar2;
      }
      uVar1 = puVar12[-2];
      *puVar12 = uVar4;
      uVar3 = DAT_140830114;
      *puVar10 = *puVar10 | 0x80000000;
      puVar10[-2] = uVar1;
      puVar10[1] = uVar3;
      puVar10[2] = uVar3;
      puVar10[3] = uVar4;
      FUN_1402e4030(puVar8);
      puVar10[4] = 0;
      puVar10[5] = 0;
      *(char *)((longlong)puVar10 + 0x27) = cVar6 + '\x01';
      uVar5 = FUN_1402e5640(puVar8);
      *(undefined8 *)(puVar10 + -7) = uVar5;
      *(undefined8 *)(puVar10 + -5) = uVar5;
    }
    puVar8 = puVar8 + 0x44;
    puVar12 = puVar12 + 8;
    puVar10 = puVar10 + 0x44;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  plVar13 = &DAT_1408302c8;
  puVar11 = &DAT_140830270;
  puVar9 = &DAT_14083012c;
  do {
    if (*piVar14 != 0) {
      FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Allocating terrain texture array %S",
                    puVar9);
      FUN_1401957c0(puVar11,iVar7);
      DAT_140830118 = DAT_140830118 + plVar13[-1];
      _DAT_140830120 = _DAT_140830120 + *plVar13;
    }
    iVar7 = iVar7 + 1;
    puVar9 = puVar9 + 0x20;
    puVar11 = puVar11 + 0x110;
    piVar14 = piVar14 + 8;
    plVar13 = plVar13 + 0x22;
  } while (iVar7 < 9);
  glFinish();
  FUN_14029dec0("Terrain texture arrays total VRAM %1.3f Mb\n",
                (double)((float)DAT_140830118 * 9.536743e-07));
  DAT_140830128 = 1;
  return;
}



/* 140194ee0  FUN_140194ee0  size=1351 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1351 bytes, 276 instrs, 53 branches; resolves: Alpha; text: "Alpha" "DetNorm"
   "DetDiff" "DetRAO" "DetBump" "Alpha"; callers: 3, callees: 5 */

void FUN_140194ee0(undefined8 param_1,char param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (DAT_1419fa560 == (char *)0x0) {
    cVar2 = DAT_1419fa568;
  }
  else {
    cVar2 = *DAT_1419fa560;
  }
  if (cVar2 == '\0') {
    _DAT_140830154 = 0x40000000000002;
    _DAT_14083015c = 0x15900000800;
    _DAT_140830164 = 0x400000000;
    _DAT_140830174 = 4;
    _DAT_14083017c = 0x2aa00000800;
    _DAT_140830184 = 0x200000000;
    uRam0000000140830194 = 0;
    _DAT_14083019c = 0;
    uRam00000001408301a4 = 0;
    uRam00000001408301b4 = 0x140010000000004;
    _DAT_1408301bc = 0x2aa00000800;
    uRam00000001408301c4 = 0x400000000;
    uRam00000001408301d4 = 0x100010000000004;
    _DAT_1408301dc = 0x2aa00000800;
    _DAT_1408301e4 = 0x300000000;
    uRam00000001408301f4 = 0x100010000000002;
    _DAT_1408301fc = 0;
    uRam0000000140830204 = 0x100000000;
    uRam0000000140830214 = 0x100010000000001;
    _DAT_14083021c = 0;
    uRam0000000140830224 = 0;
  }
  else {
    _DAT_140830154 = 0x40000000000012;
    _DAT_14083015c = 0xaa00000800;
    _DAT_140830164 = 0x900000001;
    _DAT_140830174 = 0x16;
    _DAT_14083017c = 0xaa00000800;
    _DAT_140830184 = 0x600000001;
    uRam0000000140830194 = 0x11;
    _DAT_14083019c = 0x5500000800;
    uRam00000001408301a4 = 0x700000001;
    uRam00000001408301b4 = 0x140010000000012;
    _DAT_1408301bc = 0xaa00000800;
    uRam00000001408301c4 = 0x900000001;
    uRam00000001408301d4 = 0x100010000000016;
    _DAT_1408301dc = 0xaa00000800;
    _DAT_1408301e4 = 0x600000001;
    uRam00000001408301f4 = 0x180010000000012;
    _DAT_1408301fc = 0xaa00000800;
    uRam0000000140830204 = 0xa00000001;
    uRam0000000140830214 = 0x100010000000011;
    _DAT_14083021c = 0x5500000800;
    uRam0000000140830224 = 0x700000001;
  }
  DAT_14083020c = 'D';
  DAT_14083020c_1._0_1_ = 'e';
  DAT_14083020c_1._1_1_ = 't';
  DAT_14083020c_1._2_1_ = 'B';
  DAT_14083020c_1._3_1_ = 'u';
  DAT_14083020c_1._4_1_ = 'm';
  DAT_14083020c_1._5_1_ = 'p';
  DAT_14083020c_1._6_1_ = '\0';
  _DAT_1408301ec = 0x4f4152746544;
  DAT_1408301cc = 'D';
  DAT_1408301cc_1._0_1_ = 'e';
  DAT_1408301cc_1._1_1_ = 't';
  DAT_1408301cc_1._2_1_ = 'D';
  DAT_1408301cc_1._3_1_ = 'i';
  DAT_1408301cc_1._4_1_ = 'f';
  DAT_1408301cc_1._5_1_ = 'f';
  DAT_1408301cc_1._6_1_ = '\0';
  DAT_1408301ac = 'D';
  DAT_1408301ac_1._0_1_ = 'e';
  DAT_1408301ac_1._1_1_ = 't';
  DAT_1408301ac_1._2_1_ = 'N';
  DAT_1408301ac_1._3_1_ = 'o';
  DAT_1408301ac_1._4_1_ = 'r';
  DAT_1408301ac_1._5_1_ = 'm';
  DAT_1408301ac_1._6_1_ = '\0';
  _DAT_14083018c = 0x6168706c41;
  _DAT_14083016c = 0x66666944;
  _DAT_14083014c = 0x6d726f4e;
  _DAT_140830144 = 0;
  _DAT_14083013c = 0x15900000800;
  _DAT_140830134 = 0x400000005;
  _DAT_14083012c = 0x706d7542;
  _DAT_14083023c = 0x800;
  _DAT_140830240 = 0x159;
  uRam0000000140830244 = 0;
  uRam0000000140830248 = 0;
  _DAT_14083022c = 0x706d6554;
  uRam0000000140830234 = 5;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_140e63054 == '\0') {
      FUN_140309e20(&DAT_140e62f90);
      DAT_140e62fc8 =
           (((DAT_140e62fc0 - DAT_140e62fd8) - DAT_140e62fe0) - DAT_140e62fe8) - DAT_140e62fb0;
      if (DAT_140e62fc8 < 1) {
        FUN_14029dfe0("seMemoryManager::UpdateAvailableVRAM(): Not enough available video memory\n")
        ;
        DAT_140e62fc8 = 0;
      }
    }
    else {
      DAT_140e62fc8 = FUN_140309f40();
      FUN_140309e20(&DAT_140e62f90);
    }
  }
  fVar9 = (float)(DAT_140e62fc8 + DAT_140830118) * 9.536743e-07;
  if (param_2 == '\0') {
    FUN_14029dec0("Available VRAM: %1.2f Mb\n",(double)fVar9);
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || (uVar3 = 0, (_DAT_140830134 & 0x100000000000000) == 0)) {
    uVar3 = DAT_140830140;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((_DAT_140830154 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_140830160;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((_DAT_140830174 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_140830180;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((uRam0000000140830194 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_1408301a0;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((uRam00000001408301b4 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_1408301c0;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((uRam00000001408301d4 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_1408301e0;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((uRam00000001408301f4 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_140830200;
  }
  if (DAT_1419fa660 == (char *)0x0) {
    cVar2 = DAT_1419fa668;
  }
  else {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((uRam0000000140830214 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_140830220;
  }
  cVar2 = DAT_1419fa668;
  if (DAT_1419fa660 != (char *)0x0) {
    cVar2 = *DAT_1419fa660;
  }
  if ((cVar2 != '\0') || ((uRam0000000140830234 & 0x100000000000000) == 0)) {
    uVar3 = uVar3 + _DAT_140830240;
  }
  if (DAT_140830108 < 1) {
    fVar8 = (float)uVar3;
    auVar5 = ZEXT816(0);
    fVar7 = (fVar9 - (float)DAT_14083010c) / fVar8;
    if (0.0 <= fVar7) {
      auVar5._0_12_ = ZEXT812(0x3f800000);
      auVar5._12_4_ = 0;
      if (fVar7 <= auVar5._0_4_) {
        auVar5._4_8_ = auVar5._4_8_;
        auVar5._0_4_ = fVar7;
        auVar5._12_4_ = 0;
      }
    }
  }
  else {
    iVar1 = DAT_14080827c;
    if (DAT_140830108 < DAT_14080827c) {
      iVar1 = DAT_140830108;
    }
    fVar8 = (float)uVar3;
    auVar5 = ZEXT416((uint)((float)iVar1 * 0.00048828125));
  }
  if (DAT_1419fa560 == (char *)0x0) {
    cVar2 = DAT_1419fa568;
  }
  else {
    cVar2 = *DAT_1419fa560;
  }
  if ((cVar2 == '\0') && (DAT_14083012a != '\0')) {
    auVar5._0_4_ = auVar5._0_4_ * 0.5;
  }
  auVar6._4_12_ = auVar5._4_12_;
  auVar6._0_4_ = auVar5._0_4_ * 16.0 + 0.5;
  fVar4 = (float)FUN_1405eb2b0(auVar6._0_8_);
  fVar7 = 0.125;
  if (0.125 <= fVar4 * 0.0625) {
    fVar7 = fVar4 * 0.0625;
  }
  if (param_2 == '\0') {
    FUN_14029dec0("Capacity limit: %3.1f%% (%1.2f Mb)\n",(double)(fVar7 * 100.0),
                  (double)(fVar8 * fVar7));
    if (fVar9 < fVar8 * fVar7) {
      FUN_14029dfe0("Available video memory is smaller than desired terrain texture cache size\n");
    }
  }
  return;
}



/* 140195430  FUN_140195430  size=49 */

/* [analysis] engine; 49 bytes, 10 instrs, 1 branches; text: "INITIALIZING ENGINE:  Allocating
   terrain texture arrays"; callers: 0, callees: 2 */

void FUN_140195430(void)

{
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Allocating terrain texture arrays");
    FUN_140194ca0();
    return;
  }
  return;
}



/* 140195470  FUN_140195470  size=40 */

/* [analysis] engine; 40 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140195470(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x170),0x110,10,FUN_1401959f0);
  return;
}



/* 1401954a0  FUN_1401954a0  size=135 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 135 bytes, 24 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 * FUN_1401954a0(void)

{
  _eh_vector_constructor_iterator_(&DAT_140830270,0x110,10,FUN_140195a40,FUN_1401959f0);
  DAT_14083010c = 200;
  DAT_140830108 = 0;
  _DAT_140830120 = 0;
  DAT_140830118 = 0;
  DAT_140830107 = 0;
  _DAT_140830128 = 0;
  DAT_14083012a = 0;
  DAT_140830110 = 0x62;
  DAT_140830114 = 0x100;
  return &DAT_140830100;
}



/* 140195540  FUN_140195540  size=80 */

/* [analysis] engine; 80 bytes, 26 instrs, 2 branches; text: "seLandTextureArray::ReleaseLayer():
   Array underflow "; callers: 0, callees: 2 */

ulonglong FUN_140195540(longlong *param_1,int param_2)

{
  undefined4 uVar1;
  ulonglong in_RAX;
  
  if (-1 < param_2) {
    if (0 < (int)param_1[9]) {
      FUN_140195650(param_1,param_2);
      uVar1 = *(undefined4 *)((longlong)param_1 + 0xc);
      *(undefined4 *)(*param_1 + 8 + (longlong)param_2 * 0xc) = uVar1;
      *(int *)(param_1 + 9) = (int)param_1[9] + -1;
      *(int *)((longlong)param_1 + 0xc) = param_2;
      return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
    }
    in_RAX = FUN_14029dfe0("seLandTextureArray::ReleaseLayer(): Array underflow\n");
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1401955a0  FUN_1401955a0  size=161 */

/* [analysis] engine; 161 bytes, 41 instrs, 3 branches; text: "seLandTextureArray::AllocateLayer():
   Array overflow "; callers: 0, callees: 1 */

int FUN_1401955a0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  if (iVar2 != -1) {
    if ((int)param_1[9] < *(int *)((longlong)param_1 + 0x44)) {
      lVar3 = param_1[2];
      lVar1 = (longlong)iVar2 * 0xc;
      *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)(*param_1 + 8 + lVar1);
      *(undefined4 *)(*param_1 + 4 + lVar1) = 0xffffffff;
      if ((int)lVar3 == -1) {
        *(undefined4 *)(lVar1 + *param_1) = 0xffffffff;
        *(int *)((longlong)param_1 + 0x14) = iVar2;
        *(int *)(param_1 + 2) = iVar2;
        *(int *)(param_1 + 9) = (int)param_1[9] + 1;
        return iVar2;
      }
      *(int *)(lVar1 + *param_1) = (int)param_1[2];
      *(int *)(*param_1 + 4 + (longlong)(int)param_1[2] * 0xc) = iVar2;
      *(int *)(param_1 + 2) = iVar2;
      *(int *)(param_1 + 9) = (int)param_1[9] + 1;
      return iVar2;
    }
    FUN_14029dfe0("seLandTextureArray::AllocateLayer(): Array overflow\n");
  }
  return -1;
}



/* 140195650  FUN_140195650  size=129 */

/* [analysis] engine; 129 bytes, 35 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_140195650(longlong *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  lVar1 = (longlong)param_2 * 0xc;
  iVar2 = *(int *)(lVar1 + 4 + lVar3);
  if (*(int *)(lVar1 + lVar3) == -1) {
    if (iVar2 == -1) {
      param_1[2] = -1;
      return;
    }
    *(undefined4 *)(lVar3 + (longlong)iVar2 * 0xc) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)(lVar1 + 4 + *param_1);
    return;
  }
  lVar3 = lVar3 + (longlong)*(int *)(lVar1 + lVar3) * 0xc;
  if (iVar2 == -1) {
    *(undefined4 *)(lVar3 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar1 + *param_1);
    return;
  }
  *(int *)(lVar3 + 4) = iVar2;
  lVar3 = *param_1;
  *(undefined4 *)(lVar3 + (longlong)*(int *)(lVar3 + 4 + lVar1) * 0xc) =
       *(undefined4 *)(lVar3 + lVar1);
  return;
}



/* 140195740  FUN_140195740  size=120 */

/* [analysis] opengl-renderer; 120 bytes, 30 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 2 */

void FUN_140195740(longlong param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    glDeleteTextures(1,param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x93) = 0;
  }
  FUN_1402e58f0(param_1 + 0xec);
  *(undefined8 *)(param_1 + 0x7c) = 0;
  FUN_1402e4210(param_1 + 100);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}



/* 1401957c0  FUN_1401957c0  size=547 */

/* [analysis] opengl-renderer; 547 bytes, 138 instrs, 11 branches; api: glGetTexLevelParameteriv
   (OPENGL32.DLL); text: "Terrain texture array:  %-8s  Format %s  Capacity %4i  VRAM %1.3f Mb "
   "NONE   "; callers: 1, callees: 5 */

void FUN_1401957c0(longlong *param_1,int param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  
  *(int *)(param_1 + 1) = param_2;
  lVar6 = (longlong)param_2;
  iVar5 = (&DAT_140830134)[lVar6 * 8];
  *(int *)(param_1 + 8) = iVar5;
  iVar3 = (&DAT_14083013c)[lVar6 * 8];
  *(int *)((longlong)param_1 + 0x44) = iVar3;
  *(int *)((longlong)param_1 + 0x4c) = (iVar3 * DAT_140830110) / 100;
  FUN_14029dec0("Terrain texture array:  %-8s  Format %s  Capacity %4i  VRAM %1.3f Mb\n",
                &DAT_14083012c + lVar6 * 0x20,"NONE   " + (longlong)iVar5 * 8,iVar3,
                (double)((float)(ulonglong)param_1[10] * 9.536743e-07));
  uVar2 = (&DAT_140830138)[lVar6 * 8] | 0x20002;
  if (DAT_140830129 != '\0') {
    uVar2 = (&DAT_140830138)[lVar6 * 8] | 0x60002;
  }
  FUN_1402e6590((longlong)param_1 + 100,uVar2);
  if (*(int *)((longlong)param_1 + 100) - 0x11U < 6) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,(int)param_1[0xd]);
    iVar5 = 0;
    if (*(char *)((longlong)param_1 + 0x93) != '\0') {
      plVar4 = param_1 + 3;
      do {
        glGetTexLevelParameteriv(0x8c1a,iVar5,0x86a0,(longlong)param_1 + ((longlong)iVar5 + 6) * 4);
        iVar5 = iVar5 + 1;
        *(int *)plVar4 = (int)*plVar4 / *(int *)((longlong)param_1 + 0x44);
        plVar4 = (longlong *)((longlong)plVar4 + 4);
      } while (iVar5 < (int)(uint)*(byte *)((longlong)param_1 + 0x93));
    }
  }
  else {
    iVar5 = 0;
    if (*(char *)((longlong)param_1 + 0x93) != '\0') {
      plVar4 = param_1 + 3;
      do {
        uVar1 = FUN_1402e6910((longlong)param_1 + 100,iVar5,1);
        iVar5 = iVar5 + 1;
        *(int *)plVar4 = (int)(uVar1 / (ulonglong)(longlong)*(int *)((longlong)param_1 + 0x44));
        plVar4 = (longlong *)((longlong)plVar4 + 4);
      } while (iVar5 < (int)(uint)*(byte *)((longlong)param_1 + 0x93));
    }
  }
  lVar6 = FUN_1400ca748();
  *param_1 = lVar6;
  iVar3 = 0;
  iVar5 = *(int *)((longlong)param_1 + 0x44);
  param_1[2] = -1;
  if (0 < iVar5) {
    lVar6 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(lVar6 + *param_1) = 0xffffffff;
      *(undefined4 *)(lVar6 + 4 + *param_1) = 0xffffffff;
      *(int *)(lVar6 + 8 + *param_1) = iVar3;
      iVar5 = *(int *)((longlong)param_1 + 0x44);
      lVar6 = lVar6 + 0xc;
    } while (iVar3 < iVar5);
  }
  *(undefined4 *)(*param_1 + -4 + (longlong)iVar5 * 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  return;
}



/* 1401959f0  FUN_1401959f0  size=67 */

/* [analysis] engine; 67 bytes, 17 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1401959f0(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0xec);
  *(undefined8 *)(param_1 + 0x7c) = 0;
  FUN_14001b7b0(param_1 + 0xa4);
  if (*(longlong *)(param_1 + 0x94) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 140195a40  FUN_140195a40  size=67 */

/* [analysis] engine; 67 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

longlong FUN_140195a40(longlong param_1)

{
  FUN_1402e6ce0(param_1 + 100);
  *(undefined4 *)(param_1 + 8) = 10;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return param_1;
}



/* 140195b00  FUN_140195b00  size=275 */

/* [analysis] win32-platform; 275 bytes, 59 instrs, 8 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "MemoryManager::MinusMemory():  RAM
   underflow " "MemoryManager::MinusMemory(): VRAM underflow "; callers: 0, callees: 1 */

undefined4 FUN_140195b00(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  plVar4 = &DAT_140830d10;
  do {
    puVar1 = (undefined4 *)plVar4[1];
    for (puVar3 = (undefined4 *)*plVar4; puVar3 != puVar1; puVar3 = puVar3 + 6) {
      if (*(longlong *)(puVar3 + 4) != 0) {
        (*DAT_140801fe0)(0x8a11,*puVar3);
        (*DAT_140802180)(0x8a11);
      }
      (*DAT_140802030)(1,puVar3);
      uVar5 = (ulonglong)(uint)puVar3[2];
      if (uVar5 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 - uVar5;
        DAT_140e63028 = DAT_140e63028 - uVar5;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        if (DAT_140e63028 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
        }
        if (DAT_140e62fd8 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
        }
      }
    }
    if (*plVar4 != plVar4[1]) {
      plVar4[1] = *plVar4;
    }
    uVar2 = DAT_140830d50;
    plVar4 = plVar4 + 3;
  } while (plVar4 != (longlong *)&DAT_140830d40);
  LOCK();
  DAT_140830d50 = 0;
  UNLOCK();
  return uVar2;
}



/* 140195c20  FUN_140195c20  size=243 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 243 bytes, 49 instrs, 3 branches; api: glGetIntegerv (OPENGL32.DLL);
   text: "Initializing UBO manager " "UBO max size %i, alignment: %i " "seUboManager::Init(): Failed
   to initialize UBO manager, some extension..."; callers: 2, callees: 2 */

undefined8 FUN_140195c20(ulonglong param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong local_res8;
  undefined4 local_res10 [6];
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    local_res8 = param_1;
    FUN_14029dec0("Initializing UBO manager\n");
    if ((DAT_140807ba9 != '\0') && (DAT_14075c67a != '\0')) {
      local_res10[0] = 0;
      glGetIntegerv(0x8a30,local_res10);
      local_res8 = local_res8 & 0xffffffff00000000;
      glGetIntegerv(0x8a34,&local_res8);
      DAT_140830d4c = local_res10[0];
      uVar1 = 0x40;
      if (0x40 < (int)(uint)local_res8) {
        uVar1 = (uint)local_res8;
      }
      iVar2 = 0x1f;
      if (uVar1 != 0) {
        for (; uVar1 >> iVar2 == 0; iVar2 = iVar2 + -1) {
        }
      }
      iVar2 = 1 << ((byte)iVar2 & 0x1f);
      _DAT_140830d44 = iVar2 + -1;
      DAT_140830d48 = iVar2 + 0xfffffU & -iVar2;
      DAT_140830d40 = DAT_140830d40 & 0xfffffffe | DAT_140e6df08 & 1;
      FUN_14029dec0("UBO max size %i, alignment: %i\n");
      return 1;
    }
    FUN_14029dca0(
                 "seUboManager::Init(): Failed to initialize UBO manager, some extensions are not supported (GL_ARB_buffer_storage or GL_ARB_sync)!\n"
                 );
  }
  return 0;
}



/* 140195d20  FUN_140195d20  size=33 */

/* [analysis] engine; 33 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140195d20(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x18,2,(_func_void_void_ptr *)&LAB_140024a90);
  return;
}



/* 140195d50  FUN_140195d50  size=89 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 89 bytes, 19 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_140195d50(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_140830d10,0x18,2,(_func_void_void_ptr *)&LAB_140022080,
             (_func_void_void_ptr *)&LAB_140024a90);
  DAT_140830d40 = DAT_140830d40 & 0xfffffffe;
  _DAT_140830d44 = 0;
  LOCK();
  _DAT_140830d4c = 0;
  UNLOCK();
  return &DAT_140830d10;
}



/* 140195db0  FUN_140195db0  size=585 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 585 bytes, 133 instrs, 12 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "seUboManager::AllocAndBindBuffer()"
   "seUboManager::AllocAndBindBuffer(): failed to map uniform buffer, size..."
   "seUboManager::AllocAndBindBuffer(): Uniform buffer is too big!"; callers: 172, callees: 3 */

longlong FUN_140195db0(undefined8 param_1,ulonglong param_2,undefined4 param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined8 local_28;
  uint uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  uVar3 = (ulonglong)(DAT_140830d40 & 1);
  puVar4 = (undefined4 *)(&DAT_140830d10)[uVar3 * 3];
  if (puVar4 != (undefined4 *)(&DAT_140830d18)[uVar3 * 3]) {
    do {
      uVar2 = puVar4[1] + _DAT_140830d44 & ~_DAT_140830d44;
      if (uVar2 + param_2 <= (ulonglong)(uint)puVar4[2]) {
        puVar4[1] = uVar2 + (int)param_2;
        (*DAT_140801158)(0x8a11,param_3,*puVar4,(ulonglong)uVar2,param_2);
        return *(longlong *)(puVar4 + 4) + (ulonglong)uVar2;
      }
      puVar4 = puVar4 + 6;
    } while (puVar4 != (undefined4 *)(&DAT_140830d18)[uVar3 * 3]);
  }
  if ((DAT_140830d4c < param_2) || (DAT_140830d48 < param_2)) {
    FUN_14029dfe0("seUboManager::AllocAndBindBuffer(): Uniform buffer is too big!");
  }
  else {
    uStack_20 = DAT_140830d48;
    local_28 = 0;
    local_18 = 0;
    (*DAT_140802078)(1,&local_28);
    (*DAT_140801fe0)(0x8a11,local_28 & 0xffffffff);
    (*DAT_140803b30)(0x8a11,uStack_20,0,0xc2);
    local_18 = (*DAT_140804ec0)(0x8a11,0,uStack_20,0xc2);
    FUN_14030fb00(L"seUboManager::AllocAndBindBuffer()");
    if (local_18 != 0) {
      (*DAT_140801fe0)(0x8a11,0);
      LOCK();
      DAT_140830d50 = DAT_140830d50 + uStack_20;
      UNLOCK();
      uVar5 = (ulonglong)uStack_20;
      local_28 = CONCAT44((int)param_2,(undefined4)local_28);
      if (uVar5 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 + uVar5;
        DAT_140e63028 = DAT_140e63028 + uVar5;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      }
      (*DAT_140801158)(0x8a11,param_3,local_28 & 0xffffffff,0,param_2);
      puVar1 = (ulonglong *)(&DAT_140830d18)[uVar3 * 3];
      if (puVar1 == *(ulonglong **)(&DAT_140830d20 + uVar3 * 0x18)) {
        FUN_140024b30(&DAT_140830d10 + uVar3 * 3,puVar1,&local_28);
        return *(longlong *)((&DAT_140830d18)[uVar3 * 3] + -8);
      }
      *puVar1 = local_28;
      puVar1[1] = CONCAT44(uStack_1c,uStack_20);
      puVar1[2] = local_18;
      (&DAT_140830d18)[uVar3 * 3] = (&DAT_140830d18)[uVar3 * 3] + 0x18;
      return *(longlong *)((&DAT_140830d18)[uVar3 * 3] + -8);
    }
    (*DAT_140802030)(1,&local_28);
    FUN_14029dfe0("seUboManager::AllocAndBindBuffer(): failed to map uniform buffer, size %i, total size %i"
                  ,uStack_20,DAT_140830d50);
  }
  return 0;
}



/* 140196000  FUN_140196000  size=4692 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4692 bytes, 1167 instrs, 153 branches; api: FUN_14014aa00; text: "AUTO"
   "COLOR=" "[/LOC]" "VERSION" "MAJORVER" "MINORVER"; callers: 17, callees: 20 */

undefined8 *
FUN_140196000(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,int *param_4,
             longlong param_5,longlong param_6)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  bool bVar20;
  undefined8 extraout_XMM0_Qa;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStackY_1a8 [32];
  int local_178;
  int local_160;
  int local_158;
  undefined4 local_154;
  double local_150;
  int local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  undefined1 local_118 [16];
  ulonglong local_108;
  ulonglong uStack_100;
  undefined1 (*local_f8) [16];
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  undefined1 local_d8 [16];
  ulonglong local_c8;
  ulonglong uStack_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  longlong local_98 [3];
  ulonglong local_80;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  bVar3 = false;
  bVar2 = false;
  local_c8 = 0;
  uStack_c0 = 7;
  local_d8 = ZEXT616(0);
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 7;
  local_138 = (undefined1 (*) [16])0x0;
  local_148 = *(int *)(param_3 + 2);
  *param_4 = *param_4 + 1;
  local_160 = 0;
  local_140 = param_2;
  if (0 < local_148) {
    do {
      puVar9 = param_3;
      if (7 < (ulonglong)param_3[3]) {
        puVar9 = (undefined8 *)*param_3;
      }
      lVar5 = (longlong)local_160;
      if (*(short *)((longlong)puVar9 + lVar5 * 2) == 0x5b) {
        lVar19 = (longlong)local_148;
        local_178 = local_160;
LAB_1401960f0:
        puVar9 = param_3;
        if (7 < (ulonglong)param_3[3]) {
          puVar9 = (undefined8 *)*param_3;
        }
        if (*(short *)((longlong)puVar9 + lVar5 * 2) != 0x5d) goto code_r0x000140196104;
        local_f8 = (undefined1 (*) [16])0x0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        if ((ulonglong)param_3[2] < (ulonglong)(longlong)(local_160 + 1)) goto LAB_14019725b;
        puVar9 = param_3;
        if (7 < (ulonglong)param_3[3]) {
          puVar9 = (undefined8 *)*param_3;
        }
        FUN_14001f2d0(&local_f8,(longlong)puVar9 + (longlong)(local_160 + 1) * 2);
        if (7 < uStack_c0) {
          if ((0xfff < uStack_c0 * 2 + 2) &&
             (0x1f < (local_d8._0_8_ - *(longlong *)(local_d8._0_8_ + -8)) - 8U))
          goto LAB_1401971c3;
          thunk_FUN_14014aa00();
        }
        uVar11 = local_e8;
        local_d8._8_8_ = uStack_f0;
        local_d8._0_8_ = local_f8;
        local_c8 = local_e8;
        uStack_c0 = uStack_e0;
        local_118 = ZEXT816(0);
        pauVar12 = &local_d8;
        if (7 < uStack_e0) {
          pauVar12 = local_f8;
        }
        if (0x7ffffffffffffffe < local_e8) goto LAB_140197255;
        if (local_e8 < 8) {
          local_108 = local_e8;
          uVar17 = 7;
          uStack_100 = 7;
          local_118 = *pauVar12;
          puVar16 = local_118._0_8_;
          uVar21 = local_118._0_4_;
          uVar22 = local_118._4_4_;
          uVar23 = local_118._8_4_;
          uVar24 = local_118._12_4_;
        }
        else {
          uVar17 = local_e8 | 7;
          if (uVar17 < 0x7fffffffffffffff) {
            if (uVar17 < 10) {
              uVar17 = 10;
            }
            uVar13 = uVar17 + 1;
            if (0x7fffffffffffffff < uVar13) goto LAB_14019724f;
          }
          else {
            uVar17 = 0x7ffffffffffffffe;
            uVar13 = 0x7fffffffffffffff;
          }
          puVar16 = (undefined1 *)FUN_14001ae20(uVar13 * 2);
          local_118._0_8_ = puVar16;
          local_108 = uVar11;
          uStack_100 = uVar17;
          FUN_1405f3b80(puVar16,pauVar12);
          uVar21 = local_118._0_4_;
          uVar22 = local_118._4_4_;
          uVar23 = local_118._8_4_;
          uVar24 = local_118._12_4_;
        }
        iVar18 = 0;
        if (uVar11 != 0) {
          lVar5 = 0;
          while( true ) {
            puVar6 = local_118;
            if (7 < uVar17) {
              puVar6 = puVar16;
            }
            uVar4 = FUN_1402551f0(*(undefined2 *)(puVar6 + lVar5));
            puVar6 = local_118;
            if (7 < uVar17) {
              puVar6 = puVar16;
            }
            *(undefined2 *)(puVar6 + lVar5) = uVar4;
            iVar18 = iVar18 + 1;
            lVar5 = lVar5 + 2;
            if (local_108 <= (ulonglong)(longlong)iVar18) break;
            uVar17 = uStack_100;
            puVar16 = (undefined1 *)local_118._0_8_;
          }
          uVar21 = local_118._0_4_;
          uVar22 = local_118._4_4_;
          uVar23 = local_118._8_4_;
          uVar24 = local_118._12_4_;
        }
        if (7 < uStack_120) {
          if ((0xfff < uStack_120 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_138 + (-8 - *(longlong *)(local_138[-1] + 8)))))
          goto LAB_1401971c3;
          thunk_FUN_14014aa00();
        }
        local_138 = (undefined1 (*) [16])CONCAT44(uVar22,uVar21);
        uStack_130._4_4_ = uVar24;
        uStack_130._0_4_ = uVar23;
        local_128 = local_108;
        uStack_120 = uStack_100;
        iVar18 = FUN_140198580();
        if ((iVar18 != -1) || (iVar18 = FUN_140198730(extraout_XMM0_Qa,&local_138), iVar18 != -1)) {
          lVar5 = -1;
          do {
            lVar5 = lVar5 + 1;
          } while (*(short *)(*(longlong *)((longlong)iVar18 * 0x58 + 0x40 + DAT_140830d70) +
                             lVar5 * 2) != 0);
          FUN_1400225a0(param_2);
          local_160 = local_178;
          goto LAB_1401969a1;
        }
        pauVar12 = (undefined1 (*) [16])&local_138;
        if (7 < uStack_120) {
          pauVar12 = local_138;
        }
        if (((local_128 == 4) && (iVar18 = FUN_14001eda0(pauVar12,L"AUTO",4), iVar18 == 0)) &&
           (*param_4 == 1)) {
          if ((param_5 == 0) || (param_6 == 0)) {
            local_160 = local_178;
          }
          else {
            local_f8 = (undefined1 (*) [16])0x0;
            uStack_f0 = 0;
            local_e8 = 0;
            uStack_e0 = 0;
            lVar5 = -1;
            do {
              lVar5 = lVar5 + 1;
            } while (*(short *)(DAT_1407f34e4 + lVar5 * 2) != 0);
            FUN_14001f2d0(&local_f8);
            puVar7 = (undefined8 *)FUN_140196000(&DAT_140830d60,local_118,&local_f8);
            puVar9 = puVar7 + 2;
            if (7 < (ulonglong)puVar7[3]) {
              puVar7 = (undefined8 *)*puVar7;
            }
            FUN_1400225a0(param_2,puVar7,*puVar9);
            FUN_14001b890(local_118);
            FUN_14001b890(&local_f8);
            local_160 = local_178;
          }
          goto LAB_1401969a1;
        }
        local_118 = ZEXT816(0);
        local_108 = 0;
        uStack_100 = 0;
        uVar11 = 6;
        if (local_128 < 6) {
          uVar11 = local_128;
        }
        pauVar12 = (undefined1 (*) [16])&local_138;
        if (7 < uStack_120) {
          pauVar12 = local_138;
        }
        FUN_14001f2d0(local_118,pauVar12,uVar11);
        puVar16 = local_118;
        if (7 < uStack_100) {
          puVar16 = (undefined1 *)local_118._0_8_;
        }
        if (local_108 == 6) {
          iVar18 = FUN_14001eda0(puVar16,L"COLOR=");
          bVar20 = iVar18 == 0;
        }
        else {
          bVar20 = false;
        }
        if (7 < uStack_100) {
          if ((0xfff < uStack_100 * 2 + 2) &&
             ((undefined1 *)0x1f <
              (undefined1 *)(local_118._0_8_ + (-8 - *(longlong *)(local_118._0_8_ + -8)))))
          goto LAB_1401971c3;
          thunk_FUN_14014aa00();
        }
        if (!bVar20) {
          pauVar12 = (undefined1 (*) [16])&local_138;
          if (7 < uStack_120) {
            pauVar12 = local_138;
          }
          if (((local_128 != 3) || (iVar18 = FUN_14001eda0(pauVar12,&DAT_1406850a8), iVar18 != 0))
             || (*param_4 != 1)) {
            pauVar12 = (undefined1 (*) [16])&local_138;
            if (7 < uStack_120) {
              pauVar12 = local_138;
            }
            if ((local_128 == 2) && (iVar18 = FUN_14001eda0(pauVar12,&DAT_1406850c0,2), iVar18 == 0)
               ) {
              FUN_1400225a0(param_2,&DAT_1406850c8,2);
              local_160 = local_178;
            }
            else {
              pauVar12 = (undefined1 (*) [16])&local_138;
              if (7 < uStack_120) {
                pauVar12 = local_138;
              }
              if ((local_128 == 7) && (iVar18 = FUN_14001eda0(pauVar12,L"VERSION",7), iVar18 == 0))
              {
                puVar9 = &DAT_140d94448;
                if (7 < DAT_140d94460) {
                  puVar9 = DAT_140d94448;
                }
                FUN_1400225a0(param_2,puVar9,DAT_140d94458);
                local_160 = local_178;
              }
              else {
                pauVar12 = (undefined1 (*) [16])&local_138;
                if (7 < uStack_120) {
                  pauVar12 = local_138;
                }
                if ((local_128 == 8) &&
                   (iVar18 = FUN_14001eda0(pauVar12,L"MAJORVER",8), iVar18 == 0)) {
                  puVar7 = (undefined8 *)FUN_140435310(&local_f8,DAT_140d944ac);
                  puVar9 = puVar7 + 2;
                  if (7 < (ulonglong)puVar7[3]) {
                    puVar7 = (undefined8 *)*puVar7;
                  }
                  FUN_1400225a0(param_2,puVar7,*puVar9);
                }
                else {
                  pauVar12 = (undefined1 (*) [16])&local_138;
                  if (7 < uStack_120) {
                    pauVar12 = local_138;
                  }
                  if ((local_128 == 8) &&
                     (iVar18 = FUN_14001eda0(pauVar12,L"MINORVER",8), iVar18 == 0)) {
                    puVar7 = (undefined8 *)FUN_140435310(&local_f8,DAT_140d944b0);
                    puVar9 = puVar7 + 2;
                    if (7 < (ulonglong)puVar7[3]) {
                      puVar7 = (undefined8 *)*puVar7;
                    }
                    FUN_1400225a0(param_2,puVar7,*puVar9);
                  }
                  else {
                    pauVar12 = (undefined1 (*) [16])&local_138;
                    if (7 < uStack_120) {
                      pauVar12 = local_138;
                    }
                    if ((local_128 == 8) &&
                       (iVar18 = FUN_14001eda0(pauVar12,L"BUILDVER",8), iVar18 == 0)) {
                      puVar7 = (undefined8 *)FUN_140435310(&local_f8,DAT_140d944b4);
                      puVar9 = puVar7 + 2;
                      if (7 < (ulonglong)puVar7[3]) {
                        puVar7 = (undefined8 *)*puVar7;
                      }
                      FUN_1400225a0(param_2,puVar7,*puVar9);
                    }
                    else {
                      pauVar12 = (undefined1 (*) [16])&local_138;
                      if (7 < uStack_120) {
                        pauVar12 = local_138;
                      }
                      if ((local_128 == 6) &&
                         (iVar18 = FUN_14001eda0(pauVar12,L"REVVER",6), iVar18 == 0)) {
                        puVar7 = (undefined8 *)FUN_140435310(&local_f8,DAT_140d944b8);
                        puVar9 = puVar7 + 2;
                        if (7 < (ulonglong)puVar7[3]) {
                          puVar7 = (undefined8 *)*puVar7;
                        }
                        FUN_1400225a0(param_2,puVar7,*puVar9);
                      }
                      else {
                        uVar11 = local_128;
                        local_158 = 2000;
                        local_154 = 0xc0101;
                        local_150 = 0.0;
                        FUN_1401e3b30(&local_158);
                        pauVar12 = (undefined1 (*) [16])&local_138;
                        if (7 < uStack_120) {
                          pauVar12 = local_138;
                        }
                        if (uVar11 == 4) {
                          iVar18 = FUN_14001eda0(pauVar12,L"YYYY",4);
                          if (iVar18 == 0) {
                            puVar7 = (undefined8 *)FUN_140435310(&local_f8,local_158);
                            puVar9 = puVar7 + 2;
                            if (7 < (ulonglong)puVar7[3]) {
                              puVar7 = (undefined8 *)*puVar7;
                            }
                            FUN_1400225a0(param_2,puVar7,*puVar9);
                            goto LAB_140196d1a;
                          }
                          uVar11 = local_128;
                        }
                        pauVar12 = (undefined1 (*) [16])&local_138;
                        if (7 < uStack_120) {
                          pauVar12 = local_138;
                        }
                        if (uVar11 == 2) {
                          iVar18 = FUN_14001eda0(pauVar12,&DAT_140685144,2);
                          if (iVar18 == 0) {
                            puVar7 = (undefined8 *)FUN_1404353a0(&local_f8,local_158 % 100);
                            puVar9 = puVar7 + 2;
                            if (7 < (ulonglong)puVar7[3]) {
                              puVar7 = (undefined8 *)*puVar7;
                            }
                            FUN_1400225a0(param_2,puVar7,*puVar9);
                            goto LAB_140196d1a;
                          }
                          uVar11 = local_128;
                        }
                        pauVar12 = (undefined1 (*) [16])&local_138;
                        if (7 < uStack_120) {
                          pauVar12 = local_138;
                        }
                        if (uVar11 == 2) {
                          iVar18 = FUN_14001eda0(pauVar12,&DAT_14068514c,2);
                          if (iVar18 == 0) {
                            puVar7 = (undefined8 *)FUN_1404353a0(&local_f8,(undefined1)local_154);
                            puVar9 = puVar7 + 2;
                            if (7 < (ulonglong)puVar7[3]) {
                              puVar7 = (undefined8 *)*puVar7;
                            }
                            FUN_1400225a0(param_2,puVar7,*puVar9);
                            goto LAB_140196d1a;
                          }
                          uVar11 = local_128;
                        }
                        pauVar12 = (undefined1 (*) [16])&local_138;
                        if (7 < uStack_120) {
                          pauVar12 = local_138;
                        }
                        if (uVar11 == 2) {
                          iVar18 = FUN_14001eda0(pauVar12,&DAT_140685154,2);
                          if (iVar18 == 0) {
                            puVar7 = (undefined8 *)FUN_1404353a0(&local_f8,(undefined1)local_154);
                            puVar9 = puVar7 + 2;
                            if (7 < (ulonglong)puVar7[3]) {
                              puVar7 = (undefined8 *)*puVar7;
                            }
                            FUN_1400225a0(param_2,puVar7,*puVar9);
                            goto LAB_140196d1a;
                          }
                          uVar11 = local_128;
                        }
                        pauVar12 = (undefined1 (*) [16])&local_138;
                        if (7 < uStack_120) {
                          pauVar12 = local_138;
                        }
                        if (uVar11 == 2) {
                          iVar18 = FUN_14001eda0(pauVar12,&DAT_14068515c,2);
                          if (iVar18 == 0) {
                            puVar7 = (undefined8 *)FUN_1404353a0(&local_f8,local_154._2_1_);
                            puVar9 = puVar7 + 2;
                            if (7 < (ulonglong)puVar7[3]) {
                              puVar7 = (undefined8 *)*puVar7;
                            }
                            FUN_1400225a0(param_2,puVar7,*puVar9);
                            goto LAB_140196d1a;
                          }
                          uVar11 = local_128;
                        }
                        pauVar12 = (undefined1 (*) [16])&local_138;
                        if (7 < uStack_120) {
                          pauVar12 = local_138;
                        }
                        if (uVar11 == 2) {
                          iVar18 = FUN_14001eda0(pauVar12,&DAT_140685164,2);
                          if (iVar18 == 0) {
                            puVar7 = (undefined8 *)FUN_1404353a0(&local_f8,local_154._3_1_);
                            puVar9 = puVar7 + 2;
                            if (7 < (ulonglong)puVar7[3]) {
                              puVar7 = (undefined8 *)*puVar7;
                            }
                            FUN_1400225a0(param_2,puVar7,*puVar9);
                            goto LAB_140196d1a;
                          }
                          uVar11 = local_128;
                        }
                        pauVar12 = (undefined1 (*) [16])&local_138;
                        if (7 < uStack_120) {
                          pauVar12 = local_138;
                        }
                        if ((uVar11 != 2) ||
                           (iVar18 = FUN_14001eda0(pauVar12,&DAT_14068516c,2), iVar18 != 0))
                        goto LAB_14019697f;
                        puVar7 = (undefined8 *)FUN_1404353a0(&local_f8,(int)local_150);
                        puVar9 = puVar7 + 2;
                        if (7 < (ulonglong)puVar7[3]) {
                          puVar7 = (undefined8 *)*puVar7;
                        }
                        FUN_1400225a0(param_2,puVar7,*puVar9);
                      }
                    }
                  }
                }
LAB_140196d1a:
                FUN_14001b890(&local_f8);
                local_160 = local_178;
              }
            }
            goto LAB_1401969a1;
          }
          iVar18 = local_178 + 1;
          for (lVar5 = (longlong)iVar18; lVar5 < lVar19; lVar5 = lVar5 + 1) {
            puVar9 = param_3;
            if (7 < (ulonglong)param_3[3]) {
              puVar9 = (undefined8 *)*param_3;
            }
            if (*(short *)((longlong)puVar9 + lVar5 * 2) == 0x5b) {
              local_f8 = (undefined1 (*) [16])0x0;
              uStack_f0 = 0;
              local_e8 = 0;
              uStack_e0 = 0;
              uVar11 = (ulonglong)iVar18;
              if ((ulonglong)param_3[2] < uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_14001a020();
              }
              uVar13 = param_3[2] - uVar11;
              uVar17 = 6;
              if (uVar13 < 6) {
                uVar17 = uVar13;
              }
              puVar9 = param_3;
              if (7 < (ulonglong)param_3[3]) {
                puVar9 = (undefined8 *)*param_3;
              }
              FUN_14001f2d0(&local_f8,(longlong)puVar9 + uVar11 * 2,uVar17);
              FUN_14001a040(local_118,&local_f8);
              iVar15 = 0;
              if (local_108 != 0) {
                lVar14 = 0;
                do {
                  puVar16 = local_118;
                  if (7 < uStack_100) {
                    puVar16 = (undefined1 *)local_118._0_8_;
                  }
                  uVar4 = FUN_1402551f0(*(undefined2 *)(puVar16 + lVar14));
                  puVar16 = local_118;
                  if (7 < uStack_100) {
                    puVar16 = (undefined1 *)local_118._0_8_;
                  }
                  *(undefined2 *)(puVar16 + lVar14) = uVar4;
                  iVar15 = iVar15 + 1;
                  lVar14 = lVar14 + 2;
                } while ((ulonglong)(longlong)iVar15 < local_108);
              }
              bVar3 = true;
              bVar2 = true;
              puVar16 = local_118;
              if (7 < uStack_100) {
                puVar16 = (undefined1 *)local_118._0_8_;
              }
              if ((local_108 != 6) || (iVar15 = FUN_14001eda0(puVar16,L"[/LOC]"), iVar15 != 0))
              goto LAB_1401968ac;
              bVar20 = true;
            }
            else {
LAB_1401968ac:
              bVar20 = false;
            }
            if (bVar2) {
              bVar2 = false;
              if (7 < uStack_100) {
                if ((0xfff < uStack_100 * 2 + 2) &&
                   (0x1f < (local_118._0_8_ - *(longlong *)(local_118._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_108 = 0;
              uStack_100 = 7;
              auVar1._14_2_ = 0;
              auVar1._0_14_ = local_118._2_14_;
              local_118 = auVar1 << 0x10;
            }
            if ((bVar3) && (bVar3 = false, 7 < uStack_e0)) {
              if ((0xfff < uStack_e0 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_f8 + (-8 - *(longlong *)(local_f8[-1] + 8)))))
              {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (bVar20) {
              uVar11 = (ulonglong)(local_178 + 1);
              local_b8 = 0;
              uStack_b0 = 0;
              local_a8 = 0;
              uStack_a0 = 0;
              if ((ulonglong)param_3[2] < uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_14001a020();
              }
              uVar17 = (ulonglong)((iVar18 - local_178) + -1);
              uVar13 = param_3[2] - uVar11;
              if (uVar13 < uVar17) {
                uVar17 = uVar13;
              }
              puVar9 = param_3;
              if (7 < (ulonglong)param_3[3]) {
                puVar9 = (undefined8 *)*param_3;
              }
              FUN_14001f2d0(&local_b8,(longlong)puVar9 + uVar11 * 2,uVar17);
              FUN_1403958c0(&DAT_1407efea0,local_98);
              if (7 < uStack_a0) {
                if ((0xfff < uStack_a0 * 2 + 2) &&
                   (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              puVar9 = (undefined8 *)FUN_140196000(&DAT_140830d60,&local_f8,local_98);
              if (7 < (ulonglong)puVar9[3]) {
                puVar9 = (undefined8 *)*puVar9;
              }
              FUN_1400225a0(param_2,puVar9);
              if (7 < uStack_e0) {
                if ((0xfff < uStack_e0 * 2 + 2) &&
                   (0x1f < (ulonglong)((longlong)local_f8 + (-8 - *(longlong *)(local_f8[-1] + 8))))
                   ) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_160 = iVar18 + 5;
              if (7 < local_80) {
                if ((0xfff < local_80 * 2 + 2) &&
                   (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              goto LAB_1401969a1;
            }
            iVar18 = iVar18 + 1;
          }
          goto LAB_14019697f;
        }
        local_f8 = (undefined1 (*) [16])0x0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        if (local_128 < 6) {
LAB_14019725b:
          uStack_e0 = 0;
          local_e8 = 0;
          uStack_f0 = 0;
          local_f8 = (undefined1 (*) [16])0x0;
                    /* WARNING: Subroutine does not return */
          FUN_14001a020();
        }
        pauVar12 = (undefined1 (*) [16])&local_138;
        if (7 < uStack_120) {
          pauVar12 = local_138;
        }
        FUN_14001f2d0(&local_f8,*pauVar12 + 0xc);
        if (7 < uStack_120) {
          if ((0xfff < uStack_120 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_138 + (-8 - *(longlong *)(local_138[-1] + 8)))))
          goto LAB_1401971c3;
          thunk_FUN_14014aa00();
        }
        uVar11 = local_e8;
        local_138 = local_f8;
        uStack_130 = uStack_f0;
        local_128 = local_e8;
        uStack_120 = uStack_e0;
        if (local_e8 == 0x7ffffffffffffffe) {
LAB_140197255:
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        pauVar12 = (undefined1 (*) [16])&local_138;
        if (7 < uStack_e0) {
          pauVar12 = local_f8;
        }
        local_118 = ZEXT816(0);
        local_108 = 0;
        uStack_100 = 0;
        uVar17 = local_e8 + 1;
        uVar13 = 7;
        puVar8 = (undefined2 *)local_118;
        if (7 < uVar17) {
          uVar13 = uVar17 | 7;
          if (uVar13 < 0x7fffffffffffffff) {
            if (uVar13 < 10) {
              uVar13 = 10;
            }
            uVar10 = uVar13 + 1;
            if (0x7fffffffffffffff < uVar10) {
LAB_14019724f:
              local_118 = ZEXT816(0);
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar13 = 0x7ffffffffffffffe;
            uVar10 = 0x7fffffffffffffff;
          }
          puVar8 = (undefined2 *)FUN_14001ae20(uVar10 * 2);
          local_118._0_8_ = puVar8;
        }
        local_108 = uVar17;
        uStack_100 = uVar13;
        *puVar8 = 7;
        FUN_1405f3b80(puVar8 + 1,pauVar12,uVar11 * 2);
        puVar8[uVar17] = 0;
        puVar16 = local_118;
        if (7 < uStack_100) {
          puVar16 = (undefined1 *)local_118._0_8_;
        }
        FUN_1400225a0(param_2,puVar16);
        if (7 < uStack_100) {
          if ((0xfff < uStack_100 * 2 + 2) &&
             (0x1f < (local_118._0_8_ - *(longlong *)(local_118._0_8_ + -8)) - 8U)) {
LAB_1401971c3:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_160 = local_178;
        goto LAB_1401969a1;
      }
LAB_14019697f:
      puVar9 = param_3;
      if (7 < (ulonglong)param_3[3]) {
        puVar9 = (undefined8 *)*param_3;
      }
      FUN_140024eb0(param_2,*(undefined2 *)((longlong)puVar9 + (longlong)local_160 * 2));
LAB_1401969a1:
      local_160 = local_160 + 1;
    } while (local_160 < local_148);
  }
  *param_4 = *param_4 + -1;
  if (7 < uStack_120) {
    if ((0xfff < uStack_120 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_138 + (-8 - *(longlong *)(local_138[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_c0) {
    if ((0xfff < uStack_c0 * 2 + 2) &&
       (0x1f < (local_d8._0_8_ - *(longlong *)(local_d8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
code_r0x000140196104:
  local_178 = local_178 + 1;
  lVar5 = lVar5 + 1;
  if (lVar19 <= lVar5) goto LAB_14019697f;
  goto LAB_1401960f0;
}



/* 140197270  FUN_140197270  size=53 */

/* [analysis] engine; 53 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140197270(undefined8 param_1,undefined8 param_2)

{
  FUN_140196000();
  return param_2;
}



/* 1401972b0  FUN_1401972b0  size=619 */

/* [analysis] engine; 619 bytes, 157 instrs, 17 branches; callers: 16, callees: 8 */

longlong * FUN_1401972b0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  char *pcVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 extraout_XMM0_Da;
  
  pcVar6 = DAT_140d8bef0;
  pcVar11 = &DAT_140d8bef8;
  if (DAT_140d8bef0 != (char *)0x0) {
    pcVar11 = DAT_140d8bef0;
  }
  DAT_140830d78 = DAT_140830d64;
  if (*pcVar11 != '\0') {
    DAT_140830d78 = DAT_140830d68;
  }
  pcVar11 = &DAT_140d8bef8;
  if (DAT_140d8bef0 != (char *)0x0) {
    pcVar11 = DAT_140d8bef0;
  }
  DAT_140830dc0 = DAT_140830da8;
  if (*pcVar11 != '\0') {
    DAT_140830dc0 = DAT_140830db0;
  }
  iVar2 = *(int *)(param_3 + 2);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  uVar16 = FUN_140022c20(param_2,(longlong)iVar2,param_3,pcVar6,1);
  iVar15 = 0;
  if (0 < iVar2) {
    do {
      iVar7 = FUN_140197e70(uVar16,param_3);
      if (iVar7 < 0) {
        lVar12 = (longlong)iVar15;
        iVar15 = iVar15 + 1;
        puVar8 = param_3;
        if (7 < (ulonglong)param_3[3]) {
          puVar8 = (undefined8 *)*param_3;
        }
        uVar1 = *(undefined2 *)((longlong)puVar8 + lVar12 * 2);
        uVar3 = param_2[2];
        uVar4 = param_2[3];
        if (uVar3 < uVar4) {
          param_2[2] = uVar3 + 1;
          plVar9 = param_2;
          if (7 < uVar4) {
            plVar9 = (longlong *)*param_2;
          }
          *(undefined2 *)((longlong)plVar9 + uVar3 * 2) = uVar1;
          *(undefined2 *)((longlong)plVar9 + uVar3 * 2 + 2) = 0;
          uVar16 = extraout_XMM0_Da;
        }
        else {
          if (uVar3 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          uVar14 = uVar3 + 1 | 7;
          if (uVar14 < 0x7fffffffffffffff) {
            if (0x7ffffffffffffffe - (uVar4 >> 1) < uVar4) {
              uVar14 = 0x7ffffffffffffffe;
              uVar13 = 0x7fffffffffffffff;
            }
            else {
              uVar13 = (uVar4 >> 1) + uVar4;
              if (uVar14 < uVar13) {
                uVar14 = uVar13;
              }
              uVar13 = uVar14 + 1;
              if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
          }
          else {
            uVar14 = 0x7ffffffffffffffe;
            uVar13 = 0x7fffffffffffffff;
          }
          lVar10 = FUN_14001ae20(uVar13 * 2);
          param_2[2] = uVar3 + 1;
          param_2[3] = uVar14;
          lVar12 = uVar3 * 2;
          if (uVar4 < 8) {
            uVar16 = FUN_1405f3b80(lVar10,param_2,lVar12);
            *(undefined2 *)(lVar12 + lVar10) = uVar1;
            *(undefined2 *)(lVar12 + 2 + lVar10) = 0;
          }
          else {
            lVar5 = *param_2;
            FUN_1405f3b80(lVar10,lVar5,lVar12);
            *(undefined2 *)(lVar12 + lVar10) = uVar1;
            *(undefined2 *)(lVar12 + 2 + lVar10) = 0;
            uVar16 = FUN_14001b830(param_2,lVar5,uVar4);
          }
          *param_2 = lVar10;
        }
      }
      else {
        lVar12 = (longlong)iVar7 * 0x58;
        plVar9 = (longlong *)(lVar12 + DAT_140830d70);
        if (7 < *(ulonglong *)(lVar12 + 0x18 + DAT_140830d70)) {
          plVar9 = (longlong *)*plVar9;
        }
        uVar16 = FUN_1400225a0(param_2,plVar9,*(undefined8 *)(lVar12 + 0x10 + DAT_140830d70));
      }
    } while (iVar15 < iVar2);
  }
  return param_2;
}



/* 140197530  FUN_140197530  size=717 */

/* [analysis] engine; 717 bytes, 197 instrs, 37 branches; callers: 22, callees: 4 */

undefined8 * FUN_140197530(ulonglong param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong local_res8;
  undefined8 *local_res10;
  
  pcVar4 = DAT_140d8bef0;
  pcVar8 = &DAT_140d8bef8;
  if (DAT_140d8bef0 != (char *)0x0) {
    pcVar8 = DAT_140d8bef0;
  }
  DAT_140830d78 = DAT_140830d64;
  if (*pcVar8 != '\0') {
    DAT_140830d78 = DAT_140830d68;
  }
  pcVar8 = &DAT_140d8bef8;
  if (DAT_140d8bef0 != (char *)0x0) {
    pcVar8 = DAT_140d8bef0;
  }
  DAT_140830db8 = DAT_140830d98;
  if (*pcVar8 != '\0') {
    DAT_140830db8 = DAT_140830da0;
  }
  iVar2 = *(int *)(param_3 + 2);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_140022c20(param_2,(longlong)iVar2,pcVar4,pcVar8,1);
  local_res8 = local_res8 & 0xffffffff00000000;
  if (0 < iVar2) {
    puVar1 = param_3 + 3;
    uVar12 = 0;
    do {
      iVar10 = (int)uVar12;
      if (iVar10 < 1) {
LAB_140197611:
        bVar3 = false;
        uVar9 = *puVar1;
      }
      else {
        uVar9 = *puVar1;
        puVar7 = param_3;
        if (7 < uVar9) {
          puVar7 = (undefined8 *)*param_3;
        }
        if (*(short *)((longlong)puVar7 + (longlong)(iVar10 + -1) * 2) != 0x20) goto LAB_140197611;
        bVar3 = true;
      }
      puVar7 = param_3;
      if (7 < uVar9) {
        puVar7 = (undefined8 *)*param_3;
      }
      lVar14 = (longlong)iVar10 * 2;
      uVar13 = uVar12;
      if (*(short *)(lVar14 + (longlong)puVar7) == 0x20) goto LAB_140197739;
      puVar6 = param_3;
      if (7 < uVar9) {
        puVar6 = (undefined8 *)*param_3;
      }
      if (*(short *)(lVar14 + (longlong)puVar6) == 0x2f) goto LAB_140197739;
      iVar5 = FUN_140198080(puVar7,param_3,lVar14,&local_res8);
      if (iVar5 < 0) {
        uVar13 = local_res8 & 0xffffffff;
        goto LAB_140197739;
      }
      if (iVar5 < DAT_140830d64) {
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(short *)(*(longlong *)((longlong)iVar5 * 0x58 + 0x40 + DAT_140830d70) +
                           lVar14 * 2) != 0);
        FUN_1400225a0(param_2);
        uVar13 = local_res8 & 0xffffffff;
      }
      else {
        if (!bVar3) {
LAB_14019772b:
          uVar13 = uVar12 & 0xffffffff;
          local_res8 = CONCAT44(local_res8._4_4_,iVar10);
LAB_140197739:
          if (iVar2 <= (int)uVar13) {
            return param_2;
          }
          while( true ) {
            uVar12 = *puVar1;
            puVar7 = param_3;
            if (7 < uVar12) {
              puVar7 = (undefined8 *)*param_3;
            }
            iVar10 = (int)uVar13;
            if (*(short *)((longlong)iVar10 * 2 + (longlong)puVar7) == 0x20) break;
            puVar7 = param_3;
            if (7 < uVar12) {
              puVar7 = (undefined8 *)*param_3;
            }
            if (*(short *)((longlong)iVar10 * 2 + (longlong)puVar7) == 0x2f) break;
            puVar7 = param_3;
            if (7 < uVar12) {
              puVar7 = (undefined8 *)*param_3;
            }
            FUN_140024eb0(param_2,*(undefined2 *)((longlong)puVar7 + (longlong)iVar10 * 2));
            uVar11 = iVar10 + 1;
            uVar13 = (ulonglong)uVar11;
            local_res8 = CONCAT44(local_res8._4_4_,uVar11);
            if (iVar2 <= (int)uVar11) {
              return param_2;
            }
          }
          do {
            uVar12 = *puVar1;
            puVar7 = param_3;
            if (7 < uVar12) {
              puVar7 = (undefined8 *)*param_3;
            }
            iVar10 = (int)uVar13;
            if (*(short *)((longlong)iVar10 * 2 + (longlong)puVar7) != 0x20) {
              puVar7 = param_3;
              if (7 < uVar12) {
                puVar7 = (undefined8 *)*param_3;
              }
              if (*(short *)((longlong)iVar10 * 2 + (longlong)puVar7) != 0x2f) goto LAB_14019769c;
            }
            puVar7 = param_3;
            if (7 < uVar12) {
              puVar7 = (undefined8 *)*param_3;
            }
            FUN_140024eb0(param_2,*(undefined2 *)((longlong)puVar7 + (longlong)iVar10 * 2));
            uVar11 = iVar10 + 1;
            uVar13 = (ulonglong)uVar11;
            local_res8 = CONCAT44(local_res8._4_4_,uVar11);
            if (iVar2 <= (int)uVar11) {
              return param_2;
            }
          } while( true );
        }
        uVar13 = (ulonglong)(int)local_res8;
        if ((int)local_res8 < iVar2) {
          puVar7 = param_3;
          if (7 < *puVar1) {
            puVar7 = (undefined8 *)*param_3;
          }
          if (*(short *)(uVar13 * 2 + (longlong)puVar7) != 0x20) {
            puVar7 = param_3;
            if (7 < *puVar1) {
              puVar7 = (undefined8 *)*param_3;
            }
            if (*(short *)((longlong)puVar7 + uVar13 * 2) != 0x2f) goto LAB_14019772b;
          }
        }
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(short *)(*(longlong *)((longlong)iVar5 * 0x58 + 0x40 + DAT_140830d70) +
                           lVar14 * 2) != 0);
        FUN_1400225a0(param_2);
      }
LAB_14019769c:
      uVar12 = uVar13;
    } while ((int)uVar13 < iVar2);
  }
  return param_2;
}



/* 140197810  FUN_140197810  size=765 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 765 bytes, 188 instrs, 22 branches; api: FUN_14014aa00; callers: 2, callees:
   10 */

undefined8 FUN_140197810(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined1 auStackY_b8 [32];
  longlong local_80 [4];
  undefined8 ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  lVar6 = param_2[2];
  if (0x7ffffffffffffffeU - lVar6 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar9 = (undefined8 *)*param_2;
  }
  local_60 = (undefined8 ****)0x0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  uVar1 = lVar6 + 3;
  uVar5 = 7;
  ppppuVar3 = &local_60;
  if (7 < uVar1) {
    uVar5 = uVar1 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar4 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7ffffffffffffffe;
      uVar4 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 * 2);
    local_60 = ppppuVar3;
  }
  lVar6 = lVar6 * 2;
  local_50 = uVar1;
  uStack_48 = uVar5;
  FUN_1405f3b80(ppppuVar3,puVar9,lVar6);
  *(undefined4 *)(lVar6 + (longlong)ppppuVar3) = 0x6f004e;
  *(undefined2 *)(lVar6 + 4 + (longlong)ppppuVar3) = 0x6d;
  *(undefined2 *)((longlong)ppppuVar3 + uVar1 * 2) = 0;
  ppppuVar3 = &local_60;
  if (7 < uStack_48) {
    ppppuVar3 = local_60;
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  lVar6 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)((longlong)ppppuVar3 + lVar8 * 2) != 0);
  uVar10 = FUN_14001f2d0(local_80);
  iVar2 = FUN_140198580(uVar10,local_80);
  if (7 < (ulonglong)local_80[3]) {
    lVar8 = local_80[0];
    if ((0xfff < local_80[3] * 2 + 2U) &&
       (lVar8 = *(longlong *)(local_80[0] + -8), 0x1f < (local_80[0] - lVar8) - 8U))
    goto LAB_140197afc;
    thunk_FUN_14014aa00(lVar8);
  }
  if ((iVar2 < DAT_140830d68) || (DAT_140830d6c <= iVar2)) {
    if (param_3 != param_2) {
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140018ff0(param_3,param_2);
    }
    uVar7 = 0;
  }
  else {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(*(longlong *)((longlong)iVar2 * 0x58 + 0x40 + DAT_140830d70) + lVar6 * 2) !=
             0);
    FUN_14001f2d0(local_80);
    FUN_14001cba0(param_3,local_80);
    if (7 < (ulonglong)local_80[3]) {
      if ((0xfff < local_80[3] * 2 + 2U) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
LAB_140197afc:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar7 = 1;
  }
  if (7 < uStack_48) {
    if ((0xfff < uStack_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar7;
}



/* 140197b20  FUN_140197b20  size=826 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 826 bytes, 202 instrs, 25 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

undefined8 FUN_140197b20(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined1 auStackY_b8 [32];
  longlong local_80 [4];
  undefined8 ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  lVar6 = param_2[2];
  if (0x7ffffffffffffffeU - lVar6 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar9 = (undefined8 *)*param_2;
  }
  local_60 = (undefined8 ****)0x0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  uVar4 = lVar6 + 3;
  uVar5 = 7;
  ppppuVar2 = &local_60;
  if (7 < uVar4) {
    uVar5 = uVar4 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar3 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7ffffffffffffffe;
      uVar3 = 0x7fffffffffffffff;
    }
    ppppuVar2 = (undefined8 ****)FUN_14001ae20(uVar3 * 2);
    local_60 = ppppuVar2;
  }
  lVar6 = lVar6 * 2;
  local_50 = uVar4;
  uStack_48 = uVar5;
  FUN_1405f3b80(ppppuVar2,puVar9,lVar6);
  *(undefined4 *)(lVar6 + (longlong)ppppuVar2) = 0x6f004e;
  *(undefined2 *)(lVar6 + 4 + (longlong)ppppuVar2) = 0x6d;
  *(undefined2 *)((longlong)ppppuVar2 + uVar4 * 2) = 0;
  ppppuVar2 = &local_60;
  if (7 < uStack_48) {
    ppppuVar2 = local_60;
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  lVar6 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)((longlong)ppppuVar2 + lVar8 * 2) != 0);
  uVar10 = FUN_14001f2d0(local_80);
  iVar1 = FUN_140198580(uVar10,local_80);
  if (7 < (ulonglong)local_80[3]) {
    lVar8 = local_80[0];
    if ((0xfff < local_80[3] * 2 + 2U) &&
       (lVar8 = *(longlong *)(local_80[0] + -8), 0x1f < (local_80[0] - lVar8) - 8U))
    goto LAB_140197e49;
    thunk_FUN_14014aa00(lVar8);
  }
  if (((iVar1 < DAT_140830d68) || (DAT_140830d6c <= iVar1)) ||
     (lVar8 = *(longlong *)((longlong)iVar1 * 0x58 + 0x48 + DAT_140830d70), lVar8 == 0)) {
    if (param_3 != param_2) {
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140018ff0(param_3,param_2);
    }
    uVar7 = 0;
  }
  else {
    uVar4 = (lVar8 + -0x1407f045c >> 3) - 1;
    if (uVar4 < (ulonglong)(longlong)DAT_1407efea0) {
      lVar8 = *(longlong *)(DAT_1407f0454 + uVar4 * 8);
    }
    else {
      lVar8 = 0;
    }
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar8 + lVar6 * 2) != 0);
    FUN_14001f2d0(local_80);
    FUN_14001cba0(param_3,local_80);
    if (7 < (ulonglong)local_80[3]) {
      if ((0xfff < local_80[3] * 2 + 2U) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
LAB_140197e49:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar7 = 1;
  }
  if (7 < uStack_48) {
    if ((0xfff < uStack_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar7;
}



/* 140197e70  FUN_140197e70  size=513 */

/* [analysis] engine; 513 bytes, 123 instrs, 11 branches; callers: 1, callees: 1 */

int FUN_140197e70(undefined8 param_1,undefined8 *param_2,undefined8 param_3,int *param_4)

{
  wchar_t *_Str2;
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (param_2[2] == 0) {
    return -1;
  }
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar5 = 0;
  uVar6 = (ulonglong)(DAT_140830d78 - 1U);
  _Str2 = (wchar_t *)((longlong)param_2 + (longlong)*param_4 * 2);
  iVar1 = (int)(DAT_140830d78 - 1U) / 2;
  uVar7 = (ulonglong)iVar1;
  lVar4 = uVar7 * 4;
  lVar3 = DAT_140830d70 + (longlong)*(int *)(lVar4 + DAT_140830dc0) * 0x58;
  iVar2 = wcsncmp(*(wchar_t **)(lVar3 + 0x40),_Str2,(ulonglong)*(byte *)(lVar3 + 0x51));
  do {
    if (iVar2 == 0) {
      iVar1 = *(int *)(DAT_140830dc0 + (longlong)iVar1 * 4);
LAB_140197fa4:
      if (iVar1 != -1) {
        *param_4 = *param_4 + (uint)*(byte *)((longlong)iVar1 * 0x58 + 0x51 + DAT_140830d70);
      }
      return iVar1;
    }
    lVar4 = (longlong)*(int *)(lVar4 + DAT_140830dc0) * 0x58;
    iVar2 = wcsncmp(*(wchar_t **)(lVar4 + 0x40 + DAT_140830d70),_Str2,
                    (ulonglong)*(byte *)(lVar4 + 0x51 + DAT_140830d70));
    iVar1 = (int)uVar7;
    if (iVar2 < 1) {
      iVar1 = (int)uVar6;
      uVar5 = uVar7 & 0xffffffff;
    }
    uVar6 = (ulonglong)iVar1;
    iVar2 = (int)uVar5;
    if (iVar1 - iVar2 < 2) {
      lVar4 = (longlong)*(int *)(uVar6 * 4 + DAT_140830dc0) * 0x58;
      iVar1 = wcsncmp(*(wchar_t **)(lVar4 + 0x40 + DAT_140830d70),_Str2,
                      (ulonglong)*(byte *)(lVar4 + 0x51 + DAT_140830d70));
      if (iVar1 == 0) {
        iVar1 = *(int *)(uVar6 * 4 + DAT_140830dc0);
      }
      else {
        lVar4 = (longlong)*(int *)((longlong)iVar2 * 4 + DAT_140830dc0) * 0x58;
        iVar1 = wcsncmp(*(wchar_t **)(lVar4 + 0x40 + DAT_140830d70),_Str2,
                        (ulonglong)*(byte *)(lVar4 + 0x51 + DAT_140830d70));
        if (iVar1 != 0) {
          return -1;
        }
        iVar1 = *(int *)((longlong)iVar2 * 4 + DAT_140830dc0);
      }
      goto LAB_140197fa4;
    }
    iVar1 = (iVar2 + iVar1) / 2;
    uVar7 = (ulonglong)iVar1;
    lVar4 = uVar7 * 4;
    lVar3 = (longlong)*(int *)(lVar4 + DAT_140830dc0) * 0x58;
    iVar2 = wcsncmp(*(wchar_t **)(lVar3 + 0x40 + DAT_140830d70),_Str2,
                    (ulonglong)*(byte *)(lVar3 + 0x51 + DAT_140830d70));
  } while( true );
}



/* 140198080  FUN_140198080  size=441 */

/* [analysis] engine; 441 bytes, 111 instrs, 15 branches; callers: 1, callees: 1 */

int FUN_140198080(undefined8 param_1,undefined8 *param_2,undefined8 param_3,int *param_4)

{
  wchar_t *pwVar1;
  wchar_t *_Str2;
  longlong lVar2;
  int iVar3;
  wchar_t *pwVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  
  if (param_2[2] == 0) {
    return -1;
  }
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  iVar6 = 0;
  uVar7 = (ulonglong)(DAT_140830d78 - 1);
  _Str2 = (wchar_t *)((longlong)param_2 + (longlong)*param_4 * 2);
  do {
    iVar5 = (int)uVar7 + iVar6;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    iVar5 = iVar5 >> 1;
    lVar2 = (longlong)iVar5 * 4;
    pwVar4 = (wchar_t *)((longlong)*(int *)(lVar2 + DAT_140830db8) * 0x58 + DAT_140830d70);
    pwVar1 = pwVar4 + 0x28;
    if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    iVar3 = wcsncmp(pwVar4,_Str2,(ulonglong)(byte)*pwVar1);
    if (iVar3 == 0) {
      iVar6 = *(int *)(lVar2 + DAT_140830db8);
      goto LAB_1401981fe;
    }
    pwVar4 = (wchar_t *)((longlong)*(int *)(lVar2 + DAT_140830db8) * 0x58 + DAT_140830d70);
    pwVar1 = pwVar4 + 0x28;
    if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    iVar3 = wcsncmp(pwVar4,_Str2,(ulonglong)(byte)*pwVar1);
    if (iVar3 < 1) {
      iVar6 = iVar5;
      iVar5 = (int)uVar7;
    }
    uVar7 = (ulonglong)iVar5;
  } while (1 < iVar5 - iVar6);
  pwVar4 = (wchar_t *)((longlong)*(int *)(uVar7 * 4 + DAT_140830db8) * 0x58 + DAT_140830d70);
  pwVar1 = pwVar4 + 0x28;
  if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
    pwVar4 = *(wchar_t **)pwVar4;
  }
  iVar5 = wcsncmp(pwVar4,_Str2,(ulonglong)(byte)*pwVar1);
  if (iVar5 == 0) {
    iVar6 = *(int *)(uVar7 * 4 + DAT_140830db8);
  }
  else {
    pwVar4 = (wchar_t *)
             ((longlong)*(int *)((longlong)iVar6 * 4 + DAT_140830db8) * 0x58 + DAT_140830d70);
    pwVar1 = pwVar4 + 0x28;
    if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    iVar5 = wcsncmp(pwVar4,_Str2,(ulonglong)(byte)*pwVar1);
    if (iVar5 != 0) {
      return -1;
    }
    iVar6 = *(int *)((longlong)iVar6 * 4 + DAT_140830db8);
  }
LAB_1401981fe:
  if (iVar6 != -1) {
    *param_4 = *param_4 + (uint)*(byte *)((longlong)iVar6 * 0x58 + 0x50 + DAT_140830d70);
  }
  return iVar6;
}



/* 140198240  FUN_140198240  size=427 */

/* [analysis] engine; 427 bytes, 104 instrs, 8 branches; callers: 0, callees: 1 */

undefined4 FUN_140198240(undefined8 param_1,wchar_t *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar5 = 0;
  uVar6 = (ulonglong)(DAT_140830d78 - 1U);
  iVar1 = (int)(DAT_140830d78 - 1U) / 2;
  uVar7 = (ulonglong)iVar1;
  lVar4 = uVar7 * 4;
  lVar3 = DAT_140830d70 + (longlong)*(int *)(lVar4 + DAT_140830dc0) * 0x58;
  iVar2 = wcsncmp(*(wchar_t **)(lVar3 + 0x40),param_2,(ulonglong)*(byte *)(lVar3 + 0x51));
  while( true ) {
    if (iVar2 == 0) {
      return *(undefined4 *)(DAT_140830dc0 + (longlong)iVar1 * 4);
    }
    lVar4 = (longlong)*(int *)(lVar4 + DAT_140830dc0) * 0x58;
    iVar2 = wcsncmp(*(wchar_t **)(lVar4 + 0x40 + DAT_140830d70),param_2,
                    (ulonglong)*(byte *)(lVar4 + 0x51 + DAT_140830d70));
    iVar1 = (int)uVar7;
    if (iVar2 < 1) {
      iVar1 = (int)uVar6;
      uVar5 = uVar7 & 0xffffffff;
    }
    uVar6 = (ulonglong)iVar1;
    iVar2 = (int)uVar5;
    if (iVar1 - iVar2 < 2) break;
    iVar1 = (iVar2 + iVar1) / 2;
    uVar7 = (ulonglong)iVar1;
    lVar4 = uVar7 * 4;
    lVar3 = (longlong)*(int *)(lVar4 + DAT_140830dc0) * 0x58;
    iVar2 = wcsncmp(*(wchar_t **)(lVar3 + 0x40 + DAT_140830d70),param_2,
                    (ulonglong)*(byte *)(lVar3 + 0x51 + DAT_140830d70));
  }
  lVar4 = DAT_140830d70 + (longlong)*(int *)(uVar6 * 4 + DAT_140830dc0) * 0x58;
  iVar1 = wcsncmp(*(wchar_t **)(lVar4 + 0x40),param_2,(ulonglong)*(byte *)(lVar4 + 0x51));
  if (iVar1 == 0) {
    return *(undefined4 *)(uVar6 * 4 + DAT_140830dc0);
  }
  lVar4 = DAT_140830d70 + (longlong)*(int *)((longlong)iVar2 * 4 + DAT_140830dc0) * 0x58;
  iVar1 = wcsncmp(*(wchar_t **)(lVar4 + 0x40),param_2,(ulonglong)*(byte *)(lVar4 + 0x51));
  if (iVar1 == 0) {
    return *(undefined4 *)((longlong)iVar2 * 4 + DAT_140830dc0);
  }
  return 0xffffffff;
}



/* 140198400  FUN_140198400  size=363 */

/* [analysis] engine; 363 bytes, 89 instrs, 11 branches; callers: 0, callees: 1 */

undefined4 FUN_140198400(undefined8 param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  iVar3 = 0;
  uVar7 = (ulonglong)(DAT_140830d78 - 1);
  while( true ) {
    iVar5 = (int)uVar7 + iVar3;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    iVar5 = iVar5 >> 1;
    lVar6 = (longlong)iVar5 * 4;
    pwVar4 = (wchar_t *)((longlong)*(int *)(lVar6 + DAT_140830db8) * 0x58 + DAT_140830d70);
    pwVar1 = pwVar4 + 0x28;
    if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    iVar2 = wcsncmp(pwVar4,param_2,(ulonglong)(byte)*pwVar1);
    if (iVar2 == 0) break;
    pwVar4 = (wchar_t *)((longlong)*(int *)(lVar6 + DAT_140830db8) * 0x58 + DAT_140830d70);
    pwVar1 = pwVar4 + 0x28;
    if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    iVar2 = wcsncmp(pwVar4,param_2,(ulonglong)(byte)*pwVar1);
    if (iVar2 < 1) {
      iVar3 = iVar5;
      iVar5 = (int)uVar7;
    }
    uVar7 = (ulonglong)iVar5;
    if (iVar5 - iVar3 < 2) {
      lVar6 = uVar7 * 4;
      pwVar4 = (wchar_t *)((longlong)*(int *)(lVar6 + DAT_140830db8) * 0x58 + DAT_140830d70);
      pwVar1 = pwVar4 + 0x28;
      if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
        pwVar4 = *(wchar_t **)pwVar4;
      }
      iVar5 = wcsncmp(pwVar4,param_2,(ulonglong)(byte)*pwVar1);
      if (iVar5 != 0) {
        lVar6 = (longlong)iVar3 * 4;
        pwVar4 = (wchar_t *)((longlong)*(int *)(lVar6 + DAT_140830db8) * 0x58 + DAT_140830d70);
        pwVar1 = pwVar4 + 0x28;
        if (7 < *(ulonglong *)(pwVar4 + 0xc)) {
          pwVar4 = *(wchar_t **)pwVar4;
        }
        iVar3 = wcsncmp(pwVar4,param_2,(ulonglong)(byte)*pwVar1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
      }
      return *(undefined4 *)(lVar6 + DAT_140830db8);
    }
  }
  return *(undefined4 *)(lVar6 + DAT_140830db8);
}



/* 140198580  FUN_140198580  size=425 */

/* [analysis] engine; 425 bytes, 111 instrs, 20 branches; callers: 3, callees: 2 */

undefined4 FUN_140198580(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong lVar10;
  
  iVar6 = 0;
  iVar9 = DAT_140830d60 + -1;
  while( true ) {
    iVar4 = (iVar9 + iVar6) / 2;
    lVar10 = (longlong)iVar4 * 4;
    puVar7 = (undefined8 *)((longlong)*(int *)(lVar10 + DAT_140830d80) * 0x58 + DAT_140830d70);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 == param_2[2]) &&
       ((*plVar1 == 0 || (iVar5 = FUN_14001eda0(puVar7,puVar8), iVar5 == 0)))) break;
    cVar3 = FUN_140024d60(param_2,(longlong)*(int *)(lVar10 + DAT_140830d80) * 0x58 + DAT_140830d70)
    ;
    if (cVar3 == '\0') {
      iVar6 = iVar4;
    }
    else {
      iVar9 = iVar4;
    }
    if (iVar9 - iVar6 < 2) {
      lVar10 = (longlong)iVar9 * 4;
      puVar7 = (undefined8 *)((longlong)*(int *)(lVar10 + DAT_140830d80) * 0x58 + DAT_140830d70);
      puVar8 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar8 = (undefined8 *)*param_2;
      }
      plVar1 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if ((*plVar1 != param_2[2]) ||
         ((*plVar1 != 0 && (iVar9 = FUN_14001eda0(puVar7,puVar8), iVar9 != 0)))) {
        lVar10 = (longlong)iVar6 * 4;
        plVar1 = param_2 + 2;
        puVar8 = (undefined8 *)((longlong)*(int *)(lVar10 + DAT_140830d80) * 0x58 + DAT_140830d70);
        if (7 < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        plVar2 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if ((*plVar2 != *plVar1) ||
           ((*plVar2 != 0 && (iVar6 = FUN_14001eda0(puVar8,param_2), iVar6 != 0)))) {
          return 0xffffffff;
        }
      }
      return *(undefined4 *)(lVar10 + DAT_140830d80);
    }
  }
  return *(undefined4 *)(lVar10 + DAT_140830d80);
}



/* 140198730  FUN_140198730  size=441 */

/* [analysis] engine; 441 bytes, 115 instrs, 20 branches; callers: 1, callees: 2 */

undefined4 FUN_140198730(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong lVar10;
  
  iVar6 = 0;
  iVar9 = DAT_140830d60 + -1;
  while( true ) {
    iVar4 = (iVar9 + iVar6) / 2;
    lVar10 = (longlong)iVar4 * 4;
    puVar7 = (undefined8 *)
             (DAT_140830d70 + 0x20 + (longlong)*(int *)(lVar10 + DAT_140830d88) * 0x58);
    puVar8 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar8 = (undefined8 *)*param_2;
    }
    plVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if ((*plVar1 == param_2[2]) &&
       ((*plVar1 == 0 || (iVar5 = FUN_14001eda0(puVar7,puVar8), iVar5 == 0)))) break;
    cVar3 = FUN_140024d60(param_2,(longlong)*(int *)(lVar10 + DAT_140830d88) * 0x58 + 0x20 +
                                  DAT_140830d70);
    if (cVar3 == '\0') {
      iVar6 = iVar4;
    }
    else {
      iVar9 = iVar4;
    }
    if (iVar9 - iVar6 < 2) {
      lVar10 = (longlong)iVar9 * 4;
      puVar7 = (undefined8 *)
               ((longlong)*(int *)(lVar10 + DAT_140830d88) * 0x58 + 0x20 + DAT_140830d70);
      puVar8 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar8 = (undefined8 *)*param_2;
      }
      plVar1 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      if ((*plVar1 != param_2[2]) ||
         ((*plVar1 != 0 && (iVar9 = FUN_14001eda0(puVar7,puVar8), iVar9 != 0)))) {
        lVar10 = (longlong)iVar6 * 4;
        plVar1 = param_2 + 2;
        puVar8 = (undefined8 *)
                 ((longlong)*(int *)(lVar10 + DAT_140830d88) * 0x58 + 0x20 + DAT_140830d70);
        if (7 < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        plVar2 = puVar8 + 2;
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if ((*plVar2 != *plVar1) ||
           ((*plVar2 != 0 && (iVar6 = FUN_14001eda0(puVar8,param_2), iVar6 != 0)))) {
          return 0xffffffff;
        }
      }
      return *(undefined4 *)(lVar10 + DAT_140830d88);
    }
  }
  return *(undefined4 *)(lVar10 + DAT_140830d88);
}



/* 1401988f0  FUN_1401988f0  size=434 */

/* [analysis] engine; 434 bytes, 125 instrs, 18 branches; callers: 4, callees: 0 */

void FUN_1401988f0(undefined8 param_1,longlong param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar12 = (ulonglong)param_3;
  lVar11 = DAT_140830d70;
  uVar13 = uVar12;
  do {
    iVar3 = (int)uVar13 + param_4;
    uVar8 = uVar13 & 0xffffffff;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    lVar2 = *(longlong *)
             ((longlong)*(int *)(param_2 + (longlong)(iVar3 >> 1) * 4) * 0x58 + 0x40 + lVar11);
    lVar10 = (longlong)param_4;
    iVar3 = param_4;
    do {
      uVar7 = (uint)uVar8;
      puVar4 = *(ushort **)((longlong)*(int *)(param_2 + uVar12 * 4) * 0x58 + 0x40 + lVar11);
      lVar9 = lVar2 - (longlong)puVar4;
      do {
        uVar5 = (uint)*(ushort *)((longlong)puVar4 + lVar9);
        iVar6 = *puVar4 - uVar5;
        if (*puVar4 != uVar5) break;
        puVar4 = puVar4 + 1;
      } while (uVar5 != 0);
joined_r0x000140198979:
      if (iVar6 < 0) {
        lVar9 = uVar12 * 4;
        uVar12 = uVar12 + 1;
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        puVar4 = *(ushort **)((longlong)*(int *)(param_2 + 4 + lVar9) * 0x58 + 0x40 + lVar11);
        lVar9 = lVar2 - (longlong)puVar4;
        do {
          uVar5 = (uint)*(ushort *)((longlong)puVar4 + lVar9);
          iVar6 = *puVar4 - uVar5;
          if (*puVar4 != uVar5) break;
          puVar4 = puVar4 + 1;
        } while (uVar5 != 0);
        goto joined_r0x000140198979;
      }
      puVar4 = *(ushort **)((longlong)*(int *)(param_2 + lVar10 * 4) * 0x58 + 0x40 + lVar11);
      lVar9 = lVar2 - (longlong)puVar4;
      do {
        uVar5 = (uint)*(ushort *)((longlong)puVar4 + lVar9);
        iVar6 = *puVar4 - uVar5;
        if (*puVar4 != uVar5) break;
        puVar4 = puVar4 + 1;
      } while (uVar5 != 0);
joined_r0x0001401989e6:
      if (0 < iVar6) {
        lVar9 = lVar10 * 4;
        lVar10 = lVar10 + -1;
        iVar3 = iVar3 + -1;
        puVar4 = *(ushort **)((longlong)*(int *)(param_2 + -4 + lVar9) * 0x58 + 0x40 + lVar11);
        lVar9 = lVar2 - (longlong)puVar4;
        do {
          uVar5 = (uint)*(ushort *)((longlong)puVar4 + lVar9);
          iVar6 = *puVar4 - uVar5;
          if (*puVar4 != uVar5) break;
          puVar4 = puVar4 + 1;
        } while (uVar5 != 0);
        goto joined_r0x0001401989e6;
      }
      if (lVar10 < (longlong)uVar12) break;
      uVar1 = *(undefined4 *)(param_2 + uVar12 * 4);
      uVar7 = uVar7 + 1;
      uVar8 = (ulonglong)uVar7;
      iVar3 = iVar3 + -1;
      *(undefined4 *)(param_2 + uVar12 * 4) = *(undefined4 *)(param_2 + lVar10 * 4);
      uVar12 = uVar12 + 1;
      *(undefined4 *)(param_2 + lVar10 * 4) = uVar1;
      lVar10 = lVar10 + -1;
      lVar11 = DAT_140830d70;
    } while ((longlong)uVar12 <= lVar10);
    if ((int)uVar13 < iVar3) {
      FUN_1401988f0(&DAT_140830d60,param_2,uVar13 & 0xffffffff,iVar3);
      lVar11 = DAT_140830d70;
    }
    if (param_4 <= (int)uVar7) {
      return;
    }
    uVar13 = (ulonglong)uVar7;
  } while( true );
}



/* 140198ab0  FUN_140198ab0  size=556 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 556 bytes, 159 instrs, 19 branches; api: FUN_14014aa00; callers: 3, callees: 4
    */

void FUN_140198ab0(undefined8 param_1,longlong param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  lVar9 = (longlong)param_4;
  lVar7 = (longlong)param_3;
  FUN_14001a040(local_60,DAT_140830d70 + 0x20 +
                         (longlong)*(int *)(param_2 + (longlong)((param_3 + param_4) / 2) * 4) *
                         0x58);
  iVar11 = param_4;
  iVar10 = param_3;
  do {
    while( true ) {
      uVar3 = local_50;
      puVar5 = (undefined8 *)((longlong)*(int *)(param_2 + lVar7 * 4) * 0x58 + DAT_140830d70 + 0x20)
      ;
      ppppuVar6 = local_60;
      if (7 < local_48) {
        ppppuVar6 = local_60[0];
      }
      uVar2 = puVar5[2];
      if (7 < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      uVar8 = uVar2;
      if (local_50 < uVar2) {
        uVar8 = local_50;
      }
      uVar4 = FUN_14001eda0(puVar5,ppppuVar6,uVar8);
      if (uVar4 == 0) {
        if (uVar2 < uVar3) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar3 < uVar2);
        }
      }
      if (-1 < (int)uVar4) break;
      iVar10 = iVar10 + 1;
      lVar7 = lVar7 + 1;
    }
    while( true ) {
      uVar2 = local_50;
      puVar5 = (undefined8 *)(DAT_140830d70 + 0x20 + (longlong)*(int *)(param_2 + lVar9 * 4) * 0x58)
      ;
      uVar3 = puVar5[2];
      if (7 < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      ppppuVar6 = local_60;
      if (7 < local_48) {
        ppppuVar6 = local_60[0];
      }
      uVar8 = local_50;
      if (uVar3 < local_50) {
        uVar8 = uVar3;
      }
      uVar4 = FUN_14001eda0(ppppuVar6,puVar5,uVar8);
      if (uVar4 == 0) {
        if (uVar2 < uVar3) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar3 < uVar2);
        }
      }
      if (-1 < (int)uVar4) break;
      iVar11 = iVar11 + -1;
      lVar9 = lVar9 + -1;
    }
    if (lVar9 < lVar7) break;
    uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
    *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar9 * 4);
    *(undefined4 *)(param_2 + lVar9 * 4) = uVar1;
    iVar10 = iVar10 + 1;
    lVar7 = lVar7 + 1;
    iVar11 = iVar11 + -1;
    lVar9 = lVar9 + -1;
  } while (lVar7 <= lVar9);
  if (param_3 < iVar11) {
    FUN_140198ab0(&DAT_140830d60,param_2);
  }
  if (iVar10 < param_4) {
    FUN_140198ab0(&DAT_140830d60,param_2);
  }
  if (7 < local_48) {
    if (0xfff < local_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140198cf0  FUN_140198cf0  size=542 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 542 bytes, 154 instrs, 19 branches; api: FUN_14014aa00; callers: 5, callees: 4
    */

void FUN_140198cf0(undefined8 param_1,longlong param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60 [2];
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  lVar9 = (longlong)param_4;
  lVar7 = (longlong)param_3;
  FUN_14001a040(local_60,(longlong)*(int *)(param_2 + (longlong)((param_3 + param_4) / 2) * 4) *
                         0x58 + DAT_140830d70);
  iVar11 = param_4;
  iVar10 = param_3;
  do {
    while( true ) {
      uVar3 = local_50;
      puVar5 = (undefined8 *)((longlong)*(int *)(param_2 + lVar7 * 4) * 0x58 + DAT_140830d70);
      ppppuVar6 = local_60;
      if (7 < local_48) {
        ppppuVar6 = local_60[0];
      }
      uVar2 = puVar5[2];
      if (7 < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      uVar8 = uVar2;
      if (local_50 < uVar2) {
        uVar8 = local_50;
      }
      uVar4 = FUN_14001eda0(puVar5,ppppuVar6,uVar8);
      if (uVar4 == 0) {
        if (uVar2 < uVar3) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar3 < uVar2);
        }
      }
      if (-1 < (int)uVar4) break;
      iVar10 = iVar10 + 1;
      lVar7 = lVar7 + 1;
    }
    while( true ) {
      uVar2 = local_50;
      puVar5 = (undefined8 *)((longlong)*(int *)(param_2 + lVar9 * 4) * 0x58 + DAT_140830d70);
      uVar3 = puVar5[2];
      if (7 < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      ppppuVar6 = local_60;
      if (7 < local_48) {
        ppppuVar6 = local_60[0];
      }
      uVar8 = local_50;
      if (uVar3 < local_50) {
        uVar8 = uVar3;
      }
      uVar4 = FUN_14001eda0(ppppuVar6,puVar5,uVar8);
      if (uVar4 == 0) {
        if (uVar2 < uVar3) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar3 < uVar2);
        }
      }
      if (-1 < (int)uVar4) break;
      iVar11 = iVar11 + -1;
      lVar9 = lVar9 + -1;
    }
    if (lVar9 < lVar7) break;
    uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
    *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar9 * 4);
    *(undefined4 *)(param_2 + lVar9 * 4) = uVar1;
    iVar10 = iVar10 + 1;
    lVar7 = lVar7 + 1;
    iVar11 = iVar11 + -1;
    lVar9 = lVar9 + -1;
  } while (lVar7 <= lVar9);
  if (param_3 < iVar11) {
    FUN_140198cf0(&DAT_140830d60,param_2);
  }
  if (iVar10 < param_4) {
    FUN_140198cf0(&DAT_140830d60,param_2);
  }
  if (7 < local_48) {
    if (0xfff < local_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140198f20  FUN_140198f20  size=178 */

/* [analysis] engine; 178 bytes, 50 instrs, 8 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_140198f20(undefined4 *param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 4);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x58,*p_Var1,FUN_140024d40);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x58 + 8);
  }
  if (*(longlong *)(param_1 + 10) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0xe) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0xc) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x12) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    thunk_FUN_14014aa00();
  }
  *param_1 = 0;
  return;
}



/* 140198fe0  FUN_140198fe0  size=9318 */

/* [analysis] engine; 9318 bytes, 1467 instrs, 18 branches; text: "DELB" "OMEB" "AMIN" "ASEC"
   "ASECD" "YEAR"; callers: 2, callees: 9 */

undefined8 FUN_140198fe0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  undefined8 *puVar16;
  
  iVar15 = 0;
  if (DAT_140830d60 == 0) {
    DAT_140830d60 = 0xfb;
    puVar8 = (undefined8 *)FUN_1400ca748(0x5650,&PTR_14062d8a0);
    if (puVar8 == (undefined8 *)0x0) {
      puVar16 = (undefined8 *)0x0;
    }
    else {
      puVar16 = puVar8 + 1;
      *puVar8 = 0xfb;
      _eh_vector_constructor_iterator_(puVar16,0x58,0xfb,FUN_140024d10,FUN_140024d40);
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)DAT_140830d60;
    uVar9 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    DAT_140830d70 = puVar16;
    DAT_140830d88 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (longlong)DAT_140830d60;
    uVar9 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    DAT_140830d80 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)DAT_140830d60;
    uVar9 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    DAT_140830d90 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
  }
  if ((((DAT_140830d70 != (undefined8 *)0x0) && (DAT_140830d88 != 0)) && (DAT_140830d80 != 0)) &&
     (DAT_140830d90 != 0)) {
    FUN_14019b680(DAT_140830d70,&DAT_140684478,&DAT_1406741e0);
    FUN_14019b680(DAT_140830d70 + 0xb,&DAT_140684480,&DAT_1406741ea);
    FUN_14019b680(DAT_140830d70 + 0x16,&DAT_140684488,&DAT_1406741f4);
    FUN_14019b680(DAT_140830d70 + 0x21,&DAT_140684490,&DAT_1406741fe);
    FUN_14019b680(DAT_140830d70 + 0x2c,&DAT_140684498,&DAT_140674208);
    FUN_14019b680(DAT_140830d70 + 0x37,&DAT_1406844a0,&DAT_140674212);
    FUN_14019b680(DAT_140830d70 + 0x42,&DAT_1406844a8,&DAT_14067421c);
    FUN_14019b680(DAT_140830d70 + 0x4d,&DAT_1406844b0,&DAT_140674226);
    FUN_14019b680(DAT_140830d70 + 0x58,&DAT_1406844b8,&DAT_140674230);
    FUN_14019b680(DAT_140830d70 + 99,&DAT_1406844c0,&DAT_14067423a);
    FUN_14019b680(DAT_140830d70 + 0x6e,&DAT_1406844c8,&DAT_140674244);
    FUN_14019b680(DAT_140830d70 + 0x79,&DAT_1406844d0,&DAT_14067424e);
    FUN_14019b680(DAT_140830d70 + 0x84,&DAT_1406844d8,&DAT_140674258);
    FUN_14019b680(DAT_140830d70 + 0x8f,&DAT_1406844e0,&DAT_140674262);
    FUN_14019b680(DAT_140830d70 + 0x9a,&DAT_1406844e8,&DAT_14067426c);
    FUN_14019b680(DAT_140830d70 + 0xa5,&DAT_1406844f0,&DAT_140674276);
    FUN_14019b680(DAT_140830d70 + 0xb0,&DAT_1406844f8,&DAT_140674280);
    FUN_14019b680(DAT_140830d70 + 0xbb,&DAT_140684500,&DAT_14067428a);
    FUN_14019b680(DAT_140830d70 + 0xc6,&DAT_140684508,&DAT_140674294);
    FUN_14019b680(DAT_140830d70 + 0xd1,&DAT_140684510,&DAT_14067429e);
    FUN_14019b680(DAT_140830d70 + 0xdc,&DAT_140684518,&DAT_1406742a8);
    FUN_14019b680(DAT_140830d70 + 0xe7,&DAT_140684520,&DAT_1406742b2);
    FUN_14019b680(DAT_140830d70 + 0xf2,&DAT_140684528,&DAT_1406742bc);
    FUN_14019b680(DAT_140830d70 + 0xfd,&DAT_140684530,&DAT_1406742c6);
    FUN_14019b680(DAT_140830d70 + 0x108,L"DELB",&DAT_1406742d0);
    FUN_14019b680(DAT_140830d70 + 0x113,L"OMEB",&DAT_1406742da);
    FUN_14019b680(DAT_140830d70 + 0x11e,&DAT_140684558,&DAT_1406743a2);
    FUN_14019b680(DAT_140830d70 + 0x129,L"AMIN",&DAT_1406743ac);
    FUN_14019b680(DAT_140830d70 + 0x134,L"ASEC",&DAT_1406743b6);
    FUN_14019b680(DAT_140830d70 + 0x13f,L"ASECD",&DAT_1406743c0);
    FUN_14019b680(DAT_140830d70 + 0x14a,L"YEAR",&DAT_1406743ca);
    FUN_14019b680(DAT_140830d70 + 0x155,&DAT_1406845a0,&DAT_1406743d4);
    FUN_14019b680(DAT_140830d70 + 0x160,L"HOUR",&DAT_1406743de);
    FUN_14019b680(DAT_140830d70 + 0x16b,&DAT_1406845b8,&DAT_1406743e8);
    FUN_14019b680(DAT_140830d70 + 0x176,&DAT_1406845c0,&DAT_1406743f2);
    FUN_14019b680(DAT_140830d70 + 0x181,L"MIND",&DAT_1406743fc);
    FUN_14019b680(DAT_140830d70 + 0x18c,L"SECD",&DAT_140674406);
    FUN_14019b680(DAT_140830d70 + 0x197,&DAT_1406845e8,&DAT_1406742e4);
    FUN_14019b680(DAT_140830d70 + 0x1a2,L"MERCURY",&DAT_1406742ee);
    FUN_14019b680(DAT_140830d70 + 0x1ad,L"VENUS",&DAT_1406742f8);
    FUN_14019b680(DAT_140830d70 + 0x1b8,L"EARTH",&DAT_140674302);
    FUN_14019b680(DAT_140830d70 + 0x1c3,L"EARTH2",&DAT_14067430c);
    FUN_14019b680(DAT_140830d70 + 0x1ce,L"MARS",&DAT_140674316);
    FUN_14019b680(DAT_140830d70 + 0x1d9,L"JUPITER",&DAT_140674320);
    FUN_14019b680(DAT_140830d70 + 0x1e4,L"SATURN",&DAT_14067432a);
    FUN_14019b680(DAT_140830d70 + 0x1ef,L"URANUS",&DAT_140674334);
    FUN_14019b680(DAT_140830d70 + 0x1fa,L"NEPTUNE",&DAT_14067433e);
    FUN_14019b680(DAT_140830d70 + 0x205,L"PLUTO",&DAT_140674348);
    FUN_14019b680(DAT_140830d70 + 0x210,L"MOON",&DAT_140674352);
    FUN_14019b680(DAT_140830d70 + 0x21b,&DAT_1406846a0,&DAT_1406743e8);
    FUN_14019b680(DAT_140830d70 + 0x226,L"MAGD",&DAT_1406743fc);
    FUN_14019b680(DAT_140830d70 + 0x231,&DAT_1406846b4,&DAT_14067435c);
    FUN_14019b680(DAT_140830d70 + 0x23c,&DAT_1406846c0,&DAT_140674366);
    FUN_14019b680(DAT_140830d70 + 0x247,&DAT_1406846c8,&DAT_140674370);
    FUN_14019b680(DAT_140830d70 + 0x252,&DAT_1406846d0,&DAT_14067437a);
    FUN_14019b680(DAT_140830d70 + 0x25d,L"DOWN",&DAT_140674384);
    FUN_14019b680(DAT_140830d70 + 0x268,L"LEFT",&DAT_14067438e);
    FUN_14019b680(DAT_140830d70 + 0x273,L"RIGHT",&DAT_140674398);
    FUN_14019b680(DAT_140830d70 + 0x27e,L"COPYRIGHT",&DAT_14067449c);
    DAT_140830d64 = 0x3b;
    FUN_14019b4b0(DAT_140830d70 + 0x289,&DAT_140684720,&DAT_1407f178c);
    FUN_14019b4b0(DAT_140830d70 + 0x294,&DAT_140684728,&DAT_1407f1794);
    FUN_14019b4b0(DAT_140830d70 + 0x29f,&DAT_140684730,&DAT_1407f179c);
    FUN_14019b4b0(DAT_140830d70 + 0x2aa,&DAT_140684738,&DAT_1407f17a4);
    FUN_14019b4b0(DAT_140830d70 + 0x2b5,&DAT_140684740,&DAT_1407f17ac);
    FUN_14019b4b0(DAT_140830d70 + 0x2c0,&DAT_140684748,&DAT_1407f17b4);
    FUN_14019b4b0(DAT_140830d70 + 0x2cb,&DAT_140684750,&DAT_1407f17bc);
    FUN_14019b4b0(DAT_140830d70 + 0x2d6,&DAT_140684758,&DAT_1407f17c4);
    FUN_14019b4b0(DAT_140830d70 + 0x2e1,&DAT_140684760,&DAT_1407f17cc);
    FUN_14019b4b0(DAT_140830d70 + 0x2ec,&DAT_140684768,&DAT_1407f17d4);
    FUN_14019b4b0(DAT_140830d70 + 0x2f7,&DAT_140684770,&DAT_1407f17dc);
    FUN_14019b4b0(DAT_140830d70 + 0x302,&DAT_140684778,&DAT_1407f17e4);
    FUN_14019b4b0(DAT_140830d70 + 0x30d,&DAT_140684780,&DAT_1407f17ec);
    FUN_14019b4b0(DAT_140830d70 + 0x318,&DAT_140684788,&DAT_1407f17f4);
    FUN_14019b4b0(DAT_140830d70 + 0x323,&DAT_140684790,&DAT_1407f17fc);
    FUN_14019b4b0(DAT_140830d70 + 0x32e,&DAT_140684798,&DAT_1407f1804);
    FUN_14019b4b0(DAT_140830d70 + 0x339,&DAT_1406847a0,&DAT_1407f180c);
    FUN_14019b4b0(DAT_140830d70 + 0x344,&DAT_1406847a8,&DAT_1407f1814);
    FUN_14019b4b0(DAT_140830d70 + 0x34f,&DAT_1406847b0,&DAT_1407f181c);
    FUN_14019b4b0(DAT_140830d70 + 0x35a,&DAT_1406847b8,&DAT_1407f1824);
    FUN_14019b4b0(DAT_140830d70 + 0x365,&DAT_1406847c0,&DAT_1407f182c);
    FUN_14019b4b0(DAT_140830d70 + 0x370,&DAT_1406847c8,&DAT_1407f1834);
    FUN_14019b4b0(DAT_140830d70 + 0x37b,&DAT_1406847d0,&DAT_1407f183c);
    FUN_14019b4b0(DAT_140830d70 + 0x386,&DAT_1406847d8,&DAT_1407f1844);
    FUN_14019b4b0(DAT_140830d70 + 0x391,&DAT_1406847e0,&DAT_1407f184c);
    FUN_14019b4b0(DAT_140830d70 + 0x39c,&DAT_1406847e8,&DAT_1407f1854);
    FUN_14019b4b0(DAT_140830d70 + 0x3a7,&DAT_1406847f0,&DAT_1407f185c);
    FUN_14019b4b0(DAT_140830d70 + 0x3b2,&DAT_1406847f8,&DAT_1407f1864);
    FUN_14019b4b0(DAT_140830d70 + 0x3bd,&DAT_140684800,&DAT_1407f186c);
    FUN_14019b4b0(DAT_140830d70 + 0x3c8,&DAT_140684808,&DAT_1407f1874);
    FUN_14019b4b0(DAT_140830d70 + 0x3d3,&DAT_140684810,&DAT_1407f187c);
    FUN_14019b4b0(DAT_140830d70 + 0x3de,&DAT_140684818,&DAT_1407f1884);
    FUN_14019b4b0(DAT_140830d70 + 0x3e9,&DAT_140684820,&DAT_1407f188c);
    FUN_14019b4b0(DAT_140830d70 + 0x3f4,&DAT_140684828,&DAT_1407f1894);
    FUN_14019b4b0(DAT_140830d70 + 0x3ff,&DAT_140684830,&DAT_1407f189c);
    FUN_14019b4b0(DAT_140830d70 + 0x40a,&DAT_140684838,&DAT_1407f18a4);
    FUN_14019b4b0(DAT_140830d70 + 0x415,&DAT_140684840,&DAT_1407f18ac);
    FUN_14019b4b0(DAT_140830d70 + 0x420,&DAT_140684848,&DAT_1407f18b4);
    FUN_14019b4b0(DAT_140830d70 + 0x42b,&DAT_140684850,&DAT_1407f18bc);
    FUN_14019b4b0(DAT_140830d70 + 0x436,&DAT_140684858,&DAT_1407f18c4);
    FUN_14019b4b0(DAT_140830d70 + 0x441,&DAT_140684860,&DAT_1407f18cc);
    FUN_14019b4b0(DAT_140830d70 + 0x44c,&DAT_140684868,&DAT_1407f18d4);
    FUN_14019b4b0(DAT_140830d70 + 0x457,&DAT_140684870,&DAT_1407f18dc);
    FUN_14019b4b0(DAT_140830d70 + 0x462,&DAT_140684878,&DAT_1407f18e4);
    FUN_14019b4b0(DAT_140830d70 + 0x46d,&DAT_140684880,&DAT_1407f18ec);
    FUN_14019b4b0(DAT_140830d70 + 0x478,&DAT_140684888,&DAT_1407f18f4);
    FUN_14019b4b0(DAT_140830d70 + 0x483,&DAT_140684890,&DAT_1407f18fc);
    FUN_14019b4b0(DAT_140830d70 + 0x48e,&DAT_140684898,&DAT_1407f1904);
    FUN_14019b4b0(DAT_140830d70 + 0x499,&DAT_1406848a0,&DAT_1407f190c);
    FUN_14019b4b0(DAT_140830d70 + 0x4a4,&DAT_1406848a8,&DAT_1407f1914);
    FUN_14019b4b0(DAT_140830d70 + 0x4af,&DAT_1406848b0,&DAT_1407f191c);
    FUN_14019b4b0(DAT_140830d70 + 0x4ba,&DAT_1406848b8,&DAT_1407f1924);
    FUN_14019b4b0(DAT_140830d70 + 0x4c5,&DAT_1406848c0,&DAT_1407f192c);
    FUN_14019b4b0(DAT_140830d70 + 0x4d0,&DAT_1406848c8,&DAT_1407f1934);
    FUN_14019b4b0(DAT_140830d70 + 0x4db,&DAT_1406848d0,&DAT_1407f193c);
    FUN_14019b4b0(DAT_140830d70 + 0x4e6,&DAT_1406848d8,&DAT_1407f1944);
    FUN_14019b4b0(DAT_140830d70 + 0x4f1,&DAT_1406848e0,&DAT_1407f194c);
    FUN_14019b4b0(DAT_140830d70 + 0x4fc,&DAT_1406848e8,&DAT_1407f1954);
    FUN_14019b4b0(DAT_140830d70 + 0x507,&DAT_1406848f0,&DAT_1407f195c);
    FUN_14019b4b0(DAT_140830d70 + 0x512,&DAT_1406848f8,&DAT_1407f1964);
    FUN_14019b4b0(DAT_140830d70 + 0x51d,&DAT_140684900,&DAT_1407f196c);
    FUN_14019b4b0(DAT_140830d70 + 0x528,&DAT_140684908,&DAT_1407f1974);
    FUN_14019b4b0(DAT_140830d70 + 0x533,&DAT_140684910,&DAT_1407f197c);
    FUN_14019b4b0(DAT_140830d70 + 0x53e,&DAT_140684918,&DAT_1407f1984);
    FUN_14019b4b0(DAT_140830d70 + 0x549,&DAT_140684920,&DAT_1407f198c);
    FUN_14019b4b0(DAT_140830d70 + 0x554,&DAT_140684928,&DAT_1407f1994);
    FUN_14019b4b0(DAT_140830d70 + 0x55f,&DAT_140684930,&DAT_1407f199c);
    FUN_14019b4b0(DAT_140830d70 + 0x56a,&DAT_140684938,&DAT_1407f19a4);
    FUN_14019b4b0(DAT_140830d70 + 0x575,&DAT_140684940,&DAT_1407f19ac);
    FUN_14019b4b0(DAT_140830d70 + 0x580,&DAT_140684948,&DAT_1407f19b4);
    FUN_14019b4b0(DAT_140830d70 + 0x58b,&DAT_140684950,&DAT_1407f19bc);
    FUN_14019b4b0(DAT_140830d70 + 0x596,&DAT_140684958,&DAT_1407f19c4);
    FUN_14019b4b0(DAT_140830d70 + 0x5a1,&DAT_140684960,&DAT_1407f19cc);
    FUN_14019b4b0(DAT_140830d70 + 0x5ac,&DAT_140684968,&DAT_1407f19d4);
    FUN_14019b4b0(DAT_140830d70 + 0x5b7,&DAT_140684970,&DAT_1407f19dc);
    FUN_14019b4b0(DAT_140830d70 + 0x5c2,&DAT_140684978,&DAT_1407f19e4);
    FUN_14019b4b0(DAT_140830d70 + 0x5cd,&DAT_140684980,&DAT_1407f19ec);
    FUN_14019b4b0(DAT_140830d70 + 0x5d8,&DAT_140684988,&DAT_1407f19f4);
    FUN_14019b4b0(DAT_140830d70 + 0x5e3,&DAT_140684990,&DAT_1407f19fc);
    FUN_14019b4b0(DAT_140830d70 + 0x5ee,&DAT_140684998,&DAT_1407f1a04);
    FUN_14019b4b0(DAT_140830d70 + 0x5f9,&DAT_1406849a0,&DAT_1407f1a0c);
    FUN_14019b4b0(DAT_140830d70 + 0x604,&DAT_1406849a8,&DAT_1407f1a14);
    FUN_14019b4b0(DAT_140830d70 + 0x60f,&DAT_1406849b0,&DAT_1407f1a1c);
    FUN_14019b4b0(DAT_140830d70 + 0x61a,&DAT_1406849b8,&DAT_1407f1a24);
    FUN_14019b4b0(DAT_140830d70 + 0x625,&DAT_1406849c0,&DAT_1407f1a2c);
    FUN_14019b4b0(DAT_140830d70 + 0x630,&DAT_1406849c8,&DAT_1407f1a34);
    FUN_14019b4b0(DAT_140830d70 + 0x63b,&DAT_1406849d0,&DAT_1407f1a3c);
    FUN_14019b4b0(DAT_140830d70 + 0x646,&DAT_1406849d8,&DAT_1407f1a44);
    DAT_140830d68 = 0x93;
    FUN_14019b4b0(DAT_140830d70 + 0x651,L"AndNom",&DAT_1407f14bc);
    FUN_14019b4b0(DAT_140830d70 + 0x65c,L"AntNom",&DAT_1407f14c4);
    FUN_14019b4b0(DAT_140830d70 + 0x667,L"ApsNom",&DAT_1407f14cc);
    FUN_14019b4b0(DAT_140830d70 + 0x672,L"AqrNom",&DAT_1407f14d4);
    FUN_14019b4b0(DAT_140830d70 + 0x67d,L"AqlNom",&DAT_1407f14dc);
    FUN_14019b4b0(DAT_140830d70 + 0x688,L"AraNom",&DAT_1407f14e4);
    FUN_14019b4b0(DAT_140830d70 + 0x693,L"AriNom",&DAT_1407f14ec);
    FUN_14019b4b0(DAT_140830d70 + 0x69e,L"AurNom",&DAT_1407f14f4);
    FUN_14019b4b0(DAT_140830d70 + 0x6a9,L"BooNom",&DAT_1407f14fc);
    FUN_14019b4b0(DAT_140830d70 + 0x6b4,L"CaeNom",&DAT_1407f1504);
    FUN_14019b4b0(DAT_140830d70 + 0x6bf,L"CamNom",&DAT_1407f150c);
    FUN_14019b4b0(DAT_140830d70 + 0x6ca,L"CncNom",&DAT_1407f1514);
    FUN_14019b4b0(DAT_140830d70 + 0x6d5,L"CVnNom",&DAT_1407f151c);
    FUN_14019b4b0(DAT_140830d70 + 0x6e0,L"CMaNom",&DAT_1407f1524);
    FUN_14019b4b0(DAT_140830d70 + 0x6eb,L"CMiNom",&DAT_1407f152c);
    FUN_14019b4b0(DAT_140830d70 + 0x6f6,L"CapNom",&DAT_1407f1534);
    FUN_14019b4b0(DAT_140830d70 + 0x701,L"CarNom",&DAT_1407f153c);
    FUN_14019b4b0(DAT_140830d70 + 0x70c,L"CasNom",&DAT_1407f1544);
    FUN_14019b4b0(DAT_140830d70 + 0x717,L"CenNom",&DAT_1407f154c);
    FUN_14019b4b0(DAT_140830d70 + 0x722,L"CepNom",&DAT_1407f1554);
    FUN_14019b4b0(DAT_140830d70 + 0x72d,L"CetNom",&DAT_1407f155c);
    FUN_14019b4b0(DAT_140830d70 + 0x738,L"ChaNom",&DAT_1407f1564);
    FUN_14019b4b0(DAT_140830d70 + 0x743,L"CirNom",&DAT_1407f156c);
    FUN_14019b4b0(DAT_140830d70 + 0x74e,L"ColNom",&DAT_1407f1574);
    FUN_14019b4b0(DAT_140830d70 + 0x759,L"ComNom",&DAT_1407f157c);
    FUN_14019b4b0(DAT_140830d70 + 0x764,L"CrANom",&DAT_1407f1584);
    FUN_14019b4b0(DAT_140830d70 + 0x76f,L"CrBNom",&DAT_1407f158c);
    FUN_14019b4b0(DAT_140830d70 + 0x77a,L"CrvNom",&DAT_1407f1594);
    FUN_14019b4b0(DAT_140830d70 + 0x785,L"CrtNom",&DAT_1407f159c);
    FUN_14019b4b0(DAT_140830d70 + 0x790,L"CruNom",&DAT_1407f15a4);
    FUN_14019b4b0(DAT_140830d70 + 0x79b,L"CygNom",&DAT_1407f15ac);
    FUN_14019b4b0(DAT_140830d70 + 0x7a6,L"DelNom",&DAT_1407f15b4);
    FUN_14019b4b0(DAT_140830d70 + 0x7b1,L"DorNom",&DAT_1407f15bc);
    FUN_14019b4b0(DAT_140830d70 + 0x7bc,L"DraNom",&DAT_1407f15c4);
    FUN_14019b4b0(DAT_140830d70 + 0x7c7,L"EquNom",&DAT_1407f15cc);
    FUN_14019b4b0(DAT_140830d70 + 0x7d2,L"EriNom",&DAT_1407f15d4);
    FUN_14019b4b0(DAT_140830d70 + 0x7dd,L"ForNom",&DAT_1407f15dc);
    FUN_14019b4b0(DAT_140830d70 + 0x7e8,L"GemNom",&DAT_1407f15e4);
    FUN_14019b4b0(DAT_140830d70 + 0x7f3,L"GruNom",&DAT_1407f15ec);
    FUN_14019b4b0(DAT_140830d70 + 0x7fe,L"HerNom",&DAT_1407f15f4);
    FUN_14019b4b0(DAT_140830d70 + 0x809,L"HorNom",&DAT_1407f15fc);
    FUN_14019b4b0(DAT_140830d70 + 0x814,L"HyaNom",&DAT_1407f1604);
    FUN_14019b4b0(DAT_140830d70 + 0x81f,L"HyiNom",&DAT_1407f160c);
    FUN_14019b4b0(DAT_140830d70 + 0x82a,L"IndNom",&DAT_1407f1614);
    FUN_14019b4b0(DAT_140830d70 + 0x835,L"LacNom",&DAT_1407f161c);
    FUN_14019b4b0(DAT_140830d70 + 0x840,L"LeoNom",&DAT_1407f1624);
    FUN_14019b4b0(DAT_140830d70 + 0x84b,L"LMiNom",&DAT_1407f162c);
    FUN_14019b4b0(DAT_140830d70 + 0x856,L"LepNom",&DAT_1407f1634);
    FUN_14019b4b0(DAT_140830d70 + 0x861,L"LibNom",&DAT_1407f163c);
    FUN_14019b4b0(DAT_140830d70 + 0x86c,L"LupNom",&DAT_1407f1644);
    FUN_14019b4b0(DAT_140830d70 + 0x877,L"LynNom",&DAT_1407f164c);
    FUN_14019b4b0(DAT_140830d70 + 0x882,L"LyrNom",&DAT_1407f1654);
    FUN_14019b4b0(DAT_140830d70 + 0x88d,L"MenNom",&DAT_1407f165c);
    FUN_14019b4b0(DAT_140830d70 + 0x898,L"MicNom",&DAT_1407f1664);
    FUN_14019b4b0(DAT_140830d70 + 0x8a3,L"MonNom",&DAT_1407f166c);
    FUN_14019b4b0(DAT_140830d70 + 0x8ae,L"MusNom",&DAT_1407f1674);
    FUN_14019b4b0(DAT_140830d70 + 0x8b9,L"NorNom",&DAT_1407f167c);
    FUN_14019b4b0(DAT_140830d70 + 0x8c4,L"OctNom",&DAT_1407f1684);
    FUN_14019b4b0(DAT_140830d70 + 0x8cf,L"OphNom",&DAT_1407f168c);
    FUN_14019b4b0(DAT_140830d70 + 0x8da,L"OriNom",&DAT_1407f1694);
    FUN_14019b4b0(DAT_140830d70 + 0x8e5,L"PavNom",&DAT_1407f169c);
    FUN_14019b4b0(DAT_140830d70 + 0x8f0,L"PegNom",&DAT_1407f16a4);
    FUN_14019b4b0(DAT_140830d70 + 0x8fb,L"PerNom",&DAT_1407f16ac);
    FUN_14019b4b0(DAT_140830d70 + 0x906,L"PheNom",&DAT_1407f16b4);
    FUN_14019b4b0(DAT_140830d70 + 0x911,L"PicNom",&DAT_1407f16bc);
    FUN_14019b4b0(DAT_140830d70 + 0x91c,L"PscNom",&DAT_1407f16c4);
    FUN_14019b4b0(DAT_140830d70 + 0x927,L"PsANom",&DAT_1407f16cc);
    FUN_14019b4b0(DAT_140830d70 + 0x932,L"PupNom",&DAT_1407f16d4);
    FUN_14019b4b0(DAT_140830d70 + 0x93d,L"PyxNom",&DAT_1407f16dc);
    FUN_14019b4b0(DAT_140830d70 + 0x948,L"RetNom",&DAT_1407f16e4);
    FUN_14019b4b0(DAT_140830d70 + 0x953,L"SgeNom",&DAT_1407f16ec);
    FUN_14019b4b0(DAT_140830d70 + 0x95e,L"SgrNom",&DAT_1407f16f4);
    FUN_14019b4b0(DAT_140830d70 + 0x969,L"ScoNom",&DAT_1407f16fc);
    FUN_14019b4b0(DAT_140830d70 + 0x974,L"SclNom",&DAT_1407f1704);
    FUN_14019b4b0(DAT_140830d70 + 0x97f,L"SctNom",&DAT_1407f170c);
    FUN_14019b4b0(DAT_140830d70 + 0x98a,L"SerCapNom",&DAT_1407f171c);
    FUN_14019b4b0(DAT_140830d70 + 0x995,L"SerCauNom",&DAT_1407f1724);
    FUN_14019b4b0(DAT_140830d70 + 0x9a0,L"SexNom",&DAT_1407f172c);
    FUN_14019b4b0(DAT_140830d70 + 0x9ab,L"TauNom",&DAT_1407f1734);
    FUN_14019b4b0(DAT_140830d70 + 0x9b6,L"TelNom",&DAT_1407f173c);
    FUN_14019b4b0(DAT_140830d70 + 0x9c1,L"TriNom",&DAT_1407f1744);
    FUN_14019b4b0(DAT_140830d70 + 0x9cc,L"TrANom",&DAT_1407f174c);
    FUN_14019b4b0(DAT_140830d70 + 0x9d7,L"TucNom",&DAT_1407f1754);
    FUN_14019b4b0(DAT_140830d70 + 0x9e2,L"UMaNom",&DAT_1407f175c);
    FUN_14019b4b0(DAT_140830d70 + 0x9ed,L"UMiNom",&DAT_1407f1764);
    FUN_14019b4b0(DAT_140830d70 + 0x9f8,L"VelNom",&DAT_1407f176c);
    FUN_14019b4b0(DAT_140830d70 + 0xa03,L"VirNom",&DAT_1407f1774);
    FUN_14019b4b0(DAT_140830d70 + 0xa0e,L"VolNom",&DAT_1407f177c);
    FUN_14019b4b0(DAT_140830d70 + 0xa19,L"VulNom",&DAT_1407f1784);
    DAT_140830d6c = 0xec;
    FUN_14019b680(DAT_140830d70 + 0xa24,&DAT_140684f80,&DAT_140674488);
    FUN_14019b680(DAT_140830d70 + 0xa2f,&DAT_140684f88,&DAT_1406744ba);
    FUN_14019b680(DAT_140830d70 + 0xa3a,L"/SUB",&DAT_1406744b0);
    FUN_14019b680(DAT_140830d70 + 0xa45,&DAT_140684fa0,&DAT_1406744a6);
    FUN_14019b680(DAT_140830d70 + 0xa50,L"/SUP",&DAT_1406744c4);
    FUN_14019b680(DAT_140830d70 + 0xa5b,L"SMALL",&DAT_1406744ce);
    FUN_14019b680(DAT_140830d70 + 0xa66,L"/SMALL",&DAT_1406744d8);
    FUN_14019b680(DAT_140830d70 + 0xa71,&DAT_140684fd8,&DAT_1406744e2);
    FUN_14019b680(DAT_140830d70 + 0xa7c,L"/BIG",&DAT_1406744ec);
    FUN_14019b680(DAT_140830d70 + 0xa87,L"HUGE",&DAT_1406744f6);
    FUN_14019b680(DAT_140830d70 + 0xa92,L"/HUGE",&DAT_140674500);
    FUN_14019b680(DAT_140830d70 + 0xa9d,L"COLOR=",&DAT_14067450a);
    FUN_14019b680(DAT_140830d70 + 0xaa8,L"/COLOR",&DAT_140674514);
    FUN_14019b680(DAT_140830d70 + 0xab3,L"SHADOW",&DAT_14067451e);
    FUN_14019b680(DAT_140830d70 + 0xabe,L"/SHADOW",&DAT_140674528);
    if (DAT_140830d60 != 0xfb) {
      FUN_14029dca0("sebbCodeProcessor::Init(): Error initializing bbCodes list\n");
    }
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)DAT_140830d64;
    uVar9 = SUB168(ZEXT816(4) * auVar4,0);
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    DAT_140830d98 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (longlong)DAT_140830d68;
    uVar9 = SUB168(ZEXT816(4) * auVar5,0);
    if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    DAT_140830da0 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)DAT_140830d64;
    uVar9 = SUB168(ZEXT816(4) * auVar6,0);
    if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    DAT_140830da8 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (longlong)DAT_140830d68;
    uVar9 = SUB168(ZEXT816(4) * auVar7,0);
    if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    DAT_140830db0 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    if ((DAT_140830d98 != 0) && (DAT_140830da0 != 0)) {
      pcVar11 = &DAT_140d8bef8;
      if (DAT_140d8bef0 != (char *)0x0) {
        pcVar11 = DAT_140d8bef0;
      }
      iVar10 = 0;
      DAT_140830d78 = DAT_140830d64;
      if (*pcVar11 != '\0') {
        DAT_140830d78 = DAT_140830d68;
      }
      pcVar11 = &DAT_140d8bef8;
      if (DAT_140d8bef0 != (char *)0x0) {
        pcVar11 = DAT_140d8bef0;
      }
      DAT_140830db8 = DAT_140830d98;
      if (*pcVar11 != '\0') {
        DAT_140830db8 = DAT_140830da0;
      }
      if (0 < DAT_140830d60) {
        lVar14 = 0;
        do {
          *(int *)(lVar14 + DAT_140830d80) = iVar10;
          *(int *)(lVar14 + DAT_140830d88) = iVar10;
          *(int *)(lVar14 + DAT_140830d90) = iVar10;
          iVar10 = iVar10 + 1;
          lVar14 = lVar14 + 4;
        } while (iVar10 < DAT_140830d60);
      }
      uVar12 = 0;
      if (0 < DAT_140830d64) {
        lVar14 = 0;
        do {
          iVar10 = (int)uVar12;
          *(int *)(lVar14 + DAT_140830d98) = iVar10;
          *(int *)(lVar14 + DAT_140830da8) = iVar10;
          uVar12 = (ulonglong)(iVar10 + 1U);
          lVar14 = lVar14 + 4;
        } while ((int)(iVar10 + 1U) < DAT_140830d64);
      }
      if (0 < DAT_140830d68) {
        uVar13 = 0;
        do {
          uVar12 = uVar13 + 4;
          *(int *)(uVar13 + DAT_140830da0) = iVar15;
          *(int *)(uVar13 + DAT_140830db0) = iVar15;
          iVar15 = iVar15 + 1;
          uVar13 = uVar12;
        } while (iVar15 < DAT_140830d68);
      }
      FUN_140198cf0(uVar12,DAT_140830d80,0,DAT_140830d60 + -1);
      FUN_140198ab0();
      FUN_1401988f0();
      FUN_140198cf0();
      FUN_140198cf0();
      FUN_1401988f0();
      FUN_1401988f0();
      return 1;
    }
  }
  FUN_14029dca0("sebbCodeProcessor::Init(): Can\'t allocate memory\n");
  FUN_140198f20(&DAT_140830d60);
  return 0;
}



/* 14019b4b0  FUN_14019b4b0  size=451 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 451 bytes, 110 instrs, 10 branches; api: FUN_14014aa00; callers: 177, callees:
   6 */

void FUN_14019b4b0(longlong param_1,longlong param_2,longlong *param_3)

{
  undefined2 uVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStackY_78 [32];
  undefined8 ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  lVar3 = -1;
  local_40 = (undefined8 ****)0x0;
  uStack_38 = 0;
  lVar5 = -1;
  local_30 = 0;
  uStack_28 = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(param_2 + lVar5 * 2) != 0);
  FUN_14001f2d0(&local_40);
  FUN_14001cba0(param_1,&local_40);
  if (7 < uStack_28) {
    if (0xfff < uStack_28 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a040(&local_40,param_1);
  iVar4 = 0;
  if (local_30 != 0) {
    lVar5 = 0;
    do {
      ppppuVar2 = &local_40;
      if (7 < uStack_28) {
        ppppuVar2 = local_40;
      }
      uVar1 = FUN_1402551f0(*(undefined2 *)(lVar5 + (longlong)ppppuVar2));
      ppppuVar2 = &local_40;
      if (7 < uStack_28) {
        ppppuVar2 = local_40;
      }
      iVar4 = iVar4 + 1;
      *(undefined2 *)(lVar5 + (longlong)ppppuVar2) = uVar1;
      lVar5 = lVar5 + 2;
    } while ((ulonglong)(longlong)iVar4 < local_30);
  }
  FUN_14001cba0(param_1 + 0x20,&local_40);
  if (7 < uStack_28) {
    if (0xfff < uStack_28 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x48) = param_3;
  lVar5 = *param_3;
  *(longlong *)(param_1 + 0x40) = lVar5;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(lVar5 + lVar3 * 2) != 0);
  *(char *)(param_1 + 0x51) = (char)lVar3;
  return;
}



/* 14019b680  FUN_14019b680  size=451 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 451 bytes, 111 instrs, 10 branches; api: FUN_14014aa00; callers: 74, callees:
   6 */

void FUN_14019b680(longlong param_1,longlong param_2,longlong param_3)

{
  undefined2 uVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStackY_78 [32];
  undefined8 ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  lVar3 = -1;
  local_40 = (undefined8 ****)0x0;
  uStack_38 = 0;
  lVar5 = -1;
  local_30 = 0;
  uStack_28 = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(param_2 + lVar5 * 2) != 0);
  FUN_14001f2d0(&local_40);
  FUN_14001cba0(param_1,&local_40);
  if (7 < uStack_28) {
    if (0xfff < uStack_28 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a040(&local_40,param_1);
  iVar4 = 0;
  if (local_30 != 0) {
    lVar5 = 0;
    do {
      ppppuVar2 = &local_40;
      if (7 < uStack_28) {
        ppppuVar2 = local_40;
      }
      uVar1 = FUN_1402551f0(*(undefined2 *)(lVar5 + (longlong)ppppuVar2));
      ppppuVar2 = &local_40;
      if (7 < uStack_28) {
        ppppuVar2 = local_40;
      }
      iVar4 = iVar4 + 1;
      *(undefined2 *)(lVar5 + (longlong)ppppuVar2) = uVar1;
      lVar5 = lVar5 + 2;
    } while ((ulonglong)(longlong)iVar4 < local_30);
  }
  FUN_14001cba0(param_1 + 0x20,&local_40);
  if (7 < uStack_28) {
    if (0xfff < uStack_28 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(longlong *)(param_1 + 0x40) = param_3;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_3 + lVar3 * 2) != 0);
  *(char *)(param_1 + 0x51) = (char)lVar3;
  return;
}



/* 14019b850  FUN_14019b850  size=701 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 701 bytes, 145 instrs, 12 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_14019b850(longlong *param_1)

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
  if (*(char *)((longlong)param_1 + 0x1f48f) == '\0') {
    (**(code **)(*param_1 + 0x30))();
  }
  else {
    local_38 = (undefined8 ****)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar2 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f2a7c + lVar3 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f25cc + lVar2 * 2) != 0);
    uVar4 = FUN_14001f2d0(&local_58,DAT_1407f25cc,lVar2);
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
    _DAT_140d806b0 = FUN_1401a3ae0;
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
  }
  return;
}



/* 14019bb60  FUN_14019bb60  size=465 */

/* [analysis] opengl-renderer; 465 bytes, 80 instrs, 2 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 2, callees: 3 */

void FUN_14019bb60(longlong param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  if (*(int *)(param_1 + 0x1f494) != -1) {
    lVar6 = (longlong)param_2;
    puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x1f478) + (lVar6 + 0x30) * 0x10);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    puVar1 = (undefined4 *)
             (*(longlong *)(param_1 + 0x1f478) +
             ((longlong)*(int *)(param_1 + 0x1f494) + 0x30) * 0x10);
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    puVar1[3] = uVar5;
    FUN_14019d770(uVar2,*(undefined4 *)(param_1 + 0x1f494),1);
    *(undefined1 *)
     (*(longlong *)(param_1 + 0x1f478) + 0xdc + (longlong)*(int *)(param_1 + 0x1f494) * 2) =
         *(undefined1 *)(*(longlong *)(param_1 + 0x1f478) + 0xdc + lVar6 * 2);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 0x108 + (longlong)*(int *)(param_1 + 0x1f494) * 8) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0x108 + lVar6 * 8);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 0x1b0 + (longlong)*(int *)(param_1 + 0x1f494) * 8) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0x1b0 + lVar6 * 8);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 600 + (longlong)*(int *)(param_1 + 0x1f494) * 8) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 600 + lVar6 * 8);
    FUN_14019d770(param_1,*(undefined4 *)(param_1 + 0x1f494),2);
    *(undefined1 *)
     (*(longlong *)(param_1 + 0x1f478) + 0xdd + (longlong)*(int *)(param_1 + 0x1f494) * 2) =
         *(undefined1 *)(*(longlong *)(param_1 + 0x1f478) + 0xdd + lVar6 * 2);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 0x10c + (longlong)*(int *)(param_1 + 0x1f494) * 8) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0x10c + lVar6 * 8);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 0x1b4 + (longlong)*(int *)(param_1 + 0x1f494) * 8) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0x1b4 + lVar6 * 8);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 0x25c + (longlong)*(int *)(param_1 + 0x1f494) * 8) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0x25c + lVar6 * 8);
    FUN_14019d770(param_1,*(undefined4 *)(param_1 + 0x1f494),3);
    FUN_14019dd10(param_1);
    lVar6 = *(longlong *)(param_1 + 0x1f478);
    *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
    *(undefined1 *)(param_1 + 0x1f48f) = 1;
    if (*(int *)(lVar6 + 0x1bcc) != 0) {
      glDeleteTextures(1,lVar6 + 0x1bcc);
      *(undefined4 *)(lVar6 + 0x1bcc) = 0;
      *(undefined1 *)(lVar6 + 0x1bf7) = 0;
    }
    FUN_140161eb0(*(undefined8 *)(param_1 + 0x1f478));
    *(undefined4 *)(param_1 + 0x167dc) = *(undefined4 *)(param_1 + 0x1f494);
  }
  return;
}



/* 14019bd40  FUN_14019bd40  size=297 */

/* [analysis] engine; 297 bytes, 55 instrs, 2 branches; callers: 2, callees: 2 */

void FUN_14019bd40(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((*(int *)(param_1 + 0x1f494) != -1) && (*(int *)(param_1 + 0x1f498) != -1)) {
    lVar2 = (longlong)param_2;
    lVar1 = (longlong)param_3;
    *(undefined1 *)
     (*(longlong *)(param_1 + 0x1f478) + (longlong)*(int *)(param_1 + 0x1f498) + 0xdc +
     (longlong)*(int *)(param_1 + 0x1f494) * 2) =
         *(undefined1 *)(lVar1 + lVar2 * 2 + 0xdc + *(longlong *)(param_1 + 0x1f478));
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 0x108 +
     ((longlong)*(int *)(param_1 + 0x1f498) + (longlong)*(int *)(param_1 + 0x1f494) * 2) * 4) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0x108 + (lVar1 + lVar2 * 2) * 4);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 0x1b0 +
     ((longlong)*(int *)(param_1 + 0x1f498) + (longlong)*(int *)(param_1 + 0x1f494) * 2) * 4) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0x1b0 + (lVar1 + lVar2 * 2) * 4);
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f478) + 600 +
     ((longlong)*(int *)(param_1 + 0x1f498) + (longlong)*(int *)(param_1 + 0x1f494) * 2) * 4) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 600 + (lVar1 + lVar2 * 2) * 4);
    FUN_14019d770(param_1,*(undefined4 *)(param_1 + 0x1f494),*(int *)(param_1 + 0x1f498) + 2);
    FUN_14019dd10(param_1);
    *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
    *(undefined4 *)(param_1 + 0x167dc) = *(undefined4 *)(param_1 + 0x1f494);
    *(undefined1 *)(param_1 + 0x1f48f) = 1;
    *(int *)(param_1 + 0x167e0) = *(int *)(param_1 + 0x1f498) + 2;
  }
  return;
}



/* 14019be70  FUN_14019be70  size=88 */

/* [analysis] engine; 88 bytes, 26 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14019be70(longlong param_1,int param_2,int param_3)

{
  byte *pbVar1;
  
  if ((DAT_140d87654 == 0xffffffff) ||
     (pbVar1 = (byte *)(*(longlong *)(param_1 + 0x1f478) + ((longlong)param_2 + 0x6e) * 2 +
                       (longlong)param_3), *pbVar1 == DAT_140d87654)) {
    return;
  }
  *pbVar1 = (byte)DAT_140d87654;
  FUN_14019d770(param_1,param_2,param_3 + 2);
  FUN_14019dde0(param_1);
  return;
}



/* 14019bef0  FUN_14019bef0  size=289 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 289 bytes, 63 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_14019bef0(longlong param_1,int param_2,int param_3)

{
  byte bVar1;
  seArguments<int,int,seNIL>_vftable *local_28;
  int local_20;
  int local_1c;
  
  *(int *)(param_1 + 0x1f494) = param_2;
  *(int *)(param_1 + 0x1f498) = param_3;
  FUN_14019de60(param_1,param_2,param_3);
  FUN_140254040(&DAT_140d87090,&DAT_14082afb0);
  bVar1 = *(byte *)(*(longlong *)(param_1 + 0x1f478) + (longlong)param_2 * 2 + 0xdc +
                   (longlong)param_3);
  DAT_140d87654 = (uint)bVar1;
  DAT_140d8ac6c = DAT_140d87654 / DAT_140d8ac34;
  _DAT_140d8ac70 = (uint)bVar1 % DAT_140d8ac34;
  (**(code **)(DAT_140d870a0 + 0xa8))(&DAT_140d870a0);
  DAT_140850628 = &DAT_140d87090;
  if (DAT_140d8ac98 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d8ac98,8);
  }
  DAT_140d8ac98 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
                        */
  *DAT_140d8ac98 =
       &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::
        vftable;
  DAT_140d8ac98[1] = param_1;
  DAT_140d8ac98[2] = FUN_14019be70;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,int,seNIL> */
  local_28 = &seArguments<int,int,seNIL>::vftable;
  local_20 = param_2;
  local_1c = param_3;
  (**(code **)*DAT_140d8ac98)(DAT_140d8ac98,&local_28);
  return;
}



/* 14019c020  FUN_14019c020  size=116 */

/* [analysis] engine; 116 bytes, 27 instrs, 1 branches; callers: 2, callees: 3 */

void FUN_14019c020(longlong param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x1f494) != -1) {
    puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x1f478) + ((longlong)param_2 + 0x30) * 0x10);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    puVar1 = (undefined4 *)
             (*(longlong *)(param_1 + 0x1f478) +
             ((longlong)*(int *)(param_1 + 0x1f494) + 0x30) * 0x10);
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    puVar1[3] = uVar5;
    FUN_14019d770(uVar2,*(undefined4 *)(param_1 + 0x1f494),1);
    FUN_14019dd10(param_1);
    FUN_14019dde0(param_1);
    *(undefined4 *)(param_1 + 0x167dc) = *(undefined4 *)(param_1 + 0x1f494);
    *(undefined4 *)(param_1 + 0x167e0) = 1;
  }
  return;
}



/* 14019c0a0  FUN_14019c0a0  size=185 */

/* [analysis] engine; 185 bytes, 41 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 3
    */

void FUN_14019c0a0(longlong param_1,int param_2)

{
  seArguments<int,int,seNIL>_vftable *local_28;
  int local_20;
  undefined4 local_1c;
  
  *(int *)(param_1 + 0x1f494) = param_2;
  FUN_140253d70(&DAT_140d81b80,((longlong)param_2 + 0x30) * 0x10 + *(longlong *)(param_1 + 0x1f478))
  ;
  if (DAT_140d87080 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d87080,8);
  }
  DAT_140d87080 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
                        */
  *DAT_140d87080 =
       &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::
        vftable;
  DAT_140d87080[1] = param_1;
  DAT_140d87080[2] = FUN_14019d770;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,int,seNIL> */
  local_28 = &seArguments<int,int,seNIL>::vftable;
  local_1c = 1;
  local_20 = param_2;
  (**(code **)*DAT_140d87080)(DAT_140d87080,&local_28);
  *(undefined1 *)(param_1 + 0x1f48f) = 1;
  *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
  return;
}



/* 14019c160  FUN_14019c160  size=472 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 472 bytes, 79 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_14019c160(void)

{
  double dVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    FUN_14019c340(&DAT_140830dd0,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xb);
  _DAT_14083f208 = 0x4024000000000000;
  dVar1 = (double)FUN_14014e5e0(0);
  DAT_14083f241 = DAT_14083f241 | 0x20;
  dVar1 = 1.0 / dVar1;
  _DAT_14083f210 = dVar1;
  FUN_1403534c0(&DAT_14083de40,DAT_140850248 + 0x4f0,0x3c23d70a,0x42c80000,0x3f800000,0x3f800000,0);
  DAT_140840649 = DAT_140840649 | 0x20;
  _DAT_140840610 = 0x4024000000000000;
  _DAT_140840618 = dVar1;
  FUN_1403534c0(&DAT_14083f248,DAT_140850248 + 0x4f4,0x3c23d70a,0x42c80000,0x3f800000,0x3f800000,0);
  DAT_140841a51 = DAT_140841a51 | 0x20;
  _DAT_140841a18 = 0x4024000000000000;
  _DAT_140841a20 = dVar1;
  FUN_1403534c0(&DAT_140840650,DAT_140850248 + 0x4f8,0x3c23d70a,0x42c80000,0x3f800000,0x3f800000,0);
  DAT_140842e59 = DAT_140842e59 | 0x20;
  _DAT_140842e20 = 0x4024000000000000;
  _DAT_140842e28 = dVar1;
  FUN_1403534c0(&DAT_140841a58,DAT_140850248 + 0x4fc,0x3c23d70a,0x42c80000,0x3f800000,0x3f800000,0);
  return;
}



/* 14019c340  FUN_14019c340  size=414 */

/* [analysis] engine; 414 bytes, 77 instrs, 9 branches; callers: 3, callees: 1 */

void FUN_14019c340(longlong param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  float *pfVar4;
  longlong lVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 local_18;
  undefined4 local_10;
  
  lVar5 = (longlong)param_2;
  lVar2 = *(longlong *)(param_1 + 0x1f478);
  lVar3 = param_1 + 0xacc8 + lVar5 * 0x2b8;
  if (param_2 < 8) {
    lVar5 = lVar5 + 0x45;
    fVar7 = *(float *)(lVar2 + lVar5 * 0x10);
    if (fVar7 == -1e+38) {
      uVar6 = DAT_141a0bd48;
      fVar7 = (float)DAT_141a0bd40;
      uVar1 = DAT_141a0bd40._4_4_;
    }
    else {
      uVar1 = *(undefined4 *)(lVar2 + 4 + lVar5 * 0x10);
      uVar6 = *(undefined4 *)(lVar2 + 8 + lVar5 * 0x10);
    }
    *(float *)(lVar3 + 0x26c) = fVar7;
    *(undefined4 *)(lVar3 + 0x270) = uVar1;
    *(undefined4 *)(lVar3 + 0x274) = uVar6;
    *(undefined4 *)(lVar3 + 0x278) = 0x3f800000;
    *(float *)(lVar3 + 0x27c) = fVar7;
    *(undefined4 *)(lVar3 + 0x280) = uVar1;
    *(undefined4 *)(lVar3 + 0x284) = uVar6;
    *(undefined4 *)(lVar3 + 0x288) = 0x3f800000;
    *(float *)(lVar3 + 0x28c) = fVar7;
    *(undefined4 *)(lVar3 + 0x290) = uVar1;
    *(undefined4 *)(lVar3 + 0x294) = uVar6;
    *(undefined4 *)(lVar3 + 0x298) = 0x3f800000;
    *(float *)(lVar3 + 0x29c) = fVar7;
    *(undefined4 *)(lVar3 + 0x2a0) = uVar1;
    *(undefined4 *)(lVar3 + 0x2a4) = uVar6;
    *(undefined4 *)(lVar3 + 0x2a8) = 0x3f800000;
    return;
  }
  if (param_2 < 10) {
    if (*(float *)(lVar2 + (lVar5 + 0x4d) * 0x10) == -1e+38) {
      local_18 = CONCAT44(DAT_141a0bd40._4_4_,(float)DAT_141a0bd40);
      local_10 = DAT_141a0bd48;
      FUN_140353940(lVar3,&local_18);
      return;
    }
    lVar5 = lVar5 + 0x45;
    local_10 = *(undefined4 *)(lVar2 + 8 + lVar5 * 0x10);
    local_18 = CONCAT44(*(undefined4 *)(lVar2 + 4 + lVar5 * 0x10),
                        *(undefined4 *)(lVar2 + lVar5 * 0x10));
    FUN_140353940(lVar3,&local_18);
    return;
  }
  pfVar4 = (float *)(lVar2 + 0x500);
  if (*pfVar4 == -1e+38) {
    pfVar4 = (float *)&DAT_141a0bd40;
  }
  FUN_140353940(lVar3,pfVar4);
  return;
}



/* 14019c4f0  FUN_14019c4f0  size=24 */

/* [analysis] engine; 24 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14019c4f0(undefined8 param_1,undefined8 param_2)

{
  FUN_14019c340(param_1,param_2,param_1);
  FUN_14019dde0(param_1);
  return;
}



/* 14019c510  FUN_14019c510  size=195 */

/* [analysis] engine; 195 bytes, 46 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_14019c510(longlong param_1,int param_2)

{
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  int local_10;
  
  if ((param_2 < 8) || (param_2 < 10)) {
    FUN_140253d70(&DAT_140d81b80,
                  ((longlong)param_2 + 0x45) * 0x10 + *(longlong *)(param_1 + 0x1f478));
  }
  else {
    FUN_140253ef0(&DAT_140d81b80,*(longlong *)(param_1 + 0x1f478) + 0x500);
  }
  if (DAT_140d87080 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d87080,8);
  }
  DAT_140d87080 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>
                        */
  *DAT_140d87080 =
       &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::vftable
  ;
  DAT_140d87080[1] = param_1;
  DAT_140d87080[2] = FUN_14019c4f0;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_2;
  (**(code **)*DAT_140d87080)(DAT_140d87080,&local_18);
  return;
}



/* 14019c5e0  FUN_14019c5e0  size=617 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 617 bytes, 109 instrs, 11 branches; callers: 0, callees: 4 */

void FUN_14019c5e0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  
  cVar1 = (**(code **)(DAT_140d870a0 + 0x18))(&DAT_140d870a0);
  if (cVar1 != '\0') {
    iVar3 = DAT_140d8ac6c * DAT_140d87eac + _DAT_140d8ac70;
    if ((-1 < iVar3) && (iVar3 < DAT_140d87ea4)) {
      DAT_140d87654 = iVar3;
      if (DAT_140d8aca0 != (longlong *)0x0) {
        (**(code **)(*DAT_140d8aca0 + 0x18))();
      }
      (**(code **)(DAT_140d870a0 + 0xb0))(&DAT_140d870a0);
    }
  }
  iVar3 = FUN_140353890(param_1 + 0x1f138,*(undefined4 *)(param_1 + 0x1f408),
                        *(undefined4 *)(param_1 + 0x1f404));
  if (-1 < iVar3) {
    if (iVar3 < *(int *)((longlong)*(int *)(param_1 + 0x1f49c) * 0x48c + 0x50c +
                        *(longlong *)(param_1 + 0x1f478))) {
      _DAT_140d6d5d8 = *(longlong *)(param_1 + 0x1f430);
      _DAT_140d6d5e8 = *(int *)(param_1 + 0x1f470);
      DAT_140d6d5e0 = (longlong)_DAT_140d6d5e8 * 0x37a0 + *(longlong *)(_DAT_140d6d5d8 + 0xe0);
      DAT_140d6d5ec =
           (uint)*(ushort *)
                  (*(longlong *)(param_1 + 0x1f478) + 0x518 +
                  ((longlong)*(int *)(param_1 + 0x1f49c) * 0x246 + (longlong)iVar3) * 2);
      FUN_140244250(&DAT_140d53440);
      if (DAT_140829540 != '\0') {
        lVar2 = (longlong)(int)DAT_140d6d5ec;
        _DAT_140d5afa8 = 0x3f800000;
        _DAT_140d5afb8 = 0x3f800000;
        _DAT_140d5afc8 = 0x3f800000;
        _DAT_140d5afd8 = 0x3f800000;
        _DAT_140d5af9c = (&DAT_14080d534)[lVar2 * 0x1c];
        _DAT_140d5afa0 = (&DAT_14080d538)[lVar2 * 0x1c];
        _DAT_140d5afa4 = (&DAT_14080d53c)[lVar2 * 0x1c];
        _DAT_140d5afac = _DAT_140d5af9c;
        _DAT_140d5afb0 = _DAT_140d5afa0;
        _DAT_140d5afb4 = _DAT_140d5afa4;
        _DAT_140d5afbc = _DAT_140d5af9c;
        _DAT_140d5afc0 = _DAT_140d5afa0;
        _DAT_140d5afc4 = _DAT_140d5afa4;
        _DAT_140d5afcc = _DAT_140d5af9c;
        _DAT_140d5afd0 = _DAT_140d5afa0;
        _DAT_140d5afd4 = _DAT_140d5afa4;
      }
      FUN_1402439d0(&DAT_140d53440);
      FUN_1402449b0(&DAT_140d53440);
      if (((DAT_140d6d5e0 == 0) || ((int)DAT_140d6d5ec < 0)) ||
         (_DAT_140d58d3c = DAT_140d6d5ec, DAT_140829510 <= (int)DAT_140d6d5ec)) {
        _DAT_140d58d3c = 0xffffffff;
      }
      if (DAT_140829540 != '\0') {
        _DAT_140d57ee4 = (&DAT_14080d530)[(longlong)(int)DAT_140d6d5ec * 0x1c] + 1;
        _DAT_140d6d5f4 = _DAT_140d57ee4;
      }
      DAT_140d56a08 = (DAT_140d6d5f0 & 1) << 2 | DAT_140d56a08 & 0xfb;
      (**(code **)(DAT_140d53450 + 0xa8))(&DAT_140d53450);
      DAT_140850628 = &DAT_140d53440;
    }
  }
  return;
}



/* 14019c850  FUN_14019c850  size=337 */

/* [analysis] opengl-renderer; 337 bytes, 67 instrs, 5 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 4 */

void FUN_14019c850(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar3 = FUN_140353890(param_1 + 0x1f138,*(undefined4 *)(param_1 + 0x1f408),
                        *(undefined4 *)(param_1 + 0x1f404));
  lVar2 = *(longlong *)(param_1 + 0x1f478);
  uVar7 = (ulonglong)(int)uVar3;
  uVar6 = *(uint *)(param_1 + 0x1f49c);
  if (uVar6 < 5) {
    lVar8 = (ulonglong)uVar6 * 0x48c;
    uVar1 = *(uint *)(lVar8 + 0x50c + lVar2);
    if (uVar3 < uVar1) {
      iVar4 = uVar1 - 1;
      *(int *)(lVar8 + 0x50c + lVar2) = iVar4;
      if ((int)uVar3 < iVar4) {
        puVar5 = (undefined2 *)(lVar2 + ((ulonglong)uVar6 * 0x246 + 0x28c + uVar7) * 2);
        do {
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          *puVar5 = puVar5[1];
          puVar5 = puVar5 + 1;
        } while ((int)uVar6 < *(int *)(lVar8 + 0x50c + lVar2));
      }
      if (*(int *)(lVar2 + 0x1c74) != 0) {
        glDeleteTextures(1,lVar2 + 0x1c74);
        *(undefined4 *)(lVar2 + 0x1c74) = 0;
        *(undefined1 *)(lVar2 + 0x1c9f) = 0;
      }
      FUN_1401621c0(lVar2);
      seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
                (param_1 + 0x1c3c8,
                 *(int *)((longlong)*(int *)(param_1 + 0x1f49c) * 0x48c + 0x50c +
                         *(longlong *)(param_1 + 0x1f478)));
      FUN_14019cf00(param_1);
      *(int *)(param_1 + 0x1f404) = (int)(0xffffffff / (ulonglong)*(uint *)(param_1 + 0x1f3cc));
      *(int *)(param_1 + 0x1f408) = (int)(0xffffffff % (ulonglong)*(uint *)(param_1 + 0x1f3cc));
      *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
      *(undefined1 *)(param_1 + 0x1f48f) = 1;
      FUN_14019cf00(param_1);
    }
  }
  return;
}



/* 14019c9b0  FUN_14019c9b0  size=329 */

/* [analysis] opengl-renderer; 329 bytes, 68 instrs, 7 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 3 */

void FUN_14019c9b0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ushort *puVar4;
  int iVar5;
  longlong lVar6;
  
  uVar1 = *(uint *)(param_1 + 0x1f49c);
  lVar3 = *(longlong *)(param_1 + 0x1f478);
  if (uVar1 < 5) {
    lVar6 = (ulonglong)uVar1 * 0x48c + lVar3;
    iVar2 = *(int *)(lVar6 + 0x50c);
    if ((iVar2 < 0x40) && ((int)(uint)(ushort)DAT_140d87654 < DAT_140829510)) {
      iVar5 = 0;
      if (0 < iVar2) {
        puVar4 = (ushort *)(lVar6 + 0x518);
        do {
          if ((ushort)DAT_140d87654 == *puVar4) {
            return;
          }
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar5 < iVar2);
      }
      *(ushort *)(lVar3 + 0x518 + ((ulonglong)uVar1 * 0x246 + (longlong)iVar2) * 2) =
           (ushort)DAT_140d87654;
      *(int *)(lVar6 + 0x50c) = *(int *)(lVar6 + 0x50c) + 1;
      if (*(int *)(lVar3 + 0x1c74) != 0) {
        glDeleteTextures(1,lVar3 + 0x1c74);
        *(undefined4 *)(lVar3 + 0x1c74) = 0;
        *(undefined1 *)(lVar3 + 0x1c9f) = 0;
      }
      FUN_1401621c0(lVar3);
      seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
                (param_1 + 0x1c3c8,
                 *(int *)((longlong)*(int *)(param_1 + 0x1f49c) * 0x48c + 0x50c +
                         *(longlong *)(param_1 + 0x1f478)));
      FUN_14019cf00(param_1);
      *(uint *)(param_1 + 0x1f404) =
           (*(int *)(param_1 + 0x1c63c) - 1U) / *(uint *)(param_1 + 0x1f3cc);
      *(uint *)(param_1 + 0x1f408) =
           (*(int *)(param_1 + 0x1c63c) - 1U) % *(uint *)(param_1 + 0x1f3cc);
      *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
      *(undefined1 *)(param_1 + 0x1f48f) = 1;
      FUN_14019cf00(param_1);
    }
  }
  return;
}



/* 14019cb00  FUN_14019cb00  size=339 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 339 bytes, 70 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_14019cb00(undefined8 param_1)

{
  seArguments<int,int,seNIL>_vftable *local_28;
  undefined8 local_20;
  
  if (DAT_140d8ac80 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d8ac80,8);
  }
  DAT_140d8ac80 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
                        */
  *DAT_140d8ac80 =
       &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::
        vftable;
  DAT_140d8ac80[1] = param_1;
  DAT_140d8ac80[2] = FUN_14019cc60;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,int,seNIL> */
  local_28 = &seArguments<int,int,seNIL>::vftable;
  local_20 = 0;
  (**(code **)*DAT_140d8ac80)(DAT_140d8ac80,&local_28);
  _DAT_140d87ec0 = 0x41000000;
  _DAT_140d87c28 = 0;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (0x140d87c30,DAT_140829510);
  if (DAT_140d8ac98 != 0) {
    thunk_FUN_14014aa00(DAT_140d8ac98,8);
  }
  DAT_140d8ac98 = 0;
  if (DAT_140d8aca0 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d8aca0,8);
  }
  DAT_140d8aca0 = (undefined8 *)0x0;
  DAT_140d87654 = 0;
  _DAT_140d8ac6c = 0;
  (**(code **)(DAT_140d870a0 + 0xa8))(&DAT_140d870a0);
  DAT_140850628 = &DAT_140d87090;
  if (DAT_140d8aca0 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d8aca0,8);
  }
  DAT_140d8aca0 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>
                        */
  *DAT_140d8aca0 =
       &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
        vftable;
  DAT_140d8aca0[1] = param_1;
  DAT_140d8aca0[2] = FUN_14019c9b0;
  return;
}



/* 14019cc60  FUN_14019cc60  size=650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 650 bytes, 141 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14019cc60(undefined8 param_1,uint param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStackY_88 [32];
  longlong local_50 [4];
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((DAT_140d8ac60 & 4) != 0) {
    if ((int)param_2 < 0) {
      return;
    }
    if (DAT_140d8ac30 < param_2) {
      return;
    }
    param_2 = *(uint *)(DAT_140d8abf8 + (longlong)(int)param_2 * 4);
  }
  uVar2 = param_3 + param_2 * DAT_140d8ac34;
  if ((-1 < (int)uVar2) && (uVar2 < DAT_140d8ac34 * DAT_140d8ac30)) {
    lVar1 = (longlong)(int)uVar2 * 0x5d8 + _DAT_140d8abf0;
    *(byte *)(lVar1 + 0x2d4) = *(byte *)(lVar1 + 0x2d4) & 0xfc;
    *(byte *)(lVar1 + 0x2d4) = *(byte *)(lVar1 + 0x2d4) | 4;
    *(uint *)(lVar1 + 0x330) = uVar2;
    *(undefined8 *)(lVar1 + 0x1ec) = 0;
    *(float *)(lVar1 + 500) = *(float *)(lVar1 + 0x1b8);
    *(float *)(lVar1 + 0x1f8) = *(float *)(lVar1 + 0x1bc);
    fVar5 = 0.0;
    fVar6 = 0.0;
    fVar4 = 1.0;
    fVar3 = 1.0;
    fVar7 = *(float *)(lVar1 + 0x1b8) / *(float *)(lVar1 + 0x1bc);
    if (DAT_140d8ac90 <= fVar7) {
      fVar4 = DAT_140d8ac90 / fVar7;
      fVar6 = 0.5 - fVar4 * 0.5;
    }
    else {
      fVar3 = fVar7 / DAT_140d8ac90;
      fVar5 = 0.5 - fVar3 * 0.5;
    }
    fVar4 = fVar4 / _DAT_140d87ec0;
    fVar3 = fVar3 / _DAT_140d87ec0;
    *(float *)(lVar1 + 0x220) = fVar5;
    *(float *)(lVar1 + 0x228) = fVar6;
    *(float *)(lVar1 + 0x224) = fVar3 + fVar5;
    *(float *)(lVar1 + 0x22c) = fVar4 + fVar6;
    *(byte *)(lVar1 + 0x248) = *(byte *)(lVar1 + 0x248) & 0xfc;
    *(byte *)(lVar1 + 0x24a) = *(byte *)(lVar1 + 0x24a) | 1;
    if (uVar2 < DAT_140829510) {
      FUN_14001a730(local_50,&DAT_14080d510 + (ulonglong)uVar2 * 0xe);
    }
    else {
      local_50[1] = 0;
      local_50[2] = 0;
      local_50[3] = 0xf;
      local_50[0] = 0;
    }
    FUN_1402549e0(&local_30,local_50);
    FUN_140353650(lVar1,&local_30);
    if (7 < uStack_18) {
      if ((0xfff < uStack_18 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_2e,local_30) - *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_20 = 0;
    uStack_18 = 7;
    local_30 = 0;
    if (0xf < (ulonglong)local_50[3]) {
      if ((0xfff < local_50[3] + 1U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 14019cf00  FUN_14019cf00  size=499 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 499 bytes, 110 instrs, 11 branches; api: FUN_14014aa00; callers: 7, callees: 6
    */

void FUN_14019cf00(longlong param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 auStackY_88 [32];
  longlong local_50 [4];
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  *(undefined8 *)(param_1 + 0x1c088) = 0;
  puVar3 = (undefined2 *)(param_1 + 0x1c078);
  if (7 < *(ulonglong *)(param_1 + 0x1c090)) {
    puVar3 = *(undefined2 **)(param_1 + 0x1c078);
  }
  *puVar3 = 0;
  iVar2 = FUN_140353890(param_1 + 0x1f138,*(undefined4 *)(param_1 + 0x1f408),
                        *(undefined4 *)(param_1 + 0x1f404));
  if (-1 < iVar2) {
    if (iVar2 < *(int *)((longlong)*(int *)(param_1 + 0x1f49c) * 0x48c + 0x50c +
                        *(longlong *)(param_1 + 0x1f478))) {
      uVar1 = *(ushort *)
               (*(longlong *)(param_1 + 0x1f478) + 0x518 +
               ((longlong)*(int *)(param_1 + 0x1f49c) * 0x246 + (longlong)iVar2) * 2);
      if (uVar1 < DAT_140829510) {
        FUN_14001a730(local_50,&DAT_14080d510 + (ulonglong)uVar1 * 0xe);
      }
      else {
        local_50[1] = 0;
        local_50[2] = 0;
        local_50[3] = 0xf;
        local_50[0] = 0;
      }
      FUN_1402549e0(&local_30,local_50);
      FUN_14001cba0(param_1 + 0x1c078,&local_30);
      if (7 < uStack_18) {
        if (0xfff < uStack_18 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_2e,local_30) -
                     *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_20 = 0;
      uStack_18 = 7;
      local_30 = 0;
      if (0xf < (ulonglong)local_50[3]) {
        if (0xfff < local_50[3] + 1U) {
          if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  (**(code **)(*(longlong *)(param_1 + 0x1be08) + 0x98))((longlong *)(param_1 + 0x1be08));
  return;
}



/* 14019d100  FUN_14019d100  size=860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 860 bytes, 167 instrs, 13 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_14019d100(longlong param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  undefined1 auStackY_88 [32];
  longlong local_50 [4];
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  uVar2 = DAT_140eac990;
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  param_3 = param_2 * *(int *)(param_1 + 0x1c644) + param_3;
  if ((-1 < param_3) && (param_3 < *(int *)(param_1 + 0x1c63c))) {
    lVar4 = (longlong)param_3 * 0x5d8 + *(longlong *)(param_1 + 0x1f388);
    uVar1 = *(ushort *)
             (*(longlong *)(param_1 + 0x1f478) + 0x518 +
             ((longlong)*(int *)(param_1 + 0x1f49c) * 0x246 + (longlong)param_3) * 2);
    uVar6 = (ulonglong)uVar1;
    if ((int)(uint)uVar1 < (int)DAT_140829510) {
      *(byte *)(lVar4 + 0x2d4) = *(byte *)(lVar4 + 0x2d4) & 0xfc | 4;
      *(uint *)(lVar4 + 0x330) = (uint)uVar1;
      *(undefined8 *)(lVar4 + 0x1ec) = 0;
      *(float *)(lVar4 + 500) = *(float *)(lVar4 + 0x1b8);
      *(float *)(lVar4 + 0x1f8) = *(float *)(lVar4 + 0x1bc);
      pfVar3 = (float *)FUN_14020eb30(param_1 + 0x1c3c8,local_50);
      *(float *)(lVar4 + 0x220) = *pfVar3;
      *(float *)(lVar4 + 0x228) = pfVar3[1];
      *(float *)(lVar4 + 0x224) = pfVar3[2] + *pfVar3;
      *(float *)(lVar4 + 0x22c) = pfVar3[3] + pfVar3[1];
      *(byte *)(lVar4 + 0x248) = *(byte *)(lVar4 + 0x248) & 0xfc;
      if ((uint)uVar6 < DAT_140829510) {
        FUN_14001a730(local_50,&DAT_14080d510 + uVar6 * 0xe);
      }
      else {
        local_50[1] = 0;
        local_50[2] = 0;
        local_50[3] = 0xf;
        local_50[0] = 0;
      }
      FUN_1402549e0(&local_30,local_50);
      FUN_14001cba0(lVar4 + 0x250,&local_30);
      if (7 < uStack_18) {
        if (0xfff < uStack_18 * 2 + 2) {
          if (0x1f < (CONCAT62(uStack_2e,local_30) -
                     *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_20 = 0;
      uStack_18 = 7;
      local_30 = 0;
      if (0xf < (ulonglong)local_50[3]) {
        if (0xfff < local_50[3] + 1U) {
          if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      *(undefined4 *)(lVar4 + 0x2e0) = 0xbf000000;
      *(undefined8 *)(lVar4 + 0x2e4) = 0x3f000000;
      *(undefined4 *)(lVar4 + 0x2ec) = 0;
    }
    else {
      *(byte *)(lVar4 + 0x2d4) = *(byte *)(lVar4 + 0x2d4) & 0xf9 | 1;
      *(undefined4 *)(lVar4 + 0x330) = uVar2;
      *(float *)(lVar4 + 0x1ec) = (*(float *)(lVar4 + 0x1b8) - 64.0) * 0.5;
      *(float *)(lVar4 + 0x1f0) = (*(float *)(lVar4 + 0x1bc) - 64.0) * 0.5;
      *(undefined4 *)(lVar4 + 500) = 0x42800000;
      *(undefined4 *)(lVar4 + 0x1f8) = 0x42800000;
      fVar8 = (float)(DAT_140eaf58c - 1U & 0x48) * _DAT_140eaf594;
      *(float *)(lVar4 + 0x220) = fVar8;
      fVar7 = (float)(int)(0x48 / (longlong)DAT_140eaf58c) * _DAT_140eaf598 + DAT_140eaf0cc * 128.0;
      *(float *)(lVar4 + 0x228) = fVar7;
      *(float *)(lVar4 + 0x224) = fVar8 + _DAT_140eaf594;
      *(float *)(lVar4 + 0x22c) = fVar7 + _DAT_140eaf598;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(DAT_1407f11cc + lVar5 * 2) != 0);
      FUN_140018ff0(lVar4 + 0x250);
    }
  }
  return;
}



/* 14019d470  FUN_14019d470  size=63 */

/* [analysis] engine; 63 bytes, 13 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14019d470(longlong param_1)

{
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (param_1 + 0x1c3c8,
             *(int *)((longlong)*(int *)(param_1 + 0x1f49c) * 0x48c + 0x50c +
                     *(longlong *)(param_1 + 0x1f478)));
  FUN_14019cf00(param_1);
  return;
}



/* 14019d4c0  FUN_14019d4c0  size=203 */

/* [analysis] engine; 203 bytes, 55 instrs, 8 branches; callers: 0, callees: 5 */

void FUN_14019d4c0(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(param_1 + 0x167dc) < 0x15) && (-1 < (int)*(uint *)(param_1 + 0x167e0))) &&
     (*(uint *)(param_1 + 0x167e0) < *(uint *)(param_1 + 0x167a4))) {
    FUN_14019de60(param_1,0xffffffff,0xffffffff);
    iVar1 = *(int *)(param_1 + 0x167e0);
    iVar2 = *(int *)(param_1 + 0x1f4a8);
    uVar3 = *(undefined4 *)(param_1 + 0x167dc);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        if (iVar2 == 1) {
          FUN_14019c020();
          return;
        }
        FUN_14019c0a0(param_1,uVar3);
        return;
      }
      if (iVar2 == 1) {
        FUN_14019bd40(param_1);
        return;
      }
      *(undefined4 *)(param_1 + 0x1f494) = uVar3;
      *(int *)(param_1 + 0x1f498) = iVar1 + -2;
      FUN_14019de60(param_1,uVar3);
      return;
    }
    if (iVar2 == 1) {
      FUN_14019bb60(param_1,uVar3);
      return;
    }
    *(undefined4 *)(param_1 + 0x1f494) = uVar3;
  }
  return;
}



/* 14019d5a0  FUN_14019d5a0  size=458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 458 bytes, 106 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void FUN_14019d5a0(longlong param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  seArguments<int,int,seNIL>_vftable *local_38;
  int local_30;
  int local_2c;
  
  if ((((-1 < *(int *)(param_1 + 0x167dc)) && (*(int *)(param_1 + 0x167dc) < 0x15)) &&
      (-1 < (int)*(uint *)(param_1 + 0x167e0))) &&
     (*(uint *)(param_1 + 0x167e0) < *(uint *)(param_1 + 0x167a4))) {
    FUN_14019de60(param_1,0xffffffff,0xffffffff);
    iVar2 = *(int *)(param_1 + 0x167e0);
    iVar3 = *(int *)(param_1 + 0x1f4a8);
    if (iVar2 == 0) {
      if (iVar3 == 1) {
        FUN_14019bb60(param_1,*(undefined4 *)(param_1 + 0x167dc));
      }
      else {
        *(undefined4 *)(param_1 + 0x1f494) = *(undefined4 *)(param_1 + 0x167dc);
      }
    }
    else if (iVar2 == 1) {
      if (iVar3 == 1) {
        FUN_14019c020();
      }
      else {
        FUN_14019c0a0(param_1,*(undefined4 *)(param_1 + 0x167dc));
      }
    }
    else {
      iVar5 = iVar2 + -2;
      iVar4 = *(int *)(param_1 + 0x167dc);
      if (iVar3 == 1) {
        FUN_14019bd40();
      }
      else {
        *(int *)(param_1 + 0x1f494) = iVar4;
        *(int *)(param_1 + 0x1f498) = iVar5;
        FUN_14019de60(param_1,iVar4,iVar5);
        FUN_140254040(&DAT_140d87090,&DAT_14082afb0);
        bVar1 = *(byte *)(*(longlong *)(param_1 + 0x1f478) + (longlong)iVar4 * 2 + 0xda +
                         (longlong)iVar2);
        DAT_140d87654 = (uint)bVar1;
        DAT_140d8ac6c = DAT_140d87654 / DAT_140d8ac34;
        _DAT_140d8ac70 = (uint)bVar1 % DAT_140d8ac34;
        (**(code **)(DAT_140d870a0 + 0xa8))(&DAT_140d870a0);
        DAT_140850628 = &DAT_140d87090;
        if (DAT_140d8ac98 != (undefined8 *)0x0) {
          thunk_FUN_14014aa00(DAT_140d8ac98,8);
        }
        DAT_140d8ac98 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
                        */
        *DAT_140d8ac98 =
             &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
              ::vftable;
        DAT_140d8ac98[1] = param_1;
        DAT_140d8ac98[2] = FUN_14019be70;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,int,seNIL> */
        local_38 = &seArguments<int,int,seNIL>::vftable;
        local_30 = iVar4;
        local_2c = iVar5;
        (**(code **)*DAT_140d8ac98)(DAT_140d8ac98,&local_38);
      }
    }
  }
  return;
}



/* 14019d770  FUN_14019d770  size=1397 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1397 bytes, 310 instrs, 32 branches; api: FUN_14014aa00; callers: 6, callees:
   11 */

void FUN_14019d770(longlong param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined8 uVar4;
  int iVar5;
  float *pfVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  undefined1 auStackY_a8 [32];
  longlong local_70 [4];
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar9 = (longlong)param_2;
  iVar5 = FUN_140353890(param_1 + 0x16510,param_3);
  uVar1 = DAT_140eac990;
  if ((iVar5 != -1) &&
     (lVar7 = *(longlong *)(param_1 + 92000) + (longlong)iVar5 * 0x5d8, lVar7 != 0)) {
    if (param_3 == 0) {
      *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) & 0xd7 | 0x10;
      *(undefined1 *)(lVar7 + 0x23e) = 0x21;
      local_70[0] = 0;
      local_70[1] = 0;
      local_70[2] = 0;
      local_70[3] = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while ((&PTR_s_Bottom_140674540)[lVar9][lVar10] != '\0');
      FUN_14001ae90(local_70);
      FUN_1402549e0(&local_50,local_70);
      FUN_140353650(lVar7,&local_50);
      if (7 < uStack_38) {
        if ((0xfff < uStack_38 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 7;
      local_50 = 0;
      if (0xf < (ulonglong)local_70[3]) {
        if ((0xfff < local_70[3] + 1U) &&
           (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (param_3 != 1) {
        bVar3 = *(byte *)(*(longlong *)(param_1 + 0x1f478) + lVar9 * 2 + 0xda + (longlong)param_3);
        if (DAT_14082b1f0 <= (int)(uint)bVar3) {
          *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) & 0xf9;
          *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) | 1;
          *(undefined4 *)(lVar7 + 0x330) = uVar1;
          *(float *)(lVar7 + 0x1ec) = (*(float *)(lVar7 + 0x1b8) - 64.0) * 0.5;
          *(float *)(lVar7 + 0x1f0) = (*(float *)(lVar7 + 0x1bc) - 64.0) * 0.5;
          *(undefined4 *)(lVar7 + 500) = 0x42800000;
          *(undefined4 *)(lVar7 + 0x1f8) = 0x42800000;
          fVar12 = (float)(DAT_140eaf58c - 1U & 0x48) * _DAT_140eaf594;
          *(float *)(lVar7 + 0x220) = fVar12;
          fVar11 = (float)(int)(0x48 / (longlong)DAT_140eaf58c) * _DAT_140eaf598 +
                   DAT_140eaf0cc * 128.0;
          *(float *)(lVar7 + 0x228) = fVar11;
          *(float *)(lVar7 + 0x224) = fVar12 + _DAT_140eaf594;
          *(float *)(lVar7 + 0x22c) = fVar11 + _DAT_140eaf598;
          lVar9 = -1;
          do {
            lVar9 = lVar9 + 1;
          } while (*(short *)(DAT_1407f11cc + lVar9 * 2) != 0);
          FUN_140018ff0(lVar7 + 0x250);
          return;
        }
        uVar8 = (uint)bVar3;
        if ((int)uVar8 < DAT_14082afb0) {
          FUN_14001a730(local_70,DAT_14082afb8 + 0x40 + (ulonglong)uVar8 * 0x78);
        }
        else {
          local_70[1] = 0;
          local_70[2] = 0;
          local_70[3] = 0xf;
          local_70[0] = 0;
        }
        FUN_1403536c0(lVar7,local_70);
        if (0xf < (ulonglong)local_70[3]) {
          if ((0xfff < local_70[3] + 1U) &&
             (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(undefined8 *)(lVar7 + 0x1ec) = 0;
        *(undefined4 *)(lVar7 + 500) = *(undefined4 *)(lVar7 + 0x1b8);
        *(undefined4 *)(lVar7 + 0x1f8) = *(undefined4 *)(lVar7 + 0x1bc);
        pfVar6 = (float *)FUN_14020eb30(param_1 + 0x137a0,local_70);
        *(float *)(lVar7 + 0x220) = *pfVar6;
        *(float *)(lVar7 + 0x228) = pfVar6[1];
        *(float *)(lVar7 + 0x224) = pfVar6[2] + *pfVar6;
        *(float *)(lVar7 + 0x22c) = pfVar6[3] + pfVar6[1];
        *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) & 0xfc;
        if ((int)uVar8 < DAT_14082afb0) {
          FUN_14001a730(local_70,(ulonglong)uVar8 * 0x78 + DAT_14082afb8);
        }
        else {
          local_70[1] = 0;
          local_70[2] = 0;
          local_70[3] = 0xf;
          local_70[0] = 0;
        }
        FUN_1402549e0(&local_50,local_70);
        FUN_14001cba0(lVar7 + 0x250,&local_50);
        if (7 < uStack_38) {
          if ((0xfff < uStack_38 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_4e,local_50) -
                     *(longlong *)(CONCAT62(uStack_4e,local_50) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_40 = 0;
        uStack_38 = 7;
        local_50 = 0;
        if ((ulonglong)local_70[3] < 0x10) {
          return;
        }
        if ((0xfff < local_70[3] + 1U) &&
           (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        return;
      }
      *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) | 0x20;
      uVar4 = uRam00000001407fb828;
      lVar9 = lVar9 + 0x30;
      lVar10 = *(longlong *)(param_1 + 0x1f478);
      fVar11 = *(float *)(lVar10 + lVar9 * 0x10);
      if (fVar11 == -1e+38) {
        *(undefined8 *)(lVar7 + 0x18) = _DAT_1407fb820;
        *(undefined8 *)(lVar7 + 0x20) = uVar4;
        *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar7 + 0x18);
        *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(lVar7 + 0x20);
        *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar7 + 0x18);
        *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(lVar7 + 0x20);
      }
      else {
        uVar1 = *(undefined4 *)(lVar10 + 4 + lVar9 * 0x10);
        uVar2 = *(undefined4 *)(lVar10 + 8 + lVar9 * 0x10);
        *(float *)(lVar7 + 0x18) = fVar11;
        *(undefined4 *)(lVar7 + 0x1c) = uVar1;
        *(undefined4 *)(lVar7 + 0x20) = uVar2;
        *(undefined4 *)(lVar7 + 0x24) = 0x3f800000;
        *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar7 + 0x18);
        *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(lVar7 + 0x20);
        *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar7 + 0x18);
        *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(lVar7 + 0x20);
      }
    }
    *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) & 0xf8;
  }
  return;
}



/* 14019dd10  FUN_14019dd10  size=187 */

/* [analysis] engine; 187 bytes, 37 instrs, 4 branches; callers: 3, callees: 1 */

void FUN_14019dd10(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(param_1 + 0x1a9e0);
  if (*(int *)(param_1 + 0x1f4a8) != 0) {
    *(undefined4 *)(param_1 + 0x1f4a8) = 0;
    *(undefined **)(param_1 + 0x1ab88) = &DAT_1407f2624;
                    /* WARNING: Could not recover jumptable at 0x00014019dd49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x98))(plVar1);
    return;
  }
  *(undefined8 **)(param_1 + 0x1ab88) = &DAT_1407f27c4;
  lVar2 = -1;
  *(undefined4 *)(param_1 + 0x1f4a8) = 1;
  *(byte *)(param_1 + 0x16adc) = *(byte *)(param_1 + 0x16adc) & 0xef;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f262c + lVar2 * 2) != 0);
  FUN_140018ff0(param_1 + 0x16a78);
  (**(code **)(*(longlong *)(param_1 + 0x16808) + 0x98))((longlong *)(param_1 + 0x16808));
                    /* WARNING: Could not recover jumptable at 0x00014019ddc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x98))(plVar1);
  return;
}



/* 14019dde0  FUN_14019dde0  size=110 */

/* [analysis] opengl-renderer; 110 bytes, 21 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 4, callees: 1 */

void FUN_14019dde0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x1f478);
  *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
  *(undefined1 *)(param_1 + 0x1f48f) = 1;
  if (*(int *)(lVar1 + 0x1bcc) != 0) {
    glDeleteTextures(1,lVar1 + 0x1bcc);
    *(undefined4 *)(lVar1 + 0x1bcc) = 0;
    *(undefined1 *)(lVar1 + 0x1bf7) = 0;
  }
  FUN_140161eb0(*(undefined8 *)(param_1 + 0x1f478));
  return;
}



/* 14019de60  FUN_14019de60  size=1311 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1311 bytes, 279 instrs, 27 branches; api: FUN_14014aa00; callers: 7, callees:
   10 */

void FUN_14019de60(longlong param_1,int param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStackY_128 [32];
  ulonglong local_e0 [9];
  longlong lStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong local_80 [3];
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_128;
  *(byte *)(param_1 + 0x16adc) = *(byte *)(param_1 + 0x16adc) | 0x10;
  if (((*(longlong *)(param_1 + 0x1f438) == 0) || (param_2 == -1)) || (param_3 == -1)) {
    local_e0[4] = 0;
    local_e0[5] = 0;
    local_e0[6] = 0;
    local_e0[7] = 0;
    lVar2 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f27b4 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_e0 + 4);
    local_e0[0] = 0;
    local_e0[1] = 0;
    local_e0[2] = 0;
    local_e0[3] = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f298c + lVar2 * 2) != 0);
    FUN_14001f2d0(local_e0,DAT_1407f298c,lVar2);
    plVar1 = (longlong *)FUN_1400225a0(local_e0,&DAT_140685494,2);
    local_e0[8] = *plVar1;
    lStack_98 = plVar1[1];
    local_90 = (undefined4)plVar1[2];
    uStack_8c = *(undefined4 *)((longlong)plVar1 + 0x14);
    uStack_88 = (undefined4)plVar1[3];
    uStack_84 = *(undefined4 *)((longlong)plVar1 + 0x1c);
    plVar1[2] = 0;
    plVar1[3] = 7;
    *(undefined2 *)plVar1 = 0;
    FUN_140023d30(local_80);
    FUN_14001cba0(param_1 + 0x16a78,local_80);
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_84,uStack_88)) {
      if ((0xfff < CONCAT44(uStack_84,uStack_88) * 2 + 2) &&
         (0x1f < (local_e0[8] - *(longlong *)(local_e0[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_e0[3]) {
      if ((0xfff < local_e0[3] * 2 + 2) &&
         (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_e0[2] = 0;
    local_e0[3] = 7;
    local_e0[0] = local_e0[0] & 0xffffffffffff0000;
    if (7 < local_e0[7]) {
      if ((0xfff < local_e0[7] * 2 + 2) &&
         (0x1f < (local_e0[4] - *(longlong *)(local_e0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(undefined8 *)(param_1 + 0x17018) = 0;
    *(byte *)(param_1 + 0x181c8) = *(byte *)(param_1 + 0x181c8) & 0x8f;
    if ((*(byte *)(param_1 + 0x181c8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x181a0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x181a0) = 0;
    }
    *(undefined8 *)(param_1 + 0x18420) = 0;
    *(byte *)(param_1 + 0x195d0) = *(byte *)(param_1 + 0x195d0) & 0x8f;
    if ((*(byte *)(param_1 + 0x195d0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x195a8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x195a8) = 0;
    }
    *(undefined8 *)(param_1 + 0x19828) = 0;
    *(byte *)(param_1 + 0x1a9d8) = *(byte *)(param_1 + 0x1a9d8) & 0x8f;
    if ((*(byte *)(param_1 + 0x1a9d8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x1a9b0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x1a9b0) = 0;
    }
    *(byte *)(param_1 + 0x17010) = *(byte *)(param_1 + 0x17010) & 0xfb;
    *(byte *)(param_1 + 0x18418) = *(byte *)(param_1 + 0x18418) & 0xfb;
    *(byte *)(param_1 + 0x19820) = *(byte *)(param_1 + 0x19820) & 0xfb;
  }
  else {
    FUN_140353890(param_1 + 0x16510,param_3 + 2);
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %s\n%S, %S",
                  DAT_1407f298c);
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
    FUN_140018ff0(param_1 + 0x16a78,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar2);
    lVar2 = (longlong)param_3 + (longlong)param_2 * 2;
    FUN_1403534c0(param_1 + 0x16dc8,*(longlong *)(param_1 + 0x1f478) + 0x108 + lVar2 * 4,0x3f800000,
                  0x43800000);
    FUN_1403534c0(param_1 + 0x181d0,*(longlong *)(param_1 + 0x1f478) + 0x1b0 + lVar2 * 4,0,
                  0x3f800000);
    FUN_1403534c0(param_1 + 0x195d8,*(longlong *)(param_1 + 0x1f478) + 600 + lVar2 * 4,0,0x3f800000)
    ;
    *(byte *)(param_1 + 0x17010) = *(byte *)(param_1 + 0x17010) | 4;
    *(byte *)(param_1 + 0x18418) = *(byte *)(param_1 + 0x18418) | 4;
    *(byte *)(param_1 + 0x19820) = *(byte *)(param_1 + 0x19820) | 4;
  }
  (**(code **)(*(longlong *)(param_1 + 0x16808) + 0x98))(param_1 + 0x16808);
  return;
}



/* 14019e390  FUN_14019e390  size=165 */

/* [analysis] engine; 165 bytes, 38 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_14019e390(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x3c6c) >> 3 & 3;
  if (uVar1 == 1) {
    *(byte *)(param_1 + 0x3b98) = *(byte *)(param_1 + 0x3b98) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))(param_1 + 0x5c0);
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x78))(param_1 + 0x5c0,0,0);
    FUN_14019dde0(param_1);
  }
  else if (uVar1 == 2) {
    *(byte *)(param_1 + 0x3b98) = *(byte *)(param_1 + 0x3b98) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))(param_1 + 0x5c0);
                    /* WARNING: Could not recover jumptable at 0x00014019e3ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x78))(param_1 + 0x5c0,0,0);
    return;
  }
  return;
}



/* 14019e440  FUN_14019e440  size=214 */

/* [analysis] opengl-renderer; 214 bytes, 42 instrs, 3 branches; api: glDeleteTextures
   (OPENGL32.DLL); text: "seLoader::AddUpdateTask(): Another update task is already requested "
   "Requested reloading of a planet " "Waiting completion of loading tasks "; callers: 0, callees: 4
    */

void FUN_14019e440(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x1f478);
  if (*(int *)(lVar2 + 0x1bcc) != 0) {
    glDeleteTextures(1,lVar2 + 0x1bcc);
    *(undefined4 *)(lVar2 + 0x1bcc) = 0;
    *(undefined1 *)(lVar2 + 0x1bf7) = 0;
  }
  FUN_140161eb0(*(undefined8 *)(param_1 + 0x1f478));
  uVar1 = *(undefined4 *)(param_1 + 0x1f470);
  uVar3 = *(undefined8 *)(param_1 + 0x1f430);
  if (DAT_141a08894 == '\0') {
    FUN_14029dec0("Requested reloading of a planet\n");
    FUN_14029dec0("Waiting completion of loading tasks\n");
    FUN_140433880();
    DAT_141a08890 = 4;
    LOCK();
    DAT_141a08894 = '\x01';
    UNLOCK();
    DAT_141a08898 = uVar3;
    DAT_141a088a0 = uVar1;
  }
  else {
    FUN_14029dfe0("seLoader::AddUpdateTask(): Another update task is already requested\n");
  }
  return;
}



/* 14019e520  FUN_14019e520  size=1347 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1347 bytes, 233 instrs, 14 branches; api: FUN_14014aa00; callers: 3, callees:
   13 */

void FUN_14019e520(void)

{
  bool bVar1;
  double dVar2;
  char cVar3;
  byte bVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStackY_c8 [32];
  longlong local_80 [3];
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  lVar8 = (longlong)DAT_140850240 * 0x37a0;
  _DAT_140850254 = 0x45b54000;
  _DAT_140850258 = 6;
  lVar5 = *(longlong *)(DAT_140850200 + 0xe0);
  iVar6 = *(int *)(lVar8 + 0x1d0c + lVar5);
  if (0 < iVar6) {
    lVar7 = DAT_140850200;
    _DAT_140850258 = FUN_1401df400((longlong)iVar6 * 0x37a0 + 0x15fc + lVar5);
    _DAT_140850254 =
         *(undefined4 *)
          ((longlong)*(int *)(lVar8 + 0x1d0c + lVar5) * 0x37a0 + 0x1248 +
          *(longlong *)(lVar7 + 0xe0));
  }
  FUN_1402549e0(local_80,DAT_140850248 + 0x20);
  FUN_14001cba0(&DAT_140835880,local_80);
  if (7 < local_68) {
    if ((0xfff < local_68 * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(DAT_1408355c8 + 0x98))(&DAT_1408355c8);
  DAT_140835810 = DAT_140835810 ^ (DAT_14085025e << 2 ^ DAT_140835810) & 4;
  _DAT_140850260 = *(undefined4 *)(DAT_140850248 + 0xd8);
  if (DAT_140eaf148 != &DAT_1408358f0) {
    FUN_140361440();
  }
  _DAT_1408366fc = *(undefined4 *)(DAT_140850248 + 0xc4);
  _DAT_140836f84 = *(undefined4 *)(DAT_140850248 + 0xbc);
  _DAT_14083780c = *(undefined4 *)(DAT_140850248 + 0xc0);
  _DAT_140838094 = *(undefined4 *)(DAT_140850248 + 0xb8);
  _DAT_14083891c = *(undefined4 *)(DAT_140850248 + 200);
  bVar1 = *(float *)(DAT_140850248 + 0xcc) != -1e+38;
  bVar4 = bVar1 << 2;
  DAT_1408391d0 = DAT_1408391d0 & 0xfb | bVar4;
  DAT_140839768 = DAT_140839768 & 0xfb | bVar4;
  DAT_140839440 = DAT_140839440 & 0xfb | bVar4;
  if (bVar1) {
    _DAT_140850270 = *(undefined8 *)(DAT_140850248 + 0xcc);
  }
  else {
    _DAT_140850270 = DAT_140851e38;
  }
  FUN_140361440(&DAT_1408391f8);
  FUN_140361440(&DAT_140839520);
  _DAT_14085025c = *(undefined2 *)(DAT_140850248 + 0xd4);
  FUN_14019eb30(&DAT_140830dd0);
  cVar3 = DAT_14085025f;
  iVar6 = 0;
  do {
    FUN_14019c340(&DAT_140830dd0,iVar6);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xb);
  _DAT_14083f208 = 0x4024000000000000;
  dVar2 = (double)FUN_14014e5e0(0);
  DAT_14083f241 = DAT_14083f241 | 0x20;
  dVar2 = 1.0 / dVar2;
  _DAT_14083f210 = dVar2;
  FUN_1403534c0(&DAT_14083de40,DAT_140850248 + 0x4f0,0x3c23d70a,0x42c80000);
  DAT_140840649 = DAT_140840649 | 0x20;
  _DAT_140840610 = 0x4024000000000000;
  _DAT_140840618 = dVar2;
  FUN_1403534c0(&DAT_14083f248,DAT_140850248 + 0x4f4,0x3c23d70a,0x42c80000);
  DAT_140841a51 = DAT_140841a51 | 0x20;
  _DAT_140841a18 = 0x4024000000000000;
  _DAT_140841a20 = dVar2;
  FUN_1403534c0(&DAT_140840650,DAT_140850248 + 0x4f8,0x3c23d70a,0x42c80000);
  DAT_140842e59 = DAT_140842e59 | 0x20;
  _DAT_140842e20 = 0x4024000000000000;
  _DAT_140842e28 = dVar2;
  FUN_1403534c0(&DAT_140841a58,DAT_140850248 + 0x4fc,0x3c23d70a,0x42c80000);
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (0x140844570,DAT_1408447ec * 0x15);
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (0x14084d198,*(int *)((longlong)DAT_14085026c * 0x48c + 0x50c + DAT_140850248));
  FUN_14019cf00(&DAT_140830dd0);
  FUN_1401a0230(&DAT_140830dd0);
  if ((DAT_140850208 == 0) || (DAT_140850248 == 0)) {
    _DAT_140835e74 = -1;
  }
  else {
    _DAT_140835e74 = *(int *)((longlong)DAT_140850250 * 0x1d18 + 0x60 + DAT_14080b7d8) + 2;
  }
  _DAT_14084b958 = &DAT_1407f2624;
  DAT_140834398 = DAT_140834398 ^ (cVar3 << 2 ^ DAT_140834398) & 4;
  _DAT_140850278 = 0;
  DAT_14085025f = cVar3;
  (**(code **)(DAT_14084b7b0 + 0x98))(&DAT_14084b7b0);
  FUN_14019cf00(&DAT_140830dd0);
  return;
}



/* 14019ea70  FUN_14019ea70  size=171 */

/* [analysis] engine; 171 bytes, 46 instrs, 16 branches; callers: 0, callees: 1 */

void FUN_14019ea70(longlong param_1)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = *(int *)(param_1 + 0x8cd4);
  uVar2 = 0;
  *(undefined2 *)(param_1 + 0x1f48c) = 0;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = 1;
    }
    else if (iVar1 == 2) {
      uVar2 = 2;
    }
    else if (iVar1 == 3) {
      uVar2 = 3;
    }
    else {
      if (iVar1 != 4) goto LAB_14019eac2;
      uVar2 = 4;
    }
    *(ushort *)(param_1 + 0x1f48c) = uVar2;
  }
LAB_14019eac2:
  iVar1 = *(int *)(param_1 + 0x955c);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = uVar2 | 0x10;
    }
    else if (iVar1 == 2) {
      uVar2 = uVar2 | 0x20;
    }
    else if (iVar1 == 3) {
      uVar2 = uVar2 | 0x30;
    }
    else {
      if (iVar1 != 4) goto LAB_14019eb03;
      uVar2 = uVar2 | 0x40;
    }
  }
  *(ushort *)(param_1 + 0x1f48c) = uVar2;
LAB_14019eb03:
  FUN_14019eb30();
  *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
  *(undefined1 *)(param_1 + 0x1f48f) = 1;
  return;
}



/* 14019eb30  FUN_14019eb30  size=176 */

/* [analysis] engine; 176 bytes, 42 instrs, 14 branches; callers: 2, callees: 0 */

void FUN_14019eb30(longlong param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x1f48c);
  uVar2 = uVar1 & 0xf;
  if ((uVar1 & 0xf) == 0) {
    *(undefined4 *)(param_1 + 0x8cd4) = 0;
  }
  else if (uVar2 == 1) {
    *(undefined4 *)(param_1 + 0x8cd4) = 1;
  }
  else if (uVar2 == 2) {
    *(undefined4 *)(param_1 + 0x8cd4) = 2;
  }
  else if (uVar2 == 3) {
    *(undefined4 *)(param_1 + 0x8cd4) = 3;
  }
  else if (uVar2 == 4) {
    *(undefined4 *)(param_1 + 0x8cd4) = 4;
  }
  uVar2 = uVar1 & 0xf0;
  if ((uVar1 & 0xf0) == 0) {
    *(undefined4 *)(param_1 + 0x955c) = 0;
  }
  else {
    if (uVar2 == 0x10) {
      *(undefined4 *)(param_1 + 0x955c) = 1;
      return;
    }
    if (uVar2 == 0x20) {
      *(undefined4 *)(param_1 + 0x955c) = 2;
      return;
    }
    if (uVar2 == 0x30) {
      *(undefined4 *)(param_1 + 0x955c) = 3;
      return;
    }
    if (uVar2 == 0x40) {
      *(undefined4 *)(param_1 + 0x955c) = 4;
      return;
    }
  }
  return;
}



/* 14019ec80  FUN_14019ec80  size=3859 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 3859 bytes, 869 instrs, 89 branches; api: FUN_14014aa00, GetSaveFileNameA
   (COMDLG32.DLL); text: "SE planet preset (*.cfg)"; callers: 0, callees: 21 */

void FUN_14019ec80(longlong param_1)

{
  char cVar1;
  BOOL BVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *******pppppppuVar5;
  LPCSTR pCVar6;
  undefined8 *******pppppppuVar7;
  longlong *plVar8;
  undefined8 *******pppppppuVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined1 auStackY_2d8 [32];
  tagOFNA local_288;
  undefined8 local_1e8;
  longlong lStack_1e0;
  ulonglong local_1d8;
  ulonglong uStack_1d0;
  undefined8 *******local_1c8;
  undefined8 uStack_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  undefined8 *******local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined1 local_188;
  undefined1 uStack_187;
  undefined6 uStack_186;
  undefined8 local_178;
  ulonglong uStack_170;
  longlong local_168 [3];
  ulonglong local_150;
  CHAR local_148;
  char acStack_147 [271];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_2d8;
  lVar11 = -1;
  if (*(int *)(param_1 + 0x50a4) < 1) {
    local_1c8 = (undefined8 *******)0x0;
    uStack_1c0 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_1c8);
    local_1e8 = (LPCSTR)0x0;
    lStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f2634 + lVar11 * 2) != 0);
    uVar14 = FUN_14001f2d0(&local_1e8,DAT_1407f2634,lVar11);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar14,0,0);
    pppppppuVar9 = &local_1c8;
    if (7 < local_1b0) {
      pppppppuVar9 = local_1c8;
    }
    FUN_140018ff0(&DAT_140d7f7c0,pppppppuVar9,local_1b8);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    pCVar6 = (LPCSTR)&local_1e8;
    if (7 < uStack_1d0) {
      pCVar6 = local_1e8;
    }
    FUN_140018ff0(&DAT_140d7fd90,pCVar6);
    _DAT_140d7fd08 = 0x49742400;
    uVar14 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar14,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = 0;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < uStack_1d0) {
      if ((0xfff < uStack_1d0 * 2 + 2) &&
         ((LPCSTR)0x1f < local_1e8 + (-8 - *(longlong *)(local_1e8 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (local_1b0 < 8) {
      return;
    }
    pppppppuVar5 = local_1c8;
    if (local_1b0 * 2 + 2 < 0x1000) goto LAB_14019eef7;
    pppppppuVar5 = (undefined8 *******)local_1c8[-1];
    uVar3 = (longlong)local_1c8 + (-8 - (longlong)pppppppuVar5);
  }
  else {
    if (*(char *)(param_1 + 0x1f48e) != '\0') {
      FUN_140296ad0(&local_1c8,*(undefined8 *)(param_1 + 0x1f478));
      lVar12 = param_1 + 0x4ab0;
      if (7 < *(ulonglong *)(param_1 + 0x4ac8)) {
        lVar12 = *(longlong *)(param_1 + 0x4ab0);
      }
      FUN_1402552d0(lVar12,&local_148,0x104);
      pppppppuVar9 = local_1c8;
      lVar12 = DAT_140d94708;
      if (0x7fffffffffffffffU - DAT_140d94708 < local_1b8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar4 = &DAT_140d946f8;
      if (0xf < DAT_140d94710) {
        puVar4 = DAT_140d946f8;
      }
      pppppppuVar5 = &local_1c8;
      if (0xf < local_1b0) {
        pppppppuVar5 = local_1c8;
      }
      local_1e8 = (LPCSTR)0x0;
      lStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      uVar3 = local_1b8 + DAT_140d94708;
      uVar13 = 0xf;
      uVar10 = 0xf;
      pCVar6 = (LPCSTR)&local_1e8;
      if (0xf < uVar3) {
        uVar10 = uVar3 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        pCVar6 = (LPCSTR)FUN_14001ae20(uVar10 + 1);
        local_1e8 = pCVar6;
      }
      local_1d8 = uVar3;
      uStack_1d0 = uVar10;
      FUN_1405f3b80(pCVar6,puVar4,lVar12);
      FUN_1405f3b80(pCVar6 + lVar12,pppppppuVar5);
      pCVar6[uVar3] = '\0';
      local_288.lpstrInitialDir = (LPCSTR)&local_1e8;
      if (0xf < uStack_1d0) {
        local_288.lpstrInitialDir = local_1e8;
      }
      local_288.lStructSize = 0x88;
      local_288.hwndOwner = DAT_1407fb9d0;
      local_288.lpstrFilter = "SE planet preset (*.cfg)";
      local_288.lpstrCustomFilter = (LPSTR)0x0;
      local_288.nMaxCustFilter = 0;
      local_288.nFilterIndex = 1;
      local_288.lpstrFile = &local_148;
      local_288.nMaxFile = 0x104;
      local_288.lpstrFileTitle = (LPSTR)0x0;
      local_288.nMaxFileTitle = 0;
      local_288.lpstrTitle = (LPCSTR)0x0;
      local_288.Flags = 0x180c;
      local_288.lpstrDefExt = "cfg";
      local_288.FlagsEx = 0;
      BVar2 = GetSaveFileNameA(&local_288);
      if (0xf < uStack_1d0) {
        if ((0xfff < uStack_1d0 + 1) &&
           ((LPCSTR)0x1f < local_1e8 + (-8 - *(longlong *)(local_1e8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (BVar2 == 0) {
        if (local_1b0 < 0x10) {
          return;
        }
        pppppppuVar5 = pppppppuVar9;
        if ((local_1b0 + 1 < 0x1000) ||
           (pppppppuVar5 = (undefined8 *******)pppppppuVar9[-1],
           (ulonglong)((longlong)pppppppuVar9 + (-8 - (longlong)pppppppuVar5)) < 0x20)) {
          goto LAB_14019eef7;
        }
LAB_14019fb52:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      local_1e8 = (LPCSTR)0x0;
      lStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      uVar3 = 0xffffffffffffffff;
      do {
        uVar10 = uVar3;
        uVar3 = uVar10 + 1;
      } while (acStack_147[uVar10] != '\0');
      if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (uVar3 < 0x10) {
        uStack_1d0 = 0xf;
        local_1d8 = uVar3;
        FUN_1405f3b80(&local_1e8,&local_148);
        *(undefined1 *)((longlong)local_168 + (uVar10 - 0x7f)) = 0;
      }
      else {
        uVar10 = uVar3 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        lVar12 = FUN_14001ae20(uVar10 + 1);
        local_1e8 = (LPCSTR)lVar12;
        local_1d8 = uVar3;
        uStack_1d0 = uVar10;
        FUN_1405f3b80(lVar12,&local_148);
        *(undefined1 *)(lVar12 + uVar3) = 0;
      }
      uVar14 = FUN_140298380(&local_188,&local_1e8);
      FUN_1402549e0(&local_1a8,uVar14);
      FUN_14001cba0(param_1 + 0x4ab0,&local_1a8);
      if (7 < uStack_190) {
        if ((0xfff < uStack_190 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_198 = 0;
      uStack_190 = 7;
      local_1a8 = (undefined8 *******)((ulonglong)local_1a8 & 0xffffffffffff0000);
      if (0xf < uStack_170) {
        lVar12 = CONCAT62(uStack_186,CONCAT11(uStack_187,local_188));
        if ((0xfff < uStack_170 + 1) && (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_178 = 0;
      uStack_170 = 0xf;
      local_188 = 0;
      if (0xf < uStack_1d0) {
        if ((0xfff < uStack_1d0 + 1) &&
           (0x1f < ((longlong)local_1e8 - *(longlong *)((longlong)local_1e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      (**(code **)(*(longlong *)(param_1 + 0x47f8) + 0x98))(param_1 + 0x47f8);
      local_1e8 = (LPCSTR)0x0;
      lStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      uVar3 = 0xffffffffffffffff;
      do {
        uVar10 = uVar3;
        uVar3 = uVar10 + 1;
      } while (acStack_147[uVar10] != '\0');
      if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (uVar3 < 0x10) {
        uStack_1d0 = 0xf;
        local_1d8 = uVar3;
        FUN_1405f3b80(&local_1e8,&local_148,uVar3);
        *(undefined1 *)((longlong)local_168 + (uVar10 - 0x7f)) = 0;
      }
      else {
        uVar10 = uVar3 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        pCVar6 = (LPCSTR)FUN_14001ae20(uVar10 + 1);
        local_1e8 = pCVar6;
        local_1d8 = uVar3;
        uStack_1d0 = uVar10;
        FUN_1405f3b80(pCVar6,&local_148,uVar3);
        pCVar6[uVar3] = '\0';
      }
      FUN_140298380(&local_188,&local_1e8);
      if (local_1b8 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      pppppppuVar5 = &local_1c8;
      if (0xf < local_1b0) {
        pppppppuVar5 = pppppppuVar9;
      }
      local_1a8 = (undefined8 *******)0x0;
      uStack_1a0 = 0;
      uVar3 = local_1b8 + 1;
      pppppppuVar7 = &local_1a8;
      if (0xf < uVar3) {
        uVar13 = uVar3 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (uVar13 < 0x16) {
            uVar13 = 0x16;
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        pppppppuVar7 = (undefined8 *******)FUN_14001ae20(uVar13 + 1);
        local_1a8 = pppppppuVar7;
      }
      local_198 = uVar3;
      uStack_190 = uVar13;
      FUN_1405f3b80(pppppppuVar7,pppppppuVar5,local_1b8);
      *(undefined1 *)(local_1b8 + (longlong)pppppppuVar7) = 0x2f;
      *(undefined1 *)((longlong)pppppppuVar7 + uVar3) = 0;
      FUN_140019250(local_168);
      FUN_14001b050(*(undefined8 *)(param_1 + 0x1f478),local_168);
      if (0xf < local_150) {
        if ((0xfff < local_150 + 1) &&
           (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_190) {
        if ((0xfff < uStack_190 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_170) {
        lVar12 = CONCAT62(uStack_186,CONCAT11(uStack_187,local_188));
        if ((0xfff < uStack_170 + 1) && (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_178 = 0;
      uStack_170 = 0xf;
      local_188 = 0;
      if (0xf < uStack_1d0) {
        if ((0xfff < uStack_1d0 + 1) &&
           ((LPCSTR)0x1f < local_1e8 + (-8 - *(longlong *)(local_1e8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < local_1b0) {
        pppppppuVar5 = pppppppuVar9;
        if ((0xfff < local_1b0 + 1) &&
           (pppppppuVar5 = (undefined8 *******)pppppppuVar9[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar9 + (-8 - (longlong)pppppppuVar5))))
        goto LAB_14019fb52;
        thunk_FUN_14014aa00(pppppppuVar5);
      }
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0xd8) = *(undefined4 *)(param_1 + 0x1f490);
    *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0xc4) = *(undefined4 *)(param_1 + 0x592c);
    *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0xbc) = *(undefined4 *)(param_1 + 0x61b4);
    *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0xc0) = *(undefined4 *)(param_1 + 0x6a3c);
    *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0xb8) = *(undefined4 *)(param_1 + 0x72c4);
    *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 200) = *(undefined4 *)(param_1 + 0x7b4c);
    *(undefined8 *)(*(longlong *)(param_1 + 0x1f478) + 0xcc) = *(undefined8 *)(param_1 + 0x1f4a0);
    if ((*(byte *)(param_1 + 0x8400) & 4) == 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x1f478) + 0xcc) = 0xfe967699;
    }
    *(undefined2 *)(*(longlong *)(param_1 + 0x1f478) + 0xd4) = *(undefined2 *)(param_1 + 0x1f48c);
    cVar1 = FUN_140162660(*(undefined8 *)(param_1 + 0x1f478),DAT_141a06c08 == '\0');
    if (cVar1 != '\0') {
      if (*(char *)(param_1 + 0x1f48e) != '\0') {
        FUN_1403ec860(&DAT_140ec9af0);
        FUN_1401a0230(param_1);
      }
      *(undefined2 *)(param_1 + 0x1f48e) = 0;
      *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) & 0xfb;
      return;
    }
    FUN_1402549e0(&local_188,*(undefined8 *)(param_1 + 0x1f478));
    local_1a8 = (undefined8 *******)0x0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f1f9c + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_1a8);
    plVar8 = (longlong *)FUN_1400225a0(&local_1a8,&DAT_140682938,1);
    local_1e8 = (LPCSTR)*plVar8;
    lStack_1e0 = plVar8[1];
    local_1d8 = plVar8[2];
    uStack_1d0 = plVar8[3];
    plVar8[2] = 0;
    plVar8[3] = 7;
    *(undefined2 *)plVar8 = 0;
    FUN_140023d30(&local_1c8);
    if (7 < uStack_1d0) {
      if ((0xfff < uStack_1d0 * 2 + 2) &&
         (0x1f < ((longlong)local_1e8 - *(longlong *)((longlong)local_1e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_190) {
      if ((0xfff < uStack_190 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_198 = 0;
    uStack_190 = 7;
    local_1a8 = (undefined8 *******)((ulonglong)local_1a8 & 0xffffffffffff0000);
    if (7 < uStack_170) {
      lVar12 = CONCAT62(uStack_186,CONCAT11(uStack_187,local_188));
      if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_178 = 0;
    uStack_170 = 7;
    local_188 = 0;
    uStack_187 = 0;
    local_1e8 = (LPCSTR)0x0;
    lStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar11 * 2) != 0);
    uVar14 = FUN_14001f2d0(&local_1e8,DAT_1407f2b5c,lVar11);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar14,0,0);
    pCVar6 = (LPCSTR)&local_1e8;
    if (7 < uStack_1d0) {
      pCVar6 = local_1e8;
    }
    FUN_140018ff0(&DAT_140d7f7c0,pCVar6,local_1d8);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    pppppppuVar9 = &local_1c8;
    if (7 < local_1b0) {
      pppppppuVar9 = local_1c8;
    }
    FUN_140018ff0(&DAT_140d7fd90,pppppppuVar9);
    _DAT_140d7fd08 = 0x49742400;
    uVar14 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar14,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = 0;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < uStack_1d0) {
      if ((0xfff < uStack_1d0 * 2 + 2) &&
         ((LPCSTR)0x1f < local_1e8 + (-8 - *(longlong *)(local_1e8 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (local_1b0 < 8) {
      return;
    }
    pppppppuVar5 = local_1c8;
    if (local_1b0 * 2 + 2 < 0x1000) goto LAB_14019eef7;
    pppppppuVar5 = (undefined8 *******)local_1c8[-1];
    uVar3 = (longlong)local_1c8 + (-8 - (longlong)pppppppuVar5);
  }
  if (0x1f < uVar3) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_14019eef7:
  thunk_FUN_14014aa00(pppppppuVar5);
  return;
}



/* 14019fbb0  FUN_14019fbb0  size=169 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 169 bytes, 29 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14019fbb0(undefined8 param_1,undefined8 *param_2,int param_3)

{
  DAT_14085025e = 0;
  _DAT_140850210 = *param_2;
  _DAT_140850218 = param_2[1];
  _DAT_140850220 = *(undefined4 *)(param_2 + 2);
  uRam0000000140850224 = *(undefined4 *)((longlong)param_2 + 0x14);
  uRam0000000140850228 = *(undefined4 *)(param_2 + 3);
  uRam000000014085022c = *(undefined4 *)((longlong)param_2 + 0x1c);
  _DAT_140850230 = *(undefined4 *)(param_2 + 4);
  uRam0000000140850234 = *(undefined4 *)((longlong)param_2 + 0x24);
  _DAT_140850238 = *(undefined4 *)(param_2 + 5);
  DAT_140850208 = param_2[0x1c] + (longlong)param_3 * 0x37a0;
  DAT_140850250 = *(int *)(DAT_140850208 + 0x1d0);
  DAT_140850248 = (longlong)DAT_140850250 * 0x1d18 + DAT_14080b7d8;
  DAT_140850200 = param_2;
  _DAT_14085023c = param_3;
  DAT_140850240 = param_3;
  FUN_14019e520();
  (**(code **)(DAT_140830de0 + 0xa8))(&DAT_140830de0);
  DAT_140850628 = &DAT_140830dd0;
  return;
}



/* 14019fc60  FUN_14019fc60  size=1179 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 1179 bytes, 266 instrs, 22 branches; api: FUN_1400a35a0, FUN_14014aa00;
   text: "_new.cfg"; callers: 1, callees: 11 */

void FUN_14019fc60(undefined8 param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong ****pppplVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined *puVar8;
  longlong lVar9;
  longlong *****ppppplVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auStackY_1dc8 [32];
  longlong ****local_1d90;
  longlong ****pppplStack_1d88;
  ulonglong local_1d80;
  ulonglong uStack_1d78;
  longlong *****local_1d68;
  undefined8 uStack_1d60;
  ulonglong local_1d58;
  ulonglong uStack_1d50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_1dc8;
  DAT_14085025e = 1;
  _DAT_140850210 = *param_2;
  _DAT_140850218 = param_2[1];
  _DAT_140850220 = *(undefined4 *)(param_2 + 2);
  uRam0000000140850224 = *(undefined4 *)((longlong)param_2 + 0x14);
  uRam0000000140850228 = *(undefined4 *)(param_2 + 3);
  uRam000000014085022c = *(undefined4 *)((longlong)param_2 + 0x1c);
  _DAT_140850230 = *(undefined4 *)(param_2 + 4);
  uRam0000000140850234 = *(undefined4 *)((longlong)param_2 + 0x24);
  _DAT_140850238 = *(undefined4 *)(param_2 + 5);
  DAT_140850208 = param_2[0x1c] + (longlong)param_3 * 0x37a0;
  iVar11 = *(int *)(DAT_140850208 + 0x1d0);
  if ((iVar11 < 0) ||
     (lVar7 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
              (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar7 >> 0xc) - (lVar7 >> 0x3f)) <= (ulonglong)(longlong)iVar11)) {
    puVar8 = &DAT_14080b7f0;
  }
  else {
    puVar8 = (undefined *)((longlong)iVar11 * 0x1d18 + DAT_14080b7d8);
  }
  DAT_140850200 = param_2;
  _DAT_14085023c = param_3;
  DAT_140850240 = param_3;
  FUN_140019af0(&local_1d68,puVar8);
  ppppplVar10 = (longlong *****)&local_1d68;
  if (0xf < uStack_1d50) {
    ppppplVar10 = local_1d68;
  }
  iVar11 = -1;
  uVar13 = local_1d58;
  if (local_1d58 != 0) {
    lVar7 = -1;
    if (local_1d58 - 1 != -1) {
      lVar7 = local_1d58 - 1;
    }
    lVar9 = lVar7 + 1 + (longlong)ppppplVar10;
    lVar7 = thunk_FUN_1400a35a0(ppppplVar10,lVar9,0x2e);
    iVar11 = -1;
    if (lVar7 != lVar9) {
      iVar11 = (int)lVar7 - (int)ppppplVar10;
    }
    uVar13 = local_1d58;
  }
  local_1d90 = (longlong ****)0x0;
  pppplStack_1d88 = (longlong ****)0x0;
  local_1d80 = 0;
  uStack_1d78 = 0;
  if (iVar11 == -1) {
    ppppplVar10 = (longlong *****)&local_1d68;
    if (0xf < uStack_1d50) {
      ppppplVar10 = local_1d68;
    }
    if (0x7fffffffffffffff < uVar13) {
LAB_1401a00e3:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar13 < 0x10) {
      uStack_1d78 = 0xf;
      local_1d90 = *ppppplVar10;
      pppplStack_1d88 = ppppplVar10[1];
      local_1d80 = uVar13;
    }
    else {
      uVar4 = uVar13 | 0xf;
      uVar12 = 0x7fffffffffffffff;
      if ((uVar4 < 0x8000000000000000) && (uVar12 = uVar4, uVar4 < 0x16)) {
        uVar12 = 0x16;
      }
      local_1d90 = (longlong ****)FUN_14001ae20(uVar12 + 1);
      local_1d80 = uVar13;
      uStack_1d78 = uVar12;
      FUN_1405f3b80(local_1d90,ppppplVar10,uVar13 + 1);
    }
  }
  else {
    uVar12 = (longlong)iVar11;
    if (uVar13 < (ulonglong)(longlong)iVar11) {
      uVar12 = uVar13;
    }
    ppppplVar10 = (longlong *****)&local_1d68;
    if (0xf < uStack_1d50) {
      ppppplVar10 = local_1d68;
    }
    if (0x7fffffffffffffff < uVar12) goto LAB_1401a00e3;
    if (uVar12 < 0x10) {
      uStack_1d78 = 0xf;
      local_1d80 = uVar12;
      FUN_1405f3b80(&local_1d90,ppppplVar10,uVar12);
      *(undefined1 *)((longlong)&local_1d90 + uVar12) = 0;
    }
    else {
      uVar4 = uVar12 | 0xf;
      uVar13 = 0x7fffffffffffffff;
      if ((uVar4 < 0x8000000000000000) && (uVar13 = uVar4, uVar4 < 0x16)) {
        uVar13 = 0x16;
      }
      pppplVar5 = (longlong ****)FUN_14001ae20(uVar13 + 1);
      local_1d90 = pppplVar5;
      local_1d80 = uVar12;
      uStack_1d78 = uVar13;
      FUN_1405f3b80(pppplVar5,ppppplVar10,uVar12);
      *(undefined1 *)(uVar12 + (longlong)pppplVar5) = 0;
    }
  }
  puVar6 = (undefined8 *)FUN_14001a5f0(&local_1d90,"_new.cfg");
  pppplVar5 = (longlong ****)*puVar6;
  uVar1 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  puVar6[2] = 0;
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  if (0xf < uStack_1d50) {
    if (0xfff < uStack_1d50 + 1) {
      if (0x1f < (ulonglong)((longlong)local_1d68 + (-8 - (longlong)local_1d68[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_1d68 = (longlong *****)pppplVar5;
  uStack_1d60 = uVar1;
  local_1d58 = uVar2;
  uStack_1d50 = uVar3;
  if (0xf < uStack_1d78) {
    if (0xfff < uStack_1d78 + 1) {
      if (0x1f < (ulonglong)((longlong)local_1d90 + (-8 - (longlong)local_1d90[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_14080b7e0 == DAT_14080b7e8) {
    FUN_1400194d0(&DAT_14080b7d8,DAT_14080b7e0,&local_1d68);
  }
  else {
    FUN_140019af0(DAT_14080b7e0,&local_1d68);
    DAT_14080b7e0 = DAT_14080b7e0 + 0x1d18;
  }
  lVar7 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
          (DAT_14080b7e0 - DAT_14080b7d8);
  DAT_140850250 = ((int)(lVar7 >> 0xc) - (int)(lVar7 >> 0x3f)) + -1;
  DAT_140850248 = (longlong)DAT_140850250 * 0x1d18 + DAT_14080b7d8;
  *(int *)(DAT_140850208 + 0x1d0) = DAT_140850250;
  FUN_14019e520();
  _DAT_140835e74 = 0;
  (**(code **)(DAT_140830de0 + 0xa8))(&DAT_140830de0);
  DAT_140850628 = &DAT_140830dd0;
  FUN_14001b920(&local_1d68);
  return;
}



