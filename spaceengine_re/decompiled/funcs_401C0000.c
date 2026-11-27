/* SpaceEngine decompilation, addresses 0x1401c0000-0x1401cffff */

/* 1401c0010  FUN_1401c0010  size=70 */

/* [analysis] engine; 70 bytes, 22 instrs, 3 branches; callers: 0, callees: 2 */

undefined8 FUN_1401c0010(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    iVar1 = *(int *)(param_1 + 0x28);
    if ((-1 < iVar1) && (iVar1 < DAT_1419b2f60)) {
      FUN_14047e310((longlong)iVar1 * 0x5a + DAT_1419b2f78);
      return param_2;
    }
  }
  FUN_1401c0180();
  return param_2;
}



/* 1401c0060  FUN_1401c0060  size=269 */

/* [analysis] engine; 269 bytes, 62 instrs, 7 branches; text: "RN %i-%i" "RC %i-%i" "RN
   %i-%i-%I64d-%i-%i" "RC %i-%i-%I64d-%i-%i"; callers: 2, callees: 2 */

undefined8 * FUN_1401c0060(int *param_1,undefined8 *param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = param_1[5];
  if (*param_1 == -1) {
    if (iVar3 < 0x4000000) {
      pwVar2 = L"RC %i-%i";
    }
    else {
      pwVar2 = L"RN %i-%i";
      iVar3 = iVar3 + -0x4000000;
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,param_1[4],iVar3);
  }
  else {
    if (iVar3 < 0x4000000) {
      pwVar2 = L"RC %i-%i-%I64d-%i-%i";
    }
    else {
      iVar3 = iVar3 + -0x4000000;
      pwVar2 = L"RN %i-%i-%I64d-%i-%i";
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,*param_1,param_1[1],
                  *(undefined8 *)(param_1 + 2),param_1[4],iVar3);
  }
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar4 = -1;
  param_2[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar4 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401c0180  FUN_1401c0180  size=465 */

/* [analysis] engine; 465 bytes, 108 instrs, 13 branches; text: "RS %i-%i-%i-%I64d-%i" "RSN
   %i-%i-%i" "RSC %i-%i-%i-%I64d-%i" "RS %i-%i-%I64d-%i-%i-%i-%I64d-%i" "RSN %i-%i-%I64d-%i-%i-%i"
   "RSC %i-%i-%I64d-%i-%i-%i-%I64d-%i"; callers: 13, callees: 2 */

undefined8 * FUN_1401c0180(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  wchar_t *pwVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar1 = param_1[4];
  if (iVar1 == -1) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_140686df0,param_1[10]);
  }
  else {
    iVar2 = *param_1;
    iVar7 = param_1[5];
    iVar3 = param_1[10];
    lVar6 = *(longlong *)ThreadLocalStoragePointer;
    if (iVar2 == -1) {
      lVar6 = lVar6 + 0x2a00;
      if (iVar7 == -1) {
        FUN_14002aa30(lVar6,L"RS %i-%i-%i-%I64d-%i",iVar1,param_1[6],param_1[7],
                      *(undefined8 *)(param_1 + 8),iVar3);
      }
      else if (iVar7 < 0x4000000) {
        FUN_14002aa30(lVar6,L"RSC %i-%i-%i-%I64d-%i",iVar1,iVar7,param_1[7],
                      *(undefined8 *)(param_1 + 8),iVar3);
      }
      else {
        FUN_14002aa30(lVar6,L"RSN %i-%i-%i",iVar1,iVar7 + -0x4000000,iVar3);
      }
    }
    else {
      if (iVar7 == -1) {
        uVar9 = *(undefined8 *)(param_1 + 8);
        pwVar5 = L"RS %i-%i-%I64d-%i-%i-%i-%I64d-%i";
        iVar8 = param_1[7];
        iVar7 = param_1[6];
      }
      else {
        if (0x3ffffff < iVar7) {
          FUN_14002aa30(lVar6 + 0x2a00,L"RSN %i-%i-%I64d-%i-%i-%i",iVar2,param_1[1],
                        *(undefined8 *)(param_1 + 2),iVar1,iVar7 + -0x4000000,iVar3);
          goto LAB_1401c0303;
        }
        uVar9 = *(undefined8 *)(param_1 + 8);
        iVar8 = param_1[7];
        pwVar5 = L"RSC %i-%i-%I64d-%i-%i-%i-%I64d-%i";
      }
      FUN_14002aa30(lVar6 + 0x2a00,pwVar5,iVar2,param_1[1],*(undefined8 *)(param_1 + 2),iVar1,iVar7,
                    iVar8,uVar9,iVar3);
    }
  }
LAB_1401c0303:
  pvVar4 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar6 = -1;
  param_2[3] = 0;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)pvVar4 + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401c0360  FUN_1401c0360  size=432 */

/* [analysis] engine; 432 bytes, 104 instrs, 13 branches; text: "%i-%i-%i-%I64d" "%i-%i"
   "%i-%i-%I64d-%i-%i" "%i-%i-%I64d-%i-%i-%i-%I64d"; callers: 2, callees: 2 */

undefined8 * FUN_1401c0360(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  longlong lVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar1 = param_1[4];
  if (iVar1 == -1) {
    lVar4 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    puVar5 = &DAT_140682e1c;
    goto LAB_1401c04fa;
  }
  iVar2 = *param_1;
  iVar6 = param_1[5];
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  if (iVar2 == -1) {
    lVar4 = lVar4 + 0x2a00;
    if (iVar6 == -1) {
      FUN_14002aa30(lVar4,L"%i-%i-%i-%I64d",iVar1,param_1[6],param_1[7],*(undefined8 *)(param_1 + 8)
                   );
    }
    else if (iVar6 < 0x4000000) {
      FUN_14002aa30(lVar4,L"%i-%i-%i-%I64d",iVar1,iVar6,param_1[7],*(undefined8 *)(param_1 + 8));
    }
    else {
      FUN_14002aa30(lVar4,L"%i-%i",iVar1,iVar6 + -0x4000000);
    }
  }
  else {
    if (iVar6 == -1) {
      uVar8 = *(undefined8 *)(param_1 + 8);
      iVar7 = param_1[7];
      iVar6 = param_1[6];
    }
    else {
      if (0x3ffffff < iVar6) {
        FUN_14002aa30(lVar4 + 0x2a00,L"%i-%i-%I64d-%i-%i",iVar2,param_1[1],
                      *(undefined8 *)(param_1 + 2),iVar1,iVar6 + -0x4000000);
        goto LAB_1401c04bf;
      }
      uVar8 = *(undefined8 *)(param_1 + 8);
      iVar7 = param_1[7];
    }
    FUN_14002aa30(lVar4 + 0x2a00,L"%i-%i-%I64d-%i-%i-%i-%I64d",iVar2,param_1[1],
                  *(undefined8 *)(param_1 + 2),iVar1,iVar6,iVar7,uVar8);
  }
LAB_1401c04bf:
  pvVar3 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar4 = -1;
  param_2[3] = 0;
  puVar5 = (undefined2 *)(*(longlong *)pvVar3 + 0x2a00);
  do {
    lVar4 = lVar4 + 1;
  } while (puVar5[lVar4] != 0);
LAB_1401c04fa:
  FUN_14001f2d0(param_2,puVar5,lVar4);
  return param_2;
}



/* 1401c0520  FUN_1401c0520  size=177 */

/* [analysis] engine; 177 bytes, 42 instrs, 3 branches; text: "RG %i-%i-%I64d-%i"; callers: 5,
   callees: 2 */

undefined8 * FUN_1401c0520(int *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  if (*param_1 == -1) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_140686df0,param_1[4]);
  }
  else {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"RG %i-%i-%I64d-%i",*param_1,
                  param_1[1],*(undefined8 *)(param_1 + 2),param_1[4]);
  }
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



/* 1401c05e0  FUN_1401c05e0  size=176 */

/* [analysis] engine; 176 bytes, 45 instrs, 3 branches; text: "%i-%i-%I64d"; callers: 0, callees: 2
    */

undefined8 * FUN_1401c05e0(int *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined2 *puVar2;
  longlong lVar3;
  
  if (*param_1 == -1) {
    lVar3 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    puVar2 = &DAT_140682e1c;
  }
  else {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%i-%i-%I64d",*param_1,param_1[1]
                  ,*(undefined8 *)(param_1 + 2));
    pvVar1 = ThreadLocalStoragePointer;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    lVar3 = -1;
    param_2[3] = 0;
    puVar2 = (undefined2 *)(*(longlong *)pvVar1 + 0x2a00);
    do {
      lVar3 = lVar3 + 1;
    } while (puVar2[lVar3] != 0);
  }
  FUN_14001f2d0(param_2,puVar2,lVar3);
  return param_2;
}



/* 1401c06a0  FUN_1401c06a0  size=201 */

/* [analysis] engine; 201 bytes, 47 instrs, 1 branches; text: "%i.%i.%I64d.%i.%i.%i.%i.%I64d.%i.%i";
   callers: 5, callees: 2 */

undefined8 * FUN_1401c06a0(undefined4 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,
                L"%i.%i.%I64d.%i.%i.%i.%i.%I64d.%i.%i",*param_1,param_1[1],
                *(undefined8 *)(param_1 + 2),param_1[4],param_1[5],param_1[6],param_1[7],
                *(undefined8 *)(param_1 + 8),param_1[10],param_1[0xb]);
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



/* 1401c0770  FUN_1401c0770  size=283 */

/* [analysis] engine; 283 bytes, 65 instrs, 7 branches; text: "RN %i-%i" "RC %i-%i" "RN
   %i-%i-%I64d-%i-%i" "RC %i-%i-%I64d-%i-%i"; callers: 0, callees: 2 */

undefined8 * FUN_1401c0770(int *param_1,undefined8 *param_2)

{
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = param_1[5];
  if (*param_1 == -1) {
    if (iVar3 < 0x4000000) {
      pcVar2 = "RC %i-%i";
    }
    else {
      pcVar2 = "RN %i-%i";
      iVar3 = iVar3 + -0x4000000;
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,pcVar2,param_1[4],iVar3);
  }
  else {
    if (iVar3 < 0x4000000) {
      pcVar2 = "RC %i-%i-%I64d-%i-%i";
    }
    else {
      iVar3 = iVar3 + -0x4000000;
      pcVar2 = "RN %i-%i-%I64d-%i-%i";
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,pcVar2,*param_1,param_1[1],
                  *(undefined8 *)(param_1 + 2),param_1[4],iVar3);
  }
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar4 = -1;
  param_2[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar4) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 1401c08a0  FUN_1401c08a0  size=192 */

/* [analysis] engine; 192 bytes, 45 instrs, 3 branches; text: "RG %i-%i-%I64d-%i"; callers: 0,
   callees: 2 */

undefined8 * FUN_1401c08a0(int *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  if (*param_1 == -1) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140686d0c,param_1[4]);
  }
  else {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"RG %i-%i-%I64d-%i",*param_1
                  ,param_1[1],*(undefined8 *)(param_1 + 2),param_1[4]);
  }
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



/* 1401c0970  FUN_1401c0970  size=192 */

/* [analysis] engine; 192 bytes, 45 instrs, 3 branches; text: "%i-%i-%I64d-%i"; callers: 0, callees:
   2 */

undefined8 * FUN_1401c0970(int *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  if (*param_1 == -1) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140686d0c,param_1[4]);
  }
  else {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%i-%i-%I64d-%i",*param_1,
                  param_1[1],*(undefined8 *)(param_1 + 2),param_1[4]);
  }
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



/* 1401c0a40  FUN_1401c0a40  size=215 */

/* [analysis] engine; 215 bytes, 49 instrs, 1 branches; text: "%i.%i.%I64d.%i.%i.%i.%i.%I64d.%i.%i";
   callers: 3, callees: 2 */

undefined8 * FUN_1401c0a40(undefined4 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                "%i.%i.%I64d.%i.%i.%i.%i.%I64d.%i.%i",*param_1,param_1[1],
                *(undefined8 *)(param_1 + 2),param_1[4],param_1[5],param_1[6],param_1[7],
                *(undefined8 *)(param_1 + 8),param_1[10],param_1[0xb]);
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



/* 1401c0b20  FUN_1401c0b20  size=243 */

/* [analysis] engine; 243 bytes, 60 instrs, 3 branches; text: "%u.%u.%I64d.%u.%u.%u.%u.%I64d.%u.%u";
   callers: 3, callees: 1 */

bool FUN_1401c0b20(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  iVar1 = FUN_14002aa90(param_2,"%u.%u.%I64d.%u.%u.%u.%u.%I64d.%u.%u",param_1,(longlong)param_1 + 4,
                        param_1 + 1,param_1 + 2,(undefined4 *)((longlong)param_1 + 0x14),param_1 + 3
                        ,(undefined4 *)((longlong)param_1 + 0x1c),param_1 + 4,param_1 + 5,
                        (undefined4 *)((longlong)param_1 + 0x2c));
  if (iVar1 != 10) {
    *param_1 = 0xffffffffffffffff;
    param_1[1] = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 2) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 3) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x1c) = 0xffffffff;
    param_1[4] = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 5) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
  }
  return iVar1 == 10;
}



/* 1401c0c20  FUN_1401c0c20  size=790 */

/* [analysis] engine; 790 bytes, 170 instrs, 35 branches; callers: 2, callees: 2 */

undefined8 FUN_1401c0c20(int *param_1,longlong *param_2,undefined4 *param_3,longlong param_4)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  
  if (*param_1 != -1) {
    return 0;
  }
  if (param_1[1] != -1) {
    return 0;
  }
  if (*(longlong *)(param_1 + 2) != -1) {
    return 0;
  }
  if (param_1[6] != -1) {
    return 0;
  }
  if (param_1[7] != -1) {
    return 0;
  }
  if (*(longlong *)(param_1 + 8) != -1) {
    return 0;
  }
  iVar2 = param_1[4];
  if (iVar2 == -1) {
    if (param_1[5] != -1) {
      return 0;
    }
    iVar2 = param_1[10];
    if (iVar2 < 0) {
      return 0;
    }
    if (DAT_1419b2f60 <= iVar2) {
      return 0;
    }
    iVar3 = param_1[0xb];
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *param_3 = *(undefined4 *)((longlong)iVar2 * 0x5a + 0x4e + DAT_1419b2f78);
      plVar7 = (longlong *)
               (DAT_1419b2f08 +
               (ulonglong)*(ushort *)((longlong)param_1[10] * 0x5a + 0x4c + DAT_1419b2f78) * 0x28);
      if (param_2 != plVar7) {
        plVar1 = plVar7 + 2;
        if (0xf < (ulonglong)plVar7[3]) {
          plVar7 = (longlong *)*plVar7;
        }
        FUN_140019160(param_2,plVar7,*plVar1);
      }
      return 1;
    }
    if (param_4 == 0) {
      return 0;
    }
    if ((*(byte *)(param_4 + 0x198) & 2) != 0) {
      return 0;
    }
    if (*(longlong *)(param_4 + 0xe8) == 0) {
      return 0;
    }
    if (iVar3 < 1) {
      return 0;
    }
    if (*(int *)(param_4 + 0xa8) <= iVar3) {
      return 0;
    }
    iVar2 = *(int *)(*(longlong *)(param_4 + 0xe8) + (longlong)iVar3 * 4);
    if (iVar2 == -1) {
      return 0;
    }
    lVar6 = (longlong)iVar2 * 0x3810;
    *param_3 = *(undefined4 *)(lVar6 + 0x37fc + DAT_1407fa4a8);
    uVar5 = (ulonglong)*(ushort *)(lVar6 + 0x3800 + DAT_1407fa4a8);
    lVar6 = DAT_1407fa448;
  }
  else {
    if (iVar2 < 0) {
      return 0;
    }
    if (DAT_140829798 <= iVar2) {
      return 0;
    }
    if (param_1[10] != -1) {
      return 0;
    }
    if (param_1[5] == -1) {
      if (param_1[0xb] != -1) {
        return 0;
      }
      *param_3 = *(undefined4 *)((longlong)iVar2 * 0xb0 + 0x10 + DAT_1408297a8);
      uVar5 = (ulonglong)*(ushort *)((longlong)param_1[4] * 0xb0 + 0xc + DAT_1408297a8);
      lVar6 = DAT_140829740;
    }
    else {
      if (param_1[0xb] != -1) {
        return 0;
      }
      lVar6 = FUN_1404aa290(param_1,(longlong)iVar2 * 0xb0 + DAT_1408297a8,param_1);
      if (lVar6 == 0) {
        return 0;
      }
      iVar2 = param_1[5];
      if (iVar2 < 0x4000000) {
        lVar6 = (longlong)iVar2 * 0x70 + *(longlong *)(lVar6 + 0x60);
        uVar4 = *(uint *)(lVar6 + 0x4c);
        if ((uVar4 & 0xffffff) == 0xffffff) {
          return 0;
        }
        *param_3 = *(undefined4 *)((ulonglong)(uVar4 & 0xffffff) * 0x9c + 0x94 + DAT_1407fad50);
        uVar5 = (ulonglong)
                *(ushort *)
                 ((ulonglong)(*(uint *)(lVar6 + 0x4c) & 0xffffff) * 0x9c + 0x98 + DAT_1407fad50);
        lVar6 = DAT_1407facf0;
      }
      else {
        lVar6 = *(longlong *)(lVar6 + 0x68);
        lVar8 = (longlong)iVar2 * 0x70 + -0x1bfffffbc;
        uVar4 = *(uint *)(lVar8 + lVar6);
        if ((uVar4 & 0xffffff) == 0xffffff) {
          return 0;
        }
        *param_3 = *(undefined4 *)((ulonglong)(uVar4 & 0xffffff) * 0xa0 + 0x94 + DAT_140762920);
        uVar5 = (ulonglong)
                *(ushort *)
                 ((ulonglong)(*(uint *)(lVar8 + lVar6) & 0xffffff) * 0xa0 + 0x98 + DAT_140762920);
        lVar6 = DAT_1407628c0;
      }
    }
  }
  plVar7 = (longlong *)(lVar6 + uVar5 * 0x28);
  if (param_2 != plVar7) {
    plVar1 = plVar7 + 2;
    if (0xf < (ulonglong)plVar7[3]) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_140019160(param_2,plVar7,*plVar1);
  }
  return 0;
}



/* 1401c0f40  FUN_1401c0f40  size=338 */

/* [analysis] engine; 338 bytes, 98 instrs, 29 branches; callers: 3, callees: 1 */

ulonglong FUN_1401c0f40(int *param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong in_RAX;
  
  if ((((*param_1 == -1) && (param_1[1] == -1)) && (*(longlong *)(param_1 + 2) == -1)) &&
     (((param_1[6] == -1 && (param_1[7] == -1)) && (*(longlong *)(param_1 + 8) == -1)))) {
    iVar1 = param_1[4];
    in_RAX = (ulonglong)iVar1;
    if (iVar1 == -1) {
      if (param_1[5] == -1) {
        uVar2 = param_1[10];
        in_RAX = (ulonglong)uVar2;
        if ((-1 < (int)uVar2) && ((int)uVar2 < DAT_1419b2f60)) {
          iVar1 = param_1[0xb];
          in_RAX = (ulonglong)iVar1;
          if (((iVar1 == -1) || (iVar1 == 0)) ||
             (((((param_2 != 0 && ((*(byte *)(param_2 + 0x198) & 2) == 0)) &&
                (*(longlong *)(param_2 + 0xe8) != 0)) &&
               ((0 < iVar1 && (iVar1 < *(int *)(param_2 + 0xa8))))) &&
              ((iVar1 = *(int *)(*(longlong *)(param_2 + 0xe8) + in_RAX * 4), 0 < iVar1 &&
               (iVar1 <= DAT_1407fa4a0)))))) {
LAB_1401c108a:
            return CONCAT71((int7)(in_RAX >> 8),1);
          }
        }
      }
    }
    else if (((-1 < iVar1) && (iVar1 < DAT_140829798)) && (param_1[10] == -1)) {
      if (param_1[5] == -1) {
        if (param_1[0xb] == -1) goto LAB_1401c108a;
      }
      else if (param_1[0xb] == -1) {
        in_RAX = FUN_1404aa290(param_1,in_RAX * 0xb0 + DAT_1408297a8,param_1);
        if (in_RAX != 0) {
          iVar1 = param_1[5];
          if (iVar1 < 0x4000000) {
            if (iVar1 < *(int *)(in_RAX + 0x38)) {
              return CONCAT71((int7)((ulonglong)*(longlong *)(in_RAX + 0x60) >> 8),
                              (*(uint *)((longlong)iVar1 * 0x70 + 0x4c +
                                        *(longlong *)(in_RAX + 0x60)) & 0xffffff) != 0xffffff);
            }
          }
          else if (iVar1 + 0xfc000000U < *(uint *)(in_RAX + 0x44)) {
            return CONCAT71((int7)((ulonglong)*(longlong *)(in_RAX + 0x68) >> 8),
                            (*(uint *)((ulonglong)(iVar1 + 0xfc000000U) * 0x70 + 0x44 +
                                      *(longlong *)(in_RAX + 0x68)) & 0xffffff) != 0xffffff);
          }
        }
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1401c1150  FUN_1401c1150  size=755 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 755 bytes, 201 instrs, 28 branches; api: FUN_1400a3850, FUN_14014aa00;
   callers: 1, callees: 11 */

ulonglong FUN_1401c1150(int *param_1,longlong param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 ****ppppuVar4;
  int ****ppppiVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStackY_98 [32];
  int ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined8 ****local_48 [2];
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_98;
  *param_1 = 0xe;
  param_1[1] = 7;
  param_1[2] = 9;
  param_1[3] = 6;
  param_1[4] = 10;
  if (*(longlong *)(param_2 + 0x10) == 0) {
    uVar6 = local_28 & 0xffffffffffffff00;
  }
  else {
    FUN_14001a730(local_48);
    uStack_60 = 0;
    local_58 = 0;
    local_50 = 0xf;
    local_68 = (int ****)0x0;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                ppppuVar4 = local_48;
                if (0xf < local_30) {
                  ppppuVar4 = local_48[0];
                }
                FUN_140019160(&local_68,ppppuVar4);
                if (local_38 == 0) {
                  uVar6 = 1;
                  goto LAB_1401c1388;
                }
                ppppuVar4 = local_48;
                if (0xf < local_30) {
                  ppppuVar4 = local_48[0];
                }
                if (local_38 == 0) {
                  iVar2 = -1;
                }
                else {
                  puVar1 = (undefined1 *)(local_38 + (longlong)ppppuVar4);
                  puVar3 = (undefined1 *)thunk_FUN_1400a3850(ppppuVar4,puVar1);
                  iVar2 = -1;
                  if (puVar3 != puVar1) {
                    iVar2 = (int)puVar3 - (int)ppppuVar4;
                  }
                }
                if (iVar2 == -1) {
                  local_38 = 0;
                  ppppuVar4 = local_48;
                  if (0xf < local_30) {
                    ppppuVar4 = local_48[0];
                  }
                  *(undefined1 *)ppppuVar4 = 0;
                }
                else {
                  uVar6 = (ulonglong)iVar2;
                  if (local_58 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    FUN_14001a020();
                  }
                  uVar8 = local_58 - 1;
                  if (local_58 - uVar6 < local_58 - 1) {
                    uVar8 = local_58 - uVar6;
                  }
                  ppppiVar5 = (int ****)&local_68;
                  if (0xf < local_50) {
                    ppppiVar5 = local_68;
                  }
                  uVar7 = local_58 - uVar8;
                  FUN_1405f3b80((longlong)ppppiVar5 + uVar6,uVar8 + (longlong)ppppiVar5 + uVar6,
                                (uVar7 - uVar6) + 1);
                  uVar6 = (longlong)(iVar2 + 1);
                  if (local_38 < (ulonglong)(longlong)(iVar2 + 1)) {
                    uVar6 = local_38;
                  }
                  ppppuVar4 = local_48;
                  if (0xf < local_30) {
                    ppppuVar4 = local_48[0];
                  }
                  uVar8 = local_38 - uVar6;
                  local_58 = uVar7;
                  FUN_1405f3b80(ppppuVar4,(undefined1 *)(uVar6 + (longlong)ppppuVar4));
                  local_38 = uVar8;
                }
                iVar2 = FUN_1401c1cf0(&local_68);
                if (iVar2 == 0xe) break;
                *param_1 = iVar2;
              }
              iVar2 = FUN_1401c34c0(&local_68);
              if (iVar2 == 7) break;
              param_1[1] = iVar2;
            }
            iVar2 = FUN_1401c39c0(&local_68);
            if (iVar2 == 9) break;
            param_1[2] = iVar2;
          }
          iVar2 = FUN_1401c1af0(&local_68);
          if (iVar2 == 6) break;
          param_1[3] = iVar2;
        }
        iVar2 = FUN_1401c2fa0(&local_68);
        if (iVar2 == 10) break;
        param_1[4] = iVar2;
      }
      ppppiVar5 = (int ****)&local_68;
      if (0xf < local_50) {
        ppppiVar5 = local_68;
      }
      if ((local_58 != 4) || (*(int *)ppppiVar5 != 0x59444f42)) break;
      *param_1 = 0xe;
    }
    uVar6 = 0;
