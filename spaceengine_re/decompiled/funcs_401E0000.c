/* SpaceEngine decompilation, addresses 0x1401e0000-0x1401effff */

/* 1401e0010  FUN_1401e0010  size=564 */

/* [analysis] engine; 564 bytes, 123 instrs, 14 branches; text: "%4i.%02i.%02i
   %02i%s%02i%s%02i.%02i%s" "%4i.%02i.%02i" "%4i.%02i"; callers: 1, callees: 4 */

undefined8 * FUN_1401e0010(int *param_1,undefined8 *param_2)

{
  double dVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  char cVar6;
  longlong lVar7;
  
  dVar1 = *(double *)(param_1 + 2);
  if ((((0.0 <= dVar1) && (*(byte *)((longlong)param_1 + 6) < 0x18)) &&
      (bVar2 = *(byte *)((longlong)param_1 + 7), bVar2 < 0x3c)) && (dVar1 < 60.0)) {
    cVar6 = FUN_1401e1730();
    if (cVar6 != '\0') {
      dVar5 = (double)FUN_1405eb1f0(SUB84(dVar1,0));
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                    L"%4i.%02i.%02i %02i%s%02i%s%02i.%02i%s",*param_1,(char)param_1[1],
                    *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                    &DAT_140676b7e,bVar2,&DAT_140676b88,(int)dVar1,(int)((dVar1 - dVar5) * 100.0),
                    &DAT_140676b92);
      goto LAB_1401e01d8;
    }
  }
  cVar6 = FUN_1401e1730(param_1);
  iVar3 = *param_1;
  if (cVar6 == '\0') {
    if ((iVar3 == 0x7fffffff) || (0xb < (byte)((char)param_1[1] - 1U))) {
      if (iVar3 == 0x7fffffff) {
        *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x40) = 0;
      }
      else {
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,&DAT_140688e08);
      }
    }
    else {
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i",iVar3,
                    (char)param_1[1]);
    }
  }
  else {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i.%02i",iVar3,
                  (char)param_1[1],*(undefined1 *)((longlong)param_1 + 5));
  }
LAB_1401e01d8:
  lVar7 = -1;
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(lVar4 + 0x40 + lVar7 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e0250  FUN_1401e0250  size=591 */

/* [analysis] engine; 591 bytes, 131 instrs, 18 branches; text: "%4i.%02i.%02i
   %02i%s%02i%s%02i.%02i%s" "%4i.%02i.%02i" "%4i.%02i"; callers: 1, callees: 4 */

undefined8 * FUN_1401e0250(int *param_1,undefined8 *param_2)

{
  double dVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  char cVar6;
  longlong lVar7;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Db;
  
  dVar1 = *(double *)(param_1 + 2);
  if (((((dVar1 < 0.0) || (0x17 < *(byte *)((longlong)param_1 + 6))) ||
       (bVar2 = *(byte *)((longlong)param_1 + 7), 0x3b < bVar2)) ||
      ((60.0 <= dVar1 || (cVar6 = FUN_1401e1730(), cVar6 == '\0')))) ||
     ((*(char *)((longlong)param_1 + 6) == '\0' &&
      ((bVar2 == 0 && (dVar1 == (double)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da))))))) {
    cVar6 = FUN_1401e1730(param_1);
    iVar3 = *param_1;
    if (cVar6 == '\0') {
      if ((iVar3 == 0x7fffffff) || (0xb < (byte)((char)param_1[1] - 1U))) {
        if (iVar3 == 0x7fffffff) {
          *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x40) = 0;
        }
        else {
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,&DAT_140688e08);
        }
      }
      else {
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i",iVar3,
                      (char)param_1[1]);
      }
    }
    else {
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i.%02i",iVar3,
                    (char)param_1[1],*(undefined1 *)((longlong)param_1 + 5));
    }
  }
  else {
    dVar5 = (double)FUN_1405eb1f0(SUB84(dVar1,0));
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                  L"%4i.%02i.%02i %02i%s%02i%s%02i.%02i%s",*param_1,(char)param_1[1],
                  *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                  &DAT_140676b7e,bVar2,&DAT_140676b88,(int)dVar1,(int)((dVar1 - dVar5) * 100.0),
                  &DAT_140676b92);
  }
  lVar7 = -1;
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(lVar4 + 0x40 + lVar7 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e04b0  FUN_1401e04b0  size=242 */

/* [analysis] engine; 242 bytes, 52 instrs, 1 branches; text: "%4i.%02i.%02i %02i:%02i:%02i.%02i";
   callers: 6, callees: 3 */

undefined8 * FUN_1401e04b0(undefined4 *param_1,undefined8 *param_2)

{
  double dVar1;
  void *pvVar2;
  longlong lVar3;
  
  dVar1 = (double)FUN_1405eb1f0((int)*(undefined8 *)(param_1 + 2));
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0xc0,0x40,
                "%4i.%02i.%02i %02i:%02i:%02i.%02i",*param_1,*(undefined1 *)(param_1 + 1),
                *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                *(undefined1 *)((longlong)param_1 + 7),(int)*(double *)(param_1 + 2),
                (int)((*(double *)(param_1 + 2) - dVar1) * 100.0));
  pvVar2 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(*(longlong *)pvVar2 + 0xc0 + lVar3) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 1401e05b0  FUN_1401e05b0  size=214 */

/* [analysis] engine; 214 bytes, 48 instrs, 1 branches; text: "%4i.%02i.%02i %02i:%02i:%02i";
   callers: 0, callees: 2 */

undefined8 * FUN_1401e05b0(undefined4 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i.%02i %02i:%02i:%02i",
                *param_1,*(undefined1 *)(param_1 + 1),*(undefined1 *)((longlong)param_1 + 5),
                *(undefined1 *)((longlong)param_1 + 6),*(undefined1 *)((longlong)param_1 + 7),
                (int)*(double *)(param_1 + 2));
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x40 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e0690  FUN_1401e0690  size=243 */

/* [analysis] engine; 243 bytes, 52 instrs, 1 branches; text: "%4i.%02i.%02i %02i:%02i:%02i.%02i";
   callers: 4, callees: 3 */

undefined8 * FUN_1401e0690(undefined4 *param_1,undefined8 *param_2)

{
  double dVar1;
  void *pvVar2;
  longlong lVar3;
  
  dVar1 = (double)FUN_1405eb1f0((int)*(undefined8 *)(param_1 + 2));
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                L"%4i.%02i.%02i %02i:%02i:%02i.%02i",*param_1,*(undefined1 *)(param_1 + 1),
                *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                *(undefined1 *)((longlong)param_1 + 7),(int)*(double *)(param_1 + 2),
                (int)((*(double *)(param_1 + 2) - dVar1) * 100.0));
  pvVar2 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar2 + 0x40 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e0790  FUN_1401e0790  size=257 */

/* [analysis] engine; 257 bytes, 55 instrs, 1 branches; text: "%4i.%02i.%02i %02i%s%02i%s%02i%s";
   callers: 6, callees: 2 */

undefined8 * FUN_1401e0790(undefined4 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                L"%4i.%02i.%02i %02i%s%02i%s%02i%s",*param_1,*(undefined1 *)(param_1 + 1),
                *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                &DAT_140676b7e,*(undefined1 *)((longlong)param_1 + 7),&DAT_140676b88,
                (int)*(double *)(param_1 + 2),&DAT_140676b92);
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x40 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e08a0  FUN_1401e08a0  size=288 */

/* [analysis] engine; 288 bytes, 60 instrs, 1 branches; text: "%4i.%02i.%02i
   %02i%s%02i%s%02i.%02i%s"; callers: 9, callees: 3 */

undefined8 * FUN_1401e08a0(undefined4 *param_1,undefined8 *param_2)

{
  double dVar1;
  void *pvVar2;
  longlong lVar3;
  
  dVar1 = (double)FUN_1405eb1f0((int)*(undefined8 *)(param_1 + 2));
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                L"%4i.%02i.%02i %02i%s%02i%s%02i.%02i%s",*param_1,*(undefined1 *)(param_1 + 1),
                *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                &DAT_140676b7e,*(undefined1 *)((longlong)param_1 + 7),&DAT_140676b88,
                (int)*(double *)(param_1 + 2),(int)((*(double *)(param_1 + 2) - dVar1) * 100.0),
                &DAT_140676b92);
  pvVar2 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar2 + 0x40 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e09d0  FUN_1401e09d0  size=242 */

/* [analysis] engine; 242 bytes, 52 instrs, 1 branches; text: "%4i.%02i.%02i.%02i.%02i.%02i.%02i";
   callers: 0, callees: 3 */

undefined8 * FUN_1401e09d0(undefined4 *param_1,undefined8 *param_2)

{
  double dVar1;
  void *pvVar2;
  longlong lVar3;
  
  dVar1 = (double)FUN_1405eb1f0((int)*(undefined8 *)(param_1 + 2));
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0xc0,0x40,
                "%4i.%02i.%02i.%02i.%02i.%02i.%02i",*param_1,*(undefined1 *)(param_1 + 1),
                *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                *(undefined1 *)((longlong)param_1 + 7),(int)*(double *)(param_1 + 2),
                (int)((*(double *)(param_1 + 2) - dVar1) * 100.0));
  pvVar2 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(*(longlong *)pvVar2 + 0xc0 + lVar3) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 1401e0ad0  FUN_1401e0ad0  size=243 */

/* [analysis] engine; 243 bytes, 52 instrs, 1 branches; text: "%4i.%02i.%02i.%02i.%02i.%02i.%02i";
   callers: 0, callees: 3 */

undefined8 * FUN_1401e0ad0(undefined4 *param_1,undefined8 *param_2)

{
  double dVar1;
  void *pvVar2;
  longlong lVar3;
  
  dVar1 = (double)FUN_1405eb1f0((int)*(undefined8 *)(param_1 + 2));
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                L"%4i.%02i.%02i.%02i.%02i.%02i.%02i",*param_1,*(undefined1 *)(param_1 + 1),
                *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                *(undefined1 *)((longlong)param_1 + 7),(int)*(double *)(param_1 + 2),
                (int)((*(double *)(param_1 + 2) - dVar1) * 100.0));
  pvVar2 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar2 + 0x40 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e0bd0  FUN_1401e0bd0  size=460 */

/* [analysis] engine; 460 bytes, 112 instrs, 16 branches; text: " %d.%u.%u.%u.%u.%lf "; callers: 0,
   callees: 1 */

ulonglong FUN_1401e0bd0(uint *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  byte bVar3;
  uint local_res8 [2];
  int local_res10 [2];
  uint local_res18 [2];
  undefined4 local_res20 [2];
  uint local_28 [2];
  double local_20 [3];
  
  local_res8[0] = 0x7fffffff;
  local_res20[0] = 0;
  local_28[0] = 0;
  *param_1 = 0x7fffffff;
  param_1[2] = 0;
  param_1[3] = 0xbff00000;
  param_1[1] = 0xffffffff;
  local_20[0] = 0.0;
  local_res10[0] = 1;
  local_res18[0] = 1;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar1 = FUN_14002aa90(param_2," %d.%u.%u.%u.%u.%lf ",local_res8,local_res10,local_res18,
                        local_res20,local_28,local_20);
  if ((int)uVar1 == 6) {
    uVar1 = (ulonglong)local_28[0];
    *param_1 = local_res8[0];
    bVar3 = (byte)local_res10[0];
    *(byte *)(param_1 + 1) = bVar3;
    *(double *)(param_1 + 2) = local_20[0];
    *(char *)((longlong)param_1 + 5) = (char)local_res18[0];
    *(byte *)((longlong)param_1 + 6) = (byte)local_res20[0];
    *(byte *)((longlong)param_1 + 7) = (byte)local_28[0];
    if (((((0.0 <= local_20[0]) && ((byte)local_res20[0] < 0x18)) && ((byte)local_28[0] < 0x3c)) &&
        ((local_20[0] < 60.0 && (local_res8[0] != 0x7fffffff)))) &&
       ((uVar1 = (ulonglong)(local_res10[0] - 1U), (byte)(local_res10[0] - 1U) < 0xc &&
        ((char)local_res18[0] != '\0')))) {
      uVar2 = 0x1f - (0xa50 >> (bVar3 & 0x1f) & 1U);
      if (bVar3 == 2) {
        uVar2 = local_res8[0] & 0x80000003;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
        }
        if ((uVar2 == 0) &&
           ((local_res8[0] != ((int)local_res8[0] / 100) * 100 ||
            (local_res8[0] == ((int)local_res8[0] / 400) * 400)))) {
          uVar2 = 0x1d;
        }
        else {
          uVar2 = 0x1c;
        }
      }
      uVar1 = 0;
      if ((local_res18[0] & 0xff) <= uVar2) {
        return 1;
      }
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1401e0db0  FUN_1401e0db0  size=460 */

/* [analysis] engine; 460 bytes, 112 instrs, 16 branches; text: "d %d.%u.%u.%u.%u.%lf "; callers: 0,
   callees: 1 */

ulonglong FUN_1401e0db0(uint *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  byte bVar3;
  uint local_res8 [2];
  int local_res10 [2];
  uint local_res18 [2];
  undefined4 local_res20 [2];
  uint local_28 [2];
  double local_20 [3];
  
  local_res8[0] = 0x7fffffff;
  local_res20[0] = 0;
  local_28[0] = 0;
  *param_1 = 0x7fffffff;
  param_1[2] = 0;
  param_1[3] = 0xbff00000;
  param_1[1] = 0xffffffff;
  local_20[0] = 0.0;
  local_res10[0] = 1;
  local_res18[0] = 1;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar1 = FUN_14002a070(param_2,L" %d.%u.%u.%u.%u.%lf ",local_res8,local_res10,local_res18,
                        local_res20,local_28,local_20);
  if ((int)uVar1 == 6) {
    uVar1 = (ulonglong)local_28[0];
    *param_1 = local_res8[0];
    bVar3 = (byte)local_res10[0];
    *(byte *)(param_1 + 1) = bVar3;
    *(double *)(param_1 + 2) = local_20[0];
    *(char *)((longlong)param_1 + 5) = (char)local_res18[0];
    *(byte *)((longlong)param_1 + 6) = (byte)local_res20[0];
    *(byte *)((longlong)param_1 + 7) = (byte)local_28[0];
    if (((((0.0 <= local_20[0]) && ((byte)local_res20[0] < 0x18)) && ((byte)local_28[0] < 0x3c)) &&
        ((local_20[0] < 60.0 && (local_res8[0] != 0x7fffffff)))) &&
       ((uVar1 = (ulonglong)(local_res10[0] - 1U), (byte)(local_res10[0] - 1U) < 0xc &&
        ((char)local_res18[0] != '\0')))) {
      uVar2 = 0x1f - (0xa50 >> (bVar3 & 0x1f) & 1U);
      if (bVar3 == 2) {
        uVar2 = local_res8[0] & 0x80000003;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
        }
        if ((uVar2 == 0) &&
           ((local_res8[0] != ((int)local_res8[0] / 100) * 100 ||
            (local_res8[0] == ((int)local_res8[0] / 400) * 400)))) {
          uVar2 = 0x1d;
        }
        else {
          uVar2 = 0x1c;
        }
      }
      uVar1 = 0;
      if ((local_res18[0] & 0xff) <= uVar2) {
        return 1;
      }
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1401e0f90  FUN_1401e0f90  size=1050 */

/* [analysis] engine; 1050 bytes, 292 instrs, 48 branches; text: "J%lf" "j%lf" " %d.%u.%u %u:%u:%lf
   " " %d.%u.%u %u:%u " " %d.%u.%u" " %d.%u"; callers: 5, callees: 3 */

undefined8 FUN_1401e0f90(uint *param_1,undefined8 *param_2,byte param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  uint local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  double *pdVar12;
  uint local_58 [2];
  double local_50;
  undefined1 local_48 [24];
  
  *param_1 = 0x7fffffff;
  local_res18[0] = -(uint)(param_3 != 0) & 0x7fffffff;
  param_1[1] = 0xffffffff;
  local_res8[0] = 1;
  if (param_3 != 0) {
    local_res8[0] = 0xff;
  }
  param_1[2] = 0;
  param_1[3] = 0xbff00000;
  local_res20[0] = -(uint)(param_3 != 0) & 0xff;
  local_50 = (double)(int)((param_3 ^ 1) - 1);
  if ((ulonglong)param_2[3] < 8) {
    puVar5 = param_2;
  }
  else {
    puVar5 = (undefined8 *)*param_2;
  }
  local_res10[0] = local_res8[0];
  local_58[0] = local_res20[0];
  iVar2 = FUN_14002a070(puVar5,L"J%lf",&local_50);
  if (iVar2 != 1) {
    puVar5 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    iVar2 = FUN_14002a070(puVar5,L"j%lf",&local_50);
    if (iVar2 != 1) {
      if ((ulonglong)param_2[3] < 8) {
        puVar5 = param_2;
      }
      else {
        puVar5 = (undefined8 *)*param_2;
      }
      pdVar12 = &local_50;
      iVar2 = FUN_14002a070(puVar5,L" %d.%u.%u %u:%u:%lf ",local_res18,local_res8,local_res10,
                            local_res20,local_58,pdVar12);
      if (iVar2 != 6) {
        if ((ulonglong)param_2[3] < 8) {
          puVar5 = param_2;
        }
        else {
          puVar5 = (undefined8 *)*param_2;
        }
        puVar11 = local_58;
        puVar10 = local_res20;
        iVar2 = FUN_14002a070(puVar5,L" %d.%u.%u %u:%u ",local_res18,local_res8,local_res10,puVar10,
                              puVar11,pdVar12);
        if (iVar2 != 5) {
          if ((ulonglong)param_2[3] < 8) {
            puVar5 = param_2;
          }
          else {
            puVar5 = (undefined8 *)*param_2;
          }
          puVar9 = local_res10;
          iVar2 = FUN_14002a070(puVar5,L" %d.%u.%u",local_res18,local_res8,puVar9,puVar10,puVar11,
                                pdVar12);
          if (iVar2 != 3) {
            puVar5 = param_2;
            if (7 < (ulonglong)param_2[3]) {
              puVar5 = (undefined8 *)*param_2;
            }
            iVar2 = FUN_14002a070(puVar5,L" %d.%u",local_res18,local_res8,puVar9,puVar10,puVar11,
                                  pdVar12);
            if (iVar2 != 2) {
              if (7 < (ulonglong)param_2[3]) {
                param_2 = (undefined8 *)*param_2;
              }
              iVar2 = FUN_14002a070(param_2,&DAT_140688b68,local_res18);
              if (iVar2 != 1) {
                return 0;
              }
            }
          }
        }
      }
      *(double *)(param_1 + 2) = local_50;
      *param_1 = local_res18[0];
      bVar6 = (byte)local_res8[0];
      *(byte *)(param_1 + 1) = bVar6;
      *(char *)((longlong)param_1 + 5) = (char)local_res10[0];
      *(byte *)((longlong)param_1 + 6) = (byte)local_res20[0];
      *(byte *)((longlong)param_1 + 7) = (byte)local_58[0];
      if (param_3 == 0) {
        return 1;
      }
      if (local_50 < 0.0) {
        return 0;
      }
      if (0x17 < (byte)local_res20[0]) {
        return 0;
      }
      if (0x3b < (byte)local_58[0]) {
        return 0;
      }
      if (60.0 <= local_50) {
        return 0;
      }
      if (local_res18[0] == 0x7fffffff) {
        return 0;
      }
      if (0xb < (byte)(bVar6 - 1)) {
        return 0;
      }
      if ((char)local_res10[0] == '\0') {
        return 0;
      }
      uVar3 = 0x1f - (0xa50 >> (bVar6 & 0x1f) & 1U);
      if (bVar6 == 2) {
        uVar3 = local_res18[0] & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        if ((uVar3 == 0) &&
           ((local_res18[0] != ((int)local_res18[0] / 100) * 100 ||
            (local_res18[0] == ((int)local_res18[0] / 400) * 400)))) {
          bVar7 = (local_res10[0] & 0xff) < 0x1d;
          bVar8 = (local_res10[0] & 0xff) == 0x1d;
          goto LAB_1401e138a;
        }
        uVar3 = 0x1c;
      }
      bVar7 = (local_res10[0] & 0xff) < uVar3;
      bVar8 = (local_res10[0] & 0xff) == uVar3;
      goto LAB_1401e138a;
    }
  }
  FUN_140440660(local_48,local_50);
  FUN_1401e1440(param_1,local_48);
  if (param_3 == 0) {
    return 1;
  }
  if (*(double *)(param_1 + 2) < 0.0) {
    return 0;
  }
  if (0x17 < *(byte *)((longlong)param_1 + 6)) {
    return 0;
  }
  if (0x3b < *(byte *)((longlong)param_1 + 7)) {
    return 0;
  }
  if (60.0 <= *(double *)(param_1 + 2)) {
    return 0;
  }
  uVar3 = *param_1;
  if (uVar3 == 0x7fffffff) {
    return 0;
  }
  bVar6 = (byte)param_1[1];
  if (0xb < (byte)(bVar6 - 1)) {
    return 0;
  }
  bVar1 = *(byte *)((longlong)param_1 + 5);
  if (bVar1 == 0) {
    return 0;
  }
  uVar4 = 0x1f - (0xa50 >> (bVar6 & 0x1f) & 1U);
  if (bVar6 == 2) {
    uVar4 = uVar3 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar4 == 0) && ((uVar3 != ((int)uVar3 / 100) * 100 || (uVar3 == ((int)uVar3 / 400) * 400)))
       ) {
      uVar4 = 0x1d;
    }
    else {
      uVar4 = 0x1c;
    }
  }
  bVar7 = bVar1 < uVar4;
  bVar8 = bVar1 == uVar4;
LAB_1401e138a:
  if (bVar7 || bVar8) {
    return 1;
  }
  return 0;
}



/* 1401e13b0  FUN_1401e13b0  size=136 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 136 bytes, 33 instrs, 0 branches; api: GetSystemTime (KERNEL32.DLL);
   callers: 3, callees: 1 */

void FUN_1401e13b0(uint *param_1)

{
  undefined1 auStack_48 [32];
  _SYSTEMTIME local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  GetSystemTime(&local_28);
  *param_1 = (uint)local_28.wYear;
  *(undefined1 *)(param_1 + 1) = (undefined1)local_28.wMonth;
  *(undefined1 *)((longlong)param_1 + 5) = (undefined1)local_28.wDay;
  *(undefined1 *)((longlong)param_1 + 6) = (undefined1)local_28.wHour;
  *(undefined1 *)((longlong)param_1 + 7) = (undefined1)local_28.wMinute;
  *(double *)(param_1 + 2) = (double)local_28.wMilliseconds * 0.001 + (double)local_28.wSecond;
  return;
}



/* 1401e1440  FUN_1401e1440  size=623 */

/* [analysis] engine; 623 bytes, 133 instrs, 4 branches; callers: 12, callees: 2 */

void FUN_1401e1440(int *param_1,longlong *param_2)

{
  double dVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 local_58 [80];
  
  plVar3 = (longlong *)FUN_140440660(local_58,0x3fe0000000000000);
  uVar5 = *plVar3 + *param_2;
  uVar6 = plVar3[1] + param_2[1];
  if (uVar6 < (ulonglong)param_2[1]) {
    uVar5 = uVar5 + 1;
  }
  lVar4 = (ulonglong)(0x7fffffffffffffff < uVar5) + ((longlong)uVar5 >> 0x10);
  dVar1 = (double)lVar4;
  if (lVar4 < 0x231519) {
    dVar1 = dVar1 + 1524.0;
  }
  else {
    dVar7 = (double)FUN_1405eb1f0((dVar1 - 1867216.25) / 36524.25);
    dVar8 = (double)FUN_1405eb1f0(dVar7 * 0.25);
    dVar1 = ((dVar1 + dVar7) - dVar8) + 1525.0;
  }
  dVar7 = (double)FUN_1405eb1f0((dVar1 - 122.1) / 365.25);
  dVar8 = (double)FUN_1405eb1f0(dVar7 * 365.25);
  dVar9 = (double)FUN_1405eb1f0((dVar1 - dVar8) / 30.6001);
  dVar10 = (double)FUN_1405eb1f0(dVar9 * 30.6001);
  dVar1 = ((dVar1 - dVar8) - dVar10) +
          (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar5 & 0xffff) * 1.52587890625e-05;
  dVar8 = (double)FUN_1405eb1f0(dVar9 / 14.0);
  uVar2 = (uint)((dVar9 - 1.0) - dVar8 * 12.0);
  *(char *)(param_1 + 1) = (char)uVar2;
  dVar8 = (double)FUN_1405eb1f0(((double)(uVar2 & 0xff) + 7.0) / 10.0);
  *param_1 = (int)((dVar7 - 4715.0) - dVar8);
  uVar2 = (uint)dVar1;
  *(char *)((longlong)param_1 + 5) = (char)uVar2;
  dVar1 = (dVar1 - (double)(uVar2 & 0xff)) * 24.0;
  uVar2 = (uint)dVar1;
  *(char *)((longlong)param_1 + 6) = (char)uVar2;
  dVar1 = (dVar1 - (double)(uVar2 & 0xff)) * 60.0;
  uVar2 = (uint)dVar1;
  *(char *)((longlong)param_1 + 7) = (char)uVar2;
  *(double *)(param_1 + 2) = (dVar1 - (double)(uVar2 & 0xff)) * 60.0;
  return;
}



/* 1401e16c0  FUN_1401e16c0  size=63 */

/* [analysis] engine; 63 bytes, 20 instrs, 5 branches; callers: 0, callees: 1 */

undefined1 FUN_1401e16c0(longlong param_1)

{
  char cVar1;
  
  if ((((0.0 <= *(double *)(param_1 + 8)) && (*(byte *)(param_1 + 6) < 0x18)) &&
      (*(byte *)(param_1 + 7) < 0x3c)) && (*(double *)(param_1 + 8) < 60.0)) {
    cVar1 = FUN_1401e1730();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* 1401e1730  FUN_1401e1730  size=166 */

/* [analysis] engine; 166 bytes, 53 instrs, 10 branches; callers: 9, callees: 0 */

ulonglong FUN_1401e1730(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  ulonglong in_RAX;
  uint uVar3;
  
  uVar2 = *param_1;
  if (uVar2 != 0x7fffffff) {
    bVar1 = (byte)param_1[1];
    in_RAX = (ulonglong)(bVar1 - 1);
    if (((byte)(bVar1 - 1) < 0xc) && (*(byte *)((longlong)param_1 + 5) != 0)) {
      in_RAX = 0;
      uVar3 = 0x1f - (0xa50 >> (bVar1 & 0x1f) & 1U);
      if (bVar1 == 2) {
        uVar3 = uVar2 & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        in_RAX = (ulonglong)uVar3;
        if ((uVar3 == 0) &&
           ((in_RAX = (longlong)(int)uVar2 * 0x51eb851f & 0xffffffff,
            uVar2 != ((int)uVar2 / 100) * 100 ||
            (uVar3 = ((int)uVar2 / 400) * 400, in_RAX = (ulonglong)uVar3, uVar2 == uVar3)))) {
          uVar3 = 0x1d;
        }
        else {
          uVar3 = 0x1c;
        }
      }
      if (*(byte *)((longlong)param_1 + 5) <= uVar3) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1401e1840  FUN_1401e1840  size=161 */

/* [analysis] engine; 161 bytes, 34 instrs, 1 branches; callers: 0, callees: 2 */

undefined8 * FUN_1401e1840(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x80,&DAT_140688a90,DAT_141a0bed0,
                (undefined4)DAT_141a0bed8,(undefined4)DAT_141a0bee0);
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e18f0  FUN_1401e18f0  size=161 */

/* [analysis] engine; 161 bytes, 34 instrs, 1 branches; callers: 0, callees: 2 */

undefined8 * FUN_1401e18f0(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x80,&DAT_140688a58,DAT_141a0beb0,
                (undefined4)DAT_141a0beb8,(undefined4)DAT_141a0bec0);
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e19b0  FUN_1401e19b0  size=1165 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1165 bytes, 243 instrs, 26 branches; text: "sePerfCounterStorage::FrameEnd():
   Calling GetTime() for a GPU counter ..." "sePerfCounterStorage::FrameEnd"; callers: 1, callees: 2
    */

void FUN_1401e19b0(longlong param_1,double param_2)

{
  double dVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  longlong local_res8;
  longlong local_res10;
  
  DAT_141a0bea0 = DAT_141a0bea0 + 1;
  iVar8 = 0;
  local_res8 = param_1;
  if (0 < DAT_141a0be80) {
    lVar10 = 0;
    do {
      piVar9 = (int *)(DAT_141a0be68 + lVar10);
      if (*(longlong *)(piVar9 + 0x42) == 0) {
        FUN_14029dca0(
                     "sePerfCounterStorage::FrameEnd(): Calling GetTime() for a GPU counter not bound to a sePerfCounter\n"
                     );
      }
      else {
        local_res10 = 0;
        local_res8 = 0;
        iVar7 = (piVar9[1] + 1) % *piVar9;
        piVar9[1] = iVar7;
        (*DAT_140801008)(piVar9[(longlong)(iVar7 * 2) + 2],0x8866,&local_res10);
        (*DAT_140801008)(piVar9[(longlong)(piVar9[1] * 2) + 3],0x8866,&local_res8);
        uVar6 = local_res8 - local_res10;
        lVar2 = *(longlong *)(piVar9 + 0x42);
        if ((longlong)uVar6 < 0) {
          *(double *)(lVar2 + 0x18) = (double)uVar6 * 1e-06 + *(double *)(lVar2 + 0x18);
        }
        else {
          *(double *)(lVar2 + 0x18) = (double)(longlong)uVar6 * 1e-06 + *(double *)(lVar2 + 0x18);
        }
      }
      iVar8 = iVar8 + 1;
      lVar10 = lVar10 + 0x110;
    } while (iVar8 < DAT_141a0be80);
  }
  DAT_141a0bea8 = 0.0;
  plVar4 = DAT_141a0be20;
  if (DAT_141a0be20 != DAT_141a0be28) {
    do {
      lVar10 = *plVar4;
      plVar4 = plVar4 + 1;
      dVar12 = *(double *)(lVar10 + 0x18);
      dVar11 = *(double *)(lVar10 + 0x40);
      if (dVar12 <= *(double *)(lVar10 + 0x40)) {
        dVar11 = dVar12;
      }
      *(undefined8 *)(lVar10 + 0x18) = 0;
      *(double *)(lVar10 + 0x38) = dVar12 + *(double *)(lVar10 + 0x38);
      dVar1 = dVar12;
      if (dVar12 <= *(double *)(lVar10 + 0x48)) {
        dVar1 = *(double *)(lVar10 + 0x48);
      }
      *(double *)(lVar10 + 0x40) = dVar11;
      *(double *)(lVar10 + 0x48) = dVar1;
      DAT_141a0bea8 = DAT_141a0bea8 + dVar12;
    } while (plVar4 != DAT_141a0be28);
  }
  DAT_141a0bec8 = 0.0;
  plVar4 = DAT_141a0be38;
  if (DAT_141a0be38 != DAT_141a0be40) {
    do {
      lVar10 = *plVar4;
      plVar4 = plVar4 + 1;
      dVar12 = *(double *)(lVar10 + 0x18);
      dVar11 = *(double *)(lVar10 + 0x40);
      if (dVar12 <= *(double *)(lVar10 + 0x40)) {
        dVar11 = dVar12;
      }
      *(undefined8 *)(lVar10 + 0x18) = 0;
      *(double *)(lVar10 + 0x38) = dVar12 + *(double *)(lVar10 + 0x38);
      dVar1 = dVar12;
      if (dVar12 <= *(double *)(lVar10 + 0x48)) {
        dVar1 = *(double *)(lVar10 + 0x48);
      }
      *(double *)(lVar10 + 0x40) = dVar11;
      *(double *)(lVar10 + 0x48) = dVar1;
      DAT_141a0bec8 = DAT_141a0bec8 + dVar12;
    } while (plVar4 != DAT_141a0be40);
  }
  if (250.0 < param_2 - _DAT_141a0be98) {
    DAT_141a0beb0 = 0.0;
    DAT_141a0beb8 = 0.0;
    DAT_141a0bec0 = 0.0;
    plVar4 = DAT_141a0be20;
    if (DAT_141a0be20 != DAT_141a0be28) {
      do {
        lVar10 = *plVar4;
        plVar4 = plVar4 + 1;
        dVar12 = *(double *)(lVar10 + 0x38) / (double)DAT_141a0bea0;
        *(double *)(lVar10 + 0x20) = dVar12;
        *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(lVar10 + 0x40);
        *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)(lVar10 + 0x48);
        DAT_141a0beb0 = DAT_141a0beb0 + dVar12;
        DAT_141a0beb8 = DAT_141a0beb8 + *(double *)(lVar10 + 0x28);
        DAT_141a0bec0 = DAT_141a0bec0 + *(double *)(lVar10 + 0x30);
        *(undefined8 *)(lVar10 + 0x38) = 0;
        *(undefined8 *)(lVar10 + 0x40) = 0x408f400000000000;
        *(undefined8 *)(lVar10 + 0x48) = 0;
      } while (plVar4 != DAT_141a0be28);
    }
    DAT_141a0bed0 = 0.0;
    DAT_141a0bed8 = 0.0;
    DAT_141a0bee0 = 0.0;
    plVar4 = DAT_141a0be38;
    if (DAT_141a0be38 != DAT_141a0be40) {
      do {
        lVar10 = *plVar4;
        plVar4 = plVar4 + 1;
        dVar12 = *(double *)(lVar10 + 0x38) / (double)DAT_141a0bea0;
        *(double *)(lVar10 + 0x20) = dVar12;
        *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(lVar10 + 0x40);
        *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)(lVar10 + 0x48);
        DAT_141a0bed0 = DAT_141a0bed0 + dVar12;
        DAT_141a0bed8 = DAT_141a0bed8 + *(double *)(lVar10 + 0x28);
        DAT_141a0bee0 = DAT_141a0bee0 + *(double *)(lVar10 + 0x30);
        *(undefined8 *)(lVar10 + 0x38) = 0;
        *(undefined8 *)(lVar10 + 0x40) = 0x408f400000000000;
        *(undefined8 *)(lVar10 + 0x48) = 0;
      } while (plVar4 != DAT_141a0be40);
    }
    plVar4 = DAT_141a0be20;
    if (DAT_141a0be20 != DAT_141a0be28) {
      do {
        if ((DAT_141a0beb0 <= 0.0) || (*(double *)(*plVar4 + 0x20) < DAT_141a0beb0 * 0.1)) {
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
        plVar3 = plVar4 + 1;
        *(undefined1 *)(*plVar4 + 0x11) = uVar5;
        plVar4 = plVar3;
      } while (plVar3 != DAT_141a0be28);
    }
    plVar4 = DAT_141a0be38;
    if (DAT_141a0be38 != DAT_141a0be40) {
      do {
        lVar10 = *plVar4;
        if ((DAT_141a0bed0 <= 0.0) || (*(double *)(lVar10 + 0x20) < DAT_141a0bed0 * 0.1)) {
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
        plVar4 = plVar4 + 1;
        *(undefined1 *)(lVar10 + 0x11) = uVar5;
      } while (plVar4 != DAT_141a0be40);
    }
    DAT_141a0be84 = 0;
    DAT_141a0bea0 = 0;
    _DAT_141a0be98 = param_2;
  }
  if (DAT_141a0be84 <= DAT_141a0be80) {
    DAT_141a0be84 = DAT_141a0be80;
  }
  DAT_141a0be80 = 0;
  FUN_14030fb00(L"sePerfCounterStorage::FrameEnd");
  return;
}



/* 1401e1e50  FUN_1401e1e50  size=164 */

/* [analysis] engine; 164 bytes, 45 instrs, 6 branches; text: "sePerfCounterStorage::StopCounter():
   Attempt to stop a non-running per..." "sePerfCounterStorage::StopCounter(): Attempt to stop a
   performance cou..."; callers: 0, callees: 3 */

void FUN_1401e1e50(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (*(char *)(param_2 + 2) == '\0') {
    FUN_14029dca0("sePerfCounterStorage::StopCounter(): Attempt to stop a non-running performance counter \"%s\"\n"
                  ,*param_2);
    return;
  }
  FUN_1401e2680(param_2);
  iVar1 = *(int *)(param_2 + 1);
  puVar2 = *(undefined8 **)(&DAT_141a0be88 + (longlong)iVar1 * 8);
  if ((puVar2 == (undefined8 *)0x0) || (puVar2 != param_2)) {
    FUN_14029dca0("sePerfCounterStorage::StopCounter(): Attempt to stop a performance counter \"%s\" with an empty nesting chain\n"
                  ,*param_2);
  }
  else {
    lVar3 = puVar2[10];
    if (lVar3 == 0) {
      *(longlong *)(&DAT_141a0be88 + (longlong)iVar1 * 8) = 0;
    }
    else {
      FUN_1401e2790(lVar3);
      *(undefined8 *)(lVar3 + 0x58) = 0;
      *(longlong *)(&DAT_141a0be88 + (longlong)iVar1 * 8) = lVar3;
    }
  }
  param_2[0xb] = 0;
  param_2[10] = 0;
  return;
}



/* 1401e1f00  FUN_1401e1f00  size=109 */

/* [analysis] engine; 109 bytes, 29 instrs, 3 branches; text: "sePerfCounterStorage::StartCounter():
   Attempt to start already running..."; callers: 0, callees: 3 */

void FUN_1401e1f00(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_2 + 2) != '\0') {
    FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                  ,*param_2);
    return;
  }
  iVar1 = *(int *)(param_2 + 1);
  if (*(longlong *)(&DAT_141a0be88 + (longlong)iVar1 * 8) == 0) {
    uVar2 = 0;
  }
  else {
    FUN_1401e2680();
    uVar2 = *(undefined8 *)(&DAT_141a0be88 + (longlong)iVar1 * 8);
  }
  param_2[10] = uVar2;
  param_2[0xb] = 0;
  *(undefined8 **)(&DAT_141a0be88 + (longlong)iVar1 * 8) = param_2;
  FUN_1401e2790(param_2);
  return;
}



/* 1401e1f80  FUN_1401e1f80  size=129 */

/* [analysis] engine; 129 bytes, 30 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1401e1f80(undefined8 param_1,longlong param_2)

{
  longlong local_res10 [3];
  
  local_res10[0] = param_2;
  if (*(int *)(param_2 + 8) != 0) {
    if (DAT_141a0be40 == DAT_141a0be48) {
      FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res10);
      return;
    }
    *DAT_141a0be40 = param_2;
    DAT_141a0be40 = DAT_141a0be40 + 1;
    return;
  }
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res10);
    return;
  }
  *DAT_141a0be28 = param_2;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return;
}



/* 1401e2010  FUN_1401e2010  size=105 */

/* [analysis] engine; 105 bytes, 24 instrs, 1 branches; text: "sePerfCounterStorage::StopTimerGPU"
   "Error GPU counter: %s (query %i) "; callers: 0, callees: 2 */

void FUN_1401e2010(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = (longlong)DAT_141a0be80 * 0x110 + DAT_141a0be68;
  (*DAT_140801020)(*(undefined4 *)(lVar2 + 0xc + (longlong)(*(int *)(lVar2 + 4) * 2) * 4),0x8e28);
  cVar1 = FUN_14030fb00(L"sePerfCounterStorage::StopTimerGPU");
  if (cVar1 != '\0') {
    FUN_14029dec0("Error GPU counter: %s (query %i)\n",*param_2,DAT_141a0be80);
  }
  DAT_141a0be80 = DAT_141a0be80 + 1;
  return;
}



/* 1401e2080  FUN_1401e2080  size=315 */

/* [analysis] engine; 315 bytes, 70 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_1401e2080(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = (DAT_141a0be70 - DAT_141a0be68) / 0x110;
  if (DAT_141a0be80 == lVar2) {
    FUN_14002f9a0(&DAT_141a0be68,lVar2 * 2);
    uVar3 = (ulonglong)DAT_141a0be80;
    iVar1 = DAT_141a0be80;
    if (uVar3 < (ulonglong)((DAT_141a0be70 - DAT_141a0be68) / 0x110)) {
      do {
        FUN_1401e2b10(uVar3 * 0x110 + DAT_141a0be68,DAT_140764764);
        uVar3 = (ulonglong)(iVar1 + 1);
        iVar1 = iVar1 + 1;
      } while (uVar3 < (ulonglong)((DAT_141a0be70 - DAT_141a0be68) / 0x110));
    }
  }
  *(undefined8 *)((longlong)DAT_141a0be80 * 0x110 + 0x108 + DAT_141a0be68) = param_2;
  lVar2 = (longlong)DAT_141a0be80 * 0x110 + DAT_141a0be68;
                    /* WARNING: Could not recover jumptable at 0x0001401e21b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140801020)(*(undefined4 *)(lVar2 + 8 + (longlong)(*(int *)(lVar2 + 4) * 2) * 4),0x8e28);
  return;
}



/* 1401e21d0  FUN_1401e21d0  size=149 */

/* [analysis] win32-platform; 149 bytes, 32 instrs, 0 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1401e21d0(LARGE_INTEGER param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  LARGE_INTEGER local_res8;
  
  lVar3 = DAT_141a0be50;
  iVar2 = *(int *)(param_2 + 0xc);
  local_res8.s = param_1.s;
  QueryPerformanceCounter(&local_res8);
  plVar1 = (longlong *)(lVar3 + 0x10 + (longlong)iVar2 * 0x18);
  *plVar1 = *plVar1 + (local_res8.QuadPart - *(longlong *)(lVar3 + 8 + (longlong)iVar2 * 0x18));
  lVar4 = (longlong)*(int *)(param_2 + 0xc);
  plVar1 = (longlong *)(DAT_141a0be50 + lVar4 * 0x18);
  lVar3 = *(longlong *)(DAT_141a0be50 + 0x10 + lVar4 * 0x18);
  *(undefined8 *)(DAT_141a0be50 + 0x10 + lVar4 * 0x18) = 0;
  *(double *)(param_2 + 0x18) =
       (1000.0 / (double)*plVar1) * (double)lVar3 + *(double *)(param_2 + 0x18);
  return;
}



/* 1401e2270  FUN_1401e2270  size=55 */

/* [analysis] win32-platform; 55 bytes, 14 instrs, 0 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1401e2270(LARGE_INTEGER param_1,longlong param_2)

{
  longlong lVar1;
  LARGE_INTEGER local_res8 [4];
  
  lVar1 = DAT_141a0be50 + (longlong)*(int *)(param_2 + 0xc) * 0x18;
  local_res8[0].s = param_1.s;
  QueryPerformanceCounter(local_res8);
  *(_struct_19 *)(lVar1 + 8) = local_res8[0].s;
  return;
}



/* 1401e22b0  FUN_1401e22b0  size=68 */

/* [analysis] engine; 68 bytes, 16 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1401e22b0(void)

{
  int *piVar1;
  
  piVar1 = DAT_141a0be68;
  if (DAT_141a0be68 != DAT_141a0be70) {
    do {
      (*DAT_140802050)(*piVar1 * 2,piVar1 + 2);
      piVar1 = piVar1 + 0x44;
    } while (piVar1 != DAT_141a0be70);
  }
  return;
}



/* 1401e2300  FUN_1401e2300  size=309 */

/* [analysis] engine; 309 bytes, 72 instrs, 10 branches; callers: 0, callees: 4 */

void FUN_1401e2300(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14002f9a0(&DAT_141a0be68,0x200);
    lVar2 = DAT_141a0be68;
    if (DAT_141a0be68 != DAT_141a0be70) {
      do {
        FUN_1401e2b10(lVar2,DAT_140764764);
        lVar2 = lVar2 + 0x110;
      } while (lVar2 != DAT_141a0be70);
    }
    lVar2 = (DAT_141a0be58 - DAT_141a0be50) / 6 + (DAT_141a0be58 - DAT_141a0be50 >> 0x3f);
    uVar5 = (lVar2 >> 2) - (lVar2 >> 0x3f);
    uVar3 = (ulonglong)(int)(DAT_141a0be28 - DAT_141a0be20 >> 3);
    if (uVar3 < uVar5) {
      DAT_141a0be58 = DAT_141a0be50 + uVar3 * 0x18;
    }
    else if (uVar5 < uVar3) {
      if ((ulonglong)((DAT_141a0be60 - DAT_141a0be50) / 0x18) < uVar3) {
        FUN_14002fd10(&DAT_141a0be50);
      }
      else {
        DAT_141a0be58 = FUN_14002fea0(DAT_141a0be58,uVar3 - uVar5);
      }
    }
    iVar4 = 0;
    if (0 < (longlong)uVar3) {
      lVar2 = 0;
      do {
        lVar1 = lVar2 * 8;
        lVar2 = lVar2 + 1;
        *(int *)(*(longlong *)(DAT_141a0be20 + lVar1) + 0xc) = iVar4;
        iVar4 = iVar4 + 1;
      } while (lVar2 < (longlong)uVar3);
    }
  }
  return;
}



/* 1401e24b0  FUN_1401e24b0  size=225 */

/* [analysis] engine; 225 bytes, 50 instrs, 2 branches; callers: 61, callees: 2 */

undefined8 * FUN_1401e24b0(longlong param_1,undefined8 *param_2)

{
  void *pvVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *local_20 [3];
  
  local_20[0] = (undefined8 *)&DAT_1406887a0;
  local_20[1] = (undefined8 *)&DAT_1406887b0;
  local_20[2] = &DAT_1406887c0;
  iVar2 = 2;
  if (*(char *)(param_1 + 0x11) == '\0') {
    iVar2 = *(int *)(param_1 + 8);
  }
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x80,&DAT_1406887d0,local_20[iVar2],
                *(undefined8 *)(param_1 + 0x20),local_20[*(int *)(param_1 + 8)],
                *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401e2680  FUN_1401e2680  size=259 */

/* [analysis] win32-platform; 259 bytes, 56 instrs, 2 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); text: "sePerfCounterStorage::StopTimerGPU" "Error GPU counter: %s (query %i) ";
   callers: 61, callees: 2 */

void FUN_1401e2680(undefined8 *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  LARGE_INTEGER local_res8;
  
  lVar6 = DAT_141a0be50;
  if (*(int *)(param_1 + 1) == 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
    QueryPerformanceCounter(&local_res8);
    plVar1 = (longlong *)(lVar6 + 0x10 + (longlong)iVar2 * 0x18);
    *plVar1 = *plVar1 + (local_res8.QuadPart - *(longlong *)(lVar6 + 8 + (longlong)iVar2 * 0x18));
    lVar5 = (longlong)*(int *)((longlong)param_1 + 0xc);
    lVar6 = *(longlong *)(DAT_141a0be50 + lVar5 * 0x18);
    lVar3 = *(longlong *)(DAT_141a0be50 + 0x10 + lVar5 * 0x18);
    *(undefined8 *)(DAT_141a0be50 + 0x10 + lVar5 * 0x18) = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = (1000.0 / (double)lVar6) * (double)lVar3 + (double)param_1[3];
    return;
  }
  lVar6 = (longlong)DAT_141a0be80 * 0x110 + DAT_141a0be68;
  (*DAT_140801020)(*(undefined4 *)(lVar6 + 0xc + (longlong)(*(int *)(lVar6 + 4) * 2) * 4),0x8e28);
  cVar4 = FUN_14030fb00(L"sePerfCounterStorage::StopTimerGPU");
  if (cVar4 != '\0') {
    FUN_14029dec0("Error GPU counter: %s (query %i)\n",*param_1,DAT_141a0be80);
  }
  DAT_141a0be80 = DAT_141a0be80 + 1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}



/* 1401e2790  FUN_1401e2790  size=362 */

/* [analysis] win32-platform; 362 bytes, 83 instrs, 5 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 61, callees: 2 */

void FUN_1401e2790(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  LARGE_INTEGER local_res8;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (*(int *)(param_1 + 8) == 0) {
    lVar3 = DAT_141a0be50 + (longlong)*(int *)(param_1 + 0xc) * 0x18;
    QueryPerformanceCounter(&local_res8);
    *(_struct_19 *)(lVar3 + 8) = local_res8.s;
    return;
  }
  lVar3 = (DAT_141a0be70 - DAT_141a0be68) / 0x110;
  if (DAT_141a0be80 == lVar3) {
    FUN_14002f9a0(&DAT_141a0be68,lVar3 * 2);
    uVar2 = (ulonglong)DAT_141a0be80;
    uVar4 = uVar2;
    if (uVar2 < (ulonglong)((DAT_141a0be70 - DAT_141a0be68) / 0x110)) {
      do {
        FUN_1401e2b10(uVar4 * 0x110 + DAT_141a0be68,DAT_140764764);
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        uVar4 = (ulonglong)(int)uVar1;
      } while (uVar4 < (ulonglong)((DAT_141a0be70 - DAT_141a0be68) / 0x110));
    }
  }
  *(longlong *)((longlong)DAT_141a0be80 * 0x110 + 0x108 + DAT_141a0be68) = param_1;
  lVar3 = (longlong)DAT_141a0be80 * 0x110 + DAT_141a0be68;
                    /* WARNING: Could not recover jumptable at 0x0001401e28f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140801020)(*(undefined4 *)(lVar3 + 8 + (longlong)(*(int *)(lVar3 + 4) * 2) * 4),0x8e28);
  return;
}



/* 1401e2900  FUN_1401e2900  size=205 */

/* [analysis] engine; 205 bytes, 53 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401e2900(undefined8 *param_1,undefined8 param_2,int param_3)

{
  undefined8 *local_res8 [4];
  
  *param_1 = param_2;
  *(int *)(param_1 + 1) = param_3;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0x48078287f49c4a1d;
  param_1[5] = 0x48078287f49c4a1d;
  param_1[9] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  local_res8[0] = param_1;
  if (param_3 != 0) {
    if (DAT_141a0be40 == DAT_141a0be48) {
      FUN_14002ff00(&DAT_141a0be38,DAT_141a0be40,local_res8);
      return param_1;
    }
    *DAT_141a0be40 = (longlong)param_1;
    DAT_141a0be40 = DAT_141a0be40 + 1;
    return param_1;
  }
  if (DAT_141a0be28 == DAT_141a0be30) {
    FUN_14002ff00(&DAT_141a0be20,DAT_141a0be28,local_res8);
    return param_1;
  }
  *DAT_141a0be28 = (longlong)param_1;
  DAT_141a0be28 = DAT_141a0be28 + 1;
  return param_1;
}



/* 1401e29e0  FUN_1401e29e0  size=155 */

/* [analysis] engine; 155 bytes, 43 instrs, 1 branches; callers: 0, callees: 0 */

double FUN_1401e29e0(int *param_1)

{
  ulonglong uVar1;
  int iVar2;
  longlong local_res8;
  longlong local_res10 [3];
  
  iVar2 = (param_1[1] + 1) % *param_1;
  param_1[1] = iVar2;
  local_res10[0] = 0;
  local_res8 = 0;
  (*DAT_140801008)(param_1[(longlong)(iVar2 * 2) + 2],0x8866,local_res10);
  (*DAT_140801008)(param_1[(longlong)(param_1[1] * 2) + 3],0x8866,&local_res8);
  uVar1 = local_res8 - local_res10[0];
  if ((longlong)uVar1 < 0) {
    return (double)uVar1 * 1e-06;
  }
  return (double)(longlong)uVar1 * 1e-06;
}



/* 1401e2b10  FUN_1401e2b10  size=123 */

/* [analysis] engine; 123 bytes, 39 instrs, 2 branches; callers: 4, callees: 1 */

void FUN_1401e2b10(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 2;
  iVar2 = 0x10;
  if (param_2 < 0x11) {
    iVar2 = param_2;
  }
  *param_1 = iVar2 * 2;
  FUN_1405f43a0(piVar1,0,0x100);
  (*DAT_140802088)(*param_1 * 2,piVar1);
  iVar2 = 0;
  if (0 < *param_1 * 2) {
    do {
      (*DAT_140801020)(*piVar1,0x8e28);
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1 * 2);
  }
  return;
}



/* 1401e2bf0  FUN_1401e2bf0  size=39 */

/* [analysis] win32-platform; 39 bytes, 11 instrs, 0 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1401e2bf0(longlong param_1)

{
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceCounter(local_res8);
  *(longlong *)(param_1 + 0x10) =
       *(longlong *)(param_1 + 0x10) + (local_res8[0].QuadPart - *(longlong *)(param_1 + 8));
  return;
}



/* 1401e2c20  FUN_1401e2c20  size=35 */

/* [analysis] win32-platform; 35 bytes, 10 instrs, 0 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1401e2c20(longlong param_1)

{
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceCounter(local_res8);
  *(_struct_19 *)(param_1 + 8) = local_res8[0].s;
  return;
}



/* 1401e2c50  FUN_1401e2c50  size=47 */

/* [analysis] win32-platform; 47 bytes, 14 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); callers: 0, callees: 0 */

_struct_19 * FUN_1401e2c50(_struct_19 *param_1)

{
  LARGE_INTEGER local_res8 [4];
  
  QueryPerformanceFrequency(local_res8);
  *param_1 = local_res8[0].s;
  param_1[1].LowPart = 0;
  param_1[1].HighPart = 0;
  param_1[2].LowPart = 0;
  param_1[2].HighPart = 0;
  return param_1;
}



/* 1401e2c90  FUN_1401e2c90  size=674 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 674 bytes, 143 instrs, 14 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_1401e2c90(double *param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  LARGE_INTEGER local_res8;
  
  if (*(char *)((longlong)param_1 + 0x81) == '\0') {
    dVar6 = 1.0;
    dVar4 = 1.0;
    if (1.0 <= param_1[0x11]) {
      dVar4 = param_1[0x11];
    }
    dVar4 = 1.0 / dVar4;
    dVar5 = dVar4 * 1000.0;
    dVar2 = (double)(longlong)(dVar4 * 1000000.0);
  }
  else {
    QueryPerformanceCounter(&local_res8);
    if (*(char *)((longlong)param_1 + 0xf5) == '\0') {
      dVar6 = param_1[0x1b];
      *(_struct_19 *)(param_1 + 0x1b) = local_res8.s;
      dVar4 = (double)(local_res8.QuadPart - (longlong)dVar6);
      param_1[0x1c] = dVar6;
      if ((longlong)dVar4 < 1) {
        dVar4 = param_1[0x1a];
      }
    }
    else {
      dVar4 = param_1[0x1a];
      *(_struct_19 *)(param_1 + 0x1b) = local_res8.s;
      param_1[0x1c] = (double)(local_res8.QuadPart - (longlong)dVar4);
    }
    dVar6 = 1.0;
    if (1.0 <= param_1[0x11]) {
      dVar6 = param_1[0x11];
    }
    dVar5 = ((double)(longlong)dVar4 * 1000.0) / *param_1;
    dVar2 = (double)(((longlong)dVar4 * 1000000) / (longlong)param_1[1]);
    dVar4 = dVar5 * 0.001;
    dVar3 = dVar4;
    if (1.0 <= dVar4) {
      dVar3 = 1.0;
    }
    dVar6 = dVar6 * dVar3;
  }
  param_1[8] = dVar4;
  param_1[10] = dVar2;
  param_1[9] = dVar5;
  param_1[0x12] = dVar6;
  dVar4 = param_1[2];
  dVar2 = (double)((longlong)dVar2 + (longlong)param_1[6]);
  param_1[7] = param_1[6];
  param_1[5] = param_1[4];
  param_1[6] = dVar2;
  dVar6 = (double)(longlong)dVar2 / 1000.0;
  *(undefined1 *)((longlong)param_1 + 0xf5) = 0;
  param_1[4] = (double)((longlong)dVar2 / 1000);
  param_1[3] = dVar4;
  param_1[2] = dVar6;
  if ((((1.7976931348623157e+308 < dVar6) || (dVar6 < -1.7976931348623157e+308)) ||
      (1.7976931348623157e+308 < dVar4)) || (dVar4 < -1.7976931348623157e+308)) {
    dVar6 = 2.0;
    param_1[2] = 2.0;
    param_1[3] = 1.0;
  }
  param_1[0xd] = 1.0 / param_1[8];
  dVar4 = param_1[0x1d];
  if (500.0 < dVar6 - dVar4) {
    uVar1 = *(uint *)(param_1 + 0x1e);
    param_1[0x1d] = dVar6;
    *(undefined4 *)(param_1 + 0x1e) = 0;
    param_1[0xe] = ((double)uVar1 * 1000.0) / (dVar6 - dVar4);
  }
  *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) + 1;
  if (*(char *)((longlong)param_1 + 0xf4) != '\0') {
    *(undefined1 *)((longlong)param_1 + 0xf4) = 0;
    _DAT_14080b670 = dVar6 - 1000.0;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(byte *)(param_1 + 0x10) = ~(byte)(((longlong)dVar2 / 1000) / 0xfa) & 1;
  if ((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0') {
    _DAT_14080b600 = dVar6 + 5000.0;
  }
  return;
}



/* 1401e2f60  FUN_1401e2f60  size=161 */

/* [analysis] win32-platform; 161 bytes, 38 instrs, 2 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); text: "Critical error: high-resolution performance counter API is not support..."
   "High-resolution performance counter frequency: %I64d Hz "; callers: 0, callees: 2 */

ulonglong FUN_1401e2f60(double *param_1)

{
  BOOL BVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  LARGE_INTEGER local_res8 [4];
  
  if (param_1[0x11] <= 0.0) {
    param_1[0x11] = 60.0;
  }
  BVar1 = QueryPerformanceFrequency(local_res8);
  if (BVar1 == 0) {
    uVar2 = FUN_14029dca0(
                         "Critical error: high-resolution performance counter API is not supported\n"
                         );
    return uVar2 & 0xffffffffffffff00;
  }
  *(_struct_19 *)(param_1 + 1) = local_res8[0].s;
  *param_1 = (double)local_res8[0].QuadPart;
  FUN_14029dec0("High-resolution performance counter frequency: %I64d Hz\n");
  *(undefined1 *)((longlong)param_1 + 0xf5) = 1;
  lVar4 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)param_1[1]),8) +
          (longlong)param_1[1];
  lVar3 = -(lVar4 >> 0x3f);
  param_1[0x1a] = (double)((lVar4 >> 5) + lVar3);
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



/* 1401e3010  FUN_1401e3010  size=272 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 272 bytes, 44 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined * FUN_1401e3010(LARGE_INTEGER param_1)

{
  LARGE_INTEGER local_res8 [4];
  
  local_res8[0].s = param_1.s;
  QueryPerformanceFrequency(local_res8);
  _DAT_140855150 = local_res8[0].s;
  _DAT_140855158 = 0;
  DAT_140855160 = 0;
  QueryPerformanceFrequency(local_res8);
  _DAT_140855170 = 0;
  DAT_140855178 = 0;
  DAT_140855128 = 0x3f91111111111111;
  DAT_1408550d0 = 0;
  DAT_1408550d8 = 0;
  DAT_1408550e0 = 0;
  uRam00000001408550e8 = 0;
  DAT_1408550f0 = 0x3f50624dd2f1a9fc;
  DAT_1408550f8 = 0x3ff0000000000000;
  DAT_140855138 = 0x404e000000000000;
  _DAT_140855168 = local_res8[0].s;
  DAT_140855140 = 0x3ff0000000000000;
  _DAT_140855198 = 0;
  DAT_140855108 = 0;
  DAT_140855148 = 0;
  DAT_1408550c0 = 0;
  uRam00000001408550c8 = 0;
  _DAT_140855188 = 0;
  _DAT_140855190 = 0;
  DAT_140855110 = 0;
  _DAT_1408551a0 = 0;
  DAT_140855118 = 0;
  DAT_140855120 = 0;
  _DAT_140855100 = 1000;
  DAT_140855131 = 1;
  _DAT_1408551a4 = 1;
  return &DAT_1408550b0;
}



/* 1401e3140  FUN_1401e3140  size=198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 198 bytes, 38 instrs, 2 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); text: "Critical error: high-resolution performance counter API is not support..."
   "High-resolution performance counter frequency: %I64d Hz "; callers: 0, callees: 2 */

ulonglong FUN_1401e3140(void)

{
  BOOL BVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  LARGE_INTEGER local_res8 [4];
  
  if (DAT_140855138 <= 0.0) {
    DAT_140855138 = 60.0;
  }
  BVar1 = QueryPerformanceFrequency(local_res8);
  if (BVar1 == 0) {
    uVar2 = FUN_14029dca0(
                         "Critical error: high-resolution performance counter API is not supported\n"
                         );
    return uVar2 & 0xffffffffffffff00;
  }
  DAT_1408550b8 = local_res8[0].QuadPart;
  _DAT_1408550b0 = (double)local_res8[0].QuadPart;
  FUN_14029dec0("High-resolution performance counter frequency: %I64d Hz\n");
  _DAT_140851dd8 = DAT_140855128;
  _DAT_1408535e8 = DAT_140855128;
  DAT_140854df8 = DAT_140855128;
  DAT_1408551a5 = 1;
  lVar4 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(DAT_1408550b8),8) + DAT_1408550b8;
  lVar3 = -(lVar4 >> 0x3f);
  _DAT_140855180 = (lVar4 >> 5) + lVar3;
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}



/* 1401e3210  FUN_1401e3210  size=161 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 161 bytes, 27 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401e3210(void)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 local_18 [24];
  
  puVar1 = (undefined4 *)FUN_140440660(local_18,0x4142258c40000000);
  _DAT_140855440 = *puVar1;
  uRam0000000140855444 = puVar1[1];
  _DAT_140855448 = puVar1[2];
  uRam000000014085544c = puVar1[3];
  puVar1 = (undefined4 *)FUN_140440660(local_18,0x4142908140000000);
  _DAT_140855450 = *puVar1;
  uRam0000000140855454 = puVar1[1];
  _DAT_140855458 = puVar1[2];
  uRam000000014085545c = puVar1[3];
  puVar2 = (undefined8 *)FUN_140440660(local_18,0x4142a5e7c0000000);
  _DAT_140855478 = 0;
  _DAT_140855470 = 0x254bd00000;
  DAT_140855480 = 0x2568590000;
  _DAT_140855460 = *puVar2;
  _DAT_140855468 = puVar2[1];
  DAT_140855488 = 0;
  DAT_140855490 = 0xffffffffffff0000;
  DAT_140855498 = 0;
  return;
}



/* 1401e32c0  FUN_1401e32c0  size=315 */

/* [analysis] engine; 315 bytes, 68 instrs, 2 branches; callers: 0, callees: 1 */

undefined4 * FUN_1401e32c0(undefined4 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong local_18;
  longlong local_10;
  
  *param_1 = 2000;
  *(undefined8 *)(param_1 + 4) = 0x2568590000;
  param_1[1] = 0xc0101;
  *(undefined8 *)(param_1 + 8) = 0xffffea54fd110000;
  *(undefined8 *)(param_1 + 0xc) = 0x15df6b670000;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x85) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x95) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  FUN_140440660(&local_18,0x3fe0000000000000);
  uVar1 = *(ulonglong *)(param_1 + 10);
  uVar3 = local_10 + uVar1;
  lVar2 = *(longlong *)(param_1 + 8);
  *(ulonglong *)(param_1 + 10) = uVar3;
  *(longlong *)(param_1 + 8) = local_18 + lVar2;
  if (uVar3 < uVar1) {
    *(longlong *)(param_1 + 8) = local_18 + lVar2 + 1;
  }
  FUN_140440660(&local_18,0x3fe0000000000000);
  uVar1 = *(ulonglong *)(param_1 + 0xe);
  uVar3 = local_10 + uVar1;
  lVar2 = *(longlong *)(param_1 + 0xc);
  *(ulonglong *)(param_1 + 0xe) = uVar3;
  *(longlong *)(param_1 + 0xc) = local_18 + lVar2;
  if (uVar3 < uVar1) {
    *(longlong *)(param_1 + 0xc) = local_18 + lVar2 + 1;
  }
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x10) = 0x3ff0000000000000;
  *(undefined8 *)((longlong)param_1 + 0x7d) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)((longlong)param_1 + 0x85) = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(param_1 + 0x1a) = 0x3f947ae147ae147b;
  *(undefined1 *)((longlong)param_1 + 0xc1) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  *(undefined8 *)((longlong)param_1 + 0x8d) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)((longlong)param_1 + 0x95) = *(undefined8 *)(param_1 + 0xe);
  param_1[0x18] = 0;
  param_1[0x1e] = 0;
  return param_1;
}



/* 1401e3460  FUN_1401e3460  size=55 */

/* [analysis] engine; 55 bytes, 19 instrs, 1 branches; callers: 0, callees: 2 */

undefined1 FUN_1401e3460(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 local_18 [16];
  
  cVar3 = FUN_1401e34f0(param_1,param_2,0);
  if (cVar3 == '\0') {
    return 0;
  }
  puVar1 = (undefined8 *)FUN_1401e3be0(param_1,local_18);
  uVar2 = puVar1[1];
  *(undefined8 *)(param_1 + 0x10) = *puVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  return 1;
}



/* 1401e34a0  FUN_1401e34a0  size=23 */

/* [analysis] engine; 23 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1401e34a0(undefined8 param_1,undefined8 param_2)

{
  FUN_1401e04b0();
  return param_2;
}



/* 1401e34f0  FUN_1401e34f0  size=1050 */

/* [analysis] engine; 1050 bytes, 292 instrs, 48 branches; text: " %d.%u.%u %u:%u:%lf " " %d.%u.%u
   %u:%u " " %d.%u.%u" " %d.%u"; callers: 12, callees: 3 */

undefined8 FUN_1401e34f0(uint *param_1,undefined8 *param_2,byte param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  uint local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  double *pdVar12;
  uint local_58 [2];
  double local_50;
  undefined1 local_48 [24];
  
  *param_1 = 0x7fffffff;
  local_res18[0] = -(uint)(param_3 != 0) & 0x7fffffff;
  param_1[1] = 0xffffffff;
  local_res8[0] = 1;
  if (param_3 != 0) {
    local_res8[0] = 0xff;
  }
  param_1[2] = 0;
  param_1[3] = 0xbff00000;
  local_res20[0] = -(uint)(param_3 != 0) & 0xff;
  local_50 = (double)(int)((param_3 ^ 1) - 1);
  if ((ulonglong)param_2[3] < 0x10) {
    puVar5 = param_2;
  }
  else {
    puVar5 = (undefined8 *)*param_2;
  }
  local_res10[0] = local_res8[0];
  local_58[0] = local_res20[0];
  iVar2 = FUN_14002aa90(puVar5,&DAT_140688b70,&local_50);
  if (iVar2 != 1) {
    puVar5 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    iVar2 = FUN_14002aa90(puVar5,&DAT_140688b78,&local_50);
    if (iVar2 != 1) {
      if ((ulonglong)param_2[3] < 0x10) {
        puVar5 = param_2;
      }
      else {
        puVar5 = (undefined8 *)*param_2;
      }
      pdVar12 = &local_50;
      iVar2 = FUN_14002aa90(puVar5," %d.%u.%u %u:%u:%lf ",local_res18,local_res8,local_res10,
                            local_res20,local_58,pdVar12);
      if (iVar2 != 6) {
        if ((ulonglong)param_2[3] < 0x10) {
          puVar5 = param_2;
        }
        else {
          puVar5 = (undefined8 *)*param_2;
        }
        puVar11 = local_58;
        puVar10 = local_res20;
        iVar2 = FUN_14002aa90(puVar5," %d.%u.%u %u:%u ",local_res18,local_res8,local_res10,puVar10,
                              puVar11,pdVar12);
        if (iVar2 != 5) {
          if ((ulonglong)param_2[3] < 0x10) {
            puVar5 = param_2;
          }
          else {
            puVar5 = (undefined8 *)*param_2;
          }
          puVar9 = local_res10;
          iVar2 = FUN_14002aa90(puVar5," %d.%u.%u",local_res18,local_res8,puVar9,puVar10,puVar11,
                                pdVar12);
          if (iVar2 != 3) {
            puVar5 = param_2;
            if (0xf < (ulonglong)param_2[3]) {
              puVar5 = (undefined8 *)*param_2;
            }
            iVar2 = FUN_14002aa90(puVar5," %d.%u",local_res18,local_res8,puVar9,puVar10,puVar11,
                                  pdVar12);
            if (iVar2 != 2) {
              if (0xf < (ulonglong)param_2[3]) {
                param_2 = (undefined8 *)*param_2;
              }
              iVar2 = FUN_14002aa90(param_2,&DAT_140688bc4,local_res18);
              if (iVar2 != 1) {
                return 0;
              }
            }
          }
        }
      }
      *(double *)(param_1 + 2) = local_50;
      *param_1 = local_res18[0];
      bVar6 = (byte)local_res8[0];
      *(byte *)(param_1 + 1) = bVar6;
      *(char *)((longlong)param_1 + 5) = (char)local_res10[0];
      *(byte *)((longlong)param_1 + 6) = (byte)local_res20[0];
      *(byte *)((longlong)param_1 + 7) = (byte)local_58[0];
      if (param_3 == 0) {
        return 1;
      }
      if (local_50 < 0.0) {
        return 0;
      }
      if (0x17 < (byte)local_res20[0]) {
        return 0;
      }
      if (0x3b < (byte)local_58[0]) {
        return 0;
      }
      if (60.0 <= local_50) {
        return 0;
      }
      if (local_res18[0] == 0x7fffffff) {
        return 0;
      }
      if (0xb < (byte)(bVar6 - 1)) {
        return 0;
      }
      if ((char)local_res10[0] == '\0') {
        return 0;
      }
      uVar3 = 0x1f - (0xa50 >> (bVar6 & 0x1f) & 1U);
      if (bVar6 == 2) {
        uVar3 = local_res18[0] & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        if ((uVar3 == 0) &&
           ((local_res18[0] != ((int)local_res18[0] / 100) * 100 ||
            (local_res18[0] == ((int)local_res18[0] / 400) * 400)))) {
          bVar7 = (local_res10[0] & 0xff) < 0x1d;
          bVar8 = (local_res10[0] & 0xff) == 0x1d;
          goto LAB_1401e38ea;
        }
        uVar3 = 0x1c;
      }
      bVar7 = (local_res10[0] & 0xff) < uVar3;
      bVar8 = (local_res10[0] & 0xff) == uVar3;
      goto LAB_1401e38ea;
    }
  }
  FUN_140440660(local_48,local_50);
  FUN_1401e1440(param_1,local_48);
  if (param_3 == 0) {
    return 1;
  }
  if (*(double *)(param_1 + 2) < 0.0) {
    return 0;
  }
  if (0x17 < *(byte *)((longlong)param_1 + 6)) {
    return 0;
  }
  if (0x3b < *(byte *)((longlong)param_1 + 7)) {
    return 0;
  }
  if (60.0 <= *(double *)(param_1 + 2)) {
    return 0;
  }
  uVar3 = *param_1;
  if (uVar3 == 0x7fffffff) {
    return 0;
  }
  bVar6 = (byte)param_1[1];
  if (0xb < (byte)(bVar6 - 1)) {
    return 0;
  }
  bVar1 = *(byte *)((longlong)param_1 + 5);
  if (bVar1 == 0) {
    return 0;
  }
  uVar4 = 0x1f - (0xa50 >> (bVar6 & 0x1f) & 1U);
  if (bVar6 == 2) {
    uVar4 = uVar3 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar4 == 0) && ((uVar3 != ((int)uVar3 / 100) * 100 || (uVar3 == ((int)uVar3 / 400) * 400)))
       ) {
      uVar4 = 0x1d;
    }
    else {
      uVar4 = 0x1c;
    }
  }
  bVar7 = bVar1 < uVar4;
  bVar8 = bVar1 == uVar4;
LAB_1401e38ea:
  if (bVar7 || bVar8) {
    return 1;
  }
  return 0;
}



/* 1401e3920  FUN_1401e3920  size=507 */

/* [analysis] engine; 507 bytes, 115 instrs, 14 branches; text: "%4i.%02i.%02i %02i:%02i:%02i.%02i"
   "%4i.%02i.%02i" "%4i.%02i"; callers: 1, callees: 4 */

undefined8 * FUN_1401e3920(int *param_1,undefined8 *param_2)

{
  double dVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  char cVar6;
  longlong lVar7;
  
  dVar1 = *(double *)(param_1 + 2);
  if ((((0.0 <= dVar1) && (*(byte *)((longlong)param_1 + 6) < 0x18)) &&
      (bVar2 = *(byte *)((longlong)param_1 + 7), bVar2 < 0x3c)) && (dVar1 < 60.0)) {
    cVar6 = FUN_1401e1730();
    if (cVar6 != '\0') {
      dVar5 = (double)FUN_1405eb1f0(SUB84(dVar1,0));
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0xc0,0x40,
                    "%4i.%02i.%02i %02i:%02i:%02i.%02i",*param_1,(char)param_1[1],
                    *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                    bVar2,(int)dVar1,(int)((dVar1 - dVar5) * 100.0));
      goto LAB_1401e3ab5;
    }
  }
  cVar6 = FUN_1401e1730(param_1);
  iVar3 = *param_1;
  if (cVar6 == '\0') {
    if ((iVar3 == 0x7fffffff) || (0xb < (byte)((char)param_1[1] - 1U))) {
      if (iVar3 == 0x7fffffff) {
        *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0xc0) = 0;
      }
      else {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0xc0,0x40,&DAT_140688e2c);
      }
    }
    else {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0xc0,0x40,"%4i.%02i",iVar3,
                    (char)param_1[1]);
    }
  }
  else {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0xc0,0x40,"%4i.%02i.%02i",iVar3,
                  (char)param_1[1],*(undefined1 *)((longlong)param_1 + 5));
  }
LAB_1401e3ab5:
  lVar7 = -1;
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(lVar4 + 0xc0 + lVar7) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 1401e3b30  FUN_1401e3b30  size=136 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 136 bytes, 33 instrs, 0 branches; api: GetLocalTime (KERNEL32.DLL);
   callers: 4, callees: 1 */

void FUN_1401e3b30(uint *param_1)

{
  undefined1 auStack_48 [32];
  _SYSTEMTIME local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  GetLocalTime(&local_28);
  *param_1 = (uint)local_28.wYear;
  *(undefined1 *)(param_1 + 1) = (undefined1)local_28.wMonth;
  *(undefined1 *)((longlong)param_1 + 5) = (undefined1)local_28.wDay;
  *(undefined1 *)((longlong)param_1 + 6) = (undefined1)local_28.wHour;
  *(undefined1 *)((longlong)param_1 + 7) = (undefined1)local_28.wMinute;
  *(double *)(param_1 + 2) = (double)local_28.wMilliseconds * 0.001 + (double)local_28.wSecond;
  return;
}



/* 1401e3be0  FUN_1401e3be0  size=514 */

/* [analysis] engine; 514 bytes, 136 instrs, 6 branches; callers: 31, callees: 2 */

longlong * FUN_1401e3be0(int *param_1,longlong *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  iVar2 = *param_1;
  bVar1 = *(byte *)(param_1 + 1);
  iVar19 = -2;
  uVar12 = bVar1 + 0xc;
  iVar5 = iVar2 + -1;
  if (2 < bVar1) {
    uVar12 = (uint)bVar1;
    iVar5 = iVar2;
  }
  if ((0x62e < iVar2) ||
     ((iVar2 == 0x62e &&
      ((10 < bVar1 || ((bVar1 == 10 && (0xe < *(byte *)((longlong)param_1 + 5))))))))) {
    iVar19 = iVar5 / 400 - iVar5 / 100;
  }
  plVar6 = (longlong *)FUN_140440660(local_98,*(double *)(param_1 + 2) / 86400.0);
  plVar7 = (longlong *)FUN_140440660(local_88,(double)*(byte *)((longlong)param_1 + 7) / 1440.0);
  plVar8 = (longlong *)FUN_140440660(local_78,(double)*(byte *)((longlong)param_1 + 6) / 24.0);
  bVar1 = *(byte *)((longlong)param_1 + 5);
  plVar9 = (longlong *)FUN_140440660(local_68,0x413a42a480000000);
  FUN_1405eb1f0((double)(uVar12 + 1) * 30.6001);
  plVar10 = (longlong *)FUN_140440660(local_58);
  FUN_1405eb1f0((double)iVar5 * 365.25);
  plVar11 = (longlong *)FUN_140440660(local_48);
  uVar16 = plVar10[1] + plVar11[1];
  uVar18 = plVar9[1] + uVar16;
  lVar3 = plVar6[1];
  lVar4 = *plVar6;
  lVar13 = *plVar11 + *plVar10 + 1;
  if ((ulonglong)plVar11[1] <= uVar16) {
    lVar13 = *plVar11 + *plVar10;
  }
  uVar17 = plVar8[1] + uVar18;
  lVar15 = (longlong)iVar19 * 0x10000 + lVar13 + *plVar9;
  lVar13 = lVar15 + 1;
  if (uVar16 <= uVar18) {
    lVar13 = lVar15;
  }
  uVar16 = plVar7[1] + uVar17;
  lVar15 = (ulonglong)bVar1 * 0x10000 + lVar13 + *plVar8;
  lVar13 = lVar15 + 1;
  if (uVar18 <= uVar17) {
    lVar13 = lVar15;
  }
  lVar15 = *plVar7;
  param_2[1] = lVar3 + uVar16;
  lVar14 = lVar15 + lVar13 + 1;
  if (uVar17 <= uVar16) {
    lVar14 = lVar15 + lVar13;
  }
  *param_2 = lVar4 + lVar14;
  if (lVar3 + uVar16 < uVar16) {
    *param_2 = lVar4 + lVar14 + 1;
  }
  return param_2;
}



/* 1401e3df0  FUN_1401e3df0  size=119 */

/* [analysis] engine; 119 bytes, 32 instrs, 4 branches; text: "sePerfCounterStorage::StartCounter():
   Attempt to start already running..."; callers: 47, callees: 3 */

void FUN_1401e3df0(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (DAT_140807ed4 != '\0') {
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,*param_1);
      return;
    }
    iVar1 = *(int *)(param_1 + 1);
    if (*(longlong *)(&DAT_141a0be88 + (longlong)iVar1 * 8) == 0) {
      uVar2 = 0;
    }
    else {
      FUN_1401e2680();
      uVar2 = *(undefined8 *)(&DAT_141a0be88 + (longlong)iVar1 * 8);
    }
    param_1[10] = uVar2;
    param_1[0xb] = 0;
    *(undefined8 **)(&DAT_141a0be88 + (longlong)iVar1 * 8) = param_1;
    FUN_1401e2790(param_1);
  }
  return;
}



/* 1401e3e70  FUN_1401e3e70  size=174 */

/* [analysis] engine; 174 bytes, 46 instrs, 7 branches; text: "sePerfCounterStorage::StopCounter():
   Attempt to stop a non-running per..." "sePerfCounterStorage::StopCounter(): Attempt to stop a
   performance cou..."; callers: 106, callees: 3 */

void FUN_1401e3e70(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (DAT_140807ed4 != '\0') {
    if (*(char *)(param_1 + 2) == '\0') {
      FUN_14029dca0("sePerfCounterStorage::StopCounter(): Attempt to stop a non-running performance counter \"%s\"\n"
                    ,*param_1);
      return;
    }
    FUN_1401e2680();
    iVar1 = *(int *)(param_1 + 1);
    puVar2 = *(undefined8 **)(&DAT_141a0be88 + (longlong)iVar1 * 8);
    if ((puVar2 == (undefined8 *)0x0) || (puVar2 != param_1)) {
      FUN_14029dca0("sePerfCounterStorage::StopCounter(): Attempt to stop a performance counter \"%s\" with an empty nesting chain\n"
                    ,*param_1);
    }
    else {
      lVar3 = puVar2[10];
      if (lVar3 == 0) {
        *(longlong *)(&DAT_141a0be88 + (longlong)iVar1 * 8) = 0;
      }
      else {
        FUN_1401e2790(lVar3);
        *(undefined8 *)(lVar3 + 0x58) = 0;
        *(longlong *)(&DAT_141a0be88 + (longlong)iVar1 * 8) = lVar3;
      }
    }
    param_1[0xb] = 0;
    param_1[10] = 0;
  }
  return;
}



/* 1401e3f20  seRotationJPL::vfunction7  size=4 */

/* [analysis] engine; 4 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seRotationJPL::vfunction7(void)

{
  return 0;
}



/* 1401e3f30  seRotationJPL::vfunction6  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seRotationJPL::vfunction6(void)

{
  return 0x402a5a4b9d8d4421;
}



/* 1401e3f40  seRotationJPL::vfunction5  size=42 */

/* [analysis] engine; 42 bytes, 11 instrs, 0 branches; callers: 0, callees: 0 */

double __thiscall seRotationJPL::vfunction5(seRotationJPL *this)

{
  longlong *in_RDX;
  
  (*this->vftablePtr->vfunction2)(this,in_RDX);
  return (double)this[0xe].vftablePtr * 86400.0 * 60.0;
}



/* 1401e3f70  seRotationJPL::vfunction4  size=26 */

/* [analysis] engine; 26 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

seRotationJPL_vftable * __thiscall seRotationJPL::vfunction4(seRotationJPL *this)

{
  longlong *in_RDX;
  
  (*this->vftablePtr->vfunction2)(this,in_RDX);
  return this[0xb].vftablePtr;
}



/* 1401e3f90  seRotationJPL::vfunction3  size=60 */

/* [analysis] engine; 60 bytes, 18 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seRotationJPL::vfunction3(seRotationJPL *this,undefined8 param_1,longlong *param_2)

{
  (*this->vftablePtr->vfunction2)(this,param_2);
  FUN_1400300b0(param_1,this[9].vftablePtr,0,this[10].vftablePtr);
  return param_1;
}



/* 1401e3fe0  seRotationJPL::vfunction2  size=116 */

/* [analysis] engine; 116 bytes, 29 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seRotationJPL::vfunction2(seRotationJPL *this,longlong *param_1)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 local_res8;
  
  if ((*(longlong *)((longlong)&this[6].vftablePtr + 4) != *param_1) ||
     (*(longlong *)((longlong)&this[7].vftablePtr + 4) != param_1[1])) {
    uVar3 = *(undefined4 *)((longlong)param_1 + 4);
    lVar5 = param_1[1];
    uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
    *(int *)((longlong)&this[6].vftablePtr + 4) = (int)*param_1;
    *(undefined4 *)&this[7].vftablePtr = uVar3;
    *(int *)((longlong)&this[7].vftablePtr + 4) = (int)lVar5;
    *(undefined4 *)&this[8].vftablePtr = uVar4;
    local_res8 = FUN_140440790(param_1);
    FUN_1401e46f0(&DAT_1408554a0,0xc,&local_res8,this + 9,this + 0xc);
    dVar2 = (double)this[10].vftablePtr + 3.141592653589793;
    auVar1._8_4_ = SUB84(dVar2,0);
    auVar1._0_8_ = (double)this[9].vftablePtr + 3.141592653589793;
    auVar1._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
    *(undefined1 (*) [16])(this + 9) = auVar1;
  }
  return;
}



/* 1401e40f0  seOrbitJPL::vfunction4  size=116 */

/* [analysis] engine; 116 bytes, 28 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 * __thiscall
seOrbitJPL::vfunction4(seOrbitJPL *this,undefined8 *param_1,longlong *param_2)

{
  seOrbitJPL_vftable *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  seOrbitJPL_vftable *psVar4;
  longlong lVar5;
  undefined8 local_res8;
  
  if ((this[0x10].vftablePtr != (seOrbitJPL_vftable *)*param_2) ||
     (this[0x11].vftablePtr != (seOrbitJPL_vftable *)param_2[1])) {
    uVar2 = *(undefined4 *)((longlong)param_2 + 4);
    lVar5 = param_2[1];
    uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)&this[0x10].vftablePtr = (int)*param_2;
    *(undefined4 *)((longlong)&this[0x10].vftablePtr + 4) = uVar2;
    *(int *)&this[0x11].vftablePtr = (int)lVar5;
    *(undefined4 *)((longlong)&this[0x11].vftablePtr + 4) = uVar3;
    local_res8 = FUN_140440790(param_2);
    FUN_1401e41f0(this,&local_res8);
  }
  psVar4 = this[0x16].vftablePtr;
  psVar1 = this[0x17].vftablePtr;
  *param_1 = this[0x15].vftablePtr;
  param_1[1] = psVar4;
  param_1[2] = psVar1;
  return param_1;
}



/* 1401e4170  seOrbitJPL::vfunction3  size=116 */

/* [analysis] engine; 116 bytes, 28 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 * __thiscall
seOrbitJPL::vfunction3(seOrbitJPL *this,undefined8 *param_1,longlong *param_2)

{
  seOrbitJPL_vftable *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  seOrbitJPL_vftable *psVar4;
  longlong lVar5;
  undefined8 local_res8;
  
  if ((this[0x10].vftablePtr != (seOrbitJPL_vftable *)*param_2) ||
     (this[0x11].vftablePtr != (seOrbitJPL_vftable *)param_2[1])) {
    uVar2 = *(undefined4 *)((longlong)param_2 + 4);
    lVar5 = param_2[1];
    uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)&this[0x10].vftablePtr = (int)*param_2;
    *(undefined4 *)((longlong)&this[0x10].vftablePtr + 4) = uVar2;
    *(int *)&this[0x11].vftablePtr = (int)lVar5;
    *(undefined4 *)((longlong)&this[0x11].vftablePtr + 4) = uVar3;
    local_res8 = FUN_140440790(param_2);
    FUN_1401e41f0(this,&local_res8);
  }
  psVar4 = this[0x13].vftablePtr;
  psVar1 = this[0x14].vftablePtr;
  *param_1 = this[0x12].vftablePtr;
  param_1[1] = psVar4;
  param_1[2] = psVar1;
  return param_1;
}



/* 1401e41f0  FUN_1401e41f0  size=967 */

/* [analysis] engine; 967 bytes, 202 instrs, 12 branches; callers: 2, callees: 1 */

void FUN_1401e41f0(longlong param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  double local_88;
  double dStack_80;
  double local_78;
  double local_70;
  double dStack_68;
  double local_60;
  double local_58;
  double dStack_50;
  double local_48;
  double local_40;
  double dStack_38;
  double local_30;
  
  if (DAT_140855b09 == '\0') {
    dVar4 = 0.0;
    *(undefined8 *)(param_1 + 0x90) = 0x3ed455a5b2ff8f9d;
    dVar5 = 0.0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    dVar3 = 9.722337868333095e-13;
    goto LAB_1401e44a4;
  }
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  local_78 = 0.0;
  local_60 = 0.0;
  local_88 = 0.0;
  dStack_80 = 0.0;
  local_70 = 0.0;
  dStack_68 = 0.0;
  if ((*(int *)(param_1 + 0x7c) == 2) || (*(int *)(param_1 + 0x78) == 9)) {
    local_48 = 0.0;
    local_30 = 0.0;
    local_40 = 0.0;
    dStack_38 = 0.0;
    local_58 = 0.0;
    dStack_50 = 0.0;
    FUN_1401e46f0(&DAT_1408554a0,9,param_2,&local_58,&local_40);
    if (*(int *)(param_1 + 0x78) == 0xe) {
      dVar4 = -1.0 / (DAT_140855a90 + 1.0);
    }
    else {
      if (*(int *)(param_1 + 0x78) != 9) goto LAB_1401e4332;
      if (*(int *)(param_1 + 0x7c) != 2) {
        local_88 = local_58;
        local_70 = local_40;
        dStack_80 = dStack_50;
        dStack_68 = dStack_38;
        goto LAB_1401e4346;
      }
      dVar4 = 1.0 - 1.0 / (DAT_140855a90 + 1.0);
    }
    local_88 = dVar4 * local_58;
    dStack_80 = dVar4 * dStack_50;
    local_48 = dVar4 * local_48;
    local_70 = dVar4 * local_40;
    dStack_68 = dVar4 * dStack_38;
    local_30 = dVar4 * local_30;
  }
  else {
    FUN_1401e46f0(&DAT_1408554a0,*(int *)(param_1 + 0x78),param_2,&local_88,&local_70);
    if (*(int *)(param_1 + 0x78) < 5) {
      local_30 = 0.0;
      local_48 = 0.0;
      local_40 = 0.0;
      dStack_38 = 0.0;
      local_58 = 0.0;
      dStack_50 = 0.0;
      FUN_1401e46f0(&DAT_1408554a0,10,param_2,&local_40,&local_58);
      local_88 = local_88 - local_40;
      dStack_80 = dStack_80 - dStack_38;
      local_70 = local_70 - local_58;
      dStack_68 = dStack_68 - dStack_50;
      local_78 = local_78 - local_30;
      local_30 = local_60 - local_48;
      local_48 = local_78;
    }
    else {
      uVar8 = SUB84(local_78,0);
      uVar9 = (undefined4)((ulonglong)local_78 >> 0x20);
      uVar6 = SUB84(local_60,0);
      uVar7 = (undefined4)((ulonglong)local_60 >> 0x20);
LAB_1401e4332:
      local_30 = (double)CONCAT44(uVar7,uVar6);
      local_48 = (double)CONCAT44(uVar9,uVar8);
    }
  }
LAB_1401e4346:
  local_88 = local_88 * DAT_140855a88;
  local_48 = local_48 * DAT_140855a88;
  *(double *)(param_1 + 0x90) = dStack_80 * DAT_140855a88;
  *(double *)(param_1 + 0x98) = local_48;
  *(double *)(param_1 + 0xa0) = local_88;
  local_30 = local_30 * DAT_140855a88;
  local_70 = local_70 * DAT_140855a88;
  *(double *)(param_1 + 0xa8) = dStack_68 * DAT_140855a88;
  *(double *)(param_1 + 0xb0) = local_30;
  *(double *)(param_1 + 0xb8) = local_70;
  dVar4 = *(double *)(param_1 + 0x90);
  dVar1 = *(double *)(param_1 + 0x98);
  dVar2 = *(double *)(param_1 + 0xa0);
  *(double *)(param_1 + 0x90) =
       dVar4 * *(double *)(param_1 + 0x28) + dVar1 * *(double *)(param_1 + 0x40) +
       dVar2 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0x98) =
       dVar4 * *(double *)(param_1 + 0x30) + dVar1 * *(double *)(param_1 + 0x48) +
       dVar2 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0xa0) =
       dVar1 * *(double *)(param_1 + 0x50) + dVar4 * *(double *)(param_1 + 0x38) +
       dVar2 * *(double *)(param_1 + 0x68);
  dVar4 = *(double *)(param_1 + 0xa8);
  dVar1 = *(double *)(param_1 + 0xb0);
  dVar2 = *(double *)(param_1 + 0xb8);
  dVar3 = dVar1 * *(double *)(param_1 + 0x50) + dVar4 * *(double *)(param_1 + 0x38) +
          dVar2 * *(double *)(param_1 + 0x68);
  dVar5 = dVar4 * *(double *)(param_1 + 0x28) + dVar1 * *(double *)(param_1 + 0x40) +
          dVar2 * *(double *)(param_1 + 0x58);
  dVar4 = dVar1 * *(double *)(param_1 + 0x48) + dVar4 * *(double *)(param_1 + 0x30) +
          dVar2 * *(double *)(param_1 + 0x60);
LAB_1401e44a4:
  *(double *)(param_1 + 0xa8) = dVar5;
  *(double *)(param_1 + 0xb0) = dVar4;
  *(double *)(param_1 + 0xb8) = dVar3;
  return;
}



/* 1401e45c0  seOrbitJPL::vfunction2  size=134 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 134 bytes, 27 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOrbitJPL::vfunction2(seOrbitJPL *this)

{
  seOrbitJPL_vftable *psVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_140440660(&local_18,(int)DAT_140855540);
  *(undefined4 *)&this[1].vftablePtr = local_18;
  *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uStack_14;
  *(undefined4 *)&this[2].vftablePtr = uStack_10;
  *(undefined4 *)((longlong)&this[2].vftablePtr + 4) = uStack_c;
  FUN_140440660(&local_18,SUB84(DAT_140855548 - 1.1574074074074073e-05,0));
  this[3].vftablePtr = (seOrbitJPL_vftable *)CONCAT44(uStack_14,local_18);
  this[4].vftablePtr = (seOrbitJPL_vftable *)CONCAT44(uStack_c,uStack_10);
  psVar1 = _DAT_140854f98;
  this[5].vftablePtr = _DAT_140854f90;
  this[6].vftablePtr = psVar1;
  psVar1 = _DAT_140854fa8;
  this[7].vftablePtr = _DAT_140854fa0;
  this[8].vftablePtr = psVar1;
  psVar1 = _DAT_140854fb8;
  this[9].vftablePtr = _DAT_140854fb0;
  this[10].vftablePtr = psVar1;
  psVar1 = _DAT_140854fc8;
  this[0xb].vftablePtr = _DAT_140854fc0;
  this[0xc].vftablePtr = psVar1;
  this[0xd].vftablePtr = DAT_140854fd0;
  return;
}



/* 1401e46f0  FUN_1401e46f0  size=1467 */

/* [analysis] engine; 1467 bytes, 326 instrs, 19 branches; callers: 4, callees: 0 */

undefined8
FUN_1401e46f0(longlong param_1,int param_2,double *param_3,undefined8 *param_4,double *param_5)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined8 *puVar4;
  uint *puVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double dVar14;
  undefined8 uVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  double *pdVar23;
  double *pdVar24;
  uint uVar25;
  ulonglong uVar26;
  int iVar27;
  int iVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  lVar17 = (longlong)param_2;
  if ((*(char *)(param_1 + 0x669) == '\0') || (0xc < param_2)) {
    *param_4 = 0x3ed455a5b2ff8f9d;
    param_4[1] = 0;
    param_4[2] = 0;
    *param_5 = 0.0;
    param_5[1] = 0.0;
    param_5[2] = 9.722337868333095e-13;
    return 0;
  }
  lVar22 = lVar17 * 0x38;
  dVar14 = *param_3;
  if (*(double *)(lVar22 + 0x2d0 + param_1) == dVar14) {
    lVar17 = (lVar17 + 0xd) * 0x38;
    puVar4 = (undefined8 *)(lVar17 + param_1);
    uVar15 = puVar4[1];
    *param_4 = *puVar4;
    param_4[1] = uVar15;
    param_4[2] = *(undefined8 *)(lVar17 + 0x10 + param_1);
    pdVar24 = (double *)(lVar22 + 0x2f0 + param_1);
    dVar14 = pdVar24[1];
    *param_5 = *pdVar24;
    param_5[1] = dVar14;
    param_5[2] = *(double *)(lVar22 + 0x300 + param_1);
    return 1;
  }
  iVar27 = 0;
  param_4[2] = 0;
  param_4[1] = 0;
  *param_4 = 0;
  param_5[2] = 0.0;
  param_5[1] = 0.0;
  *param_5 = 0.0;
  dVar30 = *(double *)(param_1 + 0xa0);
  if (dVar30 <= dVar14) {
    dVar32 = *(double *)(param_1 + 0xa8);
    if (dVar14 <= *(double *)(param_1 + 0xa8)) {
      dVar32 = dVar14;
    }
  }
  else {
    dVar32 = dVar30;
  }
  dVar31 = *(double *)(param_1 + 0xb0);
  iVar28 = (int)(longlong)((dVar32 - dVar30) / dVar31);
  if (iVar28 < 0) {
    iVar28 = 0;
  }
  else {
    iVar16 = *(int *)(param_1 + 0xbc) + -1;
    if (iVar16 < iVar28) {
      iVar28 = iVar16;
    }
  }
  uVar18 = iVar28 * *(int *)(param_1 + 0xc0);
  uVar25 = *(uint *)(param_1 + 8 + lVar17 * 0xc);
  puVar5 = (uint *)(param_1 + 4 + lVar17 * 0xc);
  dVar30 = *(double *)(*(longlong *)(param_1 + 200) + (ulonglong)uVar18 * 8);
  dVar29 = dVar32 - dVar30;
  if (uVar25 == 0xffffffff) {
    lVar22 = (ulonglong)*(uint *)(param_1 + lVar17 * 0xc) + (ulonglong)uVar18;
  }
  else {
    dVar31 = dVar31 / (double)uVar25;
    lVar22 = (ulonglong)*(uint *)(param_1 + lVar17 * 0xc) +
             (ulonglong)((int)(dVar29 / dVar31) * *puVar5 * 3) + (ulonglong)uVar18;
    dVar29 = dVar32 - ((double)(int)(dVar29 / dVar31) * dVar31 + dVar30);
  }
  lVar22 = *(longlong *)(param_1 + 200) + lVar22 * 8 + -8;
  uVar25 = 3;
  dVar30 = (dVar29 + dVar29) / dVar31 - 1.0;
  *(double *)(param_1 + 0xd8) = dVar30;
  dVar32 = dVar30 + dVar30;
  *(double *)(param_1 + 0x1e0) = dVar30 * 4.0;
  *(double *)(param_1 + 0xe0) = dVar32 * dVar30 - 1.0;
  if (3 < *puVar5) {
    do {
      uVar19 = uVar25 - 2;
      uVar18 = uVar25 - 1;
      dVar30 = *(double *)(param_1 + 0xd0 + (ulonglong)uVar18 * 8);
      uVar26 = (ulonglong)uVar25;
      uVar25 = uVar25 + 1;
      dVar31 = *(double *)(param_1 + 0x1d0 + (ulonglong)uVar18 * 8);
      dVar29 = *(double *)(param_1 + 0x1d0 + (ulonglong)uVar19 * 8);
      *(double *)(param_1 + 0xd0 + uVar26 * 8) =
           dVar30 * dVar32 - *(double *)(param_1 + 0xd0 + (ulonglong)uVar19 * 8);
      *(double *)(param_1 + 0x1d0 + uVar26 * 8) = (dVar32 * dVar31 - dVar29) + dVar30 + dVar30;
    } while (uVar25 < *puVar5);
  }
  pdVar24 = param_5;
  do {
    dVar30 = 0.0;
    dVar32 = 0.0;
    iVar28 = *puVar5 * iVar27;
    uVar26 = (ulonglong)(int)(*puVar5 - 1);
    if (3 < (longlong)uVar26) {
      lVar20 = (longlong)iVar28;
      pdVar23 = (double *)((lVar20 + uVar26) * 8 + -0x10 + lVar22);
      uVar21 = uVar26 >> 2;
      uVar26 = uVar26 + uVar21 * -4;
      do {
        pdVar1 = pdVar23 + 2;
        pdVar2 = pdVar23 + 1;
        pdVar6 = (double *)((longlong)pdVar23 + ((0x1c - lVar20) * 8 - lVar22) + param_1);
        pdVar7 = (double *)((longlong)pdVar23 + ((0x1b - lVar20) * 8 - lVar22) + param_1);
        dVar31 = *pdVar23;
        pdVar3 = pdVar23 + -1;
        pdVar8 = (double *)((longlong)pdVar23 + ((0x3c - lVar20) * 8 - lVar22) + param_1);
        pdVar9 = (double *)((longlong)pdVar23 + ((0x3b - lVar20) * 8 - lVar22) + param_1);
        pdVar10 = (double *)((longlong)pdVar23 + ((0x1a - lVar20) * 8 - lVar22) + param_1);
        pdVar11 = (double *)((longlong)pdVar23 + ((0x3a - lVar20) * 8 - lVar22) + param_1);
        pdVar12 = (double *)((longlong)pdVar23 + ((0x39 - lVar20) * 8 - lVar22) + param_1);
        pdVar13 = (double *)((longlong)pdVar23 + ((0x19 - lVar20) * 8 - lVar22) + param_1);
        pdVar23 = pdVar23 + -4;
        dVar30 = dVar30 + *pdVar1 * *pdVar6 + *pdVar2 * *pdVar7 + dVar31 * *pdVar10 +
                 *pdVar3 * *pdVar13;
        dVar32 = dVar32 + *pdVar1 * *pdVar8 + *pdVar2 * *pdVar9 + dVar31 * *pdVar11 +
                 *pdVar3 * *pdVar12;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    if (0 < (longlong)uVar26) {
      pdVar23 = (double *)(param_1 + 0xd0 + uVar26 * 8);
      do {
        dVar31 = *(double *)
                  ((((longlong)iVar28 * 8 + -0xd0) - param_1) + lVar22 + (longlong)pdVar23);
        pdVar1 = pdVar23 + 0x20;
        dVar29 = *pdVar23;
        pdVar23 = pdVar23 + -1;
        dVar32 = dVar32 + dVar31 * *pdVar1;
        dVar30 = dVar30 + dVar31 * dVar29;
        uVar26 = uVar26 - 1;
      } while (uVar26 != 0);
    }
    iVar27 = iVar27 + 1;
    *(double *)((longlong)pdVar24 + ((longlong)param_4 - (longlong)param_5)) =
         dVar30 + *(double *)(lVar22 + (longlong)iVar28 * 8);
    *pdVar24 = dVar32;
    pdVar24 = pdVar24 + 1;
  } while (iVar27 < 3);
  lVar22 = (longlong)param_2;
  dVar30 = (double)*(uint *)(param_1 + 8 + lVar17 * 0xc) / (*(double *)(param_1 + 0xb0) * 43200.0);
  *param_5 = *param_5 * dVar30;
  param_5[1] = param_5[1] * dVar30;
  param_5[2] = dVar30 * param_5[2];
  *(double *)(lVar22 * 0x38 + 0x2d0 + param_1) = dVar14;
  lVar17 = (lVar22 + 0xd) * 0x38;
  uVar15 = param_4[1];
  puVar4 = (undefined8 *)(lVar17 + param_1);
  *puVar4 = *param_4;
  puVar4[1] = uVar15;
  *(undefined8 *)(lVar17 + 0x10 + param_1) = param_4[2];
  dVar14 = param_5[1];
  pdVar24 = (double *)(lVar22 * 0x38 + 0x2f0 + param_1);
  *pdVar24 = *param_5;
  pdVar24[1] = dVar14;
  *(double *)(lVar22 * 0x38 + 0x300 + param_1) = param_5[2];
  return 1;
}



/* 1401e4e40  FUN_1401e4e40  size=3386 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] media-codec-image; 3386 bytes, 837 instrs, 153 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00, Ordinal_70 (ZLIBWAPI.DLL), Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62
   (ZLIBWAPI.DLL); text: "No JPL ephemerides file specified. DExxx orbital solutions will not wo..."
   "Loading JPL ephemerides" "INITIALIZING ENGINE:  Loading JPL ephemerides "%S" " "JPL ephemerides
   version: %s " "seJPLSolver::Load(): Computed data size (%llu bytes) is not equal to t..."
   "seJPLSolver::Load(): Can't allocate memory to load %ull bytes "; callers: 1, callees: 17 */

ulonglong FUN_1401e4e40(void *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *puVar10;
  size_t sVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  size_t sVar14;
  ulonglong uVar15;
  void *pvVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong lVar19;
  undefined1 auStackY_138 [32];
  undefined1 local_108 [8];
  void *local_100;
  longlong local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  FILE *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong local_88;
  undefined4 local_80;
  undefined8 *******local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  lVar19 = DAT_140d94aa8;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_138;
  uVar8 = *(ulonglong *)((longlong)param_1 + 0x658);
  local_100 = param_1;
  if (uVar8 == 0) {
    uVar8 = FUN_14029dec0(
                         "No JPL ephemerides file specified. DExxx orbital solutions will not work.\n"
                         );
    return uVar8 & 0xffffffffffffff00;
  }
  plVar18 = (longlong *)((longlong)param_1 + 0x648);
  if (0x7fffffffffffffffU - DAT_140d94aa8 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar10 = &DAT_140d94a98;
  if (0xf < DAT_140d94ab0) {
    puVar10 = DAT_140d94a98;
  }
  if (0xf < *(ulonglong *)((longlong)param_1 + 0x660)) {
    plVar18 = (longlong *)*plVar18;
  }
  local_78 = (undefined8 *******)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar17 = uVar8 + DAT_140d94aa8;
  uVar15 = 0xf;
  pppppppuVar9 = &local_78;
  if (0xf < uVar17) {
    uVar15 = uVar17 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
    local_78 = pppppppuVar9;
  }
  local_68 = uVar17;
  uStack_60 = uVar15;
  FUN_1405f3b80(pppppppuVar9,puVar10,lVar19);
  FUN_1405f3b80(lVar19 + (longlong)pppppppuVar9,plVar18,uVar8);
  *(undefined1 *)((longlong)pppppppuVar9 + uVar17) = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = 0;
  local_c8 = 0;
  local_b8 = (FILE *)0x0;
  local_b0 = DAT_140d946d8;
  local_a8 = DAT_140d946d8;
  local_90 = 0;
  local_88 = 0x27ff;
  local_80 = 0xffffffff;
  local_a0 = 0;
  local_98 = 0;
  cVar5 = FUN_1402974f0(&local_e8,&local_78);
  if (cVar5 == '\0') goto LAB_1401e5a4c;
  FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading JPL ephemerides \"%S\"\n");
  local_f8 = FUN_140296dc0(&local_e8);
  uVar8 = local_c8 & 0xffffffff;
  if ((int)local_c8 != 0) {
    if ((int)local_c8 != 1) {
      uVar17 = 0;
      sVar11 = 0x2800;
      do {
        sVar14 = 0xfc - uVar17;
        if (sVar11 + uVar17 < 0xfd) {
          sVar14 = sVar11;
        }
        iVar6 = (int)uVar8;
        if (iVar6 == 0) {
LAB_1401e50c4:
          sVar11 = 0;
        }
        else if (iVar6 == 2) {
          iVar6 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                             (void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200));
          sVar11 = (size_t)iVar6;
          uVar8 = local_c8 & 0xffffffff;
        }
        else {
          if (iVar6 != 1) goto LAB_1401e50c4;
          sVar11 = fread((void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200),1,sVar14,local_b8
                        );
          uVar8 = local_c8 & 0xffffffff;
        }
        iVar6 = (int)uVar8;
        uVar17 = uVar17 + sVar11;
        if (sVar11 != sVar14) goto LAB_1401e5903;
        sVar11 = sVar14;
      } while (uVar17 < 0xfc);
      goto LAB_1401e50e5;
    }
    iVar6 = FUN_1401415c8(local_b8,0xfc);
    if (iVar6 == 0) {
      uVar8 = local_c8 & 0xffffffff;
      goto LAB_1401e50e5;
    }
    goto LAB_1401e5820;
  }
LAB_1401e50e5:
  iVar6 = (int)uVar8;
  if (local_c8._4_4_ != 0) goto LAB_1401e5a50;
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      iVar6 = FUN_1401415c8(local_b8,0x960);
      if (iVar6 != 0) goto LAB_1401e5820;
      uVar8 = local_c8 & 0xffffffff;
    }
    else {
      uVar17 = 0;
      sVar11 = 0x2800;
      do {
        sVar14 = 0x960 - uVar17;
        if (sVar11 + uVar17 < 0x961) {
          sVar14 = sVar11;
        }
        iVar6 = (int)uVar8;
        if (iVar6 == 0) {
LAB_1401e51a4:
          sVar11 = 0;
        }
        else if (iVar6 == 2) {
          iVar6 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                             (void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200));
          sVar11 = (size_t)iVar6;
          uVar8 = local_c8 & 0xffffffff;
        }
        else {
          if (iVar6 != 1) goto LAB_1401e51a4;
          sVar11 = fread((void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200),1,sVar14,local_b8
                        );
          uVar8 = local_c8 & 0xffffffff;
        }
        iVar6 = (int)uVar8;
        uVar17 = uVar17 + sVar11;
        if (sVar11 != sVar14) goto LAB_1401e5903;
        sVar11 = sVar14;
      } while (uVar17 < 0x960);
    }
    iVar6 = (int)uVar8;
    if (local_c8._4_4_ != 0) goto LAB_1401e5a50;
  }
  pvVar4 = local_100;
  iVar6 = (int)uVar8;
  if (iVar6 != 0) {
    if (iVar6 == 2) {
      Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                 (longlong)local_100 + 0xa0);
    }
    else {
      if (iVar6 != 1) goto LAB_1401e5222;
      fread((void *)((longlong)local_100 + 0xa0),8,1,local_b8);
    }
    uVar8 = local_c8 & 0xffffffff;
  }
LAB_1401e5222:
  iVar6 = (int)uVar8;
  if (iVar6 != 0) {
    if (iVar6 == 2) {
      Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                 (void *)((longlong)pvVar4 + 0xa8));
LAB_1401e5273:
      uVar8 = local_c8 & 0xffffffff;
    }
    else if (iVar6 == 1) {
      fread((void *)((longlong)pvVar4 + 0xa8),8,1,local_b8);
      goto LAB_1401e5273;
    }
    iVar6 = (int)uVar8;
    if (iVar6 != 0) {
      if (iVar6 == 2) {
        Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                   (longlong)pvVar4 + 0xb0);
      }
      else {
        if (iVar6 != 1) goto LAB_1401e52c9;
        fread((void *)((longlong)pvVar4 + 0xb0),8,1,local_b8);
      }
      uVar8 = local_c8 & 0xffffffff;
    }
  }
LAB_1401e52c9:
  iVar6 = (int)uVar8;
  if (local_c8._4_4_ != 0) goto LAB_1401e5a50;
  if (iVar6 != 0) {
    if (iVar6 == 2) {
      Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                 local_108);
LAB_1401e5322:
      uVar8 = local_c8 & 0xffffffff;
    }
    else if (iVar6 == 1) {
      fread(local_108,4,1,local_b8);
      goto LAB_1401e5322;
    }
    iVar6 = (int)uVar8;
    if (iVar6 != 0) {
      if (iVar6 == 2) {
        Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                   (longlong)pvVar4 + 0x5e0);
LAB_1401e5378:
        uVar8 = local_c8 & 0xffffffff;
      }
      else if (iVar6 == 1) {
        fread((void *)((longlong)pvVar4 + 0x5e0),8,1,local_b8);
        goto LAB_1401e5378;
      }
      iVar6 = (int)uVar8;
      if (iVar6 != 0) {
        if (iVar6 == 2) {
          Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                     (longlong)pvVar4 + 0x5f0);
        }
        else {
          if (iVar6 != 1) goto LAB_1401e53ce;
          fread((void *)((longlong)pvVar4 + 0x5f0),8,1,local_b8);
        }
        uVar8 = local_c8 & 0xffffffff;
      }
    }
  }
LAB_1401e53ce:
  *(double *)((longlong)pvVar4 + 0x5e8) =
       4.84813681109536e-06 / *(double *)((longlong)pvVar4 + 0x5e0);
  lVar19 = 0xc;
  pvVar16 = pvVar4;
  do {
    iVar6 = (int)uVar8;
    if (iVar6 != 0) {
      if (iVar6 == 2) {
        Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                   pvVar16);
      }
      else {
        if (iVar6 != 1) goto LAB_1401e543a;
        fread(pvVar16,4,3,local_b8);
      }
      uVar8 = local_c8 & 0xffffffff;
    }
LAB_1401e543a:
    iVar6 = (int)uVar8;
    pvVar16 = (void *)((longlong)pvVar16 + 0xc);
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  if (local_c8._4_4_ != 0) goto LAB_1401e5a50;
  if (iVar6 != 0) {
    if (iVar6 == 2) {
      Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                 (longlong)pvVar4 + 0xb8);
    }
    else if (iVar6 == 1) {
      fread((void *)((longlong)pvVar4 + 0xb8),4,1,local_b8);
    }
  }
  puVar10 = (undefined8 *)FUN_1401e5c90(pvVar4,local_58);
  if (0xf < (ulonglong)puVar10[3]) {
    puVar10 = (undefined8 *)*puVar10;
  }
  FUN_14029dec0("JPL ephemerides version: %s\n",puVar10);
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) && (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar2 = *(uint *)((longlong)pvVar4 + 0xb8);
  if (uVar2 < 0xc9) {
    if (uVar2 == 200) goto switchD_1401e5547_caseD_ca;
    if (uVar2 != 0x66) goto switchD_1401e5547_caseD_cb;
    uVar7 = 0x305;
    goto LAB_1401e557a;
  }
  switch(uVar2) {
  case 0xca:
switchD_1401e5547_caseD_ca:
    uVar7 = 0x33a;
    break;
  default:
switchD_1401e5547_caseD_cb:
    FUN_14029dca0("seJPLSolver::Load(): Ivalid or unsupported version\n");
    goto LAB_1401e5a4c;
  case 0x193:
  case 0x195:
  case 0x19a:
  case 0x19d:
  case 0x19e:
  case 0x1a2:
  case 0x1a5:
  case 0x1a6:
  case 0x1a7:
  case 0x1af:
  case 0x1b1:
  case 0x1b2:
  case 0x1b3:
    uVar7 = 0x3fa;
    break;
  case 0x196:
    uVar7 = 0x2d8;
    break;
  case 0x1ae:
  case 0x1b0:
    uVar13 = 0x3a0;
    goto LAB_1401e556a;
  case 0x1b4:
    uVar13 = 0x462;
LAB_1401e556a:
    uVar7 = 0x3fa;
    if (*(char *)((longlong)pvVar4 + 0x668) != '\0') {
      uVar7 = uVar13;
    }
  }
LAB_1401e557a:
  *(undefined4 *)((longlong)pvVar4 + 0xc0) = uVar7;
  uVar8 = local_c8 & 0xffffffff;
  if ((int)local_c8 != 0) {
    if ((int)local_c8 == 2) {
      Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                 (longlong)pvVar4 + 0x90);
    }
    else {
      if ((int)local_c8 != 1) goto LAB_1401e55d7;
      fread((void *)((longlong)pvVar4 + 0x90),4,3,local_b8);
    }
    uVar8 = local_c8 & 0xffffffff;
  }
LAB_1401e55d7:
  iVar6 = (int)uVar8;
  if (local_c8._4_4_ == 0) {
    iVar1 = *(int *)((longlong)pvVar4 + 0xc0) * 8 + -0xb28;
    if (iVar6 != 0) {
      if (iVar1 != 0) {
        if (iVar6 == 1) {
          iVar6 = FUN_1401415c8(local_b8,iVar1);
          uVar8 = local_c8 & 0xffffffff;
          if (iVar6 != 0) {
LAB_1401e561b:
            local_c8 = CONCAT44(0xc,(int)local_c8);
          }
        }
        else {
          uVar17 = 0;
          uVar15 = (ulonglong)iVar1;
          sVar11 = 0x2800;
          do {
            sVar14 = uVar15 - uVar17;
            if (sVar11 + uVar17 <= uVar15) {
              sVar14 = sVar11;
            }
            iVar6 = (int)uVar8;
            if (iVar6 == 0) {
LAB_1401e5711:
              sVar11 = 0;
            }
            else if (iVar6 == 2) {
              iVar6 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                                 (void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200));
              sVar11 = (size_t)iVar6;
              uVar8 = local_c8 & 0xffffffff;
            }
            else {
              if (iVar6 != 1) goto LAB_1401e5711;
              sVar11 = fread((void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200),1,sVar14,
                             local_b8);
              uVar8 = local_c8 & 0xffffffff;
            }
            uVar17 = uVar17 + sVar11;
            if (sVar11 != sVar14) goto LAB_1401e561b;
            sVar11 = sVar14;
          } while (uVar17 < uVar15);
        }
      }
      if ((int)uVar8 != 0) {
        if ((int)uVar8 == 1) {
          iVar6 = FUN_1401415c8(local_b8,0x58);
          uVar8 = local_c8 & 0xffffffff;
          if (iVar6 != 0) {
LAB_1401e564c:
            local_c8 = CONCAT44(0xc,(int)local_c8);
          }
        }
        else {
          uVar17 = 0;
          sVar11 = 0x2800;
          do {
            sVar14 = 0x58 - uVar17;
            if (sVar11 + uVar17 < 0x59) {
              sVar14 = sVar11;
            }
            iVar6 = (int)uVar8;
            if (iVar6 == 0) {
LAB_1401e57b2:
              sVar11 = 0;
            }
            else if (iVar6 == 2) {
              iVar6 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                                 (void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200));
              sVar11 = (size_t)iVar6;
              uVar8 = local_c8 & 0xffffffff;
            }
            else {
              if (iVar6 != 1) goto LAB_1401e57b2;
              sVar11 = fread((void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200),1,sVar14,
                             local_b8);
              uVar8 = local_c8 & 0xffffffff;
            }
            uVar17 = uVar17 + sVar11;
            if (sVar11 != sVar14) goto LAB_1401e564c;
            sVar11 = sVar14;
          } while (uVar17 < 0x58);
        }
      }
      iVar6 = (int)uVar8;
      if (iVar6 != 0) {
        if (iVar6 == 2) {
          Ordinal_68(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                     (longlong)pvVar4 + 0x5f8);
        }
        else {
          if (iVar6 != 1) goto LAB_1401e57f3;
          fread((void *)((longlong)pvVar4 + 0x5f8),8,10,local_b8);
        }
        uVar8 = local_c8 & 0xffffffff;
      }
    }
LAB_1401e57f3:
    iVar1 = *(int *)((longlong)pvVar4 + 0xc0) * 8 + -0xa8;
    iVar6 = (int)uVar8;
    if ((iVar6 == 0) || (iVar1 == 0)) {
LAB_1401e5831:
      if (local_c8._4_4_ != 0) goto LAB_1401e5a50;
      *(int *)((longlong)pvVar4 + 0xbc) =
           (int)(longlong)
                ((*(double *)((longlong)pvVar4 + 0xa8) - *(double *)((longlong)pvVar4 + 0xa0)) /
                *(double *)((longlong)pvVar4 + 0xb0));
      if (iVar6 == 0) {
        lVar19 = 0;
      }
      else {
        if (iVar6 == 1) {
          iVar6 = FUN_140141c90(local_b8);
        }
        else {
          iVar6 = Ordinal_70(*(undefined8 *)
                              (*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8));
        }
        lVar19 = (longlong)iVar6;
      }
      uVar8 = local_f8 - lVar19;
      if ((ulonglong)(uint)(*(int *)((longlong)pvVar4 + 0xc0) * *(int *)((longlong)pvVar4 + 0xbc)) *
          8 == uVar8) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar8 >> 3;
        uVar12 = SUB168(ZEXT816(8) * auVar3,0);
        if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
          uVar12 = 0xffffffffffffffff;
        }
        pvVar16 = (void *)FUN_1400ca748(uVar12,&PTR_14062d8a0);
        *(void **)((longlong)pvVar4 + 200) = pvVar16;
        if (pvVar16 == (void *)0x0) {
          FUN_14029dca0("seJPLSolver::Load(): Can\'t allocate memory to load %ull bytes\n",uVar8);
        }
        else {
          iVar6 = (int)local_c8;
          if ((int)local_c8 == 0) goto LAB_1401e5a50;
          if ((int)local_c8 == 2) {
            iVar6 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8));
            uVar8 = (ulonglong)(longlong)iVar6 / uVar8;
          }
          else {
            if ((int)local_c8 != 1) goto LAB_1401e5a50;
            uVar8 = fread(pvVar16,uVar8,1,local_b8);
          }
          if (uVar8 == 1) {
            *(undefined8 *)((longlong)pvVar4 + 0xd0) = 0x3ff0000000000000;
            *(undefined8 *)((longlong)pvVar4 + 0x1d0) = 0;
            *(undefined8 *)((longlong)pvVar4 + 0x1d8) = 0x3ff0000000000000;
            *(undefined1 *)((longlong)pvVar4 + 0x669) = 1;
            uVar8 = 1;
            iVar6 = (int)local_c8;
            goto LAB_1401e5a55;
          }
        }
      }
      else {
        FUN_14029dca0(
                     "seJPLSolver::Load(): Computed data size (%llu bytes) is not equal to the real data size (%llu bytes). Check if you specified the JPLEphemeridesT parameter correctly\n"
                     );
      }
    }
    else {
      if (iVar6 != 1) {
        uVar17 = 0;
        uVar15 = (ulonglong)iVar1;
        sVar11 = 0x2800;
        do {
          sVar14 = uVar15 - uVar17;
          if (sVar11 + uVar17 <= uVar15) {
            sVar14 = sVar11;
          }
          iVar6 = (int)uVar8;
          if (iVar6 == 0) {
LAB_1401e58ef:
            sVar11 = 0;
          }
          else if (iVar6 == 2) {
            iVar6 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8),
                               (void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200));
            sVar11 = (size_t)iVar6;
            uVar8 = local_c8 & 0xffffffff;
          }
          else {
            if (iVar6 != 1) goto LAB_1401e58ef;
            sVar11 = fread((void *)(*(longlong *)ThreadLocalStoragePointer + 0x8200),1,sVar14,
                           local_b8);
            uVar8 = local_c8 & 0xffffffff;
          }
          iVar6 = (int)uVar8;
          uVar17 = uVar17 + sVar11;
          if (sVar11 != sVar14) goto LAB_1401e5903;
          sVar11 = sVar14;
        } while (uVar17 < uVar15);
        goto LAB_1401e5831;
      }
      iVar6 = FUN_1401415c8(local_b8,iVar1);
      if (iVar6 == 0) {
        iVar6 = (int)local_c8;
        goto LAB_1401e5831;
      }
LAB_1401e5820:
      local_c8 = CONCAT44(0xc,(int)local_c8);
    }
LAB_1401e5a4c:
    iVar6 = (int)local_c8;
  }
LAB_1401e5a50:
  uVar8 = 0;
LAB_1401e5a55:
  if ((iVar6 != 0) && (iVar6 != 0)) {
    if (local_90 != 0) {
      thunk_FUN_14014aa00();
      iVar6 = (int)local_c8;
    }
    local_90 = 0;
    local_88 = local_88 & 0xffffffff;
    uVar17 = local_a0 >> 0x20;
    local_a0 = local_a0 & 0xffffffff00000000;
    if (iVar6 == 2) {
      if ((local_98 != 0) &&
         (iVar6 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_98 + 0x38) + (longlong)(int)uVar17 * 8)),
         iVar6 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_98 + 0x38) + (longlong)local_a0._4_4_ * 8));
      }
    }
    else if (iVar6 == 1) {
      FUN_1401405fc(local_b8);
    }
    local_98 = 0;
    local_c8 = local_c8 & 0xffffffff00000000;
    local_b8 = (FILE *)0x0;
  }
  FUN_14001b7b0(&local_e8);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar8;
LAB_1401e5903:
  local_c8 = CONCAT44(0xc,(int)local_c8);
  goto LAB_1401e5a50;
}



/* 1401e5c90  FUN_1401e5c90  size=389 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 389 bytes, 93 instrs, 5 branches; api: FUN_14014aa00; callers: 4, callees: 6
    */

undefined8 * FUN_1401e5c90(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auStackY_88 [32];
  ulonglong local_48 [6];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,
                *(undefined4 *)(param_1 + 0xb8));
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar6) != '\0');
  FUN_14001ae90(local_48);
  puVar5 = (undefined8 *)FUN_140019750(local_48,0);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar4 = puVar5[1];
  *param_2 = *puVar5;
  param_2[1] = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x14);
  uVar2 = *(undefined4 *)(puVar5 + 3);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar5 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
  puVar5[2] = 0;
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  if (0xf < local_48[3]) {
    if (0xfff < local_48[3] + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_48[2] = 0;
  local_48[3] = 0xf;
  local_48[0] = local_48[0] & 0xffffffffffffff00;
  if (*(char *)(param_1 + 0x668) != '\0') {
    FUN_14001a5f0(param_2,&DAT_140688e34,1);
  }
  return param_2;
}



/* 1401e5e20  seOrbitGUST86::vfunction4  size=278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitGUST86::vfunction4(seOrbitGUST86 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitGUST86_vftable *psVar2;
  seOrbitGUST86_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x18].vftablePtr != (seOrbitGUST86_vftable *)*param_2) ||
     (this[0x19].vftablePtr != (seOrbitGUST86_vftable *)*puVar1)) {
    psVar2 = (seOrbitGUST86_vftable *)param_2[1];
    this[0x18].vftablePtr = (seOrbitGUST86_vftable *)*param_2;
    this[0x19].vftablePtr = psVar2;
    uVar5 = *puVar1 - _DAT_140855468;
    uVar6 = (*param_2 - _DAT_140855460) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - _DAT_140855460;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e6060(this,&local_res8);
  }
  psVar3 = this[0x1e].vftablePtr;
  psVar2 = this[0x1f].vftablePtr;
  *param_1 = this[0x1d].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401e5f40  seOrbitGUST86::vfunction3  size=278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitGUST86::vfunction3(seOrbitGUST86 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitGUST86_vftable *psVar2;
  seOrbitGUST86_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x18].vftablePtr != (seOrbitGUST86_vftable *)*param_2) ||
     (this[0x19].vftablePtr != (seOrbitGUST86_vftable *)*puVar1)) {
    psVar2 = (seOrbitGUST86_vftable *)param_2[1];
    this[0x18].vftablePtr = (seOrbitGUST86_vftable *)*param_2;
    this[0x19].vftablePtr = psVar2;
    uVar5 = *puVar1 - _DAT_140855468;
    uVar6 = (*param_2 - _DAT_140855460) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - _DAT_140855460;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e6060(this,&local_res8);
  }
  psVar3 = this[0x1b].vftablePtr;
  psVar2 = this[0x1c].vftablePtr;
  *param_1 = this[0x1a].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401e6060  FUN_1401e6060  size=1024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1024 bytes, 211 instrs, 2 branches; callers: 2, callees: 4 */

void FUN_1401e6060(longlong param_1,double *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined *puVar7;
  double dVar8;
  double dVar9;
  double local_res8;
  undefined8 local_res10;
  
  puVar7 = PTR_DAT_14079b908;
  dVar3 = *param_2;
  if (DAT_140853648 != dVar3) {
    DAT_140853648 = dVar3;
    _DAT_141a0bef0 =
         FUN_1405eb340(dVar3 * *(double *)PTR_DAT_14079b908 + *(double *)(PTR_DAT_14079b908 + 0x18),
                       0x401921fb54442d18);
    _DAT_141a0bef8 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 8) + *(double *)(puVar7 + 0x20),
                       0x401921fb54442d18);
    DAT_141a0bf00 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 0x10) + *(double *)(puVar7 + 0x28),
                       0x401921fb54442d18);
    puVar7 = PTR_DAT_14079ba08;
    _DAT_141a0bf08 =
         FUN_1405eb340(dVar3 * *(double *)PTR_DAT_14079ba08 + *(double *)(PTR_DAT_14079ba08 + 0x18),
                       0x401921fb54442d18);
    _DAT_141a0bf10 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 8) + *(double *)(puVar7 + 0x20),
                       0x401921fb54442d18);
    DAT_141a0bf18 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 0x10) + *(double *)(puVar7 + 0x28),
                       0x401921fb54442d18);
    puVar7 = PTR_DAT_14079bb08;
    _DAT_141a0bf20 =
         FUN_1405eb340(dVar3 * *(double *)PTR_DAT_14079bb08 + *(double *)(PTR_DAT_14079bb08 + 0x18),
                       0x401921fb54442d18);
    _DAT_141a0bf28 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 8) + *(double *)(puVar7 + 0x20),
                       0x401921fb54442d18);
    DAT_141a0bf30 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 0x10) + *(double *)(puVar7 + 0x28),
                       0x401921fb54442d18);
    puVar7 = PTR_DAT_14079bc08;
    _DAT_141a0bf38 =
         FUN_1405eb340(dVar3 * *(double *)PTR_DAT_14079bc08 + *(double *)(PTR_DAT_14079bc08 + 0x18),
                       0x401921fb54442d18);
    _DAT_141a0bf40 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 8) + *(double *)(puVar7 + 0x20),
                       0x401921fb54442d18);
    DAT_141a0bf48 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 0x10) + *(double *)(puVar7 + 0x28),
                       0x401921fb54442d18);
    puVar7 = PTR_DAT_14079bd08;
    _DAT_141a0bf50 =
         FUN_1405eb340(dVar3 * *(double *)PTR_DAT_14079bd08 + *(double *)(PTR_DAT_14079bd08 + 0x18),
                       0x401921fb54442d18);
    _DAT_141a0bf58 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 8) + *(double *)(puVar7 + 0x20),
                       0x401921fb54442d18);
    DAT_141a0bf60 =
         FUN_1405eb340(dVar3 * *(double *)(puVar7 + 0x10) + *(double *)(puVar7 + 0x28),
                       0x401921fb54442d18);
  }
  FUN_1401e6470(param_1,param_2);
  local_res8 = *(double *)(param_1 + 0x90);
  local_res10 = FUN_14013eb40(*(double *)(param_1 + 0x70) / (local_res8 * local_res8));
  pdVar1 = (double *)(param_1 + 0xe8);
  pdVar2 = (double *)(param_1 + 0xd0);
  FUN_1401ec3f0(local_res10,&local_res10,&local_res8,param_1 + 0x90,pdVar2,pdVar1);
  dVar9 = -*(double *)(param_1 + 0xe0) * 4.84813681109536e-06;
  dVar3 = *pdVar2 * 4.84813681109536e-06;
  dVar8 = *(double *)(param_1 + 0xd8) * 4.84813681109536e-06;
  *pdVar2 = dVar3;
  *(double *)(param_1 + 0xe0) = dVar9;
  *(double *)(param_1 + 0xd8) = dVar8;
  dVar4 = *(double *)(param_1 + 0xf0) * 5.611269457286296e-11;
  dVar5 = -*(double *)(param_1 + 0xf8) * 5.611269457286296e-11;
  dVar6 = *pdVar1 * 5.611269457286296e-11;
  *(double *)(param_1 + 0xf0) = dVar4;
  *(double *)(param_1 + 0xf8) = dVar5;
  *pdVar1 = dVar6;
  *(double *)(param_1 + 0xd8) =
       dVar8 * *(double *)(param_1 + 0x48) + dVar3 * *(double *)(param_1 + 0x30) +
       dVar9 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0xe0) =
       dVar8 * *(double *)(param_1 + 0x50) + dVar3 * *(double *)(param_1 + 0x38) +
       dVar9 * *(double *)(param_1 + 0x68);
  *pdVar2 = dVar3 * *(double *)(param_1 + 0x28) + dVar8 * *(double *)(param_1 + 0x40) +
            dVar9 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0xf0) =
       dVar4 * *(double *)(param_1 + 0x48) + dVar6 * *(double *)(param_1 + 0x30) +
       dVar5 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0xf8) =
       dVar4 * *(double *)(param_1 + 0x50) + dVar6 * *(double *)(param_1 + 0x38) +
       dVar5 * *(double *)(param_1 + 0x68);
  *pdVar1 = dVar6 * *(double *)(param_1 + 0x28) + dVar4 * *(double *)(param_1 + 0x40) +
            dVar5 * *(double *)(param_1 + 0x58);
  return;
}



/* 1401e6470  FUN_1401e6470  size=1728 */

/* [analysis] engine; 1728 bytes, 388 instrs, 36 branches; callers: 1, callees: 2 */

void FUN_1401e6470(longlong param_1,double *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  double *pdVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  plVar2 = *(longlong **)(param_1 + 0x78);
  iVar6 = 0;
  dVar7 = 0.0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (0 < (int)plVar2[1]) {
    auVar10 = ZEXT816(0);
    lVar5 = 0;
    do {
      lVar3 = *plVar2;
      dVar7 = (double)FUN_1405ea080();
      lVar1 = lVar5 + 0x10;
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0x18;
      dVar7 = dVar7 * *(double *)(lVar1 + lVar3) + auVar10._0_8_;
      *(double *)(param_1 + 0x90) = dVar7;
      auVar10._8_4_ = (int)extraout_XMM0_Qb;
      auVar10._0_8_ = dVar7;
      auVar10._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    } while (iVar6 < (int)plVar2[1]);
  }
  pdVar4 = *(double **)(param_1 + 0x88);
  iVar6 = 0;
  dVar9 = 0.0;
  dVar8 = pdVar4[6];
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(double *)(param_1 + 0x90) = dVar7 + dVar8;
  if (0 < (int)plVar2[3]) {
    auVar11 = ZEXT816(0);
    lVar5 = 0;
    do {
      lVar3 = plVar2[2];
      dVar7 = (double)FUN_1405ed8d0();
      iVar6 = iVar6 + 1;
      lVar1 = lVar5 + 0x10;
      lVar5 = lVar5 + 0x18;
      dVar9 = dVar7 * *(double *)(lVar1 + lVar3) + auVar11._0_8_;
      *(double *)(param_1 + 0x98) = dVar9;
      auVar11._8_4_ = (int)extraout_XMM0_Qb_00;
      auVar11._0_8_ = dVar9;
      auVar11._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
    } while (iVar6 < (int)plVar2[3]);
  }
  iVar6 = 0;
  *(double *)(param_1 + 0x98) = *pdVar4 * *param_2 + pdVar4[3] + dVar9;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  if (0 < (int)plVar2[5]) {
    dVar7 = 0.0;
    dVar8 = 0.0;
    lVar5 = 0;
    do {
      lVar3 = plVar2[4];
      dVar9 = (double)FUN_1405ea080();
      dVar7 = dVar7 + dVar9 * *(double *)(lVar5 + 0x10 + lVar3);
      *(double *)(param_1 + 0xa0) = dVar7;
      dVar9 = (double)FUN_1405ed8d0();
      lVar1 = lVar5 + 0x10;
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0x18;
      dVar8 = dVar8 + dVar9 * *(double *)(lVar1 + lVar3);
      *(double *)(param_1 + 0xa8) = dVar8;
    } while (iVar6 < (int)plVar2[5]);
  }
  plVar2 = *(longlong **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  dVar7 = (double)FUN_1405ea080(DAT_141a0bf00);
  dVar7 = dVar7 * *(double *)*plVar2 + 0.0;
  *(double *)(param_1 + 0xb0) = dVar7;
  dVar8 = (double)FUN_1405ed8d0(DAT_141a0bf00);
  dVar8 = dVar8 * *(double *)*plVar2 + 0.0;
  *(double *)(param_1 + 0xb8) = dVar8;
  dVar9 = (double)FUN_1405ea080(DAT_141a0bf18);
  dVar7 = dVar9 * *(double *)(*plVar2 + 8) + dVar7;
  *(double *)(param_1 + 0xb0) = dVar7;
  dVar9 = (double)FUN_1405ed8d0(DAT_141a0bf18);
  dVar8 = dVar9 * *(double *)(*plVar2 + 8) + dVar8;
  *(double *)(param_1 + 0xb8) = dVar8;
  dVar9 = (double)FUN_1405ea080(DAT_141a0bf30);
  dVar7 = dVar9 * *(double *)(*plVar2 + 0x10) + dVar7;
  *(double *)(param_1 + 0xb0) = dVar7;
  dVar9 = (double)FUN_1405ed8d0(DAT_141a0bf30);
  dVar8 = dVar9 * *(double *)(*plVar2 + 0x10) + dVar8;
  *(double *)(param_1 + 0xb8) = dVar8;
  dVar9 = (double)FUN_1405ea080(DAT_141a0bf48);
  dVar7 = dVar9 * *(double *)(*plVar2 + 0x18) + dVar7;
  *(double *)(param_1 + 0xb0) = dVar7;
  dVar9 = (double)FUN_1405ed8d0(DAT_141a0bf48);
  dVar8 = dVar9 * *(double *)(*plVar2 + 0x18) + dVar8;
  *(double *)(param_1 + 0xb8) = dVar8;
  dVar9 = (double)FUN_1405ea080(DAT_141a0bf60);
  *(double *)(param_1 + 0xb0) = dVar9 * *(double *)(*plVar2 + 0x20) + dVar7;
  dVar7 = (double)FUN_1405ed8d0(DAT_141a0bf60);
  *(double *)(param_1 + 0xb8) = dVar7 * *(double *)(*plVar2 + 0x20) + dVar8;
  return;
}



/* 1401e6b40  FUN_1401e6b40  size=136 */

/* [analysis] engine; 136 bytes, 30 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401e6b40(longlong param_1,double *param_2,undefined8 *param_3)

{
  double dVar1;
  double *pdVar2;
  undefined8 uVar3;
  
  pdVar2 = *(double **)(param_1 + 0x88);
  dVar1 = *param_2;
  uVar3 = FUN_1405eb340(dVar1 * *pdVar2 + pdVar2[3],0x401921fb54442d18);
  *param_3 = uVar3;
  uVar3 = FUN_1405eb340(dVar1 * pdVar2[1] + pdVar2[4],0x401921fb54442d18);
  param_3[1] = uVar3;
  uVar3 = FUN_1405eb340(dVar1 * pdVar2[2] + pdVar2[5],0x401921fb54442d18);
  param_3[2] = uVar3;
  return;
}



/* 1401e6bd0  seOrbitGUST86::vfunction2  size=467 */

/* [analysis] engine; 467 bytes, 91 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seOrbitGUST86::vfunction2(seOrbitGUST86 *this)

{
  seOrbitGUST86_vftable *psVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_218;
  ulonglong local_210;
  undefined8 local_208;
  ulonglong local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_178;
  undefined8 local_170;
  ulonglong local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_128 [80];
  undefined1 local_d8 [80];
  undefined1 local_88 [128];
  
  psVar1 = DAT_140855498;
  this[1].vftablePtr = DAT_140855490;
  this[2].vftablePtr = psVar1;
  psVar1 = DAT_140855498;
  this[3].vftablePtr = DAT_140855490;
  this[4].vftablePtr = psVar1;
  uVar3 = FUN_1405ea080(0xfa1d63ee);
  local_168 = FUN_1405ed8d0(0xfa1d63ee);
  local_148 = local_168 ^ 0x8000000000000000;
  local_170 = 0;
  local_160 = 0;
  local_140 = 0;
  local_158 = 0x3ff0000000000000;
  uStack_150 = 0;
  local_178 = uVar3;
  local_138 = uVar3;
  uVar3 = FUN_1405ea080(0x93c12a2c);
  local_200 = FUN_1405ed8d0(0x93c12a2c);
  local_210 = local_200 ^ 0x8000000000000000;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0x3ff0000000000000;
  local_208 = 0;
  local_1f0 = 0;
  local_218 = uVar3;
  local_1f8 = uVar3;
  uVar3 = FUN_1405ea080(0x54442d18);
  local_1b8 = FUN_1405ed8d0(0x54442d18);
  local_198 = local_1b8 ^ 0x8000000000000000;
  local_1c0 = 0;
  local_1b0 = 0;
  local_190 = 0;
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  local_1c8 = uVar3;
  local_188 = uVar3;
  uVar3 = FUN_140022320(local_128,&local_1c8,&local_218);
  uVar3 = FUN_140022320(local_d8,uVar3,&local_178);
  puVar2 = (undefined8 *)FUN_140022320(local_88,uVar3,&DAT_140854f90);
  psVar1 = (seOrbitGUST86_vftable *)puVar2[1];
  this[5].vftablePtr = (seOrbitGUST86_vftable *)*puVar2;
  this[6].vftablePtr = psVar1;
  psVar1 = (seOrbitGUST86_vftable *)puVar2[3];
  this[7].vftablePtr = (seOrbitGUST86_vftable *)puVar2[2];
  this[8].vftablePtr = psVar1;
  psVar1 = (seOrbitGUST86_vftable *)puVar2[5];
  this[9].vftablePtr = (seOrbitGUST86_vftable *)puVar2[4];
  this[10].vftablePtr = psVar1;
  psVar1 = (seOrbitGUST86_vftable *)puVar2[7];
  this[0xb].vftablePtr = (seOrbitGUST86_vftable *)puVar2[6];
  this[0xc].vftablePtr = psVar1;
  this[0xd].vftablePtr = (seOrbitGUST86_vftable *)puVar2[8];
  return;
}



/* 1401e6e60  FUN_1401e6e60  size=509 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 509 bytes, 106 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401e6e60(double *param_1)

{
  double dVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_14079b908;
  dVar1 = *param_1;
  _DAT_141a0bef0 =
       FUN_1405eb340(dVar1 * *(double *)PTR_DAT_14079b908 + *(double *)(PTR_DAT_14079b908 + 0x18),
                     0x54442d18);
  _DAT_141a0bef8 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 8) + *(double *)(puVar2 + 0x20),0x54442d18);
  DAT_141a0bf00 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 0x10) + *(double *)(puVar2 + 0x28),0x54442d18);
  puVar2 = PTR_DAT_14079ba08;
  _DAT_141a0bf08 =
       FUN_1405eb340(dVar1 * *(double *)PTR_DAT_14079ba08 + *(double *)(PTR_DAT_14079ba08 + 0x18),
                     0x54442d18);
  _DAT_141a0bf10 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 8) + *(double *)(puVar2 + 0x20),0x54442d18);
  DAT_141a0bf18 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 0x10) + *(double *)(puVar2 + 0x28),0x54442d18);
  puVar2 = PTR_DAT_14079bb08;
  _DAT_141a0bf20 =
       FUN_1405eb340(dVar1 * *(double *)PTR_DAT_14079bb08 + *(double *)(PTR_DAT_14079bb08 + 0x18),
                     0x54442d18);
  _DAT_141a0bf28 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 8) + *(double *)(puVar2 + 0x20),0x54442d18);
  DAT_141a0bf30 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 0x10) + *(double *)(puVar2 + 0x28),0x54442d18);
  puVar2 = PTR_DAT_14079bc08;
  _DAT_141a0bf38 =
       FUN_1405eb340(dVar1 * *(double *)PTR_DAT_14079bc08 + *(double *)(PTR_DAT_14079bc08 + 0x18),
                     0x54442d18);
  _DAT_141a0bf40 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 8) + *(double *)(puVar2 + 0x20),0x54442d18);
  DAT_141a0bf48 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 0x10) + *(double *)(puVar2 + 0x28),0x54442d18);
  puVar2 = PTR_DAT_14079bd08;
  _DAT_141a0bf50 =
       FUN_1405eb340(dVar1 * *(double *)PTR_DAT_14079bd08 + *(double *)(PTR_DAT_14079bd08 + 0x18),
                     0x54442d18);
  _DAT_141a0bf58 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 8) + *(double *)(puVar2 + 0x20),0x54442d18);
  DAT_141a0bf60 =
       FUN_1405eb340(dVar1 * *(double *)(puVar2 + 0x10) + *(double *)(puVar2 + 0x28),0x54442d18);
  return;
}



/* 1401e7060  seRotationIAU::vfunction8  size=1848 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1848 bytes, 480 instrs, 75 branches; api: FUN_14014aa00; text: "Epoch" "Syntax
   error '%s' " "ValidDateStart" "ValidDateEnd" "ValidRange" "Unlimited"; callers: 0, callees: 14 */

undefined8 __thiscall seRotationIAU::vfunction8(seRotationIAU *this,longlong *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined8 ****ppppuVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  seRotationIAU *psVar16;
  longlong *plVar17;
  undefined8 ****ppppuVar18;
  longlong lVar19;
  undefined1 *puVar20;
  ulonglong uVar21;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined1 auStackY_98 [32];
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined8 ****local_50;
  undefined8 uStack_48;
  longlong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_98;
  cVar9 = FUN_1402c53c0(param_1,"Epoch");
  if (cVar9 == '\0') {
    cVar9 = FUN_1402c4fd0(extraout_XMM0_Da,"Epoch");
  }
  else {
    iVar10 = (int)param_1[9];
    lVar14 = (longlong)iVar10;
    if (iVar10 < (int)param_1[3]) {
      *(int *)(param_1 + 9) = iVar10 + 1;
      lVar19 = *param_1;
      if (*(int *)(lVar19 + lVar14 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar19 + 8 + lVar14 * 0x28),&DAT_1406800e0,&local_68)
        ;
        cVar9 = iVar10 == 1;
      }
      else if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar17 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar19 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n"
                     );
        cVar9 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar19 + 8 + lVar14 * 0x28));
        cVar9 = '\0';
      }
    }
    else {
      cVar9 = '\0';
    }
  }
  if (cVar9 != '\0') {
    puVar13 = (undefined4 *)FUN_140440660(local_60,local_68);
    uVar1 = puVar13[1];
    uVar4 = puVar13[2];
    uVar5 = puVar13[3];
    *(undefined4 *)&this->seMemManagedList<seRotationIAU,65536,8> = *puVar13;
    *(undefined4 *)&(this->seMemManagedList<seRotationIAU,65536,8>).field_0x4 = uVar1;
    *(undefined4 *)&this[1].vftablePtr = uVar4;
    *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uVar5;
  }
  cVar9 = FUN_1402c53c0(param_1,"ValidDateStart");
  if (cVar9 == '\0') {
    cVar9 = FUN_1402c4fd0(extraout_XMM0_Da_00,"ValidDateStart");
  }
  else {
    iVar10 = (int)param_1[9];
    lVar14 = (longlong)iVar10;
    if (iVar10 < (int)param_1[3]) {
      *(int *)(param_1 + 9) = iVar10 + 1;
      lVar19 = *param_1;
      if (*(int *)(lVar19 + lVar14 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar19 + 8 + lVar14 * 0x28),&DAT_1406800e0,&local_68)
        ;
        cVar9 = iVar10 == 1;
      }
      else if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar17 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar19 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n"
                     );
        cVar9 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar19 + 8 + lVar14 * 0x28));
        cVar9 = '\0';
      }
    }
    else {
      cVar9 = '\0';
    }
  }
  if (cVar9 != '\0') {
    puVar13 = (undefined4 *)FUN_140440660(local_60,local_68);
    uVar1 = puVar13[1];
    uVar4 = puVar13[2];
    uVar5 = puVar13[3];
    *(undefined4 *)&this->field_0xc = *puVar13;
    *(undefined4 *)&this->field_0x10 = uVar1;
    *(undefined4 *)&this->field_0x14 = uVar4;
    *(undefined4 *)&this->field_0x18 = uVar5;
    *(undefined4 *)&this->field_0x8 = 2;
  }
  cVar9 = FUN_1402c53c0(param_1,"ValidDateEnd");
  if (cVar9 == '\0') {
    cVar9 = FUN_1402c4fd0(extraout_XMM0_Da_01,"ValidDateEnd");
  }
  else {
    iVar10 = (int)param_1[9];
    lVar14 = (longlong)iVar10;
    if (iVar10 < (int)param_1[3]) {
      *(int *)(param_1 + 9) = iVar10 + 1;
      lVar19 = *param_1;
      if (*(int *)(lVar19 + lVar14 * 0x28) == 7) {
        iVar10 = FUN_14002aa90(*(undefined8 *)(lVar19 + 8 + lVar14 * 0x28),&DAT_1406800e0,&local_68)
        ;
        cVar9 = iVar10 == 1;
      }
      else if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar17 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_14029ddb0(plVar17,*(undefined4 *)(lVar19 + 0x1c + lVar14 * 0x28),"Syntax error \'%s\'\n"
                     );
        cVar9 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar19 + 8 + lVar14 * 0x28));
        cVar9 = '\0';
      }
    }
    else {
      cVar9 = '\0';
    }
  }
  if (cVar9 != '\0') {
    puVar15 = (undefined8 *)FUN_140440660(local_60,local_68);
    uVar6 = puVar15[1];
    *(undefined8 *)&this->field_0x1c = *puVar15;
    *(undefined8 *)&this->field_0x24 = uVar6;
    *(undefined4 *)&this->field_0x8 = 2;
  }
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)0x0;
  cVar9 = FUN_1402c53c0(param_1,"ValidRange");
  if (cVar9 == '\0') {
    cVar9 = FUN_1402c4fd0(extraout_XMM0_Da_02,"ValidRange");
    lVar14 = 0;
    uVar21 = 0xf;
  }
  else {
    cVar9 = FUN_1402c8860(extraout_XMM0_Da_02,&local_50,1);
    lVar14 = local_40;
    uVar21 = local_38;
  }
  ppppuVar8 = local_50;
  if (cVar9 != '\0') {
    ppppuVar18 = &local_50;
    if (0xf < uVar21) {
      ppppuVar18 = local_50;
    }
    if (lVar14 == 9) {
      iVar10 = memcmp(ppppuVar18,"Unlimited",9);
      if (iVar10 == 0) {
        *(undefined4 *)&this->field_0x8 = 0;
      }
    }
    ppppuVar18 = &local_50;
    if (0xf < uVar21) {
      ppppuVar18 = ppppuVar8;
    }
    if (lVar14 == 7) {
      iVar10 = memcmp(ppppuVar18,"AsOrbit",7);
      if (iVar10 == 0) {
        *(undefined4 *)&this->field_0x8 = 1;
      }
    }
    ppppuVar18 = &local_50;
    if (0xf < uVar21) {
      ppppuVar18 = ppppuVar8;
    }
    if (lVar14 == 6) {
      lVar14 = 0;
      do {
        lVar19 = lVar14 + 1;
        if (*(byte *)((longlong)ppppuVar18 + lVar14) != "Custom"[lVar14]) {
          uVar11 = -(uint)(*(byte *)((longlong)ppppuVar18 + lVar14) < (byte)"Custom"[lVar14]) | 1;
          goto LAB_1401e73dd;
        }
        lVar14 = lVar19;
      } while (lVar19 != 6);
      uVar11 = 0;
LAB_1401e73dd:
      if (uVar11 == 0) {
        *(undefined4 *)&this->field_0x8 = 2;
      }
    }
  }
  FUN_1402c7a30(param_1,"TidalLocked",&this->field_0x2c);
  cVar9 = FUN_1402c53c0(param_1,"PoleRA");
  if (cVar9 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"PoleRA");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_03,&this[1].field_0x8,1);
  }
  cVar9 = FUN_1402c53c0(param_1,"PoleRARate");
  if (cVar9 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"PoleRARate");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_04,&this[1].field_0x10,1);
  }
  cVar9 = FUN_1402c53c0(param_1,"PoleDec");
  if (cVar9 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"PoleDec");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_05,&this[1].field_0x18,1);
  }
  cVar9 = FUN_1402c53c0(param_1,"PoleDecRate");
  if (cVar9 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_06,"PoleDecRate");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_06,&this[1].field_0x20,1);
  }
  cVar9 = FUN_1402c53c0(param_1,"PrimeMeridian");
  if (cVar9 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_07,"PrimeMeridian");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_07,&this[1].field_0x28,1);
  }
  cVar9 = FUN_1402c53c0(param_1,"RotationRate");
  if (cVar9 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_08,"RotationRate");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_08,&this[1].seMemManagedList<seRotationIAU,65536,8>,1);
  }
  cVar9 = FUN_1402c53c0(param_1,"RotationAccel");
  if (cVar9 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_09,"RotationAccel");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_09,this + 2,1);
  }
  iVar10 = 0;
  bVar7 = false;
  uVar1 = *(undefined4 *)
           ((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + 1;
  *(undefined4 *)(param_1 + 9) = uVar1;
  cVar9 = FUN_1402c82d0(param_1,"PeriodicTermsDiurnal",0);
  if (cVar9 != '\0') {
    puVar20 = &this[2].field_0x10;
    FUN_1405f43a0(puVar20,0,0x3c0);
    do {
      iVar12 = (int)param_1[9];
      if ((int)param_1[3] <= iVar12) break;
      *(int *)(param_1 + 9) = iVar12 + 1;
      if (*(int *)(*param_1 + (longlong)iVar12 * 0x28) != 7) break;
      iVar12 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar12 * 0x28),&DAT_1406800e0,
                             puVar20);
      if (iVar12 != 1) break;
      puVar20 = puVar20 + 8;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x78);
  }
  iVar12 = *(int *)((longlong)param_1 + 0x4c);
  *(int *)((longlong)param_1 + 0x4c) = iVar12 + -1;
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)((longlong)param_1 + (longlong)iVar12 * 4 + 0x150);
  uVar1 = *(undefined4 *)((longlong)param_1 + (longlong)iVar12 * 4 + 0x150);
  *(int *)((longlong)param_1 + 0x4c) = iVar12;
  *(undefined4 *)(param_1 + 9) = uVar1;
  cVar9 = FUN_1402c82d0(param_1,"PeriodicTermsSecular",0);
  if (cVar9 != '\0') {
    bVar7 = true;
    puVar20 = &this[2].field_0x10;
    FUN_1405f43a0(puVar20,0,0x3c0);
    iVar10 = 0;
    do {
      iVar12 = (int)param_1[9];
      if ((int)param_1[3] <= iVar12) break;
      *(int *)(param_1 + 9) = iVar12 + 1;
      if (*(int *)(*param_1 + (longlong)iVar12 * 0x28) != 7) break;
      iVar12 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar12 * 0x28),&DAT_1406800e0,
                             puVar20);
      if (iVar12 != 1) break;
      puVar20 = puVar20 + 8;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x78);
  }
  iVar12 = *(int *)((longlong)param_1 + 0x4c);
  *(int *)((longlong)param_1 + 0x4c) = iVar12 + -1;
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)((longlong)param_1 + (longlong)iVar12 * 4 + 0x150);
  iVar12 = iVar10 / 6;
  *(int *)&this[2].field_0x8 = iVar12;
  psVar16 = (seRotationIAU *)(ulonglong)(uint)(iVar12 * 6);
  if (iVar12 * 6 < iVar10) {
    iVar12 = iVar12 + 1;
    *(int *)&this[2].field_0x8 = iVar12;
  }
  if ((bVar7) && (iVar10 = 0, 0 < iVar12)) {
    psVar16 = this + 3;
    do {
      psVar16[-1].seMemManagedList<seRotationIAU,65536,8> =
           (seMemManagedList<seRotationIAU,65536,8>)
           ((double)psVar16[-1].seMemManagedList<seRotationIAU,65536,8> / 36525.0);
      psVar16->vftablePtr = (seRotationIAU_vftable *)((double)psVar16->vftablePtr / 1334075625.0);
      iVar10 = iVar10 + 1;
      psVar16 = (seRotationIAU *)&psVar16->seMemManagedList<seRotationIAU,65536,8>;
      iVar12 = *(int *)&this[2].field_0x8;
    } while (iVar10 < iVar12);
  }
  iVar10 = 0;
  if (0 < iVar12) {
    psVar16 = (seRotationIAU *)&this[2].seMemManagedList<seRotationIAU,65536,8>;
    do {
      dVar3 = *(double *)&((seMemManagedList<seRotationIAU,65536,8> *)psVar16)->field_0x0 *
              0.017453292519943295;
      auVar2._8_4_ = SUB84(dVar3,0);
      auVar2._0_8_ = *(double *)((longlong)psVar16 + -8) * 0.017453292519943295;
      auVar2._12_4_ = (int)((ulonglong)dVar3 >> 0x20);
      *(undefined1 (*) [16])((longlong)psVar16 + -8) = auVar2;
      *(double *)((longlong)psVar16 + 8) = *(double *)((longlong)psVar16 + 8) * 0.017453292519943295
      ;
      iVar10 = iVar10 + 1;
      psVar16 = (seRotationIAU *)((longlong)psVar16 + 0x30);
    } while (iVar10 < *(int *)&this[2].field_0x8);
  }
  if (0xf < uVar21) {
    ppppuVar18 = ppppuVar8;
    if (0xfff < uVar21 + 1) {
      ppppuVar18 = (undefined8 ****)ppppuVar8[-1];
      if (0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar18))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    psVar16 = (seRotationIAU *)thunk_FUN_14014aa00(ppppuVar18);
  }
  return CONCAT71((int7)((ulonglong)psVar16 >> 8),1);
}



/* 1401e77a0  seRotationIAU::vfunction7  size=14 */

/* [analysis] engine; 14 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

double __thiscall seRotationIAU::vfunction7(seRotationIAU *this)

{
  return *(double *)&this[1].field_0x28 * 0.017453292519943295;
}



/* 1401e77c0  seRotationIAU::vfunction6  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

seMemManagedList<seRotationIAU,65536,8> __thiscall seRotationIAU::vfunction6(seRotationIAU *this)

{
  return this[1].seMemManagedList<seRotationIAU,65536,8>;
}



/* 1401e77d0  seRotationIAU::vfunction5  size=189 */

/* [analysis] engine; 189 bytes, 45 instrs, 3 branches; callers: 0, callees: 0 */

double __thiscall seRotationIAU::vfunction5(seRotationIAU *this,longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double dVar4;
  
  uVar1 = *param_1 - (longlong)this->seMemManagedList<seRotationIAU,65536,8>;
  uVar3 = param_1[1] - (longlong)this[1].vftablePtr;
  uVar2 = uVar1 - 1;
  if (uVar3 <= (ulonglong)param_1[1]) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2;
  if (0x7fffffffffffffff < uVar2) {
    uVar3 = -uVar3;
    uVar1 = ~uVar2;
    if (uVar3 == 0) {
      uVar1 = uVar1 + 1;
    }
  }
  dVar4 = (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar2) {
    dVar4 = -dVar4;
  }
  return (dVar4 / 36525.0) * (double)this[2].vftablePtr +
         (double)this[1].seMemManagedList<seRotationIAU,65536,8>;
}



/* 1401e78a0  seRotationIAU::vfunction4  size=49 */

/* [analysis] engine; 49 bytes, 15 instrs, 1 branches; callers: 0, callees: 0 */

seRotationIAU_vftable * __thiscall seRotationIAU::vfunction4(seRotationIAU *this)

{
  bool bVar1;
  longlong *in_RDX;
  seRotationIAU_vftable *psVar2;
  
  (*this->vftablePtr->vfunction2)(this,in_RDX);
  bVar1 = (*this->vftablePtr->vfunction9)(this);
  psVar2 = this[0x14].vftablePtr;
  if (bVar1) {
    psVar2 = (seRotationIAU_vftable *)((ulonglong)psVar2 ^ 0x8000000000000000);
  }
  return psVar2;
}



/* 1401e78e0  seRotationIAU::vfunction3  size=614 */

/* [analysis] engine; 614 bytes, 128 instrs, 2 branches; callers: 0, callees: 3 */

undefined8 __thiscall
seRotationIAU::vfunction3(seRotationIAU *this,undefined8 param_1,longlong *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  ulonglong local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_118;
  ulonglong local_110;
  undefined8 local_108;
  ulonglong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 local_c8 [176];
  
  (*this->vftablePtr->vfunction2)(this,param_2);
  bVar1 = (*this->vftablePtr->vfunction9)(this);
  uVar2 = FUN_1405ea080();
  local_158 = FUN_1405ed8d0();
  local_138 = local_158 ^ 0x8000000000000000;
  local_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  local_168 = uVar2;
  local_128 = uVar2;
  if (bVar1) {
    local_160 = 0;
    local_150 = 0;
    local_130 = 0;
    uVar2 = FUN_1405ea080();
    local_100 = FUN_1405ed8d0();
    local_110 = local_100 ^ 0x8000000000000000;
    local_e8 = 0;
    uStack_e0 = 0;
    local_108 = 0;
    local_f0 = 0;
    local_d8 = 0x3ff0000000000000;
    local_118 = uVar2;
    local_f8 = uVar2;
    uVar2 = FUN_1405ea080();
    local_1a8 = FUN_1405ed8d0();
    local_188 = local_1a8 ^ 0x8000000000000000;
    local_1b0 = 0;
    local_1a0 = 0;
    uStack_180 = 0;
    local_198 = 0x3ff0000000000000;
    uStack_190 = 0;
    local_1b8 = uVar2;
    local_178 = uVar2;
    uVar2 = FUN_140022320(local_c8,&local_1b8,&local_118);
    FUN_140022320(param_1,uVar2,&local_168);
  }
  else {
    local_160 = 0;
    local_150 = 0;
    local_130 = 0;
    uVar2 = FUN_1405ea080();
    local_1a0 = FUN_1405ed8d0();
    local_1b0 = local_1a0 ^ 0x8000000000000000;
    local_178 = 0x3ff0000000000000;
    local_1a8 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_1b8 = uVar2;
    local_198 = uVar2;
    FUN_140022320(param_1,&local_1b8,&local_168);
  }
  return param_1;
}



/* 1401e7b50  seRotationIAU::vfunction2  size=799 */

/* [analysis] engine; 799 bytes, 157 instrs, 9 branches; callers: 0, callees: 2 */

void __thiscall seRotationIAU::vfunction2(seRotationIAU *this,longlong *param_1)

{
  ulonglong *puVar1;
  double *pdVar2;
  seRotationIAU_vftable *psVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  double *pdVar12;
  ulonglong uVar13;
  double dVar14;
  seMemManagedList<seRotationIAU,65536,8> sVar15;
  undefined4 uVar16;
  
  puVar1 = (ulonglong *)(param_1 + 1);
  if ((*(longlong *)&this[0x13].field_0x18 != *param_1) ||
     (*(ulonglong *)&this[0x13].field_0x20 != *puVar1)) {
    lVar9 = param_1[1];
    *(longlong *)&this[0x13].field_0x18 = *param_1;
    *(longlong *)&this[0x13].field_0x20 = lVar9;
    uVar10 = *param_1 - (longlong)this->seMemManagedList<seRotationIAU,65536,8>;
    uVar11 = *puVar1 - (longlong)this[1].vftablePtr;
    uVar13 = uVar10 - 1;
    if (uVar11 <= *puVar1) {
      uVar13 = uVar10;
    }
    uVar10 = uVar13;
    if (0x7fffffffffffffff < uVar13) {
      uVar11 = -uVar11;
      uVar10 = ~uVar13;
      if (uVar11 == 0) {
        uVar10 = uVar10 + 1;
      }
    }
    dVar7 = (double)(uVar11 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar11 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar10 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar10 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar13) {
      dVar7 = -dVar7;
    }
    dVar6 = dVar7 / 36525.0;
    dVar8 = -50.0;
    if ((-50.0 <= dVar6) && (dVar8 = 50.0, dVar6 <= 50.0)) {
      dVar8 = dVar6;
    }
    this[0x14].vftablePtr = (seRotationIAU_vftable *)0x0;
    this[0x13].seMemManagedList<seRotationIAU,65536,8> =
         (seMemManagedList<seRotationIAU,65536,8>)0x0;
    dVar6 = 0.0;
    *(undefined8 *)&this[0x13].field_0x28 = 0;
    if (0 < *(int *)&this[2].field_0x8) {
      pdVar12 = (double *)(&this[1].field_0x18 + (longlong)*(int *)&this[2].field_0x8 * 0x30);
      if (&this[2].field_0x10 <= pdVar12) {
        sVar15 = this[0x13].seMemManagedList<seRotationIAU,65536,8>;
        psVar3 = this[0x14].vftablePtr;
        dVar6 = 0.0;
        do {
          uVar16 = SUB84(dVar7 * pdVar12[4] + pdVar12[3] + dVar7 * dVar7 * pdVar12[5],0);
          dVar14 = (double)FUN_1405ed8d0(uVar16);
          dVar6 = dVar14 * *pdVar12 + dVar6;
          *(double *)&this[0x13].field_0x28 = dVar6;
          dVar5 = (double)FUN_1405ea080(uVar16);
          sVar15 = (seMemManagedList<seRotationIAU,65536,8>)((double)sVar15 + dVar5 * pdVar12[1]);
          this[0x13].seMemManagedList<seRotationIAU,65536,8> = sVar15;
          pdVar2 = pdVar12 + 2;
          pdVar12 = pdVar12 + -6;
          psVar3 = (seRotationIAU_vftable *)((double)psVar3 + dVar14 * *pdVar2);
          this[0x14].vftablePtr = psVar3;
        } while (&this[2].field_0x10 <= pdVar12);
      }
    }
    psVar3 = this[2].vftablePtr;
    dVar5 = *(double *)&this[1].field_0x28;
    dVar14 = *(double *)&this[1].field_0x10;
    dVar4 = *(double *)&this[1].field_0x8;
    sVar15 = (seMemManagedList<seRotationIAU,65536,8>)
             (dVar8 * *(double *)&this[1].field_0x20 + *(double *)&this[1].field_0x18 +
             (double)this[0x13].seMemManagedList<seRotationIAU,65536,8>);
    this[0x13].seMemManagedList<seRotationIAU,65536,8> = sVar15;
    psVar3 = (seRotationIAU_vftable *)
             (dVar7 * (double)this[1].seMemManagedList<seRotationIAU,65536,8> + dVar5 +
              dVar8 * (double)psVar3 * dVar8 + (double)this[0x14].vftablePtr);
    this[0x13].seMemManagedList<seRotationIAU,65536,8> =
         (seMemManagedList<seRotationIAU,65536,8>)((double)sVar15 * 0.017453292519943295);
    this[0x14].vftablePtr = psVar3;
    *(double *)&this[0x13].field_0x28 = (dVar8 * dVar14 + dVar4 + dVar6) * 0.017453292519943295;
    this[0x14].vftablePtr = (seRotationIAU_vftable *)((double)psVar3 * 0.017453292519943295);
  }
  return;
}



/* 1401e7f20  seOrbitL1::vfunction4  size=278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall seOrbitL1::vfunction4(seOrbitL1 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitL1_vftable *psVar2;
  seOrbitL1_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x19].vftablePtr != (seOrbitL1_vftable *)*param_2) ||
     (this[0x1a].vftablePtr != (seOrbitL1_vftable *)*puVar1)) {
    psVar2 = (seOrbitL1_vftable *)param_2[1];
    this[0x19].vftablePtr = (seOrbitL1_vftable *)*param_2;
    this[0x1a].vftablePtr = psVar2;
    uVar5 = *puVar1 - _DAT_140855458;
    uVar6 = (*param_2 - _DAT_140855450) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - _DAT_140855450;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e8160(this,&local_res8);
  }
  psVar3 = this[0x1f].vftablePtr;
  psVar2 = this[0x20].vftablePtr;
  *param_1 = this[0x1e].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401e8040  seOrbitL1::vfunction3  size=278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall seOrbitL1::vfunction3(seOrbitL1 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitL1_vftable *psVar2;
  seOrbitL1_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x19].vftablePtr != (seOrbitL1_vftable *)*param_2) ||
     (this[0x1a].vftablePtr != (seOrbitL1_vftable *)*puVar1)) {
    psVar2 = (seOrbitL1_vftable *)param_2[1];
    this[0x19].vftablePtr = (seOrbitL1_vftable *)*param_2;
    this[0x1a].vftablePtr = psVar2;
    uVar5 = *puVar1 - _DAT_140855458;
    uVar6 = (*param_2 - _DAT_140855450) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - _DAT_140855450;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e8160(this,&local_res8);
  }
  psVar3 = this[0x1c].vftablePtr;
  psVar2 = this[0x1d].vftablePtr;
  *param_1 = this[0x1b].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401e8160  FUN_1401e8160  size=514 */

/* [analysis] engine; 514 bytes, 112 instrs, 2 branches; callers: 2, callees: 3 */

void FUN_1401e8160(longlong param_1)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  undefined8 local_res8;
  double local_res18 [2];
  
  FUN_1401e8370();
  local_res18[0] = *(double *)(param_1 + 0x98);
  dVar3 = *(double *)(param_1 + 0x70) / (local_res18[0] * local_res18[0] * local_res18[0]);
  if (dVar3 < 0.0) {
    local_res8 = FUN_14014eb10();
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar3;
    auVar7 = sqrtpd(ZEXT416(0),auVar7);
    local_res8 = auVar7._0_8_;
  }
  pdVar1 = (double *)(param_1 + 0xf0);
  pdVar2 = (double *)(param_1 + 0xd8);
  FUN_1401ec3f0(local_res8,local_res18,&local_res8,param_1 + 0x98,pdVar2,pdVar1);
  dVar9 = *(double *)(param_1 + 0xe0) * 4.84813681109536e-06;
  dVar8 = *(double *)(param_1 + 0xe8) * 4.84813681109536e-06;
  dVar3 = *pdVar2 * 4.84813681109536e-06;
  *(double *)(param_1 + 0xe0) = dVar9;
  *(double *)(param_1 + 0xe8) = dVar8;
  *pdVar2 = dVar3;
  dVar5 = *(double *)(param_1 + 0xf8) * 5.611269457286296e-11;
  dVar4 = *(double *)(param_1 + 0x100) * 5.611269457286296e-11;
  dVar6 = *pdVar1 * 5.611269457286296e-11;
  *(double *)(param_1 + 0xf8) = dVar5;
  *(double *)(param_1 + 0x100) = dVar4;
  *pdVar1 = dVar6;
  *(double *)(param_1 + 0xe0) =
       dVar9 * *(double *)(param_1 + 0x48) + dVar3 * *(double *)(param_1 + 0x30) +
       dVar8 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0xe8) =
       dVar9 * *(double *)(param_1 + 0x50) + dVar3 * *(double *)(param_1 + 0x38) +
       dVar8 * *(double *)(param_1 + 0x68);
  *pdVar2 = dVar9 * *(double *)(param_1 + 0x40) + dVar3 * *(double *)(param_1 + 0x28) +
            dVar8 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0xf8) =
       dVar5 * *(double *)(param_1 + 0x48) + dVar6 * *(double *)(param_1 + 0x30) +
       dVar4 * *(double *)(param_1 + 0x60);
  *pdVar1 = dVar6 * *(double *)(param_1 + 0x28) + dVar5 * *(double *)(param_1 + 0x40) +
            dVar4 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0x100) =
       dVar5 * *(double *)(param_1 + 0x50) + dVar6 * *(double *)(param_1 + 0x38) +
       dVar4 * *(double *)(param_1 + 0x68);
  return;
}



/* 1401e8370  FUN_1401e8370  size=1617 */

/* [analysis] engine; 1617 bytes, 302 instrs, 1 branches; callers: 1, callees: 2 */

void FUN_1401e8370(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  longlong lVar28;
  double *pdVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  undefined8 uVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  
  dVar1 = *param_2;
  lVar28 = *(longlong *)(param_1 + 0x80);
  uVar40 = FUN_1401eba10(lVar28,dVar1);
  *(undefined8 *)(param_1 + 0x98) = uVar40;
  uVar40 = FUN_1401eba10(lVar28 + 0x10,dVar1);
  *(undefined8 *)(param_1 + 0xa0) = uVar40;
  FUN_1401ebab0(lVar28 + 0x20,dVar1,param_1 + 0xb0,param_1 + 0xa8);
  FUN_1401ebab0(*(longlong *)(param_1 + 0x80) + 0x30,*param_2,param_1 + 0xc0,param_1 + 0xb8);
  pdVar29 = *(double **)(param_1 + 0x90);
  dVar1 = *param_2;
  dVar41 = *pdVar29 + *(double *)(param_1 + 0x98);
  *(double *)(param_1 + 0x98) = dVar41;
  dVar39 = pdVar29[1] + *(double *)(param_1 + 0xa0);
  *(double *)(param_1 + 0xa0) = dVar39;
  dVar42 = pdVar29[2] + *(double *)(param_1 + 0xa8);
  *(double *)(param_1 + 0xa8) = dVar42;
  dVar43 = pdVar29[3] + *(double *)(param_1 + 0xb0);
  *(double *)(param_1 + 0xb0) = dVar43;
  dVar44 = pdVar29[4] + *(double *)(param_1 + 0xb8);
  *(double *)(param_1 + 0xb8) = dVar44;
  *(double *)(param_1 + 0xc0) = pdVar29[5] + *(double *)(param_1 + 0xc0);
  dVar38 = (257501.25 - ABS(dVar1)) / 3652.5;
  if (0.0 < dVar38) {
    pdVar29 = *(double **)(param_1 + 0x88);
    if (1.0 <= dVar38) {
      dVar38 = 1.0;
    }
    dVar32 = (dVar1 / 182.625 - -7.005831604495938) / 1632.449445585216;
    dVar36 = dVar32 + dVar32;
    dVar2 = pdVar29[7];
    dVar3 = pdVar29[8];
    dVar30 = dVar36 * dVar32 - 1.0;
    dVar31 = dVar36 * dVar30 - dVar32;
    dVar4 = pdVar29[9];
    dVar5 = pdVar29[0xc];
    dVar6 = pdVar29[2];
    dVar7 = pdVar29[0x11];
    dVar8 = pdVar29[0xd];
    dVar9 = pdVar29[3];
    dVar10 = pdVar29[0x12];
    dVar11 = pdVar29[4];
    dVar12 = pdVar29[0xe];
    dVar13 = pdVar29[0x13];
    dVar34 = dVar36 * dVar31 - dVar30;
    dVar35 = dVar36 * dVar34 - dVar31;
    dVar14 = pdVar29[0x1b];
    dVar33 = dVar36 * dVar35 - dVar34;
    dVar15 = pdVar29[0x16];
    dVar16 = pdVar29[0x17];
    dVar17 = pdVar29[0x1c];
    dVar18 = pdVar29[0x18];
    dVar19 = pdVar29[0x22];
    dVar20 = pdVar29[0x20];
    dVar21 = pdVar29[0x1d];
    dVar22 = pdVar29[0x21];
    dVar45 = dVar36 * dVar33 - dVar35;
    dVar37 = dVar36 * dVar45 - dVar33;
    dVar36 = pdVar29[0x25];
    dVar23 = pdVar29[0x26];
    dVar24 = pdVar29[0x27];
    dVar25 = pdVar29[0x2a];
    dVar26 = pdVar29[0x2b];
    dVar27 = pdVar29[0x2c];
    dVar39 = dVar39 + dVar37 * pdVar29[0x29] * dVar38 +
                      dVar45 * pdVar29[0x24] * dVar38 +
                      dVar33 * pdVar29[0x1f] * dVar38 +
                      dVar35 * pdVar29[0x1a] * dVar38 +
                      dVar34 * pdVar29[0x15] * dVar38 +
                      dVar32 * pdVar29[6] * dVar38 + dVar38 * pdVar29[1] +
                      dVar30 * pdVar29[0xb] * dVar38 + dVar31 * pdVar29[0x10] * dVar38;
    *(double *)(param_1 + 0x98) =
         dVar37 * pdVar29[0x28] * dVar38 +
         dVar45 * pdVar29[0x23] * dVar38 +
         dVar33 * pdVar29[0x1e] * dVar38 +
         dVar35 * pdVar29[0x19] * dVar38 +
         dVar34 * pdVar29[0x14] * dVar38 +
         dVar32 * pdVar29[5] * dVar38 + dVar38 * *pdVar29 + dVar30 * pdVar29[10] * dVar38 +
         dVar31 * pdVar29[0xf] * dVar38 + dVar41;
    *(double *)(param_1 + 0xa8) =
         dVar37 * dVar25 * dVar38 +
         dVar45 * dVar36 * dVar38 +
         dVar33 * dVar20 * dVar38 +
         dVar35 * dVar14 * dVar38 +
         dVar34 * dVar15 * dVar38 +
         dVar32 * dVar2 * dVar38 + dVar38 * dVar6 + dVar30 * dVar5 * dVar38 +
         dVar31 * dVar7 * dVar38 + dVar42;
    *(double *)(param_1 + 0xb0) =
         dVar43 + dVar37 * dVar26 * dVar38 +
                  dVar45 * dVar23 * dVar38 +
                  dVar33 * dVar22 * dVar38 +
                  dVar35 * dVar17 * dVar38 +
                  dVar34 * dVar16 * dVar38 +
                  dVar32 * dVar3 * dVar38 + dVar38 * dVar9 + dVar30 * dVar8 * dVar38 +
                  dVar31 * dVar10 * dVar38;
    *(double *)(param_1 + 0xb8) =
         dVar44 + dVar37 * dVar27 * dVar38 +
                  dVar45 * dVar24 * dVar38 +
                  dVar33 * dVar19 * dVar38 +
                  dVar35 * dVar21 * dVar38 +
                  dVar34 * dVar18 * dVar38 +
                  dVar32 * dVar4 * dVar38 + dVar38 * dVar11 + dVar30 * dVar12 * dVar38 +
                  dVar31 * dVar13 * dVar38;
  }
  *(double *)(param_1 + 0xa0) = dVar1 * *(double *)(param_1 + 0x78) + dVar39;
  return;
}



/* 1401e89d0  seOrbitL1::vfunction2  size=519 */

/* [analysis] engine; 519 bytes, 101 instrs, 0 branches; callers: 0, callees: 4 */

void __thiscall seOrbitL1::vfunction2(seOrbitL1 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  seOrbitL1_vftable *psVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 local_238;
  undefined4 local_234;
  undefined8 local_230;
  undefined1 local_228 [16];
  undefined8 local_218;
  ulonglong local_210;
  undefined8 local_208;
  ulonglong local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_178;
  undefined8 local_170;
  ulonglong local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_128 [80];
  undefined1 local_d8 [80];
  undefined1 local_88 [128];
  
  local_234 = 0xc0101;
  local_230 = 0;
  local_238 = 0x60e;
  puVar5 = (undefined4 *)FUN_1401e3be0(&local_238,local_228);
  local_238 = 0x92e;
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)&this[1].vftablePtr = *puVar5;
  *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uVar1;
  *(undefined4 *)&this[2].vftablePtr = uVar2;
  *(undefined4 *)((longlong)&this[2].vftablePtr + 4) = uVar3;
  puVar6 = (undefined8 *)FUN_1401e3be0(&local_238,local_228);
  psVar4 = (seOrbitL1_vftable *)puVar6[1];
  this[3].vftablePtr = (seOrbitL1_vftable *)*puVar6;
  this[4].vftablePtr = psVar4;
  uVar7 = FUN_1405ea080(0x19da6434);
  local_168 = FUN_1405ed8d0(0x19da6434);
  local_148 = local_168 ^ 0x8000000000000000;
  local_170 = 0;
  local_160 = 0;
  local_140 = 0;
  local_158 = 0x3ff0000000000000;
  uStack_150 = 0;
  local_178 = uVar7;
  local_138 = uVar7;
  uVar7 = FUN_1405ea080(0x6a0852c8);
  local_200 = FUN_1405ed8d0(0x6a0852c8);
  local_210 = local_200 ^ 0x8000000000000000;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0x3ff0000000000000;
  local_208 = 0;
  local_1f0 = 0;
  local_218 = uVar7;
  local_1f8 = uVar7;
  uVar7 = FUN_1405ea080(0x7f3321d2);
  local_1b8 = FUN_1405ed8d0(0x7f3321d2);
  local_198 = local_1b8 ^ 0x8000000000000000;
  local_1c0 = 0;
  local_1b0 = 0;
  local_190 = 0;
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  local_1c8 = uVar7;
  local_188 = uVar7;
  uVar7 = FUN_140022320(local_128,&local_1c8,&local_218);
  uVar7 = FUN_140022320(local_d8,uVar7,&local_178);
  puVar6 = (undefined8 *)FUN_140022320(local_88,uVar7,&DAT_140854f90);
  psVar4 = (seOrbitL1_vftable *)puVar6[1];
  this[5].vftablePtr = (seOrbitL1_vftable *)*puVar6;
  this[6].vftablePtr = psVar4;
  psVar4 = (seOrbitL1_vftable *)puVar6[3];
  this[7].vftablePtr = (seOrbitL1_vftable *)puVar6[2];
  this[8].vftablePtr = psVar4;
  psVar4 = (seOrbitL1_vftable *)puVar6[5];
  this[9].vftablePtr = (seOrbitL1_vftable *)puVar6[4];
  this[10].vftablePtr = psVar4;
  psVar4 = (seOrbitL1_vftable *)puVar6[7];
  this[0xb].vftablePtr = (seOrbitL1_vftable *)puVar6[6];
  this[0xc].vftablePtr = psVar4;
  this[0xd].vftablePtr = (seOrbitL1_vftable *)puVar6[8];
  return;
}



/* 1401e8c90  seOrbitNEP::vfunction4  size=443 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 443 bytes, 107 instrs, 8 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitNEP::vfunction4(seOrbitNEP *this,undefined8 *param_1,longlong *param_2)

{
  seOrbitNEP_vftable *psVar1;
  seOrbitNEP_vftable *psVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  double local_res10;
  
  if ((this[0x13].vftablePtr != (seOrbitNEP_vftable *)*param_2) ||
     (this[0x14].vftablePtr != (seOrbitNEP_vftable *)param_2[1])) {
    psVar1 = (seOrbitNEP_vftable *)param_2[1];
    this[0x13].vftablePtr = (seOrbitNEP_vftable *)*param_2;
    this[0x14].vftablePtr = psVar1;
    uVar4 = param_2[1];
    uVar5 = uVar4 - _DAT_140855448;
    uVar3 = *param_2 - _DAT_140855440;
    uVar6 = uVar3 - 1;
    if (uVar5 <= uVar4) {
      uVar6 = uVar3;
    }
    uVar3 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar3 = ~uVar6;
      if (uVar5 == 0) {
        uVar3 = uVar3 + 1;
      }
    }
    local_res10 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                  (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                  (double)(uVar3 & 0xffffffff) * 1.52587890625e-05 +
                  (double)(uVar3 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res10 = -local_res10;
    }
    uVar5 = *param_2 - DAT_140855480;
    uVar3 = uVar4 - DAT_140855488;
    uVar6 = uVar5 - 1;
    if (uVar3 <= uVar4) {
      uVar6 = uVar5;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar3 = -uVar3;
      uVar4 = ~uVar6;
      if (uVar3 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e9030(this,&local_res10,&local_res8);
  }
  psVar2 = this[0x19].vftablePtr;
  psVar1 = this[0x1a].vftablePtr;
  *param_1 = this[0x18].vftablePtr;
  param_1[1] = psVar2;
  param_1[2] = psVar1;
  return param_1;
}



/* 1401e8e60  seOrbitNEP::vfunction3  size=443 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 443 bytes, 107 instrs, 8 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitNEP::vfunction3(seOrbitNEP *this,undefined8 *param_1,longlong *param_2)

{
  seOrbitNEP_vftable *psVar1;
  seOrbitNEP_vftable *psVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  double local_res10;
  
  if ((this[0x13].vftablePtr != (seOrbitNEP_vftable *)*param_2) ||
     (this[0x14].vftablePtr != (seOrbitNEP_vftable *)param_2[1])) {
    psVar1 = (seOrbitNEP_vftable *)param_2[1];
    this[0x13].vftablePtr = (seOrbitNEP_vftable *)*param_2;
    this[0x14].vftablePtr = psVar1;
    uVar4 = param_2[1];
    uVar5 = uVar4 - _DAT_140855448;
    uVar3 = *param_2 - _DAT_140855440;
    uVar6 = uVar3 - 1;
    if (uVar5 <= uVar4) {
      uVar6 = uVar3;
    }
    uVar3 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar3 = ~uVar6;
      if (uVar5 == 0) {
        uVar3 = uVar3 + 1;
      }
    }
    local_res10 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                  (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                  (double)(uVar3 & 0xffffffff) * 1.52587890625e-05 +
                  (double)(uVar3 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res10 = -local_res10;
    }
    uVar5 = *param_2 - DAT_140855480;
    uVar3 = uVar4 - DAT_140855488;
    uVar6 = uVar5 - 1;
    if (uVar3 <= uVar4) {
      uVar6 = uVar5;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar3 = -uVar3;
      uVar4 = ~uVar6;
      if (uVar3 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e9030(this,&local_res10,&local_res8);
  }
  psVar2 = this[0x16].vftablePtr;
  psVar1 = this[0x17].vftablePtr;
  *param_1 = this[0x15].vftablePtr;
  param_1[1] = psVar2;
  param_1[2] = psVar1;
  return param_1;
}



/* 1401e9030  FUN_1401e9030  size=1084 */

/* [analysis] engine; 1084 bytes, 221 instrs, 5 branches; callers: 2, callees: 4 */

void FUN_1401e9030(longlong param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double *pdVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double *pdVar12;
  double *pdVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  double local_148;
  double local_140;
  undefined8 local_138;
  double local_130;
  double local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  double local_108;
  undefined1 local_f8 [240];
  
  pdVar5 = *(double **)(param_1 + 0x88);
  dVar8 = 0.0;
  dVar9 = 0.0;
  dVar10 = 0.0;
  dVar14 = *param_3;
  dVar1 = *param_2;
  iVar4 = *(int *)(*(undefined8 **)(param_1 + 0x90) + 1);
  dVar16 = pdVar5[3];
  dVar11 = dVar1 * pdVar5[5] + pdVar5[4];
  dVar2 = pdVar5[2];
  if (0 < iVar4) {
    pdVar12 = (double *)**(undefined8 **)(param_1 + 0x90);
    dVar10 = 0.0;
    dVar8 = 0.0;
    dVar9 = 0.0;
    for (pdVar13 = pdVar12 + (longlong)iVar4 * 4 + -4; pdVar12 <= pdVar13; pdVar13 = pdVar13 + -4) {
      uVar18 = SUB84(((double)*(int *)(pdVar13 + 3) * (dVar14 * 0.00598182615 + 258.329018) +
                     (double)*(int *)((longlong)pdVar13 + 0x1c) * (200.788305 - dVar11)) *
                     0.017453292519943295,0);
      dVar15 = (double)FUN_1405ed8d0(uVar18);
      dVar6 = (double)FUN_1405ea080(uVar18);
      dVar10 = dVar10 + dVar6 * *pdVar13;
      dVar8 = dVar8 + dVar15 * pdVar13[1];
      dVar9 = dVar9 + dVar15 * pdVar13[2];
    }
  }
  uVar20 = SUB84((dVar10 + pdVar5[1]) * 0.017453292519943295,0);
  dVar1 = (dVar8 + dVar1 * dVar16 + dVar2) * 0.017453292519943295;
  uVar18 = SUB84(dVar1,0);
  uVar19 = SUB84((dVar9 + dVar11) * 0.017453292519943295,0);
  dVar14 = (double)FUN_1405ea080(uVar20);
  dVar16 = (double)FUN_1405ea080(uVar19);
  local_140 = (double)FUN_1405ed8d0(uVar19);
  local_130 = -local_140 * dVar14;
  local_128 = dVar16 * dVar14;
  local_138 = 0;
  local_148 = dVar16;
  local_120 = FUN_1405ed8d0(uVar20);
  local_108 = 0.0;
  local_118 = 0;
  uStack_110 = 0;
  pdVar12 = (double *)FUN_140022320(local_f8,&local_148,param_1 + 0x28);
  auVar17._0_8_ = *pdVar5 * 3.240779289444365e-14;
  auVar17._8_8_ = 0;
  local_108 = pdVar12[8];
  dVar16 = *pdVar12;
  dVar2 = pdVar12[1];
  dVar8 = pdVar12[2];
  dVar9 = pdVar12[3];
  dVar10 = pdVar12[4];
  dVar11 = pdVar12[5];
  dVar6 = pdVar12[6];
  dVar15 = pdVar12[7];
  dVar14 = (double)FUN_1405ea080(uVar18);
  *(double *)(param_1 + 0xa8) = dVar14 * auVar17._0_8_;
  dVar14 = (double)FUN_1405ed8d0(uVar18);
  *(double *)(param_1 + 0xb0) = dVar14 * auVar17._0_8_;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  dVar14 = ((*(double *)(param_1 + 0x70) * 4.484858558857309e+23) / *pdVar5) * 1e-09;
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_14014eb10(SUB84(dVar14,0));
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar14;
    auVar17 = sqrtpd(auVar17,auVar7);
    dVar14 = auVar17._0_8_;
  }
  uVar18 = SUB84(dVar1 - 1.5707963267948966,0);
  dVar1 = (double)FUN_1405ea080(uVar18);
  *(double *)(param_1 + 0xc0) = dVar1 * dVar14 * -3.240779289444365e-14;
  dVar1 = (double)FUN_1405ed8d0(uVar18);
  *(double *)(param_1 + 200) = dVar1 * dVar14 * -3.240779289444365e-14;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  dVar14 = *(double *)(param_1 + 0xa8);
  dVar1 = *(double *)(param_1 + 0xb0);
  dVar3 = *(double *)(param_1 + 0xb8);
  *(double *)(param_1 + 0xa8) = dVar1 * dVar9 + dVar14 * dVar16 + dVar3 * dVar6;
  *(double *)(param_1 + 0xb0) = dVar1 * dVar10 + dVar14 * dVar2 + dVar3 * dVar15;
  *(double *)(param_1 + 0xb8) = dVar1 * dVar11 + dVar14 * dVar8 + dVar3 * local_108;
  dVar14 = *(double *)(param_1 + 0xd0);
  dVar1 = *(double *)(param_1 + 0xc0);
  dVar3 = *(double *)(param_1 + 200);
  *(double *)(param_1 + 0xc0) = dVar3 * dVar9 + dVar1 * dVar16 + dVar14 * dVar6;
  *(double *)(param_1 + 200) = dVar3 * dVar10 + dVar1 * dVar2 + dVar14 * dVar15;
  *(double *)(param_1 + 0xd0) = dVar3 * dVar11 + dVar1 * dVar8 + dVar14 * local_108;
  return;
}



/* 1401e9480  seOrbitNEP::vfunction2  size=373 */

/* [analysis] engine; 373 bytes, 66 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seOrbitNEP::vfunction2(seOrbitNEP *this)

{
  seOrbitNEP_vftable *psVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_118;
  ulonglong local_110;
  undefined8 local_108;
  ulonglong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 local_c8 [80];
  undefined1 local_78 [112];
  
  psVar1 = DAT_140855498;
  this[1].vftablePtr = DAT_140855490;
  this[2].vftablePtr = psVar1;
  psVar1 = DAT_140855498;
  this[3].vftablePtr = DAT_140855490;
  this[4].vftablePtr = psVar1;
  uVar3 = FUN_1405ea080(0xe93c0e8f);
  local_158 = FUN_1405ed8d0(0xe93c0e8f);
  local_138 = local_158 ^ 0x8000000000000000;
  local_160 = 0;
  local_150 = 0;
  local_130 = 0;
  local_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  local_168 = uVar3;
  local_128 = uVar3;
  uVar3 = FUN_1405ea080(0xb5b5eaae);
  local_100 = FUN_1405ed8d0(0xb5b5eaae);
  local_110 = local_100 ^ 0x8000000000000000;
  local_d8 = 0x3ff0000000000000;
  local_108 = 0;
  local_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_118 = uVar3;
  local_f8 = uVar3;
  uVar3 = FUN_140022320(local_c8,&local_118,&local_168);
  puVar2 = (undefined8 *)FUN_140022320(local_78,uVar3,&DAT_140854f90);
  psVar1 = (seOrbitNEP_vftable *)puVar2[1];
  this[5].vftablePtr = (seOrbitNEP_vftable *)*puVar2;
  this[6].vftablePtr = psVar1;
  psVar1 = (seOrbitNEP_vftable *)puVar2[3];
  this[7].vftablePtr = (seOrbitNEP_vftable *)puVar2[2];
  this[8].vftablePtr = psVar1;
  psVar1 = (seOrbitNEP_vftable *)puVar2[5];
  this[9].vftablePtr = (seOrbitNEP_vftable *)puVar2[4];
  this[10].vftablePtr = psVar1;
  psVar1 = (seOrbitNEP_vftable *)puVar2[7];
  this[0xb].vftablePtr = (seOrbitNEP_vftable *)puVar2[6];
  this[0xc].vftablePtr = psVar1;
  this[0xd].vftablePtr = (seOrbitNEP_vftable *)puVar2[8];
  return;
}



/* 1401e96d0  FUN_1401e96d0  size=383 */

/* [analysis] engine; 383 bytes, 82 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1401e96d0(undefined8 *param_1,double *param_2,double *param_3,double *param_4,
                  double *param_5,double *param_6)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  *param_4 = 0.0;
  *param_6 = 0.0;
  *param_5 = 0.0;
  if (0 < *(int *)(param_1 + 1)) {
    pdVar5 = (double *)*param_1;
    pdVar8 = pdVar5 + (longlong)*(int *)(param_1 + 1) * 4 + -4;
    if (pdVar5 <= pdVar8) {
      dVar11 = 0.0;
      dVar12 = 0.0;
      dVar7 = 0.0;
      dVar3 = *param_3;
      dVar4 = *param_2;
      do {
        dVar6 = ((double)*(int *)(pdVar8 + 3) * dVar4 +
                (double)*(int *)((longlong)pdVar8 + 0x1c) * dVar3) * 0.017453292519943295;
        dVar9 = (double)FUN_1405ed8d0(dVar6);
        dVar10 = (double)FUN_1405ea080(dVar6);
        dVar6 = *pdVar8;
        pdVar1 = pdVar8 + 1;
        pdVar2 = pdVar8 + 2;
        pdVar8 = pdVar8 + -4;
        dVar11 = dVar10 * dVar6 + dVar11;
        dVar12 = dVar9 * *pdVar1 + dVar12;
        dVar7 = dVar7 + dVar9 * *pdVar2;
      } while (pdVar5 <= pdVar8);
      *param_6 = dVar7;
      *param_5 = dVar12;
      *param_4 = dVar11;
    }
  }
  return;
}



/* 1401e9850  seOrbitNOE4::vfunction4  size=311 */

/* [analysis] engine; 311 bytes, 71 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 * __thiscall
seOrbitNOE4::vfunction4(seOrbitNOE4 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitNOE4_vftable *psVar2;
  seOrbitNOE4_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x19].vftablePtr != (seOrbitNOE4_vftable *)*param_2) ||
     (this[0x1a].vftablePtr != (seOrbitNOE4_vftable *)*puVar1)) {
    psVar2 = (seOrbitNOE4_vftable *)param_2[1];
    this[0x19].vftablePtr = (seOrbitNOE4_vftable *)*param_2;
    this[0x1a].vftablePtr = psVar2;
    uVar5 = *puVar1 - DAT_140855488;
    uVar6 = (*param_2 - DAT_140855480) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - DAT_140855480;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e9f00(this,&local_res8);
    local_res8 = local_res8 + 6491.5;
    FUN_1401e9ad0(this,&local_res8);
  }
  psVar3 = this[0x1f].vftablePtr;
  psVar2 = this[0x20].vftablePtr;
  *param_1 = this[0x1e].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401e9990  seOrbitNOE4::vfunction3  size=311 */

/* [analysis] engine; 311 bytes, 71 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 * __thiscall
seOrbitNOE4::vfunction3(seOrbitNOE4 *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitNOE4_vftable *psVar2;
  seOrbitNOE4_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x19].vftablePtr != (seOrbitNOE4_vftable *)*param_2) ||
     (this[0x1a].vftablePtr != (seOrbitNOE4_vftable *)*puVar1)) {
    psVar2 = (seOrbitNOE4_vftable *)param_2[1];
    this[0x19].vftablePtr = (seOrbitNOE4_vftable *)*param_2;
    this[0x1a].vftablePtr = psVar2;
    uVar5 = *puVar1 - DAT_140855488;
    uVar6 = (*param_2 - DAT_140855480) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - DAT_140855480;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401e9f00(this,&local_res8);
    local_res8 = local_res8 + 6491.5;
    FUN_1401e9ad0(this,&local_res8);
  }
  psVar3 = this[0x1c].vftablePtr;
  psVar2 = this[0x1d].vftablePtr;
  *param_1 = this[0x1b].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401e9ad0  FUN_1401e9ad0  size=767 */

/* [analysis] engine; 767 bytes, 158 instrs, 2 branches; callers: 2, callees: 4 */

void FUN_1401e9ad0(longlong param_1,double *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  undefined8 local_res8;
  double local_res10;
  
  lVar4 = *(longlong *)(param_1 + 0x90);
  uVar12 = SUB84(*param_2,0);
  uVar8 = FUN_1401eba10(lVar4,uVar12);
  *(undefined8 *)(param_1 + 0x98) = uVar8;
  uVar8 = FUN_1401eba10(lVar4 + 0x10,uVar12);
  *(undefined8 *)(param_1 + 0xa0) = uVar8;
  FUN_1401ebab0(lVar4 + 0x20,uVar12,param_1 + 0xb0,param_1 + 0xa8);
  FUN_1401ebab0(*(longlong *)(param_1 + 0x90) + 0x30,SUB84(*param_2,0),param_1 + 0xc0,param_1 + 0xb8
               );
  pdVar5 = *(double **)(param_1 + 0x88);
  dVar2 = *param_2;
  local_res10 = *pdVar5;
  *(double *)(param_1 + 0x98) = local_res10;
  dVar3 = pdVar5[1];
  *(double *)(param_1 + 0xa0) = dVar3;
  *(double *)(param_1 + 0xa8) = pdVar5[2];
  *(double *)(param_1 + 0xb0) = pdVar5[3];
  *(double *)(param_1 + 0xb8) = pdVar5[4];
  *(double *)(param_1 + 0xc0) = pdVar5[5];
  *(double *)(param_1 + 0xa0) =
       (dVar2 * *(double *)(param_1 + 0x80) + *(double *)(param_1 + 0x78)) * *param_2 + dVar3;
  dVar2 = *(double *)(param_1 + 0x70) / (local_res10 * local_res10 * local_res10);
  if (dVar2 < 0.0) {
    local_res8 = FUN_14014eb10();
  }
  else {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = dVar2;
    auVar9 = sqrtpd(ZEXT816(0),auVar9);
    local_res8 = auVar9._0_8_;
  }
  pdVar5 = (double *)(param_1 + 0xf0);
  pdVar1 = (double *)(param_1 + 0xd8);
  FUN_1401ec3f0(local_res8,&local_res10,&local_res8,param_1 + 0x98,pdVar1,pdVar5);
  dVar11 = *(double *)(param_1 + 0xe0) * 4.84813681109536e-06;
  dVar10 = *(double *)(param_1 + 0xe8) * 4.84813681109536e-06;
  dVar2 = *pdVar1 * 4.84813681109536e-06;
  *(double *)(param_1 + 0xe0) = dVar11;
  *(double *)(param_1 + 0xe8) = dVar10;
  *pdVar1 = dVar2;
  dVar6 = *(double *)(param_1 + 0xf8) * 5.611269457286296e-11;
  dVar3 = *(double *)(param_1 + 0x100) * 5.611269457286296e-11;
  dVar7 = *pdVar5 * 5.611269457286296e-11;
  *(double *)(param_1 + 0xf8) = dVar6;
  *(double *)(param_1 + 0x100) = dVar3;
  *pdVar5 = dVar7;
  *(double *)(param_1 + 0xe0) =
       dVar11 * *(double *)(param_1 + 0x48) + dVar2 * *(double *)(param_1 + 0x30) +
       dVar10 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0xe8) =
       dVar11 * *(double *)(param_1 + 0x50) + dVar2 * *(double *)(param_1 + 0x38) +
       dVar10 * *(double *)(param_1 + 0x68);
  *pdVar1 = dVar11 * *(double *)(param_1 + 0x40) + dVar2 * *(double *)(param_1 + 0x28) +
            dVar10 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0xf8) =
       dVar6 * *(double *)(param_1 + 0x48) + dVar7 * *(double *)(param_1 + 0x30) +
       dVar3 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0x100) =
       dVar6 * *(double *)(param_1 + 0x50) + dVar7 * *(double *)(param_1 + 0x38) +
       dVar3 * *(double *)(param_1 + 0x68);
  *pdVar5 = dVar6 * *(double *)(param_1 + 0x40) + dVar7 * *(double *)(param_1 + 0x28) +
            dVar3 * *(double *)(param_1 + 0x58);
  return;
}



/* 1401e9de0  FUN_1401e9de0  size=282 */

/* [analysis] engine; 282 bytes, 56 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1401e9de0(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  lVar3 = *(longlong *)(param_1 + 0x90);
  uVar5 = FUN_1401eba10(lVar3,*param_2);
  dVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  uVar5 = FUN_1401eba10(lVar3 + 0x10,dVar1);
  dVar1 = *param_2;
  *(undefined8 *)(param_1 + 0xa0) = uVar5;
  FUN_1401ebab0(lVar3 + 0x20,dVar1,param_1 + 0xb0,param_1 + 0xa8);
  FUN_1401ebab0(*(longlong *)(param_1 + 0x90) + 0x30,*param_2,param_1 + 0xc0,param_1 + 0xb8);
  puVar4 = *(undefined8 **)(param_1 + 0x88);
  dVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x98) = *puVar4;
  dVar2 = (double)puVar4[1];
  *(double *)(param_1 + 0xa0) = dVar2;
  *(undefined8 *)(param_1 + 0xa8) = puVar4[2];
  *(undefined8 *)(param_1 + 0xb0) = puVar4[3];
  *(undefined8 *)(param_1 + 0xb8) = puVar4[4];
  *(undefined8 *)(param_1 + 0xc0) = puVar4[5];
  *(double *)(param_1 + 0xa0) =
       (dVar1 * *(double *)(param_1 + 0x80) + *(double *)(param_1 + 0x78)) * *param_2 + dVar2;
  return;
}



/* 1401e9f00  FUN_1401e9f00  size=556 */

/* [analysis] engine; 556 bytes, 108 instrs, 0 branches; callers: 2, callees: 3 */

void FUN_1401e9f00(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 local_238;
  ulonglong local_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1e8;
  undefined8 local_1e0;
  ulonglong local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  ulonglong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_198;
  undefined8 local_190;
  ulonglong local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulonglong local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined1 local_148 [80];
  undefined1 local_f8 [80];
  undefined1 local_a8 [160];
  
  uVar2 = FUN_1405ea080();
  local_188 = FUN_1405ed8d0();
  local_168 = local_188 ^ 0x8000000000000000;
  local_178 = 0x3ff0000000000000;
  uStack_170 = 0;
  local_190 = 0;
  local_180 = 0;
  local_160 = 0;
  local_198 = uVar2;
  local_158 = uVar2;
  uVar2 = FUN_1405ea080();
  local_220 = FUN_1405ed8d0();
  local_230 = local_220 ^ 0x8000000000000000;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = 0x3ff0000000000000;
  local_228 = 0;
  local_210 = 0;
  local_238 = uVar2;
  local_218 = uVar2;
  uVar2 = FUN_1405ea080(0xbff921fb54442d18);
  local_1d8 = FUN_1405ed8d0(0xbff921fb54442d18);
  local_1b8 = local_1d8 ^ 0x8000000000000000;
  local_1e0 = 0;
  local_1d0 = 0;
  local_1b0 = 0;
  local_1c8 = 0x3ff0000000000000;
  uStack_1c0 = 0;
  local_1e8 = uVar2;
  local_1a8 = uVar2;
  uVar2 = FUN_140022320(local_148,&local_1e8,&local_238);
  uVar2 = FUN_140022320(local_f8,uVar2,&local_198);
  puVar1 = (undefined8 *)FUN_140022320(local_a8,uVar2,&DAT_140854f90);
  uVar2 = puVar1[1];
  *(undefined8 *)(param_1 + 0x28) = *puVar1;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = puVar1[3];
  *(undefined8 *)(param_1 + 0x38) = puVar1[2];
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  uVar2 = puVar1[5];
  *(undefined8 *)(param_1 + 0x48) = puVar1[4];
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  uVar2 = puVar1[7];
  *(undefined8 *)(param_1 + 0x58) = puVar1[6];
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  *(undefined8 *)(param_1 + 0x68) = puVar1[8];
  return;
}



/* 1401ea140  seOrbitNOE4::vfunction2  size=92 */

/* [analysis] engine; 92 bytes, 21 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOrbitNOE4::vfunction2(seOrbitNOE4 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  seOrbitNOE4_vftable *psVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined1 local_18 [16];
  
  local_24 = 0xc0101;
  local_28 = 0xfffff448;
  local_20 = 0;
  puVar5 = (undefined4 *)FUN_1401e3be0(&local_28,local_18);
  local_28 = 7000;
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)&this[1].vftablePtr = *puVar5;
  *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uVar1;
  *(undefined4 *)&this[2].vftablePtr = uVar2;
  *(undefined4 *)((longlong)&this[2].vftablePtr + 4) = uVar3;
  puVar6 = (undefined8 *)FUN_1401e3be0(&local_28,local_18);
  psVar4 = (seOrbitNOE4_vftable *)puVar6[1];
  this[3].vftablePtr = (seOrbitNOE4_vftable *)*puVar6;
  this[4].vftablePtr = psVar4;
  return;
}



/* 1401ea260  FUN_1401ea260  size=4366 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4366 bytes, 665 instrs, 4 branches; api: FUN_14014aa00; text: "VSOP87"
   "Mercury" "Venus" "Earth" "Jupiter" "Saturn"; callers: 1, callees: 6 */

void FUN_1401ea260(void)

{
  undefined8 ****ppppuVar1;
  undefined1 auStackY_88 [32];
  undefined8 ****local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_140176d80(&DAT_140762930);
    FUN_1401e4e40(&DAT_1408554a0);
    FUN_1401e5c90(&DAT_1408554a0,local_48);
    ppppuVar1 = local_48;
    if (0xf < local_30) {
      ppppuVar1 = local_48[0];
    }
    FUN_1401eb380(&DAT_140855b10,"VSOP87","VSOP87",&DAT_140686714);
    FUN_1401eb380(&DAT_140855e98,"VSOP87","VSOP87","Mercury");
    FUN_1401eb380(&DAT_140856220,"VSOP87","VSOP87","Venus");
    FUN_1401eb380(&DAT_1408565a8,"VSOP87","VSOP87","Earth");
    FUN_1401eb380(&DAT_140856930,"VSOP87","VSOP87",&DAT_140689330);
    FUN_1401eb380(&DAT_140856cb8,"VSOP87","VSOP87","Jupiter");
    FUN_1401eb380(&DAT_140857040,"VSOP87","VSOP87","Saturn");
    FUN_1401eb380(&DAT_1408573c8,"VSOP87","VSOP87","Uranus");
    FUN_1401eb380(&DAT_140857750,"VSOP87","VSOP87","Neptune");
    FUN_1401eb380(&DAT_140857ad8,ppppuVar1,&DAT_140688e30,&DAT_140686714);
    FUN_1401eb380(&DAT_140857e60,ppppuVar1,&DAT_140688e30,"Mercury");
    FUN_1401eb380(&DAT_1408581e8,ppppuVar1,&DAT_140688e30,"Venus");
    FUN_1401eb380(&DAT_140858570,ppppuVar1,&DAT_140688e30,&DAT_14067ff40);
    FUN_1401eb380(&DAT_1408588f8,ppppuVar1,&DAT_140688e30,&DAT_140689330);
    FUN_1401eb380(&DAT_140858c80,ppppuVar1,&DAT_140688e30,"Jupiter");
    FUN_1401eb380(&DAT_140859008,ppppuVar1,&DAT_140688e30,"Saturn");
    FUN_1401eb380(&DAT_140859390,ppppuVar1,&DAT_140688e30,"Uranus");
    FUN_1401eb380(&DAT_140859718,ppppuVar1,&DAT_140688e30,"Neptune");
    FUN_1401eb380(&DAT_140859aa0,ppppuVar1,&DAT_140688e30,"Pluto");
    FUN_1401eb380(&DAT_140859e28,ppppuVar1,&DAT_140688e30,"Earth-EMB");
    FUN_1401eb380(&DAT_14085a1b0,ppppuVar1,&DAT_140688e30,"Moon-EMB");
    FUN_1401eb380(&DAT_14085a538,ppppuVar1,&DAT_140688e30,"Moon-Earth");
    FUN_1401eb380(&DAT_14085a8c0,&DAT_14067fff8,&DAT_14068937c,"Mercury");
    FUN_1401eb380(&DAT_14085ac48,&DAT_14067fff8,&DAT_14068937c,"Venus");
    FUN_1401eb380(&DAT_14085afd0,&DAT_14067fff8,&DAT_14068937c,&DAT_14067ff40);
    FUN_1401eb380(&DAT_14085b358,&DAT_14067fff8,&DAT_14068937c,&DAT_140689330);
    FUN_1401eb380(&DAT_14085b6e0,&DAT_14067fff8,&DAT_14068937c,"Jupiter");
    FUN_1401eb380(&DAT_14085ba68,&DAT_14067fff8,&DAT_14068937c,"Saturn");
    FUN_1401eb380(&DAT_14085bdf0,&DAT_14067fff8,&DAT_14068937c,"Uranus");
    FUN_1401eb380(&DAT_14085c178,&DAT_14067fff8,&DAT_14068937c,"Neptune");
    FUN_1401eb380(&DAT_14085c500,"NOE-4-2007","NOE-4","Phobos");
    FUN_1401eb380(&DAT_14085c888,"NOE-4-2007","NOE-4","Deimos");
    FUN_1401eb380(&DAT_14085cc10,&DAT_1406893ac,&DAT_1406893a8,&DAT_1406893a4);
    FUN_1401eb380(&DAT_14085cf98,&DAT_1406893ac,&DAT_1406893a8,"Europa");
    FUN_1401eb380(&DAT_14085d320,&DAT_1406893ac,&DAT_1406893a8,"Ganymede");
    FUN_1401eb380(&DAT_14085d6a8,&DAT_1406893ac,&DAT_1406893a8,"Callisto");
    FUN_1401eb380(&DAT_14085da30,"TASS 1.7","TASS17","Mimas");
    FUN_1401eb380(&DAT_14085ddb8,"TASS 1.7","TASS17","Enceladus");
    FUN_1401eb380(&DAT_14085e140,"TASS 1.7","TASS17","Tethys");
    FUN_1401eb380(&DAT_14085e4c8,"TASS 1.7","TASS17","Dione");
    FUN_1401eb380(&DAT_14085e850,"TASS 1.7","TASS17",&DAT_14068941c);
    FUN_1401eb380(&DAT_14085ebd8,"TASS 1.7","TASS17","Titan");
    FUN_1401eb380(&DAT_14085ef60,"TASS 1.7","TASS17","Hyperion");
    FUN_1401eb380(&DAT_14085f2e8,"TASS 1.7","TASS17","Iapetus");
    FUN_1401eb380(&DAT_14085f670,"HTC 2.0","HTC20","Helene");
    FUN_1401eb380(&DAT_14085f9f8,"HTC 2.0","HTC20","Calypso");
    FUN_1401eb380(&DAT_14085fd80,"HTC 2.0","HTC20","Telesto");
    FUN_1401eb380(&DAT_140860108,"Noyelles","Noyelles","Janus");
    FUN_1401eb380(&DAT_140860490,"Noyelles","Noyelles","Epimetheus");
    FUN_1401eb380(&DAT_140860818,"GUST86","GUST86","Miranda");
    FUN_1401eb380(&DAT_140860ba0,"GUST86","GUST86","Ariel");
    FUN_1401eb380(&DAT_140860f28,"GUST86","GUST86","Umbriel");
    FUN_1401eb380(&DAT_1408612b0,"GUST86","GUST86","Titania");
    FUN_1401eb380(&DAT_140861638,"GUST86","GUST86","Oberon");
    FUN_1401eb380(&DAT_1408619c0,"Emelyanov");
    DAT_140857e59 = DAT_140855b09;
    DAT_1408581e1 = DAT_140855b09;
    DAT_140858569 = DAT_140855b09;
    DAT_1408588f1 = DAT_140855b09;
    DAT_140858c79 = DAT_140855b09;
    DAT_140859001 = DAT_140855b09;
    DAT_140859389 = DAT_140855b09;
    DAT_140859711 = DAT_140855b09;
    DAT_140859a99 = DAT_140855b09;
    DAT_140859e21 = DAT_140855b09;
    DAT_14085a1a9 = DAT_140855b09;
    DAT_14085a531 = DAT_140855b09;
    DAT_14085a8b9 = DAT_140855b09;
    DAT_14085ac41 = DAT_140762950;
    DAT_14085afc9 = DAT_140762950;
    DAT_14085b351 = DAT_140762950;
    DAT_14085b6d9 = DAT_140762950;
    DAT_14085ba61 = DAT_140762950;
    DAT_14085bde9 = DAT_140762950;
    DAT_14085c171 = DAT_140762950;
    DAT_14085c4f9 = DAT_140762950;
    DAT_140855e90 = 1;
    DAT_140857e58 = 1;
    _DAT_140855e48 = 0;
    _DAT_1408561d0 = 1;
    _DAT_140856558 = 2;
    _DAT_1408568e0 = 3;
    _DAT_140856c68 = 4;
    _DAT_140856ff0 = 5;
    _DAT_140857378 = 6;
    _DAT_140857700 = 7;
    _DAT_140857a88 = 8;
    _DAT_140857e10 = 9;
    _DAT_140858198 = 10;
    _DAT_140858520 = 0xb;
    _DAT_1408588a8 = 0xc;
    _DAT_140858c30 = 0xd;
    _DAT_140858fb8 = 0xe;
    _DAT_140859340 = 0xf;
    _DAT_1408596c8 = 0x10;
    _DAT_140859a50 = 0x11;
    _DAT_140859dd8 = 0x12;
    _DAT_14085a160 = 0x13;
    _DAT_14085a4e8 = 0x14;
    _DAT_14085a870 = 0x15;
    _DAT_14085abf8 = 0x16;
    _DAT_14085af80 = 0x17;
    _DAT_14085b308 = 0x18;
    _DAT_14085b690 = 0x19;
    _DAT_14085ba18 = 0x1a;
    _DAT_14085bda0 = 0x1b;
    _DAT_14085c128 = 0x1c;
    _DAT_14085c4b0 = 0x1d;
    _DAT_14085c838 = 0x1e;
    _DAT_14085cbc0 = 0x1f;
    _DAT_14085cf48 = 0x20;
    _DAT_14085d2d0 = 0x21;
    _DAT_14085d658 = 0x22;
    _DAT_14085d9e0 = 0x23;
    _DAT_14085dd68 = 0x24;
    _DAT_14085e0f0 = 0x25;
    _DAT_14085e478 = 0x26;
    _DAT_14085e800 = 0x27;
    _DAT_14085eb88 = 0x28;
    _DAT_14085ef10 = 0x29;
    _DAT_14085f298 = 0x2a;
    _DAT_14085f620 = 0x2b;
    _DAT_14085f9a8 = 0x2c;
    _DAT_14085fd30 = 0x2d;
    _DAT_1408600b8 = 0x2e;
    _DAT_140860440 = 0x2f;
    _DAT_1408607c8 = 0x30;
    _DAT_140860b50 = 0x31;
    _DAT_140860ed8 = 0x32;
    _DAT_140861260 = 0x33;
    _DAT_1408615e8 = 0x34;
    _DAT_140861970 = 0x35;
    _DAT_140861cf8 = 0x36;
    if (0xf < local_30) {
      if (0xfff < local_30 + 1) {
        if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1401eb380  FUN_1401eb380  size=1659 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1659 bytes, 423 instrs, 38 branches; api: FUN_14014aa00; callers: 55, callees:
   7 */

void FUN_1401eb380(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,uint param_6,double param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined1 auStackY_138 [32];
  ulonglong local_100 [13];
  longlong lStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong local_80;
  longlong lStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_138;
  *param_1 = param_5;
  *(uint *)((longlong)param_1 + 0x334) = param_6;
  if (param_7 != 0.0) {
    *(double *)(param_5 + 0x70) = param_7;
  }
  (**(code **)(*(longlong *)*param_1 + 8))();
  local_100[8] = 0;
  local_100[9] = 0;
  local_100[10] = 0;
  local_100[0xb] = 0;
  lVar4 = -1;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(param_3 + lVar5) != '\0');
  FUN_14001ae90(local_100 + 8,param_3);
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[2] = 0;
  local_100[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(param_4 + lVar5) != '\0');
  FUN_14001ae90(local_100,param_4);
  plVar3 = (longlong *)FUN_14001a5f0(local_100,&DAT_140689300,1);
  local_100[4] = *plVar3;
  local_100[5] = plVar3[1];
  local_100[6] = plVar3[2];
  local_100[7] = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(&local_80);
  FUN_14001b050(param_1 + 0x68,&local_80);
  if (0xf < CONCAT44(uStack_64,uStack_68)) {
    if ((0xfff < CONCAT44(uStack_64,uStack_68) + 1) &&
       (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_100[7]) {
    if ((0xfff < local_100[7] + 1) && (0x1f < (local_100[4] - *(longlong *)(local_100[4] + -8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_100[3]) {
    if ((0xfff < local_100[3] + 1) && (0x1f < (local_100[0] - *(longlong *)(local_100[0] - 8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_100[2] = 0;
  local_100[3] = 0xf;
  local_100[0] = local_100[0] & 0xffffffffffffff00;
  if (0xf < local_100[0xb]) {
    if ((0xfff < local_100[0xb] + 1) &&
       (0x1f < (local_100[8] - *(longlong *)(local_100[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_100[4] = 0;
  local_100[5] = 0;
  local_100[6] = 0;
  local_100[7] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(param_4 + lVar5) != '\0');
  FUN_14001ae90(local_100 + 4,param_4);
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[2] = 0;
  local_100[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(param_2 + lVar4) != '\0');
  FUN_14001ae90(local_100,param_2,lVar4);
  plVar3 = (longlong *)FUN_14001a5f0(local_100,&DAT_140689308,2);
  local_80 = *plVar3;
  lStack_78 = plVar3[1];
  local_70 = (undefined4)plVar3[2];
  uStack_6c = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_68 = (undefined4)plVar3[3];
  uStack_64 = *(undefined4 *)((longlong)plVar3 + 0x1c);
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(local_100 + 8,local_70,&local_80);
  plVar3 = (longlong *)FUN_14001a5f0(local_100 + 8,&DAT_140689304);
  local_100[0xc] = *plVar3;
  lStack_98 = plVar3[1];
  local_90 = (undefined4)plVar3[2];
  uStack_8c = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_88 = (undefined4)plVar3[3];
  uStack_84 = *(undefined4 *)((longlong)plVar3 + 0x1c);
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_14001b050(param_1 + 0x6c,local_100 + 0xc);
  if (0xf < CONCAT44(uStack_84,uStack_88)) {
    if ((0xfff < CONCAT44(uStack_84,uStack_88) + 1) &&
       (0x1f < (local_100[0xc] - *(longlong *)(local_100[0xc] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_100[0xb]) {
    if ((0xfff < local_100[0xb] + 1) &&
       (0x1f < (local_100[8] - *(longlong *)(local_100[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_100[10] = 0;
  local_100[0xb] = 0xf;
  local_100[8] = local_100[8] & 0xffffffffffffff00;
  if (0xf < CONCAT44(uStack_64,uStack_68)) {
    if ((0xfff < CONCAT44(uStack_64,uStack_68) + 1) &&
       (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_100[3]) {
    if ((0xfff < local_100[3] + 1) && (0x1f < (local_100[0] - *(longlong *)(local_100[0] - 8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_100[2] = 0;
  local_100[3] = 0xf;
  local_100[0] = local_100[0] & 0xffffffffffffff00;
  if (0xf < local_100[7]) {
    if ((0xfff < local_100[7] + 1) && (0x1f < (local_100[4] - *(longlong *)(local_100[4] + -8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  plVar3 = (longlong *)*param_1;
  uVar1 = plVar3[3];
  uVar2 = plVar3[1];
  bVar6 = 0x7fffffffffffffff < uVar2;
  if ((bVar6 == 0x7fffffffffffffff < uVar1) && (bVar6 = uVar2 < uVar1, uVar2 == uVar1)) {
    bVar6 = (ulonglong)plVar3[2] < (ulonglong)plVar3[4];
  }
  if (bVar6) {
    (**(code **)(*plVar3 + 0x10))(plVar3,local_100 + 0xc,plVar3 + 1);
    plVar3 = (longlong *)*param_1;
    (**(code **)(*plVar3 + 0x18))(plVar3,local_100 + 8,plVar3 + 1);
    plVar3 = (longlong *)*param_1;
    (**(code **)(*plVar3 + 0x10))(plVar3,local_100 + 4,plVar3 + 3);
    plVar3 = (longlong *)*param_1;
    (**(code **)(*plVar3 + 0x18))(plVar3,local_100,plVar3 + 3);
    *(uint *)(param_1 + 0xd) = *(uint *)(param_1 + 0xd) ^ (*(uint *)(param_1 + 0xd) ^ param_6) & 0xf
    ;
    *(uint *)(param_1 + 0x2e) =
         (*(uint *)(param_1 + 0x2e) ^ param_6) & 0xf ^ *(uint *)(param_1 + 0x2e);
    if (param_6 == 0) {
      param_1[3] = local_100[0xc];
      param_1[4] = lStack_98;
      param_1[5] = CONCAT44(uStack_8c,local_90);
      param_1[0x24] = local_100[4];
      param_1[0x25] = local_100[5];
      param_1[0x26] = local_100[6];
    }
    else {
      uVar7 = SUB84(*(double *)(*param_1 + 0x70) * 4.484858558857309e+23,0);
      FUN_1401cdb00(param_1 + 1,local_100 + 8,local_100 + 0xc,uVar7);
      FUN_1401cdb00(param_1 + 0x22,local_100,local_100 + 4,uVar7);
    }
  }
  return;
}



/* 1401eba10  FUN_1401eba10  size=143 */

/* [analysis] engine; 143 bytes, 37 instrs, 3 branches; callers: 12, callees: 1 */

double FUN_1401eba10(undefined8 *param_1,double param_2)

{
  double *pdVar1;
  double dVar2;
  double *pdVar3;
  double dVar4;
  
  if (*(int *)(param_1 + 1) < 1) {
    return 0.0;
  }
  pdVar1 = (double *)*param_1;
  dVar2 = 0.0;
  for (pdVar3 = pdVar1 + ((longlong)*(int *)(param_1 + 1) + -1) * 3; pdVar1 <= pdVar3;
      pdVar3 = pdVar3 + -3) {
    dVar4 = (double)FUN_1405ea080(param_2 * pdVar3[2] + pdVar3[1]);
    dVar2 = dVar2 + dVar4 * *pdVar3;
  }
  return dVar2;
}



/* 1401ebab0  FUN_1401ebab0  size=176 */

/* [analysis] engine; 176 bytes, 47 instrs, 3 branches; callers: 6, callees: 2 */

void FUN_1401ebab0(undefined8 *param_1,double param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  if (0 < *(int *)(param_1 + 1)) {
    pdVar1 = (double *)*param_1;
    for (pdVar2 = pdVar1 + ((longlong)*(int *)(param_1 + 1) + -1) * 3; pdVar1 <= pdVar2;
        pdVar2 = pdVar2 + -3) {
      dVar4 = param_2 * pdVar2[2] + pdVar2[1];
      dVar3 = (double)FUN_1405ed8d0(dVar4);
      *param_3 = dVar3 * *pdVar2 + *param_3;
      dVar4 = (double)FUN_1405ea080(dVar4);
      *param_4 = dVar4 * *pdVar2 + *param_4;
    }
  }
  return;
}



/* 1401ebb70  FUN_1401ebb70  size=272 */

/* [analysis] engine; 272 bytes, 84 instrs, 20 branches; callers: 2, callees: 1 */

undefined8 FUN_1401ebb70(longlong *param_1,undefined8 param_2,ulonglong *param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  plVar1 = (longlong *)*param_1;
  uVar2 = plVar1[1];
  uVar3 = plVar1[3];
  bVar5 = 0x7fffffffffffffff < uVar2;
  bVar6 = 0x7fffffffffffffff < uVar3;
  bVar7 = bVar6;
  if ((bVar6 == bVar5) && (bVar7 = uVar3 < uVar2, uVar3 == uVar2)) {
    bVar7 = (ulonglong)plVar1[4] <= (ulonglong)plVar1[2];
  }
  if (bVar7) {
LAB_1401ebc5b:
    (**(code **)(*plVar1 + 0x10))(plVar1,param_2);
  }
  else {
    uVar4 = *param_3;
    bVar7 = 0x7fffffffffffffff < uVar4;
    bVar8 = bVar5;
    if ((bVar5 == bVar7) && (bVar8 = uVar2 < uVar4, uVar2 == uVar4)) {
      bVar8 = (ulonglong)plVar1[2] <= param_3[1];
    }
    if (bVar8) {
      bVar8 = bVar7;
      if ((bVar7 == bVar6) && (bVar8 = uVar4 < uVar3, uVar4 == uVar3)) {
        bVar8 = param_3[1] <= (ulonglong)plVar1[4];
      }
      if (bVar8) goto LAB_1401ebc5b;
    }
    if ((bVar7 == bVar5) && (bVar7 = uVar4 < uVar2, uVar4 == uVar2)) {
      bVar7 = param_3[1] < (ulonglong)plVar1[2];
    }
    if (bVar7) {
      FUN_1401cf080(param_1 + 1,param_2);
    }
    else {
      FUN_1401cf080(param_1 + 0x22,param_2);
    }
  }
  return param_2;
}



/* 1401ebc90  FUN_1401ebc90  size=575 */

/* [analysis] engine; 575 bytes, 154 instrs, 25 branches; callers: 7, callees: 2 */

void FUN_1401ebc90(longlong *param_1,ulonglong *param_2,longlong *param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 local_38 [24];
  undefined1 local_20 [24];
  
  plVar1 = (longlong *)*param_1;
  uVar2 = plVar1[1];
  uVar3 = plVar1[3];
  bVar9 = 0x7fffffffffffffff < uVar2;
  bVar10 = 0x7fffffffffffffff < uVar3;
  bVar8 = bVar10;
  if ((bVar10 == bVar9) && (bVar8 = uVar3 < uVar2, uVar3 == uVar2)) {
    bVar8 = (ulonglong)plVar1[4] <= (ulonglong)plVar1[2];
  }
  if (bVar8) {
LAB_1401ebe48:
    if ((param_1[100] != *param_2) || (param_1[0x65] != param_2[1])) {
      uVar5 = *(undefined4 *)((longlong)param_2 + 4);
      uVar2 = param_2[1];
      uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
      *(int *)(param_1 + 100) = (int)*param_2;
      *(undefined4 *)((longlong)param_1 + 0x324) = uVar5;
      *(int *)(param_1 + 0x65) = (int)uVar2;
      *(undefined4 *)((longlong)param_1 + 0x32c) = uVar6;
      (**(code **)(*plVar1 + 0x10))(plVar1,local_38,param_2);
      (**(code **)(*(longlong *)*param_1 + 0x18))((longlong *)*param_1,local_20,param_2);
      FUN_1401cdb00(param_3,local_20,local_38,*(double *)(*param_1 + 0x70) * 4.484858558857309e+23,
                    param_2);
    }
  }
  else {
    uVar4 = *param_2;
    bVar8 = 0x7fffffffffffffff < uVar4;
    if ((bVar9 == bVar8) && (bVar9 = uVar2 < uVar4, uVar2 == uVar4)) {
      bVar9 = (ulonglong)plVar1[2] <= param_2[1];
    }
    if (bVar9) {
      if ((bVar8 == bVar10) && (bVar8 = uVar4 < uVar3, uVar4 == uVar3)) {
        bVar8 = param_2[1] <= (ulonglong)plVar1[4];
      }
      if (bVar8) goto LAB_1401ebe48;
    }
    uVar2 = plVar1[1];
    bVar9 = 0x7fffffffffffffff < uVar4;
    bVar10 = bVar9;
    if ((bVar9 == 0x7fffffffffffffff < uVar2) && (bVar10 = uVar4 < uVar2, uVar4 == uVar2)) {
      bVar10 = param_2[1] < (ulonglong)plVar1[2];
    }
    if (bVar10) {
      lVar7 = param_1[2];
      *param_3 = param_1[1];
      param_3[1] = lVar7;
      param_3[2] = param_1[3];
      param_3[3] = param_1[4];
      param_3[4] = param_1[5];
      param_3[5] = param_1[6];
      param_3[6] = param_1[7];
      param_3[7] = param_1[8];
      param_3[8] = param_1[9];
      param_3[9] = param_1[0xb];
      lVar7 = param_1[0xf];
      param_3[0xd] = param_1[0xe];
      param_3[0xe] = lVar7;
      lVar7 = param_1[0x11];
      param_3[0xf] = param_1[0x10];
      param_3[0x10] = lVar7;
      lVar7 = param_1[0x13];
      param_3[0x11] = param_1[0x12];
      param_3[0x12] = lVar7;
      lVar7 = param_1[0x15];
      param_3[0x13] = param_1[0x14];
      param_3[0x14] = lVar7;
      param_3[0x15] = param_1[0x16];
    }
    else {
      uVar2 = plVar1[3];
      if (0x7fffffffffffffff < uVar2 == bVar9) {
        bVar9 = uVar2 < uVar4;
        if (uVar2 == uVar4) {
          bVar9 = (ulonglong)plVar1[4] < param_2[1];
        }
      }
      else {
        bVar9 = 0x7fffffffffffffff < uVar2;
      }
      if (bVar9) {
        FUN_1401d0100(param_3,param_1 + 0x22);
      }
    }
  }
  return;
}



/* 1401ebee0  FUN_1401ebee0  size=272 */

/* [analysis] engine; 272 bytes, 84 instrs, 20 branches; callers: 2, callees: 1 */

undefined8 FUN_1401ebee0(longlong *param_1,undefined8 param_2,ulonglong *param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  plVar1 = (longlong *)*param_1;
  uVar2 = plVar1[1];
  uVar3 = plVar1[3];
  bVar5 = 0x7fffffffffffffff < uVar2;
  bVar6 = 0x7fffffffffffffff < uVar3;
  bVar7 = bVar6;
  if ((bVar6 == bVar5) && (bVar7 = uVar3 < uVar2, uVar3 == uVar2)) {
    bVar7 = (ulonglong)plVar1[4] <= (ulonglong)plVar1[2];
  }
  if (bVar7) {
LAB_1401ebfcb:
    (**(code **)(*plVar1 + 0x18))(plVar1,param_2);
  }
  else {
    uVar4 = *param_3;
    bVar7 = 0x7fffffffffffffff < uVar4;
    bVar8 = bVar5;
    if ((bVar5 == bVar7) && (bVar8 = uVar2 < uVar4, uVar2 == uVar4)) {
      bVar8 = (ulonglong)plVar1[2] <= param_3[1];
    }
    if (bVar8) {
      bVar8 = bVar7;
      if ((bVar7 == bVar6) && (bVar8 = uVar4 < uVar3, uVar4 == uVar3)) {
        bVar8 = param_3[1] <= (ulonglong)plVar1[4];
      }
      if (bVar8) goto LAB_1401ebfcb;
    }
    if ((bVar7 == bVar5) && (bVar7 = uVar4 < uVar2, uVar4 == uVar2)) {
      bVar7 = param_3[1] < (ulonglong)plVar1[2];
    }
    if (bVar7) {
      FUN_1401ceab0(param_1 + 1,param_2);
    }
    else {
      FUN_1401ceab0(param_1 + 0x22,param_2);
    }
  }
  return param_2;
}



/* 1401ec110  FUN_1401ec110  size=195 */

/* [analysis] engine; 195 bytes, 55 instrs, 9 branches; text: "Analytical orbit model "%s" is not
   initialized - check ephemerides fil..."; callers: 0, callees: 2 */

undefined * FUN_1401ec110(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t _Size;
  int iVar3;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar4;
  int iVar5;
  
  uVar1 = param_2[3];
  puVar4 = &DAT_140855e50;
  sVar2 = param_2[2];
  iVar5 = 0;
  while( true ) {
    _Buf2 = param_2;
    if (0xf < uVar1) {
      _Buf2 = (undefined8 *)*param_2;
    }
    _Size = puVar4[2];
    _Buf1 = puVar4;
    if (0xf < (ulonglong)puVar4[3]) {
      _Buf1 = (undefined8 *)*puVar4;
    }
    if ((_Size == sVar2) && ((_Size == 0 || (iVar3 = memcmp(_Buf1,_Buf2,_Size), iVar3 == 0))))
    break;
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 0x71;
    if (0x140862087 < (longlong)puVar4) {
      return (undefined *)0x0;
    }
  }
  if ((&DAT_140855e91)[(longlong)iVar5 * 0x388] != '\0') {
    return &DAT_140855b10 + (longlong)iVar5 * 0x388;
  }
  if (0xf < uVar1) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14029dca0("Analytical orbit model \"%s\" is not initialized - check ephemerides files!\n",
                param_2);
  return (undefined *)0x0;
}



/* 1401ec1e0  FUN_1401ec1e0  size=172 */

/* [analysis] engine; 172 bytes, 30 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_1401ec1e0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x218) = *param_2;
  *(undefined8 *)(param_1 + 0x220) = uVar1;
  *(undefined8 *)(param_1 + 0x228) = param_2[2];
  *(undefined8 *)(param_1 + 0x230) = param_2[3];
  *(undefined8 *)(param_1 + 0x238) = param_2[4];
  *(undefined8 *)(param_1 + 0x240) = param_2[5];
  *(undefined8 *)(param_1 + 0x248) = param_2[6];
  *(undefined8 *)(param_1 + 0x250) = param_2[7];
  *(undefined8 *)(param_1 + 600) = param_2[8];
  *(undefined8 *)(param_1 + 0x260) = param_2[10];
  uVar1 = param_2[0xe];
  *(undefined8 *)(param_1 + 0x280) = param_2[0xd];
  *(undefined8 *)(param_1 + 0x288) = uVar1;
  uVar1 = param_2[0x10];
  *(undefined8 *)(param_1 + 0x290) = param_2[0xf];
  *(undefined8 *)(param_1 + 0x298) = uVar1;
  uVar1 = param_2[0x12];
  *(undefined8 *)(param_1 + 0x2a0) = param_2[0x11];
  *(undefined8 *)(param_1 + 0x2a8) = uVar1;
  uVar1 = param_2[0x14];
  *(undefined8 *)(param_1 + 0x2b0) = param_2[0x13];
  *(undefined8 *)(param_1 + 0x2b8) = uVar1;
  *(undefined8 *)(param_1 + 0x2c0) = param_2[0x15];
  *(undefined1 *)(param_1 + 0x330) = 1;
  return;
}



/* 1401ec2a0  FUN_1401ec2a0  size=317 */

/* [analysis] engine; 317 bytes, 71 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_1401ec2a0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 local_38 [24];
  undefined1 local_20 [24];
  
  if ((char)param_1[0x66] == '\0') {
    plVar1 = (longlong *)*param_1;
    if (plVar1 == (longlong *)0x0) {
      return;
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,local_38,&DAT_140855480);
    (**(code **)(*(longlong *)*param_1 + 0x18))((longlong *)*param_1,local_20,&DAT_140855480);
    FUN_1401cdb00(param_1 + 0x43,local_20,local_38,
                  *(double *)(*param_1 + 0x70) * 4.484858558857309e+23,&DAT_140855480);
    *(undefined1 *)(param_1 + 0x66) = 1;
  }
  param_1[100] = 0;
  param_1[0x65] = 0;
  lVar2 = param_1[0x44];
  *param_2 = param_1[0x43];
  param_2[1] = lVar2;
  param_2[2] = param_1[0x45];
  param_2[3] = param_1[0x46];
  param_2[4] = param_1[0x47];
  param_2[5] = param_1[0x48];
  param_2[6] = param_1[0x49];
  param_2[7] = param_1[0x4a];
  param_2[8] = param_1[0x4b];
  param_2[9] = param_1[0x4d];
  lVar2 = param_1[0x51];
  param_2[0xd] = param_1[0x50];
  param_2[0xe] = lVar2;
  lVar2 = param_1[0x53];
  param_2[0xf] = param_1[0x52];
  param_2[0x10] = lVar2;
  lVar2 = param_1[0x55];
  param_2[0x11] = param_1[0x54];
  param_2[0x12] = lVar2;
  lVar2 = param_1[0x57];
  param_2[0x13] = param_1[0x56];
  param_2[0x14] = lVar2;
  param_2[0x15] = param_1[0x58];
  return;
}



/* 1401ec3f0  FUN_1401ec3f0  size=952 */

/* [analysis] engine; 952 bytes, 206 instrs, 6 branches; callers: 6, callees: 4 */

void FUN_1401ec3f0(undefined8 param_1,double *param_2,double *param_3,longlong param_4,
                  double *param_5,double *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar5 = (double)FUN_1405eb340(*(undefined8 *)(param_4 + 8),0x401921fb54442d18);
  dVar12 = *(double *)(param_4 + 0x10);
  dVar10 = *(double *)(param_4 + 0x18);
  dVar6 = (double)FUN_1405ed8d0();
  dVar7 = (double)FUN_1405ea080(dVar5);
  iVar4 = 0;
  dVar6 = (dVar5 - dVar6 * dVar12) + dVar7 * dVar10;
  do {
    dVar7 = (double)FUN_1405ea080(dVar6);
    dVar8 = (double)FUN_1405ed8d0(dVar6);
    dVar7 = ((dVar8 * dVar12 + (dVar5 - dVar6)) - dVar7 * dVar10) /
            ((1.0 - dVar7 * dVar12) - dVar8 * dVar10);
    dVar6 = dVar6 + dVar7;
    if (ABS(dVar7) <= 1e-14) break;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  dVar5 = (double)FUN_1405ea080(dVar6);
  dVar6 = (double)FUN_1405ed8d0(dVar6);
  dVar7 = (1.0 - dVar12 * dVar12) - dVar10 * dVar10;
  if (dVar7 < 0.0) {
    dVar7 = (double)FUN_14014eb10();
  }
  else {
    dVar7 = SQRT(dVar7);
  }
  dVar8 = *param_2;
  dVar1 = *(double *)(param_4 + 0x28);
  dVar3 = *(double *)(param_4 + 0x20) * *(double *)(param_4 + 0x20);
  dVar13 = 1.0 / (dVar7 + 1.0);
  dVar9 = (dVar5 * dVar10 - dVar6 * dVar12) * dVar13;
  dVar7 = dVar1 * dVar1;
  dVar2 = 1.0 - dVar3;
  dVar11 = ((dVar6 - dVar10) + dVar9 * dVar12) * dVar8;
  dVar12 = ((dVar5 - dVar12) - dVar9 * dVar10) * dVar8;
  dVar10 = dVar2 - dVar7;
  if (dVar10 < 0.0) {
    dVar10 = (double)FUN_14014eb10(dVar10);
  }
  else {
    dVar10 = SQRT(dVar10);
  }
  dVar9 = *param_3;
  dVar2 = dVar2 - dVar3;
  dVar1 = (dVar1 + dVar1) * *(double *)(param_4 + 0x20);
  dVar7 = (1.0 - dVar7) - dVar7;
  *param_5 = dVar1 * dVar11 + dVar12 * dVar7;
  param_5[1] = (dVar11 * *(double *)(param_4 + 0x20) - dVar12 * *(double *)(param_4 + 0x28)) *
               (dVar10 + dVar10);
  param_5[2] = -dVar12 * dVar1 - dVar2 * dVar11;
  dVar12 = -*(double *)(param_4 + 0x10) * dVar5 - *(double *)(param_4 + 0x18) * dVar6;
  dVar13 = dVar12 * dVar13;
  dVar8 = (dVar8 * dVar9) / (dVar12 + 1.0);
  dVar11 = (dVar13 * *(double *)(param_4 + 0x18) + dVar6) * dVar8;
  dVar8 = (dVar13 * *(double *)(param_4 + 0x10) + dVar5) * dVar8;
  *param_6 = dVar8 * dVar1 - dVar11 * dVar7;
  dVar12 = *(double *)(param_4 + 0x20);
  dVar6 = *(double *)(param_4 + 0x28);
  param_6[2] = dVar11 * dVar1 - dVar8 * dVar2;
  param_6[1] = (dVar8 * dVar12 + dVar11 * dVar6) * (dVar10 + dVar10);
  return;
}



/* 1401ec7b0  FUN_1401ec7b0  size=1545 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1545 bytes, 340 instrs, 49 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; text: "Analytical rotation
   model "%s" is not initialized - check ephemerides ..."; callers: 3, callees: 10 */

longlong * FUN_1401ec7b0(longlong *param_1,ushort *param_2,undefined8 param_3)

{
  size_t sVar1;
  size_t _Size;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 *******pppppppuVar11;
  ushort *puVar12;
  ulonglong uVar13;
  undefined1 auStackY_c8 [32];
  undefined8 *******local_68 [2];
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  sVar1 = *(size_t *)(param_2 + 8);
  uVar13 = *(ulonglong *)(param_2 + 0xc);
  puVar12 = param_2;
  if (0xf < uVar13) {
    puVar12 = *(ushort **)param_2;
  }
  if (sVar1 != 3) {
LAB_1401eccfa:
    iVar9 = 0;
    lVar7 = 0;
    plVar8 = param_1 + 0x1b;
    while( true ) {
      puVar12 = param_2;
      if (0xf < uVar13) {
        puVar12 = *(ushort **)param_2;
      }
      _Size = plVar8[2];
      plVar10 = plVar8;
      if (0xf < (ulonglong)plVar8[3]) {
        plVar10 = (longlong *)*plVar8;
      }
      if ((_Size == sVar1) && ((_Size == 0 || (iVar4 = memcmp(plVar10,puVar12,_Size), iVar4 == 0))))
      break;
      iVar9 = iVar9 + 1;
      lVar7 = lVar7 + 1;
      plVar8 = plVar8 + 0x26;
      if (0 < lVar7) {
        return (longlong *)0x0;
      }
    }
    if (*(char *)((longlong)iVar9 * 0x130 + 0x139 + (longlong)param_1) != '\0') {
      return param_1 + (longlong)iVar9 * 0x26 + 2;
    }
    if (0xf < uVar13) {
      param_2 = *(ushort **)param_2;
    }
    FUN_14029dca0("Analytical rotation model \"%s\" is not initialized - check ephemerides files!\n"
                  ,param_2);
    return (longlong *)0x0;
  }
  iVar9 = *puVar12 - 0x4149;
  if (iVar9 == 0) {
    iVar9 = (byte)puVar12[1] - 0x55;
  }
  if (iVar9 != 0) goto LAB_1401eccfa;
  FUN_140435430(local_68,param_3,0x2f);
  for (plVar8 = (longlong *)*param_1; plVar8 != (longlong *)0x0; plVar8 = (longlong *)plVar8[0x17])
  {
    plVar10 = plVar8 + 0x21;
    pppppppuVar11 = local_68;
    if (7 < local_50) {
      pppppppuVar11 = local_68[0];
    }
    if (7 < (ulonglong)plVar8[0x24]) {
      plVar10 = (longlong *)*plVar10;
    }
    if ((plVar8[0x23] == local_58) &&
       ((plVar8[0x23] == 0 || (iVar9 = FUN_14001eda0(plVar10,pppppppuVar11), iVar9 == 0))))
    goto LAB_1401eccb0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbd30);
  lVar7 = DAT_1407fbcf8;
  if (DAT_1407fbcf8 == 0) {
    puVar5 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
    uVar13 = DAT_1407fbd08;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar13;
      uVar6 = SUB168(ZEXT816(0x140) * auVar2,0);
      if (SUB168(ZEXT816(0x140) * auVar2,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
      puVar5[1] = lVar7;
      if (lVar7 != 0) {
        *puVar5 = DAT_1407fbcf0;
        uVar13 = 0;
        DAT_1407fbcf0 = puVar5;
        if (DAT_1407fbd08 != 0) {
          lVar7 = 0;
          plVar8 = puVar5 + 1;
          do {
            *(longlong *)(*plVar8 + 0x130 + lVar7) = DAT_1407fbcf8;
            *(undefined8 **)(DAT_1407fbcf0[1] + 0x138 + lVar7) = DAT_1407fbcf0;
            plVar8 = DAT_1407fbcf0 + 1;
            DAT_1407fbcf8 = *plVar8 + lVar7;
            uVar13 = uVar13 + 1;
            lVar7 = lVar7 + 0x140;
          } while (uVar13 < DAT_1407fbd08);
        }
        _DAT_1407fbd10 = _DAT_1407fbd10 + DAT_1407fbd08;
        _DAT_1407fbd20 = _DAT_1407fbd20 + DAT_1407fbd00 * DAT_1407fbd08;
        lVar7 = DAT_1407fbcf8;
        goto LAB_1401ecab5;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbd30);
LAB_1401ec9b6:
    plVar8 = (longlong *)0x0;
  }
  else {
LAB_1401ecab5:
    DAT_1407fbcf8 = *(longlong *)(lVar7 + 0x130);
    _DAT_1407fbd18 = _DAT_1407fbd18 + 1;
    _DAT_1407fbd28 = _DAT_1407fbd28 + DAT_1407fbd00;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbd30);
    if (lVar7 == 0) goto LAB_1401ec9b6;
    plVar8 = (longlong *)FUN_1400305a0(lVar7);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbcc0);
  puVar5 = DAT_1407fbc88;
  if (DAT_1407fbc88 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
    uVar13 = DAT_1407fbc98;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar13;
      uVar6 = SUB168(ZEXT816(0x478) * auVar3,0);
      if (SUB168(ZEXT816(0x478) * auVar3,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
      puVar5[1] = lVar7;
      if (lVar7 != 0) {
        *puVar5 = DAT_1407fbc80;
        uVar13 = 0;
        DAT_1407fbc80 = puVar5;
        if (DAT_1407fbc98 != 0) {
          lVar7 = 0;
          plVar10 = puVar5 + 1;
          do {
            *(undefined8 **)(*plVar10 + 0x468 + lVar7) = DAT_1407fbc88;
            *(undefined8 **)(DAT_1407fbc80[1] + 0x470 + lVar7) = DAT_1407fbc80;
            plVar10 = DAT_1407fbc80 + 1;
            DAT_1407fbc88 = (undefined8 *)(*plVar10 + lVar7);
            uVar13 = uVar13 + 1;
            lVar7 = lVar7 + 0x478;
          } while (uVar13 < DAT_1407fbc98);
        }
        _DAT_1407fbca0 = _DAT_1407fbca0 + DAT_1407fbc98;
        _DAT_1407fbcb0 = _DAT_1407fbcb0 + DAT_1407fbc90 * DAT_1407fbc98;
        puVar5 = DAT_1407fbc88;
        goto LAB_1401ecb59;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbcc0);
  }
  else {
LAB_1401ecb59:
    DAT_1407fbc88 = (undefined8 *)puVar5[0x8d];
    _DAT_1407fbca8 = _DAT_1407fbca8 + 1;
    _DAT_1407fbcb8 = _DAT_1407fbcb8 + DAT_1407fbc90;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbcc0);
    if (puVar5 != (undefined8 *)0x0) {
                    /* inlined constructor or destructor (approx location) for seiAnalyticalRotation
                        */
      *puVar5 = &seiAnalyticalRotation::vftable;
      *(undefined4 *)(puVar5 + 1) = 0;
      uVar6 = CONCAT44(DAT_140855498._4_4_,(undefined4)DAT_140855498);
      *(ulonglong *)((longlong)puVar5 + 0xc) =
           CONCAT44(DAT_140855490._4_4_,(undefined4)DAT_140855490);
      *(undefined8 *)((longlong)puVar5 + 0x14) = uVar6;
      uVar6 = CONCAT44(DAT_140855498._4_4_,(undefined4)DAT_140855498);
      *(ulonglong *)((longlong)puVar5 + 0x1c) =
           CONCAT44(DAT_140855490._4_4_,(undefined4)DAT_140855490);
      *(undefined8 *)((longlong)puVar5 + 0x24) = uVar6;
      *(undefined1 *)((longlong)puVar5 + 0x2c) = 1;
                    /* inlined constructor or destructor (approx location) for seRotationIAU */
      *puVar5 = &seRotationIAU::vftable;
      puVar5[6] = 0x2568590000;
      puVar5[7] = 0;
      puVar5[0x88] = 0;
      puVar5[0x89] = 0;
      puVar5[0x8a] = 0;
      puVar5[0x8b] = 0;
      puVar5[0x8c] = 0;
      puVar5[8] = 0;
      puVar5[10] = 0x400921fb54442d18;
      puVar5[0xc] = 0;
      puVar5[0xb] = 0;
      puVar5[9] = 0;
      puVar5[0xe] = 0;
      puVar5[0xd] = 0;
      *(undefined4 *)(puVar5 + 0xf) = 0;
    }
  }
  FUN_1401ed4c0(plVar8,&DAT_14068952c);
  *(undefined1 *)(plVar8 + 0x25) = 1;
  if (*param_1 == 0) {
    *param_1 = (longlong)plVar8;
  }
  else {
    *(longlong **)(param_1[1] + 0xb8) = plVar8;
  }
  param_1[1] = (longlong)plVar8;
LAB_1401eccb0:
  if (7 < local_50) {
    if ((0xfff < local_50 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return plVar8;
}



/* 1401ecdc0  FUN_1401ecdc0  size=314 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 314 bytes, 62 instrs, 4 branches; api: FUN_14014aa00; text: "Moon"; callers:
   0, callees: 6 */

void FUN_1401ecdc0(void)

{
  undefined8 ****ppppuVar1;
  undefined1 auStackY_98 [32];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined8 ****local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_140440660(local_48,DAT_140855540);
    FUN_140440660(local_58,DAT_140855548 - 1.1574074074074073e-05);
    FUN_1401e5c90(&DAT_1408554a0,local_38);
    ppppuVar1 = local_38;
    if (0xf < local_20) {
      ppppuVar1 = local_38[0];
    }
    FUN_1401ed4c0(&DAT_140861d60,ppppuVar1);
    FUN_1401ed370(&DAT_140861d60);
    DAT_140861e89 = DAT_140855b09;
    _DAT_140861e20 = 0;
    if (0xf < local_20) {
      if (0xfff < local_20 + 1) {
        if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1401ecf40  FUN_1401ecf40  size=33 */

/* [analysis] engine; 33 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

double FUN_1401ecf40(undefined8 *param_1)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)(*(longlong *)*param_1 + 0x28))();
  return 360.0 / dVar1;
}



/* 1401ecf70  FUN_1401ecf70  size=188 */

/* [analysis] engine; 188 bytes, 52 instrs, 4 branches; callers: 3, callees: 1 */

double FUN_1401ecf70(longlong *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  bool bVar5;
  double dVar6;
  
  plVar1 = (longlong *)*param_1;
  cVar4 = FUN_1400304e0(plVar1);
  if (cVar4 != '\0') {
    dVar6 = (double)(**(code **)(*plVar1 + 0x20))(plVar1,param_2);
    return 360.0 / dVar6;
  }
  uVar2 = *param_2;
  uVar3 = *(ulonglong *)((longlong)plVar1 + 0xc);
  bVar5 = 0x7fffffffffffffff < uVar2;
  if ((bVar5 == 0x7fffffffffffffff < uVar3) && (bVar5 = uVar2 < uVar3, uVar2 == uVar3)) {
    bVar5 = param_2[1] < *(ulonglong *)((longlong)plVar1 + 0x14);
  }
  if (bVar5) {
    return 360.0 / (double)param_1[0x15];
  }
  return 360.0 / (double)param_1[0x16];
}



/* 1401ed040  FUN_1401ed040  size=531 */

/* [analysis] engine; 531 bytes, 130 instrs, 12 branches; callers: 1, callees: 2 */

double FUN_1401ed040(longlong *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  double dVar9;
  double dVar10;
  
  plVar1 = (longlong *)*param_1;
  cVar3 = FUN_1400304e0(plVar1);
  if (cVar3 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001401ed07c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    dVar9 = (double)(**(code **)(*plVar1 + 0x18))(plVar1,param_2);
    return dVar9;
  }
  uVar4 = *param_2;
  uVar7 = *(ulonglong *)((longlong)plVar1 + 0xc);
  bVar8 = 0x7fffffffffffffff < uVar4;
  if ((bVar8 == 0x7fffffffffffffff < uVar7) && (bVar8 = uVar4 < uVar7, uVar4 == uVar7)) {
    bVar8 = param_2[1] < *(ulonglong *)((longlong)plVar1 + 0x14);
  }
  uVar2 = param_2[1];
  if (bVar8) {
    uVar5 = uVar2 - *(longlong *)((longlong)plVar1 + 0x14);
    uVar6 = (uVar4 - uVar7) - 1;
    if (uVar5 <= uVar2) {
      uVar6 = uVar4 - uVar7;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    dVar9 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      dVar9 = -dVar9;
    }
    dVar9 = (dVar9 * (double)param_1[0x15]) / 360.0;
    dVar10 = (double)FUN_1405eb1f0(dVar9);
    dVar9 = (dVar9 - dVar10) * 6.283185307179586 + (double)param_1[0x13];
  }
  else {
    uVar4 = uVar4 - *(longlong *)((longlong)plVar1 + 0x1c);
    uVar6 = uVar2 - *(longlong *)((longlong)plVar1 + 0x24);
    uVar7 = uVar4 - 1;
    if (uVar6 <= uVar2) {
      uVar7 = uVar4;
    }
    uVar4 = uVar7;
    if (0x7fffffffffffffff < uVar7) {
      uVar6 = -uVar6;
      uVar4 = ~uVar7;
      if (uVar6 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    dVar9 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar7) {
      dVar9 = -dVar9;
    }
    dVar9 = (dVar9 * (double)param_1[0x16]) / 360.0;
    dVar10 = (double)FUN_1405eb1f0(dVar9);
    dVar9 = (dVar9 - dVar10) * 6.283185307179586 + (double)param_1[0x14];
  }
  return dVar9;
}



/* 1401ed260  FUN_1401ed260  size=231 */

/* [analysis] engine; 231 bytes, 63 instrs, 6 branches; callers: 0, callees: 1 */

longlong * FUN_1401ed260(longlong *param_1,longlong *param_2,ulonglong *param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  plVar1 = (longlong *)*param_1;
  cVar5 = FUN_1400304e0(plVar1,param_3);
  if (cVar5 == '\0') {
    uVar2 = *param_3;
    uVar3 = *(ulonglong *)((longlong)plVar1 + 0xc);
    bVar6 = 0x7fffffffffffffff < uVar2;
    if ((bVar6 == 0x7fffffffffffffff < uVar3) && (bVar6 = uVar2 < uVar3, uVar2 == uVar3)) {
      bVar6 = param_3[1] < *(ulonglong *)((longlong)plVar1 + 0x14);
    }
    if (bVar6) {
      lVar4 = param_1[2];
      *param_2 = param_1[1];
      param_2[1] = lVar4;
      lVar4 = param_1[4];
      param_2[2] = param_1[3];
      param_2[3] = lVar4;
      lVar4 = param_1[6];
      param_2[4] = param_1[5];
      param_2[5] = lVar4;
      lVar4 = param_1[8];
      param_2[6] = param_1[7];
      param_2[7] = lVar4;
      uVar7 = (undefined4)param_1[9];
      uVar8 = (undefined4)((ulonglong)param_1[9] >> 0x20);
    }
    else {
      lVar4 = param_1[0xb];
      *param_2 = param_1[10];
      param_2[1] = lVar4;
      lVar4 = param_1[0xd];
      param_2[2] = param_1[0xc];
      param_2[3] = lVar4;
      lVar4 = param_1[0xf];
      param_2[4] = param_1[0xe];
      param_2[5] = lVar4;
      lVar4 = param_1[0x11];
      param_2[6] = param_1[0x10];
      param_2[7] = lVar4;
      uVar7 = (undefined4)param_1[0x12];
      uVar8 = (undefined4)((ulonglong)param_1[0x12] >> 0x20);
    }
    param_2[8] = CONCAT44(uVar8,uVar7);
  }
  else {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_2,param_3);
  }
  return param_2;
}



/* 1401ed370  FUN_1401ed370  size=318 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 318 bytes, 79 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_1401ed370(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  bool bVar8;
  undefined1 auStack_88 [32];
  undefined1 local_68 [80];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_88;
  plVar1 = (longlong *)*param_1;
  uVar2 = *(ulonglong *)((longlong)plVar1 + 0xc);
  uVar3 = *(ulonglong *)((longlong)plVar1 + 0x1c);
  bVar8 = 0x7fffffffffffffff < uVar2;
  if ((bVar8 == 0x7fffffffffffffff < uVar3) && (bVar8 = uVar2 < uVar3, uVar2 == uVar3)) {
    bVar8 = *(ulonglong *)((longlong)plVar1 + 0x14) < *(ulonglong *)((longlong)plVar1 + 0x24);
  }
  if (bVar8) {
    plVar7 = (longlong *)(**(code **)(*plVar1 + 0x10))(plVar1,local_68,(longlong)plVar1 + 0xc);
    plVar1 = (longlong *)*param_1;
    lVar4 = plVar7[1];
    param_1[1] = *plVar7;
    param_1[2] = lVar4;
    lVar4 = plVar7[3];
    param_1[3] = plVar7[2];
    param_1[4] = lVar4;
    lVar4 = plVar7[5];
    param_1[5] = plVar7[4];
    param_1[6] = lVar4;
    uVar5 = *(undefined4 *)((longlong)plVar7 + 0x34);
    lVar4 = plVar7[7];
    uVar6 = *(undefined4 *)((longlong)plVar7 + 0x3c);
    *(int *)(param_1 + 7) = (int)plVar7[6];
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar5;
    *(int *)(param_1 + 8) = (int)lVar4;
    *(undefined4 *)((longlong)param_1 + 0x44) = uVar6;
    param_1[9] = plVar7[8];
    lVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,(longlong)plVar1 + 0xc);
    plVar1 = (longlong *)*param_1;
    param_1[0x13] = lVar4;
    lVar4 = (**(code **)(*plVar1 + 0x20))(plVar1,(longlong)plVar1 + 0xc);
    plVar1 = (longlong *)*param_1;
    param_1[0x15] = lVar4;
    plVar7 = (longlong *)(**(code **)(*plVar1 + 0x10))(plVar1,local_68,(longlong)plVar1 + 0x1c);
    plVar1 = (longlong *)*param_1;
    lVar4 = plVar7[1];
    param_1[10] = *plVar7;
    param_1[0xb] = lVar4;
    lVar4 = plVar7[3];
    param_1[0xc] = plVar7[2];
    param_1[0xd] = lVar4;
    lVar4 = plVar7[5];
    param_1[0xe] = plVar7[4];
    param_1[0xf] = lVar4;
    uVar5 = *(undefined4 *)((longlong)plVar7 + 0x34);
    lVar4 = plVar7[7];
    uVar6 = *(undefined4 *)((longlong)plVar7 + 0x3c);
    *(int *)(param_1 + 0x10) = (int)plVar7[6];
    *(undefined4 *)((longlong)param_1 + 0x84) = uVar5;
    *(int *)(param_1 + 0x11) = (int)lVar4;
    *(undefined4 *)((longlong)param_1 + 0x8c) = uVar6;
    param_1[0x12] = plVar7[8];
    lVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,(longlong)plVar1 + 0x1c);
    plVar1 = (longlong *)*param_1;
    param_1[0x14] = lVar4;
    lVar4 = (**(code **)(*plVar1 + 0x20))(plVar1,(longlong)plVar1 + 0x1c);
    param_1[0x16] = lVar4;
  }
  return;
}



/* 1401ed4c0  FUN_1401ed4c0  size=1308 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1308 bytes, 339 instrs, 34 branches; api: FUN_14014aa00; callers: 3, callees:
   8 */

void FUN_1401ed4c0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,longlong *param_6,longlong *param_7)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStackY_118 [32];
  ulonglong local_e0 [9];
  longlong lStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong local_80;
  longlong lStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_118;
  *param_1 = param_5;
  lVar2 = -1;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_4 + lVar3 * 2) != 0);
  FUN_140018ff0(param_1 + 0x21,param_4);
  local_e0[4] = 0;
  local_e0[5] = 0;
  local_e0[6] = 0;
  local_e0[7] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_3 + lVar3) != '\0');
  FUN_14001ae90(local_e0 + 4,param_3);
  FUN_1402542a0(local_e0,param_1 + 0x21);
  plVar1 = (longlong *)FUN_14001a5f0(local_e0,&DAT_140689300,1);
  local_e0[8] = *plVar1;
  lStack_98 = plVar1[1];
  local_90 = (undefined4)plVar1[2];
  uStack_8c = *(undefined4 *)((longlong)plVar1 + 0x14);
  uStack_88 = (undefined4)plVar1[3];
  uStack_84 = *(undefined4 *)((longlong)plVar1 + 0x1c);
  plVar1[2] = 0;
  plVar1[3] = 0xf;
  *(undefined1 *)plVar1 = 0;
  FUN_140019250(&local_80);
  FUN_14001b050(param_1 + 0x19,&local_80);
  if (0xf < CONCAT44(uStack_64,uStack_68)) {
    if (0xfff < CONCAT44(uStack_64,uStack_68) + 1) {
      if (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < CONCAT44(uStack_84,uStack_88)) {
    if (0xfff < CONCAT44(uStack_84,uStack_88) + 1) {
      if (0x1f < (local_e0[8] - *(longlong *)(local_e0[8] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_e0[3]) {
    if (0xfff < local_e0[3] + 1) {
      if (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_e0[2] = 0;
  local_e0[3] = 0xf;
  local_e0[0] = local_e0[0] & 0xffffffffffffff00;
  if (0xf < local_e0[7]) {
    if (0xfff < local_e0[7] + 1) {
      if (0x1f < (local_e0[4] - *(longlong *)(local_e0[4] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_1402542a0(local_60,param_1 + 0x21);
  local_e0[0] = 0;
  local_e0[1] = 0;
  local_e0[2] = 0;
  local_e0[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_2 + lVar2) != '\0');
  FUN_14001ae90(local_e0,param_2,lVar2);
  plVar1 = (longlong *)FUN_14001a5f0(local_e0,&DAT_140689308,2);
  local_80 = *plVar1;
  lStack_78 = plVar1[1];
  local_70 = (undefined4)plVar1[2];
  uStack_6c = *(undefined4 *)((longlong)plVar1 + 0x14);
  uStack_68 = (undefined4)plVar1[3];
  uStack_64 = *(undefined4 *)((longlong)plVar1 + 0x1c);
  plVar1[2] = 0;
  plVar1[3] = 0xf;
  *(undefined1 *)plVar1 = 0;
  FUN_140019250(local_e0 + 4,local_70,&local_80);
  plVar1 = (longlong *)FUN_14001a5f0(local_e0 + 4,&DAT_140689304);
  local_e0[8] = *plVar1;
  lStack_98 = plVar1[1];
  local_90 = (undefined4)plVar1[2];
  uStack_8c = *(undefined4 *)((longlong)plVar1 + 0x14);
  uStack_88 = (undefined4)plVar1[3];
  uStack_84 = *(undefined4 *)((longlong)plVar1 + 0x1c);
  plVar1[2] = 0;
  plVar1[3] = 0xf;
  *(undefined1 *)plVar1 = 0;
  FUN_14001b050(param_1 + 0x1d,local_e0 + 8);
  if (0xf < CONCAT44(uStack_84,uStack_88)) {
    if (0xfff < CONCAT44(uStack_84,uStack_88) + 1) {
      if (0x1f < (local_e0[8] - *(longlong *)(local_e0[8] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_e0[7]) {
    if (0xfff < local_e0[7] + 1) {
      if (0x1f < (local_e0[4] - *(longlong *)(local_e0[4] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_e0[6] = 0;
  local_e0[7] = 0xf;
  local_e0[4] = local_e0[4] & 0xffffffffffffff00;
  if (0xf < CONCAT44(uStack_64,uStack_68)) {
    if (0xfff < CONCAT44(uStack_64,uStack_68) + 1) {
      if (0x1f < (local_80 - *(longlong *)(local_80 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_e0[3]) {
    if (0xfff < local_e0[3] + 1) {
      if (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_e0[2] = 0;
  local_e0[3] = 0xf;
  local_e0[0] = local_e0[0] & 0xffffffffffffff00;
  if (0xf < local_48) {
    if (0xfff < local_48 + 1) {
      if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (((*param_6 != DAT_140855490) || (param_6[1] != DAT_140855498)) &&
     ((*param_7 != DAT_140855490 || (param_7[1] != DAT_140855498)))) {
    lVar2 = *param_1;
    lVar3 = param_6[1];
    *(longlong *)(lVar2 + 0xc) = *param_6;
    *(longlong *)(lVar2 + 0x14) = lVar3;
    lVar2 = *param_1;
    lVar3 = param_7[1];
    *(longlong *)(lVar2 + 0x1c) = *param_7;
    *(longlong *)(lVar2 + 0x24) = lVar3;
  }
  return;
}



/* 1401ed9f0  seOrbitTASS::vfunction4  size=278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitTASS::vfunction4(seOrbitTASS *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitTASS_vftable *psVar2;
  seOrbitTASS_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x19].vftablePtr != (seOrbitTASS_vftable *)*param_2) ||
     (this[0x1a].vftablePtr != (seOrbitTASS_vftable *)*puVar1)) {
    psVar2 = (seOrbitTASS_vftable *)param_2[1];
    this[0x19].vftablePtr = (seOrbitTASS_vftable *)*param_2;
    this[0x1a].vftablePtr = psVar2;
    uVar5 = *puVar1 - _DAT_140855478;
    uVar6 = (*param_2 - _DAT_140855470) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - _DAT_140855470;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401edc30(this,&local_res8);
  }
  psVar3 = this[0x20].vftablePtr;
  psVar2 = this[0x21].vftablePtr;
  *param_1 = this[0x1f].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401edb10  seOrbitTASS::vfunction3  size=278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 278 bytes, 65 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 * __thiscall
seOrbitTASS::vfunction3(seOrbitTASS *this,undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  seOrbitTASS_vftable *psVar2;
  seOrbitTASS_vftable *psVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  double local_res8;
  
  puVar1 = (ulonglong *)(param_2 + 1);
  if ((this[0x19].vftablePtr != (seOrbitTASS_vftable *)*param_2) ||
     (this[0x1a].vftablePtr != (seOrbitTASS_vftable *)*puVar1)) {
    psVar2 = (seOrbitTASS_vftable *)param_2[1];
    this[0x19].vftablePtr = (seOrbitTASS_vftable *)*param_2;
    this[0x1a].vftablePtr = psVar2;
    uVar5 = *puVar1 - _DAT_140855478;
    uVar6 = (*param_2 - _DAT_140855470) - 1;
    if (uVar5 <= *puVar1) {
      uVar6 = *param_2 - _DAT_140855470;
    }
    uVar4 = uVar6;
    if (0x7fffffffffffffff < uVar6) {
      uVar5 = -uVar5;
      uVar4 = ~uVar6;
      if (uVar5 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    local_res8 = (double)(uVar5 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar5 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar6) {
      local_res8 = -local_res8;
    }
    FUN_1401edc30(this,&local_res8);
  }
  psVar3 = this[0x1d].vftablePtr;
  psVar2 = this[0x1e].vftablePtr;
  *param_1 = this[0x1c].vftablePtr;
  param_1[1] = psVar3;
  param_1[2] = psVar2;
  return param_1;
}



/* 1401edc30  FUN_1401edc30  size=688 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 688 bytes, 140 instrs, 2 branches; callers: 2, callees: 4 */

void FUN_1401edc30(longlong param_1,double *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_res8;
  undefined8 local_res10;
  
  if (*(double *)(param_1 + 0xd8) != *param_2) {
    *(double *)(param_1 + 0xd8) = *param_2;
    _DAT_141a0bf70 = FUN_1401ee570(&PTR_vftable_1407ac3c0);
    _DAT_141a0bf78 = FUN_1401ee570(&PTR_vftable_1407ac4e0,param_2);
    _DAT_141a0bf80 = FUN_1401ee570(&PTR_vftable_1407ac600,param_2);
    _DAT_141a0bf88 = FUN_1401ee570(&PTR_vftable_1407ac720,param_2);
    _DAT_141a0bf90 = FUN_1401ee570(&PTR_vftable_1407ac840,param_2);
    _DAT_141a0bf98 = FUN_1401ee570(&PTR_vftable_1407ac960,param_2);
    _DAT_141a0bfa0 = FUN_1401ee570(&PTR_vftable_1407acba0,param_2);
  }
  FUN_1401edef0(param_1,param_2);
  local_res8 = *(double *)(param_1 + 0x98);
  local_res10 = FUN_14013eb40(*(double *)(param_1 + 0x70) / (local_res8 * local_res8));
  pdVar1 = (double *)(param_1 + 0xf8);
  pdVar2 = (double *)(param_1 + 0xe0);
  FUN_1401ec3f0(local_res10,&local_res10,&local_res8,param_1 + 0x98,pdVar2,pdVar1);
  dVar8 = *(double *)(param_1 + 0xe8) * 4.84813681109536e-06;
  dVar7 = *(double *)(param_1 + 0xf0) * 4.84813681109536e-06;
  dVar3 = *pdVar2 * 4.84813681109536e-06;
  *(double *)(param_1 + 0xe8) = dVar8;
  *(double *)(param_1 + 0xf0) = dVar7;
  *pdVar2 = dVar3;
  dVar5 = *(double *)(param_1 + 0x100) * 5.611269457286296e-11;
  dVar4 = *(double *)(param_1 + 0x108) * 5.611269457286296e-11;
  dVar6 = *pdVar1 * 5.611269457286296e-11;
  *(double *)(param_1 + 0x100) = dVar5;
  *(double *)(param_1 + 0x108) = dVar4;
  *pdVar1 = dVar6;
  *(double *)(param_1 + 0xe8) =
       dVar8 * *(double *)(param_1 + 0x48) + dVar3 * *(double *)(param_1 + 0x30) +
       dVar7 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0xf0) =
       dVar8 * *(double *)(param_1 + 0x50) + dVar3 * *(double *)(param_1 + 0x38) +
       dVar7 * *(double *)(param_1 + 0x68);
  *pdVar2 = dVar8 * *(double *)(param_1 + 0x40) + dVar3 * *(double *)(param_1 + 0x28) +
            dVar7 * *(double *)(param_1 + 0x58);
  *(double *)(param_1 + 0x100) =
       dVar5 * *(double *)(param_1 + 0x48) + dVar6 * *(double *)(param_1 + 0x30) +
       dVar4 * *(double *)(param_1 + 0x60);
  *(double *)(param_1 + 0x108) =
       dVar5 * *(double *)(param_1 + 0x50) + dVar6 * *(double *)(param_1 + 0x38) +
       dVar4 * *(double *)(param_1 + 0x68);
  *pdVar1 = dVar5 * *(double *)(param_1 + 0x40) + dVar6 * *(double *)(param_1 + 0x28) +
            dVar4 * *(double *)(param_1 + 0x58);
  return;
}



/* 1401edef0  FUN_1401edef0  size=1657 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1657 bytes, 361 instrs, 36 branches; callers: 1, callees: 2 */

void FUN_1401edef0(longlong param_1,double *param_2)

{
  double dVar1;
  char cVar2;
  double *pdVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  double *pdVar13;
  longlong lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  longlong local_res10;
  
  pdVar3 = *(double **)(param_1 + 0x80);
  pdVar13 = (double *)(param_1 + 0x98);
  *pdVar13 = *pdVar3;
  *(double *)(param_1 + 0xa0) = pdVar3[1];
  *(double *)(param_1 + 0xa8) = pdVar3[2];
  *(double *)(param_1 + 0xb0) = pdVar3[3];
  *(double *)(param_1 + 0xb8) = pdVar3[4];
  *(double *)(param_1 + 0xc0) = pdVar3[5];
  plVar4 = *(longlong **)(param_1 + 0x88);
  iVar6 = (int)plVar4[1] + -1;
  lVar8 = (longlong)iVar6;
  if (-1 < iVar6) {
    lVar11 = lVar8 * 0x18;
    do {
      lVar10 = *plVar4;
      dVar16 = 0.0;
      if (*(char *)(lVar10 + lVar11) != '\0') {
        dVar16 = (double)(int)*(char *)(lVar10 + lVar11) * _DAT_141a0bf70 + 0.0;
      }
      cVar2 = *(char *)(lVar10 + 1 + lVar11);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf78;
      }
      cVar2 = *(char *)(lVar10 + 2 + lVar11);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf80;
      }
      cVar2 = *(char *)(lVar10 + 3 + lVar11);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf88;
      }
      cVar2 = *(char *)(lVar10 + 4 + lVar11);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf90;
      }
      cVar2 = *(char *)(lVar10 + 5 + lVar11);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf98;
      }
      cVar2 = *(char *)(lVar10 + 6 + lVar11);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bfa0;
      }
      iVar6 = *(int *)(lVar10 + 0x10 + lVar11) + -1;
      lVar14 = (longlong)iVar6;
      if (-1 < iVar6) {
        dVar1 = *param_2;
        dVar17 = *pdVar13;
        lVar9 = lVar14 * 0x18;
        do {
          lVar12 = *(longlong *)(lVar10 + 8 + lVar11);
          dVar15 = (double)FUN_1405ea080(dVar1 * *(double *)(lVar9 + 0x10 + lVar12) +
                                         *(double *)(lVar9 + 8 + lVar12) + dVar16);
          pdVar3 = (double *)(lVar9 + lVar12);
          lVar9 = lVar9 + -0x18;
          lVar14 = lVar14 + -1;
          dVar17 = dVar17 + dVar15 * *pdVar3;
          *pdVar13 = dVar17;
        } while (-1 < lVar14);
      }
      lVar11 = lVar11 + -0x18;
      lVar8 = lVar8 + -1;
    } while (-1 < lVar8);
  }
  *(double *)(param_1 + 0x98) = (*pdVar13 + 1.0) * *(double *)(param_1 + 0x78);
  lVar8 = *(longlong *)(param_1 + 0x88);
  iVar6 = *(int *)(param_1 + 0x90);
  if (iVar6 != 7) {
    *(double *)(param_1 + 0xa0) =
         *(double *)(&DAT_141a0bf70 + (longlong)iVar6 * 8) + *(double *)(param_1 + 0xa0);
  }
  uVar7 = (ulonglong)(iVar6 != 7);
  lVar11 = (longlong)(*(int *)(lVar8 + 0x18) + -1);
  if ((longlong)uVar7 <= lVar11) {
    lVar10 = lVar11 * 0x18;
    lVar11 = (lVar11 - uVar7) + 1;
    do {
      lVar14 = *(longlong *)(lVar8 + 0x10);
      dVar16 = 0.0;
      if (*(char *)(lVar14 + lVar10) != '\0') {
        dVar16 = (double)(int)*(char *)(lVar14 + lVar10) * _DAT_141a0bf70 + 0.0;
      }
      cVar2 = *(char *)(lVar14 + 1 + lVar10);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf78;
      }
      cVar2 = *(char *)(lVar14 + 2 + lVar10);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf80;
      }
      cVar2 = *(char *)(lVar14 + 3 + lVar10);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf88;
      }
      cVar2 = *(char *)(lVar14 + 4 + lVar10);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf90;
      }
      cVar2 = *(char *)(lVar14 + 5 + lVar10);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bf98;
      }
      cVar2 = *(char *)(lVar14 + 6 + lVar10);
      if (cVar2 != '\0') {
        dVar16 = dVar16 + (double)(int)cVar2 * _DAT_141a0bfa0;
      }
      iVar6 = *(int *)(lVar14 + 0x10 + lVar10) + -1;
      lVar9 = (longlong)iVar6;
      if (-1 < iVar6) {
        dVar1 = *param_2;
        lVar12 = lVar9 * 0x18;
        dVar17 = *(double *)(param_1 + 0xa0);
        do {
          lVar5 = *(longlong *)(lVar14 + 8 + lVar10);
          dVar15 = (double)FUN_1405ed8d0(dVar1 * *(double *)(lVar5 + 0x10 + lVar12) +
                                         *(double *)(lVar5 + 8 + lVar12) + dVar16);
          pdVar13 = (double *)(lVar5 + lVar12);
          lVar12 = lVar12 + -0x18;
          lVar9 = lVar9 + -1;
          dVar17 = dVar17 + dVar15 * *pdVar13;
          *(double *)(param_1 + 0xa0) = dVar17;
        } while (-1 < lVar9);
      }
      lVar10 = lVar10 + -0x18;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  pdVar13 = (double *)(param_1 + 0xb0);
  local_res10 = 2;
  *(double *)(param_1 + 0xa0) = *param_2 * *(double *)(param_1 + 0x78) + *(double *)(param_1 + 0xa0)
  ;
  do {
    lVar8 = *(longlong *)(param_1 + 0x88) + (-0x90 - param_1);
    iVar6 = *(int *)(lVar8 + 8 + (longlong)pdVar13) + -1;
    lVar11 = (longlong)iVar6;
    if (-1 < iVar6) {
      lVar10 = lVar11 * 0x18;
      do {
        lVar14 = *(longlong *)(lVar8 + (longlong)pdVar13);
        iVar6 = *(int *)(lVar14 + 0x10 + lVar10) + -1;
        lVar9 = (longlong)iVar6;
        if (-1 < iVar6) {
          dVar16 = pdVar13[-1];
          dVar1 = *pdVar13;
          lVar12 = lVar9 * 0x18;
          do {
            lVar5 = *(longlong *)(lVar14 + 8 + lVar10);
            dVar17 = (double)FUN_1405ea080();
            dVar16 = dVar16 + dVar17 * *(double *)(lVar5 + lVar12);
            pdVar13[-1] = dVar16;
            dVar17 = (double)FUN_1405ed8d0();
            pdVar3 = (double *)(lVar5 + lVar12);
            lVar12 = lVar12 + -0x18;
            lVar9 = lVar9 + -1;
            dVar1 = dVar1 + dVar17 * *pdVar3;
            *pdVar13 = dVar1;
          } while (-1 < lVar9);
        }
        lVar10 = lVar10 + -0x18;
        lVar11 = lVar11 + -1;
      } while (-1 < lVar11);
    }
    pdVar13 = pdVar13 + 2;
    local_res10 = local_res10 + -1;
  } while (local_res10 != 0);
  return;
}



/* 1401ee570  FUN_1401ee570  size=138 */

/* [analysis] engine; 138 bytes, 38 instrs, 2 branches; callers: 14, callees: 1 */

double FUN_1401ee570(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  double dVar4;
  int iVar5;
  double *pdVar6;
  longlong lVar7;
  double dVar8;
  
  dVar4 = 0.0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 0x10);
  iVar5 = *(int *)(lVar3 + 0x10) + -1;
  lVar7 = (longlong)iVar5;
  if (iVar5 < 0) {
    return 0.0;
  }
  dVar1 = *param_2;
  pdVar6 = (double *)(*(longlong *)(lVar3 + 8) + lVar7 * 0x18);
  do {
    dVar8 = (double)FUN_1405ed8d0(dVar1 * pdVar6[2] + pdVar6[1]);
    dVar2 = *pdVar6;
    pdVar6 = pdVar6 + -3;
    lVar7 = lVar7 + -1;
    dVar4 = dVar4 + dVar8 * dVar2;
  } while (-1 < lVar7);
  return dVar4;
}



/* 1401ee600  seOrbitTASS::vfunction2  size=342 */

/* [analysis] engine; 342 bytes, 61 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seOrbitTASS::vfunction2(seOrbitTASS *this)

{
  seOrbitTASS_vftable *psVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined1 local_78 [112];
  
  psVar1 = DAT_140855498;
  this[1].vftablePtr = DAT_140855490;
  this[2].vftablePtr = psVar1;
  psVar1 = DAT_140855498;
  this[3].vftablePtr = DAT_140855490;
  this[4].vftablePtr = psVar1;
  uVar3 = FUN_1405ea080(0xd0e6d494);
  local_108 = FUN_1405ed8d0(0xd0e6d494);
  local_e8 = local_108 ^ 0x8000000000000000;
  local_110 = 0;
  local_100 = 0;
  local_e0 = 0;
  local_f8 = 0x3ff0000000000000;
  uStack_f0 = 0;
  local_118 = uVar3;
  local_d8 = uVar3;
  uVar3 = FUN_1405ea080(0xacf7da81);
  local_90 = FUN_1405ed8d0(0xacf7da81);
  local_c8 = 0x3ff0000000000000;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a0 = local_90 ^ 0x8000000000000000;
  local_98 = 0;
  local_a8 = uVar3;
  local_88 = uVar3;
  puVar2 = (undefined8 *)FUN_140022320(local_78,&local_c8,&local_118);
  psVar1 = (seOrbitTASS_vftable *)puVar2[1];
  this[5].vftablePtr = (seOrbitTASS_vftable *)*puVar2;
  this[6].vftablePtr = psVar1;
  psVar1 = (seOrbitTASS_vftable *)puVar2[3];
  this[7].vftablePtr = (seOrbitTASS_vftable *)puVar2[2];
  this[8].vftablePtr = psVar1;
  psVar1 = (seOrbitTASS_vftable *)puVar2[5];
  this[9].vftablePtr = (seOrbitTASS_vftable *)puVar2[4];
  this[10].vftablePtr = psVar1;
  psVar1 = (seOrbitTASS_vftable *)puVar2[7];
  this[0xb].vftablePtr = (seOrbitTASS_vftable *)puVar2[6];
  this[0xc].vftablePtr = psVar1;
  this[0xd].vftablePtr = (seOrbitTASS_vftable *)puVar2[8];
  return;
}



/* 1401ee820  FUN_1401ee820  size=176 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 176 bytes, 34 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401ee820(undefined8 param_1)

{
  _DAT_141a0bf70 = FUN_1401ee570(&PTR_vftable_1407ac3c0,param_1);
  _DAT_141a0bf78 = FUN_1401ee570(&PTR_vftable_1407ac4e0,param_1);
  _DAT_141a0bf80 = FUN_1401ee570(&PTR_vftable_1407ac600,param_1);
  _DAT_141a0bf88 = FUN_1401ee570(&PTR_vftable_1407ac720,param_1);
  _DAT_141a0bf90 = FUN_1401ee570(&PTR_vftable_1407ac840,param_1);
  _DAT_141a0bf98 = FUN_1401ee570(&PTR_vftable_1407ac960,param_1);
  _DAT_141a0bfa0 = FUN_1401ee570(&PTR_vftable_1407acba0,param_1);
  return;
}



/* 1401ee8d0  seOrbitVSOP87Rect::vfunction4  size=350 */

/* [analysis] engine; 350 bytes, 79 instrs, 3 branches; callers: 0, callees: 1 */

double * __thiscall
seOrbitVSOP87Rect::vfunction4(seOrbitVSOP87Rect *this,double *param_1,longlong *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  double *pdVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  double local_res10;
  undefined1 local_48 [24];
  undefined1 local_30 [40];
  
  uVar9 = param_2[1] - DAT_140855488;
  uVar8 = (*param_2 - DAT_140855480) - 1;
  if (uVar9 <= (ulonglong)param_2[1]) {
    uVar8 = *param_2 - DAT_140855480;
  }
  uVar7 = uVar8;
  if (0x7fffffffffffffff < uVar8) {
    uVar9 = -uVar9;
    uVar7 = ~uVar8;
    if (uVar9 == 0) {
      uVar7 = uVar7 + 1;
    }
  }
  dVar4 = (double)(uVar9 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar9 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar7 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar7 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar8) {
    dVar4 = -dVar4;
  }
  local_res10 = dVar4 / 365250.0;
  pdVar5 = (double *)FUN_1401eeb30(this,local_48,&local_res10);
  local_res10 = dVar4 / 365250.0 + 1.901285268841737e-09;
  pdVar6 = (double *)FUN_1401eeb30(this,local_30,&local_res10);
  dVar4 = pdVar6[2];
  dVar1 = pdVar5[2];
  *param_1 = (*pdVar6 - *pdVar5) * 0.016666666666666666;
  dVar2 = pdVar6[1];
  dVar3 = pdVar5[1];
  param_1[2] = (dVar4 - dVar1) * 0.016666666666666666;
  param_1[1] = (dVar2 - dVar3) * 0.016666666666666666;
  return param_1;
}



/* 1401eea40  seOrbitVSOP87Rect::vfunction3  size=219 */

/* [analysis] engine; 219 bytes, 53 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seOrbitVSOP87Rect::vfunction3(seOrbitVSOP87Rect *this,undefined8 param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double local_res10 [3];
  
  uVar3 = param_2[1] - DAT_140855488;
  uVar2 = (*param_2 - DAT_140855480) - 1;
  if (uVar3 <= (ulonglong)param_2[1]) {
    uVar2 = *param_2 - DAT_140855480;
  }
  uVar1 = uVar2;
  if (0x7fffffffffffffff < uVar2) {
    uVar3 = -uVar3;
    uVar1 = ~uVar2;
    if (uVar3 == 0) {
      uVar1 = uVar1 + 1;
    }
  }
  local_res10[0] =
       (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
       (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
       (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar2) {
    local_res10[0] = -local_res10[0];
  }
  local_res10[0] = local_res10[0] / 365250.0;
  FUN_1401eeb30(this,param_1,local_res10);
  return param_1;
}



/* 1401eeb30  FUN_1401eeb30  size=383 */

/* [analysis] engine; 383 bytes, 92 instrs, 6 branches; callers: 3, callees: 1 */

double * FUN_1401eeb30(longlong param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = 1.0;
  dVar2 = 1.0;
  dVar3 = 0.0;
  dVar4 = 0.0;
  dVar5 = 0.0;
  if (0 < (int)*(uint *)(param_1 + 0x90)) {
    dVar9 = *param_3;
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x90);
    lVar6 = *(longlong *)(param_1 + 0x78);
    dVar5 = 0.0;
    do {
      dVar8 = (double)FUN_1401eba10(lVar6,SUB84(dVar9,0));
      dVar8 = dVar8 * dVar2;
      lVar6 = lVar6 + 0x10;
      dVar2 = dVar2 * dVar9;
      dVar5 = dVar5 + dVar8;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  dVar2 = 1.0;
  if (0 < (int)*(uint *)(param_1 + 0x94)) {
    dVar9 = *param_3;
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x94);
    lVar6 = *(longlong *)(param_1 + 0x80);
    dVar4 = 0.0;
    do {
      dVar8 = (double)FUN_1401eba10(lVar6,SUB84(dVar9,0));
      dVar8 = dVar8 * dVar2;
      lVar6 = lVar6 + 0x10;
      dVar2 = dVar2 * dVar9;
      dVar4 = dVar4 + dVar8;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (0 < (int)*(uint *)(param_1 + 0x98)) {
    dVar2 = *param_3;
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x98);
    lVar6 = *(longlong *)(param_1 + 0x88);
    dVar3 = 0.0;
    do {
      dVar9 = (double)FUN_1401eba10(lVar6,SUB84(dVar2,0));
      dVar9 = dVar9 * dVar1;
      lVar6 = lVar6 + 0x10;
      dVar1 = dVar1 * dVar2;
      dVar3 = dVar3 + dVar9;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *param_2 = dVar5 * 4.84813681109536e-06;
  param_2[1] = dVar3 * 4.84813681109536e-06;
  param_2[2] = -dVar4 * 4.84813681109536e-06;
  return param_2;
}



/* 1401eecc0  seOrbitVSOP87Rect::vfunction2  size=140 */

/* [analysis] engine; 140 bytes, 32 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOrbitVSOP87Rect::vfunction2(seOrbitVSOP87Rect *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  seOrbitVSOP87Rect_vftable *psVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined1 local_18 [16];
  
  local_24 = 0xc0101;
  local_28 = 0xfffff830;
  local_20 = 0;
  puVar5 = (undefined4 *)FUN_1401e3be0(&local_28,local_18);
  local_28 = 6000;
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)&this[1].vftablePtr = *puVar5;
  *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uVar1;
  *(undefined4 *)&this[2].vftablePtr = uVar2;
  *(undefined4 *)((longlong)&this[2].vftablePtr + 4) = uVar3;
  puVar6 = (undefined8 *)FUN_1401e3be0(&local_28,local_18);
  psVar4 = (seOrbitVSOP87Rect_vftable *)puVar6[1];
  this[3].vftablePtr = (seOrbitVSOP87Rect_vftable *)*puVar6;
  this[4].vftablePtr = psVar4;
  this[0xd].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x3ff0000000000000;
  this[9].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x3ff0000000000000;
  this[5].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x3ff0000000000000;
  this[0xc].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x0;
  this[0xb].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x0;
  this[10].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x0;
  this[8].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x0;
  this[7].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x0;
  this[6].vftablePtr = (seOrbitVSOP87Rect_vftable *)0x0;
  return;
}



/* 1401eee30  seOrbitVSOP87Polar::vfunction4  size=350 */

/* [analysis] engine; 350 bytes, 79 instrs, 3 branches; callers: 0, callees: 1 */

double * __thiscall
seOrbitVSOP87Polar::vfunction4(seOrbitVSOP87Polar *this,double *param_1,longlong *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  double *pdVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  double local_res10;
  undefined1 local_48 [24];
  undefined1 local_30 [40];
  
  uVar9 = param_2[1] - DAT_140855488;
  uVar8 = (*param_2 - DAT_140855480) - 1;
  if (uVar9 <= (ulonglong)param_2[1]) {
    uVar8 = *param_2 - DAT_140855480;
  }
  uVar7 = uVar8;
  if (0x7fffffffffffffff < uVar8) {
    uVar9 = -uVar9;
    uVar7 = ~uVar8;
    if (uVar9 == 0) {
      uVar7 = uVar7 + 1;
    }
  }
  dVar4 = (double)(uVar9 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar9 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar7 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar7 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar8) {
    dVar4 = -dVar4;
  }
  local_res10 = dVar4 / 365250.0;
  pdVar5 = (double *)FUN_1401ef090(this,local_48,&local_res10);
  local_res10 = dVar4 / 365250.0 + 1.901285268841737e-09;
  pdVar6 = (double *)FUN_1401ef090(this,local_30,&local_res10);
  dVar4 = pdVar6[2];
  dVar1 = pdVar5[2];
  *param_1 = (*pdVar6 - *pdVar5) * 0.016666666666666666;
  dVar2 = pdVar6[1];
  dVar3 = pdVar5[1];
  param_1[2] = (dVar4 - dVar1) * 0.016666666666666666;
  param_1[1] = (dVar2 - dVar3) * 0.016666666666666666;
  return param_1;
}



/* 1401eefa0  seOrbitVSOP87Polar::vfunction3  size=219 */

/* [analysis] engine; 219 bytes, 53 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 __thiscall
seOrbitVSOP87Polar::vfunction3(seOrbitVSOP87Polar *this,undefined8 param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double local_res10 [3];
  
  uVar3 = param_2[1] - DAT_140855488;
  uVar2 = (*param_2 - DAT_140855480) - 1;
  if (uVar3 <= (ulonglong)param_2[1]) {
    uVar2 = *param_2 - DAT_140855480;
  }
  uVar1 = uVar2;
  if (0x7fffffffffffffff < uVar2) {
    uVar3 = -uVar3;
    uVar1 = ~uVar2;
    if (uVar3 == 0) {
      uVar1 = uVar1 + 1;
    }
  }
  local_res10[0] =
       (double)(uVar3 >> 0x20) * 3.552713678800501e-15 +
       (double)(uVar3 & 0xffffffff) * 8.271806125530277e-25 +
       (double)(uVar1 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar1 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar2) {
    local_res10[0] = -local_res10[0];
  }
  local_res10[0] = local_res10[0] / 365250.0;
  FUN_1401ef090(this,param_1,local_res10);
  return param_1;
}



/* 1401ef090  FUN_1401ef090  size=448 */

/* [analysis] engine; 448 bytes, 104 instrs, 6 branches; callers: 3, callees: 3 */

double * FUN_1401ef090(longlong param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar8 = 1.0;
  dVar9 = 1.0;
  dVar1 = 0.0;
  dVar2 = 0.0;
  dVar3 = 0.0;
  if (0 < (int)*(uint *)(param_1 + 0x90)) {
    dVar7 = *param_3;
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x90);
    lVar4 = *(longlong *)(param_1 + 0x78);
    dVar1 = 0.0;
    do {
      dVar6 = (double)FUN_1401eba10(lVar4,SUB84(dVar7,0));
      dVar6 = dVar6 * dVar9;
      lVar4 = lVar4 + 0x10;
      dVar9 = dVar9 * dVar7;
      dVar1 = dVar1 + dVar6;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  dVar9 = 1.0;
  if (0 < (int)*(uint *)(param_1 + 0x94)) {
    dVar7 = *param_3;
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x94);
    lVar4 = *(longlong *)(param_1 + 0x80);
    dVar3 = 0.0;
    do {
      dVar6 = (double)FUN_1401eba10(lVar4,SUB84(dVar7,0));
      dVar6 = dVar6 * dVar9;
      lVar4 = lVar4 + 0x10;
      dVar9 = dVar9 * dVar7;
      dVar3 = dVar3 + dVar6;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (0 < (int)*(uint *)(param_1 + 0x98)) {
    dVar9 = *param_3;
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x98);
    lVar4 = *(longlong *)(param_1 + 0x88);
    dVar2 = 0.0;
    do {
      dVar7 = (double)FUN_1401eba10(lVar4,SUB84(dVar9,0));
      dVar7 = dVar7 * dVar8;
      lVar4 = lVar4 + 0x10;
      dVar8 = dVar8 * dVar9;
      dVar2 = dVar2 + dVar7;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  dVar2 = dVar2 * 4.84813681109536e-06;
  dVar8 = (double)FUN_1405ed8d0(dVar3 - 1.5707963267948966);
  dVar9 = (double)FUN_1405ea080(dVar1 + 3.141592653589793);
  *param_2 = dVar9 * dVar2 * dVar8;
  dVar9 = (double)FUN_1405ea080(dVar3 - 1.5707963267948966);
  param_2[1] = dVar9 * dVar2;
  dVar9 = (double)FUN_1405ed8d0(dVar1 + 3.141592653589793);
  param_2[2] = dVar9 * -dVar2 * dVar8;
  return param_2;
}



/* 1401ef260  seOrbitVSOP87Polar::vfunction2  size=140 */

/* [analysis] engine; 140 bytes, 32 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOrbitVSOP87Polar::vfunction2(seOrbitVSOP87Polar *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  seOrbitVSOP87Polar_vftable *psVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined1 local_18 [16];
  
  local_24 = 0xc0101;
  local_28 = 0xfffff830;
  local_20 = 0;
  puVar5 = (undefined4 *)FUN_1401e3be0(&local_28,local_18);
  local_28 = 6000;
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)&this[1].vftablePtr = *puVar5;
  *(undefined4 *)((longlong)&this[1].vftablePtr + 4) = uVar1;
  *(undefined4 *)&this[2].vftablePtr = uVar2;
  *(undefined4 *)((longlong)&this[2].vftablePtr + 4) = uVar3;
  puVar6 = (undefined8 *)FUN_1401e3be0(&local_28,local_18);
  psVar4 = (seOrbitVSOP87Polar_vftable *)puVar6[1];
  this[3].vftablePtr = (seOrbitVSOP87Polar_vftable *)*puVar6;
  this[4].vftablePtr = psVar4;
  this[0xd].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x3ff0000000000000;
  this[9].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x3ff0000000000000;
  this[5].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x3ff0000000000000;
  this[0xc].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x0;
  this[0xb].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x0;
  this[10].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x0;
  this[8].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x0;
  this[7].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x0;
  this[6].vftablePtr = (seOrbitVSOP87Polar_vftable *)0x0;
  return;
}



/* 1401ef390  FUN_1401ef390  size=243 */

/* [analysis] engine; 243 bytes, 72 instrs, 10 branches; callers: 2, callees: 2 */

longlong FUN_1401ef390(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t _Size;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar7 = DAT_1407e9958;
  iVar3 = DAT_1407e9954;
  lVar8 = (longlong)DAT_1407e9954;
  iVar6 = 0;
  if (0 < DAT_1407e9954) {
    uVar1 = param_2[3];
    lVar9 = 0;
    sVar2 = param_2[2];
    do {
      _Buf1 = (undefined8 *)(lVar7 + 0x48 + lVar9);
      _Buf2 = param_2;
      if (0xf < uVar1) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = *(size_t *)(lVar9 + 0x58 + lVar7);
      if (0xf < (ulonglong)_Buf1[3]) {
        _Buf1 = (undefined8 *)*_Buf1;
      }
      if ((_Size == sVar2) && ((_Size == 0 || (iVar5 = memcmp(_Buf1,_Buf2,_Size), iVar5 == 0)))) {
        return (longlong)iVar6 * 0x90 + lVar7;
      }
      iVar6 = iVar6 + 1;
      lVar9 = lVar9 + 0x90;
    } while (iVar6 < iVar3);
  }
  if (iVar3 == DAT_1407e9950) {
    lVar7 = 0;
  }
  else {
    DAT_1407e9954 = iVar3 + 1;
    lVar7 = lVar8 * 0x90 + lVar7;
    cVar4 = FUN_1401f0fb0(lVar7,param_2);
    if (cVar4 == '\0') {
      lVar7 = 0;
    }
  }
  return lVar7;
}



/* 1401ef490  FUN_1401ef490  size=83 */

/* [analysis] engine; 83 bytes, 21 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1401ef490(void)

{
  __uint64 *p_Var1;
  
  if (DAT_1407e9958 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1407e9958 + -8);
    _eh_vector_destructor_iterator_(DAT_1407e9958,0x90,*p_Var1,FUN_140030c00);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x90 + 8);
  }
  DAT_1407e9958 = (void *)0x0;
  return;
}



/* 1401ef4f0  FUN_1401ef4f0  size=177 */

/* [analysis] scripting; 177 bytes, 40 instrs, 4 branches; text:
   "seUniformDescriptorStorage::Init(): Can't allocate memory for shader[]..."; callers: 0, callees:
   3 */

void FUN_1401ef4f0(void)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar5 = (ulonglong)DAT_1407e9950;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar5;
    uVar2 = SUB168(ZEXT816(0x90) * auVar1,0);
    if (SUB168(ZEXT816(0x90) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = uVar2 + 8;
    if (0xfffffffffffffff7 < uVar2) {
      lVar3 = -1;
    }
    puVar4 = (ulonglong *)FUN_1400ca748(lVar3,&PTR_14062d8a0);
    if (puVar4 == (ulonglong *)0x0) {
      puVar4 = (ulonglong *)0x0;
    }
    else {
      *puVar4 = uVar5;
      puVar4 = puVar4 + 1;
      _eh_vector_constructor_iterator_
                (puVar4,0x90,uVar5,(_func_void_void_ptr *)&LAB_1401f2230,FUN_140030c00);
    }
    DAT_1407e9958 = puVar4;
    if (puVar4 == (ulonglong *)0x0) {
      FUN_14029dca0(
                   "seUniformDescriptorStorage::Init(): Can\'t allocate memory for shader[] array\n"
                   );
      DAT_1407e9950 = 0;
    }
  }
  return;
}



/* 1401ef5b0  FUN_1401ef5b0  size=5542 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5542 bytes, 1320 instrs, 81 branches; api: FUN_14014aa00; text: "#define " "
   bool(uFlags." " & 0x" "].xyz "; callers: 1, callees: 12 */

undefined8 * FUN_1401ef5b0(longlong *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  undefined8 ******ppppppuVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 auStackY_258 [32];
  ulonglong local_218;
  ulonglong uStack_210;
  ulonglong local_208;
  ulonglong uStack_200;
  undefined8 *****local_1f8;
  ulonglong uStack_1f0;
  ulonglong local_1e8;
  ulonglong uStack_1e0;
  undefined8 ******local_1d8;
  ulonglong uStack_1d0;
  undefined1 local_1c8 [16];
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  ulonglong local_168;
  ulonglong uStack_160;
  undefined8 ******local_158;
  longlong lStack_150;
  undefined1 local_148 [16];
  undefined8 ******local_138;
  longlong lStack_130;
  undefined1 local_128 [16];
  undefined8 ******local_118;
  longlong lStack_110;
  undefined1 local_108 [16];
  ulonglong local_f8 [5];
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_258;
  uVar7 = FUN_140434960(local_78,(int)param_1[3] >> 2);
  uVar8 = FUN_140434960(local_98,*(int *)((longlong)param_1 + 0x1c) >> 2);
  puVar9 = (undefined8 *)
           FUN_140019750(uVar8,0,
                         "layout(std140) uniform CustomModelUniforms2 {\n   ivec4       uFlags;\t\t\t// boolean flags\n   ivec4       uIntData  ["
                         ,0x72);
  local_f8[4] = *puVar9;
  uStack_d0 = puVar9[1];
  local_c8 = puVar9[2];
  uStack_c0 = puVar9[3];
  puVar9[2] = 0;
  puVar9[3] = 0xf;
  *(undefined1 *)puVar9 = 0;
  plVar10 = (longlong *)
            FUN_14001a5f0(local_f8 + 4,"];\t// generic ivec4 data\n   vec4        uFloatData[",0x33)
  ;
  local_158 = (undefined8 ******)*plVar10;
  lStack_150 = plVar10[1];
  lVar13 = *(longlong *)*(undefined1 (*) [16])(plVar10 + 2);
  local_148 = *(undefined1 (*) [16])(plVar10 + 2);
  plVar10[2] = 0;
  plVar10[3] = 0xf;
  *(undefined1 *)plVar10 = 0;
  FUN_140019250(local_b8,(int)lVar13,&local_158,uVar7);
  puVar9 = (undefined8 *)
           FUN_14001a5f0(local_b8,
                         "];\t// generic  vec4 data\n};\n\n//-----------------------------------------------------------------------------\n// Rename uniforms to match names of parameters in the script\n\n"
                         ,0xac);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar7 = puVar9[1];
  *param_2 = *puVar9;
  param_2[1] = uVar7;
  uVar3 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar4 = *(undefined4 *)(puVar9 + 3);
  uVar5 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar3;
  *(undefined4 *)(param_2 + 3) = uVar4;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar5;
  puVar9[2] = 0;
  puVar9[3] = 0xf;
  *(undefined1 *)puVar9 = 0;
  FUN_14001b7b0(local_b8);
  FUN_14001b7b0(&local_158);
  FUN_14001b7b0(local_f8 + 4);
  FUN_14001b7b0(local_98);
  FUN_14001b7b0(local_78);
  iVar15 = 0;
  lVar13 = *param_1;
  lVar14 = param_1[1];
  if (lVar13 != lVar14) {
    do {
      if (*(int *)(lVar13 + 0x2c) == 1) {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_1406bd46c,
                      1 << ((byte)iVar15 & 0x1f));
        local_118 = (undefined8 ******)0x0;
        lStack_110 = 0;
        local_108 = ZEXT816(0);
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar14) != '\0');
        FUN_14001ae90(&local_118);
        uVar1 = (&DAT_14068974c)[(longlong)iVar15 >> 5];
        FUN_1402542a0(&local_178,lVar13);
        puVar11 = (ulonglong *)FUN_140019750(&local_178,0,"#define ",8);
        local_218 = *puVar11;
        uStack_210 = puVar11[1];
        local_208 = puVar11[2];
        uStack_200 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        puVar11 = (ulonglong *)FUN_14001a5f0(&local_218,"\tbool(uFlags.",0xd);
        local_1d8 = (undefined8 ******)*puVar11;
        uStack_1d0 = puVar11[1];
        local_1c8 = *(undefined1 (*) [16])(puVar11 + 2);
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        FUN_140030720(&local_1d8,uVar1);
        local_1f8 = local_1d8;
        uStack_1f0 = uStack_1d0;
        local_1e8 = local_1c8._0_8_;
        uStack_1e0 = local_1c8._8_8_;
        local_1c8 = ZEXT816(0xf) << 0x40;
        local_1d8 = (undefined8 ******)((ulonglong)local_1d8 & 0xffffffffffffff00);
        puVar9 = (undefined8 *)FUN_14001a5f0(&local_1f8," & 0x",5);
        local_138 = (undefined8 ******)*puVar9;
        lStack_130 = puVar9[1];
        uVar3 = *(undefined4 *)*(undefined1 (*) [16])(puVar9 + 2);
        local_128 = *(undefined1 (*) [16])(puVar9 + 2);
        puVar9[2] = 0;
        puVar9[3] = 0xf;
        *(undefined1 *)puVar9 = 0;
        FUN_140019250(local_f8,uVar3,&local_138,&local_118);
        plVar10 = (longlong *)FUN_14001a5f0(local_f8,&DAT_1406898e4,2);
        local_158 = (undefined8 ******)*plVar10;
        lStack_150 = plVar10[1];
        local_148 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 0xf;
        *(undefined1 *)plVar10 = 0;
        ppppppuVar12 = &local_158;
        if (0xf < local_148._8_8_) {
          ppppppuVar12 = local_158;
        }
        FUN_14001a5f0(param_2,ppppppuVar12,local_148._0_8_);
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(&local_138);
        if (0xf < uStack_1e0) {
          FUN_14001b750(&local_1f8,local_1f8);
        }
        local_1e8 = 0;
        uStack_1e0 = 0xf;
        local_1f8 = (undefined8 *****)((ulonglong)local_1f8 & 0xffffffffffffff00);
        FUN_14001b7b0(&local_218);
        FUN_14001b7b0(&local_178);
        FUN_14001b7b0(&local_118);
        iVar15 = iVar15 + 1;
      }
      lVar13 = lVar13 + 0x48;
      lVar14 = param_1[1];
    } while (lVar13 != lVar14);
  }
  lVar13 = *param_1;
  if (lVar13 != lVar14) {
    do {
      if (*(int *)(lVar13 + 0x3c) == 4) {
        uVar7 = FUN_140434960(&local_178,*(int *)(lVar13 + 0x38) >> 2);
        puVar2 = (&PTR_s_uIntData_140689980)[~(*(uint *)(lVar13 + 0x40) >> 2) & 1];
        FUN_1402542a0(local_f8,lVar13);
        puVar11 = (ulonglong *)FUN_140019750(local_f8,0,"#define ",8);
        local_218 = *puVar11;
        uStack_210 = puVar11[1];
        local_208 = puVar11[2];
        uStack_200 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        plVar10 = (longlong *)FUN_14001a5f0(&local_218,&DAT_140687778,1);
        local_1d8 = (undefined8 ******)*plVar10;
        uStack_1d0 = plVar10[1];
        local_1c8 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 0xf;
        *(undefined1 *)plVar10 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (puVar2[lVar14] != '\0');
        puVar11 = (ulonglong *)FUN_14001a5f0(&local_1d8,puVar2);
        local_1f8 = (undefined8 *****)*puVar11;
        uStack_1f0 = puVar11[1];
        local_1e8 = puVar11[2];
        uStack_1e0 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        puVar9 = (undefined8 *)FUN_14001a5f0(&local_1f8,&DAT_140689910,1);
        local_138 = (undefined8 ******)*puVar9;
        lStack_130 = puVar9[1];
        uVar3 = *(undefined4 *)*(undefined1 (*) [16])(puVar9 + 2);
        local_128 = *(undefined1 (*) [16])(puVar9 + 2);
        puVar9[2] = 0;
        puVar9[3] = 0xf;
        *(undefined1 *)puVar9 = 0;
        FUN_140019250(&local_118,uVar3,&local_138,uVar7);
        plVar10 = (longlong *)FUN_14001a5f0(&local_118,&DAT_14068990c,2);
        local_158 = (undefined8 ******)*plVar10;
        lStack_150 = plVar10[1];
        local_148 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 0xf;
        *(undefined1 *)plVar10 = 0;
        ppppppuVar12 = &local_158;
        if (0xf < local_148._8_8_) {
          ppppppuVar12 = local_158;
        }
        FUN_14001a5f0(param_2,ppppppuVar12,local_148._0_8_);
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_118);
        FUN_14001b7b0(&local_138);
        FUN_14001b7b0(&local_1f8);
        FUN_14001b7b0(&local_1d8);
        FUN_14001b7b0(&local_218);
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(&local_178);
      }
      lVar13 = lVar13 + 0x48;
      lVar14 = param_1[1];
    } while (lVar13 != lVar14);
  }
  lVar13 = *param_1;
  if (lVar13 != lVar14) {
    do {
      if (*(int *)(lVar13 + 0x3c) == 3) {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,
                      *(int *)(lVar13 + 0x38) >> 2);
        local_1f8 = (undefined8 *****)0x0;
        uStack_1f0 = 0;
        local_1e8 = 0;
        uStack_1e0 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar14) != '\0');
        FUN_14001ae90(&local_1f8);
        puVar2 = (&PTR_s_uIntData_140689980)[~(*(uint *)(lVar13 + 0x40) >> 2) & 1];
        FUN_1402542a0(&local_138,lVar13);
        puVar11 = (ulonglong *)FUN_140019750(&local_138,0,"#define ",8);
        local_218 = *puVar11;
        uStack_210 = puVar11[1];
        local_208 = puVar11[2];
        uStack_200 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        puVar11 = (ulonglong *)FUN_14001a5f0(&local_218,&DAT_140687778,1);
        local_1b8 = *puVar11;
        uStack_1b0 = puVar11[1];
        local_1a8 = puVar11[2];
        uStack_1a0 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (puVar2[lVar14] != '\0');
        puVar11 = (ulonglong *)FUN_14001a5f0(&local_1b8,puVar2);
        local_198 = *puVar11;
        uStack_190 = puVar11[1];
        local_188 = puVar11[2];
        uStack_180 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        puVar11 = (ulonglong *)FUN_14001a5f0(&local_198,&DAT_140689910,1);
        local_178 = *puVar11;
        uStack_170 = puVar11[1];
        uVar6 = puVar11[2];
        local_168 = puVar11[2];
        uStack_160 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 0xf;
        *(undefined1 *)puVar11 = 0;
        FUN_140019250(&local_158,(int)uVar6,&local_178,&local_1f8);
        plVar10 = (longlong *)FUN_14001a5f0(&local_158,"].xyz\n",6);
        local_1d8 = (undefined8 ******)*plVar10;
        uStack_1d0 = plVar10[1];
        local_1c8 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 0xf;
        *(undefined1 *)plVar10 = 0;
        ppppppuVar12 = &local_1d8;
        if (0xf < local_1c8._8_8_) {
          ppppppuVar12 = local_1d8;
        }
        FUN_14001a5f0(param_2,ppppppuVar12,local_1c8._0_8_);
        if (0xf < (ulonglong)local_1c8._8_8_) {
          FUN_14001b750(&local_1d8,local_1d8);
        }
        FUN_14001b7b0(&local_158);
        if (0xf < uStack_160) {
          FUN_14001b750(&local_178,local_178);
        }
        if (0xf < uStack_180) {
          FUN_14001b750(&local_198,local_198);
        }
        local_188 = 0;
        uStack_180 = 0xf;
        local_198 = local_198 & 0xffffffffffffff00;
        if (0xf < uStack_1a0) {
          FUN_14001b750(&local_1b8,local_1b8);
        }
        local_1a8 = 0;
        uStack_1a0 = 0xf;
        local_1b8 = local_1b8 & 0xffffffffffffff00;
        if (0xf < uStack_200) {
          FUN_14001b750(&local_218,local_218);
        }
        local_208 = 0;
        uStack_200 = 0xf;
        local_218 = local_218 & 0xffffffffffffff00;
        FUN_14001b7b0(&local_138);
        if (0xf < uStack_1e0) {
          FUN_14001b750(&local_1f8,local_1f8);
        }
      }
      lVar13 = lVar13 + 0x48;
      lVar14 = param_1[1];
    } while (lVar13 != lVar14);
  }
  lVar13 = *param_1;
  do {
    if (lVar13 == lVar14) {
      lVar13 = *param_1;
      if (lVar13 != lVar14) {
        do {
          if (*(int *)(lVar13 + 0x3c) == 1) {
            uVar1 = (&DAT_14068974c)[*(uint *)(lVar13 + 0x38) & 3];
            FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,
                          (int)*(uint *)(lVar13 + 0x38) >> 2);
            local_118 = (undefined8 ******)0x0;
            lStack_110 = 0;
            local_108 = ZEXT816(0);
            lVar14 = -1;
            do {
              lVar14 = lVar14 + 1;
            } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar14) != '\0');
            FUN_14001ae90(&local_118);
            puVar2 = (&PTR_s_uIntData_140689980)[~(*(uint *)(lVar13 + 0x40) >> 2) & 1];
            FUN_1402542a0(&local_178,lVar13);
            puVar11 = (ulonglong *)FUN_140019750(&local_178,0,"#define ",8);
            local_218 = *puVar11;
            uStack_210 = puVar11[1];
            local_208 = puVar11[2];
            uStack_200 = puVar11[3];
            puVar11[2] = 0;
            puVar11[3] = 0xf;
            *(undefined1 *)puVar11 = 0;
            puVar11 = (ulonglong *)FUN_14001a5f0(&local_218,&DAT_140687778,1);
            local_1d8 = (undefined8 ******)*puVar11;
            uStack_1d0 = puVar11[1];
            local_1c8 = *(undefined1 (*) [16])(puVar11 + 2);
            puVar11[2] = 0;
            puVar11[3] = 0xf;
            *(undefined1 *)puVar11 = 0;
            lVar14 = -1;
            do {
              lVar14 = lVar14 + 1;
            } while (puVar2[lVar14] != '\0');
            puVar11 = (ulonglong *)FUN_14001a5f0(&local_1d8,puVar2);
            local_1f8 = (undefined8 *****)*puVar11;
            uStack_1f0 = puVar11[1];
            local_1e8 = puVar11[2];
            uStack_1e0 = puVar11[3];
            puVar11[2] = 0;
            puVar11[3] = 0xf;
            *(undefined1 *)puVar11 = 0;
            puVar9 = (undefined8 *)FUN_14001a5f0(&local_1f8,&DAT_140689910,1);
            local_158 = (undefined8 ******)*puVar9;
            lStack_150 = puVar9[1];
            uVar3 = *(undefined4 *)*(undefined1 (*) [16])(puVar9 + 2);
            local_148 = *(undefined1 (*) [16])(puVar9 + 2);
            puVar9[2] = 0;
            puVar9[3] = 0xf;
            *(undefined1 *)puVar9 = 0;
            FUN_140019250(local_f8,uVar3,&local_158);
            puVar11 = (ulonglong *)FUN_14001a5f0(local_f8,&DAT_140689924,2);
            local_1b8 = *puVar11;
            uStack_1b0 = puVar11[1];
            local_1a8._0_4_ = (undefined4)puVar11[2];
            local_1a8._4_4_ = *(undefined4 *)((longlong)puVar11 + 0x14);
            uStack_1a0._0_4_ = (undefined4)puVar11[3];
            uStack_1a0._4_4_ = *(undefined4 *)((longlong)puVar11 + 0x1c);
            puVar11[2] = 0;
            puVar11[3] = 0xf;
            *(undefined1 *)puVar11 = 0;
            FUN_140030720(&local_1b8,uVar1);
            local_198 = local_1b8;
            uStack_190 = uStack_1b0;
            local_188 = CONCAT44(local_1a8._4_4_,(undefined4)local_1a8);
            uStack_180 = CONCAT44(uStack_1a0._4_4_,(undefined4)uStack_1a0);
            local_1a8 = 0;
            uStack_1a0 = 0xf;
            local_1b8 = local_1b8 & 0xffffffffffffff00;
            plVar10 = (longlong *)FUN_14001a5f0(&local_198,&DAT_140673548,1);
            local_138 = (undefined8 ******)*plVar10;
            lStack_130 = plVar10[1];
            local_128 = *(undefined1 (*) [16])(plVar10 + 2);
            plVar10[2] = 0;
            plVar10[3] = 0xf;
            *(undefined1 *)plVar10 = 0;
            ppppppuVar12 = &local_138;
            if (0xf < local_128._8_8_) {
              ppppppuVar12 = local_138;
            }
            FUN_14001a5f0(param_2,ppppppuVar12);
            if (0xf < (ulonglong)local_128._8_8_) {
              if ((0xfff < local_128._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (0xf < uStack_180) {
              if ((0xfff < uStack_180 + 1) &&
                 (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_188 = 0;
            uStack_180 = 0xf;
            local_198 = local_198 & 0xffffffffffffff00;
            if (0xf < local_f8[3]) {
              if ((0xfff < local_f8[3] + 1) &&
                 (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_f8[2] = 0;
            local_f8[3] = 0xf;
            local_f8[0] = local_f8[0] & 0xffffffffffffff00;
            if (0xf < (ulonglong)local_148._8_8_) {
              if ((0xfff < local_148._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (0xf < uStack_1e0) {
              if ((0xfff < uStack_1e0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_1e8 = 0;
            uStack_1e0 = 0xf;
            local_1f8 = (undefined8 *****)((ulonglong)local_1f8 & 0xffffffffffffff00);
            if (0xf < (ulonglong)local_1c8._8_8_) {
              if ((0xfff < local_1c8._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_1c8 = ZEXT816(0xf) << 0x40;
            local_1d8 = (undefined8 ******)((ulonglong)local_1d8 & 0xffffffffffffff00);
            if (0xf < uStack_200) {
              if ((0xfff < uStack_200 + 1) &&
                 (0x1f < (local_218 - *(longlong *)(local_218 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_208 = 0;
            uStack_200 = 0xf;
            local_218 = local_218 & 0xffffffffffffff00;
            if (0xf < uStack_160) {
              if ((0xfff < uStack_160 + 1) &&
                 (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_168 = 0;
            uStack_160 = 0xf;
            local_178 = local_178 & 0xffffffffffffff00;
            if (0xf < (ulonglong)local_108._8_8_) {
              if ((0xfff < local_108._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          lVar13 = lVar13 + 0x48;
        } while (lVar13 != param_1[1]);
      }
      return param_2;
    }
    if (*(int *)(lVar13 + 0x3c) == 2) {
      puVar16 = &DAT_140689920;
      if ((*(uint *)(lVar13 + 0x38) & 3) == 0) {
        puVar16 = &DAT_14068991c;
      }
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,
                    (int)*(uint *)(lVar13 + 0x38) >> 2);
      local_f8[0] = 0;
      local_f8[1] = 0;
      local_f8[2] = 0;
      local_f8[3] = 0;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar14) != '\0');
      FUN_14001ae90(local_f8);
      puVar2 = (&PTR_s_uIntData_140689980)[~(*(uint *)(lVar13 + 0x40) >> 2) & 1];
      FUN_1402542a0(&local_158,lVar13);
      puVar11 = (ulonglong *)FUN_140019750(&local_158,0,"#define ",8);
      local_1b8 = *puVar11;
      uStack_1b0 = puVar11[1];
      local_1a8 = puVar11[2];
      uStack_1a0 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      puVar11 = (ulonglong *)FUN_14001a5f0(&local_1b8,&DAT_140687778,1);
      local_218 = *puVar11;
      uStack_210 = puVar11[1];
      local_208 = puVar11[2];
      uStack_200 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (puVar2[lVar14] != '\0');
      puVar11 = (ulonglong *)FUN_14001a5f0(&local_218,puVar2);
      local_1f8 = (undefined8 *****)*puVar11;
      uStack_1f0 = puVar11[1];
      local_1e8 = puVar11[2];
      uStack_1e0 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      puVar9 = (undefined8 *)FUN_14001a5f0(&local_1f8,&DAT_140689910,1);
      local_138 = (undefined8 ******)*puVar9;
      lStack_130 = puVar9[1];
      uVar3 = *(undefined4 *)*(undefined1 (*) [16])(puVar9 + 2);
      local_128 = *(undefined1 (*) [16])(puVar9 + 2);
      puVar9[2] = 0;
      puVar9[3] = 0xf;
      *(undefined1 *)puVar9 = 0;
      FUN_140019250(&local_178,uVar3,&local_138);
      puVar11 = (ulonglong *)FUN_14001a5f0(&local_178,&DAT_140689924,2);
      local_1d8 = (undefined8 ******)*puVar11;
      uStack_1d0 = puVar11[1];
      local_1c8 = *(undefined1 (*) [16])(puVar11 + 2);
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (puVar16[lVar14] != '\0');
      puVar11 = (ulonglong *)FUN_14001a5f0(&local_1d8,puVar16);
      local_198 = *puVar11;
      uStack_190 = puVar11[1];
      local_188 = puVar11[2];
      uStack_180 = puVar11[3];
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      *(undefined1 *)puVar11 = 0;
      plVar10 = (longlong *)FUN_14001a5f0(&local_198,&DAT_140673548,1);
      local_118 = (undefined8 ******)*plVar10;
      lStack_110 = plVar10[1];
      local_108 = *(undefined1 (*) [16])(plVar10 + 2);
      plVar10[2] = 0;
      plVar10[3] = 0xf;
      *(undefined1 *)plVar10 = 0;
      ppppppuVar12 = &local_118;
      if (0xf < local_108._8_8_) {
        ppppppuVar12 = local_118;
      }
      FUN_14001a5f0(param_2,ppppppuVar12);
      if (0xf < (ulonglong)local_108._8_8_) {
        if ((0xfff < local_108._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_180) {
        if ((0xfff < uStack_180 + 1) && (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_188 = 0;
      uStack_180 = 0xf;
      local_198 = local_198 & 0xffffffffffffff00;
      if (0xf < (ulonglong)local_1c8._8_8_) {
        if ((0xfff < local_1c8._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_1c8 = ZEXT816(0xf) << 0x40;
      local_1d8 = (undefined8 ******)((ulonglong)local_1d8 & 0xffffffffffffff00);
      if (0xf < uStack_160) {
        if ((0xfff < uStack_160 + 1) && (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_168 = 0;
      uStack_160 = 0xf;
      local_178 = local_178 & 0xffffffffffffff00;
      if (0xf < (ulonglong)local_128._8_8_) {
        if ((0xfff < local_128._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_1e0) {
        if ((0xfff < uStack_1e0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_1e8 = 0;
      uStack_1e0 = 0xf;
      local_1f8 = (undefined8 *****)((ulonglong)local_1f8 & 0xffffffffffffff00);
      if (0xf < uStack_200) {
        FUN_14001b750(&local_218,local_218);
      }
      local_208 = 0;
      uStack_200 = 0xf;
      local_218 = local_218 & 0xffffffffffffff00;
      if (0xf < uStack_1a0) {
        FUN_14001b750(&local_1b8,local_1b8);
      }
      local_1a8 = 0;
      uStack_1a0 = 0xf;
      local_1b8 = local_1b8 & 0xffffffffffffff00;
      FUN_14001b7b0(&local_158);
      if (0xf < local_f8[3]) {
        if ((0xfff < local_f8[3] + 1) && (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] - 8)) - 8)
           ) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    lVar13 = lVar13 + 0x48;
    lVar14 = param_1[1];
  } while( true );
}