LAB_1401c1388:
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < local_30) {
      if ((0xfff < local_30 + 1) &&
         ((undefined1 *)0x1f <
          (undefined1 *)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return uVar6;
}



/* 1401c14b0  FUN_1401c14b0  size=1512 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1512 bytes, 409 instrs, 93 branches; api: FUN_14014aa00; text:
   "OORTCLOUDOBJECT"; callers: 1, callees: 4 */

undefined4 FUN_1401c14b0(undefined8 param_1)

{
  char cVar1;
  char cVar2;
  ushort *****pppppuVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined1 auStackY_78 [32];
  ushort *****local_40 [2];
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  FUN_14001a730(local_40,param_1);
  iVar5 = 0;
  uVar7 = local_30;
  if (local_30 != 0) {
    lVar4 = 0;
    do {
      pppppuVar3 = (ushort *****)local_40;
      if (0xf < local_28) {
        pppppuVar3 = local_40[0];
      }
      cVar1 = *(char *)(lVar4 + (longlong)pppppuVar3);
      cVar2 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar2 = cVar1;
      }
      pppppuVar3 = (ushort *****)local_40;
      if (0xf < local_28) {
        pppppuVar3 = local_40[0];
      }
      iVar5 = iVar5 + 1;
      *(char *)(lVar4 + (longlong)pppppuVar3) = cVar2;
      uVar7 = local_30;
      lVar4 = lVar4 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_30);
  }
  pppppuVar3 = (ushort *****)local_40;
  if (0xf < local_28) {
    pppppuVar3 = local_40[0];
  }
  if ((uVar7 == 4) && (*(int *)pppppuVar3 == 0x4e455441)) {
    uVar6 = 0;
  }
  else {
    pppppuVar3 = (ushort *****)local_40;
    if (0xf < local_28) {
      pppppuVar3 = local_40[0];
    }
    if (uVar7 == 6) {
      iVar5 = *(int *)pppppuVar3 + -0x4c4f5041;
      if (iVar5 == 0) {
        iVar5 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x4f4c;
      }
      if (iVar5 == 0) {
        uVar6 = 1;
        goto LAB_1401c1a1e;
      }
    }
    pppppuVar3 = (ushort *****)local_40;
    if (0xf < local_28) {
      pppppuVar3 = local_40[0];
    }
    if ((uVar7 == 4) && (*(int *)pppppuVar3 == 0x524f4d41)) {
      uVar6 = 2;
    }
    else {
      pppppuVar3 = (ushort *****)local_40;
      if (0xf < local_28) {
        pppppuVar3 = local_40[0];
      }
      if (uVar7 == 3) {
        iVar5 = *(ushort *)pppppuVar3 - 0x454e;
        if (iVar5 == 0) {
          iVar5 = *(byte *)((longlong)pppppuVar3 + 2) - 0x4f;
        }
        if (iVar5 == 0) {
          uVar6 = 3;
          goto LAB_1401c1a1e;
        }
      }
      pppppuVar3 = (ushort *****)local_40;
      if (0xf < local_28) {
        pppppuVar3 = local_40[0];
      }
      if ((uVar7 == 8) && (*pppppuVar3 == (ushort ****)0x41495241474e5548)) {
        uVar6 = 4;
      }
      else {
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 7) {
          iVar5 = *(int *)pppppuVar3 + -0x434f4850;
          if ((iVar5 == 0) && (iVar5 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x4541, iVar5 == 0))
          {
            iVar5 = *(byte *)((longlong)pppppuVar3 + 6) - 0x41;
          }
          if (iVar5 == 0) {
            uVar6 = 5;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 5) {
          iVar5 = *(int *)pppppuVar3 + -0x444c4948;
          if (iVar5 == 0) {
            iVar5 = *(byte *)((longlong)pppppuVar3 + 4) - 0x41;
          }
          if (iVar5 == 0) {
            uVar6 = 6;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 6) {
          iVar5 = *(int *)pppppuVar3 + -0x4d454854;
          if (iVar5 == 0) {
            iVar5 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x5349;
          }
          if (iVar5 == 0) {
            uVar6 = 7;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 5) {
          iVar5 = *(int *)pppppuVar3 + -0x524f4c46;
          if (iVar5 == 0) {
            iVar5 = *(byte *)((longlong)pppppuVar3 + 4) - 0x41;
          }
          if (iVar5 == 0) {
            uVar6 = 8;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 7) {
          iVar5 = *(int *)pppppuVar3 + -0x4f4e5545;
          if ((iVar5 == 0) && (iVar5 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x494d, iVar5 == 0))
          {
            iVar5 = *(byte *)((longlong)pppppuVar3 + 6) - 0x41;
          }
          if (iVar5 == 0) {
            uVar6 = 9;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 0xd) {
          lVar4 = (longlong)*pppppuVar3 + -0x545245544950554a;
          if ((lVar4 == 0) &&
             (lVar4 = (ulonglong)*(uint *)(pppppuVar3 + 1) - 0x414a4f52, lVar4 == 0)) {
            lVar4 = (ulonglong)*(byte *)((longlong)pppppuVar3 + 0xc) - 0x4e;
          }
          if (lVar4 == 0) {
            uVar6 = 10;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 0xd) {
          lVar4 = (longlong)*pppppuVar3 + -0x54454e555450454e;
          if ((lVar4 == 0) &&
             (lVar4 = (ulonglong)*(uint *)(pppppuVar3 + 1) - 0x414a4f52, lVar4 == 0)) {
            lVar4 = (ulonglong)*(byte *)((longlong)pppppuVar3 + 0xc) - 0x4e;
          }
          if (lVar4 == 0) {
            uVar6 = 0xb;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 7) {
          iVar5 = *(int *)pppppuVar3 + -0x544e4543;
          if ((iVar5 == 0) && (iVar5 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x5541, iVar5 == 0))
          {
            iVar5 = *(byte *)((longlong)pppppuVar3 + 6) - 0x52;
          }
          if (iVar5 == 0) {
            uVar6 = 0xc;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 7) {
          iVar5 = *(int *)pppppuVar3 + -0x54554c50;
          if ((iVar5 == 0) && (iVar5 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x4e49, iVar5 == 0))
          {
            iVar5 = *(byte *)((longlong)pppppuVar3 + 6) - 0x4f;
          }
          if (iVar5 == 0) {
            uVar6 = 0xd;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if (uVar7 == 0xb) {
          lVar4 = (longlong)*pppppuVar3 + -0x544e414e4f534552;
          if ((lVar4 == 0) && (lVar4 = (ulonglong)*(ushort *)(pppppuVar3 + 1) - 0x4e54, lVar4 == 0))
          {
            lVar4 = (ulonglong)*(byte *)((longlong)pppppuVar3 + 10) - 0x4f;
          }
          if (lVar4 == 0) {
            uVar6 = 0xe;
            goto LAB_1401c1a1e;
          }
        }
        pppppuVar3 = (ushort *****)local_40;
        if (0xf < local_28) {
          pppppuVar3 = local_40[0];
        }
        if ((uVar7 == 8) && (*pppppuVar3 == (ushort ****)0x4f4e415745425543)) {
          uVar6 = 0xf;
        }
        else {
          pppppuVar3 = (ushort *****)local_40;
          if (0xf < local_28) {
            pppppuVar3 = local_40[0];
          }
          if (uVar7 == 0xd) {
            lVar4 = (longlong)*pppppuVar3 + -0x4552455454414353;
            if ((lVar4 == 0) &&
               (lVar4 = (ulonglong)*(uint *)(pppppuVar3 + 1) - 0x53494444, lVar4 == 0)) {
              lVar4 = (ulonglong)*(byte *)((longlong)pppppuVar3 + 0xc) - 0x4b;
            }
            if (lVar4 == 0) {
              uVar6 = 0x10;
              goto LAB_1401c1a1e;
            }
          }
          pppppuVar3 = (ushort *****)local_40;
          if (0xf < local_28) {
            pppppuVar3 = local_40[0];
          }
          if (uVar7 == 0xe) {
            lVar4 = (longlong)*pppppuVar3 + -0x4445484341544544;
            if ((lVar4 == 0) &&
               (lVar4 = (ulonglong)*(uint *)(pppppuVar3 + 1) - 0x454a424f, lVar4 == 0)) {
              lVar4 = (ulonglong)*(ushort *)((longlong)pppppuVar3 + 0xc) - 0x5443;
            }
            if (lVar4 == 0) {
              uVar6 = 0x11;
              goto LAB_1401c1a1e;
            }
          }
          pppppuVar3 = (ushort *****)local_40;
          if (0xf < local_28) {
            pppppuVar3 = local_40[0];
          }
          if (uVar7 == 7) {
            iVar5 = *(int *)pppppuVar3 + -0x4e444553;
            if ((iVar5 == 0) && (iVar5 = *(ushort *)((longlong)pppppuVar3 + 4) - 0x494f, iVar5 == 0)
               ) {
              iVar5 = *(byte *)((longlong)pppppuVar3 + 6) - 0x44;
            }
            if (iVar5 == 0) {
              uVar6 = 0x12;
              goto LAB_1401c1a1e;
            }
          }
          pppppuVar3 = (ushort *****)local_40;
          if (0xf < local_28) {
            pppppuVar3 = local_40[0];
          }
          if (uVar7 == 0xf) {
            iVar5 = memcmp(pppppuVar3,"OORTCLOUDOBJECT",0xf);
            if (iVar5 == 0) {
              uVar6 = 0x13;
              goto LAB_1401c1a1e;
            }
          }
          pppppuVar3 = (ushort *****)local_40;
          if (0xf < local_28) {
            pppppuVar3 = local_40[0];
          }
          if (uVar7 == 9) {
            lVar4 = (longlong)*pppppuVar3 + -0x494f4c434f4d4144;
            if (lVar4 == 0) {
              lVar4 = (ulonglong)*(byte *)(pppppuVar3 + 1) - 0x44;
            }
            uVar6 = 0x14;
            if (lVar4 == 0) goto LAB_1401c1a1e;
          }
          uVar6 = 0x15;
        }
      }
    }
  }
LAB_1401c1a1e:
  if (0xf < local_28) {
    pppppuVar3 = local_40[0];
    if (0xfff < local_28 + 1) {
      pppppuVar3 = (ushort *****)local_40[0][-1];
      if (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)pppppuVar3))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppppuVar3);
  }
  return uVar6;
}



/* 1401c1aa0  FUN_1401c1aa0  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 * FUN_1401c1aa0(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_DAT_140687090)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c1af0  FUN_1401c1af0  size=499 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 499 bytes, 130 instrs, 25 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined4 FUN_1401c1af0(undefined8 param_1)

{
  char cVar1;
  ushort ****ppppuVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  ushort ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      ppppuVar2 = (ushort ****)local_30;
      if (0xf < local_18) {
        ppppuVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)ppppuVar2);
      cVar5 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar5 = cVar1;
      }
      ppppuVar2 = (ushort ****)local_30;
      if (0xf < local_18) {
        ppppuVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)(lVar6 + (longlong)ppppuVar2) = cVar5;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  ppppuVar2 = (ushort ****)local_30;
  if (0xf < local_18) {
    ppppuVar2 = local_30[0];
  }
  if (local_20 == 5) {
    iVar3 = *(int *)ppppuVar2 + -0x5243494d;
    if (iVar3 == 0) {
      iVar3 = *(byte *)((longlong)ppppuVar2 + 4) - 0x4f;
    }
    if (iVar3 == 0) {
      uVar4 = 0;
      goto LAB_1401c1c86;
    }
  }
  ppppuVar2 = (ushort ****)local_30;
  if (0xf < local_18) {
    ppppuVar2 = local_30[0];
  }
  if ((local_20 == 4) && (*(int *)ppppuVar2 == 0x494e494d)) {
    uVar4 = 1;
  }
  else {
    ppppuVar2 = (ushort ****)local_30;
    if (0xf < local_18) {
      ppppuVar2 = local_30[0];
    }
    if (local_20 == 3) {
      iVar3 = *(ushort *)ppppuVar2 - 0x5553;
      if (iVar3 == 0) {
        iVar3 = *(byte *)((longlong)ppppuVar2 + 2) - 0x42;
      }
      if (iVar3 == 0) {
        uVar4 = 2;
        goto LAB_1401c1c86;
      }
    }
    ppppuVar2 = (ushort ****)local_30;
    if (0xf < local_18) {
      ppppuVar2 = local_30[0];
    }
    if ((local_20 == 4) && (*(int *)ppppuVar2 == 0x4d524f4e)) {
      uVar4 = 3;
    }
    else {
      ppppuVar2 = (ushort ****)local_30;
      if (0xf < local_18) {
        ppppuVar2 = local_30[0];
      }
      if (local_20 == 5) {
        iVar3 = *(int *)ppppuVar2 + -0x45505553;
        if (iVar3 == 0) {
          iVar3 = *(byte *)((longlong)ppppuVar2 + 4) - 0x52;
        }
        if (iVar3 == 0) {
          uVar4 = 4;
          goto LAB_1401c1c86;
        }
      }
      ppppuVar2 = (ushort ****)local_30;
      if (0xf < local_18) {
        ppppuVar2 = local_30[0];
      }
      if ((local_20 != 4) || (uVar4 = 5, *(int *)ppppuVar2 != 0x4147454d)) {
        uVar4 = 6;
      }
    }
  }
LAB_1401c1c86:
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401c1cf0  FUN_1401c1cf0  size=1051 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1051 bytes, 267 instrs, 58 branches; api: FUN_14014aa00; callers: 3, callees:
   3 */

undefined4 FUN_1401c1cf0(undefined8 param_1)

{
  char cVar1;
  ushort *****pppppuVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  ushort *****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)pppppuVar2);
      cVar5 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar5 = cVar1;
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)(lVar6 + (longlong)pppppuVar2) = cVar5;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 0xe) {
    lVar6 = (longlong)*pppppuVar2 + -0x5952414252415453;
    if ((lVar6 == 0) && (lVar6 = (ulonglong)*(uint *)(pppppuVar2 + 1) - 0x544e4543, lVar6 == 0)) {
      lVar6 = (ulonglong)*(ushort *)((longlong)pppppuVar2 + 0xc) - 0x5245;
    }
    if (lVar6 == 0) {
      uVar4 = 0;
      goto LAB_1401c20ae;
    }
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 10) {
    lVar6 = (longlong)*pppppuVar2 + -0x544e454359524142;
    if (lVar6 == 0) {
      lVar6 = (ulonglong)*(ushort *)(pppppuVar2 + 1) - 0x5245;
    }
    if (lVar6 == 0) {
      uVar4 = 1;
      goto LAB_1401c20ae;
    }
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if ((local_20 == 4) && (*(int *)pppppuVar2 == 0x52415453)) {
    uVar4 = 3;
  }
  else {
    pppppuVar2 = (ushort *****)local_30;
    if (0xf < local_18) {
      pppppuVar2 = local_30[0];
    }
    if (local_20 == 3) {
      iVar3 = *(ushort *)pppppuVar2 - 0x5553;
      if (iVar3 == 0) {
        iVar3 = *(byte *)((longlong)pppppuVar2 + 2) - 0x4e;
      }
      if (iVar3 == 0) {
        uVar4 = 3;
        goto LAB_1401c20ae;
      }
    }
    pppppuVar2 = (ushort *****)local_30;
    if (0xf < local_18) {
      pppppuVar2 = local_30[0];
    }
    if (local_20 == 6) {
      iVar3 = *(int *)pppppuVar2 + -0x4e414c50;
      if (iVar3 == 0) {
        iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x5445;
      }
      if (iVar3 == 0) {
        uVar4 = 4;
        goto LAB_1401c20ae;
      }
    }
    pppppuVar2 = (ushort *****)local_30;
    if (0xf < local_18) {
      pppppuVar2 = local_30[0];
    }
    if ((local_20 == 4) && (*(int *)pppppuVar2 == 0x4e4f4f4d)) {
      uVar4 = 5;
    }
    else {
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      if (local_20 == 0xb) {
        lVar6 = (longlong)*pppppuVar2 + -0x414c504652415744;
        if ((lVar6 == 0) && (lVar6 = (ulonglong)*(ushort *)(pppppuVar2 + 1) - 0x454e, lVar6 == 0)) {
          lVar6 = (ulonglong)*(byte *)((longlong)pppppuVar2 + 10) - 0x54;
        }
        if (lVar6 == 0) {
          uVar4 = 6;
          goto LAB_1401c20ae;
        }
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      if (local_20 == 9) {
        lVar6 = (longlong)*pppppuVar2 + -0x4f4f4d4652415744;
        if (lVar6 == 0) {
          lVar6 = (ulonglong)*(byte *)(pppppuVar2 + 1) - 0x4e;
        }
        if (lVar6 == 0) {
          uVar4 = 7;
          goto LAB_1401c20ae;
        }
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      if ((local_20 == 8) && (*pppppuVar2 == (ushort ****)0x44494f5245545341)) {
        uVar4 = 8;
      }
      else {
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 5) {
          iVar3 = *(int *)pppppuVar2 + -0x454d4f43;
          if (iVar3 == 0) {
            iVar3 = *(byte *)((longlong)pppppuVar2 + 4) - 0x54;
          }
          if (iVar3 == 0) {
            uVar4 = 9;
            goto LAB_1401c20ae;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 6) {
          iVar3 = *(int *)pppppuVar2 + -0x454a424f;
          if (iVar3 == 0) {
            iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x5443;
          }
          if (iVar3 == 0) {
            uVar4 = 10;
            goto LAB_1401c20ae;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 10) {
          lVar6 = (longlong)*pppppuVar2 + -0x4152434543415053;
          if (lVar6 == 0) {
            lVar6 = (ulonglong)*(ushort *)(pppppuVar2 + 1) - 0x5446;
          }
          if (lVar6 == 0) {
            uVar4 = 0xb;
            goto LAB_1401c20ae;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 9) {
          lVar6 = (longlong)*pppppuVar2 + -0x5255544355525453;
          if (lVar6 == 0) {
            lVar6 = (ulonglong)*(byte *)(pppppuVar2 + 1) - 0x45;
          }
          if (lVar6 == 0) {
            uVar4 = 0xc;
            goto LAB_1401c20ae;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if ((local_20 != 8) || (uVar4 = 0xd, *pppppuVar2 != (ushort ****)0x5443414649545241)) {
          uVar4 = 0xe;
        }
      }
    }
  }
LAB_1401c20ae:
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401c2120  FUN_1401c2120  size=75 */

/* [analysis] engine; 75 bytes, 22 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 * FUN_1401c2120(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_u_StarBarycenter_1406872f0)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(puVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 1401c2180  FUN_1401c2180  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 * FUN_1401c2180(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_Barycenter_140687370)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c22d0  FUN_1401c22d0  size=173 */

/* [analysis] engine; 173 bytes, 43 instrs, 4 branches; text: "Galaxy" "Cluster" "Nebula"
   "Barycenter" "Planet" "Moon"; callers: 6, callees: 0 */

wchar_t * FUN_1401c22d0(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
  case 1:
    return L"Galaxy";
  case 2:
    return L"Cluster";
  case 3:
    return L"Nebula";
  case 4:
  case 5:
switchD_1401c22ee_caseD_4:
    return L"Star";
  case 6:
    switch(param_2) {
    case 0:
    case 1:
    case 2:
      return L"Barycenter";
    case 3:
      goto switchD_1401c22ee_caseD_4;
    case 4:
      return L"Planet";
    case 5:
      return L"Moon";
    case 6:
      return L"Dwarf planet";
    case 7:
      return L"Dwarf moon";
    case 8:
      return L"Asteroid";
    case 9:
      return L"Comet";
    default:
      return L"Unspecified body";
    }
  case 7:
    return L"Spacecraft";
  case 8:
    return L"Constellation";
  default:
    return L"Object of unknown type";
  }
}



/* 1401c2480  FUN_1401c2480  size=2111 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2111 bytes, 467 instrs, 46 branches; api: FUN_1400a36f0, FUN_14014aa00; text:
   "RSN %u-%u-%I64d-%u-%u-%u" "RSN %u-%u-%u" "RSC %u-%u-%I64d-%u-%u-%u-%I64d-%u" "RSC
   %u-%u-%u-%I64d-%u" "RS %u-%u-%I64d-%u-%u-%u-%I64d-%u" "RS %u-%u-%u-%I64d-%u"; callers: 6,
   callees: 9 */

ulonglong FUN_1401c2480(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,
                       undefined8 *******param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  short sVar5;
  undefined2 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *******pppppppuVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined8 *******pppppppuVar15;
  undefined1 auStackY_108 [32];
  undefined8 *******local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  undefined8 *******local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  uVar7 = DAT_140759980 ^ (ulonglong)auStackY_108;
  *param_1 = 0xffffffffffffffff;
  puVar1 = param_1 + 1;
  *puVar1 = 0xffffffffffffffff;
  puVar2 = param_1 + 2;
  *(undefined4 *)puVar2 = 0xffffffff;
  piVar3 = (int *)((longlong)param_1 + 0x14);
  *piVar3 = -1;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
  if ((ulonglong)param_2[2] < 6) {
LAB_1401c2c68:
    return uVar7 & 0xffffffffffffff00;
  }
  puVar11 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar11 = (undefined8 *)*param_2;
  }
  puVar13 = param_2;
  local_58 = uVar7;
  uVar7 = FUN_1402551f0(*(undefined2 *)puVar11);
  if ((short)uVar7 != 0x52) goto LAB_1401c2c68;
  FUN_14001a040(&local_98,puVar13);
  pppppppuVar10 = &local_98;
  if (7 < uStack_80) {
    pppppppuVar10 = local_98;
  }
  pppppppuVar15 = local_98;
  uVar7 = uStack_80;
  sVar5 = FUN_1402551f0(*(undefined2 *)((longlong)pppppppuVar10 + 2));
  if (sVar5 == 0x53) {
    *param_3 = 4;
    pppppppuVar10 = &local_98;
    if (7 < uVar7) {
      pppppppuVar10 = pppppppuVar15;
    }
    if (local_88 == 0) {
LAB_1401c25d2:
      iVar12 = -1;
    }
    else {
      lVar8 = -1;
      if (local_88 - 1 != -1) {
        lVar8 = local_88 - 1;
      }
      lVar8 = (longlong)pppppppuVar10 + (lVar8 + 1) * 2;
      lVar9 = thunk_FUN_1400a36f0(pppppppuVar10,lVar8,0x20);
      pppppppuVar15 = local_98;
      uVar7 = uStack_80;
      if (lVar9 == lVar8) goto LAB_1401c25d2;
      iVar12 = (int)(lVar9 - (longlong)pppppppuVar10 >> 1);
    }
    pppppppuVar10 = &local_98;
    if (7 < uVar7) {
      pppppppuVar10 = pppppppuVar15;
    }
    if ((iVar12 != -1) && (iVar12 != (*(short *)((longlong)pppppppuVar10 + 4) != 0x20) + 2)) {
      if ((undefined8 ********)param_4 != &local_98) {
        pppppppuVar10 = &local_98;
        if (7 < uVar7) {
          pppppppuVar10 = pppppppuVar15;
        }
        FUN_140018ff0(param_4,pppppppuVar10);
      }
      FUN_140029a10(param_4,0,(longlong)(iVar12 + 1));
      uVar7 = (ulonglong)iVar12;
      if (local_88 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar14 = (ulonglong)((int)local_88 + -1);
      if (local_88 - uVar7 < uVar14) {
        uVar14 = local_88 - uVar7;
      }
      pppppppuVar10 = &local_98;
      if (7 < uStack_80) {
        pppppppuVar10 = local_98;
      }
      lVar8 = (longlong)pppppppuVar10 + uVar7 * 2;
      uVar7 = local_88 - uVar14;
      FUN_1405f3b80(lVar8,lVar8 + uVar14 * 2);
      local_88 = uVar7;
      if (param_4[2] != (undefined8 ******)0x0) {
        *param_3 = 6;
      }
    }
  }
  puVar11 = param_1 + 5;
  FUN_14001a040(&local_78,param_2);
  iVar12 = 0;
  if (local_68 != 0) {
    lVar8 = 0;
    do {
      pppppppuVar10 = &local_78;
      if (7 < uStack_60) {
        pppppppuVar10 = local_78;
      }
      uVar6 = FUN_1402551f0(*(undefined2 *)(lVar8 + (longlong)pppppppuVar10));
      pppppppuVar10 = &local_78;
      if (7 < uStack_60) {
        pppppppuVar10 = local_78;
      }
      *(undefined2 *)(lVar8 + (longlong)pppppppuVar10) = uVar6;
      iVar12 = iVar12 + 1;
      lVar8 = lVar8 + 2;
    } while ((ulonglong)(longlong)iVar12 < local_68);
  }
  if (7 < uStack_80) {
    if ((0xfff < uStack_80 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar4 = SUB84(local_78,0);
  local_98 = local_78;
  uStack_90 = uStack_70;
  local_88 = local_68;
  uStack_80 = uStack_60;
  pppppppuVar10 = &local_98;
  if (7 < uStack_60) {
    pppppppuVar10 = local_78;
  }
  sVar5 = *(short *)((longlong)pppppppuVar10 + 2);
  if (sVar5 == 0x43) {
    *param_3 = 2;
    iVar12 = FUN_14002a070(uVar4,L"RC %u-%u-%I64d-%u-%u",param_1);
    if (iVar12 != 5) {
      *param_1 = 0xffffffffffffffff;
      *puVar1 = 0xffffffffffffffff;
      *(undefined4 *)puVar2 = 0xffffffff;
      *piVar3 = -1;
      *(undefined4 *)(param_1 + 3) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x1c) = 0xffffffff;
      param_1[4] = 0xffffffffffffffff;
      *(undefined4 *)puVar11 = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
      pppppppuVar10 = &local_98;
      if (7 < uStack_80) {
        pppppppuVar10 = local_98;
      }
      iVar12 = FUN_14002a070(pppppppuVar10,L"RC %u-%u",puVar2);
      if (iVar12 != 2) goto LAB_1401c2c18;
    }
  }
  else if (sVar5 == 0x47) {
    iVar12 = FUN_14002a070(uVar4,L"RG %u-%u-%I64d-%u",param_1);
    if (iVar12 != 4) {
LAB_1401c2c18:
      *param_1 = 0xffffffffffffffff;
      *puVar1 = 0xffffffffffffffff;
      *(undefined4 *)puVar2 = 0xffffffff;
      *piVar3 = -1;
      *(undefined4 *)(param_1 + 3) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x1c) = 0xffffffff;
      param_1[4] = 0xffffffffffffffff;
      *(undefined4 *)puVar11 = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
      *param_3 = 9;
      uVar7 = 0;
      goto LAB_1401c2acb;
    }
    *param_3 = 0;
  }
  else {
    if (sVar5 == 0x4e) goto LAB_1401c2a16;
    if (sVar5 != 0x53) goto LAB_1401c2c18;
    pppppppuVar10 = &local_98;
    if (7 < uStack_60) {
      pppppppuVar10 = local_78;
    }
    sVar5 = *(short *)((longlong)pppppppuVar10 + 4);
    if (sVar5 == 0x20) {
      iVar12 = FUN_14002a070(uVar4,L"RS %u-%u-%I64d-%u-%u-%u-%I64d-%u",param_1);
      if (iVar12 != 8) {
        *param_1 = 0xffffffffffffffff;
        *puVar1 = 0xffffffffffffffff;
        *(undefined4 *)puVar2 = 0xffffffff;
        *piVar3 = -1;
        *(undefined4 *)(param_1 + 3) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x1c) = 0xffffffff;
        param_1[4] = 0xffffffffffffffff;
        *(undefined4 *)puVar11 = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
        pppppppuVar10 = &local_98;
        if (7 < uStack_80) {
          pppppppuVar10 = local_98;
        }
        iVar12 = FUN_14002a070(pppppppuVar10,L"RS %u-%u-%u-%I64d-%u",puVar2);
joined_r0x0001401c2a04:
        if (iVar12 != 5) goto LAB_1401c2a16;
      }
    }
    else if (sVar5 == 0x43) {
      iVar12 = FUN_14002a070(uVar4,L"RSC %u-%u-%I64d-%u-%u-%u-%I64d-%u",param_1);
      if (iVar12 != 8) {
        *param_1 = 0xffffffffffffffff;
        *puVar1 = 0xffffffffffffffff;
        *(undefined4 *)puVar2 = 0xffffffff;
        *piVar3 = -1;
        *(undefined4 *)(param_1 + 3) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x1c) = 0xffffffff;
        param_1[4] = 0xffffffffffffffff;
        *(undefined4 *)puVar11 = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
        pppppppuVar10 = &local_98;
        if (7 < uStack_80) {
          pppppppuVar10 = local_98;
        }
        iVar12 = FUN_14002a070(pppppppuVar10,L"RSC %u-%u-%u-%I64d-%u",puVar2);
        goto joined_r0x0001401c2a04;
      }
    }
    else if (sVar5 == 0x4e) {
      iVar12 = FUN_14002a070(uVar4,L"RSN %u-%u-%I64d-%u-%u-%u",param_1);
      if (iVar12 != 6) {
        *param_1 = 0xffffffffffffffff;
        *puVar1 = 0xffffffffffffffff;
        *(undefined4 *)puVar2 = 0xffffffff;
        *piVar3 = -1;
        param_1[3] = 0xffffffffffffffff;
        param_1[4] = 0xffffffffffffffff;
        *(undefined4 *)puVar11 = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
        pppppppuVar10 = &local_98;
        if (7 < uStack_80) {
          pppppppuVar10 = local_98;
        }
        iVar12 = FUN_14002a070(pppppppuVar10,L"RSN %u-%u-%u",puVar2);
        if (iVar12 != 3) goto LAB_1401c2a16;
      }
    }
    else {
LAB_1401c2a16:
      *param_3 = 3;
      pppppppuVar10 = &local_98;
      if (7 < uStack_80) {
        pppppppuVar10 = local_98;
      }
      iVar12 = FUN_14002a070(pppppppuVar10,L"RN %u-%u-%I64d-%u-%u",param_1);
      if (iVar12 != 5) {
        *param_1 = 0xffffffffffffffff;
        *puVar1 = 0xffffffffffffffff;
        *(undefined4 *)puVar2 = 0xffffffff;
        *piVar3 = -1;
        *(undefined4 *)(param_1 + 3) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x1c) = 0xffffffff;
        param_1[4] = 0xffffffffffffffff;
        *(undefined4 *)puVar11 = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
        pppppppuVar10 = &local_98;
        if (7 < uStack_80) {
          pppppppuVar10 = local_98;
        }
        iVar12 = FUN_14002a070(pppppppuVar10,L"RN %u-%u",puVar2);
        if (iVar12 != 2) goto LAB_1401c2c18;
      }
      *piVar3 = *piVar3 + 0x4000000;
    }
  }
  uVar7 = 1;
LAB_1401c2acb:
  if (7 < uStack_80) {
    pppppppuVar10 = local_98;
    if ((0xfff < uStack_80 * 2 + 2) &&
       (pppppppuVar10 = (undefined8 *******)local_98[-1],
       0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)pppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppppuVar10);
  }
  return uVar7;
}



/* 1401c2cf0  FUN_1401c2cf0  size=512 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 512 bytes, 142 instrs, 19 branches; api: FUN_1400a3950, FUN_14014aa00;
   callers: 6, callees: 5 */

void FUN_1401c2cf0(longlong param_1,short *param_2)

{
  ulonglong uVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStackY_88 [32];
  longlong local_50 [5];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  uVar1 = *(ulonglong *)(param_2 + 0xc);
  psVar2 = param_2;
  if (7 < uVar1) {
    psVar2 = *(short **)param_2;
  }
  if (*psVar2 == 0x52) {
    psVar2 = param_2;
    if (7 < uVar1) {
      psVar2 = *(short **)param_2;
    }
    if (psVar2[1] != 0x53) {
      psVar2 = param_2;
      if (7 < uVar1) {
        psVar2 = *(short **)param_2;
      }
      if (psVar2[1] != 0x43) {
        psVar2 = param_2;
        if (7 < *(ulonglong *)(param_2 + 0xc)) {
          psVar2 = *(short **)param_2;
        }
        if (psVar2[1] != 0x4e) {
          return;
        }
      }
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                  *(undefined4 *)(param_1 + 0x10));
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_50);
    lVar5 = *(longlong *)(param_2 + 8);
    psVar2 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      psVar2 = *(short **)param_2;
    }
    if ((lVar5 == 0) ||
       (psVar3 = (short *)thunk_FUN_1400a3950(psVar2,psVar2 + lVar5,0x20), psVar3 == psVar2 + lVar5)
       ) {
      iVar4 = -1;
    }
    else {
      iVar4 = (int)((longlong)psVar3 - (longlong)psVar2 >> 1);
    }
    psVar2 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      psVar2 = *(short **)param_2;
    }
    if (*(longlong *)(param_2 + 8) != 0) {
      thunk_FUN_1400a3950(psVar2,psVar2 + *(longlong *)(param_2 + 8),0x2d);
    }
    FUN_14002a6d0(param_2,(longlong)(iVar4 + 1));
    if (7 < (ulonglong)local_50[3]) {
      if ((0xfff < local_50[3] * 2 + 2U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1401c2f00  FUN_1401c2f00  size=88 */

/* [analysis] engine; 88 bytes, 34 instrs, 10 branches; callers: 14, callees: 0 */

longlong FUN_1401c2f00(uint *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*param_1;
  if ((((((*param_2 == *param_1) && (uVar2 = (ulonglong)param_1[1], param_2[1] == param_1[1])) &&
        (uVar2 = *(ulonglong *)(param_1 + 2), *(ulonglong *)(param_2 + 2) == uVar2)) &&
       ((uVar2 = (ulonglong)param_1[4], param_2[4] == param_1[4] &&
        (uVar2 = (ulonglong)param_1[5], param_2[5] == param_1[5])))) &&
      ((uVar2 = (ulonglong)param_1[6], param_2[6] == param_1[6] &&
       ((uVar2 = (ulonglong)param_1[7], param_2[7] == param_1[7] &&
        (uVar2 = *(ulonglong *)(param_1 + 8), *(ulonglong *)(param_2 + 8) == uVar2)))))) &&
     (uVar2 = (ulonglong)param_1[10], param_2[10] == param_1[10])) {
    uVar1 = param_1[0xb];
    uVar2 = (ulonglong)uVar1;
    if (param_2[0xb] == uVar1) {
      return (ulonglong)(uint3)(uVar1 >> 8) << 8;
    }
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}



/* 1401c2fa0  FUN_1401c2fa0  size=1305 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1305 bytes, 340 instrs, 78 branches; api: FUN_14014aa00; callers: 3, callees:
   3 */

undefined4 FUN_1401c2fa0(undefined8 param_1)

{
  char cVar1;
  ushort *****pppppuVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  ushort *****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)pppppuVar2);
      cVar5 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar5 = cVar1;
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)(lVar6 + (longlong)pppppuVar2) = cVar5;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 10) {
    lVar6 = (longlong)*pppppuVar2 + -0x44494f5245545341;
    if (lVar6 == 0) {
      lVar6 = (ulonglong)*(ushort *)(pppppuVar2 + 1) - 0x4c41;
    }
    if (lVar6 != 0) goto LAB_1401c306b;
  }
  else {
LAB_1401c306b:
    pppppuVar2 = (ushort *****)local_30;
    if (0xf < local_18) {
      pppppuVar2 = local_30[0];
    }
    if ((local_20 != 8) || (*pppppuVar2 != (ushort ****)0x44494f5245545341)) {
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      if (local_20 == 6) {
        iVar3 = *(int *)pppppuVar2 + -0x52524546;
        if (iVar3 == 0) {
          iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x4149;
        }
        if (iVar3 == 0) {
          uVar4 = 1;
          goto LAB_1401c3456;
        }
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      if (local_20 == 5) {
        iVar3 = *(int *)pppppuVar2 + -0x52524554;
        if (iVar3 == 0) {
          iVar3 = *(byte *)((longlong)pppppuVar2 + 4) - 0x41;
        }
        if (iVar3 == 0) {
          uVar4 = 2;
          goto LAB_1401c3456;
        }
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      if ((local_20 == 8) && (*pppppuVar2 == (ushort ****)0x41494e4f42524143)) {
        uVar4 = 3;
      }
      else {
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 7) {
          iVar3 = *(int *)pppppuVar2 + -0x41555141;
          if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x4952, iVar3 == 0))
          {
            iVar3 = *(byte *)((longlong)pppppuVar2 + 6) - 0x41;
          }
          if (iVar3 == 0) {
            uVar4 = 4;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 7) {
          iVar3 = *(int *)pppppuVar2 + -0x5450454e;
          if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x4e55, iVar3 == 0))
          {
            iVar3 = *(byte *)((longlong)pppppuVar2 + 6) - 0x45;
          }
          if (iVar3 == 0) {
            uVar4 = 5;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 7) {
          iVar3 = *(int *)pppppuVar2 + -0x4950554a;
          if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x4554, iVar3 == 0))
          {
            iVar3 = *(byte *)((longlong)pppppuVar2 + 6) - 0x52;
          }
          if (iVar3 == 0) {
            uVar4 = 6;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 10) {
          lVar6 = (longlong)*pppppuVar2 + -0x4157444e574f5242;
          if (lVar6 == 0) {
            lVar6 = (ulonglong)*(ushort *)(pppppuVar2 + 1) - 0x4652;
          }
          if (lVar6 == 0) {
            uVar4 = 8;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 3) {
          iVar3 = *(ushort *)pppppuVar2 - 0x5553;
          if (iVar3 == 0) {
            iVar3 = *(byte *)((longlong)pppppuVar2 + 2) - 0x4e;
          }
          if (iVar3 == 0) {
            uVar4 = 9;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 6) {
          iVar3 = *(int *)pppppuVar2 + -0x454c4553;
          if (iVar3 == 0) {
            iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x414e;
          }
          if (iVar3 == 0) {
            uVar4 = 2;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 6) {
          iVar3 = *(int *)pppppuVar2 + -0x45534544;
          if (iVar3 == 0) {
            iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x5452;
          }
          if (iVar3 == 0) {
            uVar4 = 2;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 7) {
          iVar3 = *(int *)pppppuVar2 + -0x4145434f;
          if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x494e, iVar3 == 0))
          {
            iVar3 = *(byte *)((longlong)pppppuVar2 + 6) - 0x41;
          }
          if (iVar3 == 0) {
            uVar4 = 4;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 10) {
          lVar6 = (longlong)*pppppuVar2 + -0x524f575245544157;
          if (lVar6 == 0) {
            lVar6 = (ulonglong)*(ushort *)(pppppuVar2 + 1) - 0x444c;
          }
          if (lVar6 == 0) {
            uVar4 = 4;
            goto LAB_1401c3456;
          }
        }
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if ((local_20 == 8) && (*pppppuVar2 == (ushort ****)0x444c524f57454349)) {
          uVar4 = 4;
        }
        else {
          pppppuVar2 = (ushort *****)local_30;
          if (0xf < local_18) {
            pppppuVar2 = local_30[0];
          }
          if (local_20 == 5) {
            iVar3 = *(int *)pppppuVar2 + -0x41544954;
            if (iVar3 == 0) {
              iVar3 = *(byte *)((longlong)pppppuVar2 + 4) - 0x4e;
            }
            if (iVar3 == 0) {
              uVar4 = 4;
              goto LAB_1401c3456;
            }
          }
          pppppuVar2 = (ushort *****)local_30;
          if (0xf < local_18) {
            pppppuVar2 = local_30[0];
          }
          if ((local_20 == 8) && (*pppppuVar2 == (ushort ****)0x544e414947454349)) {
            uVar4 = 5;
          }
          else {
            pppppuVar2 = (ushort *****)local_30;
            if (0xf < local_18) {
              pppppuVar2 = local_30[0];
            }
            if ((local_20 == 8) && (*pppppuVar2 == (ushort ****)0x544e414947534147)) {
              uVar4 = 6;
            }
            else {
              pppppuVar2 = (ushort *****)local_30;
              if (0xf < local_18) {
                pppppuVar2 = local_30[0];
              }
              if (local_20 == 6) {
                iVar3 = *(int *)pppppuVar2 + -0x49564f4a;
                if (iVar3 == 0) {
                  iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x4e41;
                }
                uVar4 = 6;
                if (iVar3 == 0) goto LAB_1401c3456;
              }
              uVar4 = 10;
            }
          }
        }
      }
      goto LAB_1401c3456;
    }
  }
  uVar4 = 0;
LAB_1401c3456:
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      pppppuVar2 = (ushort *****)local_30[0][-1];
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)pppppuVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppppuVar2);
  }
  return uVar4;
}



/* 1401c34c0  FUN_1401c34c0  size=564 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 564 bytes, 148 instrs, 29 branches; api: FUN_14014aa00; callers: 3, callees: 3
    */

undefined4 FUN_1401c34c0(undefined8 param_1)

{
  char cVar1;
  ushort *****pppppuVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  ushort *****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)pppppuVar2);
      cVar5 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar5 = cVar1;
      }
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)(lVar6 + (longlong)pppppuVar2) = cVar5;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 6) {
    iVar3 = *(int *)pppppuVar2 + -0x52524f54;
    if (iVar3 == 0) {
      iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x4449;
    }
    if (iVar3 == 0) {
      uVar4 = 0;
      goto LAB_1401c3697;
    }
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if (local_20 == 3) {
    iVar3 = *(ushort *)pppppuVar2 - 0x4f48;
    if (iVar3 == 0) {
      iVar3 = *(byte *)((longlong)pppppuVar2 + 2) - 0x54;
    }
    if (iVar3 == 0) {
      uVar4 = 1;
      goto LAB_1401c3697;
    }
  }
  pppppuVar2 = (ushort *****)local_30;
  if (0xf < local_18) {
    pppppuVar2 = local_30[0];
  }
  if ((local_20 == 4) && (*(int *)pppppuVar2 == 0x4d524157)) {
    uVar4 = 2;
  }
  else {
    pppppuVar2 = (ushort *****)local_30;
    if (0xf < local_18) {
      pppppuVar2 = local_30[0];
    }
    if (local_20 == 9) {
      lVar6 = (longlong)*pppppuVar2 + -0x54415245504d4554;
      if (lVar6 == 0) {
        lVar6 = (ulonglong)*(byte *)(pppppuVar2 + 1) - 0x45;
      }
      if (lVar6 == 0) {
        uVar4 = 3;
        goto LAB_1401c3697;
      }
    }
    pppppuVar2 = (ushort *****)local_30;
    if (0xf < local_18) {
      pppppuVar2 = local_30[0];
    }
    if ((local_20 == 4) && (*(int *)pppppuVar2 == 0x4c4f4f43)) {
      uVar4 = 4;
    }
    else {
      pppppuVar2 = (ushort *****)local_30;
      if (0xf < local_18) {
        pppppuVar2 = local_30[0];
      }
      if ((local_20 == 4) && (*(int *)pppppuVar2 == 0x444c4f43)) {
        uVar4 = 5;
      }
      else {
        pppppuVar2 = (ushort *****)local_30;
        if (0xf < local_18) {
          pppppuVar2 = local_30[0];
        }
        if (local_20 == 6) {
          iVar3 = *(int *)pppppuVar2 + -0x47495246;
          if (iVar3 == 0) {
            iVar3 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x4449;
          }
          uVar4 = 6;
          if (iVar3 == 0) goto LAB_1401c3697;
        }
        uVar4 = 7;
      }
    }
  }
LAB_1401c3697:
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401c3700  FUN_1401c3700  size=684 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 684 bytes, 178 instrs, 33 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined4 FUN_1401c3700(undefined8 param_1)

{
  char cVar1;
  longlong ****pppplVar2;
  longlong lVar3;
  longlong ***ppplVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  undefined1 auStackY_68 [32];
  longlong ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar5 = 0;
  if (local_20 != 0) {
    lVar3 = 0;
    do {
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar3 + (longlong)pppplVar2);
      cVar7 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar7 = cVar1;
      }
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      iVar5 = iVar5 + 1;
      *(char *)(lVar3 + (longlong)pppplVar2) = cVar7;
      lVar3 = lVar3 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_20);
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 7) {
    iVar5 = *(int *)pppplVar2 + -0x4c524941;
    if ((iVar5 == 0) && (iVar5 = *(ushort *)((longlong)pppplVar2 + 4) - 0x5345, iVar5 == 0)) {
      iVar5 = *(byte *)((longlong)pppplVar2 + 6) - 0x53;
    }
    if (iVar5 == 0) {
      uVar6 = 0;
      goto LAB_1401c394c;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 10) {
    lVar3 = (longlong)*pppplVar2 + -0x5241424152464e49;
    if (lVar3 == 0) {
      lVar3 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x4349;
    }
    if (lVar3 == 0) {
      uVar6 = 1;
      goto LAB_1401c394c;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 9) {
    ppplVar4 = *pppplVar2 + -0x92a482849ea0b29;
    if (ppplVar4 == (longlong ***)0x0) {
      ppplVar4 = (longlong ***)((ulonglong)*(byte *)(pppplVar2 + 1) - 0x43);
    }
    if (ppplVar4 == (longlong ***)0x0) {
      uVar6 = 2;
      goto LAB_1401c394c;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 9) {
    lVar3 = (longlong)*pppplVar2 + -0x495241424f53454d;
    if (lVar3 == 0) {
      lVar3 = (ulonglong)*(byte *)(pppplVar2 + 1) - 0x43;
    }
    if (lVar3 == 0) {
      uVar6 = 3;
      goto LAB_1401c394c;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 10) {
    ppplVar4 = *pppplVar2 + -0xa48284a48aa0b29;
    if (ppplVar4 == (longlong ***)0x0) {
      ppplVar4 = (longlong ***)((ulonglong)*(ushort *)(pppplVar2 + 1) - 0x4349);
    }
    if (ppplVar4 == (longlong ***)0x0) {
      uVar6 = 4;
      goto LAB_1401c394c;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 10) {
    lVar3 = (longlong)*pppplVar2 + -0x5241424152544c55;
    if (lVar3 == 0) {
      lVar3 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x4349;
    }
    if (lVar3 == 0) {
      uVar6 = 5;
      goto LAB_1401c394c;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 10) {
    lVar3 = (longlong)*pppplVar2 + -0x454c5249414e4f4e;
    if (lVar3 == 0) {
      lVar3 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x5353;
    }
    uVar6 = 6;
    if (lVar3 == 0) goto LAB_1401c394c;
  }
  uVar6 = 7;
LAB_1401c394c:
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      pppplVar2 = (longlong ****)local_30[0][-1];
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)pppplVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppplVar2);
  }
  return uVar6;
}



/* 1401c39c0  FUN_1401c39c0  size=644 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 644 bytes, 171 instrs, 34 branches; api: FUN_14014aa00; callers: 2, callees: 3
    */

undefined4 FUN_1401c39c0(undefined8 param_1)

{
  char cVar1;
  longlong ****pppplVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 auStackY_68 [32];
  longlong ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar4 = 0;
  if (local_20 != 0) {
    lVar3 = 0;
    do {
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar3 + (longlong)pppplVar2);
      cVar6 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar6 = cVar1;
      }
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      iVar4 = iVar4 + 1;
      *(char *)(lVar3 + (longlong)pppplVar2) = cVar6;
      lVar3 = lVar3 + 1;
    } while ((ulonglong)(longlong)iVar4 < local_20);
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 7) {
    iVar4 = *(int *)pppplVar2 + -0x4c524941;
    if ((iVar4 == 0) && (iVar4 = *(ushort *)((longlong)pppplVar2 + 4) - 0x5345, iVar4 == 0)) {
      iVar4 = *(byte *)((longlong)pppplVar2 + 6) - 0x53;
    }
    if (iVar4 == 0) {
      uVar5 = 0;
      goto LAB_1401c3be4;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if ((local_20 == 4) && (*(int *)pppplVar2 == 0x44495241)) {
    uVar5 = 1;
  }
  else {
    pppplVar2 = (longlong ****)local_30;
    if (0xf < local_18) {
      pppplVar2 = local_30[0];
    }
    if (local_20 == 10) {
      lVar3 = (longlong)*pppplVar2 + -0x495254535543414c;
      if (lVar3 == 0) {
        lVar3 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x454e;
      }
      if (lVar3 == 0) {
        uVar5 = 2;
        goto LAB_1401c3be4;
      }
    }
    pppplVar2 = (longlong ****)local_30;
    if (0xf < local_18) {
      pppplVar2 = local_30[0];
    }
    if (local_20 == 6) {
      iVar4 = *(int *)pppplVar2 + -0x4952414d;
      if (iVar4 == 0) {
        iVar4 = *(ushort *)((longlong)pppplVar2 + 4) - 0x454e;
      }
      if (iVar4 == 0) {
        uVar5 = 3;
        goto LAB_1401c3be4;
      }
    }
    pppplVar2 = (longlong ****)local_30;
    if (0xf < local_18) {
      pppplVar2 = local_30[0];
    }
    if (local_20 == 7) {
      iVar4 = *(int *)pppplVar2 + -0x4145434f;
      if ((iVar4 == 0) && (iVar4 = *(ushort *)((longlong)pppplVar2 + 4) - 0x494e, iVar4 == 0)) {
        iVar4 = *(byte *)((longlong)pppplVar2 + 6) - 0x43;
      }
      if (iVar4 == 0) {
        uVar5 = 4;
        goto LAB_1401c3be4;
      }
    }
    pppplVar2 = (longlong ****)local_30;
    if (0xf < local_18) {
      pppplVar2 = local_30[0];
    }
    if (local_20 == 0xc) {
      lVar3 = (longlong)*pppplVar2 + -0x45434f5245505553;
      if (lVar3 == 0) {
        lVar3 = (ulonglong)*(uint *)(pppplVar2 + 1) - 0x43494e41;
      }
      if (lVar3 == 0) {
        uVar5 = 5;
        goto LAB_1401c3be4;
      }
    }
    pppplVar2 = (longlong ****)local_30;
    if (0xf < local_18) {
      pppplVar2 = local_30[0];
    }
    if (local_20 == 7) {
      iVar4 = *(int *)pppplVar2 + -0x414e4f4e;
      if ((iVar4 == 0) && (iVar4 = *(ushort *)((longlong)pppplVar2 + 4) - 0x4952, iVar4 == 0)) {
        iVar4 = *(byte *)((longlong)pppplVar2 + 6) - 0x44;
      }
      uVar5 = 8;
      if (iVar4 == 0) goto LAB_1401c3be4;
    }
    uVar5 = 9;
  }
LAB_1401c3be4:
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      pppplVar2 = (longlong ****)local_30[0][-1];
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)pppplVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppplVar2);
  }
  return uVar5;
}



/* 1401c3c50  FUN_1401c3c50  size=326 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 326 bytes, 87 instrs, 13 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined4 FUN_1401c3c50(undefined8 param_1)

{
  char cVar1;
  char ****ppppcVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  char ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      ppppcVar2 = (char ****)local_30;
      if (0xf < local_18) {
        ppppcVar2 = local_30[0];
      }
      cVar1 = *(char *)((longlong)ppppcVar2 + lVar6);
      cVar5 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar5 = cVar1;
      }
      ppppcVar2 = (char ****)local_30;
      if (0xf < local_18) {
        ppppcVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)((longlong)ppppcVar2 + lVar6) = cVar5;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  ppppcVar2 = (char ****)local_30;
  if (0xf < local_18) {
    ppppcVar2 = local_30[0];
  }
  if ((local_20 == 1) && (*(char *)ppppcVar2 == 'L')) {
    uVar4 = 0;
  }
  else {
    ppppcVar2 = (char ****)local_30;
    if (0xf < local_18) {
      ppppcVar2 = local_30[0];
    }
    if ((local_20 == 1) && (*(char *)ppppcVar2 == 'T')) {
      uVar4 = 1;
    }
    else {
      ppppcVar2 = (char ****)local_30;
      if (0xf < local_18) {
        ppppcVar2 = local_30[0];
      }
      if ((local_20 != 1) || (uVar4 = 2, *(char *)ppppcVar2 != 'Y')) {
        uVar4 = 7;
      }
    }
  }
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 1401c3da0  FUN_1401c3da0  size=377 */

/* [analysis] engine; 377 bytes, 113 instrs, 24 branches; callers: 1, callees: 0 */

int FUN_1401c3da0(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  uVar1 = param_1[3];
  lVar2 = param_1[2];
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 0xc) {
    lVar5 = *plVar3 + -0x757165536e69614d;
    if (lVar5 == 0) {
      lVar5 = (ulonglong)*(uint *)(plVar3 + 1) - 0x65636e65;
    }
    if (lVar5 == 0) {
      return 0;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if ((lVar2 == 8) && (*plVar3 == 0x746e616947646552)) {
    return 1;
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 10) {
    lVar5 = *plVar3 + -0x6177446574696857;
    if (lVar5 == 0) {
      lVar5 = (ulonglong)*(ushort *)(plVar3 + 1) - 0x6672;
    }
    if (lVar5 == 0) {
      return 2;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 0xb) {
    lVar5 = *plVar3 + -0x536e6f727475654e;
    if ((lVar5 == 0) && (lVar5 = (ulonglong)*(ushort *)(plVar3 + 1) - 0x6174, lVar5 == 0)) {
      lVar5 = (ulonglong)*(byte *)((longlong)plVar3 + 10) - 0x72;
    }
    if (lVar5 == 0) {
      return 3;
    }
  }
  plVar3 = param_1;
  if (0xf < uVar1) {
    plVar3 = (longlong *)*param_1;
  }
  if (lVar2 == 9) {
    lVar5 = *plVar3 + -0x6c6f486b63616c42;
    if (lVar5 == 0) {
      lVar5 = (ulonglong)*(byte *)(plVar3 + 1) - 0x65;
    }
    if (lVar5 == 0) {
      return 4;
    }
  }
  if (0xf < uVar1) {
    param_1 = (longlong *)*param_1;
  }
  if (lVar2 != 7) {
    return 6;
  }
  iVar4 = (int)*param_1 + -0x6e616c50;
  if ((iVar4 == 0) && (iVar4 = *(ushort *)((longlong)param_1 + 4) - 0x6d65, iVar4 == 0)) {
    iVar4 = *(byte *)((longlong)param_1 + 6) - 0x6f;
  }
  return 6 - (uint)(iVar4 == 0);
}



/* 1401c3f20  FUN_1401c3f20  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 2, callees: 1 */

undefined8 * FUN_1401c3f20(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_Asteroid_140687290)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c3f70  FUN_1401c3f70  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401c3f70(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_Airless_140687200)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c3fc0  FUN_1401c3fc0  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401c3fc0(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_Airless_140687250)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c4010  FUN_1401c4010  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 * FUN_1401c4010(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_Torrid_1406871c0)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c4060  FUN_1401c4060  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401c4060(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_DAT_140687170)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c40b0  FUN_1401c40b0  size=74 */

/* [analysis] engine; 74 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401c40b0(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  puVar1 = (&PTR_s_MainSequence_140687138)[param_2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1401c4100  FUN_1401c4100  size=88 */

/* [analysis] engine; 88 bytes, 34 instrs, 10 branches; callers: 9, callees: 0 */

ulonglong FUN_1401c4100(uint *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*param_1;
  if ((((((*param_2 == *param_1) && (uVar2 = (ulonglong)param_1[1], param_2[1] == param_1[1])) &&
        (uVar2 = *(ulonglong *)(param_1 + 2), *(ulonglong *)(param_2 + 2) == uVar2)) &&
       ((uVar2 = (ulonglong)param_1[4], param_2[4] == param_1[4] &&
        (uVar2 = (ulonglong)param_1[5], param_2[5] == param_1[5])))) &&
      ((uVar2 = (ulonglong)param_1[6], param_2[6] == param_1[6] &&
       ((uVar2 = (ulonglong)param_1[7], param_2[7] == param_1[7] &&
        (uVar2 = *(ulonglong *)(param_1 + 8), *(ulonglong *)(param_2 + 8) == uVar2)))))) &&
     (uVar2 = (ulonglong)param_1[10], param_2[10] == param_1[10])) {
    uVar1 = param_1[0xb];
    uVar2 = (ulonglong)uVar1;
    if (param_2[0xb] == uVar1) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 1401c4160  FUN_1401c4160  size=465 */

/* [analysis] engine; 465 bytes, 118 instrs, 24 branches; callers: 9, callees: 0 */

bool FUN_1401c4160(longlong param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  lVar4 = (longlong)param_2 * 0x68;
  iVar1 = *(int *)(lVar4 + 0x3c + *(longlong *)(param_1 + 0x88));
  if (iVar1 == 0x7fffffff) {
LAB_1401c41aa:
    iVar3 = 1;
  }
  else if (-1 < iVar1) {
    cVar2 = FUN_1401c4160();
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar4 + 0x3c + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
      goto LAB_1401c41aa;
    }
  }
  iVar1 = *(int *)(lVar4 + 0x40 + *(longlong *)(param_1 + 0x88));
  if (iVar1 == 0x7fffffff) {
LAB_1401c41e1:
    iVar3 = iVar3 + 1;
  }
  else if (-1 < iVar1) {
    cVar2 = FUN_1401c4160(param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar4 + 0x40 + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
      goto LAB_1401c41e1;
    }
  }
  iVar1 = *(int *)(lVar4 + 0x44 + *(longlong *)(param_1 + 0x88));
  if (iVar1 == 0x7fffffff) {
LAB_1401c4215:
    iVar3 = iVar3 + 1;
  }
  else if (-1 < iVar1) {
    cVar2 = FUN_1401c4160(param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar4 + 0x44 + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
      goto LAB_1401c4215;
    }
  }
  iVar1 = *(int *)(lVar4 + 0x48 + *(longlong *)(param_1 + 0x88));
  if (iVar1 == 0x7fffffff) {
LAB_1401c4249:
    iVar3 = iVar3 + 1;
  }
  else if (-1 < iVar1) {
    cVar2 = FUN_1401c4160(param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar4 + 0x48 + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
      goto LAB_1401c4249;
    }
  }
  iVar1 = *(int *)(lVar4 + 0x4c + *(longlong *)(param_1 + 0x88));
  if (iVar1 == 0x7fffffff) {
LAB_1401c427d:
    iVar3 = iVar3 + 1;
  }
  else if (-1 < iVar1) {
    cVar2 = FUN_1401c4160(param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar4 + 0x4c + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
      goto LAB_1401c427d;
    }
  }
  iVar1 = *(int *)(lVar4 + 0x50 + *(longlong *)(param_1 + 0x88));
  if (iVar1 == 0x7fffffff) {
LAB_1401c42b1:
    iVar3 = iVar3 + 1;
  }
  else if (-1 < iVar1) {
    cVar2 = FUN_1401c4160(param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar4 + 0x50 + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
      goto LAB_1401c42b1;
    }
  }
  iVar1 = *(int *)(lVar4 + 0x54 + *(longlong *)(param_1 + 0x88));
  if (iVar1 == 0x7fffffff) {
LAB_1401c42e5:
    iVar3 = iVar3 + 1;
  }
  else if (-1 < iVar1) {
    cVar2 = FUN_1401c4160(param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar4 + 0x54 + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
      goto LAB_1401c42e5;
    }
  }
  iVar1 = *(int *)(lVar4 + 0x58 + *(longlong *)(param_1 + 0x88));
  if (iVar1 != 0x7fffffff) {
    if (iVar1 < 0) goto LAB_1401c431b;
    cVar2 = FUN_1401c4160(param_1);
    if (cVar2 == '\0') goto LAB_1401c431b;
    *(undefined4 *)(lVar4 + 0x58 + *(longlong *)(param_1 + 0x88)) = 0x7fffffff;
  }
  iVar3 = iVar3 + 1;
LAB_1401c431b:
  return iVar3 == 8;
}



/* 1401c4340  FUN_1401c4340  size=147 */

/* [analysis] engine; 147 bytes, 41 instrs, 6 branches; callers: 3, callees: 1 */

ulonglong FUN_1401c4340(longlong param_1,int param_2,undefined8 param_3)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  if ((param_2 != 0x7fffffff) && (cVar1 = FUN_1401c5240(param_1,param_2), cVar1 != '\0')) {
    if ((int)(uint)lVar4 < 0) {
      return (ulonglong)~(uint)lVar4;
    }
    lVar3 = 0;
    lVar4 = lVar4 * 0x68 + 0x3c;
    do {
      uVar2 = FUN_1401c4340(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x88) + lVar4),param_3);
      if ((int)uVar2 != 0x7fffffff) {
        return uVar2;
      }
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 4;
    } while (lVar3 < 8);
  }
  return 0x7fffffff;
}



/* 1401c43e0  FUN_1401c43e0  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401c43e0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  double dVar1;
  undefined1 local_28 [16];
  double local_18;
  
  dVar1 = (double)(float)((ulonglong)*param_3 >> 0x20);
  local_28._8_4_ = SUB84(dVar1,0);
  local_28._0_8_ = (double)(float)*param_3;
  local_28._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
  local_18 = (double)*(float *)(param_3 + 1);
  FUN_1401c5240(SUB84(local_18,0),param_2,local_28);
  return;
}



/* 1401c4420  FUN_1401c4420  size=2373 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2373 bytes, 435 instrs, 2 branches; callers: 9, callees: 0 */

void FUN_1401c4420(longlong param_1)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  longlong lVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  
  lVar3 = *(longlong *)(param_1 + 0x88);
  iVar2 = *(int *)(param_1 + 0xa8);
  lVar11 = (longlong)iVar2 * 0x68;
  dVar8 = *(double *)(lVar11 + lVar3);
  dVar9 = ((double *)(lVar11 + lVar3))[1];
  dVar5 = *(double *)(lVar11 + 0x20 + lVar3) * 0.5;
  dVar6 = *(double *)(lVar11 + 0x28 + lVar3) * 0.5;
  dVar7 = *(double *)(lVar11 + 0x18 + lVar3) * 0.5;
  dVar1 = *(double *)(lVar11 + 0x10 + lVar3);
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
  if (*(int *)(param_1 + 0xa4) < *(int *)(param_1 + 0x78)) {
    *(int *)(param_1 + 0xa8) = iVar2 + 1;
    *(int *)(lVar11 + 0x3c + lVar3) = iVar2 + 1;
    lVar10 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar4 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar10 + 0x18 + lVar4) = dVar7;
    *(double *)(lVar10 + 0x20 + lVar4) = dVar5;
    *(double *)(lVar10 + 0x28 + lVar4) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4be8;
    dVar12 = dVar6 * _DAT_1407f4bf0;
    *(double *)(lVar10 + lVar4) = dVar7 * _DAT_1407f4be0 + dVar8;
    *(double *)(lVar10 + 8 + lVar4) = dVar13 + dVar9;
    *(double *)(lVar10 + 0x10 + lVar4) = dVar12 + dVar1;
    *(int *)(lVar10 + 0x38 + lVar4) = iVar2;
    FUN_1401c4420(param_1);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(undefined4 *)(lVar11 + 0x40 + lVar3) = *(undefined4 *)(param_1 + 0xa8);
    lVar10 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar4 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar10 + 0x18 + lVar4) = dVar7;
    *(double *)(lVar10 + 0x20 + lVar4) = dVar5;
    *(double *)(lVar10 + 0x28 + lVar4) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c00;
    dVar12 = dVar6 * _DAT_1407f4c08;
    *(double *)(lVar10 + lVar4) = dVar7 * _DAT_1407f4bf8 + dVar8;
    *(double *)(lVar10 + 8 + lVar4) = dVar13 + dVar9;
    *(double *)(lVar10 + 0x10 + lVar4) = dVar12 + dVar1;
    *(int *)(lVar10 + 0x38 + lVar4) = iVar2;
    FUN_1401c4420(param_1);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(undefined4 *)(lVar11 + 0x44 + lVar3) = *(undefined4 *)(param_1 + 0xa8);
    lVar10 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar4 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar10 + 0x18 + lVar4) = dVar7;
    *(double *)(lVar10 + 0x20 + lVar4) = dVar5;
    *(double *)(lVar10 + 0x28 + lVar4) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c18;
    dVar12 = dVar6 * _DAT_1407f4c20;
    *(double *)(lVar10 + lVar4) = dVar7 * _DAT_1407f4c10 + dVar8;
    *(double *)(lVar10 + 8 + lVar4) = dVar13 + dVar9;
    *(double *)(lVar10 + 0x10 + lVar4) = dVar12 + dVar1;
    *(int *)(lVar10 + 0x38 + lVar4) = iVar2;
    FUN_1401c4420(param_1);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(undefined4 *)(lVar11 + 0x48 + lVar3) = *(undefined4 *)(param_1 + 0xa8);
    lVar10 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar4 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar10 + 0x18 + lVar4) = dVar7;
    *(double *)(lVar10 + 0x20 + lVar4) = dVar5;
    *(double *)(lVar10 + 0x28 + lVar4) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c30;
    dVar12 = dVar6 * _DAT_1407f4c38;
    *(double *)(lVar10 + lVar4) = dVar7 * _DAT_1407f4c28 + dVar8;
    *(double *)(lVar10 + 8 + lVar4) = dVar13 + dVar9;
    *(double *)(lVar10 + 0x10 + lVar4) = dVar12 + dVar1;
    *(int *)(lVar10 + 0x38 + lVar4) = iVar2;
    FUN_1401c4420(param_1);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(undefined4 *)(lVar11 + 0x4c + lVar3) = *(undefined4 *)(param_1 + 0xa8);
    lVar10 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar4 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar10 + 0x18 + lVar4) = dVar7;
    *(double *)(lVar10 + 0x20 + lVar4) = dVar5;
    *(double *)(lVar10 + 0x28 + lVar4) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c48;
    dVar12 = dVar6 * _DAT_1407f4c50;
    *(double *)(lVar10 + lVar4) = dVar7 * _DAT_1407f4c40 + dVar8;
    *(double *)(lVar10 + 8 + lVar4) = dVar13 + dVar9;
    *(double *)(lVar10 + 0x10 + lVar4) = dVar12 + dVar1;
    *(int *)(lVar10 + 0x38 + lVar4) = iVar2;
    FUN_1401c4420(param_1);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(undefined4 *)(lVar11 + 0x50 + lVar3) = *(undefined4 *)(param_1 + 0xa8);
    lVar10 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar4 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar10 + 0x18 + lVar4) = dVar7;
    *(double *)(lVar10 + 0x20 + lVar4) = dVar5;
    *(double *)(lVar10 + 0x28 + lVar4) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c60;
    dVar12 = dVar6 * _DAT_1407f4c68;
    *(double *)(lVar10 + lVar4) = dVar7 * _DAT_1407f4c58 + dVar8;
    *(double *)(lVar10 + 8 + lVar4) = dVar13 + dVar9;
    *(double *)(lVar10 + 0x10 + lVar4) = dVar12 + dVar1;
    *(int *)(lVar10 + 0x38 + lVar4) = iVar2;
    FUN_1401c4420(param_1);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(undefined4 *)(lVar11 + 0x54 + lVar3) = *(undefined4 *)(param_1 + 0xa8);
    lVar10 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar4 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar10 + 0x18 + lVar4) = dVar7;
    *(double *)(lVar10 + 0x20 + lVar4) = dVar5;
    *(double *)(lVar10 + 0x28 + lVar4) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c78;
    dVar12 = dVar6 * _DAT_1407f4c80;
    *(double *)(lVar10 + lVar4) = dVar7 * _DAT_1407f4c70 + dVar8;
    *(double *)(lVar10 + 8 + lVar4) = dVar13 + dVar9;
    *(double *)(lVar10 + 0x10 + lVar4) = dVar12 + dVar1;
    *(int *)(lVar10 + 0x38 + lVar4) = iVar2;
    FUN_1401c4420(param_1);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
    *(undefined4 *)(lVar11 + 0x58 + lVar3) = *(undefined4 *)(param_1 + 0xa8);
    lVar11 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
    lVar3 = *(longlong *)(param_1 + 0x88);
    *(double *)(lVar11 + 0x18 + lVar3) = dVar7;
    *(double *)(lVar11 + 0x20 + lVar3) = dVar5;
    *(double *)(lVar11 + 0x28 + lVar3) = dVar6;
    dVar5 = dVar5 * _DAT_1407f4c90;
    dVar6 = dVar6 * _DAT_1407f4c98;
    *(double *)(lVar11 + lVar3) = dVar7 * _DAT_1407f4c88 + dVar8;
    *(double *)(lVar11 + 8 + lVar3) = dVar5 + dVar9;
    *(double *)(lVar11 + 0x10 + lVar3) = dVar6 + dVar1;
    *(int *)(lVar11 + 0x38 + lVar3) = iVar2;
    FUN_1401c4420(param_1);
  }
  else {
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4be8;
    dVar12 = dVar6 * _DAT_1407f4bf0;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4be0 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar13 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar12 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x3c + lVar3) = -*(int *)(param_1 + 0xac);
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c00;
    dVar12 = dVar6 * _DAT_1407f4c08;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4bf8 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar13 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar12 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x40 + lVar3) = -*(int *)(param_1 + 0xac);
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c18;
    dVar12 = dVar6 * _DAT_1407f4c20;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4c10 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar13 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar12 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x44 + lVar3) = -*(int *)(param_1 + 0xac);
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c30;
    dVar12 = dVar6 * _DAT_1407f4c38;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4c28 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar13 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar12 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x48 + lVar3) = -*(int *)(param_1 + 0xac);
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c48;
    dVar12 = dVar6 * _DAT_1407f4c50;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4c40 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar13 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar12 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x4c + lVar3) = -*(int *)(param_1 + 0xac);
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c60;
    dVar12 = dVar6 * _DAT_1407f4c68;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4c58 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar13 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar12 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x50 + lVar3) = -*(int *)(param_1 + 0xac);
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar13 = dVar5 * _DAT_1407f4c78;
    dVar12 = dVar6 * _DAT_1407f4c80;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4c70 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar13 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar12 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x54 + lVar3) = -*(int *)(param_1 + 0xac);
    lVar10 = (longlong)*(int *)(param_1 + 0xac);
    lVar4 = *(longlong *)(param_1 + 0x90);
    *(double *)(lVar4 + 0x18 + lVar10 * 0x50) = dVar7;
    *(double *)(lVar4 + 0x20 + lVar10 * 0x50) = dVar5;
    *(double *)(lVar4 + 0x28 + lVar10 * 0x50) = dVar6;
    dVar5 = dVar5 * _DAT_1407f4c90;
    dVar6 = dVar6 * _DAT_1407f4c98;
    *(double *)(lVar4 + lVar10 * 0x50) = dVar7 * _DAT_1407f4c88 + dVar8;
    *(double *)(lVar4 + 8 + lVar10 * 0x50) = dVar5 + dVar9;
    *(double *)(lVar4 + 0x10 + lVar10 * 0x50) = dVar6 + dVar1;
    *(undefined4 *)(lVar4 + 0x40 + lVar10 * 0x50) = 0;
    *(int *)(lVar4 + 0x38 + lVar10 * 0x50) = iVar2;
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
    *(int *)(lVar11 + 0x58 + lVar3) = -*(int *)(param_1 + 0xac);
  }
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
  return;
}



/* 1401c4d70  seOctree::vfunction9  size=560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 560 bytes, 120 instrs, 15 branches; text: "seFBO::Unbind"; callers: 0,
   callees: 7 */

void __thiscall seOctree::vfunction9(seOctree *this,int param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int *piVar4;
  longlong lVar5;
  undefined1 auStack_278 [32];
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_24c;
  undefined8 local_244;
  undefined4 local_23c;
  undefined8 local_238;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_224;
  undefined4 local_21c;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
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
  undefined8 local_120;
  undefined1 local_118 [128];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_278;
  local_188 = 0;
  uStack_180 = 0;
  local_168 = 0;
  uStack_160 = 0;
  lVar5 = (longlong)param_1 * 0x68;
  local_158 = 0;
  uStack_150 = 0;
  local_120 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  uStack_190 = 0;
  lVar2 = (this->seOctree_data).offset_0x80;
  local_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  local_210 = 0;
  local_1f8 = 0;
  local_138 = *(undefined8 *)(lVar5 + lVar2);
  uStack_130 = ((undefined8 *)(lVar5 + lVar2))[1];
  local_21c = 0x3f800000;
  local_1f0 = *(undefined8 *)(lVar5 + 0x20 + lVar2);
  local_128 = *(undefined8 *)(lVar5 + 0x10 + lVar2);
  local_218 = *(undefined8 *)(lVar5 + 0x18 + lVar2);
  local_208 = 0;
  uStack_200 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1c8 = *(undefined8 *)(lVar5 + 0x28 + lVar2);
  local_1c0 = 0;
  local_230 = 0x3f800000;
  local_244 = 0x3f800000;
  local_258 = 0x3f800000;
  local_224 = 0;
  local_228 = 0;
  local_238 = 0;
  local_23c = 0;
  local_24c = 0;
  local_250 = 0;
  local_178 = 0;
  uStack_170 = 0x3ff0000000000000;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0x3ff0000000000000;
  uVar3 = FUN_140023920(local_118,&local_218,&local_198);
  uVar3 = FUN_140023920(local_98,uVar3,&DAT_1419d5200);
  FUN_140443c30(uVar3,&local_258);
  piVar4 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  FUN_140317af0(&local_258,param_2);
  piVar4 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar4;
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
  return;
}



/* 1401c4fb0  seOctree::vfunction3  size=311 */

/* [analysis] engine; 311 bytes, 75 instrs, 9 branches; callers: 0, callees: 2 */

bool __thiscall seOctree::vfunction3(seOctree *this,int param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined1 uVar3;
  double *pdVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  fVar2 = DAT_14075f6f4;
  pdVar4 = (double *)((longlong)param_1 * 0x68 + (this->seOctree_data).offset_0x80);
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    dVar5 = (pdVar4[1] - DAT_1419efb58) * (pdVar4[1] - DAT_1419efb58) +
            (*pdVar4 - DAT_1419efb50) * (*pdVar4 - DAT_1419efb50) +
            (pdVar4[2] - DAT_1419efb60) * (pdVar4[2] - DAT_1419efb60);
    if (dVar5 < 0.0) {
      dVar5 = (double)FUN_14014eb10();
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = dVar5;
      auVar6 = sqrtpd(ZEXT816(0),auVar1);
      dVar5 = auVar6._0_8_;
    }
    return dVar5 <= DAT_1419efaf8 + pdVar4[6];
  }
  if (0.01 < DAT_14075f6f4) {
    dVar5 = (pdVar4[1] - DAT_1419d4738) * (pdVar4[1] - DAT_1419d4738) +
            (*pdVar4 - DAT_1419d4730) * (*pdVar4 - DAT_1419d4730) +
            (pdVar4[2] - DAT_1419d4740) * (pdVar4[2] - DAT_1419d4740);
    if (dVar5 < 0.0) {
      dVar5 = (double)FUN_14014eb10();
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar5;
      auVar6 = sqrtpd(ZEXT816(0),auVar6);
      dVar5 = auVar6._0_8_;
    }
    if (dVar5 + pdVar4[6] < (double)fVar2) {
      return false;
    }
  }
  uVar3 = FUN_140575070(&DAT_1419d5550,pdVar4,pdVar4 + 3);
  return (bool)uVar3;
}



/* 1401c50f0  seOctree::vfunction4  size=315 */

/* [analysis] engine; 315 bytes, 76 instrs, 9 branches; callers: 0, callees: 2 */

bool __thiscall seOctree::vfunction4(seOctree *this,int param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined1 uVar3;
  double *pdVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  fVar2 = DAT_14075f6f4;
  pdVar4 = (double *)((longlong)param_1 * 0x50 + (this->seOctree_data).offset_0x88);
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    dVar5 = (pdVar4[1] - DAT_1419efb58) * (pdVar4[1] - DAT_1419efb58) +
            (*pdVar4 - DAT_1419efb50) * (*pdVar4 - DAT_1419efb50) +
            (pdVar4[2] - DAT_1419efb60) * (pdVar4[2] - DAT_1419efb60);
    if (dVar5 < 0.0) {
      dVar5 = (double)FUN_14014eb10();
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = dVar5;
      auVar6 = sqrtpd(ZEXT816(0),auVar1);
      dVar5 = auVar6._0_8_;
    }
    return dVar5 <= DAT_1419efaf8 + pdVar4[6];
  }
  if (0.01 < DAT_14075f6f4) {
    dVar5 = (pdVar4[1] - DAT_1419d4738) * (pdVar4[1] - DAT_1419d4738) +
            (*pdVar4 - DAT_1419d4730) * (*pdVar4 - DAT_1419d4730) +
            (pdVar4[2] - DAT_1419d4740) * (pdVar4[2] - DAT_1419d4740);
    if (dVar5 < 0.0) {
      dVar5 = (double)FUN_14014eb10();
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar5;
      auVar6 = sqrtpd(ZEXT816(0),auVar6);
      dVar5 = auVar6._0_8_;
    }
    if (dVar5 + pdVar4[6] < (double)fVar2) {
      return false;
    }
  }
  uVar3 = FUN_140575070(&DAT_1419d5550,pdVar4,pdVar4 + 3);
  return (bool)uVar3;
}



/* 1401c5240  FUN_1401c5240  size=310 */

/* [analysis] engine; 310 bytes, 74 instrs, 12 branches; callers: 7, callees: 0 */

ulonglong FUN_1401c5240(longlong param_1,uint param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  dVar1 = *param_3;
  if ((int)param_2 < 0) {
    uVar4 = *(ulonglong *)(param_1 + 0x90);
    uVar6 = (ulonglong)~param_2;
    dVar2 = *(double *)(uVar4 + uVar6 * 0x50);
    dVar3 = *(double *)(uVar4 + 0x18 + uVar6 * 0x50);
    if ((dVar2 - dVar3 <= dVar1) && (dVar1 < dVar3 + dVar2)) {
      dVar1 = *(double *)(uVar4 + 8 + uVar6 * 0x50);
      dVar2 = *(double *)(uVar4 + 0x20 + uVar6 * 0x50);
      if ((dVar1 - dVar2 <= param_3[1]) && (param_3[1] < dVar2 + dVar1)) {
        dVar1 = *(double *)(uVar4 + 0x10 + uVar6 * 0x50);
        dVar2 = *(double *)(uVar4 + 0x28 + uVar6 * 0x50);
        if (dVar1 - dVar2 <= param_3[2]) {
          return CONCAT71((int7)(uVar4 >> 8),param_3[2] < dVar2 + dVar1);
        }
      }
    }
  }
  else {
    lVar5 = (longlong)(int)param_2 * 0x68;
    uVar4 = *(ulonglong *)(param_1 + 0x88);
    dVar2 = *(double *)(lVar5 + 0x18 + uVar4);
    if ((*(double *)(lVar5 + uVar4) - dVar2 <= dVar1) &&
       (dVar1 < *(double *)(lVar5 + uVar4) + dVar2)) {
      dVar1 = *(double *)(lVar5 + 8 + uVar4);
      dVar2 = *(double *)(lVar5 + 0x20 + uVar4);
      if ((dVar1 - dVar2 <= param_3[1]) && (param_3[1] < dVar2 + dVar1)) {
        dVar1 = *(double *)(lVar5 + 0x10 + uVar4);
        dVar2 = *(double *)(lVar5 + 0x28 + uVar4);
        if ((dVar1 - dVar2 <= param_3[2]) && (param_3[2] < dVar2 + dVar1)) {
          return CONCAT71((int7)(uVar4 >> 8),1);
        }
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



/* 1401c5380  seOctree::vfunction10  size=563 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 563 bytes, 121 instrs, 15 branches; text: "seFBO::Unbind"; callers: 0,
   callees: 7 */

void __thiscall seOctree::vfunction10(seOctree *this,int param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined1 auStack_278 [32];
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_24c;
  undefined8 local_244;
  undefined4 local_23c;
  undefined8 local_238;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_224;
  undefined4 local_21c;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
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
  undefined8 local_120;
  undefined1 local_118 [128];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_278;
  local_188 = 0;
  uStack_180 = 0;
  local_168 = 0;
  uStack_160 = 0;
  lVar4 = (longlong)param_1;
  local_158 = 0;
  uStack_150 = 0;
  local_120 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  uStack_190 = 0;
  lVar3 = (this->seOctree_data).offset_0x88;
  local_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  local_21c = 0x3f800000;
  local_210 = 0;
  puVar1 = (undefined8 *)(lVar3 + lVar4 * 0x50);
  local_138 = *puVar1;
  uStack_130 = puVar1[1];
  local_230 = 0x3f800000;
  local_1f0 = *(undefined8 *)(lVar3 + 0x20 + lVar4 * 0x50);
  local_128 = *(undefined8 *)(lVar3 + 0x10 + lVar4 * 0x50);
  local_218 = *(undefined8 *)(lVar3 + 0x18 + lVar4 * 0x50);
  local_208 = 0;
  uStack_200 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1c8 = *(undefined8 *)(lVar3 + 0x28 + lVar4 * 0x50);
  local_1f8 = 0;
  local_1c0 = 0;
  local_244 = 0x3f800000;
  local_258 = 0x3f800000;
  local_224 = 0;
  local_228 = 0;
  local_238 = 0;
  local_23c = 0;
  local_24c = 0;
  local_250 = 0;
  local_178 = 0;
  uStack_170 = 0x3ff0000000000000;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0x3ff0000000000000;
  uVar5 = FUN_140023920(local_118,&local_218,&local_198);
  uVar5 = FUN_140023920(local_98,uVar5,&DAT_1419d5200);
  FUN_140443c30(uVar5,&local_258);
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar2 = *piVar6;
  if (iVar2 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  FUN_140317af0(&local_258,param_2);
  piVar6 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar2 = *piVar6;
  if (iVar2 == 0) {
    lVar3 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 3)) {
      return;
    }
    lVar3 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar3 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
  return;
}



/* 1401c55c0  FUN_1401c55c0  size=374 */

/* [analysis] engine; 374 bytes, 91 instrs, 12 branches; callers: 6, callees: 0 */

ulonglong FUN_1401c55c0(longlong param_1,uint param_2,double *param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  dVar1 = *param_3;
  dVar2 = *param_4;
  if ((int)param_2 < 0) {
    uVar5 = *(ulonglong *)(param_1 + 0x90);
    uVar7 = (ulonglong)~param_2;
    dVar3 = *(double *)(uVar5 + uVar7 * 0x50);
    dVar4 = *(double *)(uVar5 + 0x18 + uVar7 * 0x50);
    if ((dVar3 - dVar4 <= dVar1 + dVar2) && (dVar1 - dVar2 < dVar4 + dVar3)) {
      dVar1 = *(double *)(uVar5 + 8 + uVar7 * 0x50);
      dVar3 = *(double *)(uVar5 + 0x20 + uVar7 * 0x50);
      if ((dVar1 - dVar3 <= param_3[1] + dVar2) && (param_3[1] - dVar2 < dVar3 + dVar1)) {
        dVar1 = *(double *)(uVar5 + 0x10 + uVar7 * 0x50);
        dVar3 = *(double *)(uVar5 + 0x28 + uVar7 * 0x50);
        if (dVar1 - dVar3 <= param_3[2] + dVar2) {
          return CONCAT71((int7)(uVar5 >> 8),param_3[2] - dVar2 < dVar3 + dVar1);
        }
      }
    }
  }
  else {
    lVar6 = (longlong)(int)param_2 * 0x68;
    uVar5 = *(ulonglong *)(param_1 + 0x88);
    dVar3 = *(double *)(lVar6 + 0x18 + uVar5);
    if ((*(double *)(lVar6 + uVar5) - dVar3 <= dVar1 + dVar2) &&
       (dVar1 - dVar2 < *(double *)(lVar6 + uVar5) + dVar3)) {
      dVar1 = *(double *)(lVar6 + 8 + uVar5);
      dVar3 = *(double *)(lVar6 + 0x20 + uVar5);
      if ((dVar1 - dVar3 <= param_3[1] + dVar2) && (param_3[1] - dVar2 < dVar3 + dVar1)) {
        dVar1 = *(double *)(lVar6 + 0x10 + uVar5);
        dVar3 = *(double *)(lVar6 + 0x28 + uVar5);
        if ((dVar1 - dVar3 <= param_3[2] + dVar2) && (param_3[2] - dVar2 < dVar3 + dVar1)) {
          return CONCAT71((int7)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffffffffffff00;
}



/* 1401c57b0  seOctree::seOctree_Constructor_or_Destructor  size=81 */

/* [analysis] engine; 81 bytes, 18 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void seOctree::seOctree_Constructor_or_Destructor(undefined8 *param_1)

{
  *param_1 = &vftable;
  if (param_1[0x11] != 0) {
    thunk_FUN_14014aa00();
    param_1[0x11] = 0;
  }
  if (param_1[0x12] != 0) {
    thunk_FUN_14014aa00();
    param_1[0x12] = 0;
  }
  return;
}



/* 1401c5810  FUN_1401c5810  size=10027 */

/* [analysis] engine; 10027 bytes, 2002 instrs, 25 branches; api: FUN_14014aa00; text:
   "seOctree::Build(): OCT_MAX_DEPTH exceeded (%d > %d) "; callers: 2, callees: 4 */

undefined8 FUN_1401c5810(longlong param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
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
  int iVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  longlong lVar21;
  uint uVar22;
  int iVar23;
  ulonglong uVar24;
  int iVar25;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auVar26 [16];
  double dVar27;
  double dVar28;
  double dVar29;
  
  uVar22 = *(uint *)(param_1 + 0x78);
  if ((int)uVar22 < 8) {
    uVar24 = (ulonglong)uVar22;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    iVar25 = 1;
    iVar17 = 0;
    if ((int)uVar22 < 1) goto LAB_1401c58bf;
  }
  else {
    uVar24 = 7;
    FUN_14029dfe0("seOctree::Build(): OCT_MAX_DEPTH exceeded (%d > %d)\n",uVar22,7);
    *(undefined8 *)(param_1 + 0x78) = 7;
  }
  iVar25 = 1;
  iVar17 = 0;
  do {
    iVar17 = iVar17 + iVar25;
    iVar25 = iVar25 * 8;
    uVar24 = uVar24 - 1;
  } while (uVar24 != 0);
LAB_1401c58bf:
  iVar23 = 0;
  *(int *)(param_1 + 0xc) = iVar17;
  *(int *)(param_1 + 0x7c) = iVar17 + 5;
  *(int *)(param_1 + 8) = iVar17 + 4;
  *(int *)(param_1 + 0x10) = iVar25;
  *(int *)(param_1 + 0x80) = iVar25 + 0x1a;
  uVar24 = (ulonglong)(iVar17 + 5);
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar24;
  uVar18 = SUB168(ZEXT816(0x68) * auVar26,0);
  if (SUB168(ZEXT816(0x68) * auVar26,8) != 0) {
    uVar18 = 0xffffffffffffffff;
  }
  lVar19 = FUN_1400ca748(uVar18,&PTR_14062d8a0);
  if (lVar19 == 0) {
    lVar19 = 0;
  }
  else if (uVar24 != 0) {
    puVar20 = (undefined8 *)(lVar19 + 0x10);
    do {
      puVar20[-2] = 0;
      puVar20[-1] = 0;
      *puVar20 = 0;
      puVar20[1] = 0;
      puVar20[2] = 0;
      puVar20[3] = 0;
      puVar20 = puVar20 + 0xd;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  *(longlong *)(param_1 + 0x88) = lVar19;
  if (lVar19 != 0) {
    uVar24 = (ulonglong)*(int *)(param_1 + 0x80);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar24;
    uVar18 = SUB168(ZEXT816(0x50) * auVar2,0);
    if (SUB168(ZEXT816(0x50) * auVar2,8) != 0) {
      uVar18 = 0xffffffffffffffff;
    }
    lVar19 = FUN_1400ca748(uVar18,&PTR_14062d8a0);
    if (lVar19 == 0) {
      lVar19 = 0;
    }
    else if (uVar24 != 0) {
      puVar20 = (undefined8 *)(lVar19 + 0x10);
      do {
        puVar20[-2] = 0;
        puVar20[-1] = 0;
        *puVar20 = 0;
        puVar20[1] = 0;
        puVar20[2] = 0;
        puVar20[3] = 0;
        puVar20 = puVar20 + 10;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
    *(longlong *)(param_1 + 0x90) = lVar19;
    lVar21 = *(longlong *)(param_1 + 0x88);
    if (lVar19 != 0) {
      *(undefined8 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      uVar18 = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar21 + 0x18) = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar21 + 0x20) = uVar18;
      *(undefined8 *)(lVar21 + 0x28) = *(undefined8 *)(param_1 + 0x40);
      puVar20 = *(undefined8 **)(param_1 + 0x88);
      uVar18 = *(undefined8 *)(param_1 + 0x20);
      *puVar20 = *(undefined8 *)(param_1 + 0x18);
      puVar20[1] = uVar18;
      puVar20[2] = *(undefined8 *)(param_1 + 0x28);
      *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x38) = *(undefined4 *)(param_1 + 8);
      FUN_1401c4420(param_1);
      dVar16 = *(double *)(param_1 + 0x18) + *(double *)(param_1 + 0x30);
      dVar14 = *(double *)(param_1 + 0x20) + *(double *)(param_1 + 0x38);
      dVar15 = *(double *)(param_1 + 0x28) + *(double *)(param_1 + 0x40);
      dVar12 = *(double *)(param_1 + 0x18) - *(double *)(param_1 + 0x30);
      dVar13 = *(double *)(param_1 + 0x20) - *(double *)(param_1 + 0x38);
      dVar11 = *(double *)(param_1 + 0x28) - *(double *)(param_1 + 0x40);
      dVar1 = *(double *)(param_1 + 0x50);
      dVar7 = *(double *)(param_1 + 0x58);
      dVar8 = *(double *)(param_1 + 0x68);
      dVar9 = *(double *)(param_1 + 0x70);
      lVar21 = (longlong)*(int *)(param_1 + 8) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x88);
      *(double *)(lVar21 + lVar19) =
           (*(double *)(param_1 + 0x48) + *(double *)(param_1 + 0x60)) * 0.5;
      dVar7 = (dVar9 + dVar7) * 0.5;
      auVar3._8_4_ = SUB84(dVar7,0);
      auVar3._0_8_ = (dVar8 + dVar1) * 0.5;
      auVar3._12_4_ = (int)((ulonglong)dVar7 >> 0x20);
      *(undefined1 (*) [16])(lVar21 + 8 + lVar19) = auVar3;
      dVar1 = *(double *)(param_1 + 0x50);
      dVar7 = *(double *)(param_1 + 0x58);
      dVar8 = *(double *)(param_1 + 0x68);
      dVar9 = *(double *)(param_1 + 0x70);
      lVar21 = (longlong)*(int *)(param_1 + 8) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x88);
      *(double *)(lVar21 + 0x18 + lVar19) =
           (*(double *)(param_1 + 0x48) - *(double *)(param_1 + 0x60)) * 0.5;
      dVar7 = (dVar7 - dVar9) * 0.5;
      auVar4._8_4_ = SUB84(dVar7,0);
      auVar4._0_8_ = (dVar1 - dVar8) * 0.5;
      auVar4._12_4_ = (int)((ulonglong)dVar7 >> 0x20);
      *(undefined1 (*) [16])(lVar21 + 0x20 + lVar19) = auVar4;
      *(undefined4 *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x88))
           = 0x7fffffff;
      *(undefined4 *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x88))
           = *(undefined4 *)(param_1 + 0xc);
      *(int *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x88)) =
           *(int *)(param_1 + 0xc) + 1;
      *(int *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x88)) =
           *(int *)(param_1 + 0xc) + 2;
      *(int *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x88)) =
           *(int *)(param_1 + 0xc) + 3;
      *(int *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x88)) =
           -0x1a - *(int *)(param_1 + 0x10);
      *(undefined4 *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x58 + *(longlong *)(param_1 + 0x88))
           = 0x7fffffff;
      *(undefined4 *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x88))
           = 0x7fffffff;
      *(undefined4 *)((longlong)*(int *)(param_1 + 8) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x88))
           = 0x7fffffff;
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xc);
      dVar7 = *(double *)(param_1 + 0x68);
      dVar1 = *(double *)(param_1 + 0x70);
      lVar21 = (longlong)*(int *)(param_1 + 0xc) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x88);
      *(double *)(lVar21 + lVar19) = (dVar16 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(lVar21 + 8 + lVar19) = (dVar14 + dVar7) * 0.5;
      *(double *)(lVar21 + 0x10 + lVar19) = (dVar15 + dVar1) * 0.5;
      dVar7 = *(double *)(param_1 + 0x68);
      dVar1 = *(double *)(param_1 + 0x70);
      lVar21 = (longlong)*(int *)(param_1 + 0xa8) * 0x68;
      lVar19 = *(longlong *)(param_1 + 0x88);
      *(double *)(lVar21 + 0x18 + lVar19) = (dVar16 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(lVar21 + 0x20 + lVar19) = (dVar14 - dVar7) * 0.5;
      *(double *)(lVar21 + 0x28 + lVar19) = (dVar15 - dVar1) * 0.5;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x88)) =
           *(undefined4 *)(param_1 + 8);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x88)) = 0;
      *(uint *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x88)) =
           ~*(uint *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x88)) =
           -2 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x88)) =
           -3 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x88)) =
           -4 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x88)) =
           -5 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x88)) =
           -6 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x58 + *(longlong *)(param_1 + 0x88)) =
           -7 - *(int *)(param_1 + 0x10);
      iVar25 = *(int *)(param_1 + 0xa8);
      *(int *)(param_1 + 0xa8) = iVar25 + 1;
      *(double *)(((longlong)iVar25 + 1) * 0x68 + *(longlong *)(param_1 + 0x88)) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 8 + *(longlong *)(param_1 + 0x88)) =
           (*(double *)(param_1 + 0x68) + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x10 + *(longlong *)(param_1 + 0x88))
           = (dVar15 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x18 + *(longlong *)(param_1 + 0x88))
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x20 + *(longlong *)(param_1 + 0x88))
           = (*(double *)(param_1 + 0x50) - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x28 + *(longlong *)(param_1 + 0x88))
           = (dVar15 - *(double *)(param_1 + 0x70)) * 0.5;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x88)) =
           *(undefined4 *)(param_1 + 8);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x88)) =
           -8 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x88)) =
           -9 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x88)) =
           -10 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x88)) =
           -0xb - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x88)) =
           -0xc - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x88)) =
           -0xd - *(int *)(param_1 + 0x10);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x58 + *(longlong *)(param_1 + 0x88)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x88)) =
           0x7fffffff;
      iVar25 = *(int *)(param_1 + 0xa8);
      *(int *)(param_1 + 0xa8) = iVar25 + 1;
      *(double *)(((longlong)iVar25 + 1) * 0x68 + *(longlong *)(param_1 + 0x88)) =
           (dVar16 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 8 + *(longlong *)(param_1 + 0x88)) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x10 + *(longlong *)(param_1 + 0x88))
           = (*(double *)(param_1 + 0x70) + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x18 + *(longlong *)(param_1 + 0x88))
           = (dVar16 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x20 + *(longlong *)(param_1 + 0x88))
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x28 + *(longlong *)(param_1 + 0x88))
           = (*(double *)(param_1 + 0x58) - *(double *)(param_1 + 0x70)) * 0.5;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x88)) =
           *(undefined4 *)(param_1 + 8);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x88)) =
           -0xe - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x88)) =
           -0xf - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x88)) =
           -0x10 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x88)) =
           -0x11 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x88)) =
           -0x12 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x88)) =
           -0x13 - *(int *)(param_1 + 0x10);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x58 + *(longlong *)(param_1 + 0x88)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x88)) =
           0x7fffffff;
      iVar25 = *(int *)(param_1 + 0xa8);
      *(int *)(param_1 + 0xa8) = iVar25 + 1;
      *(double *)(((longlong)iVar25 + 1) * 0x68 + *(longlong *)(param_1 + 0x88)) =
           (*(double *)(param_1 + 0x48) + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 8 + *(longlong *)(param_1 + 0x88)) =
           (dVar14 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x10 + *(longlong *)(param_1 + 0x88))
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x18 + *(longlong *)(param_1 + 0x88))
           = (*(double *)(param_1 + 0x48) - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x20 + *(longlong *)(param_1 + 0x88))
           = (dVar14 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x28 + *(longlong *)(param_1 + 0x88))
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x38 + *(longlong *)(param_1 + 0x88)) =
           *(undefined4 *)(param_1 + 8);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x3c + *(longlong *)(param_1 + 0x88)) =
           -0x14 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x40 + *(longlong *)(param_1 + 0x88)) =
           -0x15 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x44 + *(longlong *)(param_1 + 0x88)) =
           -0x16 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x48 + *(longlong *)(param_1 + 0x88)) =
           -0x17 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x4c + *(longlong *)(param_1 + 0x88)) =
           -0x18 - *(int *)(param_1 + 0x10);
      *(int *)((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x50 + *(longlong *)(param_1 + 0x88)) =
           -0x19 - *(int *)(param_1 + 0x10);
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x58 + *(longlong *)(param_1 + 0x88)) =
           0x7fffffff;
      *(undefined4 *)
       ((longlong)*(int *)(param_1 + 0xa8) * 0x68 + 0x54 + *(longlong *)(param_1 + 0x88)) =
           0x7fffffff;
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0x10);
      dVar10 = (dVar12 + dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + (longlong)*(int *)(param_1 + 0x10) * 0x50) =
           dVar10;
      dVar8 = (dVar13 + dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      dVar9 = (dVar16 - dVar12) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      dVar29 = (dVar14 - dVar13) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -3;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      dVar28 = (dVar11 + dVar15) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      dVar27 = (dVar15 - dVar11) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -3;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -3;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) = dVar10;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -3;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) = dVar10;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -3;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -3;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      dVar7 = *(double *)(param_1 + 0x68);
      dVar1 = *(double *)(param_1 + 0x70);
      lVar19 = (longlong)iVar25 + 1;
      lVar21 = *(longlong *)(param_1 + 0x90);
      *(double *)(lVar21 + lVar19 * 0x50) = (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(lVar21 + 8 + lVar19 * 0x50) = (dVar13 + dVar7) * 0.5;
      *(double *)(lVar21 + 0x10 + lVar19 * 0x50) = (dVar11 + dVar1) * 0.5;
      dVar7 = *(double *)(param_1 + 0x68);
      dVar1 = *(double *)(param_1 + 0x70);
      lVar21 = (longlong)*(int *)(param_1 + 0xac);
      lVar19 = *(longlong *)(param_1 + 0x90);
      *(double *)(lVar19 + 0x18 + lVar21 * 0x50) = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(lVar19 + 0x20 + lVar21 * 0x50) = (dVar13 - dVar7) * 0.5;
      *(double *)(lVar19 + 0x28 + lVar21 * 0x50) = (dVar11 - dVar1) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -3;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -2;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -2;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -2;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -2;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -2;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -2;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -1;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) = dVar10;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -1;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -1;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) = dVar10;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar28;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar27;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -1;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -1;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) = dVar10;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar14 + *(double *)(param_1 + 0x50)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 + *(double *)(param_1 + 0x70)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x50) - dVar14) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar11 - *(double *)(param_1 + 0x70)) * 0.5;
      *(int *)(*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(int *)(param_1 + 0xa8) + -1;
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(undefined4 *)(param_1 + 0xa8);
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) = dVar10;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(undefined4 *)(param_1 + 0xa8);
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           dVar8;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar29;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(undefined4 *)(param_1 + 0xa8);
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar12 + *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar12 - *(double *)(param_1 + 0x60)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(undefined4 *)(param_1 + 0xa8);
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) = dVar10;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = dVar9;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(undefined4 *)(param_1 + 0xa8);
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      *(double *)(*(longlong *)(param_1 + 0x90) + ((longlong)iVar25 + 1) * 0x50) =
           (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 8 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           (dVar13 + *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x10 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar15 + *(double *)(param_1 + 0x58)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x18 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x20 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (dVar13 - *(double *)(param_1 + 0x68)) * 0.5;
      *(double *)(*(longlong *)(param_1 + 0x90) + 0x28 + (longlong)*(int *)(param_1 + 0xac) * 0x50)
           = (*(double *)(param_1 + 0x58) - dVar15) * 0.5;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(undefined4 *)(param_1 + 0xa8);
      iVar25 = *(int *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) = iVar25 + 1;
      dVar7 = *(double *)(param_1 + 0x50);
      dVar1 = *(double *)(param_1 + 0x58);
      lVar19 = (longlong)iVar25 + 1;
      lVar21 = *(longlong *)(param_1 + 0x90);
      *(double *)(lVar21 + lVar19 * 0x50) = (dVar16 + *(double *)(param_1 + 0x48)) * 0.5;
      *(double *)(lVar21 + 8 + lVar19 * 0x50) = (dVar14 + dVar7) * 0.5;
      *(double *)(lVar21 + 0x10 + lVar19 * 0x50) = (dVar15 + dVar1) * 0.5;
      dVar7 = *(double *)(param_1 + 0x50);
      dVar1 = *(double *)(param_1 + 0x58);
      lVar21 = (longlong)*(int *)(param_1 + 0xac);
      lVar19 = *(longlong *)(param_1 + 0x90);
      *(double *)(lVar19 + 0x18 + lVar21 * 0x50) = (*(double *)(param_1 + 0x48) - dVar16) * 0.5;
      *(double *)(lVar19 + 0x20 + lVar21 * 0x50) = (dVar7 - dVar14) * 0.5;
      *(double *)(lVar19 + 0x28 + lVar21 * 0x50) = (dVar1 - dVar15) * 0.5;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x90) + 0x38 + (longlong)*(int *)(param_1 + 0xac) * 0x50) =
           *(undefined4 *)(param_1 + 8);
      iVar25 = *(int *)(param_1 + 0x10);
      uVar24 = (ulonglong)iVar25;
      if (iVar25 <= iVar25 + 0x19) {
        lVar19 = uVar24 * 0x50;
        do {
          *(undefined4 *)(lVar19 + 0x40 + *(longlong *)(param_1 + 0x90)) = 0;
          uVar22 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar22;
          lVar19 = lVar19 + 0x50;
        } while ((int)uVar22 <= *(int *)(param_1 + 0x10) + 0x19);
      }
      iVar25 = 0;
      if (0 < *(int *)(param_1 + 0x80)) {
        lVar19 = 0;
        do {
          lVar21 = *(longlong *)(param_1 + 0x90);
          dVar7 = *(double *)(lVar19 + 0x28 + lVar21);
          dVar1 = *(double *)(lVar19 + 0x18 + lVar21);
          dVar8 = *(double *)(lVar19 + 0x20 + lVar21);
          dVar7 = dVar8 * dVar8 + dVar1 * dVar1 + dVar7 * dVar7;
          if (dVar7 < 0.0) {
            FUN_14014eb10();
            uVar18 = extraout_XMM0_Qa;
          }
          else {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = dVar7;
            auVar26 = sqrtpd(ZEXT816(0),auVar5);
            uVar18 = auVar26._0_8_;
          }
          *(undefined8 *)(lVar19 + 0x30 + lVar21) = uVar18;
          iVar25 = iVar25 + 1;
          lVar19 = lVar19 + 0x50;
        } while (iVar25 < *(int *)(param_1 + 0x80));
      }
      if (0 < *(int *)(param_1 + 0x7c)) {
        lVar19 = 0;
        do {
          lVar21 = *(longlong *)(param_1 + 0x88);
          dVar7 = *(double *)(lVar19 + 0x28 + lVar21);
          dVar1 = *(double *)(lVar19 + 0x18 + lVar21);
          dVar8 = *(double *)(lVar19 + 0x20 + lVar21);
          dVar7 = dVar8 * dVar8 + dVar1 * dVar1 + dVar7 * dVar7;
          if (dVar7 < 0.0) {
            FUN_14014eb10();
            uVar18 = extraout_XMM0_Qa_00;
          }
          else {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = dVar7;
            auVar26 = sqrtpd(ZEXT816(0),auVar6);
            uVar18 = auVar26._0_8_;
          }
          *(undefined8 *)(lVar19 + 0x30 + lVar21) = uVar18;
          iVar23 = iVar23 + 1;
          lVar19 = lVar19 + 0x68;
        } while (iVar23 < *(int *)(param_1 + 0x7c));
      }
      return 1;
    }
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  return 0;
}



/* 1401c7f50  FUN_1401c7f50  size=179 */

/* [analysis] engine; 179 bytes, 47 instrs, 6 branches; callers: 7, callees: 1 */

ulonglong FUN_1401c7f50(longlong param_1,int param_2,undefined8 *param_3)

{
  double dVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 local_28 [16];
  double local_18;
  
  lVar5 = (longlong)param_2;
  if (param_2 != 0x7fffffff) {
    dVar1 = (double)(float)((ulonglong)*param_3 >> 0x20);
    local_28._8_4_ = SUB84(dVar1,0);
    local_28._0_8_ = (double)(float)*param_3;
    local_28._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
    local_18 = (double)*(float *)(param_3 + 1);
    cVar2 = FUN_1401c5240(SUB84(local_18,0),param_2,local_28);
    if (cVar2 != '\0') {
      if ((int)(uint)lVar5 < 0) {
        return (ulonglong)~(uint)lVar5;
      }
      lVar4 = 0;
      lVar5 = lVar5 * 0x68 + 0x3c;
      do {
        uVar3 = FUN_1401c7f50(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x88) + lVar5),param_3
                             );
        if ((int)uVar3 != 0x7fffffff) {
          return uVar3;
        }
        lVar4 = lVar4 + 1;
        lVar5 = lVar5 + 4;
      } while (lVar4 < 8);
    }
  }
  return 0x7fffffff;
}



/* 1401c8010  FUN_1401c8010  size=925 */

/* [analysis] engine; 925 bytes, 237 instrs, 37 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

undefined8 FUN_1401c8010(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  int *piVar13;
  undefined8 *puVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  
  iVar19 = 0;
  uVar18 = 0;
  if (0 < (int)*(uint *)(param_1 + 0x80)) {
    piVar13 = (int *)(*(longlong *)(param_1 + 0x90) + 0x3c);
    uVar17 = (ulonglong)*(uint *)(param_1 + 0x80);
    do {
      iVar9 = (int)uVar18 + 1;
      if (*piVar13 == -1) {
        iVar9 = (int)uVar18;
      }
      uVar18 = (ulonglong)iVar9;
      piVar13 = piVar13 + 0x14;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
    if (0 < iVar9) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar18;
      uVar10 = SUB168(ZEXT816(0x50) * auVar5,0);
      if (SUB168(ZEXT816(0x50) * auVar5,8) != 0) {
        uVar10 = 0xffffffffffffffff;
      }
      puVar11 = (undefined8 *)FUN_1400ca748(uVar10,&PTR_14062d8a0);
      if (puVar11 == (undefined8 *)0x0) {
        puVar11 = (undefined8 *)0x0;
      }
      else {
        puVar14 = puVar11 + 2;
        do {
          puVar14[-2] = 0;
          puVar14[-1] = 0;
          *puVar14 = 0;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0;
          puVar14 = puVar14 + 10;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      if (puVar11 != (undefined8 *)0x0) {
        iVar20 = 0;
        iVar16 = 0;
        if (0 < *(int *)(param_1 + 0x80)) {
          lVar15 = 0;
          puVar14 = puVar11;
          do {
            lVar21 = *(longlong *)(param_1 + 0x90);
            if (*(int *)(lVar21 + 0x3c + lVar15) != -1) {
              uVar10 = ((undefined8 *)(lVar21 + lVar15))[1];
              *puVar14 = *(undefined8 *)(lVar21 + lVar15);
              puVar14[1] = uVar10;
              puVar1 = (undefined8 *)(lVar21 + 0x10 + lVar15);
              uVar10 = puVar1[1];
              puVar14[2] = *puVar1;
              puVar14[3] = uVar10;
              puVar1 = (undefined8 *)(lVar21 + 0x20 + lVar15);
              uVar10 = puVar1[1];
              puVar14[4] = *puVar1;
              puVar14[5] = uVar10;
              puVar1 = (undefined8 *)(lVar21 + 0x30 + lVar15);
              uVar10 = puVar1[1];
              puVar14[6] = *puVar1;
              puVar14[7] = uVar10;
              puVar2 = (undefined4 *)(lVar21 + 0x40 + lVar15);
              uVar6 = puVar2[1];
              uVar7 = puVar2[2];
              uVar8 = puVar2[3];
              *(undefined4 *)(puVar14 + 8) = *puVar2;
              *(undefined4 *)((longlong)puVar14 + 0x44) = uVar6;
              *(undefined4 *)(puVar14 + 9) = uVar7;
              *(undefined4 *)((longlong)puVar14 + 0x4c) = uVar8;
              *(int *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar15) = iVar20;
              iVar20 = iVar20 + 1;
              puVar14 = puVar14 + 10;
            }
            iVar16 = iVar16 + 1;
            lVar15 = lVar15 + 0x50;
          } while (iVar16 < *(int *)(param_1 + 0x80));
        }
        if (0 < *(int *)(param_1 + 0x7c)) {
          lVar15 = 0x40;
          lVar21 = 0;
          do {
            lVar4 = *(longlong *)(param_1 + 0x88);
            uVar3 = *(uint *)(lVar4 + 0x3c + lVar21);
            if ((int)uVar3 < 0) {
              lVar12 = (longlong)(int)~uVar3;
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + -4 + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + -4 + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            lVar4 = *(longlong *)(param_1 + 0x88);
            if ((int)*(uint *)(lVar15 + lVar4) < 0) {
              lVar12 = (longlong)(int)~*(uint *)(lVar15 + lVar4);
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            lVar4 = *(longlong *)(param_1 + 0x88);
            uVar3 = *(uint *)(lVar15 + 4 + lVar4);
            if ((int)uVar3 < 0) {
              lVar12 = (longlong)(int)~uVar3;
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + 4 + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + 4 + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            lVar4 = *(longlong *)(param_1 + 0x88);
            uVar3 = *(uint *)(lVar15 + 8 + lVar4);
            if ((int)uVar3 < 0) {
              lVar12 = (longlong)(int)~uVar3;
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + 8 + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + 8 + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            lVar4 = *(longlong *)(param_1 + 0x88);
            uVar3 = *(uint *)(lVar4 + 0xc + lVar15);
            if ((int)uVar3 < 0) {
              lVar12 = (longlong)(int)~uVar3;
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + 0xc + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + 0xc + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            lVar4 = *(longlong *)(param_1 + 0x88);
            uVar3 = *(uint *)(lVar4 + 0x10 + lVar15);
            if ((int)uVar3 < 0) {
              lVar12 = (longlong)(int)~uVar3;
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + 0x10 + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + 0x10 + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            lVar4 = *(longlong *)(param_1 + 0x88);
            uVar3 = *(uint *)(lVar4 + 0x14 + lVar15);
            if ((int)uVar3 < 0) {
              lVar12 = (longlong)(int)~uVar3;
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + 0x14 + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + 0x14 + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            lVar4 = *(longlong *)(param_1 + 0x88);
            uVar3 = *(uint *)(lVar4 + 0x18 + lVar15);
            if ((int)uVar3 < 0) {
              lVar12 = (longlong)(int)~uVar3;
              if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x3c + lVar12 * 0x50) == -1) {
                *(undefined4 *)(lVar4 + 0x18 + lVar15) = 0x7fffffff;
              }
              else {
                *(uint *)(lVar4 + 0x18 + lVar15) =
                     ~*(uint *)(*(longlong *)(param_1 + 0x90) + 0x40 + lVar12 * 0x50);
              }
            }
            iVar19 = iVar19 + 1;
            lVar15 = lVar15 + 0x68;
            lVar21 = lVar21 + 0x68;
          } while (iVar19 < *(int *)(param_1 + 0x7c));
        }
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x90));
        *(undefined8 **)(param_1 + 0x90) = puVar11;
        *(int *)(param_1 + 0x80) = iVar9;
        FUN_1401c4160(param_1,0);
        return 1;
      }
    }
  }
  return 0;
}



/* 1401c83c0  seOctree::vfunction14  size=86 */

/* [analysis] engine; 86 bytes, 29 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seOctree::vfunction14(seOctree *this,undefined8 param_1)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)&(this->seOctree_data).field_0x74 != 0) {
    iVar1 = *(int *)&this->seOctree_data;
    this[1].vftablePtr = (seOctree_vftable *)0x0;
    bVar2 = (*this->vftablePtr->vfunction3)(this,iVar1);
    if (bVar2) {
      bVar2 = (*this->vftablePtr->vfunction5)(this,*(int *)&this->seOctree_data);
      if (bVar2) {
        (*this->vftablePtr->vfunction13)(this,*(int *)&this->seOctree_data,param_1);
      }
    }
  }
  return;
}



/* 1401c8420  seOctree::vfunction12  size=77 */

/* [analysis] engine; 77 bytes, 27 instrs, 4 branches; callers: 0, callees: 0 */

void __thiscall seOctree::vfunction12(seOctree *this)

{
  int iVar1;
  bool bVar2;
  
  if (*(int *)&(this->seOctree_data).field_0x74 != 0) {
    iVar1 = *(int *)&this->seOctree_data;
    this[1].vftablePtr = (seOctree_vftable *)0x0;
    bVar2 = (*this->vftablePtr->vfunction3)(this,iVar1);
    if (bVar2) {
      bVar2 = (*this->vftablePtr->vfunction5)(this,*(int *)&this->seOctree_data);
      if (bVar2) {
                    /* WARNING: Could not recover jumptable at 0x0001401c8463. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*this->vftablePtr->vfunction11)(this,*(int *)&this->seOctree_data);
        return;
      }
    }
  }
  return;
}



/* 1401c8470  FUN_1401c8470  size=4936 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4936 bytes, 883 instrs, 62 branches; callers: 2, callees: 16 */

void FUN_1401c8470(longlong param_1,undefined8 param_2,undefined4 *param_3,float param_4,
                  float param_5,float param_6,float param_7)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined4 uVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 *puVar9;
  char cVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined *puVar15;
  uint uVar16;
  float *pfVar17;
  undefined8 *puVar18;
  int iVar19;
  longlong lVar20;
  undefined4 *puVar21;
  int *piVar22;
  undefined4 uVar23;
  double dVar24;
  undefined8 uVar25;
  undefined4 uVar32;
  double dVar26;
  undefined1 auVar30 [12];
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 auVar31 [16];
  float fVar33;
  undefined1 unaff_XMM11 [16];
  undefined1 auVar34 [16];
  undefined1 auStack_448 [32];
  undefined4 *local_428;
  float local_420;
  undefined8 *local_418;
  char local_408;
  undefined8 local_400;
  float local_3f8;
  float local_3f4;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  float fStack_3dc;
  longlong local_3d8;
  undefined8 local_3d0;
  float local_3c8;
  float local_3c4;
  double local_3b8;
  undefined4 uStack_3ac;
  double local_3a8;
  undefined4 uStack_39c;
  double local_398;
  double local_390;
  double local_388;
  double local_380;
  double local_378;
  double local_370;
  double local_368;
  undefined1 local_358 [8];
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  double local_318;
  double dStack_310;
  double local_308;
  double dStack_300;
  double local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  double local_2c0;
  double local_2b8;
  double dStack_2b0;
  double local_2a8;
  double dStack_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  double local_278;
  double dStack_270;
  double local_268;
  double dStack_260;
  double local_258;
  double dStack_250;
  double local_248;
  double dStack_240;
  double local_238;
  double dStack_230;
  undefined4 local_228;
  undefined4 uStack_224;
  double local_220;
  double local_218;
  double dStack_210;
  double local_208;
  double dStack_200;
  double local_1f8;
  double dStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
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
  double local_168;
  double local_160;
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_448;
  uVar16 = *(uint *)(param_1 + 0x60) & 0xf;
  if (uVar16 == 6) {
    if (*(longlong *)(param_1 + 0xb0) != 0) {
      uVar16 = *(uint *)(*(longlong *)(param_1 + 0xb0) + 0x334);
      goto LAB_1401c84cc;
    }
  }
  else {
LAB_1401c84cc:
    if (uVar16 == 0) {
      return;
    }
    if (uVar16 == 1) {
      return;
    }
  }
  local_400 = param_2;
  local_3d0 = param_3;
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    FUN_1401ebc90(*(longlong *)(param_1 + 0xb0),PTR_DAT_14075eba8 + 0x1750,param_1);
  }
  bVar7 = false;
  if (20.0 <= param_6) {
    if (50.0 <= param_6) {
      piVar22 = &DAT_140e637e0;
      local_3d8 = 0x58;
    }
    else {
      piVar22 = &DAT_140e637b4;
      local_3d8 = 0x2c;
    }
  }
  else {
    piVar22 = &DAT_140e63788;
    local_3d8 = 0;
  }
  iVar1 = *piVar22;
  uVar23 = FUN_1401cfad0(param_1,PTR_DAT_14075eba8 + 0x1750);
  dVar24 = (double)FUN_1401cf5a0(param_1,uVar23);
  dVar29 = *(double *)(param_1 + 0x20);
  if (1.0 <= dVar29) {
    if (dVar29 == 1.0) {
      dVar26 = dVar24 * -1.4142135623730951;
      dVar27 = 1.0 - dVar24 * 0.5 * dVar24;
      goto LAB_1401c8663;
    }
    uVar25 = FUN_1405eaac0();
    uVar23 = (undefined4)uVar25;
    uVar32 = (undefined4)((ulonglong)uVar25 >> 0x20);
    dVar26 = (double)FUN_1405ee500();
  }
  else {
    uVar25 = FUN_1405ea080();
    uVar23 = (undefined4)uVar25;
    uVar32 = (undefined4)((ulonglong)uVar25 >> 0x20);
    dVar26 = (double)FUN_1405ed8d0();
  }
  dVar27 = (double)CONCAT44(uVar32,uVar23);
  dVar26 = -dVar26;
LAB_1401c8663:
  lVar20 = 3;
  local_408 = '\x01';
  if (1.0 <= dVar29) {
    iVar11 = iVar1 + -2;
    iVar19 = (int)((dVar24 + 3.141592653589793) / (6.283185307179586 / (double)iVar1));
    if (dVar29 <= 1.0) {
      local_408 = 1 < iVar19;
      if (iVar19 < 3) {
        iVar19 = 3;
      }
      else if (iVar11 < iVar19) {
        iVar19 = iVar11;
      }
      dVar28 = 1.0;
      dVar24 = *(double *)(param_1 + 0x18) / 3.240779289444365e-14;
      dVar29 = 0.0;
    }
    else {
      local_408 = 1 < iVar19;
      if (iVar19 < 3) {
        iVar19 = 3;
      }
      else if (iVar11 < iVar19) {
        iVar19 = iVar11;
      }
      dVar24 = *(double *)(param_1 + 0x18) / 3.240779289444365e-14;
      dVar28 = dVar29 * dVar29 - 1.0;
      if (dVar28 < 0.0) {
        dVar28 = (double)FUN_14014eb10();
        dVar28 = -dVar28;
        dVar29 = dVar24 * dVar29;
      }
      else {
        auVar34._8_8_ = 0;
        auVar34._0_8_ = dVar28;
        auVar34 = sqrtpd(unaff_XMM11,auVar34);
        dVar29 = dVar24 * dVar29;
        dVar28 = -auVar34._0_8_;
      }
    }
  }
  else {
    iVar11 = (int)(dVar24 / (6.283185307179586 / (double)iVar1));
    iVar19 = iVar11 + 1;
    if (dVar24 <= 0.0) {
      iVar19 = iVar11;
    }
    if (iVar19 < 1) {
      iVar19 = iVar1 - -iVar19 % iVar1;
    }
    else if (iVar19 != iVar1) {
      iVar19 = iVar19 % iVar1;
    }
    dVar24 = *(double *)(param_1 + 0x18) / 3.240779289444365e-14;
    dVar28 = 1.0 - dVar29 * dVar29;
    if (dVar28 < 0.0) {
      dVar28 = (double)FUN_14014eb10();
      dVar29 = dVar24 * dVar29;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar28;
      auVar34 = sqrtpd(unaff_XMM11,auVar2);
      dVar28 = auVar34._0_8_;
      dVar29 = dVar24 * dVar29;
    }
  }
  local_358 = *(undefined1 (*) [8])(param_1 + 0x68);
  uStack_350 = *(undefined8 *)(param_1 + 0x80);
  local_348 = *(undefined8 *)(param_1 + 0x98);
  uStack_330 = *(double *)(param_1 + 0x88);
  local_338 = *(undefined8 *)(param_1 + 0x70);
  local_318 = *(double *)(param_1 + 0x78);
  local_328 = *(double *)(param_1 + 0xa0);
  local_308 = *(double *)(param_1 + 0xa8);
  dStack_310 = *(double *)(param_1 + 0x90);
  local_2e8 = 0;
  uStack_2e0 = 0x3ff0000000000000;
  uStack_340 = 0.0;
  uStack_320 = 0;
  dStack_300 = 0.0;
  local_2f8 = 0.0;
  uStack_2f0 = 0;
  uVar25 = FUN_140023920(local_158,local_358,param_2);
  FUN_140023920(&local_1d8,uVar25,&DAT_1419d4810);
  local_308 = dVar28 * dVar24;
  local_348 = 0;
  uStack_340 = 0.0;
  local_328 = 0.0;
  uStack_320 = 0;
  local_2e8 = 0;
  uStack_2e0 = 0x3ff0000000000000;
  uStack_350 = 0;
  local_358 = (undefined1  [8])dVar24;
  local_338 = 0;
  dStack_300 = 0.0;
  local_2f8 = -dVar29;
  uStack_2f0 = 0;
  local_318 = 0.0;
  dStack_310 = 0.0;
  uStack_330 = dVar24;
  FUN_140023920(&local_2d8,local_358,&local_1d8);
  local_398 = local_2d8;
  local_390 = local_2d0;
  local_388 = local_2c8;
  local_380 = local_2b8;
  local_378 = dStack_2b0;
  local_3b8 = local_2a8;
  local_370 = local_298;
  local_368 = dStack_290;
  local_3a8 = local_288;
  FUN_140023920(&local_258,&local_2d8,&DAT_1419d5080);
  lVar8 = DAT_14080b510;
  _DAT_1419b2840 = *param_3;
  _DAT_1419b2844 = param_3[1];
  _DAT_1419b2848 = param_3[2];
  fStack_3dc = (float)param_3[3];
  _DAT_1419b284c = fStack_3dc * param_4;
  piVar22 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar22 == 1) {
    pfVar17 = (float *)&DAT_141a0a580;
    if (DAT_141a0a578 != (float *)0x0) {
      pfVar17 = DAT_141a0a578;
    }
    param_7 = param_7 * *pfVar17;
  }
  piVar22 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)(DAT_14080b510 + 0x158);
  }
  if (*piVar22 == 0) {
    if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      bVar7 = true;
    }
    puVar12 = &DAT_1407f55a0;
    puVar21 = (undefined4 *)&DAT_1407f56b0;
  }
  else {
    if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      bVar7 = true;
    }
    puVar12 = (undefined4 *)&DAT_1407f57c0;
    puVar21 = (undefined4 *)&DAT_1407f58d0;
  }
  if (bVar7) {
    puVar21 = puVar12;
  }
  _DAT_1419b2850 = (float)(local_2d8 * dVar27 + local_2b8 * 0.0 + local_298 * dVar26 + local_278);
  _DAT_1419b2854 = (float)(local_2d0 * dVar27 + dStack_2b0 * 0.0 + dStack_290 * dVar26 + dStack_270)
  ;
  _DAT_1419b2858 = (float)(local_2c8 * dVar27 + local_2a8 * 0.0 + local_288 * dVar26 + local_268);
  _DAT_1419b285c = (float)(local_2c0 * dVar27 + dStack_2a0 * 0.0 + dStack_280 * dVar26 + dStack_260)
  ;
  _DAT_1419b2860 = (float)(local_258 * dVar27 + local_238 * 0.0 + local_218 * dVar26 + local_1f8);
  _DAT_1419b2864 =
       (float)(dStack_250 * dVar27 + dStack_230 * 0.0 + dStack_210 * dVar26 + dStack_1f0);
  pfVar17 = (float *)&DAT_1419fce98;
  if (DAT_1419fce90 != (float *)0x0) {
    pfVar17 = DAT_1419fce90;
  }
  _DAT_1419b2868 =
       (float)(local_248 * dVar27 + (double)CONCAT44(uStack_224,local_228) * 0.0 +
               local_208 * dVar26 + (double)CONCAT44(uStack_1e4,local_1e8));
  uVar23 = 0x3f800000;
  _DAT_1419b286c =
       (float)(dStack_240 * dVar27 + local_220 * 0.0 + dStack_200 * dVar26 +
              (double)CONCAT44(uStack_1dc,uStack_1e0));
  local_3e8 = _DAT_1419b2840;
  uStack_3e4 = _DAT_1419b2844;
  uStack_3e0 = _DAT_1419b2848;
  _DAT_1419b2878 = (float)FUN_1405eca10(pfVar17,1.0 - *pfVar17);
  auVar34 = _local_358;
  _DAT_1419b2878 = 2.0 - _DAT_1419b2878;
  if (local_408 == '\0') {
    uVar23 = 0;
  }
  _DAT_1419b2880 = *(undefined4 *)(lVar8 + 0x3580);
  _DAT_1419b2884 = *(undefined4 *)(lVar8 + 0x3584);
  _DAT_1419b2920 = local_2d8;
  dRam00000001419b2928 = local_2d0;
  _DAT_1419b2940 = local_2b8;
  dRam00000001419b2948 = dStack_2b0;
  _DAT_1419b2960 = local_298;
  dRam00000001419b2968 = dStack_290;
  _DAT_1419b2980 = local_278;
  dRam00000001419b2988 = dStack_270;
  _DAT_1419b28e0 = (float)local_380;
  uStack_350._4_4_ = fStack_3dc;
  _DAT_1419b288c = 0x447a0000;
  unique0x100003a2 = SUB84(local_2c0,0);
  _DAT_1419b2930 = local_2c8;
  unique0x100003a6 = (int)((ulonglong)local_2c0 >> 0x20);
  _DAT_1419b2950 = local_2a8;
  dRam00000001419b2958 = dStack_2a0;
  _DAT_1419b2970 = local_288;
  dRam00000001419b2978 = dStack_280;
  _DAT_1419b28f0 = (float)local_370;
  _DAT_1419b2990 = local_268;
  dRam00000001419b2998 = dStack_260;
  fRam00000001419b28e4 = (float)local_378;
  fRam00000001419b28e8 = (float)local_3b8;
  fRam00000001419b28f4 = (float)local_368;
  auVar4._4_8_ = local_358._8_8_;
  auVar4._0_4_ = (float)local_398;
  auVar31._0_8_ = auVar4._0_8_ << 0x20;
  auVar31._8_4_ = auVar34._8_4_;
  auVar31._12_4_ = fStack_3dc;
  _DAT_1419b29b0 = local_248;
  dRam00000001419b29b8 = dStack_240;
  auVar5._4_8_ = auVar31._8_8_;
  auVar5._0_4_ = (float)local_398;
  auVar30._0_8_ = auVar5._0_8_ << 0x20;
  auVar30._8_4_ = (float)local_390;
  fRam00000001419b28f8 = (float)local_3a8;
  uRam00000001419b28ec = uStack_3ac;
  _DAT_1419b28d0 = auVar30._4_8_;
  register0x00001208 = (float)local_388;
  register0x0000120c = fStack_3dc;
  _DAT_1419b29a0 = local_258;
  dRam00000001419b29a8 = dStack_250;
  _DAT_1419b29c0 = local_238;
  dRam00000001419b29c8 = dStack_230;
  uRam00000001419b28fc = uStack_39c;
  _DAT_1419b29d0 = local_228;
  uRam00000001419b29d4 = uStack_224;
  _DAT_1419b29f0 = local_208;
  dRam00000001419b29f8 = dStack_200;
  _DAT_1419b29e0 = local_218;
  dRam00000001419b29e8 = dStack_210;
  _DAT_1419b2a10 = local_1e8;
  uRam00000001419b2a14 = uStack_1e4;
  uRam00000001419b2a18 = uStack_1e0;
  uRam00000001419b2a1c = uStack_1dc;
  _DAT_1419b2a00 = local_1f8;
  dRam00000001419b2a08 = dStack_1f0;
  _DAT_1419b2870 = (float)iVar19 / (float)iVar1;
  _DAT_1419b2874 = 1.0 / (float)iVar1;
  _DAT_1419b287c = uVar23;
  _DAT_1419b2888 = param_7;
  uRam00000001419b29d8 = SUB84(local_220,0);
  uRam00000001419b29dc = (int)((ulonglong)local_220 >> 0x20);
  _local_358 = _DAT_1419b28d0;
  puVar13 = (undefined8 *)FUN_140195db0();
  puVar9 = (undefined8 *)&DAT_1419b2840;
  do {
    puVar18 = puVar9;
    puVar14 = puVar13;
    uVar25 = puVar18[1];
    *puVar14 = *puVar18;
    puVar14[1] = uVar25;
    uVar25 = puVar18[3];
    puVar14[2] = puVar18[2];
    puVar14[3] = uVar25;
    uVar25 = puVar18[5];
    puVar14[4] = puVar18[4];
    puVar14[5] = uVar25;
    uVar25 = puVar18[7];
    puVar14[6] = puVar18[6];
    puVar14[7] = uVar25;
    uVar25 = puVar18[9];
    puVar14[8] = puVar18[8];
    puVar14[9] = uVar25;
    uVar25 = puVar18[0xb];
    puVar14[10] = puVar18[10];
    puVar14[0xb] = uVar25;
    uVar25 = puVar18[0xd];
    puVar14[0xc] = puVar18[0xc];
    puVar14[0xd] = uVar25;
    uVar25 = puVar18[0xf];
    puVar14[0xe] = puVar18[0xe];
    puVar14[0xf] = uVar25;
    lVar20 = lVar20 + -1;
    puVar13 = puVar14 + 0x10;
    puVar9 = puVar18 + 0x10;
  } while (lVar20 != 0);
  uVar25 = puVar18[0x11];
  puVar14[0x10] = puVar18[0x10];
  puVar14[0x11] = uVar25;
  uVar25 = puVar18[0x13];
  puVar14[0x12] = puVar18[0x12];
  puVar14[0x13] = uVar25;
  uVar25 = puVar18[0x15];
  puVar14[0x14] = puVar18[0x14];
  puVar14[0x15] = uVar25;
  uVar25 = puVar18[0x17];
  puVar14[0x16] = puVar18[0x16];
  puVar14[0x17] = uVar25;
  uVar25 = puVar18[0x19];
  puVar14[0x18] = puVar18[0x18];
  puVar14[0x19] = uVar25;
  uVar23 = *(undefined4 *)((longlong)puVar18 + 0xd4);
  uVar32 = *(undefined4 *)(puVar18 + 0x1b);
  uVar6 = *(undefined4 *)((longlong)puVar18 + 0xdc);
  *(undefined4 *)(puVar14 + 0x1a) = *(undefined4 *)(puVar18 + 0x1a);
  *(undefined4 *)((longlong)puVar14 + 0xd4) = uVar23;
  *(undefined4 *)(puVar14 + 0x1b) = uVar32;
  *(undefined4 *)((longlong)puVar14 + 0xdc) = uVar6;
  if (1.0 <= *(double *)(param_1 + 0x20)) {
    puVar15 = &DAT_140e63804;
    if (*(double *)(param_1 + 0x20) != 1.0) {
      puVar15 = &DAT_140e63894;
    }
  }
  else {
    puVar15 = &DAT_140e63774;
  }
  FUN_140331400(puVar15 + local_3d8);
  if (0.0 < param_5) {
    piVar22 = *(int **)(DAT_14080b510 + 0x280);
    if (piVar22 == (int *)0x0) {
      piVar22 = (int *)(DAT_14080b510 + 0x288);
    }
    iVar1 = *piVar22;
    puVar12 = (undefined4 *)&DAT_140eb2aa0;
    if (iVar1 == 1) {
      puVar12 = &DAT_140eb2ba8;
    }
    cVar10 = FUN_1405d2f90(puVar12 + 0x10);
    if (cVar10 != '\0') {
      fStack_3dc = param_5 * (float)local_3d0[3];
      _DAT_140eb2cf0 = (float)local_1d8;
      _DAT_140eb2d00 = (float)local_1b8;
      _DAT_140eb2d10 = (float)local_198;
      _DAT_140eb2d20 = (float)local_178;
      fRam0000000140eb2cf4 = (float)local_1d0;
      fRam0000000140eb2d04 = (float)local_1b0;
      fRam0000000140eb2d14 = (float)local_190;
      fRam0000000140eb2d24 = (float)local_170;
      fRam0000000140eb2cf8 = (float)local_1c8;
      fRam0000000140eb2d08 = (float)local_1a8;
      fRam0000000140eb2d18 = (float)local_188;
      fRam0000000140eb2d28 = (float)local_168;
      fRam0000000140eb2d0c = (float)local_1a0;
      fRam0000000140eb2cfc = (float)local_1c0;
      fRam0000000140eb2d1c = (float)local_180;
      fRam0000000140eb2d2c = (float)local_160;
      local_358._4_4_ = fRam0000000140eb2cf4;
      local_358._0_4_ = _DAT_140eb2cf0;
      uStack_350._0_4_ = fRam0000000140eb2cf8;
      uStack_350._4_4_ = fRam0000000140eb2cfc;
      local_348 = CONCAT44(fRam0000000140eb2d04,_DAT_140eb2d00);
      uStack_340 = (double)CONCAT44(fRam0000000140eb2d0c,fRam0000000140eb2d08);
      local_338 = CONCAT44(fRam0000000140eb2d14,_DAT_140eb2d10);
      uStack_330 = (double)CONCAT44(fRam0000000140eb2d1c,fRam0000000140eb2d18);
      local_328 = (double)CONCAT44(fRam0000000140eb2d24,_DAT_140eb2d20);
      uStack_320 = CONCAT44(fRam0000000140eb2d2c,fRam0000000140eb2d28);
      (*DAT_1408026a0)(*puVar12);
      dVar29 = *(double *)(param_1 + 0x20);
      dVar24 = *(double *)(param_1 + 0x18) / 3.240779289444365e-14;
      local_348 = 0;
      dVar26 = (1.0 - dVar29 * dVar29) * dVar24;
      uStack_350 = 0;
      local_358 = (undefined1  [8])((1.0 - dVar29) * dVar24);
      if (dVar29 < 1.0) {
        uStack_340 = (dVar29 + 1.0) * -dVar24;
      }
      else {
        uStack_340 = 0.0;
      }
      uStack_330 = 0.0;
      local_338 = 0;
      dVar27 = (double)FUN_1405ea080();
      dVar24 = dVar26 / (dVar29 * dVar27 + 1.0);
      if (0.0 < dVar24) {
        local_318 = (double)FUN_1405ed8d0();
        local_318 = local_318 * dVar24;
        local_328 = dVar24 * dVar27;
      }
      else {
        local_328 = 0.0;
        local_318 = 0.0;
      }
      dVar27 = local_318;
      dVar24 = local_328;
      uStack_320 = 0;
      dVar28 = (double)FUN_1405ea080();
      dVar26 = dVar26 / (dVar29 * dVar28 + 1.0);
      if (0.0 < dVar26) {
        dStack_300 = (double)FUN_1405ed8d0();
        dStack_300 = dStack_300 * dVar26;
        dStack_310 = dVar26 * dVar28;
      }
      else {
        dStack_310 = 0.0;
        dStack_300 = 0.0;
      }
      local_308 = 0.0;
      if (iVar1 == 1) {
        dVar29 = (dVar24 - dStack_310) * (dVar24 - dStack_310) + 0.0 +
                 (dVar27 - dStack_300) * (dVar27 - dStack_300);
        if (dVar29 < 0.0) {
          dVar29 = (double)FUN_14014eb10();
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = dVar29;
          auVar34 = sqrtpd(ZEXT816(0),auVar3);
          dVar29 = auVar34._0_8_;
        }
        dVar29 = ((dVar29 * 3.240779289444365e-14) / 4.84813681109536e-06) * 2000000.0;
      }
      else {
        piVar22 = *(int **)(DAT_14080b510 + 0x150);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(DAT_14080b510 + 0x158);
        }
        if (*piVar22 == 0) {
          dVar29 = (double)FUN_1405eed40(((double)DAT_140eac984 * 8.0) / (double)DAT_1419d5ab8);
        }
        else {
          dVar29 = (double)FUN_1405eed40(0x3fa0000000000000);
          dVar29 = dVar29 * 0.5;
        }
      }
      uVar25 = local_400;
      local_418 = &local_3d0;
      fVar33 = (float)dVar29;
      local_428 = &local_3e8;
      local_3c8 = DAT_140eb0278;
      local_3c4 = DAT_140eb0280;
      local_3d0 = (undefined4 *)
                  CONCAT44(DAT_140eb0284 - DAT_140eb0280,DAT_140eb027c - DAT_140eb0278);
      local_420 = fVar33;
      FUN_1401c97c0(param_1,&DAT_140eb2cb0,local_358,local_400);
      local_418 = &local_400;
      local_428 = &local_3e8;
      local_3f8 = DAT_140eb01b8;
      local_3f4 = DAT_140eb01c0;
      local_400 = CONCAT44(DAT_140eb01c4 - DAT_140eb01c0,DAT_140eb01bc - DAT_140eb01b8);
      local_420 = fVar33;
      FUN_1401c97c0(param_1,&DAT_140eb2cb0,&uStack_340,uVar25);
      local_418 = &local_400;
      local_428 = &local_3e8;
      local_3f8 = DAT_140eb02a8;
      local_3f4 = DAT_140eb02b0;
      local_400 = CONCAT44(DAT_140eb02b4 - DAT_140eb02b0,DAT_140eb02ac - DAT_140eb02a8);
      local_420 = fVar33;
      FUN_1401c97c0(param_1,&DAT_140eb2cb0,&local_328,uVar25);
      local_418 = &local_400;
      local_428 = &local_3e8;
      local_3f8 = DAT_140eb01e8;
      local_3f4 = DAT_140eb01f0;
      local_400 = CONCAT44(DAT_140eb01f4 - DAT_140eb01f0,DAT_140eb01ec - DAT_140eb01e8);
      local_420 = fVar33;
      FUN_1401c97c0(param_1,&DAT_140eb2cb0,&dStack_310,uVar25);
      (*DAT_1408026a0)(*puVar21);
    }
  }
  return;
}



/* 1401c97c0  FUN_1401c97c0  size=706 */

/* [analysis] engine; 706 bytes, 146 instrs, 11 branches; callers: 4, callees: 2 */

void FUN_1401c97c0(longlong param_1,float *param_2,double *param_3,double *param_4,float *param_5,
                  float param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (((*param_3 != 0.0) || (param_3[1] != 0.0)) || (param_3[2] != 0.0)) {
    dVar4 = param_3[1];
    dVar7 = param_3[2];
    *param_2 = (float)*param_3;
    param_2[1] = (float)dVar4;
    param_2[2] = (float)dVar7;
    param_2[3] = param_6;
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      fVar1 = param_5[1];
      fVar2 = param_5[2];
      fVar3 = param_5[3];
      param_2[4] = *param_5;
      param_2[5] = fVar1;
      param_2[6] = fVar2;
      param_2[7] = fVar3;
    }
    else {
      dVar4 = *param_3;
      dVar7 = param_3[2];
      dVar8 = param_3[1];
      dVar9 = dVar8 * *(double *)(param_1 + 0x70) + dVar4 * *(double *)(param_1 + 0x68) +
              dVar7 * *(double *)(param_1 + 0x78);
      dVar5 = dVar8 * *(double *)(param_1 + 0x88) + dVar4 * *(double *)(param_1 + 0x80) +
              dVar7 * *(double *)(param_1 + 0x90);
      dVar4 = dVar8 * *(double *)(param_1 + 0xa0) + dVar4 * *(double *)(param_1 + 0x98) +
              dVar7 * *(double *)(param_1 + 0xa8);
      dVar8 = ((dVar5 * param_4[4] + dVar9 * *param_4 + dVar4 * param_4[8] + param_4[0xc]) -
              DAT_1419efb68) - DAT_1419d4ba0;
      dVar7 = ((dVar5 * param_4[5] + dVar9 * param_4[1] + dVar4 * param_4[9] + param_4[0xd]) -
              DAT_1419efb70) - DAT_1419d4ba8;
      dVar4 = ((dVar5 * param_4[6] + dVar9 * param_4[2] + dVar4 * param_4[10] + param_4[0xe]) -
              DAT_1419efb78) - DAT_1419d4bb0;
      dVar7 = (1.0 - (dVar7 * dVar7 + dVar8 * dVar8 + dVar4 * dVar4) / DAT_1419efb10) * 50.0;
      dVar4 = 0.0;
      if ((0.0 <= dVar7) && (dVar4 = 1.0, dVar7 <= 1.0)) {
        dVar4 = dVar7;
      }
      fVar6 = (float)dVar4;
      fVar1 = param_5[1];
      fVar2 = param_5[2];
      fVar3 = param_5[3];
      param_2[4] = fVar6 * *param_5;
      param_2[5] = fVar6 * fVar1;
      param_2[6] = fVar6 * fVar2;
      param_2[7] = fVar6 * fVar3;
    }
    fVar1 = param_7[1];
    fVar2 = param_7[2];
    fVar3 = param_7[3];
    param_2[8] = *param_7;
    param_2[9] = fVar1;
    param_2[10] = fVar2;
    param_2[0xb] = fVar3;
    FUN_14002ada0();
    FUN_140331400(&DAT_140e6349c);
  }
  return;
}



/* 1401c9a90  FUN_1401c9a90  size=389 */

/* [analysis] engine; 389 bytes, 93 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_1401c9a90(longlong param_1,double *param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = *(double *)(param_1 + 0x20);
  dVar4 = *(double *)(param_1 + 0x18) / 3.240779289444365e-14;
  dVar2 = (1.0 - dVar3 * dVar3) * dVar4;
  *param_2 = (1.0 - dVar3) * dVar4;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  if (*(double *)(param_1 + 0x20) < 1.0) {
    param_2[3] = (*(double *)(param_1 + 0x20) + 1.0) * -dVar4;
  }
  else {
    param_2[3] = 0.0;
  }
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  dVar4 = (double)FUN_1405ea080(uVar1);
  dVar3 = dVar2 / (dVar4 * *(double *)(param_1 + 0x20) + 1.0);
  if (0.0 < dVar3) {
    param_2[6] = dVar4 * dVar3;
    param_2[7] = 0.0;
    dVar4 = (double)FUN_1405ed8d0(uVar1);
    param_2[8] = dVar4 * dVar3;
  }
  else {
    param_2[8] = 0.0;
    param_2[7] = 0.0;
    param_2[6] = 0.0;
  }
  dVar3 = *(double *)(param_1 + 0x38) + 3.141592653589793;
  dVar4 = (double)FUN_1405ea080(dVar3);
  dVar2 = dVar2 / (dVar4 * *(double *)(param_1 + 0x20) + 1.0);
  if (0.0 < dVar2) {
    param_2[9] = dVar4 * dVar2;
    param_2[10] = 0.0;
    dVar3 = (double)FUN_1405ed8d0(dVar3);
    param_2[0xb] = dVar3 * dVar2;
  }
  else {
    param_2[10] = 0.0;
    param_2[9] = 0.0;
    param_2[0xb] = 0.0;
  }
  return;
}



/* 1401c9cb0  FUN_1401c9cb0  size=9726 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 9726 bytes, 2312 instrs, 135 branches; api: FUN_14014aa00; text: "Orbit "
   "RefPlane "" "%1.9lg" "GravParam " "Time      " "(%1.9lg %1.9lg %1.9lg)"; callers: 2, callees: 24
    */

undefined8 *
FUN_1401c9cb0(longlong *param_1,undefined8 *param_2,undefined8 param_3,char param_4,char param_5,
             float param_6,undefined8 param_7)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  undefined8 *****pppppuVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *****pppppuVar7;
  undefined8 *****pppppuVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  double dVar15;
  undefined1 auStackY_208 [32];
  undefined8 *****local_1c0;
  undefined8 *****local_198;
  double dStack_190;
  double local_188;
  ulonglong uStack_180;
  undefined8 *****local_178;
  double dStack_170;
  longlong local_168;
  ulonglong uStack_160;
  undefined8 *****local_158;
  longlong lStack_150;
  longlong local_148;
  ulonglong uStack_140;
  undefined8 *****local_138;
  undefined8 uStack_130;
  longlong local_128;
  ulonglong uStack_120;
  undefined8 *****local_118;
  double dStack_110;
  double local_108;
  ulonglong uStack_100;
  undefined1 local_f8 [32];
  longlong local_d8 [20];
  
  local_d8[4] = DAT_140759980 ^ (ulonglong)auStackY_208;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_d8[3] = 0;
  FUN_14001ae90(local_d8,&DAT_140687778,1);
  local_138 = (undefined8 *****)0x0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  FUN_14001ae90(&local_138,&DAT_14068777c,2);
  if (param_5 != '\0') {
    local_118 = (undefined8 *****)0x0;
    dStack_110 = 0.0;
    local_108 = 0.0;
    local_178 = (undefined8 *****)0x0;
    dStack_170 = 0.0;
    local_168 = 0;
    FUN_1401ce470(param_1,&local_178,&local_118,SUB84((double)param_6 * 398600426740777.44,0));
    dVar2 = (double)local_118 / 3.240779289444365e-17;
    dVar3 = (double)local_178 / 3.240779289444365e-17;
    FUN_14001a5f0(param_2,&DAT_140687778,1);
    FUN_14001a5f0(param_2,"Orbit\n",6);
    FUN_14001a5f0(param_2,&DAT_140687778,1);
    FUN_14001a5f0(param_2,&DAT_140687788,2);
    pppppuVar7 = local_138;
    lVar9 = -1;
    if (((byte)*(uint *)(param_1 + 0xc) & 0xf) < 6) {
      local_178 = (undefined8 *****)0x0;
      dStack_170 = 0.0;
      local_168 = 0;
      uStack_160 = 0;
      lVar11 = -1;
      do {
        lVar11 = lVar11 + 1;
      } while ((&PTR_s_Static_1406759d0)[*(uint *)(param_1 + 0xc) & 0xf][lVar11] != '\0');
      FUN_14001ae90(&local_178);
      if (0x7fffffffffffffffU - local_128 < 10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      pppppuVar8 = &local_138;
      if (0xf < uStack_120) {
        pppppuVar8 = pppppuVar7;
      }
      local_198 = (undefined8 *****)0x0;
      dStack_190 = 0.0;
      uVar1 = local_128 + 10;
      uVar10 = 0xf;
      pppppuVar4 = &local_198;
      if (0xf < uVar1) {
        uVar10 = uVar1 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        pppppuVar4 = (undefined8 *****)FUN_14001ae20(uVar10 + 1);
        local_198 = pppppuVar4;
      }
      lVar11 = local_128;
      local_188 = (double)uVar1;
      uStack_180 = uVar10;
      FUN_1405f3b80(pppppuVar4,pppppuVar8,local_128);
      *(undefined8 *)(lVar11 + (longlong)pppppuVar4) = 0x656e616c50666552;
      *(undefined2 *)(lVar11 + 8 + (longlong)pppppuVar4) = 0x2220;
      *(undefined1 *)((longlong)pppppuVar4 + uVar1) = 0;
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_14067347c,2);
      local_118 = (undefined8 *****)*plVar5;
      dStack_110 = (double)plVar5[1];
      local_108 = (double)plVar5[2];
      uStack_100 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar8 = &local_118;
      if (0xf < uStack_100) {
        pppppuVar8 = local_118;
      }
      FUN_14001a5f0(param_2,pppppuVar8,local_108);
      if (0xf < uStack_100) {
        FUN_14001b750(&local_118,local_118);
      }
      FUN_14001b7b0(&local_158);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      if (0xf < uStack_160) {
        FUN_14001b750(&local_178,local_178);
      }
    }
    else {
      lVar11 = local_128;
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.9lg",
                  (double)param_6 * 398600426740777.44);
    local_118 = (undefined8 *****)0x0;
    dStack_110 = 0.0;
    local_108 = 0.0;
    uStack_100 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar12) != '\0');
    FUN_14001ae90(&local_118);
    if (0x7fffffffffffffffU - lVar11 < 10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppuVar8 = &local_138;
    if (0xf < uStack_120) {
      pppppuVar8 = pppppuVar7;
    }
    local_198 = (undefined8 *****)0x0;
    dStack_190 = 0.0;
    uVar1 = lVar11 + 10;
    uVar10 = 0xf;
    pppppuVar4 = &local_198;
    if (0xf < uVar1) {
      uVar10 = uVar1 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      pppppuVar4 = (undefined8 *****)FUN_14001ae20(uVar10 + 1);
      local_198 = pppppuVar4;
    }
    lVar11 = local_128;
    local_188 = (double)uVar1;
    uStack_180 = uVar10;
    FUN_1405f3b80(pppppuVar4,pppppuVar8,local_128);
    *(undefined8 *)(lVar11 + (longlong)pppppuVar4) = 0x6172615076617247;
    *(undefined2 *)(lVar11 + 8 + (longlong)pppppuVar4) = 0x206d;
    *(undefined1 *)(uVar1 + (longlong)pppppuVar4) = 0;
    FUN_140019250(&local_178);
    plVar5 = (longlong *)FUN_14001a5f0(&local_178,&DAT_140673548,1);
    local_158 = (undefined8 *****)*plVar5;
    lStack_150 = plVar5[1];
    local_148 = plVar5[2];
    uStack_140 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar8 = &local_158;
    if (0xf < uStack_140) {
      pppppuVar8 = local_158;
    }
    FUN_14001a5f0(param_2,pppppuVar8);
    if (0xf < uStack_140) {
      if ((0xfff < uStack_140 + 1) &&
         (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_160) {
      if ((0xfff < uStack_160 + 1) &&
         (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = (undefined8 *****)((ulonglong)local_178 & 0xffffffffffffff00);
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar14 = FUN_140440790(param_7);
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.9lg",uVar14);
    local_118 = (undefined8 *****)0x0;
    dStack_110 = 0.0;
    local_108 = 0.0;
    uStack_100 = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
    FUN_14001ae90(&local_118);
    pppppuVar8 = &local_138;
    if (0xf < uStack_120) {
      pppppuVar8 = pppppuVar7;
    }
    local_198 = (undefined8 *****)0x0;
    dStack_190 = 0.0;
    uVar10 = 0xf;
    pppppuVar4 = &local_198;
    if (0xf < uVar1) {
      uVar10 = uVar1 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      pppppuVar4 = (undefined8 *****)FUN_14001ae20(uVar10 + 1);
      local_198 = pppppuVar4;
    }
    lVar11 = local_128;
    local_188 = (double)uVar1;
    uStack_180 = uVar10;
    FUN_1405f3b80(pppppuVar4,pppppuVar8,local_128);
    *(undefined8 *)(lVar11 + (longlong)pppppuVar4) = 0x20202020656d6954;
    *(undefined2 *)(lVar11 + 8 + (longlong)pppppuVar4) = 0x2020;
    *(undefined1 *)(uVar1 + (longlong)pppppuVar4) = 0;
    FUN_140019250(&local_178);
    plVar5 = (longlong *)FUN_14001a5f0(&local_178,&DAT_140673548,1);
    local_158 = (undefined8 *****)*plVar5;
    lStack_150 = plVar5[1];
    local_148 = plVar5[2];
    uStack_140 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar8 = &local_158;
    if (0xf < uStack_140) {
      pppppuVar8 = local_158;
    }
    FUN_14001a5f0(param_2,pppppuVar8);
    if (0xf < uStack_140) {
      if ((0xfff < uStack_140 + 1) &&
         (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_160) {
      if ((0xfff < uStack_160 + 1) &&
         (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = (undefined8 *****)((ulonglong)local_178 & 0xffffffffffffff00);
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"(%1.9lg %1.9lg %1.9lg)",
                  dVar2);
    local_178 = (undefined8 *****)0x0;
    dStack_170 = 0.0;
    local_168 = 0;
    uStack_160 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar12) != '\0');
    FUN_14001ae90(&local_178);
    pppppuVar8 = &local_138;
    if (0xf < uStack_120) {
      pppppuVar8 = pppppuVar7;
    }
    local_198 = (undefined8 *****)0x0;
    dStack_190 = 0.0;
    uVar1 = lVar11 + 9;
    uVar10 = 0xf;
    local_1c0 = &local_198;
    if (0xf < uVar1) {
      uVar10 = uVar1 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      local_1c0 = (undefined8 *****)FUN_14001ae20(uVar10 + 1);
      local_198 = local_1c0;
    }
    lVar11 = local_128;
    local_188 = (double)uVar1;
    uStack_180 = uVar10;
    FUN_1405f3b80(local_1c0,pppppuVar8,local_128);
    *(undefined8 *)((longlong)local_1c0 + lVar11) = 0x6e6f697469736f50;
    *(undefined1 *)((longlong)local_1c0 + lVar11 + 8) = 0x20;
    *(undefined1 *)((longlong)local_1c0 + uVar1) = 0;
    FUN_140019250(&local_118);
    plVar5 = (longlong *)FUN_14001a5f0(&local_118,&DAT_140673548,1);
    local_158 = (undefined8 *****)*plVar5;
    lStack_150 = plVar5[1];
    local_148 = plVar5[2];
    uStack_140 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar8 = &local_158;
    if (0xf < uStack_140) {
      pppppuVar8 = local_158;
    }
    FUN_14001a5f0(param_2,pppppuVar8);
    if (0xf < uStack_140) {
      if ((0xfff < uStack_140 + 1) &&
         (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14001b7b0(&local_118);
    if (0xf < uStack_180) {
      FUN_14001b750(&local_198,local_198);
    }
    if (0xf < uStack_160) {
      FUN_14001b750(&local_178,local_178);
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"(%1.9lg %1.9lg %1.9lg)",
                  dVar3);
    local_118 = (undefined8 *****)0x0;
    dStack_110 = 0.0;
    local_108 = 0.0;
    uStack_100 = 0;
    do {
      lVar9 = lVar9 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9) != '\0');
    FUN_14001ae90(&local_118,*(longlong *)ThreadLocalStoragePointer + 0x200,lVar9);
    pppppuVar8 = &local_138;
    if (0xf < uStack_120) {
      pppppuVar8 = pppppuVar7;
    }
    local_198 = (undefined8 *****)0x0;
    dStack_190 = 0.0;
    uVar10 = 0xf;
    pppppuVar4 = &local_198;
    if (0xf < uVar1) {
      uVar10 = uVar1 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      pppppuVar4 = (undefined8 *****)FUN_14001ae20(uVar10 + 1);
      local_198 = pppppuVar4;
    }
    lVar9 = local_128;
    local_188 = (double)uVar1;
    uStack_180 = uVar10;
    FUN_1405f3b80(pppppuVar4,pppppuVar8,local_128);
    *(undefined8 *)((longlong)pppppuVar4 + lVar9) = 0x797469636f6c6556;
    *(undefined1 *)((longlong)pppppuVar4 + lVar9 + 8) = 0x20;
    *(undefined1 *)((longlong)pppppuVar4 + uVar1) = 0;
    FUN_140019250(&local_178);
    plVar5 = (longlong *)FUN_14001a5f0(&local_178,&DAT_140673548,1);
    local_158 = (undefined8 *****)*plVar5;
    lStack_150 = plVar5[1];
    local_148 = plVar5[2];
    uStack_140 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar8 = &local_158;
    if (0xf < uStack_140) {
      pppppuVar8 = local_158;
    }
    FUN_14001a5f0(param_2,pppppuVar8);
    if (0xf < uStack_140) {
      if ((0xfff < uStack_140 + 1) &&
         (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_160) {
      if ((0xfff < uStack_160 + 1) &&
         (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = (undefined8 *****)((ulonglong)local_178 & 0xffffffffffffff00);
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14001a5f0(param_2,&DAT_140687778,1);
    FUN_14001a5f0(param_2,&DAT_1406877dc);
    goto LAB_1401cc071;
  }
  if ((*(uint *)(param_1 + 0xc) & 0xf) == 0) {
    if ((((double)param_1[2] == 0.0) && ((double)param_1[3] == 0.0)) && ((double)param_1[4] == 0.0))
    {
LAB_1401caff8:
      FUN_14001a5f0(param_2,&DAT_140687778,1);
      FUN_14001a5f0(param_2,"Orbit\n",6);
      FUN_14001a5f0(param_2,&DAT_140687778,1);
      FUN_14001a5f0(param_2,&DAT_140687788,2);
      lVar9 = param_1[0x16];
      if (lVar9 != 0) {
        if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140019400(&local_158);
        uVar14 = FUN_140023630(local_f8,&local_158,lVar9 + 0x340);
        plVar5 = (longlong *)FUN_14001a5f0(uVar14,&DAT_14067347c,2);
        local_198 = (undefined8 *****)*plVar5;
        dStack_190 = (double)plVar5[1];
        local_188 = (double)plVar5[2];
        uStack_180 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 0xf;
        *(undefined1 *)plVar5 = 0;
        pppppuVar7 = &local_198;
        if (0xf < uStack_180) {
          pppppuVar7 = local_198;
        }
        FUN_14001a5f0(param_2,pppppuVar7,local_188);
        if (0xf < uStack_180) {
          FUN_14001b750(&local_198,local_198);
        }
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(&local_158);
        FUN_1401ec2a0(param_1[0x16],param_1);
      }
      if (((byte)*(uint *)(param_1 + 0xc) & 0xf) < 6) {
        local_198 = (undefined8 *****)0x0;
        dStack_190 = 0.0;
        local_188 = 0.0;
        uStack_180 = 0;
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while ((&PTR_s_Static_1406759d0)[*(uint *)(param_1 + 0xc) & 0xf][lVar9] != '\0');
        FUN_14001ae90(&local_198,(&PTR_s_Static_1406759d0)[*(uint *)(param_1 + 0xc) & 0xf],lVar9);
        if (0x7fffffffffffffffU - local_128 < 0x11) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140019400(&local_118);
        FUN_140019250(&local_158);
        plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_14067347c,2);
        local_178 = (undefined8 *****)*plVar5;
        dStack_170 = (double)plVar5[1];
        local_168 = plVar5[2];
        uStack_160 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 0xf;
        *(undefined1 *)plVar5 = 0;
        pppppuVar7 = &local_178;
        if (0xf < uStack_160) {
          pppppuVar7 = local_178;
        }
        FUN_14001a5f0(param_2,pppppuVar7,local_168);
        if (0xf < uStack_160) {
          FUN_14001b750(&local_178,local_178);
        }
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_118);
        if (0xf < uStack_180) {
          FUN_14001b750(&local_198,local_198);
        }
      }
      if ((*param_1 != DAT_140855480) || (param_1[1] != DAT_140855488)) {
        uVar13 = FUN_140440790(param_1);
        FUN_140435ab0(local_f8,uVar13);
        if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140019400(&local_178);
        FUN_140019250(&local_158);
        plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
        local_198 = (undefined8 *****)*plVar5;
        dStack_190 = (double)plVar5[1];
        local_188 = (double)plVar5[2];
        uStack_180 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 0xf;
        *(undefined1 *)plVar5 = 0;
        pppppuVar7 = &local_198;
        if (0xf < uStack_180) {
          pppppuVar7 = local_198;
        }
        FUN_14001a5f0(param_2,pppppuVar7,local_188);
        if (0xf < uStack_180) {
          FUN_14001b750(&local_198,local_198);
        }
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_178);
        FUN_14001b7b0(local_f8);
      }
      dVar2 = (double)param_1[2];
      if (1.0 <= (double)param_1[4]) {
        dVar3 = (double)param_1[3] / 4.84813681109536e-06;
        dVar2 = (2294.884360827617 / dVar2) * (2294.884360827617 / dVar2);
        if ((double)param_1[4] == 1.0) {
          dVar15 = dVar3 * dVar3 * dVar3;
          uVar14 = FUN_140435ab0(&local_178,SUB84(dVar3,0));
          uVar6 = FUN_14001bf80(&local_198,&local_138,"PericenterDist  ");
          uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
          uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
          FUN_140018f80(param_2,uVar14);
          FUN_14001b7b0(local_f8);
          FUN_14001b7b0(&local_158);
          FUN_14001b7b0(&local_198);
          FUN_14001b7b0(&local_178);
          uVar14 = FUN_140435ab0(&local_178,SUB84((dVar2 * (dVar15 + dVar15)) / 2294.884360827617,0)
                                );
          uVar6 = FUN_14001bf80(&local_198,&local_138,"GravParam       ");
          uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
          uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
          FUN_140018f80(param_2,uVar14);
          FUN_14001b7b0(local_f8);
          FUN_14001b7b0(&local_158);
          FUN_14001b7b0(&local_198);
        }
        else {
          dVar15 = ABS(dVar3);
          uVar14 = FUN_140435ab0(&local_178,SUB84(dVar3,0));
          uVar6 = FUN_14001bf80(&local_198,&local_138,"PericenterDist  ");
          uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
          uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
          FUN_140018f80(param_2,uVar14);
          FUN_14001b7b0(local_f8);
          FUN_14001b7b0(&local_158);
          FUN_14001b7b0(&local_198);
          FUN_14001b7b0(&local_178);
          uVar14 = FUN_140435ab0(&local_178,
                                 SUB84((dVar15 * dVar15 * dVar15 * dVar2) / 2294.884360827617,0));
          uVar6 = FUN_14001bf80(&local_198,&local_138,"GravParam       ");
          uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
          uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
          FUN_140018f80(param_2,uVar14);
          FUN_14001b7b0(local_f8);
          FUN_14001b7b0(&local_158);
          FUN_14001b7b0(&local_198);
        }
      }
      else if (param_4 == '\0') {
        uVar14 = FUN_140435ab0(&local_178,SUB84(dVar2 / 365.24218985,0));
        uVar6 = FUN_14001bf80(&local_198,&local_138,"Period          ");
        uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
        uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
        FUN_140018f80(param_2,uVar14);
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_198);
        FUN_14001b7b0(&local_178);
        uVar14 = FUN_140435ab0(&local_178,SUB84((double)param_1[3] / 4.84813681109536e-06,0));
        uVar6 = FUN_14001bf80(&local_198,&local_138,"SemiMajorAxis   ");
        uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
        uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
        FUN_140018f80(param_2,uVar14);
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_198);
      }
      else {
        uVar14 = FUN_140435ab0(&local_178,SUB84(dVar2,0));
        uVar6 = FUN_14001bf80(&local_198,&local_138,"PeriodDays      ");
        uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
        uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
        FUN_140018f80(param_2,uVar14);
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_198);
        FUN_14001b7b0(&local_178);
        uVar14 = FUN_140435ab0(&local_178,SUB84((double)param_1[3] / 3.240779289444365e-14,0));
        uVar6 = FUN_14001bf80(&local_198,&local_138,"SemiMajorAxisKm ");
        uVar14 = FUN_140018d90(&local_158,uVar6,uVar14);
        uVar14 = FUN_140018d20(local_f8,uVar14,&DAT_140673548);
        FUN_140018f80(param_2,uVar14);
        FUN_14001b7b0(local_f8);
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_198);
      }
      FUN_14001b7b0(&local_178);
      FUN_140435ab0(local_f8,(int)param_1[4]);
      lVar9 = local_128;
      if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      pppppuVar7 = &local_138;
      if (0xf < uStack_120) {
        pppppuVar7 = local_138;
      }
      local_198 = (undefined8 *****)0x0;
      dStack_190 = 0.0;
      uVar1 = local_128 + 0x10;
      uVar10 = 0xf;
      pppppuVar8 = &local_198;
      if (0xf < uVar1) {
        uVar10 = uVar1 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar10 + 1);
        local_198 = pppppuVar8;
      }
      local_188 = (double)uVar1;
      uStack_180 = uVar10;
      FUN_1405f3b80(pppppuVar8,pppppuVar7,lVar9);
      builtin_strncpy((char *)(lVar9 + (longlong)pppppuVar8),"Eccentricity    ",0x10);
      *(undefined1 *)((longlong)pppppuVar8 + uVar1) = 0;
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
      local_178 = (undefined8 *****)*plVar5;
      dStack_170 = (double)plVar5[1];
      local_168 = plVar5[2];
      uStack_160 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_178;
      if (0xf < uStack_160) {
        pppppuVar7 = local_178;
      }
      FUN_14001a5f0(param_2,pppppuVar7,local_168);
      if (0xf < uStack_160) {
        FUN_14001b750(&local_178,local_178);
      }
      FUN_14001b7b0(&local_158);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      FUN_14001b7b0(local_f8);
      FUN_140435ab0(local_f8,SUB84((double)param_1[5] * 57.29577951308232,0));
      if (0x7fffffffffffffffU - lVar9 < 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140019400(&local_178);
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
      local_198 = (undefined8 *****)*plVar5;
      dStack_190 = (double)plVar5[1];
      local_188 = (double)plVar5[2];
      uStack_180 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_198;
      if (0xf < uStack_180) {
        pppppuVar7 = local_198;
      }
      FUN_14001a5f0(param_2,pppppuVar7,local_188);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      FUN_14001b7b0(&local_158);
      FUN_14001b7b0(&local_178);
      FUN_14001b7b0(local_f8);
      FUN_140435ab0(local_f8,SUB84((double)param_1[6] * 57.29577951308232,0));
      if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140019400(&local_178);
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
      local_198 = (undefined8 *****)*plVar5;
      dStack_190 = (double)plVar5[1];
      local_188 = (double)plVar5[2];
      uStack_180 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_198;
      if (0xf < uStack_180) {
        pppppuVar7 = local_198;
      }
      FUN_14001a5f0(param_2,pppppuVar7,local_188);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      FUN_14001b7b0(&local_158);
      FUN_14001b7b0(&local_178);
      FUN_14001b7b0(local_f8);
      FUN_140435ab0(local_f8,SUB84((double)param_1[7] * 57.29577951308232,0));
      if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140019400(&local_178);
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
      local_198 = (undefined8 *****)*plVar5;
      dStack_190 = (double)plVar5[1];
      local_188 = (double)plVar5[2];
      uStack_180 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_198;
      if (0xf < uStack_180) {
        pppppuVar7 = local_198;
      }
      FUN_14001a5f0(param_2,pppppuVar7,local_188);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      FUN_14001b7b0(&local_158);
      FUN_14001b7b0(&local_178);
      FUN_14001b7b0(local_f8);
      FUN_140435ab0(local_f8,SUB84((double)param_1[8] * 57.29577951308232,0));
      if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140019400(&local_178);
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
      local_198 = (undefined8 *****)*plVar5;
      dStack_190 = (double)plVar5[1];
      local_188 = (double)plVar5[2];
      uStack_180 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_198;
      if (0xf < uStack_180) {
        pppppuVar7 = local_198;
      }
      FUN_14001a5f0(param_2,pppppuVar7,local_188);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      FUN_14001b7b0(&local_158);
      FUN_14001b7b0(&local_178);
      FUN_14001b7b0(local_f8);
      if ((double)param_1[9] != 0.0) {
        FUN_140435ab0(local_f8,SUB84(((double)param_1[9] * 6.283185307179586) / 365.24218985,0));
        if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140019400(&local_178);
        FUN_140019250(&local_158);
        plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
        local_198 = (undefined8 *****)*plVar5;
        dStack_190 = (double)plVar5[1];
        local_188 = (double)plVar5[2];
        uStack_180 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 0xf;
        *(undefined1 *)plVar5 = 0;
        pppppuVar7 = &local_198;
        if (0xf < uStack_180) {
          pppppuVar7 = local_198;
        }
        FUN_14001a5f0(param_2,pppppuVar7,local_188);
        if (0xf < uStack_180) {
          FUN_14001b750(&local_198,local_198);
        }
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_178);
        FUN_14001b7b0(local_f8);
      }
      if ((double)param_1[10] != 0.0) {
        FUN_140435ab0(local_f8,SUB84(((double)param_1[10] * 6.283185307179586) / 365.24218985,0));
        if (0x7fffffffffffffffU - local_128 < 0x10) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140019400(&local_178);
        FUN_140019250(&local_158);
        plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
        local_198 = (undefined8 *****)*plVar5;
        dStack_190 = (double)plVar5[1];
        local_188 = (double)plVar5[2];
        uStack_180 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 0xf;
        *(undefined1 *)plVar5 = 0;
        pppppuVar7 = &local_198;
        if (0xf < uStack_180) {
          pppppuVar7 = local_198;
        }
        FUN_14001a5f0(param_2,pppppuVar7,local_188);
        if (0xf < uStack_180) {
          FUN_14001b750(&local_198,local_198);
        }
        FUN_14001b7b0(&local_158);
        FUN_14001b7b0(&local_178);
        FUN_14001b7b0(local_f8);
      }
      FUN_14001a5f0(param_2,&DAT_140687778,1);
      FUN_14001a5f0(param_2,&DAT_1406877dc);
    }
    else {
      local_188 = (double)param_1[4] / 3.240779289444365e-14;
      dStack_190 = (double)param_1[3] / 3.240779289444365e-14;
      local_198 = (undefined8 *****)((double)param_1[2] / 3.240779289444365e-14);
      local_118 = local_198;
      dStack_110 = dStack_190;
      local_108 = local_188;
      FUN_140443ad0(&local_178,&local_118);
      local_178 = (undefined8 *****)((double)local_178 * 57.29577951308232);
      dStack_170 = dStack_170 * 57.29577951308232;
      FUN_140434a50(local_f8,&local_198);
      if (0x7fffffffffffffffU - local_d8[2] < 0xf) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140019400(&local_118);
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
      local_198 = (undefined8 *****)*plVar5;
      dStack_190 = (double)plVar5[1];
      local_188 = (double)plVar5[2];
      uStack_180 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_198;
      if (0xf < uStack_180) {
        pppppuVar7 = local_198;
      }
      FUN_14001a5f0(param_2,pppppuVar7,local_188);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      FUN_14001b7b0(&local_158);
      FUN_14001b7b0(&local_118);
      FUN_14001b7b0(local_f8);
      FUN_140434af0(local_f8,&local_178);
      if (0x7fffffffffffffffU - local_d8[2] < 0xf) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140019400(&local_178);
      FUN_140019250(&local_158);
      plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
      local_198 = (undefined8 *****)*plVar5;
      dStack_190 = (double)plVar5[1];
      local_188 = (double)plVar5[2];
      uStack_180 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_198;
      if (0xf < uStack_180) {
        pppppuVar7 = local_198;
      }
      FUN_14001a5f0(param_2,pppppuVar7,local_188);
      if (0xf < uStack_180) {
        FUN_14001b750(&local_198,local_198);
      }
      FUN_14001b7b0(&local_158);
      FUN_14001b7b0(&local_178);
      FUN_14001b7b0();
    }
  }
  else {
    if ((*(uint *)(param_1 + 0xc) & 0xf) != 1) goto LAB_1401caff8;
    local_188 = (double)param_1[4] / 3.240779289444365e-14;
    dStack_190 = (double)param_1[3] / 3.240779289444365e-14;
    local_198 = (undefined8 *****)((double)param_1[2] / 3.240779289444365e-14);
    local_118 = local_198;
    dStack_110 = dStack_190;
    local_108 = local_188;
    FUN_140443ad0(&local_178,&local_198);
    local_178 = (undefined8 *****)((double)local_178 * 57.29577951308232);
    dStack_170 = dStack_170 * 57.29577951308232;
    FUN_140434a50(local_f8,&local_118);
    if (0x7fffffffffffffffU - local_d8[2] < 0xf) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140019400(&local_118);
    FUN_140019250(&local_158);
    plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
    local_198 = (undefined8 *****)*plVar5;
    dStack_190 = (double)plVar5[1];
    local_188 = (double)plVar5[2];
    uStack_180 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar7 = &local_198;
    if (0xf < uStack_180) {
      pppppuVar7 = local_198;
    }
    FUN_14001a5f0(param_2,pppppuVar7,local_188);
    if (0xf < uStack_180) {
      FUN_14001b750(&local_198,local_198);
    }
    FUN_14001b7b0(&local_158);
    FUN_14001b7b0(&local_118);
    FUN_14001b7b0(local_f8);
    FUN_140434af0(local_f8,&local_178);
    if (0x7fffffffffffffffU - local_d8[2] < 0xf) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140019400(&local_178);
    FUN_140019250(&local_158);
    plVar5 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140673548,1);
    local_198 = (undefined8 *****)*plVar5;
    dStack_190 = (double)plVar5[1];
    local_188 = (double)plVar5[2];
    uStack_180 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar7 = &local_198;
    if (0xf < uStack_180) {
      pppppuVar7 = local_198;
    }
    FUN_14001a5f0(param_2,pppppuVar7,local_188);
    if (0xf < uStack_180) {
      FUN_14001b750(&local_198,local_198);
    }
    FUN_14001b7b0(&local_158);
    FUN_14001b7b0(&local_178);
    FUN_14001b7b0();
  }
  pppppuVar7 = local_138;
LAB_1401cc071:
  if (0xf < uStack_120) {
    pppppuVar8 = pppppuVar7;
    if ((0xfff < uStack_120 + 1) &&
       (pppppuVar8 = (undefined8 *****)pppppuVar7[-1],
       0x1f < (ulonglong)((longlong)pppppuVar7 + (-8 - (longlong)pppppuVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppuVar8);
  }
  if (0xf < (ulonglong)local_d8[3]) {
    if ((0xfff < local_d8[3] + 1U) && (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1401cc2e0  FUN_1401cc2e0  size=5504 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5504 bytes, 1356 instrs, 261 branches; api: FUN_14014aa00; text: "RefPlane"
   "Object "%s" has invalid Type or RefPlane " "AnalyticModel" "Analytical orbit model "%s" is not
   initialized - check ephemerides fil..." "Object "%s" has invalid AnalyticModel "%s" " "PosXYZ";
   callers: 3, callees: 22 */

undefined8 FUN_1401cc2e0(undefined8 *param_1,longlong *param_2,char param_3,longlong param_4)

{
  size_t _Size;
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  ulonglong uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  undefined8 *_Buf1;
  longlong *plVar14;
  undefined1 (*pauVar15) [16];
  ulonglong uVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  undefined1 *puVar21;
  bool bVar22;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  double dVar23;
  double dVar24;
  double extraout_XMM0_Qa_04;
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
  undefined8 extraout_XMM0_Qa_20;
  undefined8 extraout_XMM0_Qa_21;
  undefined8 extraout_XMM0_Qa_22;
  undefined8 extraout_XMM0_Qa_23;
  undefined8 extraout_XMM0_Qa_24;
  undefined8 extraout_XMM0_Qa_25;
  undefined8 extraout_XMM0_Qa_26;
  undefined8 extraout_XMM0_Qa_27;
  undefined8 extraout_XMM0_Qa_28;
  undefined8 extraout_XMM0_Qa_29;
  undefined8 extraout_XMM0_Qa_30;
  undefined8 extraout_XMM0_Qa_31;
  undefined8 extraout_XMM0_Qa_32;
  double extraout_XMM0_Qa_33;
  double extraout_XMM0_Qa_34;
  double extraout_XMM0_Qa_35;
  double extraout_XMM0_Qa_36;
  undefined1 auVar25 [16];
  undefined8 extraout_XMM0_Qb;
  double dVar26;
  longlong lVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined1 auStackY_198 [32];
  longlong local_160;
  uint local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double dStack_130;
  double local_128;
  undefined8 local_120;
  double local_118;
  double local_110;
  undefined8 local_108 [2];
  undefined1 local_f8 [16];
  undefined1 local_e8 [12];
  undefined4 uStack_dc;
  double local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_198;
  uStack_c0 = 0;
  local_b8 = 0;
  uVar16 = 0xf;
  uStack_b0 = 0xf;
  local_c8 = (undefined1 (*) [16])0x0;
  local_160 = param_4;
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14067e0d4);
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa,&local_c8);
  }
  cVar6 = FUN_1402c53c0(param_2,"RefPlane");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"RefPlane");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_00,&local_c8);
  }
  uVar5 = local_b8;
  if (local_b8 != 0) {
    _local_e8 = ZEXT816(0);
    local_d8 = 0.0;
    pauVar19 = (undefined1 (*) [16])&local_c8;
    if (0xf < uStack_b0) {
      pauVar19 = local_c8;
    }
    if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_b8 < 0x10) {
      uStack_d0 = 0xf;
      _local_e8 = *pauVar19;
      local_d8 = (double)local_b8;
      puVar21 = local_e8._0_8_;
      uVar30 = local_e8._0_4_;
      uVar31 = local_e8._4_4_;
      uVar28 = local_e8._8_4_;
      uVar29 = local_e8._12_4_;
    }
    else {
      uVar16 = local_b8 | 0xf;
      if (uVar16 < 0x8000000000000000) {
        if (uVar16 < 0x16) {
          uVar16 = 0x16;
        }
      }
      else {
        uVar16 = 0x7fffffffffffffff;
      }
      puVar21 = (undefined1 *)FUN_14001ae20(uVar16 + 1);
      local_e8._0_8_ = puVar21;
      local_d8 = (double)uVar5;
      uStack_d0 = uVar16;
      FUN_1405f3b80(puVar21,pauVar19);
      uVar30 = local_e8._0_4_;
      uVar31 = local_e8._4_4_;
      uVar28 = local_e8._8_4_;
      uVar29 = uStack_dc;
    }
    iVar18 = 0;
    if (uVar5 != 0) {
      lVar27 = 0;
      while( true ) {
        puVar12 = local_e8;
        if (0xf < uVar16) {
          puVar12 = puVar21;
        }
        cVar6 = puVar12[lVar27];
        cVar7 = cVar6 + ' ';
        if (0x19 < (byte)(cVar6 + 0xbfU)) {
          cVar7 = cVar6;
        }
        puVar12 = local_e8;
        if (0xf < uVar16) {
          puVar12 = puVar21;
        }
        puVar12[lVar27] = cVar7;
        iVar18 = iVar18 + 1;
        lVar27 = lVar27 + 1;
        if ((ulonglong)local_d8 <= (ulonglong)(longlong)iVar18) break;
        uVar16 = uStack_d0;
        puVar21 = (undefined1 *)local_e8._0_8_;
      }
      uVar30 = local_e8._0_4_;
      uVar31 = local_e8._4_4_;
      uVar28 = local_e8._8_4_;
      uVar29 = uStack_dc;
    }
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c8 + (-8 - *(longlong *)(local_c8[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c8 = (undefined1 (*) [16])CONCAT44(uVar31,uVar30);
    uStack_c0._4_4_ = uVar29;
    uStack_c0._0_4_ = uVar28;
    local_b8 = (ulonglong)local_d8;
    uStack_b0 = uStack_d0;
    plVar14 = (longlong *)CONCAT44(uVar31,uVar30);
    plVar13 = &local_c8;
    if (0xf < uStack_d0) {
      plVar13 = plVar14;
    }
    if (((local_d8 == 2.96439387504748e-323) && ((int)*plVar13 == 0x74617473)) &&
       (*(short *)((longlong)plVar13 + 4) == 0x6369)) {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff0;
    }
    else {
      plVar13 = &local_c8;
      if (0xf < uStack_d0) {
        plVar13 = plVar14;
      }
      if (((local_d8 == 2.47032822920623e-323) && ((int)*plVar13 == 0x65786966)) &&
         (*(char *)((longlong)plVar13 + 4) == 'd')) {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff1;
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
      }
      else {
        plVar13 = &local_c8;
        if (0xf < uStack_d0) {
          plVar13 = plVar14;
        }
        if (((local_d8 == 3.45845952088873e-323) && ((int)*plVar13 == 0x61757165)) &&
           ((*(short *)((longlong)plVar13 + 4) == 0x6f74 &&
            (*(char *)((longlong)plVar13 + 6) == 'r')))) {
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff2;
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 2;
        }
        else {
          plVar13 = &local_c8;
          if (0xf < uStack_d0) {
            plVar13 = plVar14;
          }
          if ((local_d8 == 3.95252516672997e-323) && (*plVar13 == 0x63697470696c6365)) {
            *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff3;
            *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 3;
          }
          else {
            plVar13 = &local_c8;
            if (0xf < uStack_d0) {
              plVar13 = plVar14;
            }
            if ((((local_d8 == 3.45845952088873e-323) && ((int)*plVar13 == 0x6c70616c)) &&
                (*(short *)((longlong)plVar13 + 4) == 0x6361)) &&
               (*(char *)((longlong)plVar13 + 6) == 'e')) {
              *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff4;
              *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
            }
            else {
              plVar13 = &local_c8;
              if (0xf < uStack_d0) {
                plVar13 = plVar14;
              }
              if (local_d8 == 4.94065645841247e-323) {
                lVar27 = *plVar13 + -0x6c6f736172747865;
                if (lVar27 == 0) {
                  lVar27 = (ulonglong)*(ushort *)(plVar13 + 1) - 0x7261;
                }
                uVar20 = *(uint *)(param_1 + 0xc);
                if (lVar27 == 0) {
                  *(uint *)(param_1 + 0xc) = uVar20 & 0xfffffff5 | 5;
                  goto LAB_1401cc6b9;
                }
              }
              else {
                uVar20 = *(uint *)(param_1 + 0xc);
              }
              *(uint *)(param_1 + 0xc) = uVar20 & 0xfffffff2 | 2;
              if (param_3 != '\0') {
                iVar18 = (int)param_2[9] + -1;
                if ((iVar18 < 0) || ((int)param_2[3] <= iVar18)) {
                  uVar30 = 0;
                }
                else {
                  uVar30 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
                }
                plVar14 = param_2 + 0x85;
                if (0xf < (ulonglong)param_2[0x88]) {
                  plVar14 = (longlong *)*plVar14;
                }
                FUN_14029ddb0(plVar14,uVar30);
              }
            }
          }
        }
      }
    }
  }
LAB_1401cc6b9:
  cVar6 = FUN_1402c53c0(param_2,"AnalyticModel");
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_01,"AnalyticModel");
  }
  else {
    cVar6 = FUN_1402c8860(extraout_XMM0_Qa_01,&local_c8);
  }
  uVar5 = uStack_b0;
  uVar16 = local_b8;
  pauVar19 = local_c8;
  if (cVar6 != '\0') {
    iVar18 = 0;
    puVar17 = &DAT_140855e50;
    do {
      pauVar15 = (undefined1 (*) [16])&local_c8;
      if (0xf < uVar5) {
        pauVar15 = pauVar19;
      }
      _Size = puVar17[2];
      _Buf1 = puVar17;
      if (0xf < (ulonglong)puVar17[3]) {
        _Buf1 = (undefined8 *)*puVar17;
      }
      if ((_Size == uVar16) &&
         ((_Size == 0 || (iVar11 = memcmp(_Buf1,pauVar15,_Size), iVar11 == 0)))) {
        if ((&DAT_140855e91)[(longlong)iVar18 * 0x388] != '\0') {
          param_1[0x16] = &DAT_140855b10 + (longlong)iVar18 * 0x388;
          if (&DAT_140855b10 + (longlong)iVar18 * 0x388 == (undefined *)0x0) goto LAB_1401cc7b7;
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff6;
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 6;
          goto LAB_1401cc822;
        }
        pauVar15 = (undefined1 (*) [16])&local_c8;
        if (0xf < uVar5) {
          pauVar15 = pauVar19;
        }
        FUN_14029dca0("Analytical orbit model \"%s\" is not initialized - check ephemerides files!\n"
                      ,pauVar15);
        break;
      }
      iVar18 = iVar18 + 1;
      puVar17 = puVar17 + 0x71;
    } while ((longlong)puVar17 < 0x140862088);
    param_1[0x16] = 0;
LAB_1401cc7b7:
    if (param_3 != '\0') {
      iVar18 = (int)param_2[9] + -1;
      if ((iVar18 < 0) || ((int)param_2[3] <= iVar18)) {
        uVar30 = 0;
      }
      else {
        uVar30 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar14 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_14029ddb0(plVar14,uVar30);
    }
  }
LAB_1401cc822:
  _local_e8 = ZEXT816(0);
  if (((byte)*(undefined4 *)(param_1 + 0xc) & 0xf) < 2) {
    local_d8 = 0.0;
    cVar6 = FUN_1402c53c0(param_2,"PosXYZ");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_02,"PosXYZ");
    }
    else {
      cVar6 = FUN_1402c7670(extraout_XMM0_Qa_02,local_e8);
    }
    if (cVar6 != '\0') {
      param_1[2] = (double)local_e8._0_8_ * 3.240779289444365e-14;
      param_1[3] = stack0xffffffffffffff20 * 3.240779289444365e-14;
      param_1[4] = local_d8 * 3.240779289444365e-14;
    }
    cVar6 = FUN_1402c53c0(param_2,"PosPolar");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_03,"PosPolar");
    }
    else {
      cVar6 = FUN_1402c7670(extraout_XMM0_Qa_03,local_e8);
    }
    if (cVar6 != '\0') {
      dVar23 = (double)FUN_1405ea080(stack0xffffffffffffff20);
      dVar24 = (double)FUN_1405ed8d0();
      dVar26 = local_d8;
      param_1[2] = dVar24 * local_d8 * dVar23 * 3.240779289444365e-14;
      dVar24 = (double)FUN_1405ed8d0(stack0xffffffffffffff20);
      param_1[3] = dVar24 * dVar26 * 3.240779289444365e-14;
      FUN_1405ea080();
      param_1[4] = extraout_XMM0_Qa_04 * dVar26 * dVar23 * 3.240779289444365e-14;
    }
  }
  else {
    local_138 = 0.0;
    dStack_130 = 0.0;
    local_128 = 0.0;
    local_d8 = 0.0;
    cVar6 = FUN_1402c53c0(param_2,"Position");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(param_2,"Position");
    }
    else {
      cVar6 = FUN_1402c7670(param_2,&local_138);
    }
    if (cVar6 != '\0') {
      cVar6 = FUN_1402c53c0(param_2,"Velocity");
      if (cVar6 == '\0') {
        cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_05,"Velocity");
      }
      else {
        cVar6 = FUN_1402c7670(extraout_XMM0_Qa_05,local_e8);
      }
      if (cVar6 != '\0') {
        cVar6 = FUN_1402c53c0(param_2,&DAT_1406864d4);
        if (cVar6 == '\0') {
          cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_06,&DAT_1406864d4);
        }
        else {
          iVar18 = (int)param_2[9];
          lVar27 = (longlong)iVar18;
          if (iVar18 < (int)param_2[3]) {
            *(int *)(param_2 + 9) = iVar18 + 1;
            lVar1 = *param_2;
            if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
              iVar18 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
              cVar6 = iVar18 == 1;
            }
            else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
              plVar14 = param_2 + 0x85;
              if (0xf < (ulonglong)param_2[0x88]) {
                plVar14 = (longlong *)*plVar14;
              }
              FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
              cVar6 = '\0';
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
              cVar6 = '\0';
            }
          }
          else {
            cVar6 = '\0';
          }
        }
        if (cVar6 != '\0') {
          local_138 = local_138 * 3.240779289444365e-17;
          dStack_130 = dStack_130 * 3.240779289444365e-17;
          local_128 = local_128 * 3.240779289444365e-17;
          stack0xffffffffffffff20 = stack0xffffffffffffff20 * 3.240779289444365e-17;
          local_e8._0_8_ = (double)local_e8._0_8_ * 3.240779289444365e-17;
          local_d8 = local_d8 * 3.240779289444365e-17;
          local_160 = 0;
          cVar6 = FUN_1402c53c0(param_2,"GravParam");
          if (cVar6 == '\0') {
            cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_07,"GravParam");
          }
          else {
            iVar18 = (int)param_2[9];
            lVar27 = (longlong)iVar18;
            if (iVar18 < (int)param_2[3]) {
              *(int *)(param_2 + 9) = iVar18 + 1;
              lVar1 = *param_2;
              if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
                iVar18 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0,
                                       &local_160);
                cVar6 = iVar18 == 1;
              }
              else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
                plVar14 = param_2 + 0x85;
                if (0xf < (ulonglong)param_2[0x88]) {
                  plVar14 = (longlong *)*plVar14;
                }
                FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28),
                              "Syntax error \'%s\'\n");
                cVar6 = '\0';
              }
              else {
                FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
                cVar6 = '\0';
              }
            }
            else {
              cVar6 = '\0';
            }
          }
          if (cVar6 == '\0') {
            FUN_140440660(local_108,local_120);
            lVar27 = 0x441cc7056ae91a49;
          }
          else {
            FUN_140440660(local_108,local_120);
            lVar27 = local_160;
          }
          FUN_1401cdb00(param_1,local_e8,&local_138,lVar27);
          goto LAB_1401cd7b1;
        }
      }
    }
    local_118 = 0.0;
    local_150 = 0.0;
    local_140 = 0.0;
    local_110 = 0.0;
    local_148 = 0.0;
    cVar6 = FUN_1402c53c0(param_2,"Epoch");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_08,"Epoch");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          iVar18 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
          cVar6 = iVar18 == 1;
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
          cVar6 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
          cVar6 = '\0';
        }
      }
      else {
        cVar6 = '\0';
      }
    }
    if (cVar6 != '\0') {
      puVar17 = (undefined8 *)FUN_140440660(local_f8,local_108[0]);
      uVar4 = puVar17[1];
      *param_1 = *puVar17;
      param_1[1] = uVar4;
    }
    cVar6 = FUN_1402c53c0(param_2,"Period");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_09,"Period");
    }
    else {
      cVar6 = FUN_1402c7580(extraout_XMM0_Qa_09,param_1 + 2);
    }
    if (cVar6 != '\0') {
      param_1[2] = (double)param_1[2] * 365.24218985;
    }
    uVar20 = (uint)(cVar6 != '\0');
    cVar6 = FUN_1402c53c0(param_2,"PeriodDays");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_10,"PeriodDays");
    }
    else {
      cVar6 = FUN_1402c7580(extraout_XMM0_Qa_10,param_1 + 2);
    }
    if (cVar6 != '\0') {
      uVar20 = 1;
    }
    local_158 = uVar20;
    cVar6 = FUN_1402c53c0(param_2,"MeanMotion");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_11,"MeanMotion");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          iVar18 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
          cVar6 = iVar18 == 1;
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
          cVar6 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
          cVar6 = '\0';
        }
      }
      else {
        cVar6 = '\0';
      }
    }
    cVar7 = FUN_1402c53c0(param_2,"GravParam");
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_12,"GravParam");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          iVar18 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
          cVar7 = iVar18 == 1;
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
          cVar7 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
          cVar7 = '\0';
        }
      }
      else {
        cVar7 = '\0';
      }
    }
    cVar8 = FUN_1402c53c0(param_2,"PericenterDist");
    if (cVar8 == '\0') {
      cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_13,"PericenterDist");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          iVar18 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
          cVar8 = iVar18 == 1;
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
          cVar8 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
          cVar8 = '\0';
        }
      }
      else {
        cVar8 = '\0';
      }
    }
    cVar9 = FUN_1402c53c0(param_2,"PericenterDistKm");
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_14,"PericenterDistKm");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          iVar18 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
          cVar9 = iVar18 == 1;
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
          cVar9 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
          cVar9 = '\0';
        }
      }
      else {
        cVar9 = '\0';
      }
    }
    if (cVar9 != '\0') {
      cVar8 = '\x01';
      local_150 = local_150 * 6.684587122268446e-09;
    }
    cVar9 = FUN_1402c53c0(param_2,"SemiMajorAxis");
    if (cVar9 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_15,"SemiMajorAxis");
    }
    else {
      FUN_1402c7580(extraout_XMM0_Qa_15,param_1 + 3);
    }
    cVar9 = FUN_1402c53c0(param_2,"SemiMajorAxisKm");
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_16,"SemiMajorAxisKm");
    }
    else {
      cVar9 = FUN_1402c7580(extraout_XMM0_Qa_16,param_1 + 3);
    }
    if (cVar9 != '\0') {
      param_1[3] = (double)param_1[3] * 6.684587122268446e-09;
    }
    cVar9 = FUN_1402c53c0(param_2,"Separation");
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_17,"Separation");
    }
    else {
      cVar9 = FUN_1402c7580(extraout_XMM0_Qa_17,param_1 + 3);
    }
    if (cVar9 != '\0') {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10000;
    }
    cVar9 = FUN_1402c53c0(param_2,"SeparationKm");
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_18,"SeparationKm");
    }
    else {
      cVar9 = FUN_1402c7580(extraout_XMM0_Qa_18,param_1 + 3);
    }
    if (cVar9 != '\0') {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10000;
      param_1[3] = (double)param_1[3] * 6.684587122268446e-09;
    }
    cVar9 = FUN_1402c53c0(param_2,"Eccentricity");
    if (cVar9 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_19,"Eccentricity");
    }
    else {
      FUN_1402c7580(extraout_XMM0_Qa_19,param_1 + 4);
    }
    cVar9 = FUN_1402c53c0(param_2,"Inclination");
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_20,"Inclination");
    }
    else {
      cVar9 = FUN_1402c7580(extraout_XMM0_Qa_20,param_1 + 5);
    }
    if (cVar9 == '\0') {
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x1000;
    }
    cVar9 = FUN_1402c53c0(param_2,"AscendingNode");
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_21,"AscendingNode");
    }
    else {
      cVar9 = FUN_1402c7580(extraout_XMM0_Qa_21,param_1 + 6);
    }
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c53c0(param_2,"PositionAngle");
      if (cVar9 == '\0') {
        cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_22,"PositionAngle");
      }
      else {
        cVar9 = FUN_1402c7580(extraout_XMM0_Qa_22,param_1 + 6);
      }
      if (cVar9 == '\0') {
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x2000;
      }
    }
    cVar9 = FUN_1402c53c0(param_2,"AscNodePreces");
    if (cVar9 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_23,"AscNodePreces");
    }
    else {
      FUN_1402c7580(extraout_XMM0_Qa_23,param_1 + 9);
    }
    cVar9 = FUN_1402c53c0(param_2,"LongOfPericen");
    if (cVar9 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_24,"LongOfPericen");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
        }
      }
    }
    cVar9 = FUN_1402c53c0(param_2,"LongOfPericenter");
    if (cVar9 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_25,"LongOfPericenter");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
        }
      }
    }
    cVar9 = FUN_1402c53c0(param_2,"LongOfPeriapsis");
    if (cVar9 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_26,"LongOfPeriapsis");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
        }
      }
    }
    cVar9 = FUN_1402c53c0(param_2,"ArgOfPericen");
    if (cVar9 == '\0') {
      cVar9 = FUN_1402c4fd0(extraout_XMM0_Qa_27,"ArgOfPericen");
    }
    else {
      cVar9 = FUN_1402c7580(extraout_XMM0_Qa_27,param_1 + 7);
    }
    cVar10 = FUN_1402c53c0(param_2,"ArgOfPericenter");
    if (cVar10 == '\0') {
      cVar10 = FUN_1402c4fd0(extraout_XMM0_Qa_28,"ArgOfPericenter");
    }
    else {
      cVar10 = FUN_1402c7580(extraout_XMM0_Qa_28,param_1 + 7);
    }
    if (cVar10 != '\0') {
      cVar9 = '\x01';
    }
    cVar10 = FUN_1402c53c0(param_2,"ArgOfPeriapsis");
    if (cVar10 == '\0') {
      cVar10 = FUN_1402c4fd0(extraout_XMM0_Qa_29,"ArgOfPeriapsis");
    }
    else {
      cVar10 = FUN_1402c7580(extraout_XMM0_Qa_29,param_1 + 7);
    }
    if (cVar10 != '\0') {
      cVar9 = '\x01';
    }
    cVar10 = FUN_1402c53c0(param_2,"ArgOfPeriPreces");
    if (cVar10 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_30,"ArgOfPeriPreces");
    }
    else {
      FUN_1402c7580(extraout_XMM0_Qa_30,param_1 + 10);
    }
    cVar10 = FUN_1402c53c0(param_2,"MeanLongitude");
    if (cVar10 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_31,"MeanLongitude");
    }
    else {
      iVar18 = (int)param_2[9];
      lVar27 = (longlong)iVar18;
      if (iVar18 < (int)param_2[3]) {
        *(int *)(param_2 + 9) = iVar18 + 1;
        lVar1 = *param_2;
        if (*(int *)(lVar1 + lVar27 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
          plVar14 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar14 = (longlong *)*plVar14;
          }
          FUN_14029ddb0(plVar14,*(undefined4 *)(lVar1 + 0x1c + lVar27 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar27 * 0x28));
        }
      }
    }
    cVar10 = FUN_1402c53c0(param_2,"MeanAnomaly");
    if (cVar10 == '\0') {
      cVar10 = FUN_1402c4fd0(extraout_XMM0_Qa_32,"MeanAnomaly");
    }
    else {
      cVar10 = FUN_1402c7580(extraout_XMM0_Qa_32,param_1 + 8);
    }
    uVar30 = SUB84(local_150,0);
    uVar31 = (undefined4)((ulonglong)local_150 >> 0x20);
    if (cVar8 == '\0') {
      dVar26 = (double)param_1[3];
    }
    else {
      dVar26 = local_150 / (1.0 - (double)param_1[4]);
      param_1[3] = dVar26;
    }
    if ((double)param_1[4] == 1.0) {
      param_1[3] = local_150;
    }
    else {
      uVar30 = SUB84(dVar26,0);
      uVar31 = (undefined4)((ulonglong)dVar26 >> 0x20);
    }
    if ((char)local_158 == '\0') {
      if (cVar6 == '\0') {
        if (cVar7 != '\0') {
          dVar26 = local_148 * 2294.884360827617;
          local_148 = dVar26;
          if ((double)param_1[4] == 1.0) {
            if ((double)CONCAT44(uVar31,uVar30) == 0.0) {
              iVar18 = (int)param_2[9] + -1;
              if ((iVar18 < 0) || ((int)param_2[3] <= iVar18)) {
                uVar30 = 0;
              }
              else {
                uVar30 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
              }
              plVar14 = param_2 + 0x85;
              if (0xf < (ulonglong)param_2[0x88]) {
                plVar14 = (longlong *)*plVar14;
              }
              FUN_14029ddb0(plVar14,uVar30);
              uVar30 = 0;
              uVar31 = 0x3ff00000;
            }
            dVar26 = local_148;
            FUN_1405ec200();
            dVar26 = dVar26 / (extraout_XMM0_Qa_33 + extraout_XMM0_Qa_33);
            if (dVar26 < 0.0) {
              FUN_14014eb10();
              dVar26 = extraout_XMM0_Qa_34;
            }
            else {
              auVar2._8_8_ = 0;
              auVar2._0_8_ = dVar26;
              auVar25 = sqrtpd(ZEXT816(0),auVar2);
              dVar26 = auVar25._0_8_;
            }
          }
          else {
            FUN_1405ec200();
            auVar25._8_8_ = extraout_XMM0_Qb;
            auVar25._0_8_ = extraout_XMM0_Qa_35;
            if (dVar26 / extraout_XMM0_Qa_35 < 0.0) {
              FUN_14014eb10();
              dVar26 = extraout_XMM0_Qa_36;
            }
            else {
              auVar3._8_8_ = 0;
              auVar3._0_8_ = dVar26 / extraout_XMM0_Qa_35;
              auVar25 = sqrtpd(auVar25,auVar3);
              dVar26 = auVar25._0_8_;
            }
          }
          param_1[2] = 6.283185307179586 / dVar26;
        }
      }
      else {
        param_1[2] = 6.283185307179586 / (local_118 * 0.017453292519943295);
      }
    }
    dVar26 = (double)param_1[6];
    if (cVar9 == '\0') {
      dVar23 = local_140 - dVar26;
      param_1[7] = dVar23;
    }
    else {
      dVar23 = (double)param_1[7];
    }
    if (cVar10 == '\0') {
      param_1[8] = local_110 - (dVar23 + dVar26);
    }
    param_1[3] = (double)CONCAT44(uVar31,uVar30) * 4.84813681109536e-06;
    param_1[7] = (double)param_1[7] * 0.017453292519943295;
    param_1[8] = (double)param_1[8] * 0.017453292519943295;
    if (dVar26 != -9.999999680285692e+37) {
      param_1[6] = dVar26 * 0.017453292519943295;
    }
    if ((double)param_1[5] != -9.999999680285692e+37) {
      param_1[5] = (double)param_1[5] * 0.017453292519943295;
    }
    dVar26 = (double)param_1[10];
    if (dVar26 != 0.0) {
      dVar26 = 6.283185307179586 / (dVar26 * 365.24218985);
      param_1[10] = dVar26;
    }
    dVar23 = (double)param_1[9];
    bVar22 = dVar23 == 0.0;
    if (!bVar22) {
      dVar23 = 6.283185307179586 / (dVar23 * 365.24218985);
      param_1[9] = dVar23;
      bVar22 = dVar23 == 0.0;
    }
    if (((!NAN(dVar23)) && (bVar22)) && (dVar26 == 0.0)) {
      FUN_1401cfc50(param_1);
    }
    if (param_1[0x16] != 0) {
      FUN_1401ec1e0(param_1[0x16],param_1);
    }
  }
LAB_1401cd7b1:
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - *(longlong *)(local_c8[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 1401cd8b0  FUN_1401cd8b0  size=49 */

/* [analysis] engine; 49 bytes, 15 instrs, 3 branches; callers: 4, callees: 0 */

undefined8 FUN_1401cd8b0(longlong param_1)

{
  longlong lVar1;
  
  if (1 < ((byte)*(undefined4 *)(param_1 + 0x60) & 0xf)) {
    lVar1 = *(longlong *)(param_1 + 0xb0);
    if (lVar1 == 0) {
      return *(undefined8 *)(param_1 + 0x18);
    }
    if (*(char *)(lVar1 + 0x330) != '\0') {
      return *(undefined8 *)(lVar1 + 0x230);
    }
  }
  return 0;
}



/* 1401cd8f0  FUN_1401cd8f0  size=87 */

/* [analysis] engine; 87 bytes, 21 instrs, 5 branches; callers: 9, callees: 0 */

undefined8 FUN_1401cd8f0(longlong param_1)

{
  longlong lVar1;
  
  if (1 < ((byte)*(undefined4 *)(param_1 + 0x60) & 0xf)) {
    lVar1 = *(longlong *)(param_1 + 0xb0);
    if (lVar1 == 0) {
      if (*(double *)(param_1 + 0x20) <= 1.0 && *(double *)(param_1 + 0x20) != 1.0) {
        return *(undefined8 *)(param_1 + 0x10);
      }
    }
    else if ((*(char *)(lVar1 + 0x330) != '\0') &&
            (*(double *)(lVar1 + 0x238) <= 1.0 && *(double *)(lVar1 + 0x238) != 1.0)) {
      return *(undefined8 *)(lVar1 + 0x228);
    }
  }
  return 0xbff0000000000000;
}



/* 1401cd950  FUN_1401cd950  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

double FUN_1401cd950(void)

{
  double dVar1;
  
  dVar1 = (double)FUN_1401cd990();
  return dVar1 / 3.240779289444365e-14;
}



/* 1401cd970  FUN_1401cd970  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

double FUN_1401cd970(void)

{
  double dVar1;
  
  dVar1 = (double)FUN_1401cda00();
  return dVar1 / 3.240779289444365e-14;
}



/* 1401cd990  FUN_1401cd990  size=105 */

/* [analysis] engine; 105 bytes, 30 instrs, 4 branches; callers: 20, callees: 1 */

double FUN_1401cd990(longlong param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
    dVar1 = *(double *)(param_1 + 0x18) * *(double *)(param_1 + 0x18) +
            *(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10) +
            *(double *)(param_1 + 0x20) * *(double *)(param_1 + 0x20);
    if (dVar1 < 0.0) {
      dVar1 = (double)FUN_14014eb10();
      return dVar1;
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar1;
    auVar2 = sqrtpd(ZEXT816(0),auVar2);
    return auVar2._0_8_;
  }
  if (*(double *)(param_1 + 0x20) == 1.0) {
    return *(double *)(param_1 + 0x18);
  }
  return (*(double *)(param_1 + 0x20) + 1.0) * *(double *)(param_1 + 0x18);
}



/* 1401cda00  FUN_1401cda00  size=105 */

/* [analysis] engine; 105 bytes, 30 instrs, 4 branches; callers: 14, callees: 1 */

double FUN_1401cda00(longlong param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
    dVar1 = *(double *)(param_1 + 0x18) * *(double *)(param_1 + 0x18) +
            *(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10) +
            *(double *)(param_1 + 0x20) * *(double *)(param_1 + 0x20);
    if (dVar1 < 0.0) {
      dVar1 = (double)FUN_14014eb10();
      return dVar1;
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar1;
    auVar2 = sqrtpd(ZEXT816(0),auVar2);
    return auVar2._0_8_;
  }
  if (*(double *)(param_1 + 0x20) == 1.0) {
    return *(double *)(param_1 + 0x18);
  }
  return (1.0 - *(double *)(param_1 + 0x20)) * *(double *)(param_1 + 0x18);
}



/* 1401cda70  FUN_1401cda70  size=134 */

/* [analysis] engine; 134 bytes, 39 instrs, 4 branches; callers: 7, callees: 1 */

void FUN_1401cda70(longlong param_1)

{
  double dVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  if (*(double *)(param_1 + 0x58) == -9.999999680285692e+37) {
    dVar1 = *(double *)(param_1 + 0x18);
    if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
      dVar1 = *(double *)(param_1 + 0x10) * *(double *)(param_1 + 0x10) + dVar1 * dVar1 +
              *(double *)(param_1 + 0x20) * *(double *)(param_1 + 0x20);
      if (dVar1 < 0.0) {
        uVar2 = FUN_14014eb10();
        *(undefined8 *)(param_1 + 0x58) = uVar2;
        return;
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar1;
      auVar3 = sqrtpd(ZEXT816(0),auVar3);
      *(longlong *)(param_1 + 0x58) = auVar3._0_8_;
      return;
    }
    *(double *)(param_1 + 0x58) = ABS(dVar1);
  }
  return;
}



/* 1401cdb00  FUN_1401cdb00  size=2369 */

/* [analysis] engine; 2369 bytes, 513 instrs, 53 branches; callers: 6, callees: 9 */

undefined8
FUN_1401cdb00(longlong *param_1,double *param_2,double *param_3,double param_4,longlong *param_5)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  longlong *plVar13;
  longlong lVar14;
  bool bVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  longlong lVar19;
  double dVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  uint uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 unaff_XMM14 [16];
  undefined1 auVar36 [16];
  double local_res8;
  double local_res10;
  double local_res18;
  double local_res20;
  double local_100;
  double local_e0;
  double local_d8 [4];
  
  uVar29 = 0;
  uVar30 = 0;
  auVar36._0_8_ = -param_2[2];
  auVar36._8_4_ = 0;
  auVar36._12_4_ = 0x80000000;
  dVar12 = param_3[1] / 3.240779289444365e-17;
  auVar35._8_8_ = auVar36._8_8_;
  auVar35._0_8_ = auVar36._0_8_ / 3.240779289444365e-17;
  dVar23 = *param_3 / 3.240779289444365e-17;
  dVar11 = -param_3[2] / 3.240779289444365e-17;
  dVar34 = *param_2 / 3.240779289444365e-17;
  dVar24 = param_2[1] / 3.240779289444365e-17;
  local_res20 = param_4;
  if (param_4 == 0.0) {
    local_res20 = 1.3271244e+20;
  }
  dVar18 = dVar23 * dVar23 + dVar11 * dVar11 + dVar12 * dVar12;
  if (dVar18 < 0.0) {
    dVar16 = (double)FUN_14014eb10();
  }
  else {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = dVar18;
    auVar36 = sqrtpd(unaff_XMM14,auVar8);
    dVar16 = auVar36._0_8_;
  }
  dVar17 = dVar24 * dVar24;
  auVar26._8_4_ = 0;
  auVar26._0_8_ = auVar35._0_8_;
  auVar26._12_4_ = 0x80000000;
  local_d8[0] = auVar35._0_8_ * auVar35._0_8_;
  auVar27._8_8_ = auVar26._8_8_;
  dVar9 = dVar34 * dVar34;
  local_res8 = dVar11 * dVar24 - auVar35._0_8_ * dVar12;
  local_100 = dVar34 * dVar12 - dVar23 * dVar24;
  auVar27._0_8_ = auVar35._0_8_ * dVar23 - dVar34 * dVar11;
  dVar20 = local_100 * local_100 + local_res8 * local_res8 + auVar27._0_8_ * auVar27._0_8_;
  if (dVar20 < 0.0) {
    local_res18 = (double)FUN_14014eb10();
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = dVar20;
    auVar36 = sqrtpd(auVar27,auVar3);
    local_res18 = auVar36._0_8_;
  }
  if (local_res20 * 1e-12 * dVar16 <= local_res18 * local_res18) {
    local_res10 = auVar27._0_8_;
    local_e0 = auVar35._0_8_;
  }
  else {
    dVar20 = (local_res20 * 1e-12) / dVar16;
    dVar18 = (dVar34 * dVar23 + auVar35._0_8_ * dVar11 + dVar24 * dVar12) / dVar18;
    dVar10 = dVar23 * 0.0 - dVar11 * 0.0;
    dVar34 = dVar11 - dVar12 * 0.0;
    dVar24 = dVar12 * 0.0 - dVar23;
    if (dVar20 < 0.0) {
      dVar20 = (double)FUN_14014eb10();
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar20;
      auVar36 = sqrtpd(ZEXT816(0),auVar4);
      dVar20 = auVar36._0_8_;
    }
    dVar25 = dVar24 * dVar24 + dVar34 * dVar34 + dVar10 * dVar10;
    if (dVar25 < 0.0) {
      dVar25 = (double)FUN_14014eb10();
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar25;
      auVar36 = sqrtpd(ZEXT816(0),auVar5);
      dVar25 = auVar36._0_8_;
    }
    dVar20 = dVar20 / dVar25;
    dVar34 = dVar20 * dVar34 + dVar23 * dVar18;
    auVar35._0_8_ = dVar20 * dVar24 + dVar11 * dVar18;
    auVar35._8_8_ = 0;
    dVar24 = dVar18 * dVar12 + dVar20 * dVar10;
    local_res8 = dVar24 * dVar11 - auVar35._0_8_ * dVar12;
    local_100 = dVar34 * dVar12 - dVar24 * dVar23;
    local_res10 = auVar35._0_8_ * dVar23 - dVar34 * dVar11;
    dVar18 = local_res8 * local_res8 + local_100 * local_100 + local_res10 * local_res10;
    local_e0 = auVar35._0_8_;
    if (dVar18 < 0.0) {
      local_res18 = (double)FUN_14014eb10();
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar18;
      auVar36 = sqrtpd(ZEXT816(0),auVar6);
      local_res18 = auVar36._0_8_;
    }
  }
  dVar18 = -local_100 * -local_100 + local_res8 * local_res8 + 0.0;
  if (dVar18 < 0.0) {
    dVar18 = (double)FUN_14014eb10();
  }
  else {
    dVar18 = SQRT(dVar18);
  }
  dVar20 = (dVar9 + local_d8[0] + dVar17) * 0.5 - local_res20 / dVar16;
  if (dVar20 == 0.0) {
    dVar20 = 1e-12;
  }
  dVar9 = local_res8 * auVar35._0_8_;
  dVar17 = dVar16 / local_res20;
  dVar28 = ((dVar34 * local_100 - dVar9) * dVar17 - dVar12) / dVar16;
  dVar10 = ((local_res10 * auVar35._0_8_ - dVar24 * local_100) * dVar17 - dVar23) / dVar16;
  dVar25 = ((local_res8 * dVar24 - dVar34 * local_res10) * dVar17 - dVar11) / dVar16;
  dVar17 = dVar25 * dVar25 + dVar10 * dVar10 + dVar28 * dVar28;
  if (dVar17 < 0.0) {
    dVar17 = (double)FUN_14014eb10();
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar17;
    auVar36 = sqrtpd(auVar35,auVar7);
    dVar17 = auVar36._0_8_;
  }
  if ((0.999999999999 < dVar17) && (dVar17 < 1.000000000001)) {
    if (dVar20 < 0.0) {
      dVar17 = 0.999999999999;
    }
    else {
      dVar17 = 1.000000000001;
    }
  }
  param_1[4] = (longlong)dVar17;
  local_d8[0] = -local_res20 / (dVar20 + dVar20);
  param_1[3] = (longlong)local_d8[0];
  if (local_res18 == 0.0) {
    lVar19 = FUN_1405e8c40(dVar12 / dVar16);
  }
  else {
    lVar19 = FUN_1405e8740(local_res10 / local_res18);
  }
  param_1[5] = lVar19;
  if (1e-12 <= dVar18) {
    dVar20 = (double)FUN_1405e8740(-local_100 / dVar18);
    param_1[6] = (longlong)dVar20;
    if (local_res8 < 0.0) {
      param_1[6] = (longlong)(6.283185307179586 - dVar20);
    }
  }
  else {
    param_1[6] = 0;
  }
  if (1e-12 <= dVar17) {
    if (1e-12 <= dVar18) {
      dVar18 = (double)FUN_1405e8740();
      param_1[7] = (longlong)dVar18;
      if (dVar28 < 0.0) {
        param_1[7] = (longlong)(6.283185307179586 - dVar18);
      }
    }
    else {
      uVar21 = FUN_1405e9340(dVar25,SUB84(dVar10,0));
      param_1[7] = uVar21;
      if (local_res10 < 0.0) {
        param_1[7] = uVar21 ^ 0x8000000000000000;
      }
    }
    bVar15 = false;
    if (dVar23 * dVar34 + dVar11 * local_e0 + dVar12 * dVar24 < 0.0) {
      bVar15 = true;
    }
  }
  else {
    param_1[7] = 0;
    bVar15 = false;
    if (1e-12 <= dVar18) {
      if (0.0 < -local_100 * dVar34 + dVar9 + dVar24 * 0.0) {
        bVar15 = true;
      }
    }
    else if (0.0 < dVar34) {
      bVar15 = true;
    }
  }
  if (dVar17 < 1.0) {
    uVar32 = SUB84(local_d8[0],0);
    uVar33 = (undefined4)((ulonglong)local_d8[0] >> 0x20);
    if (1e-12 <= dVar17) {
      dVar23 = (1.0 - dVar16 / local_d8[0]) / (double)param_1[4];
      if (-1.0 < dVar23) {
        if (dVar23 < 1.0) {
          uVar22 = FUN_1405e8740();
          uVar29 = (undefined4)uVar22;
          uVar30 = (undefined4)((ulonglong)uVar22 >> 0x20);
        }
      }
      else {
        uVar29 = 0x54442d18;
        uVar30 = 0x400921fb;
      }
    }
    dVar23 = (double)CONCAT44(uVar30,uVar29);
    if (bVar15 != false) {
      dVar23 = 6.283185307179586 - (double)CONCAT44(uVar30,uVar29);
    }
    dVar24 = (double)param_1[4];
    dVar34 = (double)FUN_1405ed8d0();
    dVar23 = dVar23 - dVar34 * dVar24;
  }
  else {
    dVar23 = (double)param_1[3];
    uVar32 = SUB84(dVar23,0);
    uVar33 = (undefined4)((ulonglong)dVar23 >> 0x20);
    if (1.0 < (1.0 - dVar16 / dVar23) / (double)param_1[4]) {
      uVar22 = FUN_14013ef60();
      uVar32 = (undefined4)param_1[3];
      uVar33 = (undefined4)((ulonglong)param_1[3] >> 0x20);
      uVar29 = (undefined4)uVar22;
      uVar31 = (uint)((ulonglong)uVar22 >> 0x20);
    }
    else {
      uVar29 = 0;
      uVar31 = 0;
    }
    if (bVar15 != ((double)CONCAT44(uVar31,uVar29) <= 0.0 && (double)CONCAT44(uVar31,uVar29) != 0.0)
       ) {
      uVar31 = uVar31 ^ 0x80000000;
    }
    dVar23 = (double)FUN_1405ee500();
    dVar23 = dVar23 * (double)param_1[4] - (double)CONCAT44(uVar31,uVar29);
  }
  param_1[8] = (longlong)dVar23;
  local_res20 = ((double)CONCAT44(uVar33,uVar32) * (double)CONCAT44(uVar33,uVar32) *
                (double)CONCAT44(uVar33,uVar32)) / local_res20;
  if (ABS(local_res20) <= 0.0 && ABS(local_res20) != 0.0) {
    dVar24 = (double)FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = ABS(local_res20);
    auVar36 = sqrtpd(ZEXT816(0),auVar2);
    dVar24 = auVar36._0_8_;
  }
  dVar24 = (dVar24 * 6.283185307179586) / 86400.0;
  param_1[2] = (longlong)dVar24;
  plVar13 = (longlong *)FUN_140440660(local_d8,SUB84((dVar23 * dVar24) / 6.283185307179586,0));
  lVar19 = param_5[1];
  lVar1 = plVar13[1];
  lVar14 = (*param_5 - *plVar13) + -1;
  if ((ulonglong)(lVar19 - lVar1) <= (ulonglong)param_5[1]) {
    lVar14 = *param_5 - *plVar13;
  }
  *param_1 = lVar14;
  param_1[1] = lVar19 - lVar1;
  param_1[8] = 0;
  param_1[3] = (longlong)((double)param_1[3] * 3.240779289444365e-17);
  FUN_1401cfc50(param_1);
  return 1;
}



/* 1401ce470  FUN_1401ce470  size=1223 */

/* [analysis] engine; 1223 bytes, 268 instrs, 17 branches; callers: 1, callees: 11 */

undefined8
FUN_1401ce470(longlong param_1,double *param_2,double *param_3,undefined8 param_4,undefined8 param_5
             )

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double *pdVar8;
  undefined4 uVar9;
  undefined4 extraout_XMM0_Da;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 local_88 [128];
  
  if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
    param_2[2] = 0.0;
    param_2[1] = 0.0;
    *param_2 = 0.0;
    dVar11 = *(double *)(param_1 + 0x18);
    dVar12 = *(double *)(param_1 + 0x20);
    *param_3 = *(double *)(param_1 + 0x10);
    param_3[1] = dVar11;
    param_3[2] = dVar12;
    return 0;
  }
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    pdVar8 = (double *)FUN_1401ebb70(*(longlong *)(param_1 + 0xb0),local_88,param_5);
    dVar11 = pdVar8[1];
    *param_3 = *pdVar8;
    param_3[1] = dVar11;
    param_3[2] = pdVar8[2];
    pdVar8 = (double *)FUN_1401ebee0(*(undefined8 *)(param_1 + 0xb0),local_88,param_5);
    dVar11 = pdVar8[1];
    *param_2 = *pdVar8;
    param_2[1] = dVar11;
    param_2[2] = pdVar8[2];
    FUN_1401ebc90(*(undefined8 *)(param_1 + 0xb0),param_5,param_1);
    return 1;
  }
  if (1.0 < *(double *)(param_1 + 0x20)) {
    param_2[2] = 0.0;
    param_2[1] = 0.0;
    *param_2 = 0.0;
    dVar11 = *(double *)(param_1 + 0x18);
    dVar12 = *(double *)(param_1 + 0x88);
    dVar10 = *(double *)(param_1 + 0x80);
    dVar15 = *(double *)(param_1 + 0x98);
    dVar1 = *(double *)(param_1 + 0xa8);
    dVar2 = *(double *)(param_1 + 0x90);
    dVar3 = *(double *)(param_1 + 0xa0);
    *param_3 = *(double *)(param_1 + 0x70) * 0.0 + dVar11 * *(double *)(param_1 + 0x68) +
               *(double *)(param_1 + 0x78) * 0.0;
    param_3[1] = dVar11 * dVar10 + dVar12 * 0.0 + dVar2 * 0.0;
    param_3[2] = dVar11 * dVar15 + dVar3 * 0.0 + dVar1 * 0.0;
    return 0;
  }
  uVar9 = FUN_1401cfad0(param_1,param_5);
  FUN_1401cf5a0(param_1,uVar9);
  dVar11 = *(double *)(param_1 + 0x18);
  dVar10 = 6.283185307179586 / *(double *)(param_1 + 0x10);
  dVar12 = *(double *)(param_1 + 0x20);
  auVar16._0_8_ = dVar11 * dVar11 * dVar11 * dVar10 * dVar10;
  auVar16._8_8_ = 0;
  if (1.0 <= dVar12) {
    if (dVar12 <= 1.0) goto LAB_1401ce7ed;
    dVar10 = (double)FUN_1405eaac0();
    dVar11 = (2.0 / ((dVar10 * dVar12 - 1.0) * dVar11) + 1.0 / dVar11) * auVar16._0_8_;
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_14014eb10();
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar11;
      auVar16 = sqrtpd(auVar16,auVar6);
      dVar11 = auVar16._0_8_;
    }
    dVar12 = (double)FUN_1405ee500();
    *param_2 = dVar12 * -dVar11;
    dVar12 = *(double *)(param_1 + 0x20) * *(double *)(param_1 + 0x20) - 1.0;
    if (dVar12 < 0.0) {
      dVar12 = (double)FUN_14014eb10();
    }
    else {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dVar12;
      auVar16 = sqrtpd(ZEXT816(0x3ff0000000000000),auVar7);
      dVar12 = auVar16._0_8_;
    }
    dVar10 = (double)FUN_1405ea080();
    param_2[2] = 0.0;
    param_2[1] = dVar12 * dVar11 * dVar10;
    pdVar8 = (double *)FUN_1401cf310(param_1,local_88,extraout_XMM0_Da);
  }
  else {
    dVar10 = (double)FUN_1405ea080();
    auVar13._0_8_ = dVar11 * auVar16._0_8_;
    auVar13._8_8_ = 0;
    if (auVar13._0_8_ < 0.0) {
      dVar15 = (double)FUN_14014eb10();
    }
    else {
      auVar16 = sqrtpd(auVar16,auVar13);
      dVar15 = auVar16._0_8_;
    }
    dVar15 = dVar15 / ((1.0 - dVar10 * dVar12) * dVar11);
    dVar11 = (double)FUN_1405ed8d0();
    *param_2 = dVar11 * -dVar15;
    auVar14._0_8_ = 1.0 - *(double *)(param_1 + 0x20) * *(double *)(param_1 + 0x20);
    auVar14._8_8_ = 0;
    if (auVar14._0_8_ < 0.0) {
      dVar11 = (double)FUN_14014eb10();
    }
    else {
      auVar16 = sqrtpd(ZEXT816(0),auVar14);
      dVar11 = auVar16._0_8_;
    }
    param_2[2] = 0.0;
    param_2[1] = dVar11 * dVar15 * dVar10;
    pdVar8 = (double *)FUN_1401cf310(param_1,local_88,extraout_XMM0_Da);
  }
  dVar11 = pdVar8[1];
  *param_3 = *pdVar8;
  param_3[1] = dVar11;
  param_3[2] = pdVar8[2];
LAB_1401ce7ed:
  dVar11 = *param_2;
  dVar12 = param_2[1];
  dVar10 = *(double *)(param_1 + 0xa0);
  dVar15 = *(double *)(param_1 + 0x70);
  dVar1 = param_2[2];
  dVar2 = *(double *)(param_1 + 0x68);
  dVar3 = *(double *)(param_1 + 0x98);
  dVar4 = *(double *)(param_1 + 0xa8);
  dVar5 = *(double *)(param_1 + 0x78);
  param_2[1] = dVar12 * *(double *)(param_1 + 0x88) + dVar11 * *(double *)(param_1 + 0x80) +
               dVar1 * *(double *)(param_1 + 0x90);
  param_2[2] = dVar12 * dVar10 + dVar11 * dVar3 + dVar1 * dVar4;
  *param_2 = dVar11 * dVar2 + dVar12 * dVar15 + dVar1 * dVar5;
  dVar11 = *param_3;
  dVar12 = param_3[1];
  dVar10 = *(double *)(param_1 + 0xa0);
  dVar15 = param_3[2];
  dVar1 = *(double *)(param_1 + 0x70);
  dVar2 = *(double *)(param_1 + 0x68);
  dVar3 = *(double *)(param_1 + 0x98);
  dVar4 = *(double *)(param_1 + 0xa8);
  dVar5 = *(double *)(param_1 + 0x78);
  param_3[1] = dVar12 * *(double *)(param_1 + 0x88) + dVar11 * *(double *)(param_1 + 0x80) +
               dVar15 * *(double *)(param_1 + 0x90);
  param_3[2] = dVar12 * dVar10 + dVar11 * dVar3 + dVar15 * dVar4;
  *param_3 = dVar11 * dVar2 + dVar12 * dVar1 + dVar15 * dVar5;
  return 1;
}



/* 1401ce940  FUN_1401ce940  size=352 */

/* [analysis] engine; 352 bytes, 79 instrs, 13 branches; callers: 0, callees: 1 */

double FUN_1401ce940(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  if (1 < ((byte)*(undefined4 *)(param_1 + 0x60) & 0xf)) {
    lVar1 = *(longlong *)(param_1 + 0xb0);
    if (lVar1 == 0) {
      if ((*(double *)(param_1 + 0x20) < 1.0) &&
         (dVar4 = *(double *)(param_1 + 0x18) / 3.240779289444365e-14, dVar4 != 0.0)) {
        dVar3 = 6.283185307179586 / (*(double *)(param_1 + 0x10) * 86400.0);
        dVar4 = (dVar4 * dVar4 * dVar4 * dVar3 * dVar3) / dVar4;
        if (dVar4 < 0.0) {
          dVar4 = (double)FUN_14014eb10();
          return dVar4 * 3.240779289444365e-14;
        }
        auVar5._8_8_ = 0;
        auVar5._0_8_ = dVar4;
        auVar5 = sqrtpd(ZEXT816(0),auVar5);
        return auVar5._0_8_ * 3.240779289444365e-14;
      }
    }
    else if (((*(char *)(lVar1 + 0x330) != '\0') && (*(double *)(lVar1 + 0x238) < 1.0)) &&
            (dVar4 = *(double *)(lVar1 + 0x230) / 3.240779289444365e-14, dVar4 != 0.0)) {
      dVar3 = 0.0;
      if ((*(double *)(lVar1 + 0x238) < 1.0) && (dVar3 = 0.0, 0.0 < *(double *)(lVar1 + 0x228))) {
        dVar3 = 6.283185307179586 / (*(double *)(lVar1 + 0x228) * 86400.0);
        dVar3 = dVar4 * dVar4 * dVar4 * dVar3 * dVar3;
      }
      if (dVar3 / dVar4 < 0.0) {
        dVar4 = (double)FUN_14014eb10();
        return dVar4 * 3.240779289444365e-14;
      }
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar3 / dVar4;
      auVar5 = sqrtpd(ZEXT816(0),auVar2);
      return auVar5._0_8_ * 3.240779289444365e-14;
    }
  }
  return 0.0;
}



/* 1401ceab0  FUN_1401ceab0  size=978 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 978 bytes, 202 instrs, 22 branches; callers: 5, callees: 10 */

undefined8 * FUN_1401ceab0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 local_b8 [176];
  
  uVar8 = DAT_141a0bde0;
  uVar12 = uRam0000000141a0bdd8;
  if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
    *param_2 = _DAT_141a0bdd0;
    param_2[1] = uVar12;
    param_2[2] = uVar8;
    return param_2;
  }
  if ((*param_3 == *(longlong *)(param_1 + 200)) && (param_3[1] == *(longlong *)(param_1 + 0xd0))) {
    uVar8 = *(undefined8 *)(param_1 + 0xf8);
    uVar12 = *(undefined8 *)(param_1 + 0x100);
    *param_2 = *(undefined8 *)(param_1 + 0xf0);
    param_2[1] = uVar8;
    param_2[2] = uVar12;
    return param_2;
  }
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    puVar10 = (undefined4 *)FUN_1401ebee0(*(longlong *)(param_1 + 0xb0),local_b8);
    uVar11 = puVar10[1];
    uVar6 = puVar10[2];
    uVar7 = puVar10[3];
    *(undefined4 *)(param_1 + 0xf0) = *puVar10;
    *(undefined4 *)(param_1 + 0xf4) = uVar11;
    *(undefined4 *)(param_1 + 0xf8) = uVar6;
    *(undefined4 *)(param_1 + 0xfc) = uVar7;
    *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(puVar10 + 4);
    FUN_1401ebc90(*(undefined8 *)(param_1 + 0xb0),param_3,param_1);
    lVar9 = param_3[1];
    *(longlong *)(param_1 + 200) = *param_3;
    *(longlong *)(param_1 + 0xd0) = lVar9;
    goto LAB_1401cee53;
  }
  uVar12 = FUN_1401cfad0(param_1,param_3);
  uVar11 = FUN_1401cf5a0(param_1,uVar12);
  dVar16 = *(double *)(param_1 + 0x18) / 3.240779289444365e-14;
  dVar15 = 0.0;
  dVar1 = *(double *)(param_1 + 0x20);
  dVar14 = 0.0;
  dVar13 = 6.283185307179586 / (*(double *)(param_1 + 0x10) * 86400.0);
  auVar17._0_8_ = dVar16 * dVar16 * dVar16 * dVar13 * dVar13;
  auVar17._8_8_ = 0;
  if (1.0 <= dVar1) {
    if (1.0 < dVar1) {
      dVar13 = (double)FUN_1405eaac0();
      if (dVar16 * auVar17._0_8_ < 0.0) {
        dVar15 = (double)FUN_14014eb10();
      }
      else {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = dVar16 * auVar17._0_8_;
        auVar17 = sqrtpd(auVar17,auVar3);
        dVar15 = auVar17._0_8_;
      }
      dVar16 = (dVar15 / ((1.0 - dVar13 * dVar1) * dVar16)) * -3.240779289444365e-14;
      dVar15 = (double)FUN_1405ee500(uVar11);
      dVar15 = dVar15 * dVar16;
      dVar1 = dVar1 * dVar1 - 1.0;
      uVar11 = SUB84(dVar1,0);
      if (dVar1 < 0.0) goto LAB_1401ced3f;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar1;
      auVar17 = sqrtpd(ZEXT816(0),auVar4);
      dVar14 = auVar17._0_8_;
      goto LAB_1401ced47;
    }
  }
  else {
    dVar13 = (double)FUN_1405ea080();
    if (dVar16 * auVar17._0_8_ < 0.0) {
      dVar15 = (double)FUN_14014eb10();
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar16 * auVar17._0_8_;
      auVar17 = sqrtpd(auVar17,auVar2);
      dVar15 = auVar17._0_8_;
    }
    dVar16 = (dVar15 / ((1.0 - dVar13 * dVar1) * dVar16)) * -3.240779289444365e-14;
    dVar15 = (double)FUN_1405ed8d0(uVar11);
    dVar15 = dVar15 * dVar16;
    dVar1 = 1.0 - dVar1 * dVar1;
    uVar11 = SUB84(dVar1,0);
    if (dVar1 < 0.0) {
LAB_1401ced3f:
      dVar14 = (double)FUN_14014eb10(uVar11);
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar1;
      auVar17 = sqrtpd(ZEXT816(0),auVar5);
      dVar14 = auVar17._0_8_;
    }
LAB_1401ced47:
    dVar14 = dVar14 * dVar16 * dVar13;
  }
  if ((*(double *)(param_1 + 0x48) != 0.0) || (*(double *)(param_1 + 0x50) != 0.0)) {
    FUN_1401cfdf0(param_1,param_3);
  }
  lVar9 = param_3[1];
  *(longlong *)(param_1 + 200) = *param_3;
  *(longlong *)(param_1 + 0xd0) = lVar9;
  *(double *)(param_1 + 0xf0) =
       *(double *)(param_1 + 0x70) * 0.0 + dVar15 * *(double *)(param_1 + 0x68) +
       dVar14 * *(double *)(param_1 + 0x78);
  *(double *)(param_1 + 0xf8) =
       dVar15 * *(double *)(param_1 + 0x80) + *(double *)(param_1 + 0x88) * 0.0 +
       dVar14 * *(double *)(param_1 + 0x90);
  *(double *)(param_1 + 0x100) =
       dVar15 * *(double *)(param_1 + 0x98) + *(double *)(param_1 + 0xa0) * 0.0 +
       dVar14 * *(double *)(param_1 + 0xa8);
LAB_1401cee53:
  uVar8 = *(undefined8 *)(param_1 + 0xf8);
  uVar12 = *(undefined8 *)(param_1 + 0x100);
  *param_2 = *(undefined8 *)(param_1 + 0xf0);
  param_2[1] = uVar8;
  param_2[2] = uVar12;
  return param_2;
}



/* 1401cee90  FUN_1401cee90  size=173 */

/* [analysis] engine; 173 bytes, 50 instrs, 7 branches; callers: 0, callees: 2 */

undefined8 * FUN_1401cee90(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
    param_2[1] = 0x3ff0000000000000;
    *param_2 = 0;
    param_2[2] = 0;
    return param_2;
  }
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    if ((*(double *)(param_1 + 0x48) != 0.0) || (*(double *)(param_1 + 0x50) != 0.0)) {
      FUN_1401cfdf0(param_1,param_3);
    }
  }
  else {
    FUN_1401ebc90(*(longlong *)(param_1 + 0xb0),param_3,param_1);
  }
  *param_2 = *(undefined8 *)(param_1 + 0x70);
  param_2[1] = *(undefined8 *)(param_1 + 0x88);
  param_2[2] = *(undefined8 *)(param_1 + 0xa0);
  return param_2;
}



/* 1401cef90  FUN_1401cef90  size=232 */

/* [analysis] engine; 232 bytes, 57 instrs, 1 branches; callers: 0, callees: 1 */

double * FUN_1401cef90(longlong param_1,double *param_2)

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
  double *pdVar10;
  undefined1 local_38 [48];
  
  if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
    *param_2 = *(double *)(param_1 + 0x10);
    param_2[1] = *(double *)(param_1 + 0x18);
    param_2[2] = *(double *)(param_1 + 0x20);
    return param_2;
  }
  pdVar10 = (double *)FUN_1401cf310(param_1,local_38,0);
  dVar1 = pdVar10[2];
  dVar2 = *pdVar10;
  dVar3 = pdVar10[1];
  dVar4 = *(double *)(param_1 + 0x88);
  dVar5 = *(double *)(param_1 + 0xa0);
  dVar6 = *(double *)(param_1 + 0x80);
  dVar7 = *(double *)(param_1 + 0x98);
  dVar8 = *(double *)(param_1 + 0xa8);
  dVar9 = *(double *)(param_1 + 0x90);
  *param_2 = dVar3 * *(double *)(param_1 + 0x70) + dVar2 * *(double *)(param_1 + 0x68) +
             dVar1 * *(double *)(param_1 + 0x78);
  param_2[2] = dVar3 * dVar5 + dVar2 * dVar7 + dVar1 * dVar8;
  param_2[1] = dVar3 * dVar4 + dVar2 * dVar6 + dVar1 * dVar9;
  return param_2;
}



/* 1401cf080  FUN_1401cf080  size=497 */

/* [analysis] engine; 497 bytes, 116 instrs, 9 branches; callers: 5, callees: 6 */

undefined8 * FUN_1401cf080(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  double local_38;
  double local_30;
  double local_28;
  
  if (((byte)*(undefined4 *)(param_1 + 0x60) & 0xf) < 2) {
    *param_2 = *(undefined8 *)(param_1 + 0x10);
    param_2[1] = *(undefined8 *)(param_1 + 0x18);
    param_2[2] = *(undefined8 *)(param_1 + 0x20);
    return param_2;
  }
  if ((*param_3 == *(longlong *)(param_1 + 0xb8)) && (param_3[1] == *(longlong *)(param_1 + 0xc0)))
  {
    uVar4 = *(undefined8 *)(param_1 + 0xe0);
    uVar7 = *(undefined8 *)(param_1 + 0xe8);
    *param_2 = *(undefined8 *)(param_1 + 0xd8);
    param_2[1] = uVar4;
    param_2[2] = uVar7;
    return param_2;
  }
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    if ((*(double *)(param_1 + 0x48) != 0.0) || (*(double *)(param_1 + 0x50) != 0.0)) {
      FUN_1401cfdf0(param_1,param_3);
    }
    uVar7 = FUN_1401cfad0(param_1,param_3);
    uVar7 = FUN_1401cf5a0(param_1,uVar7);
    FUN_1401cf310(param_1,&local_38,uVar7);
    *(double *)(param_1 + 0xd8) =
         local_30 * *(double *)(param_1 + 0x70) + local_38 * *(double *)(param_1 + 0x68) +
         local_28 * *(double *)(param_1 + 0x78);
    *(double *)(param_1 + 0xe0) =
         local_38 * *(double *)(param_1 + 0x80) + local_30 * *(double *)(param_1 + 0x88) +
         local_28 * *(double *)(param_1 + 0x90);
    *(double *)(param_1 + 0xe8) =
         local_38 * *(double *)(param_1 + 0x98) + local_30 * *(double *)(param_1 + 0xa0) +
         local_28 * *(double *)(param_1 + 0xa8);
  }
  else {
    puVar6 = (undefined4 *)FUN_1401ebb70(*(longlong *)(param_1 + 0xb0),&local_38);
    uVar1 = puVar6[1];
    uVar2 = puVar6[2];
    uVar3 = puVar6[3];
    *(undefined4 *)(param_1 + 0xd8) = *puVar6;
    *(undefined4 *)(param_1 + 0xdc) = uVar1;
    *(undefined4 *)(param_1 + 0xe0) = uVar2;
    *(undefined4 *)(param_1 + 0xe4) = uVar3;
    *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(puVar6 + 4);
    FUN_1401ebc90(*(undefined8 *)(param_1 + 0xb0),param_3,param_1);
  }
  lVar5 = param_3[1];
  uVar7 = *(undefined8 *)(param_1 + 0xe8);
  *(longlong *)(param_1 + 0xb8) = *param_3;
  *(longlong *)(param_1 + 0xc0) = lVar5;
  uVar4 = *(undefined8 *)(param_1 + 0xe0);
  *param_2 = *(undefined8 *)(param_1 + 0xd8);
  param_2[1] = uVar4;
  param_2[2] = uVar7;
  return param_2;
}



/* 1401cf280  FUN_1401cf280  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 0 branches; callers: 0, callees: 3 */

undefined8 FUN_1401cf280(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1401cfad0(param_1,param_3);
  uVar1 = FUN_1401cf5a0(param_1,uVar1);
  FUN_1401cf310(param_1,param_2,uVar1);
  return param_2;
}



/* 1401cf2d0  FUN_1401cf2d0  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

undefined8 FUN_1401cf2d0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1401cf5a0(param_1,param_3);
  FUN_1401cf310(param_1,param_2,uVar1);
  return param_2;
}



/* 1401cf310  FUN_1401cf310  size=445 */

/* [analysis] engine; 445 bytes, 104 instrs, 14 branches; callers: 7, callees: 5 */

double * FUN_1401cf310(longlong param_1,double *param_2,double param_3)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  dVar6 = *(double *)(param_1 + 0x20);
  if (dVar6 == 0.0) {
    dVar6 = *(double *)(param_1 + 0x18);
    dVar2 = (double)FUN_1405ea080(param_3);
    dVar2 = dVar2 * dVar6;
    dVar3 = (double)FUN_1405ed8d0(param_3);
    dVar3 = dVar3 * -dVar6;
  }
  else {
    dVar2 = *(double *)(param_1 + 0x18);
    if (1.0 <= dVar6) {
      if (dVar6 == 1.0) {
        dVar2 = dVar2 / 4.84813681109536e-06;
        dVar6 = dVar2 + dVar2;
        dVar2 = (dVar2 - param_3 * 0.5 * param_3) * 4.84813681109536e-06;
        if (dVar6 < 0.0) {
          dVar6 = (double)FUN_14014eb10(dVar6);
        }
        else {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = dVar6;
          auVar8 = sqrtpd(ZEXT816(0x3ff0000000000000),auVar1);
          dVar6 = auVar8._0_8_;
        }
        dVar3 = -(dVar6 * param_3) * 4.84813681109536e-06;
        goto LAB_1401cf49c;
      }
      dVar4 = (double)FUN_1405eaac0(param_3);
      dVar3 = dVar6 * dVar6 - 1.0;
      if (dVar3 < 0.0) {
        dVar3 = (double)FUN_14014eb10(dVar3);
      }
      else {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = dVar3;
        auVar8 = sqrtpd(ZEXT816(0x3ff0000000000000),auVar8);
        dVar3 = auVar8._0_8_;
      }
      dVar3 = dVar3 * dVar2;
      dVar5 = (double)FUN_1405ee500(param_3);
    }
    else {
      dVar4 = (double)FUN_1405ea080(param_3);
      auVar7._0_8_ = 1.0 - dVar6 * dVar6;
      auVar7._8_8_ = 0;
      if (auVar7._0_8_ < 0.0) {
        dVar3 = (double)FUN_14014eb10(auVar7._0_8_);
      }
      else {
        auVar8 = sqrtpd(auVar7,auVar7);
        dVar3 = auVar8._0_8_;
      }
      dVar3 = dVar3 * -dVar2;
      dVar5 = (double)FUN_1405ed8d0(param_3);
    }
    dVar2 = (dVar4 - dVar6) * dVar2;
    dVar3 = dVar3 * dVar5;
  }
LAB_1401cf49c:
  *param_2 = dVar2;
  param_2[2] = dVar3;
  param_2[1] = 0.0;
  return param_2;
}



/* 1401cf4e0  FUN_1401cf4e0  size=178 */

/* [analysis] engine; 178 bytes, 43 instrs, 5 branches; callers: 0, callees: 4 */

double * FUN_1401cf4e0(longlong param_1,double *param_2,double param_3)

{
  double dVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar5;
  double dVar4;
  
  if (1.0 <= *(double *)(param_1 + 0x20)) {
    if (*(double *)(param_1 + 0x20) == 1.0) {
      dVar4 = param_3 * -1.4142135623730951;
      dVar1 = 1.0 - param_3 * 0.5 * param_3;
      goto LAB_1401cf560;
    }
    uVar3 = FUN_1405eaac0(param_3);
    uVar2 = (undefined4)uVar3;
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    dVar4 = (double)FUN_1405ee500(param_3);
  }
  else {
    uVar3 = FUN_1405ea080(param_3);
    uVar2 = (undefined4)uVar3;
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    dVar4 = (double)FUN_1405ed8d0(param_3);
  }
  dVar1 = (double)CONCAT44(uVar5,uVar2);
  dVar4 = -dVar4;
LAB_1401cf560:
  *param_2 = dVar1;
  param_2[3] = 1.0;
  param_2[2] = dVar4;
  param_2[1] = 0.0;
  return param_2;
}



/* 1401cf5a0  FUN_1401cf5a0  size=1192 */

/* [analysis] engine; 1192 bytes, 256 instrs, 39 branches; callers: 6, callees: 9 */

double FUN_1401cf5a0(longlong param_1,double param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 in_XMM1_Qb;
  uint uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  
  dVar5 = *(double *)(param_1 + 0x20);
  if (dVar5 == 0.0) {
    dVar2 = param_2;
  }
  else if (0.2 <= dVar5) {
    if (0.9 <= dVar5) {
      if (1.0 <= dVar5) {
        if (dVar5 == 1.0) {
          dVar5 = (double)FUN_14002b000(param_2 * 1.5);
          dVar5 = (double)FUN_1405eed40(dVar5 * 0.5);
          FUN_14013eb40(1.0 / dVar5);
          dVar5 = (double)FUN_14002b000();
          dVar2 = (double)FUN_1405eed40(dVar5 + dVar5);
          dVar2 = 2.0 / dVar2;
        }
        else {
          if (param_2 <= 0.0) {
            if (0.0 <= param_2) {
              uVar7 = 0;
            }
            else {
              uVar7 = 0xbff00000;
            }
          }
          else {
            uVar7 = 0x3ff00000;
          }
          dVar4 = (double)FUN_14014e5e0((ABS(param_2) + ABS(param_2)) / dVar5 + 1.85);
          iVar1 = 0;
          dVar4 = dVar4 * (double)((ulonglong)uVar7 << 0x20);
          do {
            dVar2 = (double)FUN_1405eaac0(dVar4);
            dVar8 = dVar2 * dVar5 - 1.0;
            dVar2 = (double)FUN_1405ee500(dVar4);
            dVar3 = (dVar2 * dVar5 - dVar4) - param_2;
            if (dVar8 <= 0.0) {
              if (0.0 <= dVar8) {
                uVar7 = 0;
              }
              else {
                uVar7 = 0xbff00000;
              }
            }
            else {
              uVar7 = 0x3ff00000;
            }
            dVar10 = dVar8 * 16.0 * dVar8 - dVar3 * 20.0 * dVar2 * dVar5;
            dVar2 = ABS(dVar10);
            if (dVar2 < 0.0) {
              dVar2 = (double)FUN_14014eb10(ABS(dVar10));
            }
            else {
              dVar2 = SQRT(dVar2);
            }
            dVar2 = dVar4 - (dVar3 * 5.0) / (dVar2 * (double)((ulonglong)uVar7 << 0x20) + dVar8);
            if (ABS(dVar2 - dVar4) < 1e-06) break;
            iVar1 = iVar1 + 1;
            dVar4 = dVar2;
          } while (iVar1 < 100);
        }
      }
      else {
        dVar4 = (double)FUN_1405ed8d0(param_2);
        if (dVar4 <= 0.0) {
          if (0.0 <= dVar4) {
            dVar4 = 0.0;
          }
          else {
            dVar4 = -1.0;
          }
        }
        else {
          dVar4 = 1.0;
        }
        iVar1 = 0;
        dVar4 = dVar5 * 0.85 * dVar4 + param_2;
        do {
          dVar8 = -1.0;
          dVar3 = (double)FUN_1405ed8d0(dVar4);
          dVar10 = (dVar4 - dVar3 * dVar5) - param_2;
          dVar2 = (double)FUN_1405ea080(dVar4);
          dVar2 = 1.0 - dVar2 * dVar5;
          if (dVar2 <= 0.0) {
            if (0.0 <= dVar2) {
              dVar8 = 0.0;
            }
          }
          else {
            dVar8 = 1.0;
          }
          dVar6 = dVar2 * 16.0 * dVar2 - dVar10 * 20.0 * dVar3 * dVar5;
          dVar3 = ABS(dVar6);
          if (dVar3 < 0.0) {
            dVar3 = (double)FUN_14014eb10(ABS(dVar6));
          }
          else {
            dVar3 = SQRT(dVar3);
          }
          dVar2 = dVar4 - (dVar10 * 5.0) / (dVar3 * dVar8 + dVar2);
          if (ABS(dVar2 - dVar4) <= 1e-06) break;
          iVar1 = iVar1 + 1;
          dVar4 = dVar2;
        } while (iVar1 < 8);
      }
    }
    else {
      auVar9._8_4_ = (int)in_XMM1_Qb;
      auVar9._0_8_ = param_2;
      auVar9._12_4_ = (int)((ulonglong)in_XMM1_Qb >> 0x20);
      iVar1 = 0;
      do {
        dVar4 = auVar9._0_8_;
        dVar2 = (double)FUN_1405ed8d0(dVar4);
        dVar3 = (double)FUN_1405ea080(dVar4);
        auVar9._0_8_ = dVar4 + ((dVar2 * dVar5 + param_2) - dVar4) / (1.0 - dVar3 * dVar5);
        if (ABS(auVar9._0_8_ - dVar4) <= 1e-06) break;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 6);
      dVar2 = auVar9._0_8_;
    }
  }
  else {
    iVar1 = 0;
    dVar4 = param_2;
    do {
      dVar2 = (double)FUN_1405ed8d0(dVar4);
      dVar2 = dVar2 * dVar5 + param_2;
      if (ABS(dVar2 - dVar4) <= 1e-06) break;
      iVar1 = iVar1 + 1;
      dVar4 = dVar2;
    } while (iVar1 < 5);
  }
  return dVar2;
}



/* 1401cfad0  FUN_1401cfad0  size=366 */

/* [analysis] engine; 366 bytes, 86 instrs, 5 branches; callers: 7, callees: 2 */

double FUN_1401cfad0(longlong *param_1,longlong *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double dVar4;
  ulonglong local_38;
  ulonglong local_30;
  ushort local_28 [4];
  ulonglong local_20;
  undefined1 local_18 [16];
  
  uVar2 = param_2[1];
  local_30 = uVar2 - param_1[1];
  local_38 = *param_2 - *param_1;
  if ((double)param_1[4] <= 1.0 && (double)param_1[4] != 1.0) {
    if (uVar2 < local_30) {
      local_38 = local_38 - 1;
    }
    uVar1 = FUN_140440660(local_18,1.0 / (double)param_1[2]);
    FUN_14043fb80(local_28,&local_38,uVar1);
    return ((double)(local_20 >> 0x20) * 3.552713678800501e-15 +
            (double)(local_20 & 0xffffffff) * 8.271806125530277e-25 +
           (double)local_28[0] * 1.52587890625e-05) * 6.283185307179586 + (double)param_1[8];
  }
  uVar3 = local_38 - 1;
  if (local_30 <= uVar2) {
    uVar3 = local_38;
  }
  uVar2 = uVar3;
  if (0x7fffffffffffffff < uVar3) {
    local_30 = -local_30;
    uVar2 = ~uVar3;
    if (local_30 == 0) {
      uVar2 = uVar2 + 1;
    }
  }
  dVar4 = (double)(local_30 >> 0x20) * 3.552713678800501e-15 +
          (double)(local_30 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar2 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar2 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar3) {
    dVar4 = -dVar4;
  }
  return (dVar4 * 6.283185307179586) / (double)param_1[2] + (double)param_1[8];
}



/* 1401cfc50  FUN_1401cfc50  size=407 */

/* [analysis] engine; 407 bytes, 82 instrs, 0 branches; callers: 15, callees: 3 */

void FUN_1401cfc50(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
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
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong local_100;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  undefined1 local_d8 [80];
  undefined1 local_88 [128];
  
  uVar2 = FUN_1405ea080((int)*(undefined8 *)(param_1 + 0x38));
  local_168 = FUN_1405ed8d0((int)*(undefined8 *)(param_1 + 0x38));
  local_148 = local_168 ^ 0x8000000000000000;
  local_170 = 0;
  local_160 = 0;
  local_140 = 0;
  local_158 = 0x3ff0000000000000;
  uStack_150 = 0;
  local_178 = uVar2;
  local_138 = uVar2;
  uVar2 = FUN_1405ea080((int)*(undefined8 *)(param_1 + 0x28));
  local_f0 = FUN_1405ed8d0((int)*(undefined8 *)(param_1 + 0x28));
  local_128 = 0x3ff0000000000000;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_100 = local_f0 ^ 0x8000000000000000;
  local_f8 = 0;
  local_108 = uVar2;
  local_e8 = uVar2;
  uVar2 = FUN_1405ea080((int)*(undefined8 *)(param_1 + 0x30));
  local_1b8 = FUN_1405ed8d0((int)*(undefined8 *)(param_1 + 0x30));
  local_198 = local_1b8 ^ 0x8000000000000000;
  local_1c0 = 0;
  local_1b0 = 0;
  local_190 = 0;
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  local_1c8 = uVar2;
  local_188 = uVar2;
  uVar2 = FUN_140022320(local_d8,&local_1c8,&local_128);
  puVar1 = (undefined8 *)FUN_140022320(local_88,uVar2,&local_178);
  uVar2 = puVar1[1];
  *(undefined8 *)(param_1 + 0x68) = *puVar1;
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  uVar2 = puVar1[3];
  *(undefined8 *)(param_1 + 0x78) = puVar1[2];
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  uVar2 = puVar1[5];
  *(undefined8 *)(param_1 + 0x88) = puVar1[4];
  *(undefined8 *)(param_1 + 0x90) = uVar2;
  uVar2 = puVar1[7];
  *(undefined8 *)(param_1 + 0x98) = puVar1[6];
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  *(undefined8 *)(param_1 + 0xa8) = puVar1[8];
  return;
}



/* 1401cfdf0  FUN_1401cfdf0  size=623 */

/* [analysis] engine; 623 bytes, 133 instrs, 3 branches; callers: 4, callees: 3 */

void FUN_1401cfdf0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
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
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong local_120;
  undefined8 local_118;
  ulonglong local_110;
  undefined8 local_108;
  undefined1 local_f8 [80];
  undefined1 local_a8 [160];
  
  uVar2 = FUN_1405ea080();
  local_188 = FUN_1405ed8d0();
  local_178 = 0x3ff0000000000000;
  uStack_170 = 0;
  local_168 = local_188 ^ 0x8000000000000000;
  local_190 = 0;
  local_180 = 0;
  local_160 = 0;
  local_198 = uVar2;
  local_158 = uVar2;
  uVar2 = FUN_1405ea080(*(undefined8 *)(param_1 + 0x28));
  local_110 = FUN_1405ed8d0(*(undefined8 *)(param_1 + 0x28));
  local_148 = 0x3ff0000000000000;
  uStack_140 = 0;
  local_120 = local_110 ^ 0x8000000000000000;
  local_138 = 0;
  uStack_130 = 0;
  local_118 = 0;
  local_128 = uVar2;
  local_108 = uVar2;
  uVar2 = FUN_1405ea080();
  local_1d8 = FUN_1405ed8d0();
  local_1b8 = local_1d8 ^ 0x8000000000000000;
  local_1e0 = 0;
  local_1d0 = 0;
  local_1b0 = 0;
  local_1c8 = 0x3ff0000000000000;
  uStack_1c0 = 0;
  local_1e8 = uVar2;
  local_1a8 = uVar2;
  uVar2 = FUN_140022320(local_f8,&local_1e8,&local_148);
  puVar1 = (undefined8 *)FUN_140022320(local_a8,uVar2,&local_198);
  uVar2 = puVar1[1];
  *(undefined8 *)(param_1 + 0x68) = *puVar1;
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  uVar2 = puVar1[3];
  *(undefined8 *)(param_1 + 0x78) = puVar1[2];
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  uVar2 = puVar1[5];
  *(undefined8 *)(param_1 + 0x88) = puVar1[4];
  *(undefined8 *)(param_1 + 0x90) = uVar2;
  uVar2 = puVar1[7];
  *(undefined8 *)(param_1 + 0x98) = puVar1[6];
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  *(undefined8 *)(param_1 + 0xa8) = puVar1[8];
  return;
}



