/* SpaceEngine decompilation, addresses 0x140070000-0x14007ffff */

/* 140070090  FUN_140070090  size=1333 */

/* [analysis] engine; 1333 bytes, 250 instrs, 8 branches; callers: 1, callees: 0 */

void FUN_140070090(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  
  if (*(int *)((longlong)param_1 + 0x24) != 100) {
    *(undefined4 *)(*param_1 + 0x28) = 0x15;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
    (**(code **)*param_1)();
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  switch(param_2) {
  case 0:
    iVar3 = (int)param_1[7];
    *(int *)((longlong)param_1 + 0x5c) = iVar3;
    if ((iVar3 < 1) || (10 < iVar3)) {
      *(undefined4 *)(*param_1 + 0x28) = 0x1b;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x5c);
      *(undefined4 *)(*param_1 + 0x30) = 10;
      (**(code **)*param_1)(param_1);
    }
    iVar3 = 0;
    if (0 < *(int *)((longlong)param_1 + 0x5c)) {
      lVar4 = 0;
      do {
        lVar1 = param_1[0xd];
        *(int *)(lVar4 + lVar1) = iVar3;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(lVar4 + 8 + lVar1) = 1;
        *(undefined8 *)(lVar4 + 0xc + lVar1) = 1;
        *(undefined8 *)(lVar4 + 0x14 + lVar1) = 0;
        lVar4 = lVar4 + 0x60;
      } while (iVar3 < *(int *)((longlong)param_1 + 0x5c));
      return;
    }
    break;
  case 1:
    puVar2 = (undefined4 *)param_1[0xd];
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 1;
    *puVar2 = 1;
    puVar2[2] = 1;
    *(undefined8 *)(puVar2 + 3) = 1;
    *(undefined8 *)(puVar2 + 5) = 0;
    return;
  case 2:
    puVar2 = (undefined4 *)param_1[0xd];
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
    *puVar2 = 0x52;
    puVar2[2] = 1;
    *(undefined8 *)(puVar2 + 3) = 1;
    puVar2[5] = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    puVar2[6] = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x60) = 0x47;
    *(undefined4 *)(lVar4 + 0x68) = 1;
    *(undefined8 *)(lVar4 + 0x6c) = 1;
    *(undefined8 *)(lVar4 + 0x74) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0xc0) = 0x42;
    goto LAB_140070221;
  case 3:
    puVar2 = (undefined4 *)param_1[0xd];
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
    *puVar2 = 1;
    puVar2[2] = 2;
    *(undefined8 *)(puVar2 + 3) = 2;
    *(undefined8 *)(puVar2 + 5) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x60) = 2;
    *(undefined4 *)(lVar4 + 0x68) = 1;
    *(undefined4 *)(lVar4 + 0x6c) = 1;
    *(undefined4 *)(lVar4 + 0x70) = 1;
    *(undefined4 *)(lVar4 + 0x74) = 1;
    *(undefined4 *)(lVar4 + 0x78) = 1;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0xc0) = 3;
    *(undefined4 *)(lVar4 + 200) = 1;
    *(undefined4 *)(lVar4 + 0xcc) = 1;
    *(undefined4 *)(lVar4 + 0xd0) = 1;
    *(undefined4 *)(lVar4 + 0xd4) = 1;
    *(undefined4 *)(lVar4 + 0xd8) = 1;
    return;
  case 4:
    puVar2 = (undefined4 *)param_1[0xd];
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 4;
    *puVar2 = 0x43;
    puVar2[2] = 1;
    *(undefined8 *)(puVar2 + 3) = 1;
    *(undefined8 *)(puVar2 + 5) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x60) = 0x4d;
    *(undefined4 *)(lVar4 + 0x68) = 1;
    *(undefined8 *)(lVar4 + 0x6c) = 1;
    *(undefined8 *)(lVar4 + 0x74) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0xc0) = 0x59;
    *(undefined4 *)(lVar4 + 200) = 1;
    *(undefined8 *)(lVar4 + 0xcc) = 1;
    *(undefined8 *)(lVar4 + 0xd4) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x120) = 0x4b;
    *(undefined4 *)(lVar4 + 0x128) = 1;
    *(undefined8 *)(lVar4 + 300) = 1;
    *(undefined8 *)(lVar4 + 0x134) = 0;
    return;
  case 5:
    puVar2 = (undefined4 *)param_1[0xd];
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 4;
    *puVar2 = 1;
    puVar2[2] = 2;
    *(undefined8 *)(puVar2 + 3) = 2;
    *(undefined8 *)(puVar2 + 5) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x60) = 2;
    *(undefined4 *)(lVar4 + 0x68) = 1;
    *(undefined4 *)(lVar4 + 0x6c) = 1;
    *(undefined4 *)(lVar4 + 0x70) = 1;
    *(undefined4 *)(lVar4 + 0x74) = 1;
    *(undefined4 *)(lVar4 + 0x78) = 1;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0xc0) = 3;
    *(undefined4 *)(lVar4 + 200) = 1;
    *(undefined4 *)(lVar4 + 0xcc) = 1;
    *(undefined4 *)(lVar4 + 0xd0) = 1;
    *(undefined4 *)(lVar4 + 0xd4) = 1;
    *(undefined4 *)(lVar4 + 0xd8) = 1;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x120) = 4;
    *(undefined4 *)(lVar4 + 0x128) = 2;
    *(undefined8 *)(lVar4 + 300) = 2;
    *(undefined8 *)(lVar4 + 0x134) = 0;
    return;
  case 6:
    puVar2 = (undefined4 *)param_1[0xd];
    *(undefined2 *)(param_1 + 0x27) = 0x201;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
    *puVar2 = 0x72;
    puVar2[2] = 1;
    *(undefined8 *)(puVar2 + 3) = 1;
    puVar2[5] = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    puVar2[6] = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x60) = 0x67;
    *(undefined4 *)(lVar4 + 0x68) = 1;
    *(undefined8 *)(lVar4 + 0x6c) = 1;
    *(undefined8 *)(lVar4 + 0x74) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0xc0) = 0x62;
LAB_140070221:
    *(undefined4 *)(lVar4 + 200) = 1;
    *(undefined8 *)(lVar4 + 0xcc) = 1;
    *(uint *)(lVar4 + 0xd4) = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    *(uint *)(lVar4 + 0xd8) = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    return;
  case 7:
    puVar2 = (undefined4 *)param_1[0xd];
    *(undefined2 *)(param_1 + 0x27) = 0x201;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
    *puVar2 = 1;
    puVar2[2] = 2;
    *(undefined8 *)(puVar2 + 3) = 2;
    *(undefined8 *)(puVar2 + 5) = 0;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0x60) = 0x22;
    *(undefined4 *)(lVar4 + 0x68) = 1;
    *(undefined4 *)(lVar4 + 0x6c) = 1;
    *(undefined4 *)(lVar4 + 0x70) = 1;
    *(undefined4 *)(lVar4 + 0x74) = 1;
    *(undefined4 *)(lVar4 + 0x78) = 1;
    lVar4 = param_1[0xd];
    *(undefined4 *)(lVar4 + 0xc0) = 0x23;
    *(undefined4 *)(lVar4 + 200) = 1;
    *(undefined4 *)(lVar4 + 0xcc) = 1;
    *(undefined4 *)(lVar4 + 0xd0) = 1;
    *(undefined4 *)(lVar4 + 0xd4) = 1;
    *(undefined4 *)(lVar4 + 0xd8) = 1;
    return;
  default:
    *(undefined4 *)(*param_1 + 0x28) = 0xb;
    (**(code **)*param_1)(param_1);
  }
  return;
}



/* 1400705f0  FUN_1400705f0  size=52 */

/* [analysis] engine; 52 bytes, 14 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_1400705f0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  uVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x1000);
  puVar1[6] = uVar2;
  *puVar1 = uVar2;
  puVar1[1] = 0x1000;
  return;
}



/* 140070630  FUN_140070630  size=98 */

/* [analysis] engine; 98 bytes, 26 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 FUN_140070630(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)param_1[5];
  lVar2 = FUN_140141128(puVar1[6],1,0x1000,puVar1[5]);
  if (lVar2 != 0x1000) {
    *(undefined4 *)(*param_1 + 0x28) = 0x26;
    (**(code **)*param_1)(param_1);
  }
  *puVar1 = puVar1[6];
  puVar1[1] = 0x1000;
  return CONCAT71((int7)((ulonglong)puVar1[6] >> 8),1);
}



/* 1400706a0  FUN_1400706a0  size=139 */

/* [analysis] engine; 139 bytes, 39 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_1400706a0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[5];
  lVar4 = 0x1000 - *(longlong *)(lVar1 + 8);
  if (lVar4 != 0) {
    lVar3 = FUN_140141128(*(undefined8 *)(lVar1 + 0x30),1,lVar4,*(undefined8 *)(lVar1 + 0x28));
    if (lVar3 != lVar4) {
      *(undefined4 *)(*param_1 + 0x28) = 0x26;
      (**(code **)*param_1)(param_1);
    }
  }
  fflush(*(FILE **)(lVar1 + 0x28));
  iVar2 = ferror(*(FILE **)(lVar1 + 0x28));
  if (iVar2 != 0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x26;
    (**(code **)*param_1)(param_1);
  }
  return;
}



/* 140070730  FUN_140070730  size=52 */

/* [analysis] engine; 52 bytes, 19 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_140070730(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
  }
  (**(code **)(*(longlong *)(param_1 + 8) + 0x50))();
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* 140070770  FUN_140070770  size=385 */

/* [analysis] engine; 385 bytes, 103 instrs, 11 branches; api: _malloc_base; callers: 4, callees: 0
    */

longlong FUN_140070770(longlong *param_1,uint param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  lVar2 = param_1[1];
  lVar7 = (longlong)(int)param_2;
  if (0x3b9ac9e8 < param_3) {
    *(undefined4 *)(*param_1 + 0x28) = 0x38;
    *(undefined4 *)(*param_1 + 0x2c) = 1;
    (**(code **)*param_1)();
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (ulonglong)((uint)param_3 & 7));
  }
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x28) = 0xf;
    *(uint *)(*param_1 + 0x2c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = *(undefined8 **)(lVar2 + 0x60 + lVar7 * 8);
  puVar3 = (undefined8 *)0x0;
  while (puVar6 = puVar4, puVar6 != (undefined8 *)0x0) {
    if (param_3 <= (ulonglong)puVar6[2]) goto LAB_1400708c0;
    puVar3 = puVar6;
    puVar4 = (undefined8 *)*puVar6;
  }
  lVar1 = param_3 + 0x18;
  puVar5 = &DAT_14067cb30;
  if (puVar3 != (undefined8 *)0x0) {
    puVar5 = &DAT_14067cb40;
  }
  uVar8 = 1000000000U - lVar1;
  if (*(ulonglong *)(puVar5 + lVar7 * 8) <= 1000000000U - lVar1) {
    uVar8 = *(ulonglong *)(puVar5 + lVar7 * 8);
  }
  puVar6 = (undefined8 *)_malloc_base(uVar8 + lVar1);
  while (puVar6 == (undefined8 *)0x0) {
    uVar8 = uVar8 >> 1;
    if (uVar8 < 0x32) {
      *(undefined4 *)(*param_1 + 0x28) = 0x38;
      *(undefined4 *)(*param_1 + 0x2c) = 2;
      (**(code **)*param_1)(param_1);
    }
    puVar6 = (undefined8 *)_malloc_base(uVar8 + lVar1);
  }
  *(int *)(lVar2 + 0x90) = *(int *)(lVar2 + 0x90) + (int)uVar8 + (int)lVar1;
  puVar6[2] = uVar8 + param_3;
  *puVar6 = 0;
  puVar6[1] = 0;
  if (puVar3 == (undefined8 *)0x0) {
    *(undefined8 **)(lVar2 + lVar7 * 8 + 0x60) = puVar6;
  }
  else {
    *puVar3 = puVar6;
  }
LAB_1400708c0:
  lVar2 = puVar6[1];
  puVar6[2] = puVar6[2] - param_3;
  puVar6[1] = lVar2 + param_3;
  return (longlong)puVar6 + lVar2 + 0x18;
}



/* 140070900  FUN_140070900  size=244 */

/* [analysis] engine; 244 bytes, 64 instrs, 4 branches; api: _malloc_base; callers: 2, callees: 0 */

undefined8 * FUN_140070900(longlong *param_1,uint param_2,ulonglong param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar2 = param_1[1];
  if (0x3b9ac9e8 < param_3) {
    *(undefined4 *)(*param_1 + 0x28) = 0x38;
    *(undefined4 *)(*param_1 + 0x2c) = 3;
    (**(code **)*param_1)();
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (ulonglong)((uint)param_3 & 7));
  }
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x28) = 0xf;
    *(uint *)(*param_1 + 0x2c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined8 *)_malloc_base(param_3 + 0x18);
  if (puVar3 == (undefined8 *)0x0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x38;
    *(undefined4 *)(*param_1 + 0x2c) = 4;
    (**(code **)*param_1)(param_1);
  }
  piVar1 = (int *)(lVar2 + 0x90);
  *piVar1 = *piVar1 + (int)param_3 + 0x18;
  lVar2 = lVar2 + (longlong)(int)param_2 * 8;
  *puVar3 = *(undefined8 *)(lVar2 + 0x70);
  puVar3[1] = param_3;
  puVar3[2] = 0;
  *(undefined8 **)(lVar2 + 0x70) = puVar3;
  return puVar3 + 3;
}



/* 140070a00  FUN_140070a00  size=228 */

/* [analysis] engine; 228 bytes, 69 instrs, 5 branches; callers: 1, callees: 2 */

longlong FUN_140070a00(longlong *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  lVar1 = param_1[1];
  uVar3 = (uint)(0x3b9ac9e8 / (ulonglong)(longlong)(int)param_3);
  if (uVar3 == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x48;
    (**(code **)*param_1)();
  }
  uVar4 = param_4;
  if ((int)uVar3 < (int)param_4) {
    uVar4 = uVar3;
  }
  *(uint *)(lVar1 + 0x94) = uVar4;
  lVar1 = FUN_140070770(param_1,param_2,(ulonglong)param_4 << 3);
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - (int)uVar5;
      if (uVar4 < uVar3) {
        uVar3 = uVar4;
      }
      lVar2 = FUN_140070900(param_1,param_2,(ulonglong)uVar3 * (ulonglong)param_3);
      for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(longlong *)(lVar1 + uVar5 * 8) = lVar2;
        uVar5 = (ulonglong)((uint)uVar5 + 1);
        lVar2 = lVar2 + (ulonglong)param_3;
      }
      uVar4 = uVar3;
    } while ((uint)uVar5 < param_4);
  }
  return lVar1;
}



/* 140070af0  FUN_140070af0  size=230 */

/* [analysis] engine; 230 bytes, 73 instrs, 5 branches; callers: 1, callees: 2 */

longlong FUN_140070af0(longlong *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  lVar1 = param_1[1];
  uVar3 = (uint)(0x3b9ac9e8 / (ulonglong)((longlong)(int)param_3 << 7));
  if (uVar3 == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x48;
    (**(code **)*param_1)(param_1);
  }
  uVar5 = param_4;
  if ((int)uVar3 < (int)param_4) {
    uVar5 = uVar3;
  }
  *(uint *)(lVar1 + 0x94) = uVar5;
  lVar1 = FUN_140070770(param_1,param_2,(ulonglong)param_4 << 3);
  uVar4 = 0;
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - (int)uVar4;
      if (uVar5 < uVar3) {
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
      lVar2 = FUN_140070900(param_1,param_2,(ulonglong)uVar5 * (ulonglong)param_3 * 0x80);
      if (uVar5 != 0) {
        uVar3 = uVar5;
        do {
          *(longlong *)(lVar1 + uVar4 * 8) = lVar2;
          uVar4 = (ulonglong)((int)uVar4 + 1);
          lVar2 = lVar2 + (ulonglong)param_3 * 0x80;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
    } while ((uint)uVar4 < param_4);
  }
  return lVar1;
}



/* 140070be0  FUN_140070be0  size=165 */

/* [analysis] engine; 165 bytes, 42 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140070be0(longlong *param_1,int param_2,undefined1 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = param_1[1];
  if (param_2 != 1) {
    *(undefined4 *)(*param_1 + 0x28) = 0xf;
    *(int *)(*param_1 + 0x2c) = param_2;
    (**(code **)*param_1)();
  }
  puVar2 = (undefined8 *)FUN_140070770(param_1,param_2,0x90);
  *(undefined4 *)(puVar2 + 1) = param_5;
  *(undefined4 *)((longlong)puVar2 + 0xc) = param_4;
  *(undefined4 *)(puVar2 + 2) = param_6;
  *puVar2 = 0;
  *(undefined1 *)((longlong)puVar2 + 0x24) = param_3;
  *(undefined1 *)((longlong)puVar2 + 0x26) = 0;
  puVar2[5] = *(undefined8 *)(lVar1 + 0x80);
  *(undefined8 **)(lVar1 + 0x80) = puVar2;
  return;
}



/* 140070c90  FUN_140070c90  size=165 */

/* [analysis] engine; 165 bytes, 42 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140070c90(longlong *param_1,int param_2,undefined1 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = param_1[1];
  if (param_2 != 1) {
    *(undefined4 *)(*param_1 + 0x28) = 0xf;
    *(int *)(*param_1 + 0x2c) = param_2;
    (**(code **)*param_1)();
  }
  puVar2 = (undefined8 *)FUN_140070770(param_1,param_2,0x90);
  *(undefined4 *)(puVar2 + 1) = param_5;
  *(undefined4 *)((longlong)puVar2 + 0xc) = param_4;
  *(undefined4 *)(puVar2 + 2) = param_6;
  *puVar2 = 0;
  *(undefined1 *)((longlong)puVar2 + 0x24) = param_3;
  *(undefined1 *)((longlong)puVar2 + 0x26) = 0;
  puVar2[5] = *(undefined8 *)(lVar1 + 0x88);
  *(undefined8 **)(lVar1 + 0x88) = puVar2;
  return;
}



/* 140070d40  FUN_140070d40  size=399 */

/* [analysis] engine; 399 bytes, 116 instrs, 17 branches; callers: 0, callees: 2 */

void FUN_140070d40(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  
  lVar1 = param_1[1];
  iVar5 = 0;
  plVar2 = *(longlong **)(lVar1 + 0x80);
  for (plVar3 = plVar2; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[5]) {
    if (*plVar3 == 0) {
      iVar5 = iVar5 + (int)plVar3[2] * *(int *)((longlong)plVar3 + 0xc);
    }
  }
  for (plVar3 = *(longlong **)(lVar1 + 0x88); plVar3 != (longlong *)0x0;
      plVar3 = (longlong *)plVar3[5]) {
    if (*plVar3 == 0) {
      iVar5 = iVar5 + (int)plVar3[2] * *(int *)((longlong)plVar3 + 0xc) * 0x80;
    }
  }
  if (0 < iVar5) {
    for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[5]) {
      if (*plVar2 == 0) {
        if ((int)(((int)plVar2[1] - 1U) / *(uint *)(plVar2 + 2) + 1) < 0x3b9aca01) {
          *(int *)((longlong)plVar2 + 0x14) = (int)plVar2[1];
        }
        else {
          *(uint *)((longlong)plVar2 + 0x14) = *(uint *)(plVar2 + 2) * 1000000000;
          *(undefined4 *)(*param_1 + 0x28) = 0x33;
          (**(code **)*param_1)(param_1);
          *(undefined1 *)((longlong)plVar2 + 0x26) = 1;
        }
        lVar4 = FUN_140070a00(param_1,1,*(undefined4 *)((longlong)plVar2 + 0xc),
                              *(undefined4 *)((longlong)plVar2 + 0x14));
        *plVar2 = lVar4;
        *(undefined4 *)(plVar2 + 3) = *(undefined4 *)(lVar1 + 0x94);
        *(undefined8 *)((longlong)plVar2 + 0x1c) = 0;
        *(undefined1 *)((longlong)plVar2 + 0x25) = 0;
      }
    }
    for (plVar3 = *(longlong **)(lVar1 + 0x88); plVar3 != (longlong *)0x0;
        plVar3 = (longlong *)plVar3[5]) {
      if (*plVar3 == 0) {
        if ((int)(((int)plVar3[1] - 1U) / *(uint *)(plVar3 + 2) + 1) < 0x3b9aca01) {
          *(int *)((longlong)plVar3 + 0x14) = (int)plVar3[1];
        }
        else {
          *(uint *)((longlong)plVar3 + 0x14) = *(uint *)(plVar3 + 2) * 1000000000;
          *(undefined4 *)(*param_1 + 0x28) = 0x33;
          (**(code **)*param_1)(param_1);
          *(undefined1 *)((longlong)plVar3 + 0x26) = 1;
        }
        lVar4 = FUN_140070af0(param_1,1,*(undefined4 *)((longlong)plVar3 + 0xc),
                              *(undefined4 *)((longlong)plVar3 + 0x14));
        *plVar3 = lVar4;
        *(undefined4 *)(plVar3 + 3) = *(undefined4 *)(lVar1 + 0x94);
        *(undefined8 *)((longlong)plVar3 + 0x1c) = 0;
        *(undefined1 *)((longlong)plVar3 + 0x25) = 0;
      }
    }
  }
  return;
}



/* 140070ed0  FUN_140070ed0  size=673 */

/* [analysis] engine; 673 bytes, 206 instrs, 26 branches; callers: 0, callees: 1 */

longlong FUN_140070ed0(longlong *param_1,longlong *param_2,uint param_3,uint param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  uVar13 = param_4 + param_3;
  if (((*(uint *)(param_2 + 1) < uVar13) || (*(uint *)(param_2 + 2) < param_4)) || (*param_2 == 0))
  {
    *(undefined4 *)(*param_1 + 0x28) = 0x17;
    (**(code **)*param_1)();
  }
  uVar6 = *(uint *)((longlong)param_2 + 0x1c);
  if ((param_3 < uVar6) || (*(int *)((longlong)param_2 + 0x14) + uVar6 < uVar13)) {
    if (*(char *)((longlong)param_2 + 0x26) == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x47;
      (**(code **)*param_1)(param_1);
      uVar6 = *(uint *)((longlong)param_2 + 0x1c);
    }
    iVar12 = 0;
    if (*(char *)((longlong)param_2 + 0x25) != '\0') {
      iVar1 = *(int *)((longlong)param_2 + 0xc);
      iVar7 = 0;
      iVar11 = uVar6 * iVar1;
      iVar3 = *(int *)((longlong)param_2 + 0x14);
      if (0 < iVar3) {
        iVar5 = (int)param_2[3];
        do {
          if (iVar3 - iVar7 <= iVar5) {
            iVar5 = iVar3 - iVar7;
          }
          iVar4 = *(int *)((longlong)param_2 + 0x1c) + iVar7;
          iVar3 = (int)param_2[4] - iVar4;
          if (iVar5 < iVar3) {
            iVar3 = iVar5;
          }
          iVar4 = (int)param_2[1] - iVar4;
          if (iVar3 < iVar4) {
            iVar4 = iVar3;
          }
          if (iVar4 < 1) break;
          iVar4 = iVar4 * iVar1;
          (*(code *)param_2[7])
                    (param_1,param_2 + 6,*(undefined8 *)(*param_2 + (longlong)iVar7 * 8),iVar11,
                     iVar4);
          iVar5 = (int)param_2[3];
          iVar11 = iVar11 + iVar4;
          iVar3 = *(int *)((longlong)param_2 + 0x14);
          iVar7 = iVar7 + iVar5;
        } while (iVar7 < iVar3);
      }
      *(undefined1 *)((longlong)param_2 + 0x25) = 0;
    }
    piVar9 = (int *)((longlong)param_2 + 0x14);
    if (*(uint *)((longlong)param_2 + 0x1c) < param_3) {
      uVar6 = param_3;
    }
    else {
      uVar6 = 0;
      if (-1 < (int)(uVar13 - *piVar9)) {
        uVar6 = uVar13 - *piVar9;
      }
    }
    *(uint *)((longlong)param_2 + 0x1c) = uVar6;
    iVar1 = *(int *)((longlong)param_2 + 0xc);
    iVar7 = uVar6 * iVar1;
    iVar3 = *piVar9;
    if (0 < iVar3) {
      iVar11 = (int)param_2[3];
      do {
        if (iVar3 - iVar12 <= iVar11) {
          iVar11 = iVar3 - iVar12;
        }
        iVar5 = *(int *)((longlong)param_2 + 0x1c) + iVar12;
        iVar3 = (int)param_2[4] - iVar5;
        if (iVar11 < iVar3) {
          iVar3 = iVar11;
        }
        iVar5 = (int)param_2[1] - iVar5;
        if (iVar3 < iVar5) {
          iVar5 = iVar3;
        }
        if (iVar5 < 1) break;
        iVar5 = iVar5 * iVar1;
        (*(code *)param_2[6])
                  (param_1,param_2 + 6,*(undefined8 *)(*param_2 + (longlong)iVar12 * 8),iVar7,iVar5)
        ;
        iVar11 = (int)param_2[3];
        iVar7 = iVar7 + iVar5;
        iVar3 = *piVar9;
        iVar12 = iVar12 + iVar11;
      } while (iVar12 < iVar3);
    }
  }
  uVar6 = *(uint *)(param_2 + 4);
  if (uVar6 < uVar13) {
    if (uVar6 < param_3) {
      if (param_5 != '\0') {
        *(undefined4 *)(*param_1 + 0x28) = 0x17;
        (**(code **)*param_1)(param_1);
      }
      uVar6 = param_3;
    }
    if (param_5 != '\0') {
      *(uint *)(param_2 + 4) = uVar13;
    }
    if (*(char *)((longlong)param_2 + 0x24) != '\0') {
      uVar6 = uVar6 - *(int *)((longlong)param_2 + 0x1c);
      uVar13 = uVar13 - *(int *)((longlong)param_2 + 0x1c);
      uVar2 = *(undefined4 *)((longlong)param_2 + 0xc);
      if (uVar6 < uVar13) {
        lVar10 = (ulonglong)uVar6 * 8;
        uVar8 = (ulonglong)(uVar13 - uVar6);
        do {
          FUN_1405f43a0(*(undefined8 *)(*param_2 + lVar10),0,uVar2);
          lVar10 = lVar10 + 8;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      goto LAB_14007112b;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x17;
      (**(code **)*param_1)(param_1);
      goto LAB_140071134;
    }
  }
  else {
LAB_14007112b:
    if (param_5 == '\0') goto LAB_140071134;
  }
  *(undefined1 *)((longlong)param_2 + 0x25) = 1;
LAB_140071134:
  return *param_2 + (ulonglong)(param_3 - *(int *)((longlong)param_2 + 0x1c)) * 8;
}



/* 140071180  FUN_140071180  size=674 */

/* [analysis] engine; 674 bytes, 208 instrs, 26 branches; callers: 0, callees: 1 */

longlong FUN_140071180(longlong *param_1,longlong *param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  uVar11 = param_4 + param_3;
  if (((*(uint *)(param_2 + 1) < uVar11) || (*(uint *)(param_2 + 2) < param_4)) || (*param_2 == 0))
  {
    *(undefined4 *)(*param_1 + 0x28) = 0x17;
    (**(code **)*param_1)();
  }
  uVar6 = *(uint *)((longlong)param_2 + 0x1c);
  if ((param_3 < uVar6) || (*(int *)((longlong)param_2 + 0x14) + uVar6 < uVar11)) {
    if (*(char *)((longlong)param_2 + 0x26) == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x47;
      (**(code **)*param_1)(param_1);
      uVar6 = *(uint *)((longlong)param_2 + 0x1c);
    }
    iVar12 = 0;
    if (*(char *)((longlong)param_2 + 0x25) != '\0') {
      iVar8 = 0;
      iVar2 = *(int *)((longlong)param_2 + 0xc) * 0x80;
      iVar13 = uVar6 * iVar2;
      iVar3 = *(int *)((longlong)param_2 + 0x14);
      if (0 < iVar3) {
        iVar5 = (int)param_2[3];
        do {
          if (iVar3 - iVar8 <= iVar5) {
            iVar5 = iVar3 - iVar8;
          }
          iVar4 = *(int *)((longlong)param_2 + 0x1c) + iVar8;
          iVar3 = (int)param_2[4] - iVar4;
          if (iVar5 < iVar3) {
            iVar3 = iVar5;
          }
          iVar4 = (int)param_2[1] - iVar4;
          if (iVar3 < iVar4) {
            iVar4 = iVar3;
          }
          if (iVar4 < 1) break;
          iVar4 = iVar4 * iVar2;
          (*(code *)param_2[7])
                    (param_1,param_2 + 6,*(undefined8 *)(*param_2 + (longlong)iVar8 * 8),iVar13,
                     iVar4);
          iVar5 = (int)param_2[3];
          iVar13 = iVar13 + iVar4;
          iVar3 = *(int *)((longlong)param_2 + 0x14);
          iVar8 = iVar8 + iVar5;
        } while (iVar8 < iVar3);
      }
      *(undefined1 *)((longlong)param_2 + 0x25) = 0;
    }
    piVar7 = (int *)((longlong)param_2 + 0x14);
    if (*(uint *)((longlong)param_2 + 0x1c) < param_3) {
      uVar6 = param_3;
    }
    else {
      uVar6 = 0;
      if (-1 < (int)(uVar11 - *piVar7)) {
        uVar6 = uVar11 - *piVar7;
      }
    }
    *(uint *)((longlong)param_2 + 0x1c) = uVar6;
    iVar3 = *piVar7;
    iVar8 = *(int *)((longlong)param_2 + 0xc) * 0x80;
    iVar2 = uVar6 * iVar8;
    if (0 < iVar3) {
      iVar13 = (int)param_2[3];
      do {
        if (iVar3 - iVar12 <= iVar13) {
          iVar13 = iVar3 - iVar12;
        }
        iVar5 = *(int *)((longlong)param_2 + 0x1c) + iVar12;
        iVar3 = (int)param_2[4] - iVar5;
        if (iVar13 < iVar3) {
          iVar3 = iVar13;
        }
        iVar5 = (int)param_2[1] - iVar5;
        if (iVar3 < iVar5) {
          iVar5 = iVar3;
        }
        if (iVar5 < 1) break;
        iVar5 = iVar5 * iVar8;
        (*(code *)param_2[6])
                  (param_1,param_2 + 6,*(undefined8 *)(*param_2 + (longlong)iVar12 * 8),iVar2,iVar5)
        ;
        iVar13 = (int)param_2[3];
        iVar2 = iVar2 + iVar5;
        iVar3 = *piVar7;
        iVar12 = iVar12 + iVar13;
      } while (iVar12 < iVar3);
    }
  }
  uVar6 = *(uint *)(param_2 + 4);
  if (uVar6 < uVar11) {
    if (uVar6 < param_3) {
      if (param_5 != '\0') {
        *(undefined4 *)(*param_1 + 0x28) = 0x17;
        (**(code **)*param_1)(param_1);
      }
      uVar6 = param_3;
    }
    if (param_5 != '\0') {
      *(uint *)(param_2 + 4) = uVar11;
    }
    if (*(char *)((longlong)param_2 + 0x24) != '\0') {
      uVar1 = *(uint *)((longlong)param_2 + 0xc);
      uVar6 = uVar6 - *(int *)((longlong)param_2 + 0x1c);
      uVar11 = uVar11 - *(int *)((longlong)param_2 + 0x1c);
      if (uVar6 < uVar11) {
        lVar10 = (ulonglong)uVar6 * 8;
        uVar9 = (ulonglong)(uVar11 - uVar6);
        do {
          FUN_1405f43a0(*(undefined8 *)(*param_2 + lVar10),0,(ulonglong)uVar1 << 7);
          lVar10 = lVar10 + 8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      goto LAB_1400713db;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x17;
      (**(code **)*param_1)(param_1);
      goto LAB_1400713e4;
    }
  }
  else {
LAB_1400713db:
    if (param_5 == '\0') goto LAB_1400713e4;
  }
  *(undefined1 *)((longlong)param_2 + 0x25) = 1;
LAB_1400713e4:
  return *param_2 + (ulonglong)(param_3 - *(int *)((longlong)param_2 + 0x1c)) * 8;
}



/* 140071430  FUN_140071430  size=309 */

/* [analysis] engine; 309 bytes, 86 instrs, 12 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_140071430(longlong *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  lVar1 = param_1[1];
  lVar6 = (longlong)(int)param_2;
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x28) = 0xf;
    *(uint *)(*param_1 + 0x2c) = param_2;
    (**(code **)*param_1)();
  }
  if (param_2 == 1) {
    for (lVar2 = *(longlong *)(lVar1 + 0x80); lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x28)) {
      if (*(char *)(lVar2 + 0x26) != '\0') {
        *(undefined1 *)(lVar2 + 0x26) = 0;
        (**(code **)(lVar2 + 0x40))(param_1,lVar2 + 0x30);
      }
    }
    lVar2 = *(longlong *)(lVar1 + 0x88);
    *(undefined8 *)(lVar1 + 0x80) = 0;
    for (; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x28)) {
      if (*(char *)(lVar2 + 0x26) != '\0') {
        *(undefined1 *)(lVar2 + 0x26) = 0;
        (**(code **)(lVar2 + 0x40))(param_1,lVar2 + 0x30);
      }
    }
    *(undefined8 *)(lVar1 + 0x88) = 0;
  }
  puVar3 = *(undefined8 **)(lVar1 + 0x70 + lVar6 * 8);
  *(undefined8 *)(lVar1 + 0x70 + lVar6 * 8) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    uVar4 = puVar3[2];
    uVar5 = puVar3[1];
    puVar3 = (undefined8 *)*puVar3;
    thunk_FUN_14014aa00();
    *(int *)(lVar1 + 0x90) = *(int *)(lVar1 + 0x90) - ((int)uVar5 + (int)uVar4 + 0x18);
  }
  puVar3 = *(undefined8 **)(lVar1 + 0x60 + lVar6 * 8);
  *(undefined8 *)(lVar1 + 0x60 + lVar6 * 8) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    uVar4 = puVar3[2];
    uVar5 = puVar3[1];
    puVar3 = (undefined8 *)*puVar3;
    thunk_FUN_14014aa00();
    *(int *)(lVar1 + 0x90) = *(int *)(lVar1 + 0x90) - ((int)uVar5 + (int)uVar4 + 0x18);
  }
  return;
}



/* 140071570  FUN_140071570  size=429 */

/* [analysis] engine; 429 bytes, 111 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_140071570(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar1 = *(longlong *)(param_1 + 8);
  for (lVar2 = *(longlong *)(lVar1 + 0x80); lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x28)) {
    if (*(char *)(lVar2 + 0x26) != '\0') {
      *(undefined1 *)(lVar2 + 0x26) = 0;
      (**(code **)(lVar2 + 0x40))(param_1,lVar2 + 0x30);
    }
  }
  lVar2 = *(longlong *)(lVar1 + 0x88);
  *(undefined8 *)(lVar1 + 0x80) = 0;
  for (; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x28)) {
    if (*(char *)(lVar2 + 0x26) != '\0') {
      *(undefined1 *)(lVar2 + 0x26) = 0;
      (**(code **)(lVar2 + 0x40))(param_1,lVar2 + 0x30);
    }
  }
  *(undefined8 *)(lVar1 + 0x88) = 0;
  puVar3 = *(undefined8 **)(lVar1 + 0x78);
  *(undefined8 *)(lVar1 + 0x78) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    uVar4 = puVar3[2];
    uVar5 = puVar3[1];
    puVar3 = (undefined8 *)*puVar3;
    thunk_FUN_14014aa00();
    *(int *)(lVar1 + 0x90) = *(int *)(lVar1 + 0x90) - ((int)uVar5 + (int)uVar4 + 0x18);
  }
  puVar3 = *(undefined8 **)(lVar1 + 0x68);
  *(undefined8 *)(lVar1 + 0x68) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    uVar4 = puVar3[2];
    uVar5 = puVar3[1];
    puVar3 = (undefined8 *)*puVar3;
    thunk_FUN_14014aa00();
    *(int *)(lVar1 + 0x90) = *(int *)(lVar1 + 0x90) - ((int)uVar5 + (int)uVar4 + 0x18);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  puVar3 = *(undefined8 **)(lVar1 + 0x70);
  *(undefined8 *)(lVar1 + 0x70) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    uVar4 = puVar3[2];
    uVar5 = puVar3[1];
    puVar3 = (undefined8 *)*puVar3;
    thunk_FUN_14014aa00();
    *(int *)(lVar1 + 0x90) = *(int *)(lVar1 + 0x90) - ((int)uVar5 + (int)uVar4 + 0x18);
  }
  puVar3 = *(undefined8 **)(lVar1 + 0x60);
  *(undefined8 *)(lVar1 + 0x60) = 0;
  while (puVar3 != (undefined8 *)0x0) {
    uVar4 = puVar3[2];
    uVar5 = puVar3[1];
    puVar3 = (undefined8 *)*puVar3;
    thunk_FUN_14014aa00();
    *(int *)(lVar1 + 0x90) = *(int *)(lVar1 + 0x90) - ((int)uVar5 + (int)uVar4 + 0x18);
  }
  thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 8));
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}



/* 140071720  FUN_140071720  size=352 */

/* [analysis] engine; 352 bytes, 80 instrs, 5 branches; api: _malloc_base, common_getenv<>; text:
   "JPEGMEM" "%ld%c"; callers: 2, callees: 1 */

void FUN_140071720(longlong *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char local_res8 [8];
  int local_res10 [2];
  
  param_1[1] = 0;
  local_res10[0] = 0;
  puVar2 = (undefined8 *)_malloc_base(0x98);
  if (puVar2 == (undefined8 *)0x0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x38;
    *(undefined4 *)(*param_1 + 0x2c) = 0;
    (**(code **)*param_1)(param_1);
  }
  *(undefined4 *)((longlong)puVar2 + 0x5c) = 1000000000;
  *puVar2 = FUN_140070770;
  puVar2[1] = FUN_140070900;
  puVar2[2] = FUN_140070a00;
  puVar2[3] = FUN_140070af0;
  puVar2[4] = FUN_140070be0;
  puVar2[5] = FUN_140070c90;
  puVar2[6] = FUN_140070d40;
  puVar2[7] = FUN_140070ed0;
  puVar2[8] = FUN_140071180;
  puVar2[9] = FUN_140071430;
  puVar2[10] = FUN_140071570;
  *(int *)(puVar2 + 0xb) = local_res10[0];
  puVar2[0xd] = 0;
  puVar2[0xf] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  *(undefined4 *)(puVar2 + 0x12) = 0x98;
  param_1[1] = (longlong)puVar2;
  lVar3 = common_getenv<>(s_JPEGMEM_140764358);
  if (lVar3 != 0) {
    local_res8[0] = 'x';
    iVar1 = FUN_14002aa90(lVar3,s__ld_c_140764228,local_res10,local_res8);
    if (0 < iVar1) {
      if ((local_res8[0] + 0xb3U & 0xdf) == 0) {
        local_res10[0] = local_res10[0] * 1000;
      }
      *(int *)(puVar2 + 0xb) = local_res10[0] * 1000;
    }
  }
  return;
}



/* 140071880  FUN_140071880  size=1153 */

/* [analysis] engine; 1153 bytes, 275 instrs, 32 branches; callers: 1, callees: 0 */

void FUN_140071880(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = *(uint *)(param_1 + 0x48);
  iVar2 = *(int *)(param_1 + 0x20c);
  uVar5 = iVar2 * *(int *)(param_1 + 0x44);
  if (uVar1 < uVar5) {
    if (uVar1 * 2 < uVar5) {
      if (uVar1 * 3 < uVar5) {
        if (uVar1 * 4 < uVar5) {
          if (uVar1 * 5 < uVar5) {
            if (uVar1 * 6 < uVar5) {
              if (uVar1 * 7 < uVar5) {
                if (uVar1 * 8 < uVar5) {
                  if (uVar1 * 9 < uVar5) {
                    if (uVar1 * 10 < uVar5) {
                      if (uVar1 * 0xb < uVar5) {
                        if (uVar1 * 0xc < uVar5) {
                          if (uVar1 * 0xd < uVar5) {
                            iVar3 = *(int *)(param_1 + 0x30);
                            iVar6 = *(int *)(param_1 + 0x34);
                            if (uVar1 * 0xe < uVar5) {
                              if (uVar1 * 0xf < uVar5) {
                                *(undefined4 *)(param_1 + 0x188) = 0x10;
                                *(undefined4 *)(param_1 + 0x18c) = 0x10;
                                *(int *)(param_1 + 0x74) = (iVar2 + -1 + iVar3 * 0x10) / iVar2;
                                iVar3 = iVar2 + -1 + iVar6 * 0x10;
                              }
                              else {
                                *(undefined4 *)(param_1 + 0x188) = 0xf;
                                *(undefined4 *)(param_1 + 0x18c) = 0xf;
                                *(int *)(param_1 + 0x74) = (iVar3 * 0xf + -1 + iVar2) / iVar2;
                                iVar3 = iVar6 * 0xf + -1 + iVar2;
                              }
                            }
                            else {
                              *(undefined4 *)(param_1 + 0x188) = 0xe;
                              *(undefined4 *)(param_1 + 0x18c) = 0xe;
                              *(int *)(param_1 + 0x74) = (iVar3 * 0xe + -1 + iVar2) / iVar2;
                              iVar3 = iVar6 * 0xe + -1 + iVar2;
                            }
                          }
                          else {
                            *(undefined4 *)(param_1 + 0x188) = 0xd;
                            *(undefined4 *)(param_1 + 0x18c) = 0xd;
                            *(int *)(param_1 + 0x74) =
                                 (*(int *)(param_1 + 0x30) * 0xd + -1 + iVar2) / iVar2;
                            iVar3 = *(int *)(param_1 + 0x34) * 0xd + -1 + iVar2;
                          }
                        }
                        else {
                          *(undefined4 *)(param_1 + 0x188) = 0xc;
                          *(undefined4 *)(param_1 + 0x18c) = 0xc;
                          *(int *)(param_1 + 0x74) =
                               (*(int *)(param_1 + 0x30) * 0xc + -1 + iVar2) / iVar2;
                          iVar3 = iVar2 + -1 + *(int *)(param_1 + 0x34) * 0xc;
                        }
                      }
                      else {
                        *(undefined4 *)(param_1 + 0x188) = 0xb;
                        *(undefined4 *)(param_1 + 0x18c) = 0xb;
                        *(int *)(param_1 + 0x74) =
                             (*(int *)(param_1 + 0x30) * 0xb + -1 + iVar2) / iVar2;
                        iVar3 = *(int *)(param_1 + 0x34) * 0xb + -1 + iVar2;
                      }
                    }
                    else {
                      *(undefined4 *)(param_1 + 0x188) = 10;
                      *(undefined4 *)(param_1 + 0x18c) = 10;
                      *(int *)(param_1 + 0x74) =
                           (*(int *)(param_1 + 0x30) * 10 + -1 + iVar2) / iVar2;
                      iVar3 = iVar2 + -1 + *(int *)(param_1 + 0x34) * 10;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x188) = 9;
                    *(undefined4 *)(param_1 + 0x18c) = 9;
                    *(int *)(param_1 + 0x74) =
                         (iVar2 + *(int *)(param_1 + 0x30) * 8 + *(int *)(param_1 + 0x30) + -1) /
                         iVar2;
                    iVar3 = *(int *)(param_1 + 0x34) * 8 + -1 + iVar2 + *(int *)(param_1 + 0x34);
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x188) = 8;
                  *(undefined4 *)(param_1 + 0x18c) = 8;
                  *(int *)(param_1 + 0x74) = (*(int *)(param_1 + 0x30) * 8 + -1 + iVar2) / iVar2;
                  iVar3 = *(int *)(param_1 + 0x34) * 8 + -1 + iVar2;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x188) = 7;
                *(undefined4 *)(param_1 + 0x18c) = 7;
                *(int *)(param_1 + 0x74) = (*(int *)(param_1 + 0x30) * 7 + -1 + iVar2) / iVar2;
                iVar3 = *(int *)(param_1 + 0x34) * 7 + -1 + iVar2;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x188) = 6;
              *(undefined4 *)(param_1 + 0x18c) = 6;
              *(int *)(param_1 + 0x74) = (*(int *)(param_1 + 0x30) * 6 + -1 + iVar2) / iVar2;
              iVar3 = iVar2 + -1 + *(int *)(param_1 + 0x34) * 6;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x188) = 5;
            *(undefined4 *)(param_1 + 0x18c) = 5;
            *(int *)(param_1 + 0x74) =
                 (iVar2 + *(int *)(param_1 + 0x30) * 4 + *(int *)(param_1 + 0x30) + -1) / iVar2;
            iVar3 = *(int *)(param_1 + 0x34) * 4 + -1 + iVar2 + *(int *)(param_1 + 0x34);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x188) = 4;
          *(undefined4 *)(param_1 + 0x18c) = 4;
          *(int *)(param_1 + 0x74) = (*(int *)(param_1 + 0x30) * 4 + -1 + iVar2) / iVar2;
          iVar3 = *(int *)(param_1 + 0x34) * 4 + -1 + iVar2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x188) = 3;
        *(undefined4 *)(param_1 + 0x18c) = 3;
        *(int *)(param_1 + 0x74) =
             (iVar2 + *(int *)(param_1 + 0x30) * 2 + *(int *)(param_1 + 0x30) + -1) / iVar2;
        iVar3 = *(int *)(param_1 + 0x34) * 2 + -1 + iVar2 + *(int *)(param_1 + 0x34);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x188) = 2;
      *(undefined4 *)(param_1 + 0x18c) = 2;
      *(int *)(param_1 + 0x74) = (*(int *)(param_1 + 0x30) * 2 + -1 + iVar2) / iVar2;
      iVar3 = *(int *)(param_1 + 0x34) * 2 + -1 + iVar2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x188) = 1;
    *(undefined4 *)(param_1 + 0x18c) = 1;
    *(int *)(param_1 + 0x74) = (*(int *)(param_1 + 0x30) + -1 + iVar2) / iVar2;
    iVar3 = *(int *)(param_1 + 0x34) + -1 + iVar2;
  }
  iVar6 = 0;
  *(int *)(param_1 + 0x78) = iVar3 / iVar2;
  if (0 < *(int *)(param_1 + 0x38)) {
    puVar4 = (undefined4 *)(*(longlong *)(param_1 + 0x120) + 0x28);
    do {
      iVar6 = iVar6 + 1;
      puVar4[-1] = *(undefined4 *)(param_1 + 0x188);
      *puVar4 = *(undefined4 *)(param_1 + 0x18c);
      puVar4 = puVar4 + 0x18;
    } while (iVar6 < *(int *)(param_1 + 0x38));
  }
  return;
}



/* 140071d10  FUN_140071d10  size=1124 */

/* [analysis] engine; 1124 bytes, 240 instrs, 38 branches; callers: 1, callees: 0 */

void FUN_140071d10(longlong *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if ((0xffdc < *(int *)((longlong)param_1 + 0x34)) || (0xffdc < (int)param_1[6])) {
    *(undefined4 *)(*param_1 + 0x28) = 0x2a;
    *(undefined4 *)(*param_1 + 0x2c) = 0xffdc;
    (**(code **)*param_1)();
  }
  if (((int)param_1[0x23] < 8) || (0xc < (int)param_1[0x23])) {
    *(undefined4 *)(*param_1 + 0x28) = 0x10;
    *(int *)(*param_1 + 0x2c) = (int)param_1[0x23];
    (**(code **)*param_1)(param_1);
  }
  if (10 < (int)param_1[7]) {
    *(undefined4 *)(*param_1 + 0x28) = 0x1b;
    *(int *)(*param_1 + 0x2c) = (int)param_1[7];
    *(undefined4 *)(*param_1 + 0x30) = 10;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(undefined4 *)((longlong)param_1 + 0x184) = 1;
  if (0 < (int)param_1[7]) {
    iVar5 = 1;
    piVar4 = (int *)(param_1[0x24] + 0xc);
    do {
      if (((3 < piVar4[-1] - 1U) || (*piVar4 < 1)) || (4 < *piVar4)) {
        *(undefined4 *)(*param_1 + 0x28) = 0x13;
        (**(code **)*param_1)(param_1);
        iVar5 = *(int *)((longlong)param_1 + 0x184);
      }
      iVar1 = (int)param_1[0x30];
      if ((int)param_1[0x30] <= piVar4[-1]) {
        iVar1 = piVar4[-1];
      }
      *(int *)(param_1 + 0x30) = iVar1;
      if (iVar5 <= *piVar4) {
        iVar5 = *piVar4;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x18;
      *(int *)((longlong)param_1 + 0x184) = iVar5;
    } while (iVar3 < (int)param_1[7]);
  }
  if (((char)param_1[0x25] != '\0') ||
     ((*(char *)((longlong)param_1 + 0x129) != '\0' && ((int)param_1[0x34] != 0)))) {
switchD_140071e98_caseD_3f:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 8;
    goto LAB_14007202c;
  }
  iVar3 = (int)param_1[0x40];
  if (0xff < iVar3) {
switchD_140071e98_caseD_1:
    *(undefined4 *)(*param_1 + 0x28) = 0x11;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x1fc);
    *(int *)(*param_1 + 0x30) = (int)param_1[0x40];
    *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)((longlong)param_1 + 0x204);
    *(int *)(*param_1 + 0x38) = (int)param_1[0x41];
    (**(code **)*param_1)(param_1);
    goto LAB_140072044;
  }
  if (iVar3 == 0xff) {
    *(undefined4 *)((longlong)param_1 + 0x20c) = 0x10;
    goto LAB_14007202c;
  }
  switch(iVar3) {
  case 0:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 1;
    *(undefined4 *)(param_1 + 0x43) = 0;
    goto LAB_140072036;
  default:
    goto switchD_140071e98_caseD_1;
  case 3:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 2;
    puVar2 = (undefined4 *)&DAT_14067cae0;
    *(undefined4 *)(param_1 + 0x43) = 3;
    goto LAB_14007203d;
  case 8:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 3;
    puVar2 = (undefined4 *)&DAT_14067c750;
    *(undefined4 *)(param_1 + 0x43) = 8;
    goto LAB_14007203d;
  case 0xf:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 4;
    puVar2 = (undefined4 *)&DAT_14067c620;
    *(undefined4 *)(param_1 + 0x43) = 0xf;
    goto LAB_14007203d;
  case 0x18:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 5;
    puVar2 = (undefined4 *)&DAT_14067c6a0;
    *(undefined4 *)(param_1 + 0x43) = 0x18;
    goto LAB_14007203d;
  case 0x23:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 6;
    puVar2 = (undefined4 *)&DAT_14067c7c0;
    *(undefined4 *)(param_1 + 0x43) = 0x23;
    goto LAB_14007203d;
  case 0x30:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 7;
    puVar2 = &DAT_14067c9d0;
    *(undefined4 *)(param_1 + 0x43) = 0x30;
    goto LAB_14007203d;
  case 0x3f:
    goto switchD_140071e98_caseD_3f;
  case 0x50:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 9;
    break;
  case 99:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 10;
    break;
  case 0x78:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 0xb;
    break;
  case 0x8f:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 0xc;
    break;
  case 0xa8:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 0xd;
    break;
  case 0xc3:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 0xe;
    break;
  case 0xe0:
    *(undefined4 *)((longlong)param_1 + 0x20c) = 0xf;
  }
LAB_14007202c:
  *(undefined4 *)(param_1 + 0x43) = 0x3f;
LAB_140072036:
  puVar2 = (undefined4 *)&DAT_14067c890;
LAB_14007203d:
  param_1[0x42] = (longlong)puVar2;
LAB_140072044:
  iVar5 = 0;
  iVar3 = (int)param_1[7];
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)((longlong)param_1 + 0x20c);
  *(undefined4 *)((longlong)param_1 + 0x18c) = *(undefined4 *)((longlong)param_1 + 0x20c);
  if (0 < iVar3) {
    puVar2 = (undefined4 *)(param_1[0x24] + 0x28);
    do {
      iVar5 = iVar5 + 1;
      puVar2[-1] = *(undefined4 *)((longlong)param_1 + 0x20c);
      *puVar2 = *(undefined4 *)((longlong)param_1 + 0x20c);
      iVar3 = (int)param_1[0x30] * *(int *)((longlong)param_1 + 0x20c);
      puVar2[-3] = (puVar2[-8] * (int)param_1[6] + -1 + iVar3) / iVar3;
      iVar3 = *(int *)((longlong)param_1 + 0x184) * *(int *)((longlong)param_1 + 0x20c);
      puVar2[-2] = (puVar2[-7] * *(int *)((longlong)param_1 + 0x34) + -1 + iVar3) / iVar3;
      puVar2[1] = ((int)param_1[0x30] + -1 + puVar2[-8] * (int)param_1[6]) / (int)param_1[0x30];
      iVar3 = *(int *)((longlong)param_1 + 0x34);
      iVar1 = *(int *)((longlong)param_1 + 0x184);
      *(undefined1 *)(puVar2 + 3) = 1;
      *(undefined8 *)(puVar2 + 10) = 0;
      puVar2[2] = (iVar1 + -1 + puVar2[-7] * iVar3) / iVar1;
      iVar3 = (int)param_1[7];
      puVar2 = puVar2 + 0x18;
    } while (iVar5 < iVar3);
  }
  iVar5 = *(int *)((longlong)param_1 + 0x184) * *(int *)((longlong)param_1 + 0x20c);
  *(int *)(param_1 + 0x32) = (*(int *)((longlong)param_1 + 0x34) + -1 + iVar5) / iVar5;
  if (((int)param_1[0x34] < iVar3) || (*(char *)((longlong)param_1 + 0x129) != '\0')) {
    *(undefined1 *)(param_1[0x48] + 0x20) = 1;
  }
  else {
    *(undefined1 *)(param_1[0x48] + 0x20) = 0;
  }
  return;
}



/* 1400722a0  FUN_1400722a0  size=481 */

/* [analysis] engine; 481 bytes, 120 instrs, 7 branches; callers: 1, callees: 0 */

ulonglong FUN_1400722a0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  
  if ((int)param_1[0x34] == 1) {
    lVar2 = param_1[0x35];
    *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(lVar2 + 0x1c);
    *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)(lVar2 + 0x20);
    *(undefined4 *)(lVar2 + 0x44) = *(undefined4 *)(lVar2 + 0x24);
    uVar7 = *(uint *)(lVar2 + 0x20);
    uVar1 = *(uint *)(lVar2 + 0xc);
    uVar6 = uVar7 % uVar1;
    *(undefined4 *)(lVar2 + 0x38) = 1;
    *(undefined4 *)(lVar2 + 0x3c) = 1;
    *(undefined4 *)(lVar2 + 0x40) = 1;
    if (uVar6 == 0) {
      uVar6 = *(uint *)(lVar2 + 0xc);
    }
    *(uint *)(lVar2 + 0x4c) = uVar6;
    *(undefined4 *)(lVar2 + 0x48) = 1;
    param_1[0x3a] = 1;
    return (ulonglong)uVar7 / (ulonglong)uVar1;
  }
  if (3 < (int)param_1[0x34] - 1U) {
    *(undefined4 *)(*param_1 + 0x28) = 0x1b;
    *(int *)(*param_1 + 0x2c) = (int)param_1[0x34];
    *(undefined4 *)(*param_1 + 0x30) = 4;
    (**(code **)*param_1)(param_1);
  }
  iVar8 = 0;
  iVar5 = *(int *)((longlong)param_1 + 0x20c) * (int)param_1[0x30];
  iVar9 = *(int *)((longlong)param_1 + 0x20c) * *(int *)((longlong)param_1 + 0x184);
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(int *)(param_1 + 0x39) = ((int)param_1[6] + -1 + iVar5) / iVar5;
  uVar3 = (longlong)(*(int *)((longlong)param_1 + 0x34) + -1 + iVar9) / (longlong)iVar9;
  uVar4 = uVar3 & 0xffffffff;
  *(int *)((longlong)param_1 + 0x1cc) = (int)uVar3;
  if (0 < (int)param_1[0x34]) {
    plVar10 = param_1 + 0x35;
    do {
      lVar2 = *plVar10;
      uVar7 = *(uint *)(lVar2 + 8);
      uVar1 = *(uint *)(lVar2 + 0xc);
      iVar5 = uVar1 * uVar7;
      *(uint *)(lVar2 + 0x38) = uVar7;
      *(uint *)(lVar2 + 0x3c) = uVar1;
      *(uint *)(lVar2 + 0x44) = uVar7 * *(int *)(lVar2 + 0x24);
      uVar6 = *(uint *)(lVar2 + 0x1c) % uVar7;
      *(int *)(lVar2 + 0x40) = iVar5;
      if (uVar6 == 0) {
        uVar6 = uVar7;
      }
      *(uint *)(lVar2 + 0x48) = uVar6;
      uVar4 = (ulonglong)*(uint *)(lVar2 + 0x20) / (ulonglong)uVar1;
      uVar7 = *(uint *)(lVar2 + 0x20) % uVar1;
      if (uVar7 == 0) {
        uVar7 = uVar1;
      }
      *(uint *)(lVar2 + 0x4c) = uVar7;
      if (10 < (int)param_1[0x3a] + iVar5) {
        *(undefined4 *)(*param_1 + 0x28) = 0xe;
        uVar4 = (**(code **)*param_1)(param_1);
      }
      for (; 0 < iVar5; iVar5 = iVar5 + -1) {
        uVar4 = (ulonglong)(int)param_1[0x3a];
        *(int *)((longlong)param_1 + uVar4 * 4 + 0x1d4) = iVar8;
        *(int *)(param_1 + 0x3a) = (int)param_1[0x3a] + 1;
      }
      iVar8 = iVar8 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar8 < (int)param_1[0x34]);
  }
  return uVar4;
}



/* 140072490  FUN_140072490  size=338 */

/* [analysis] engine; 338 bytes, 80 instrs, 5 branches; callers: 1, callees: 1 */

void FUN_140072490(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong *plVar10;
  
  FUN_1400722a0();
  iVar9 = 0;
  if (0 < (int)param_1[0x34]) {
    plVar10 = param_1 + 0x35;
    do {
      lVar2 = *plVar10;
      if (*(longlong *)(lVar2 + 0x50) == 0) {
        uVar1 = *(uint *)(lVar2 + 0x10);
        if ((3 < uVar1) || (param_1[(longlong)(int)uVar1 + 0x17] == 0)) {
          *(undefined4 *)(*param_1 + 0x28) = 0x36;
          *(uint *)(*param_1 + 0x2c) = uVar1;
          (**(code **)*param_1)(param_1);
        }
        puVar8 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x82);
        puVar3 = (undefined8 *)param_1[(longlong)(int)uVar1 + 0x17];
        uVar7 = puVar3[1];
        *puVar8 = *puVar3;
        puVar8[1] = uVar7;
        uVar7 = puVar3[3];
        puVar8[2] = puVar3[2];
        puVar8[3] = uVar7;
        uVar7 = puVar3[5];
        puVar8[4] = puVar3[4];
        puVar8[5] = uVar7;
        uVar7 = puVar3[7];
        puVar8[6] = puVar3[6];
        puVar8[7] = uVar7;
        uVar7 = puVar3[9];
        puVar8[8] = puVar3[8];
        puVar8[9] = uVar7;
        uVar7 = puVar3[0xb];
        puVar8[10] = puVar3[10];
        puVar8[0xb] = uVar7;
        uVar4 = *(undefined4 *)((longlong)puVar3 + 100);
        uVar5 = *(undefined4 *)(puVar3 + 0xd);
        uVar6 = *(undefined4 *)((longlong)puVar3 + 0x6c);
        *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(puVar3 + 0xc);
        *(undefined4 *)((longlong)puVar8 + 100) = uVar4;
        *(undefined4 *)(puVar8 + 0xd) = uVar5;
        *(undefined4 *)((longlong)puVar8 + 0x6c) = uVar6;
        uVar7 = puVar3[0xf];
        puVar8[0xe] = puVar3[0xe];
        puVar8[0xf] = uVar7;
        *(undefined2 *)(puVar8 + 0x10) = *(undefined2 *)(puVar3 + 0x10);
        *(undefined8 **)(lVar2 + 0x50) = puVar8;
      }
      iVar9 = iVar9 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar9 < (int)param_1[0x34]);
  }
  (**(code **)param_1[0x4a])(param_1);
  (**(code **)param_1[0x46])(param_1);
  *(undefined8 *)param_1[0x48] = *(undefined8 *)(param_1[0x46] + 8);
  return;
}



/* 1400725f0  FUN_1400725f0  size=45 */

/* [analysis] engine; 45 bytes, 12 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_1400725f0(longlong param_1)

{
  (**(code **)(*(longlong *)(param_1 + 0x250) + 0x10))();
  **(undefined8 **)(param_1 + 0x240) = FUN_140072620;
  return;
}



/* 140072620  FUN_140072620  size=299 */

/* [analysis] engine; 299 bytes, 82 instrs, 15 branches; callers: 4, callees: 2 */

undefined8 FUN_140072620(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  
  lVar1 = param_1[0x48];
  if (*(char *)(lVar1 + 0x21) == '\0') {
    while( true ) {
      uVar3 = (**(code **)(param_1[0x49] + 8))(param_1);
      iVar2 = (int)uVar3;
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 != 1) break;
      if (*(int *)(lVar1 + 0x28) == 0) {
        if (*(char *)(lVar1 + 0x20) == '\0') {
          *(undefined4 *)(*param_1 + 0x28) = 0x24;
          (**(code **)*param_1)(param_1);
        }
        if ((int)param_1[0x34] != 0) {
          FUN_140072490(param_1);
          return 1;
        }
      }
      else {
        if (*(int *)(lVar1 + 0x28) == 1) {
          FUN_140071d10(param_1);
        }
        if ((int)param_1[0x34] != 0) {
          *(undefined4 *)(lVar1 + 0x28) = 0;
          return 1;
        }
        *(undefined4 *)(lVar1 + 0x28) = 2;
      }
    }
    if (iVar2 != 2) {
      return uVar3;
    }
    *(undefined1 *)(lVar1 + 0x21) = 1;
    if (*(int *)(lVar1 + 0x28) == 0) {
      if (*(int *)((longlong)param_1 + 0x9c) < *(int *)((longlong)param_1 + 0xa4)) {
        *(int *)((longlong)param_1 + 0xa4) = *(int *)((longlong)param_1 + 0x9c);
      }
    }
    else if (*(char *)(param_1[0x49] + 0x19) != '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x3e;
      (**(code **)*param_1)(param_1);
    }
  }
  return 2;
}



/* 140072750  FUN_140072750  size=83 */

/* [analysis] engine; 83 bytes, 20 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140072750(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[0x48];
  *puVar1 = FUN_140072620;
  *(undefined2 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 5) = 1;
  (**(code **)(*param_1 + 0x20))(param_1);
  (**(code **)param_1[0x49])(param_1);
  param_1[0x16] = 0;
  return;
}



/* 1400727b0  FUN_1400727b0  size=166 */

/* [analysis] engine; 166 bytes, 46 instrs, 19 branches; callers: 1, callees: 0 */

ulonglong FUN_1400727b0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong in_RAX;
  
  if (*(char *)(param_1 + 0x170) == '\0') {
    uVar1 = *(uint *)(param_1 + 0x3c);
    in_RAX = (ulonglong)uVar1;
    if (((((((uVar1 == 3) || (uVar1 == 7)) && (*(int *)(param_1 + 0x38) == 3)) &&
          ((*(int *)(param_1 + 0x40) == 2 && (*(int *)(param_1 + 0x7c) == 3)))) &&
         ((*(int *)(param_1 + 0x16c) == 0 &&
          ((in_RAX = *(ulonglong *)(param_1 + 0x120), *(int *)(in_RAX + 8) == 2 &&
           (*(int *)(in_RAX + 0x68) == 1)))))) && (*(int *)(in_RAX + 200) == 1)) &&
       (((((*(int *)(in_RAX + 0xc) < 3 && (*(int *)(in_RAX + 0x6c) == 1)) &&
          (*(int *)(in_RAX + 0xcc) == 1)) &&
         (((iVar2 = *(int *)(param_1 + 0x188), *(int *)(in_RAX + 0x24) == iVar2 &&
           (*(int *)(in_RAX + 0x84) == iVar2)) &&
          ((*(int *)(in_RAX + 0xe4) == iVar2 &&
           ((iVar2 = *(int *)(param_1 + 0x18c), *(int *)(in_RAX + 0x28) == iVar2 &&
            (*(int *)(in_RAX + 0x88) == iVar2)))))))) && (*(int *)(in_RAX + 0xe8) == iVar2)))) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 140072860  FUN_140072860  size=742 */

/* [analysis] engine; 742 bytes, 205 instrs, 37 branches; callers: 1, callees: 1 */

void FUN_140072860(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)((longlong)param_1 + 0x24) != 0xca) {
    *(undefined4 *)(*param_1 + 0x28) = 0x15;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
    (**(code **)*param_1)(param_1);
  }
  FUN_140071880(param_1);
  iVar3 = (int)param_1[7];
  iVar7 = 0;
  iVar6 = 0;
  if (0 < iVar3) {
    piVar5 = (int *)(param_1[0x24] + 0x24);
    do {
      iVar3 = (int)param_1[0x31];
      iVar2 = 1;
      iVar4 = 4;
      if ((char)param_1[0xc] != '\0') {
        iVar4 = 8;
      }
      if (iVar3 <= iVar4) {
        do {
          if ((int)param_1[0x30] % (piVar5[-7] * iVar2 * 2) != 0) break;
          iVar2 = iVar2 * 2;
        } while (iVar3 * iVar2 <= iVar4);
      }
      iVar4 = 1;
      *piVar5 = iVar3 * iVar2;
      iVar3 = *(int *)((longlong)param_1 + 0x18c);
      iVar2 = 4;
      if ((char)param_1[0xc] != '\0') {
        iVar2 = 8;
      }
      if (iVar3 <= iVar2) {
        do {
          if (*(int *)((longlong)param_1 + 0x184) % (piVar5[-6] * iVar4 * 2) != 0) break;
          iVar4 = iVar4 * 2;
        } while (iVar3 * iVar4 <= iVar2);
      }
      iVar3 = iVar3 * iVar4;
      piVar5[1] = iVar3;
      if (iVar3 * 2 < *piVar5) {
        *piVar5 = iVar3 * 2;
      }
      else {
        iVar2 = *piVar5 * 2;
        if (iVar2 < iVar3) {
          piVar5[1] = iVar2;
        }
      }
      iVar3 = (int)param_1[7];
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 0x18;
    } while (iVar6 < iVar3);
    if (0 < iVar3) {
      piVar5 = (int *)(param_1[0x24] + 8);
      do {
        iVar7 = iVar7 + 1;
        iVar3 = (int)param_1[0x30] * *(int *)((longlong)param_1 + 0x20c);
        piVar5[9] = (piVar5[7] * *piVar5 * (int)param_1[6] + -1 + iVar3) / iVar3;
        iVar3 = *(int *)((longlong)param_1 + 0x20c) * *(int *)((longlong)param_1 + 0x184);
        piVar5[10] = (piVar5[8] * piVar5[1] * *(int *)((longlong)param_1 + 0x34) + -1 + iVar3) /
                     iVar3;
        iVar3 = (int)param_1[7];
        piVar5 = piVar5 + 0x18;
      } while (iVar7 < iVar3);
    }
  }
  iVar6 = 4;
  switch((int)param_1[8]) {
  case 1:
    iVar6 = 1;
    break;
  case 2:
  case 3:
  case 6:
  case 7:
    iVar6 = 3;
    break;
  case 4:
  case 5:
    break;
  default:
    iVar6 = iVar3;
  }
  *(int *)((longlong)param_1 + 0x7c) = iVar6;
  iVar3 = iVar6;
  if (*(char *)((longlong)param_1 + 0x62) != '\0') {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0x10) = iVar3;
  if (((((char)param_1[0x2e] == '\0') &&
       ((((*(int *)((longlong)param_1 + 0x3c) == 3 || (*(int *)((longlong)param_1 + 0x3c) == 7)) &&
         ((int)param_1[7] == 3)) && (((int)param_1[8] == 2 && (iVar6 == 3)))))) &&
      (((*(int *)((longlong)param_1 + 0x16c) == 0 &&
        (((lVar1 = param_1[0x24], *(int *)(lVar1 + 8) == 2 && (*(int *)(lVar1 + 0x68) == 1)) &&
         ((*(int *)(lVar1 + 200) == 1 &&
          (((*(int *)(lVar1 + 0xc) < 3 && (*(int *)(lVar1 + 0x6c) == 1)) &&
           (*(int *)(lVar1 + 0xcc) == 1)))))))) &&
       (((iVar3 = (int)param_1[0x31], *(int *)(lVar1 + 0x24) == iVar3 &&
         (*(int *)(lVar1 + 0x84) == iVar3)) && (*(int *)(lVar1 + 0xe4) == iVar3)))))) &&
     (((iVar3 = *(int *)((longlong)param_1 + 0x18c), *(int *)(lVar1 + 0x28) == iVar3 &&
       (*(int *)(lVar1 + 0x88) == iVar3)) && (*(int *)(lVar1 + 0xe8) == iVar3)))) {
    *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x184);
    return;
  }
  *(undefined4 *)((longlong)param_1 + 0x84) = 1;
  return;
}



/* 140072b70  FUN_140072b70  size=2094 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2094 bytes, 496 instrs, 50 branches; callers: 1, callees: 12 */

void FUN_140072b70(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  char cVar9;
  char cVar8;
  char cVar7;
  char cVar6;
  char cVar13;
  char cVar12;
  char cVar11;
  char cVar10;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 uVar16;
  int iVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  int iVar21;
  longlong lVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  undefined8 *puVar26;
  short sVar27;
  short sVar28;
  uint uVar29;
  undefined4 uVar30;
  undefined6 uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  short sVar35;
  uint uVar36;
  undefined4 uVar37;
  uint uVar38;
  undefined6 uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  
  lVar2 = param_1[0x44];
  if ((int)param_1[0x23] != 8) {
    *(undefined4 *)(*param_1 + 0x28) = 0x10;
    *(int *)(*param_1 + 0x2c) = (int)param_1[0x23];
    (**(code **)*param_1)();
  }
  FUN_140072860(param_1);
  lVar18 = (**(code **)param_1[1])(param_1,1,0x500);
  FUN_1405f43a0(lVar18,0,0x200);
  auVar15 = _DAT_1406d6680;
  auVar14 = _DAT_1406cc3a0;
  param_1[0x33] = lVar18 + 0x200;
  puVar24 = (undefined4 *)(lVar18 + 0x208);
  iVar25 = 8;
  do {
    iVar17 = iVar25 + -8;
    iVar21 = iVar25 + -4;
    iVar46 = auVar14._0_4_;
    iVar47 = auVar14._4_4_;
    iVar48 = auVar14._8_4_;
    iVar49 = auVar14._12_4_;
    iVar1 = iVar25 + 4;
    uVar38 = auVar15._0_4_;
    uVar29 = iVar17 + iVar46 & uVar38;
    uVar41 = auVar15._4_4_;
    uVar32 = iVar17 + iVar47 & uVar41;
    uVar43 = auVar15._8_4_;
    uVar33 = iVar17 + iVar48 & uVar43;
    uVar45 = auVar15._12_4_;
    uVar34 = iVar17 + iVar49 & uVar45;
    uVar36 = iVar21 + iVar46 & uVar38;
    uVar40 = iVar21 + iVar47 & uVar41;
    uVar42 = iVar21 + iVar48 & uVar43;
    uVar44 = iVar21 + iVar49 & uVar45;
    sVar3 = (short)uVar29;
    cVar6 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar29 - (0xff < sVar3);
    sVar3 = (short)(uVar29 >> 0x10);
    sVar27 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar29 >> 0x10) - (0xff < sVar3),cVar6)
    ;
    sVar3 = (short)uVar32;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar32 - (0xff < sVar3);
    sVar3 = (short)(uVar32 >> 0x10);
    uVar30 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar32 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar7,sVar27));
    sVar3 = (short)uVar33;
    cVar8 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar33 - (0xff < sVar3);
    sVar3 = (short)(uVar33 >> 0x10);
    uVar31 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar33 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar8,uVar30));
    sVar3 = (short)uVar34;
    cVar9 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar34 - (0xff < sVar3);
    sVar5 = (short)(uVar34 >> 0x10);
    sVar3 = (short)uVar36;
    cVar10 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar36 - (0xff < sVar3);
    sVar3 = (short)(uVar36 >> 0x10);
    sVar35 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar36 >> 0x10) - (0xff < sVar3),cVar10
                     );
    sVar3 = (short)uVar40;
    cVar11 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar40 - (0xff < sVar3);
    sVar3 = (short)(uVar40 >> 0x10);
    uVar37 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar40 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar11,sVar35));
    sVar3 = (short)uVar42;
    cVar12 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar42 - (0xff < sVar3);
    sVar3 = (short)(uVar42 >> 0x10);
    uVar39 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar42 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar12,uVar37));
    sVar3 = (short)uVar44;
    cVar13 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar44 - (0xff < sVar3);
    sVar28 = (short)(uVar44 >> 0x10);
    sVar3 = (short)((uint)uVar30 >> 0x10);
    sVar4 = (short)((uint6)uVar31 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar5) * (sVar5 < 0x100) * (char)(uVar34 >> 0x10) - (0xff < sVar5)
                             ,CONCAT16(cVar9,uVar31)) >> 0x30);
    puVar24[-2] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar9 - (0xff < sVar5),
                           CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                                    CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                             (0 < sVar27) * (sVar27 < 0x100) * cVar6 -
                                             (0xff < sVar27))));
    sVar3 = (short)((uint)uVar37 >> 0x10);
    sVar4 = (short)((uint6)uVar39 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar28) * (sVar28 < 0x100) * (char)(uVar44 >> 0x10) -
                             (0xff < sVar28),CONCAT16(cVar13,uVar39)) >> 0x30);
    puVar24[-1] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar13 - (0xff < sVar5),
                           CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar12 - (0xff < sVar4),
                                    CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar11 - (0xff < sVar3)
                                             ,(0 < sVar35) * (sVar35 < 0x100) * cVar10 -
                                              (0xff < sVar35))));
    uVar29 = iVar25 + iVar46 & uVar38;
    uVar32 = iVar25 + iVar47 & uVar41;
    uVar33 = iVar25 + iVar48 & uVar43;
    uVar34 = iVar25 + iVar49 & uVar45;
    sVar3 = (short)uVar29;
    cVar6 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar29 - (0xff < sVar3);
    sVar3 = (short)(uVar29 >> 0x10);
    sVar28 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar29 >> 0x10) - (0xff < sVar3),cVar6)
    ;
    sVar3 = (short)uVar32;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar32 - (0xff < sVar3);
    sVar3 = (short)(uVar32 >> 0x10);
    uVar30 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar32 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar7,sVar28));
    sVar3 = (short)uVar33;
    cVar8 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar33 - (0xff < sVar3);
    sVar3 = (short)(uVar33 >> 0x10);
    uVar31 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar33 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar8,uVar30));
    sVar3 = (short)uVar34;
    cVar9 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar34 - (0xff < sVar3);
    sVar5 = (short)(uVar34 >> 0x10);
    uVar38 = iVar1 + iVar46 & uVar38;
    uVar41 = iVar1 + iVar47 & uVar41;
    uVar43 = iVar1 + iVar48 & uVar43;
    uVar45 = iVar1 + iVar49 & uVar45;
    sVar3 = (short)((uint)uVar30 >> 0x10);
    sVar4 = (short)((uint6)uVar31 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar5) * (sVar5 < 0x100) * (char)(uVar34 >> 0x10) - (0xff < sVar5)
                             ,CONCAT16(cVar9,uVar31)) >> 0x30);
    *puVar24 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar9 - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                          (0 < sVar28) * (sVar28 < 0x100) * cVar6 - (0xff < sVar28))
                                ));
    iVar21 = iVar25 + 8;
    sVar3 = (short)uVar38;
    cVar6 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar38 - (0xff < sVar3);
    sVar3 = (short)(uVar38 >> 0x10);
    sVar28 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar38 >> 0x10) - (0xff < sVar3),cVar6)
    ;
    sVar3 = (short)uVar41;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar41 - (0xff < sVar3);
    sVar3 = (short)(uVar41 >> 0x10);
    uVar30 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar41 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar7,sVar28));
    sVar3 = (short)uVar43;
    cVar8 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar43 - (0xff < sVar3);
    sVar3 = (short)(uVar43 >> 0x10);
    uVar31 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar43 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar8,uVar30));
    sVar3 = (short)uVar45;
    cVar9 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar45 - (0xff < sVar3);
    sVar5 = (short)(uVar45 >> 0x10);
    sVar3 = (short)((uint)uVar30 >> 0x10);
    sVar4 = (short)((uint6)uVar31 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar5) * (sVar5 < 0x100) * (char)(uVar45 >> 0x10) - (0xff < sVar5)
                             ,CONCAT16(cVar9,uVar31)) >> 0x30);
    puVar24[1] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar9 - (0xff < sVar5),
                          CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                                   CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                            (0 < sVar28) * (sVar28 < 0x100) * cVar6 -
                                            (0xff < sVar28))));
    puVar24 = puVar24 + 4;
    iVar25 = iVar25 + 0x10;
  } while (iVar21 < 0x100);
  lVar22 = 4;
  puVar19 = (undefined8 *)(lVar18 + 0x300);
  do {
    *puVar19 = 0xffffffffffffffff;
    puVar19[1] = 0xffffffffffffffff;
    puVar19[2] = 0xffffffffffffffff;
    puVar19[3] = 0xffffffffffffffff;
    puVar19[4] = 0xffffffffffffffff;
    puVar19[5] = 0xffffffffffffffff;
    puVar19[6] = 0xffffffffffffffff;
    puVar19[7] = 0xffffffffffffffff;
    puVar19[8] = 0xffffffffffffffff;
    puVar19[9] = 0xffffffffffffffff;
    puVar19[10] = 0xffffffffffffffff;
    puVar19[0xb] = 0xffffffffffffffff;
    puVar19[0xc] = 0xffffffffffffffff;
    puVar19[0xd] = 0xffffffffffffffff;
    puVar19[0xe] = 0xffffffffffffffff;
    puVar19[0xf] = 0xffffffffffffffff;
    lVar22 = lVar22 + -1;
    puVar19 = puVar19 + 0x10;
  } while (lVar22 != 0);
  if ((((int)param_1[0xf] == 0) || (*(int *)((longlong)param_1 + 0x74) == 0)) ||
     (*(int *)((longlong)param_1 + 0x7c) < 1)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x21;
    (**(code **)*param_1)(param_1);
  }
  *(undefined4 *)(lVar2 + 0x18) = 0;
  uVar16 = FUN_1400727b0(param_1);
  *(undefined1 *)(lVar2 + 0x1c) = uVar16;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  if ((*(char *)((longlong)param_1 + 0x62) == '\0') || ((char)param_1[0xb] == '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x71) = 0;
    *(undefined1 *)((longlong)param_1 + 0x72) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    if (*(char *)((longlong)param_1 + 0x62) == '\0') goto LAB_140072ed5;
  }
  if (*(char *)((longlong)param_1 + 0x59) != '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x30;
    (**(code **)*param_1)();
  }
  if (*(int *)((longlong)param_1 + 0x7c) == 3) {
    if (param_1[0x12] == 0) {
      if ((char)param_1[0xd] == '\0') goto LAB_140072db0;
      *(undefined1 *)((longlong)param_1 + 0x72) = 1;
    }
    else {
      *(undefined1 *)((longlong)param_1 + 0x71) = 1;
    }
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x71) = 0;
    *(undefined1 *)((longlong)param_1 + 0x72) = 0;
    param_1[0x12] = 0;
LAB_140072db0:
    *(undefined1 *)(param_1 + 0xe) = 1;
  }
  if ((char)param_1[0xe] != '\0') {
    puVar19 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x98);
    param_1[0x4e] = (longlong)puVar19;
    *puVar19 = FUN_1400768c0;
    puVar19[2] = _guard_check_icall;
    puVar19[3] = &LAB_140076a20;
    puVar19[0xe] = 0;
    puVar19[10] = 0;
    if (4 < *(int *)((longlong)param_1 + 0x7c)) {
      *(undefined4 *)(*param_1 + 0x28) = 0x39;
      *(undefined4 *)(*param_1 + 0x2c) = 4;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < *(int *)((longlong)param_1 + 0x6c)) {
      *(undefined4 *)(*param_1 + 0x28) = 0x3b;
      *(undefined4 *)(*param_1 + 0x2c) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    FUN_140075ad0(param_1);
    FUN_140075d50(param_1);
    if (*(int *)((longlong)param_1 + 100) == 2) {
      FUN_140076840(param_1);
    }
    *(longlong *)(lVar2 + 0x20) = param_1[0x4e];
  }
  if ((*(char *)((longlong)param_1 + 0x72) != '\0') || (*(char *)((longlong)param_1 + 0x71) != '\0')
     ) {
    FUN_14007b3f0(param_1);
    *(longlong *)(lVar2 + 0x28) = param_1[0x4e];
  }
LAB_140072ed5:
  if (*(char *)((longlong)param_1 + 0x59) == '\0') {
    if (*(char *)(lVar2 + 0x1c) == '\0') {
      FUN_14007e4f0(param_1);
      FUN_140077620(param_1);
    }
    else {
      FUN_140076f70();
    }
    cVar6 = *(char *)((longlong)param_1 + 0x72);
    puVar19 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x30);
    param_1[0x47] = (longlong)puVar19;
    *puVar19 = FUN_14007fb20;
    puVar19[2] = 0;
    puVar19[3] = 0;
    if (*(char *)((longlong)param_1 + 0x62) != '\0') {
      iVar25 = *(int *)((longlong)param_1 + 0x184);
      *(int *)(puVar19 + 4) = iVar25;
      if (cVar6 == '\0') {
        uVar20 = (**(code **)(param_1[1] + 0x10))(param_1,1);
        puVar19[3] = uVar20;
      }
      else {
        iVar21 = (int)param_1[0xf] + -1 + iVar25;
        uVar20 = (**(code **)(param_1[1] + 0x20))
                           (param_1,1,0,
                            *(int *)((longlong)param_1 + 0x7c) * *(int *)((longlong)param_1 + 0x74),
                            iVar21 - iVar21 % iVar25,iVar25);
        puVar19[2] = uVar20;
      }
    }
  }
  puVar19 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x80);
  param_1[0x4b] = (longlong)puVar19;
  iVar25 = 0;
  *puVar19 = FUN_14007f330;
  if (0 < (int)param_1[7]) {
    puVar26 = (undefined8 *)(param_1[0x24] + 0x58);
    puVar19 = puVar19 + 0xb;
    do {
      uVar20 = (**(code **)param_1[1])(param_1,1,0x100);
      *puVar26 = uVar20;
      FUN_1405f43a0(uVar20,0,0x100);
      *(undefined4 *)puVar19 = 0xffffffff;
      puVar19 = (undefined8 *)((longlong)puVar19 + 4);
      iVar25 = iVar25 + 1;
      puVar26 = puVar26 + 0xc;
    } while (iVar25 < (int)param_1[7]);
  }
  if (*(char *)((longlong)param_1 + 0x12a) == '\0') {
    puVar19 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x170);
    param_1[0x4a] = (longlong)puVar19;
    *puVar19 = FUN_140079470;
    puVar19[2] = &LAB_140078020;
    if (*(char *)((longlong)param_1 + 0x129) == '\0') {
      puVar19[0x11] = 0;
      puVar19[0xd] = 0;
      puVar19[0x12] = 0;
      puVar19[0xe] = 0;
      puVar19[0x13] = 0;
      puVar19[0xf] = 0;
      puVar19[0x14] = 0;
      puVar19[0x10] = 0;
    }
    else {
      puVar26 = (undefined8 *)
                (**(code **)param_1[1])(param_1,1,(longlong)((int)param_1[7] << 6) << 2);
      iVar25 = 0;
      param_1[0x16] = (longlong)puVar26;
      if (0 < (int)param_1[7]) {
        do {
          lVar18 = 2;
          puVar23 = puVar26;
          do {
            *puVar23 = 0xffffffffffffffff;
            puVar23[1] = 0xffffffffffffffff;
            puVar23[2] = 0xffffffffffffffff;
            puVar23[3] = 0xffffffffffffffff;
            puVar23[4] = 0xffffffffffffffff;
            puVar23[5] = 0xffffffffffffffff;
            puVar23[6] = 0xffffffffffffffff;
            puVar23[7] = 0xffffffffffffffff;
            puVar23[8] = 0xffffffffffffffff;
            puVar23[9] = 0xffffffffffffffff;
            puVar23[10] = 0xffffffffffffffff;
            puVar23[0xb] = 0xffffffffffffffff;
            puVar23[0xc] = 0xffffffffffffffff;
            puVar23[0xd] = 0xffffffffffffffff;
            puVar23[0xe] = 0xffffffffffffffff;
            puVar23[0xf] = 0xffffffffffffffff;
            lVar18 = lVar18 + -1;
            puVar23 = puVar23 + 0x10;
          } while (lVar18 != 0);
          puVar26 = puVar26 + 0x20;
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)param_1[7]);
      }
      puVar19[8] = 0;
      puVar19[9] = 0;
      puVar19[10] = 0;
      puVar19[0xb] = 0;
    }
  }
  else {
    puVar19 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x150);
    param_1[0x4a] = (longlong)puVar19;
    *puVar19 = FUN_14007c3c0;
    puVar19[2] = _guard_check_icall;
    puVar19[9] = 0;
    puVar19[0x19] = 0;
    puVar19[10] = 0;
    puVar19[0x1a] = 0;
    puVar19[0xb] = 0;
    puVar19[0x1b] = 0;
    puVar19[0xc] = 0;
    puVar19[0x1c] = 0;
    puVar19[0xd] = 0;
    puVar19[0x1d] = 0;
    puVar19[0xe] = 0;
    puVar19[0x1e] = 0;
    puVar19[0xf] = 0;
    puVar19[0x1f] = 0;
    puVar19[0x10] = 0;
    puVar19[0x20] = 0;
    puVar19[0x11] = 0;
    puVar19[0x21] = 0;
    puVar19[0x12] = 0;
    puVar19[0x22] = 0;
    puVar19[0x13] = 0;
    puVar19[0x23] = 0;
    puVar19[0x14] = 0;
    puVar19[0x24] = 0;
    puVar19[0x15] = 0;
    puVar19[0x25] = 0;
    puVar19[0x16] = 0;
    puVar19[0x26] = 0;
    puVar19[0x17] = 0;
    puVar19[0x27] = 0;
    puVar19[0x18] = 0;
    puVar19[0x28] = 0;
    *(undefined1 *)(puVar19 + 0x29) = 0x71;
    if (*(char *)((longlong)param_1 + 0x129) != '\0') {
      puVar19 = (undefined8 *)
                (**(code **)param_1[1])(param_1,1,(longlong)((int)param_1[7] << 6) << 2);
      iVar25 = 0;
      param_1[0x16] = (longlong)puVar19;
      if (0 < (int)param_1[7]) {
        do {
          lVar18 = 2;
          puVar26 = puVar19;
          do {
            *puVar26 = 0xffffffffffffffff;
            puVar26[1] = 0xffffffffffffffff;
            puVar26[2] = 0xffffffffffffffff;
            puVar26[3] = 0xffffffffffffffff;
            puVar26[4] = 0xffffffffffffffff;
            puVar26[5] = 0xffffffffffffffff;
            puVar26[6] = 0xffffffffffffffff;
            puVar26[7] = 0xffffffffffffffff;
            puVar26[8] = 0xffffffffffffffff;
            puVar26[9] = 0xffffffffffffffff;
            puVar26[10] = 0xffffffffffffffff;
            puVar26[0xb] = 0xffffffffffffffff;
            puVar26[0xc] = 0xffffffffffffffff;
            puVar26[0xd] = 0xffffffffffffffff;
            puVar26[0xe] = 0xffffffffffffffff;
            puVar26[0xf] = 0xffffffffffffffff;
            lVar18 = lVar18 + -1;
            puVar26 = puVar26 + 0x10;
          } while (lVar18 != 0);
          puVar19 = puVar19 + 0x20;
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)param_1[7]);
      }
    }
  }
  if ((*(char *)(param_1[0x48] + 0x20) == '\0') && ((char)param_1[0xb] == '\0')) {
    uVar20 = 0;
  }
  else {
    uVar20 = 1;
  }
  FUN_14007d980(param_1,uVar20);
  if (*(char *)((longlong)param_1 + 0x59) == '\0') {
    FUN_14007f160(param_1);
  }
  (**(code **)(param_1[1] + 0x30))(param_1);
  (**(code **)(param_1[0x48] + 0x10))(param_1);
  if (((param_1[2] != 0) && ((char)param_1[0xb] == '\0')) &&
     (*(char *)(param_1[0x48] + 0x20) != '\0')) {
    iVar25 = (int)param_1[7];
    if (*(char *)((longlong)param_1 + 0x129) != '\0') {
      iVar25 = iVar25 * 3 + 2;
    }
    *(undefined4 *)(param_1[2] + 8) = 0;
    *(int *)(param_1[2] + 0xc) = iVar25 * (int)param_1[0x32];
    *(undefined4 *)(param_1[2] + 0x10) = 0;
    *(uint *)(param_1[2] + 0x14) = (*(char *)((longlong)param_1 + 0x72) != '\0') + 2;
    *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
  }
  return;
}



/* 1400733a0  FUN_1400733a0  size=382 */

/* [analysis] engine; 382 bytes, 108 instrs, 15 branches; callers: 0, callees: 0 */

void FUN_1400733a0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[0x44];
  if (*(char *)(lVar1 + 0x10) == '\0') {
    if ((*(char *)((longlong)param_1 + 0x62) != '\0') && (param_1[0x12] == 0)) {
      if (((char)param_1[0xd] == '\0') || (*(char *)((longlong)param_1 + 0x72) == '\0')) {
        if ((char)param_1[0xe] == '\0') {
          *(undefined4 *)(*param_1 + 0x28) = 0x2f;
          (**(code **)*param_1)();
        }
        else {
          param_1[0x4e] = *(longlong *)(lVar1 + 0x20);
        }
      }
      else {
        param_1[0x4e] = *(longlong *)(lVar1 + 0x28);
        *(undefined1 *)(lVar1 + 0x10) = 1;
      }
    }
    (**(code **)param_1[0x4b])(param_1);
    (**(code **)(param_1[0x46] + 0x10))(param_1);
    if (*(char *)((longlong)param_1 + 0x59) != '\0') goto LAB_1400734ce;
    if (*(char *)(lVar1 + 0x1c) == '\0') {
      (**(code **)param_1[0x4d])(param_1);
    }
    (**(code **)param_1[0x4c])(param_1);
    if (*(char *)((longlong)param_1 + 0x62) != '\0') {
      (**(code **)param_1[0x4e])(param_1);
    }
    (**(code **)param_1[0x47])(param_1);
  }
  else {
    *(undefined1 *)(lVar1 + 0x10) = 0;
    (**(code **)param_1[0x4e])(param_1,0);
    (**(code **)param_1[0x47])(param_1,2);
  }
  (**(code **)param_1[0x45])(param_1);
LAB_1400734ce:
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 0x10) = *(undefined4 *)(lVar1 + 0x18);
    *(uint *)(param_1[2] + 0x14) = (*(char *)(lVar1 + 0x10) != '\0') + 1 + *(int *)(lVar1 + 0x18);
    if (((char)param_1[0xb] != '\0') && (*(char *)(param_1[0x48] + 0x21) == '\0')) {
      *(int *)(param_1[2] + 0x14) =
           *(int *)(param_1[2] + 0x14) + (*(char *)((longlong)param_1 + 0x72) != '\0') + 1;
    }
  }
  return;
}



/* 140073520  FUN_140073520  size=41 */

/* [analysis] engine; 41 bytes, 12 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140073520(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x220);
  if (*(char *)(param_1 + 0x62) != '\0') {
    (**(code **)(*(longlong *)(param_1 + 0x270) + 0x10))();
  }
  piVar1 = (int *)(lVar2 + 0x18);
  *piVar1 = *piVar1 + 1;
  return;
}



/* 140073550  FUN_140073550  size=134 */

/* [analysis] engine; 134 bytes, 43 instrs, 4 branches; callers: 13, callees: 0 */

void FUN_140073550(longlong *param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0xff;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = param_2;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  return;
}



/* 1400735e0  FUN_1400735e0  size=141 */

/* [analysis] engine; 141 bytes, 45 instrs, 4 branches; callers: 25, callees: 0 */

void FUN_1400735e0(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  
  plVar2 = (longlong *)param_1[5];
  *(char *)*plVar2 = (char)((ulonglong)param_2 >> 8);
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(char *)*plVar2 = (char)param_2;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  return;
}



/* 140073670  FUN_140073670  size=459 */

/* [analysis] engine; 459 bytes, 127 instrs, 14 branches; callers: 5, callees: 2 */

char FUN_140073670(longlong *param_1,int param_2)

{
  longlong *plVar1;
  undefined2 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  int *piVar7;
  longlong lVar8;
  int iVar9;
  char cVar10;
  
  lVar4 = param_1[(longlong)param_2 + 0xe];
  if (lVar4 == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x36;
    *(int *)(*param_1 + 0x2c) = param_2;
    (**(code **)*param_1)();
  }
  iVar9 = 0;
  cVar10 = '\0';
  if (-1 < (longlong)(int)param_1[0x3b]) {
    piVar7 = (int *)param_1[0x3a];
    lVar8 = (longlong)(int)param_1[0x3b] + 1;
    do {
      iVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      if (0xff < *(ushort *)(lVar4 + (longlong)iVar3 * 2)) {
        cVar10 = '\x01';
      }
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  if (*(char *)(lVar4 + 0x80) == '\0') {
    FUN_140073550(param_1,0xdb);
    iVar3 = (int)param_1[0x3b] * 2 + 5;
    if (cVar10 == '\0') {
      iVar3 = (int)param_1[0x3b] + 4;
    }
    FUN_1400735e0(param_1,iVar3);
    plVar5 = (longlong *)param_1[5];
    *(char *)*plVar5 = cVar10 * '\x10' + (char)param_2;
    *plVar5 = *plVar5 + 1;
    plVar1 = plVar5 + 1;
    *plVar1 = *plVar1 + -1;
    if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    if (-1 < (int)param_1[0x3b]) {
      lVar8 = 0;
      do {
        uVar2 = *(undefined2 *)(lVar4 + (longlong)*(int *)(param_1[0x3a] + lVar8) * 2);
        if (cVar10 != '\0') {
          plVar5 = (longlong *)param_1[5];
          *(char *)*plVar5 = (char)((ushort)uVar2 >> 8);
          *plVar5 = *plVar5 + 1;
          plVar1 = plVar5 + 1;
          *plVar1 = *plVar1 + -1;
          if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
            *(undefined4 *)(*param_1 + 0x28) = 0x19;
            (**(code **)*param_1)(param_1);
          }
        }
        plVar5 = (longlong *)param_1[5];
        *(char *)*plVar5 = (char)uVar2;
        *plVar5 = *plVar5 + 1;
        plVar1 = plVar5 + 1;
        *plVar1 = *plVar1 + -1;
        if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        iVar9 = iVar9 + 1;
        lVar8 = lVar8 + 4;
      } while (iVar9 <= (int)param_1[0x3b]);
    }
    *(undefined1 *)(lVar4 + 0x80) = 1;
  }
  return cVar10;
}



/* 140073840  FUN_140073840  size=462 */

/* [analysis] engine; 462 bytes, 129 instrs, 11 branches; callers: 10, callees: 2 */

void FUN_140073840(longlong *param_1,int param_2,char param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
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
  uint6 uVar19;
  uint6 uVar20;
  uint6 uVar21;
  char cVar22;
  longlong lVar23;
  int iVar24;
  longlong lVar25;
  ushort uVar38;
  undefined1 auVar28 [16];
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  ushort uVar39;
  undefined1 auVar33 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  ushort uVar40;
  undefined1 auVar37 [16];
  int iVar41;
  ushort uVar46;
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar45 [16];
  
  lVar23 = 0xc0;
  iVar24 = param_2 + 0x10;
  if (param_3 == '\0') {
    lVar23 = 0xa0;
    iVar24 = param_2;
  }
  lVar23 = *(longlong *)((longlong)param_1 + (longlong)param_2 * 8 + lVar23);
  if (lVar23 == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x34;
    *(int *)(*param_1 + 0x2c) = iVar24;
    (**(code **)*param_1)(param_1);
  }
  if (*(char *)(lVar23 + 0x111) == '\0') {
    FUN_140073550(param_1,0xc4);
    uVar2 = *(undefined4 *)(lVar23 + 9);
    uVar3 = *(undefined4 *)(lVar23 + 5);
    Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
    auVar7[10] = 0;
    auVar7._0_10_ = Var5;
    auVar28[4] = (char)((uint)uVar3 >> 0x10);
    auVar28._0_4_ = uVar3;
    auVar28._5_11_ = auVar7 << 8;
    auVar6[0xc] = 0;
    auVar6._0_12_ = auVar28._4_12_;
    auVar27._0_2_ = (ushort)uVar3;
    auVar27[2] = (char)((uint)uVar3 >> 8);
    auVar27._3_13_ = auVar6 << 8;
    auVar26._2_14_ = auVar27._2_14_;
    auVar26._0_2_ = auVar27._0_2_ & 0xff;
    uVar38 = (ushort)Var5;
    auVar14._10_2_ = 0;
    auVar14._0_10_ = auVar26._0_10_;
    auVar14._12_2_ = uVar38;
    uVar18 = CONCAT42(auVar14._10_4_,auVar28._4_2_);
    auVar29._0_4_ = auVar26._0_4_;
    auVar29._4_2_ = auVar27._2_2_;
    auVar29._6_10_ = (unkuint10)uVar18 << 0x10;
    Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar2 >> 0x18));
    auVar9[10] = 0;
    auVar9._0_10_ = Var5;
    auVar44[4] = (char)((uint)uVar2 >> 0x10);
    auVar44._0_4_ = uVar2;
    auVar44._5_11_ = auVar9 << 8;
    auVar8[0xc] = 0;
    auVar8._0_12_ = auVar44._4_12_;
    auVar43._0_2_ = (ushort)uVar2;
    auVar43[2] = (char)((uint)uVar2 >> 8);
    auVar43._3_13_ = auVar8 << 8;
    auVar42._2_14_ = auVar43._2_14_;
    auVar42._0_2_ = auVar43._0_2_ & 0xff;
    uVar46 = (ushort)Var5;
    auVar15._10_2_ = 0;
    auVar15._0_10_ = auVar42._0_10_;
    auVar15._12_2_ = uVar46;
    uVar19 = CONCAT42(auVar15._10_4_,auVar44._4_2_);
    auVar45._0_4_ = auVar42._0_4_;
    auVar45._4_2_ = auVar43._2_2_;
    auVar45._6_10_ = (unkuint10)uVar19 << 0x10;
    uVar2 = *(undefined4 *)(lVar23 + 0xd);
    Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar2 >> 0x18));
    auVar11[10] = 0;
    auVar11._0_10_ = Var5;
    auVar32[4] = (char)((uint)uVar2 >> 0x10);
    auVar32._0_4_ = uVar2;
    auVar32._5_11_ = auVar11 << 8;
    auVar10[0xc] = 0;
    auVar10._0_12_ = auVar32._4_12_;
    auVar31._0_2_ = (ushort)uVar2;
    auVar31[2] = (char)((uint)uVar2 >> 8);
    auVar31._3_13_ = auVar10 << 8;
    auVar30._2_14_ = auVar31._2_14_;
    auVar30._0_2_ = auVar31._0_2_ & 0xff;
    uVar39 = (ushort)Var5;
    auVar16._10_2_ = 0;
    auVar16._0_10_ = auVar30._0_10_;
    auVar16._12_2_ = uVar39;
    uVar20 = CONCAT42(auVar16._10_4_,auVar32._4_2_);
    auVar33._0_4_ = auVar30._0_4_;
    auVar33._4_2_ = auVar31._2_2_;
    auVar33._6_10_ = (unkuint10)uVar20 << 0x10;
    uVar2 = *(undefined4 *)(lVar23 + 1);
    Var5 = CONCAT91((unkuint9)0,(char)((uint)uVar2 >> 0x18));
    auVar13[10] = 0;
    auVar13._0_10_ = Var5;
    auVar36[4] = (char)((uint)uVar2 >> 0x10);
    auVar36._0_4_ = uVar2;
    auVar36._5_11_ = auVar13 << 8;
    auVar12[0xc] = 0;
    auVar12._0_12_ = auVar36._4_12_;
    auVar35._0_2_ = (ushort)uVar2;
    auVar35[2] = (char)((uint)uVar2 >> 8);
    auVar35._3_13_ = auVar12 << 8;
    auVar34._2_14_ = auVar35._2_14_;
    auVar34._0_2_ = auVar35._0_2_ & 0xff;
    uVar40 = (ushort)Var5;
    auVar17._10_2_ = 0;
    auVar17._0_10_ = auVar34._0_10_;
    auVar17._12_2_ = uVar40;
    uVar21 = CONCAT42(auVar17._10_4_,auVar36._4_2_);
    auVar37._0_4_ = auVar34._0_4_;
    auVar37._4_2_ = auVar35._2_2_;
    auVar37._6_10_ = (unkuint10)uVar21 << 0x10;
    iVar41 = (auVar45._0_4_ & 0xffff) + (auVar29._0_4_ & 0xffff) + (auVar33._0_4_ & 0xffff) +
             (auVar37._0_4_ & 0xffff) + (int)uVar19 + (int)uVar18 + (int)uVar20 + (int)uVar21 +
             auVar45._4_4_ + auVar29._4_4_ + auVar33._4_4_ + auVar37._4_4_ +
             (uint)uVar46 + (uint)uVar38 + (uint)uVar39 + (uint)uVar40;
    FUN_1400735e0(param_1,iVar41 + 0x13);
    plVar4 = (longlong *)param_1[5];
    *(char *)*plVar4 = (char)iVar24;
    *plVar4 = *plVar4 + 1;
    plVar1 = plVar4 + 1;
    *plVar1 = *plVar1 + -1;
    if ((*plVar1 == 0) && (cVar22 = (*(code *)plVar4[3])(param_1), cVar22 == '\0')) {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    lVar25 = 1;
    do {
      plVar4 = (longlong *)param_1[5];
      *(undefined1 *)*plVar4 = *(undefined1 *)(lVar25 + lVar23);
      *plVar4 = *plVar4 + 1;
      plVar1 = plVar4 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar22 = (*(code *)plVar4[3])(param_1), cVar22 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      lVar25 = lVar25 + 1;
    } while (lVar25 < 0x11);
    if (0 < (longlong)iVar41) {
      lVar25 = 0;
      do {
        plVar4 = (longlong *)param_1[5];
        *(undefined1 *)*plVar4 = *(undefined1 *)(lVar25 + 0x11 + lVar23);
        *plVar4 = *plVar4 + 1;
        plVar1 = plVar4 + 1;
        *plVar1 = *plVar1 + -1;
        if ((*plVar1 == 0) && (cVar22 = (*(code *)plVar4[3])(param_1), cVar22 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        lVar25 = lVar25 + 1;
      } while (lVar25 < iVar41);
    }
    *(undefined1 *)(lVar23 + 0x111) = 1;
  }
  return;
}



/* 140073a10  FUN_140073a10  size=979 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 979 bytes, 269 instrs, 31 branches; callers: 1, callees: 2 */

void FUN_140073a10(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined6 uVar5;
  undefined1 auVar6 [12];
  undefined8 uVar7;
  ulonglong uVar8;
  undefined6 uVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  char cVar17;
  uint uVar18;
  int iVar19;
  longlong *plVar20;
  ulonglong uVar21;
  undefined1 uVar38;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  undefined2 uVar39;
  undefined1 auVar28 [16];
  undefined1 auVar27 [16];
  undefined1 auVar26 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined2 uVar40;
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar37 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  short sVar41;
  short sVar42;
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar48 [16];
  undefined1 auVar47 [16];
  undefined1 auVar46 [16];
  short sVar49;
  undefined1 auVar52 [16];
  undefined1 auVar51 [16];
  undefined1 auVar50 [16];
  short sVar53;
  int iVar54;
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  char acStack_120 [16];
  char acStack_110 [160];
  undefined *puStack_70;
  undefined1 auStack_68 [40];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_68;
  iVar19 = 0;
  uVar18 = 0;
  do {
    uVar21 = (ulonglong)uVar18;
    if (0xf < uVar21) {
                    /* WARNING: Subroutine does not return */
      puStack_70 = &UNK_140073de3;
      FUN_1400ca998();
    }
    uVar18 = uVar18 + 1;
    *(undefined1 *)((longlong)&local_30 + uVar21) = 0;
    auStack_68[uVar21 + 0x28] = 0;
  } while ((int)uVar18 < 0x10);
  if (0 < (int)*(uint *)((longlong)param_1 + 0x164)) {
    plVar20 = param_1 + 0x2d;
    iVar54 = *(int *)((longlong)param_1 + 0x1bc);
    uVar21 = (ulonglong)*(uint *)((longlong)param_1 + 0x164);
    if ((int)param_1[0x38] == 0) {
      do {
        if ((iVar54 == 0) && (*(int *)((longlong)param_1 + 0x1c4) == 0)) {
          auStack_68[(longlong)*(int *)(*plVar20 + 0x14) + 0x28] = 1;
        }
        plVar20 = plVar20 + 1;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    else {
      do {
        lVar1 = *plVar20;
        if ((iVar54 == 0) && (*(int *)((longlong)param_1 + 0x1c4) == 0)) {
          auStack_68[(longlong)*(int *)(lVar1 + 0x14) + 0x28] = 1;
        }
        plVar20 = plVar20 + 1;
        *(undefined1 *)((longlong)&local_30 + (longlong)*(int *)(lVar1 + 0x18)) = 1;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
  }
  uVar38 = (undefined1)((uint)local_28 >> 0x18);
  uVar39 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_28 >> 0x10);
  uVar4 = CONCAT35(CONCAT21(uVar39,uVar38),CONCAT14(uVar38,local_28));
  uVar38 = (undefined1)((uint)local_28 >> 8);
  uVar5 = CONCAT51(CONCAT41((int)((ulonglong)uVar4 >> 0x20),uVar38),uVar38);
  sVar22 = CONCAT11((char)local_28,(char)local_28);
  uVar21 = CONCAT62(uVar5,sVar22);
  auVar28._8_4_ = 0;
  auVar28._0_8_ = uVar21;
  auVar28._12_2_ = uVar39;
  auVar28._14_2_ = uVar39;
  uVar39 = (undefined2)((ulonglong)uVar4 >> 0x20);
  auVar27._12_4_ = auVar28._12_4_;
  auVar27._8_2_ = 0;
  auVar27._0_8_ = uVar21;
  auVar27._10_2_ = uVar39;
  auVar26._10_6_ = auVar27._10_6_;
  auVar26._8_2_ = uVar39;
  auVar26._0_8_ = uVar21;
  uVar39 = (undefined2)uVar5;
  auVar6._4_8_ = auVar26._8_8_;
  auVar6._2_2_ = uVar39;
  auVar6._0_2_ = uVar39;
  uVar38 = (undefined1)((uint)local_38 >> 0x18);
  uVar39 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_38 >> 0x10);
  uVar4 = CONCAT35(CONCAT21(uVar39,uVar38),CONCAT14(uVar38,local_38));
  uVar38 = (undefined1)((uint)local_38 >> 8);
  uVar5 = CONCAT51(CONCAT41((int)((ulonglong)uVar4 >> 0x20),uVar38),uVar38);
  sVar53 = CONCAT11((char)local_38,(char)local_38);
  uVar21 = CONCAT62(uVar5,sVar53);
  uVar38 = (undefined1)((uint)local_3c >> 0x18);
  uVar40 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_3c >> 0x10);
  uVar7 = CONCAT35(CONCAT21(uVar40,uVar38),CONCAT14(uVar38,local_3c));
  uVar38 = (undefined1)((uint)local_3c >> 8);
  uVar9 = CONCAT51(CONCAT41((int)((ulonglong)uVar7 >> 0x20),uVar38),uVar38);
  sVar41 = CONCAT11((char)local_3c,(char)local_3c);
  uVar8 = CONCAT62(uVar9,sVar41);
  auVar57._8_4_ = 0;
  auVar57._0_8_ = uVar21;
  auVar57._12_2_ = uVar39;
  auVar57._14_2_ = uVar39;
  uVar39 = (undefined2)((ulonglong)uVar4 >> 0x20);
  auVar56._12_4_ = auVar57._12_4_;
  auVar56._8_2_ = 0;
  auVar56._0_8_ = uVar21;
  auVar56._10_2_ = uVar39;
  auVar55._10_6_ = auVar56._10_6_;
  auVar55._8_2_ = uVar39;
  auVar55._0_8_ = uVar21;
  uVar39 = (undefined2)uVar5;
  auVar10._4_8_ = auVar55._8_8_;
  auVar10._2_2_ = uVar39;
  auVar10._0_2_ = uVar39;
  auVar45._8_4_ = 0;
  auVar45._0_8_ = uVar8;
  auVar45._12_2_ = uVar40;
  auVar45._14_2_ = uVar40;
  uVar39 = (undefined2)((ulonglong)uVar7 >> 0x20);
  auVar44._12_4_ = auVar45._12_4_;
  auVar44._8_2_ = 0;
  auVar44._0_8_ = uVar8;
  auVar44._10_2_ = uVar39;
  auVar43._10_6_ = auVar44._10_6_;
  auVar43._8_2_ = uVar39;
  auVar43._0_8_ = uVar8;
  uVar39 = (undefined2)uVar9;
  auVar11._4_8_ = auVar43._8_8_;
  auVar11._2_2_ = uVar39;
  auVar11._0_2_ = uVar39;
  uVar38 = (undefined1)((uint)local_2c >> 0x18);
  uVar39 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_2c >> 0x10);
  uVar4 = CONCAT35(CONCAT21(uVar39,uVar38),CONCAT14(uVar38,local_2c));
  uVar38 = (undefined1)((uint)local_2c >> 8);
  uVar5 = CONCAT51(CONCAT41((int)((ulonglong)uVar4 >> 0x20),uVar38),uVar38);
  sVar23 = CONCAT11((char)local_2c,(char)local_2c);
  uVar21 = CONCAT62(uVar5,sVar23);
  auVar31._8_4_ = 0;
  auVar31._0_8_ = uVar21;
  auVar31._12_2_ = uVar39;
  auVar31._14_2_ = uVar39;
  uVar39 = (undefined2)((ulonglong)uVar4 >> 0x20);
  auVar30._12_4_ = auVar31._12_4_;
  auVar30._8_2_ = 0;
  auVar30._0_8_ = uVar21;
  auVar30._10_2_ = uVar39;
  auVar29._10_6_ = auVar30._10_6_;
  auVar29._8_2_ = uVar39;
  auVar29._0_8_ = uVar21;
  uVar39 = (undefined2)uVar5;
  auVar12._4_8_ = auVar29._8_8_;
  auVar12._2_2_ = uVar39;
  auVar12._0_2_ = uVar39;
  uVar38 = (undefined1)((uint)local_34 >> 0x18);
  uVar39 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_34 >> 0x10);
  uVar4 = CONCAT35(CONCAT21(uVar39,uVar38),CONCAT14(uVar38,local_34));
  uVar38 = (undefined1)((uint)local_34 >> 8);
  uVar5 = CONCAT51(CONCAT41((int)((ulonglong)uVar4 >> 0x20),uVar38),uVar38);
  sVar49 = CONCAT11((char)local_34,(char)local_34);
  uVar21 = CONCAT62(uVar5,sVar49);
  uVar38 = (undefined1)((uint)local_24 >> 0x18);
  uVar40 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_24 >> 0x10);
  uVar7 = CONCAT35(CONCAT21(uVar40,uVar38),CONCAT14(uVar38,local_24));
  uVar38 = (undefined1)((uint)local_24 >> 8);
  uVar9 = CONCAT51(CONCAT41((int)((ulonglong)uVar7 >> 0x20),uVar38),uVar38);
  sVar24 = CONCAT11((char)local_24,(char)local_24);
  uVar8 = CONCAT62(uVar9,sVar24);
  auVar34._8_4_ = 0;
  auVar34._0_8_ = uVar8;
  auVar34._12_2_ = uVar40;
  auVar34._14_2_ = uVar40;
  uVar40 = (undefined2)((ulonglong)uVar7 >> 0x20);
  auVar33._12_4_ = auVar34._12_4_;
  auVar33._8_2_ = 0;
  auVar33._0_8_ = uVar8;
  auVar33._10_2_ = uVar40;
  auVar32._10_6_ = auVar33._10_6_;
  auVar32._8_2_ = uVar40;
  auVar32._0_8_ = uVar8;
  uVar40 = (undefined2)uVar9;
  auVar13._4_8_ = auVar32._8_8_;
  auVar13._2_2_ = uVar40;
  auVar13._0_2_ = uVar40;
  uVar38 = (undefined1)((uint)local_40 >> 0x18);
  uVar40 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_40 >> 0x10);
  uVar7 = CONCAT35(CONCAT21(uVar40,uVar38),CONCAT14(uVar38,local_40));
  uVar38 = (undefined1)((uint)local_40 >> 8);
  uVar9 = CONCAT51(CONCAT41((int)((ulonglong)uVar7 >> 0x20),uVar38),uVar38);
  sVar42 = CONCAT11((char)local_40,(char)local_40);
  uVar8 = CONCAT62(uVar9,sVar42);
  auVar52._8_4_ = 0;
  auVar52._0_8_ = uVar21;
  auVar52._12_2_ = uVar39;
  auVar52._14_2_ = uVar39;
  uVar39 = (undefined2)((ulonglong)uVar4 >> 0x20);
  auVar51._12_4_ = auVar52._12_4_;
  auVar51._8_2_ = 0;
  auVar51._0_8_ = uVar21;
  auVar51._10_2_ = uVar39;
  auVar50._10_6_ = auVar51._10_6_;
  auVar50._8_2_ = uVar39;
  auVar50._0_8_ = uVar21;
  uVar39 = (undefined2)uVar5;
  auVar14._4_8_ = auVar50._8_8_;
  auVar14._2_2_ = uVar39;
  auVar14._0_2_ = uVar39;
  auVar48._8_4_ = 0;
  auVar48._0_8_ = uVar8;
  auVar48._12_2_ = uVar40;
  auVar48._14_2_ = uVar40;
  uVar39 = (undefined2)((ulonglong)uVar7 >> 0x20);
  auVar47._12_4_ = auVar48._12_4_;
  auVar47._8_2_ = 0;
  auVar47._0_8_ = uVar8;
  auVar47._10_2_ = uVar39;
  auVar46._10_6_ = auVar47._10_6_;
  auVar46._8_2_ = uVar39;
  auVar46._0_8_ = uVar8;
  uVar39 = (undefined2)uVar9;
  auVar15._4_8_ = auVar46._8_8_;
  auVar15._2_2_ = uVar39;
  auVar15._0_2_ = uVar39;
  uVar38 = (undefined1)((uint)local_30 >> 0x18);
  uVar39 = CONCAT11(uVar38,uVar38);
  uVar38 = (undefined1)((uint)local_30 >> 0x10);
  uVar4 = CONCAT35(CONCAT21(uVar39,uVar38),CONCAT14(uVar38,local_30));
  uVar38 = (undefined1)((uint)local_30 >> 8);
  uVar5 = CONCAT51(CONCAT41((int)((ulonglong)uVar4 >> 0x20),uVar38),uVar38);
  sVar25 = CONCAT11((char)local_30,(char)local_30);
  uVar21 = CONCAT62(uVar5,sVar25);
  auVar37._8_4_ = 0;
  auVar37._0_8_ = uVar21;
  auVar37._12_2_ = uVar39;
  auVar37._14_2_ = uVar39;
  uVar39 = (undefined2)((ulonglong)uVar4 >> 0x20);
  auVar36._12_4_ = auVar37._12_4_;
  auVar36._8_2_ = 0;
  auVar36._0_8_ = uVar21;
  auVar36._10_2_ = uVar39;
  auVar35._10_6_ = auVar36._10_6_;
  auVar35._8_2_ = uVar39;
  auVar35._0_8_ = uVar21;
  uVar39 = (undefined2)uVar5;
  auVar16._4_8_ = auVar35._8_8_;
  auVar16._2_2_ = uVar39;
  auVar16._0_2_ = uVar39;
  iVar54 = ((int)sVar53 >> 8) + ((int)sVar22 >> 8) + ((int)sVar41 >> 8) + ((int)sVar23 >> 8) +
           ((int)sVar49 >> 8) + ((int)sVar24 >> 8) + ((int)sVar42 >> 8) + ((int)sVar25 >> 8) +
           (auVar55._8_4_ >> 0x18) + (auVar26._8_4_ >> 0x18) +
           (auVar43._8_4_ >> 0x18) + (auVar29._8_4_ >> 0x18) +
           (auVar50._8_4_ >> 0x18) + (auVar32._8_4_ >> 0x18) +
           (auVar46._8_4_ >> 0x18) + (auVar35._8_4_ >> 0x18) +
           (auVar10._0_4_ >> 0x18) + (auVar6._0_4_ >> 0x18) +
           (auVar11._0_4_ >> 0x18) + (auVar12._0_4_ >> 0x18) +
           (auVar14._0_4_ >> 0x18) + (auVar13._0_4_ >> 0x18) +
           (auVar15._0_4_ >> 0x18) + (auVar16._0_4_ >> 0x18) +
           (auVar56._12_4_ >> 0x18) + (auVar27._12_4_ >> 0x18) +
           (auVar44._12_4_ >> 0x18) + (auVar30._12_4_ >> 0x18) +
           (auVar51._12_4_ >> 0x18) + (auVar33._12_4_ >> 0x18) +
           (auVar47._12_4_ >> 0x18) + (auVar36._12_4_ >> 0x18);
  if (iVar54 != 0) {
    plVar2 = (longlong *)param_1[5];
    *(undefined1 *)*plVar2 = 0xff;
    *plVar2 = *plVar2 + 1;
    plVar20 = plVar2 + 1;
    *plVar20 = *plVar20 + -1;
    if (*plVar20 == 0) {
      puStack_70 = (undefined *)0x140073bca;
      cVar17 = (*(code *)plVar2[3])(param_1);
      if (cVar17 == '\0') {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        puStack_70 = (undefined *)0x140073be3;
        (**(code **)*param_1)(param_1);
      }
    }
    plVar2 = (longlong *)param_1[5];
    *(undefined1 *)*plVar2 = 0xcc;
    *plVar2 = *plVar2 + 1;
    plVar20 = plVar2 + 1;
    *plVar20 = *plVar20 + -1;
    if (*plVar20 == 0) {
      puStack_70 = (undefined *)0x140073c00;
      cVar17 = (*(code *)plVar2[3])(param_1);
      if (cVar17 == '\0') {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        puStack_70 = (undefined *)0x140073c19;
        (**(code **)*param_1)(param_1);
      }
    }
    plVar2 = (longlong *)param_1[5];
    iVar54 = iVar54 * 2 + 2;
    *(char *)*plVar2 = (char)((uint)iVar54 >> 8);
    *plVar2 = *plVar2 + 1;
    plVar20 = plVar2 + 1;
    *plVar20 = *plVar20 + -1;
    if (*plVar20 == 0) {
      puStack_70 = (undefined *)0x140073c41;
      cVar17 = (*(code *)plVar2[3])(param_1);
      if (cVar17 == '\0') {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        puStack_70 = (undefined *)0x140073c5a;
        (**(code **)*param_1)(param_1);
      }
    }
    plVar2 = (longlong *)param_1[5];
    *(char *)*plVar2 = (char)iVar54;
    *plVar2 = *plVar2 + 1;
    plVar20 = plVar2 + 1;
    *plVar20 = *plVar20 + -1;
    if (*plVar20 == 0) {
      puStack_70 = (undefined *)0x140073c77;
      cVar17 = (*(code *)plVar2[3])(param_1);
      if (cVar17 == '\0') {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        puStack_70 = (undefined *)0x140073c90;
        (**(code **)*param_1)(param_1);
      }
    }
    plVar20 = param_1 + 0x1c;
    do {
      if (*(char *)((longlong)plVar20 + (longlong)(acStack_120 + -(longlong)param_1)) != '\0') {
        plVar3 = (longlong *)param_1[5];
        *(char *)*plVar3 = (char)iVar19;
        *plVar3 = *plVar3 + 1;
        plVar2 = plVar3 + 1;
        *plVar2 = *plVar2 + -1;
        if (*plVar2 == 0) {
          puStack_70 = (undefined *)0x140073cd7;
          cVar17 = (*(code *)plVar3[3])(param_1);
          if (cVar17 == '\0') {
            *(undefined4 *)(*param_1 + 0x28) = 0x19;
            puStack_70 = (undefined *)0x140073cf0;
            (**(code **)*param_1)(param_1);
          }
        }
        plVar3 = (longlong *)param_1[5];
        *(char *)*plVar3 = (char)plVar20[2] * '\x10' + (char)*plVar20;
        *plVar3 = *plVar3 + 1;
        plVar2 = plVar3 + 1;
        *plVar2 = *plVar2 + -1;
        if (*plVar2 == 0) {
          puStack_70 = (undefined *)0x140073d15;
          cVar17 = (*(code *)plVar3[3])(param_1);
          if (cVar17 == '\0') {
            *(undefined4 *)(*param_1 + 0x28) = 0x19;
            puStack_70 = (undefined *)0x140073d2e;
            (**(code **)*param_1)(param_1);
          }
        }
      }
      if (*(char *)((longlong)plVar20 + (longlong)(acStack_110 + -(longlong)param_1)) != '\0') {
        plVar3 = (longlong *)param_1[5];
        *(char *)*plVar3 = (char)iVar19 + '\x10';
        *plVar3 = *plVar3 + 1;
        plVar2 = plVar3 + 1;
        *plVar2 = *plVar2 + -1;
        if (*plVar2 == 0) {
          puStack_70 = (undefined *)0x140073d58;
          cVar17 = (*(code *)plVar3[3])(param_1);
          if (cVar17 == '\0') {
            *(undefined4 *)(*param_1 + 0x28) = 0x19;
            puStack_70 = (undefined *)0x140073d71;
            (**(code **)*param_1)(param_1);
          }
        }
        plVar3 = (longlong *)param_1[5];
        *(char *)*plVar3 = (char)plVar20[4];
        *plVar3 = *plVar3 + 1;
        plVar2 = plVar3 + 1;
        *plVar2 = *plVar2 + -1;
        if (*plVar2 == 0) {
          puStack_70 = (undefined *)0x140073d91;
          cVar17 = (*(code *)plVar3[3])(param_1);
          if (cVar17 == '\0') {
            *(undefined4 *)(*param_1 + 0x28) = 0x19;
            puStack_70 = (undefined *)0x140073daa;
            (**(code **)*param_1)(param_1);
          }
        }
      }
      iVar19 = iVar19 + 1;
      plVar20 = (longlong *)((longlong)plVar20 + 1);
    } while (iVar19 < 0x10);
  }
  return;
}



/* 140073df0  FUN_140073df0  size=608 */

/* [analysis] engine; 608 bytes, 183 instrs, 18 branches; callers: 1, callees: 2 */

void FUN_140073df0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  
  if ((*(int *)((longlong)param_1 + 0x144) != 1) || (*(int *)((longlong)param_1 + 0x5c) < 3)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x1c;
    (**(code **)*param_1)();
  }
  FUN_140073550(param_1,0xf8);
  FUN_1400735e0(param_1,0x18);
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0xd;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_1400735e0(param_1,0xff);
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 3;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = *(undefined1 *)(param_1[0xd] + 0x60);
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = *(undefined1 *)param_1[0xd];
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = *(undefined1 *)(param_1[0xd] + 0xc0);
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0x80;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_1400735e0(param_1,0);
  FUN_1400735e0(param_1,0);
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_1400735e0(param_1,1);
  FUN_1400735e0(param_1,0);
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_1400735e0(param_1,1);
  FUN_1400735e0(param_1,0);
  return;
}



/* 140074050  FUN_140074050  size=501 */

/* [analysis] engine; 501 bytes, 149 instrs, 14 branches; callers: 1, callees: 2 */

void FUN_140074050(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  longlong *plVar6;
  int *piVar7;
  
  FUN_140073550();
  FUN_1400735e0(param_1,*(int *)((longlong)param_1 + 0x5c) * 3 + 8);
  if ((0xffff < *(int *)((longlong)param_1 + 0x54)) || (0xffff < (int)param_1[10])) {
    *(undefined4 *)(*param_1 + 0x28) = 0x2a;
    *(undefined4 *)(*param_1 + 0x2c) = 0xffff;
    (**(code **)*param_1)(param_1);
  }
  plVar1 = (longlong *)param_1[5];
  *(char *)*plVar1 = (char)param_1[0xb];
  *plVar1 = *plVar1 + 1;
  plVar6 = plVar1 + 1;
  *plVar6 = *plVar6 + -1;
  if ((*plVar6 == 0) && (cVar3 = (*(code *)plVar1[3])(param_1), cVar3 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  piVar7 = (int *)((longlong)param_1 + 0x5c);
  FUN_1400735e0(param_1,*(undefined4 *)((longlong)param_1 + 0x54));
  FUN_1400735e0(param_1,(int)param_1[10]);
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = *(undefined1 *)piVar7;
  *plVar1 = *plVar1 + 1;
  plVar6 = plVar1 + 1;
  *plVar6 = *plVar6 + -1;
  if ((*plVar6 == 0) && (cVar3 = (*(code *)plVar1[3])(param_1), cVar3 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  plVar6 = param_1 + 5;
  puVar5 = (undefined1 *)param_1[0xd];
  iVar4 = 0;
  if (0 < *piVar7) {
    do {
      plVar2 = (longlong *)*plVar6;
      *(undefined1 *)*plVar2 = *puVar5;
      *plVar2 = *plVar2 + 1;
      plVar1 = plVar2 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar3 = (*(code *)plVar2[3])(param_1), cVar3 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      plVar2 = (longlong *)*plVar6;
      *(char *)*plVar2 = puVar5[8] * '\x10' + puVar5[0xc];
      *plVar2 = *plVar2 + 1;
      plVar1 = plVar2 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar3 = (*(code *)plVar2[3])(param_1), cVar3 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      plVar2 = (longlong *)*plVar6;
      *(undefined1 *)*plVar2 = puVar5[0x10];
      *plVar2 = *plVar2 + 1;
      plVar1 = plVar2 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar3 = (*(code *)plVar2[3])(param_1), cVar3 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x60;
    } while (iVar4 < *piVar7);
  }
  return;
}



/* 140074250  FUN_140074250  size=536 */

/* [analysis] engine; 536 bytes, 153 instrs, 20 branches; callers: 1, callees: 2 */

void FUN_140074250(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  
  FUN_140073550(param_1,0xda);
  FUN_1400735e0(param_1,*(int *)((longlong)param_1 + 0x164) * 2 + 6);
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = *(undefined1 *)((longlong)param_1 + 0x164);
  *plVar1 = *plVar1 + 1;
  plVar7 = plVar1 + 1;
  *plVar7 = *plVar7 + -1;
  if ((*plVar7 == 0) && (cVar4 = (*(code *)plVar1[3])(param_1), cVar4 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  iVar6 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x164)) {
    plVar7 = param_1 + 0x2d;
    do {
      plVar2 = (longlong *)param_1[5];
      puVar3 = (undefined1 *)*plVar7;
      *(undefined1 *)*plVar2 = *puVar3;
      *plVar2 = *plVar2 + 1;
      plVar1 = plVar2 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar4 = (*(code *)plVar2[3])(), cVar4 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)();
      }
      if ((*(int *)((longlong)param_1 + 0x1bc) == 0) && (*(int *)((longlong)param_1 + 0x1c4) == 0))
      {
        cVar4 = (char)*(undefined4 *)(puVar3 + 0x14);
      }
      else {
        cVar4 = '\0';
      }
      if ((int)param_1[0x38] == 0) {
        cVar5 = '\0';
      }
      else {
        cVar5 = (char)*(undefined4 *)(puVar3 + 0x18);
      }
      plVar2 = (longlong *)param_1[5];
      *(char *)*plVar2 = cVar4 * '\x10' + cVar5;
      *plVar2 = *plVar2 + 1;
      plVar1 = plVar2 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar4 = (*(code *)plVar2[3])(param_1), cVar4 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      iVar6 = iVar6 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar6 < *(int *)((longlong)param_1 + 0x164));
  }
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = *(undefined1 *)((longlong)param_1 + 0x1bc);
  *plVar1 = *plVar1 + 1;
  plVar7 = plVar1 + 1;
  *plVar7 = *plVar7 + -1;
  if ((*plVar7 == 0) && (cVar4 = (*(code *)plVar1[3])(param_1), cVar4 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  plVar1 = (longlong *)param_1[5];
  *(char *)*plVar1 = (char)param_1[0x38];
  *plVar1 = *plVar1 + 1;
  plVar7 = plVar1 + 1;
  *plVar7 = *plVar7 + -1;
  if ((*plVar7 == 0) && (cVar4 = (*(code *)plVar1[3])(param_1), cVar4 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  plVar1 = (longlong *)param_1[5];
  *(char *)*plVar1 = *(char *)((longlong)param_1 + 0x1c4) * '\x10' + (char)param_1[0x39];
  *plVar1 = *plVar1 + 1;
  plVar7 = plVar1 + 1;
  *plVar7 = *plVar7 + -1;
  if ((*plVar7 == 0) && (cVar4 = (*(code *)plVar1[3])(param_1), cVar4 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x00014007445f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1,*(code **)*param_1);
    return;
  }
  return;
}



/* 140074470  FUN_140074470  size=632 */

/* [analysis] engine; 632 bytes, 192 instrs, 21 branches; callers: 1, callees: 2 */

void FUN_140074470(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  
  FUN_140073550(param_1,0xe0);
  FUN_1400735e0(param_1,0x10);
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0x4a;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0x46;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0x49;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0x46;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = *(undefined1 *)((longlong)param_1 + 0x139);
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = *(undefined1 *)((longlong)param_1 + 0x13a);
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = *(undefined1 *)((longlong)param_1 + 0x13b);
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_1400735e0(param_1,*(undefined2 *)((longlong)param_1 + 0x13c));
  FUN_1400735e0(param_1,*(undefined2 *)((longlong)param_1 + 0x13e));
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x0001400746df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1,*(code **)*param_1);
      return;
    }
  }
  return;
}



/* 1400746f0  FUN_1400746f0  size=424 */

/* [analysis] engine; 424 bytes, 133 instrs, 17 branches; callers: 1, callees: 2 */

void FUN_1400746f0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  char cVar4;
  
  FUN_140073550(param_1,0xee);
  FUN_1400735e0(param_1,0xe);
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = 0x41;
  *plVar1 = *plVar1 + 1;
  plVar2 = plVar1 + 1;
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    cVar4 = (*(code *)plVar1[3])(param_1);
    if (cVar4 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = 100;
  *plVar1 = *plVar1 + 1;
  plVar2 = plVar1 + 1;
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    cVar4 = (*(code *)plVar1[3])(param_1);
    if (cVar4 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = 0x6f;
  *plVar1 = *plVar1 + 1;
  plVar2 = plVar1 + 1;
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    cVar4 = (*(code *)plVar1[3])(param_1);
    if (cVar4 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = 0x62;
  *plVar1 = *plVar1 + 1;
  plVar2 = plVar1 + 1;
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    cVar4 = (*(code *)plVar1[3])(param_1);
    if (cVar4 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar1 = (longlong *)param_1[5];
  *(undefined1 *)*plVar1 = 0x65;
  *plVar1 = *plVar1 + 1;
  plVar2 = plVar1 + 1;
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    cVar4 = (*(code *)plVar1[3])(param_1);
    if (cVar4 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_1400735e0(param_1,100);
  FUN_1400735e0(param_1,0);
  FUN_1400735e0(param_1,0);
  plVar2 = (longlong *)param_1[5];
  puVar3 = (undefined1 *)*plVar2;
  if ((int)param_1[0xc] == 3) {
    *puVar3 = 1;
  }
  else if ((int)param_1[0xc] == 5) {
    *puVar3 = 2;
  }
  else {
    *puVar3 = 0;
  }
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar4 = (*(code *)plVar2[3])(param_1);
    if (cVar4 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x00014007488f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1,*(code **)*param_1);
      return;
    }
  }
  return;
}



/* 1400748a0  FUN_1400748a0  size=87 */

/* [analysis] engine; 87 bytes, 24 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1400748a0(longlong *param_1,undefined4 param_2,uint param_3)

{
  if (0xfffd < param_3) {
    *(undefined4 *)(*param_1 + 0x28) = 0xc;
    (**(code **)*param_1)();
  }
  FUN_140073550(param_1,param_2);
  FUN_1400735e0(param_1,param_3 + 2);
  return;
}



/* 140074900  FUN_140074900  size=74 */

/* [analysis] engine; 74 bytes, 25 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140074900(longlong *param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = param_2;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x000140074941. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1,*(code **)*param_1);
      return;
    }
  }
  return;
}



/* 140074950  FUN_140074950  size=82 */

/* [analysis] engine; 82 bytes, 20 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140074950(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x200);
  FUN_140073550(param_1,0xd8);
  *(undefined4 *)(lVar1 + 0x38) = 0;
  if (*(char *)(param_1 + 0x138) != '\0') {
    FUN_140074470(param_1);
  }
  if (*(char *)(param_1 + 0x140) != '\0') {
    FUN_1400746f0(param_1);
  }
  return;
}



/* 1400749b0  FUN_1400749b0  size=595 */

/* [analysis] engine; 595 bytes, 175 instrs, 28 branches; callers: 0, callees: 5 */

void FUN_1400749b0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  
  iVar11 = 0;
  uVar2 = *(uint *)((longlong)param_1 + 0x5c);
  iVar9 = 0;
  if (0 < (int)uVar2) {
    puVar10 = (undefined4 *)(param_1[0xd] + 0x10);
    do {
      iVar6 = FUN_140073670(param_1,*puVar10);
      uVar2 = *(uint *)((longlong)param_1 + 0x5c);
      puVar10 = puVar10 + 0x18;
      iVar11 = iVar11 + iVar6;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar2);
  }
  uVar8 = (ulonglong)uVar2;
  if ((((*(char *)((longlong)param_1 + 0x121) == '\0') &&
       (*(char *)((longlong)param_1 + 0x14c) == '\0')) && ((int)param_1[0xb] == 8)) &&
     (*(int *)((longlong)param_1 + 0x1cc) == 8)) {
    bVar4 = true;
    if (0 < (int)uVar2) {
      piVar7 = (int *)(param_1[0xd] + 0x18);
      do {
        if ((1 < piVar7[-1]) || (1 < *piVar7)) {
          bVar4 = false;
        }
        piVar7 = piVar7 + 0x18;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if ((iVar11 == 0) || (!bVar4)) goto LAB_140074a88;
    *(undefined4 *)(*param_1 + 0x28) = 0x4d;
    (**(code **)(*param_1 + 8))(param_1,0);
  }
  bVar4 = false;
LAB_140074a88:
  cVar5 = *(char *)((longlong)param_1 + 0x14c);
  if (*(char *)((longlong)param_1 + 0x121) == '\0') {
    if (cVar5 == '\0') {
      iVar9 = 0xc1 - (uint)bVar4;
    }
    else {
      iVar9 = 0xc2;
    }
  }
  else {
    iVar9 = (cVar5 != '\0') + 0xc9;
  }
  FUN_140074050(param_1,iVar9);
  if (*(int *)((longlong)param_1 + 0x144) != 0) {
    FUN_140073df0(param_1);
  }
  if ((*(char *)((longlong)param_1 + 0x14c) != '\0') && (*(int *)((longlong)param_1 + 0x1cc) != 8))
  {
    FUN_140073550(param_1,0xda);
    FUN_1400735e0(param_1,6);
    plVar3 = (longlong *)param_1[5];
    *(undefined1 *)*plVar3 = 0;
    *plVar3 = *plVar3 + 1;
    plVar1 = plVar3 + 1;
    *plVar1 = *plVar1 + -1;
    if ((*plVar1 == 0) && (cVar5 = (*(code *)plVar3[3])(param_1), cVar5 == '\0')) {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    plVar3 = (longlong *)param_1[5];
    *(undefined1 *)*plVar3 = 0;
    *plVar3 = *plVar3 + 1;
    plVar1 = plVar3 + 1;
    *plVar1 = *plVar1 + -1;
    if ((*plVar1 == 0) && (cVar5 = (*(code *)plVar3[3])(param_1), cVar5 == '\0')) {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    plVar3 = (longlong *)param_1[5];
    *(char *)*plVar3 =
         *(char *)((longlong)param_1 + 0x1cc) * *(char *)((longlong)param_1 + 0x1cc) + -1;
    *plVar3 = *plVar3 + 1;
    plVar1 = plVar3 + 1;
    *plVar1 = *plVar1 + -1;
    if ((*plVar1 == 0) && (cVar5 = (*(code *)plVar3[3])(param_1), cVar5 == '\0')) {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    plVar3 = (longlong *)param_1[5];
    *(undefined1 *)*plVar3 = 0;
    *plVar3 = *plVar3 + 1;
    plVar1 = plVar3 + 1;
    *plVar1 = *plVar1 + -1;
    if ((*plVar1 == 0) && (cVar5 = (*(code *)plVar3[3])(param_1), cVar5 == '\0')) {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  return;
}



/* 140074c10  FUN_140074c10  size=248 */

/* [analysis] engine; 248 bytes, 58 instrs, 8 branches; callers: 0, callees: 5 */

void FUN_140074c10(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x200);
  if (*(char *)(param_1 + 0x121) == '\0') {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x164)) {
      plVar3 = (longlong *)(param_1 + 0x168);
      do {
        lVar2 = *plVar3;
        if ((*(int *)(param_1 + 0x1bc) == 0) && (*(int *)(param_1 + 0x1c4) == 0)) {
          FUN_140073840(param_1,*(undefined4 *)(lVar2 + 0x14),0);
        }
        if (*(int *)(param_1 + 0x1c0) != 0) {
          FUN_140073840(param_1,*(undefined4 *)(lVar2 + 0x18),1);
        }
        iVar4 = iVar4 + 1;
        plVar3 = plVar3 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x164));
    }
  }
  else {
    FUN_140073a10();
  }
  if (*(int *)(param_1 + 0x130) != *(int *)(lVar1 + 0x38)) {
    FUN_140073550(param_1,0xdd);
    FUN_1400735e0(param_1,4);
    FUN_1400735e0(param_1,*(undefined4 *)(param_1 + 0x130));
    *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)(param_1 + 0x130);
  }
  FUN_140074250(param_1);
  return;
}



/* 140074d20  FUN_140074d20  size=437 */

/* [analysis] engine; 437 bytes, 114 instrs, 18 branches; callers: 0, callees: 3 */

void FUN_140074d20(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  
  FUN_140073550(param_1,0xd8);
  if (param_1[0xe] != 0) {
    FUN_140073670(param_1,0);
  }
  if (param_1[0xf] != 0) {
    FUN_140073670(param_1,1);
  }
  if (param_1[0x10] != 0) {
    FUN_140073670(param_1,2);
  }
  if (param_1[0x11] != 0) {
    FUN_140073670(param_1,3);
  }
  if (*(char *)((longlong)param_1 + 0x121) == '\0') {
    if (param_1[0x14] != 0) {
      FUN_140073840(param_1,0,0);
    }
    if (param_1[0x18] != 0) {
      FUN_140073840(param_1,0,1);
    }
    if (param_1[0x15] != 0) {
      FUN_140073840(param_1,1,0);
    }
    if (param_1[0x19] != 0) {
      FUN_140073840(param_1,1,1);
    }
    if (param_1[0x16] != 0) {
      FUN_140073840(param_1,2,0);
    }
    if (param_1[0x1a] != 0) {
      FUN_140073840(param_1,2,1);
    }
    if (param_1[0x17] != 0) {
      FUN_140073840(param_1,3,0);
    }
    if (param_1[0x1b] != 0) {
      FUN_140073840(param_1,3,1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0xff;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0xd9;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x000140074ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1,*(code **)*param_1);
      return;
    }
  }
  return;
}



/* 140074ee0  FUN_140074ee0  size=126 */

/* [analysis] engine; 126 bytes, 27 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140074ee0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x40);
  *(undefined8 **)(param_1 + 0x200) = puVar1;
  *puVar1 = FUN_140074950;
  puVar1[1] = FUN_1400749b0;
  puVar1[2] = FUN_140074c10;
  puVar1[3] = &LAB_140074d10;
  puVar1[4] = FUN_140074d20;
  puVar1[5] = FUN_1400748a0;
  puVar1[6] = FUN_140074900;
  *(undefined4 *)(puVar1 + 7) = 0;
  return;
}



/* 140074f60  FUN_140074f60  size=1565 */

/* [analysis] engine; 1565 bytes, 428 instrs, 19 branches; callers: 1, callees: 0 */

int FUN_140074f60(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (((*(uint *)(param_1 + 6) & 0xff000000) != 0) ||
     ((*(uint *)((longlong)param_1 + 0x34) & 0xff000000) != 0)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x2a;
    *(undefined4 *)(*param_1 + 0x2c) = 0xffdc;
    (**(code **)*param_1)();
  }
  iVar3 = *(int *)((longlong)param_1 + 0x1cc);
  iVar2 = *(int *)((longlong)param_1 + 0x4c);
  uVar1 = *(uint *)(param_1 + 9);
  uVar5 = iVar3 * iVar2;
  if (uVar5 <= uVar1) {
    *(undefined4 *)(param_1 + 0x2b) = 1;
    iVar2 = iVar3 * (int)param_1[6];
    *(undefined4 *)((longlong)param_1 + 0x15c) = 1;
    *(int *)(param_1 + 10) = iVar2;
    *(int *)((longlong)param_1 + 0x54) = iVar3 * *(int *)((longlong)param_1 + 0x34);
    return iVar2;
  }
  if (uVar5 <= uVar1 * 2) {
    *(undefined4 *)(param_1 + 0x2b) = 2;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 2;
    *(int *)(param_1 + 10) = (iVar3 * (int)param_1[6] + 1) / 2;
    iVar3 = (iVar3 * *(int *)((longlong)param_1 + 0x34) + 1) / 2;
    *(int *)((longlong)param_1 + 0x54) = iVar3;
    return iVar3;
  }
  if (uVar5 <= uVar1 * 3) {
    *(undefined4 *)(param_1 + 0x2b) = 3;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 3;
    iVar2 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 2;
    *(int *)(param_1 + 10) = (iVar3 * (int)param_1[6] + 2) / 3;
    *(int *)((longlong)param_1 + 0x54) = iVar2 / 3;
    return iVar2 * 0x55555556;
  }
  if (uVar5 <= uVar1 * 4) {
    *(undefined4 *)(param_1 + 0x2b) = 4;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 4;
    iVar2 = iVar3 * (int)param_1[6] + 3;
    *(int *)(param_1 + 10) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
    iVar3 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 3;
    *(int *)((longlong)param_1 + 0x54) = (int)((iVar3 >> 0x1f & 3U) + iVar3) >> 2;
    return iVar3;
  }
  if (uVar5 <= uVar1 * 5) {
    *(undefined4 *)(param_1 + 0x2b) = 5;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 5;
    iVar2 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 4;
    *(int *)(param_1 + 10) = (iVar3 * (int)param_1[6] + 4) / 5;
    *(int *)((longlong)param_1 + 0x54) = iVar2 / 5;
    return -(iVar2 >> 0x1f);
  }
  if (uVar5 <= uVar1 * 6) {
    *(undefined4 *)(param_1 + 0x2b) = 6;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 6;
    iVar2 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 5;
    *(int *)(param_1 + 10) = (iVar3 * (int)param_1[6] + 5) / 6;
    *(int *)((longlong)param_1 + 0x54) = iVar2 / 6;
    return iVar2 * 0x2aaaaaab;
  }
  if (uVar5 <= uVar1 * 7) {
    *(undefined4 *)(param_1 + 0x2b) = 7;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 7;
    iVar2 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 6;
    *(int *)(param_1 + 10) = (iVar3 * (int)param_1[6] + 6) / 7;
    *(int *)((longlong)param_1 + 0x54) = iVar2 / 7;
    return -(iVar2 >> 0x1f);
  }
  if (uVar5 <= uVar1 * 8) {
    *(undefined4 *)(param_1 + 0x2b) = 8;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 8;
    iVar2 = iVar3 * (int)param_1[6] + 7;
    *(int *)(param_1 + 10) = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
    iVar3 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 7;
    *(int *)((longlong)param_1 + 0x54) = (int)((iVar3 >> 0x1f & 7U) + iVar3) >> 3;
    return iVar3;
  }
  if (uVar5 <= uVar1 * 9) {
    *(undefined4 *)(param_1 + 0x2b) = 9;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 9;
    iVar2 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 8;
    *(int *)(param_1 + 10) = (iVar3 * (int)param_1[6] + 8) / 9;
    *(int *)((longlong)param_1 + 0x54) = iVar2 / 9;
    return -(iVar2 >> 0x1f);
  }
  if ((uint)(iVar3 * iVar2) <= uVar1 * 10) {
    *(undefined4 *)(param_1 + 0x2b) = 10;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 10;
    iVar2 = (iVar3 * (int)param_1[6] + 9) / 10;
    iVar4 = 0x66666667;
    iVar3 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 9;
LAB_140075431:
    *(int *)(param_1 + 10) = iVar2;
    iVar2 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar3) >> 0x20);
    iVar3 = -(iVar2 >> 0x1f);
    *(int *)((longlong)param_1 + 0x54) = (iVar2 >> 2) + iVar3;
    return iVar3;
  }
  if (uVar1 * 0xb < (uint)(iVar2 * iVar3)) {
    iVar2 = (int)param_1[9];
    iVar4 = *(int *)((longlong)param_1 + 0x4c);
    if ((uint)(iVar2 * 0xc) < (uint)(iVar3 * iVar4)) {
      if ((uint)(iVar2 * 0xd) < (uint)(iVar4 * iVar3)) {
        if ((uint)(iVar4 * iVar3) <= (uint)(iVar2 * 0xe)) {
          *(undefined4 *)(param_1 + 0x2b) = 0xe;
          *(undefined4 *)((longlong)param_1 + 0x15c) = 0xe;
          iVar2 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 0xd;
          *(int *)(param_1 + 10) = (iVar3 * (int)param_1[6] + 0xd) / 0xe;
          *(int *)((longlong)param_1 + 0x54) = iVar2 / 0xe;
          return -(iVar2 >> 0x1f);
        }
        iVar6 = iVar3 * (int)param_1[6];
        iVar7 = *(int *)((longlong)param_1 + 0x34) * iVar3;
        if ((uint)(iVar2 * 0xf) < (uint)(iVar4 * iVar3)) {
          iVar6 = iVar6 + 0xf;
          *(undefined4 *)(param_1 + 0x2b) = 0x10;
          *(undefined4 *)((longlong)param_1 + 0x15c) = 0x10;
          *(int *)(param_1 + 10) = (int)(iVar6 + (iVar6 >> 0x1f & 0xfU)) >> 4;
          iVar7 = iVar7 + 0xf;
          *(int *)((longlong)param_1 + 0x54) = (int)((iVar7 >> 0x1f & 0xfU) + iVar7) >> 4;
          return iVar7;
        }
        *(undefined4 *)(param_1 + 0x2b) = 0xf;
        *(undefined4 *)((longlong)param_1 + 0x15c) = 0xf;
        iVar7 = iVar7 + 0xe;
        *(int *)(param_1 + 10) = (iVar6 + 0xe) / 0xf;
        *(int *)((longlong)param_1 + 0x54) = iVar7 / 0xf;
        return -(iVar7 >> 0x1f);
      }
      *(undefined4 *)(param_1 + 0x2b) = 0xd;
      *(undefined4 *)((longlong)param_1 + 0x15c) = 0xd;
      iVar4 = 0x4ec4ec4f;
      iVar2 = (iVar3 * (int)param_1[6] + 0xc) / 0xd;
      iVar3 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 0xc;
      goto LAB_140075431;
    }
    *(undefined4 *)(param_1 + 0x2b) = 0xc;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 0xc;
    iVar2 = (iVar3 * (int)param_1[6] + 0xb) / 0xc;
    iVar4 = 0x2aaaaaab;
    iVar3 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 0xb;
  }
  else {
    *(undefined4 *)(param_1 + 0x2b) = 0xb;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 0xb;
    iVar4 = 0x2e8ba2e9;
    iVar2 = (iVar3 * (int)param_1[6] + 10) / 0xb;
    iVar3 = iVar3 * *(int *)((longlong)param_1 + 0x34) + 10;
  }
  *(int *)(param_1 + 10) = iVar2;
  iVar2 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar3) >> 0x20);
  iVar3 = -(iVar2 >> 0x1f);
  *(int *)((longlong)param_1 + 0x54) = (iVar2 >> 1) + iVar3;
  return iVar3;
}



/* 140075580  FUN_140075580  size=1359 */

/* [analysis] engine; 1359 bytes, 313 instrs, 25 branches; callers: 1, callees: 6 */

void FUN_140075580(longlong *param_1)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  if ((int)param_1[0xb] != 8) {
    *(undefined4 *)(*param_1 + 0x28) = 0x10;
    *(int *)(*param_1 + 0x2c) = (int)param_1[0xb];
    (**(code **)*param_1)(param_1);
  }
  if (((*(int *)((longlong)param_1 + 0x34) == 0) || ((int)param_1[6] == 0)) || ((int)param_1[7] < 1)
     ) {
    *(undefined4 *)(*param_1 + 0x28) = 0x21;
    (**(code **)*param_1)(param_1);
  }
  FUN_140074f60(param_1);
  FUN_140083930(param_1);
  iVar7 = 0;
  if ((char)param_1[0x24] == '\0') {
    FUN_140084d00(param_1);
    FUN_140082680(param_1);
    puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x70);
    param_1[0x3e] = (longlong)puVar3;
    *puVar3 = FUN_1400815b0;
    if (*(char *)(param_1[0x42] + 0x10) == '\0') {
      iVar6 = 0;
      puVar3[1] = FUN_140081600;
      if (0 < *(int *)((longlong)param_1 + 0x5c)) {
        piVar10 = (int *)(param_1[0xd] + 8);
        puVar3 = puVar3 + 2;
        do {
          uVar4 = (**(code **)(param_1[1] + 0x10))
                            (param_1,1,
                             (longlong)(piVar10[5] * (int)param_1[0x2b] * (int)param_1[0x2a]) /
                             (longlong)*piVar10 & 0xffffffff,
                             *(undefined4 *)((longlong)param_1 + 0x154));
          *puVar3 = uVar4;
          puVar3 = puVar3 + 1;
          iVar6 = iVar6 + 1;
          piVar10 = piVar10 + 0x18;
        } while (iVar6 < *(int *)((longlong)param_1 + 0x5c));
      }
    }
    else {
      puVar3[1] = FUN_1400818a0;
      FUN_140081b10(param_1);
    }
  }
  puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0xf8);
  param_1[0x43] = (longlong)puVar3;
  iVar6 = 0;
  *puVar3 = FUN_140087810;
  if (0 < *(int *)((longlong)param_1 + 0x5c)) {
    puVar3 = (undefined8 *)(param_1[0xd] + 0x58);
    do {
      uVar4 = (**(code **)param_1[1])(param_1,1,0x100);
      *puVar3 = uVar4;
      puVar3 = puVar3 + 0xc;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((longlong)param_1 + 0x5c));
  }
  if (*(char *)((longlong)param_1 + 0x121) == '\0') {
    puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0xf0);
    param_1[0x44] = (longlong)puVar3;
    *puVar3 = FUN_140086fa0;
    puVar3[0xb] = 0;
    puVar3[7] = 0;
    puVar3[0x13] = 0;
    puVar3[0xf] = 0;
    puVar3[0xc] = 0;
    puVar3[8] = 0;
    puVar3[0x14] = 0;
    puVar3[0x10] = 0;
    puVar3[0xd] = 0;
    puVar3[9] = 0;
    puVar3[0x15] = 0;
    puVar3[0x11] = 0;
    puVar3[0xe] = 0;
    puVar3[10] = 0;
    puVar3[0x16] = 0;
    puVar3[0x12] = 0;
    if (*(char *)((longlong)param_1 + 0x14c) != '\0') {
      puVar3[0x1d] = 0;
    }
  }
  else {
    puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x160);
    param_1[0x44] = (longlong)puVar3;
    *puVar3 = FUN_1400813a0;
    puVar3[2] = FUN_14007fef0;
    puVar3[0xb] = 0;
    puVar3[0x1b] = 0;
    puVar3[0xc] = 0;
    puVar3[0x1c] = 0;
    puVar3[0xd] = 0;
    puVar3[0x1d] = 0;
    puVar3[0xe] = 0;
    puVar3[0x1e] = 0;
    puVar3[0xf] = 0;
    puVar3[0x1f] = 0;
    puVar3[0x10] = 0;
    puVar3[0x20] = 0;
    puVar3[0x11] = 0;
    puVar3[0x21] = 0;
    puVar3[0x12] = 0;
    puVar3[0x22] = 0;
    puVar3[0x13] = 0;
    puVar3[0x23] = 0;
    puVar3[0x14] = 0;
    puVar3[0x24] = 0;
    puVar3[0x15] = 0;
    puVar3[0x25] = 0;
    puVar3[0x16] = 0;
    puVar3[0x26] = 0;
    puVar3[0x17] = 0;
    puVar3[0x27] = 0;
    puVar3[0x18] = 0;
    puVar3[0x28] = 0;
    puVar3[0x19] = 0;
    puVar3[0x29] = 0;
    puVar3[0x1a] = 0;
    puVar3[0x2a] = 0;
    *(undefined1 *)(puVar3 + 0x2b) = 0x71;
  }
  if (((int)param_1[0x22] < 2) && (*(char *)((longlong)param_1 + 0x122) == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0xc0);
  param_1[0x3f] = (longlong)puVar3;
  *puVar3 = FUN_140083ac0;
  if (bVar2) {
    iVar6 = 0;
    if (0 < *(int *)((longlong)param_1 + 0x5c)) {
      piVar10 = (int *)(param_1[0xd] + 0x20);
      puVar3 = puVar3 + 0xe;
      do {
        iVar1 = piVar10[-5];
        iVar8 = *piVar10 + -1 + iVar1;
        iVar9 = piVar10[-1] + -1 + piVar10[-6];
        uVar4 = (**(code **)(param_1[1] + 0x28))
                          (param_1,1,0,iVar9 - iVar9 % piVar10[-6],iVar8 - iVar8 % iVar1,iVar1);
        *puVar3 = uVar4;
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + 1;
        piVar10 = piVar10 + 0x18;
      } while (iVar6 < *(int *)((longlong)param_1 + 0x5c));
    }
  }
  else {
    lVar5 = (**(code **)(param_1[1] + 8))(param_1,1,0x500);
    puVar3[4] = lVar5;
    puVar3[5] = lVar5 + 0x80;
    puVar3[6] = lVar5 + 0x100;
    puVar3[7] = lVar5 + 0x180;
    puVar3[8] = lVar5 + 0x200;
    puVar3[9] = lVar5 + 0x280;
    puVar3[10] = lVar5 + 0x300;
    puVar3[0xb] = lVar5 + 0x380;
    puVar3[0xc] = lVar5 + 0x400;
    puVar3[0xd] = lVar5 + 0x480;
    puVar3[0xe] = 0;
  }
  puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x70);
  param_1[0x3d] = (longlong)puVar3;
  *puVar3 = &LAB_1400828a0;
  if (((char)param_1[0x24] == '\0') && (0 < *(int *)((longlong)param_1 + 0x5c))) {
    piVar10 = (int *)(param_1[0xd] + 0xc);
    puVar3 = puVar3 + 4;
    do {
      uVar4 = (**(code **)(param_1[1] + 0x10))
                        (param_1,1,piVar10[6] * piVar10[4],piVar10[7] * *piVar10);
      *puVar3 = uVar4;
      puVar3 = puVar3 + 1;
      iVar7 = iVar7 + 1;
      piVar10 = piVar10 + 0x18;
    } while (iVar7 < *(int *)((longlong)param_1 + 0x5c));
  }
  FUN_140074ee0(param_1);
  (**(code **)(param_1[1] + 0x30))(param_1);
                    /* WARNING: Could not recover jumptable at 0x000140075acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)param_1[0x40])(param_1,*(code **)param_1[0x40]);
  return;
}



/* 140075ad0  FUN_140075ad0  size=639 */

/* [analysis] engine; 639 bytes, 191 instrs, 23 branches; callers: 1, callees: 0 */

void FUN_140075ad0(longlong *param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  longlong *plVar16;
  int iVar17;
  int iVar18;
  int local_res10;
  uint *local_res20;
  
  lVar1 = param_1[0x4e];
  iVar18 = *(int *)((longlong)param_1 + 0x7c);
  lVar11 = (longlong)iVar18;
  iVar17 = *(int *)((longlong)param_1 + 0x6c);
  local_res20 = (uint *)(lVar1 + 0x3c);
  uVar13 = 1;
  do {
    uVar12 = uVar13;
    uVar13 = uVar12 + 1;
    uVar6 = uVar13;
    if (1 < iVar18) {
      uVar9 = (ulonglong)(iVar18 - 1);
      do {
        uVar6 = uVar6 * uVar13;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  } while ((int)uVar6 <= iVar17);
  if ((int)uVar12 < 2) {
    *(undefined4 *)(*param_1 + 0x28) = 0x3a;
    *(uint *)(*param_1 + 0x2c) = uVar6;
    (**(code **)*param_1)(param_1);
  }
  iVar18 = 1;
  if (0 < lVar11) {
    puVar14 = local_res20;
    for (lVar7 = lVar11; lVar10 = lVar11, lVar7 != 0; lVar7 = lVar7 + -1) {
      *puVar14 = uVar12;
      puVar14 = puVar14 + 1;
    }
    do {
      iVar18 = iVar18 * uVar12;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  do {
    bVar2 = false;
    iVar15 = 0;
    lVar7 = 0;
    if (lVar11 < 1) break;
    while( true ) {
      if ((int)param_1[8] == 2) {
        iVar3 = (&DAT_14067cb50)[lVar7];
      }
      else {
        iVar3 = iVar15;
      }
      uVar13 = local_res20[iVar3] + 1;
      iVar4 = (iVar18 / (int)local_res20[iVar3]) * uVar13;
      if (iVar17 < iVar4) break;
      iVar15 = iVar15 + 1;
      local_res20[iVar3] = uVar13;
      lVar7 = lVar7 + 1;
      bVar2 = true;
      iVar18 = iVar4;
      if (lVar11 <= lVar7) {
        bVar2 = false;
        iVar15 = 0;
        lVar7 = 0;
      }
    }
  } while (bVar2);
  lVar11 = *param_1;
  if (*(int *)((longlong)param_1 + 0x7c) == 3) {
    *(int *)(lVar11 + 0x2c) = iVar18;
    *(uint *)(lVar11 + 0x30) = *local_res20;
    *(undefined4 *)(lVar11 + 0x34) = *(undefined4 *)(lVar1 + 0x40);
    *(undefined4 *)(lVar11 + 0x38) = *(undefined4 *)(lVar1 + 0x44);
    *(undefined4 *)(*param_1 + 0x28) = 0x60;
  }
  else {
    *(undefined4 *)(lVar11 + 0x28) = 0x61;
    *(int *)(*param_1 + 0x2c) = iVar18;
  }
  (**(code **)(*param_1 + 8))(param_1,1);
  plVar5 = (longlong *)
           (**(code **)(param_1[1] + 0x10))
                     (param_1,1,iVar18,*(undefined4 *)((longlong)param_1 + 0x7c));
  local_res10 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x7c)) {
    plVar16 = plVar5;
    iVar17 = iVar18;
    do {
      uVar13 = *local_res20;
      if (0 < (int)uVar13) {
        lVar7 = (longlong)(iVar17 / (int)uVar13);
        lVar11 = 0;
        uVar9 = (ulonglong)uVar13;
        iVar15 = (int)(uVar13 - 1) / 2;
        do {
          if (lVar11 < iVar18) {
            lVar10 = lVar11;
            do {
              lVar8 = 0;
              if (0 < lVar7) {
                do {
                  *(char *)(*plVar16 + lVar10 + lVar8) = (char)(iVar15 / (int)(uVar13 - 1));
                  lVar8 = lVar8 + 1;
                } while (lVar8 < lVar7);
              }
              lVar10 = lVar10 + iVar17;
            } while (lVar10 < iVar18);
          }
          lVar11 = lVar11 + lVar7;
          iVar15 = iVar15 + 0xff;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      local_res10 = local_res10 + 1;
      local_res20 = local_res20 + 1;
      plVar16 = plVar16 + 1;
      iVar17 = iVar17 / (int)uVar13;
    } while (local_res10 < *(int *)((longlong)param_1 + 0x7c));
  }
  *(int *)(lVar1 + 0x28) = iVar18;
  *(longlong **)(lVar1 + 0x20) = plVar5;
  return;
}



/* 140075d50  FUN_140075d50  size=381 */

/* [analysis] engine; 381 bytes, 103 instrs, 8 branches; callers: 2, callees: 0 */

void FUN_140075d50(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  int *piVar17;
  longlong lVar18;
  int iVar19;
  
  iVar3 = *(int *)(param_1 + 100);
  lVar5 = *(longlong *)(param_1 + 0x270);
  *(bool *)(lVar5 + 0x38) = iVar3 == 1;
  uVar13 = 0x2fe;
  if (iVar3 != 1) {
    uVar13 = 0x100;
  }
  uVar13 = (**(code **)(*(longlong *)(param_1 + 8) + 0x10))
                     (param_1,1,uVar13,*(undefined4 *)(param_1 + 0x7c));
  iVar8 = *(int *)(lVar5 + 0x28);
  iVar19 = 0;
  *(undefined8 *)(lVar5 + 0x30) = uVar13;
  if (0 < *(int *)(param_1 + 0x7c)) {
    piVar17 = (int *)(lVar5 + 0x3c);
    lVar18 = 0;
    do {
      iVar4 = *piVar17;
      lVar10 = (longlong)iVar8;
      iVar8 = (int)(lVar10 / (longlong)iVar4);
      if (iVar3 == 1) {
        plVar1 = (longlong *)(*(longlong *)(lVar5 + 0x30) + lVar18);
        *plVar1 = *plVar1 + 0xff;
      }
      iVar2 = iVar4 * 2 + -2;
      iVar12 = 0;
      iVar15 = 0;
      puVar6 = *(undefined1 **)(lVar18 + *(longlong *)(lVar5 + 0x30));
      lVar16 = 0;
      uVar14 = (longlong)(iVar4 + 0xfe) / (longlong)iVar2 & 0xffffffff;
      do {
        if ((int)uVar14 < iVar15) {
          iVar9 = iVar12 * 0x1fe + iVar4;
          do {
            iVar12 = iVar12 + 1;
            uVar7 = (longlong)(iVar9 + 0x2fc) / (longlong)iVar2;
            uVar14 = uVar7 & 0xffffffff;
            iVar9 = iVar9 + 0x1fe;
          } while ((int)uVar7 < iVar15);
        }
        iVar15 = iVar15 + 1;
        puVar6[lVar16] = (char)(lVar10 / (longlong)iVar4) * (char)iVar12;
        lVar16 = lVar16 + 1;
      } while (lVar16 < 0x100);
      if (iVar3 == 1) {
        lVar10 = 1;
        puVar11 = puVar6;
        do {
          puVar11 = puVar11 + -1;
          *puVar11 = *puVar6;
          puVar6[lVar10 + 0xff] = puVar6[0xff];
          lVar10 = lVar10 + 1;
        } while (lVar10 < 0x100);
      }
      iVar19 = iVar19 + 1;
      piVar17 = piVar17 + 1;
      lVar18 = lVar18 + 8;
    } while (iVar19 < *(int *)(param_1 + 0x7c));
  }
  return;
}



/* 140075ed0  FUN_140075ed0  size=673 */

/* [analysis] engine; 673 bytes, 182 instrs, 8 branches; callers: 1, callees: 0 */

void FUN_140075ed0(longlong param_1)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  byte *pbVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  longlong *plVar12;
  
  lVar2 = *(longlong *)(param_1 + 0x270);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x7c)) {
    lVar7 = 0;
    piVar11 = (int *)(lVar2 + 0x3c);
    plVar12 = (longlong *)(lVar2 + 0x50);
    do {
      piVar4 = (int *)(lVar2 + 0x3c);
      iVar5 = *piVar11;
      lVar3 = 0;
      if (0 < lVar7) {
        do {
          if (iVar5 == *piVar4) {
            lVar3 = *(longlong *)(lVar2 + 0x50 + lVar3 * 8);
            if (lVar3 != 0) goto LAB_140076136;
            break;
          }
          lVar3 = lVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (lVar3 < lVar7);
      }
      lVar3 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
      pbVar8 = &DAT_14067cb61;
      iVar5 = iVar5 * 0x200 + -0x200;
      lVar9 = 0;
      lVar10 = lVar3;
      do {
        *(int *)(lVar9 + lVar3) = (int)((uint)pbVar8[-1] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 4 + lVar3) = (int)((uint)*pbVar8 * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar10 + 8) = (int)((uint)pbVar8[1] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0xc + lVar3) = (int)((uint)pbVar8[2] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x10 + lVar3) = (int)((uint)pbVar8[3] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x14 + lVar3) = (int)((uint)pbVar8[4] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x18 + lVar3) = (int)((uint)pbVar8[5] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x1c + lVar3) = (int)((uint)pbVar8[6] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x20 + lVar3) = (int)((uint)pbVar8[7] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x24 + lVar3) = (int)((uint)pbVar8[8] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x28 + lVar3) = (int)((uint)pbVar8[9] * -0x1fe + 0xfe01) / iVar5;
        lVar10 = lVar10 + 0x40;
        *(int *)(lVar9 + 0x2c + lVar3) = (int)((uint)pbVar8[10] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x30 + lVar3) = (int)((uint)pbVar8[0xb] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x34 + lVar3) = (int)((uint)pbVar8[0xc] * -0x1fe + 0xfe01) / iVar5;
        *(int *)(lVar9 + 0x38 + lVar3) = (int)((uint)pbVar8[0xd] * -0x1fe + 0xfe01) / iVar5;
        pbVar1 = pbVar8 + 0xe;
        pbVar8 = pbVar8 + 0x10;
        *(int *)(lVar9 + 0x3c + lVar3) = (int)((uint)*pbVar1 * -0x1fe + 0xfe01) / iVar5;
        lVar9 = lVar9 + 0x40;
      } while ((longlong)pbVar8 < 0x14067cc61);
LAB_140076136:
      *plVar12 = lVar3;
      iVar6 = iVar6 + 1;
      plVar12 = plVar12 + 1;
      lVar7 = lVar7 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x7c));
  }
  return;
}



/* 140076180  FUN_140076180  size=168 */

/* [analysis] engine; 168 bytes, 49 instrs, 6 branches; callers: 0, callees: 0 */

void FUN_140076180(longlong param_1,longlong param_2,longlong *param_3,int param_4)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  char cVar9;
  byte *pbVar10;
  char *pcVar11;
  
  if (0 < param_4) {
    iVar3 = *(int *)(param_1 + 0x74);
    iVar4 = *(int *)(param_1 + 0x7c);
    param_2 = param_2 - (longlong)param_3;
    lVar7 = (longlong)param_4;
    lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x270) + 0x30);
    do {
      pbVar10 = *(byte **)((longlong)param_3 + param_2);
      pcVar11 = (char *)*param_3;
      for (iVar8 = iVar3; iVar8 != 0; iVar8 = iVar8 + -1) {
        cVar9 = '\0';
        lVar6 = 0;
        if (0 < (longlong)iVar4) {
          do {
            bVar2 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            lVar1 = lVar6 * 8;
            lVar6 = lVar6 + 1;
            cVar9 = cVar9 + *(char *)(*(longlong *)(lVar5 + lVar1) + (ulonglong)bVar2);
          } while (lVar6 < iVar4);
        }
        *pcVar11 = cVar9;
        pcVar11 = pcVar11 + 1;
      }
      param_3 = param_3 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return;
}



/* 140076230  FUN_140076230  size=174 */

/* [analysis] engine; 174 bytes, 49 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140076230(longlong param_1,longlong param_2,longlong *param_3,int param_4)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  
  iVar1 = *(int *)(param_1 + 0x74);
  lVar9 = (longlong)param_4;
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x270) + 0x30);
  lVar3 = *plVar2;
  lVar4 = plVar2[1];
  lVar5 = plVar2[2];
  if (0 < param_4) {
    param_2 = param_2 - (longlong)param_3;
    do {
      pbVar6 = *(byte **)((longlong)param_3 + param_2);
      pcVar7 = (char *)*param_3;
      for (iVar8 = iVar1; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pcVar7 = *(char *)((ulonglong)*pbVar6 + lVar3) + *(char *)((ulonglong)pbVar6[2] + lVar5) +
                  *(char *)((ulonglong)pbVar6[1] + lVar4);
        pbVar6 = pbVar6 + 3;
        pcVar7 = pcVar7 + 1;
      }
      param_3 = param_3 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  return;
}



/* 1400762e0  FUN_1400762e0  size=361 */

/* [analysis] engine; 361 bytes, 92 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_1400762e0(longlong param_1,longlong param_2,undefined8 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  ulonglong uVar14;
  longlong local_50;
  
  iVar2 = *(int *)(param_1 + 0x74);
  uVar3 = *(uint *)(param_1 + 0x7c);
  lVar5 = *(longlong *)(param_1 + 0x270);
  local_50 = (longlong)param_4;
  if (0 < param_4) {
    param_2 = param_2 - (longlong)param_3;
    do {
      FUN_1405f43a0(*param_3,0,iVar2);
      iVar4 = *(int *)(lVar5 + 0x4c);
      if (0 < (int)uVar3) {
        lVar9 = 0;
        lVar10 = 0;
        uVar14 = (ulonglong)uVar3;
        do {
          pbVar12 = (byte *)(*(longlong *)(param_2 + (longlong)param_3) + lVar10);
          lVar6 = *(longlong *)(lVar9 + 0x50 + lVar5);
          lVar7 = *(longlong *)(lVar9 + *(longlong *)(lVar5 + 0x30));
          uVar8 = 0;
          if (iVar2 != 0) {
            pcVar11 = (char *)*param_3;
            iVar13 = iVar2;
            do {
              bVar1 = *pbVar12;
              pbVar12 = pbVar12 + (int)uVar3;
              *pcVar11 = *pcVar11 +
                         *(char *)((int)(*(int *)(lVar6 + (longlong)iVar4 * 0x40 + uVar8 * 4) +
                                        (uint)bVar1) + lVar7);
              uVar8 = (ulonglong)((int)uVar8 + 1U & 0xf);
              iVar13 = iVar13 + -1;
              pcVar11 = pcVar11 + 1;
            } while (iVar13 != 0);
          }
          lVar10 = lVar10 + 1;
          lVar9 = lVar9 + 8;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      param_3 = param_3 + 1;
      local_50 = local_50 + -1;
      *(uint *)(lVar5 + 0x4c) = iVar4 + 1U & 0xf;
    } while (local_50 != 0);
  }
  return;
}



/* 140076450  FUN_140076450  size=406 */

/* [analysis] engine; 406 bytes, 98 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140076450(longlong param_1,longlong param_2,longlong *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  byte *pbVar12;
  char *pcVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  longlong *local_res18;
  longlong local_78;
  
  lVar4 = *(longlong *)(param_1 + 0x270);
  local_78 = (longlong)param_4;
  plVar5 = *(longlong **)(lVar4 + 0x30);
  lVar6 = *plVar5;
  lVar7 = plVar5[1];
  lVar8 = plVar5[2];
  iVar2 = *(int *)(param_1 + 0x74);
  if (0 < param_4) {
    local_res18 = param_3;
    do {
      iVar3 = *(int *)(lVar4 + 0x4c);
      uVar16 = 0;
      lVar9 = *(longlong *)(lVar4 + 0x50);
      lVar10 = *(longlong *)(lVar4 + 0x58);
      lVar11 = *(longlong *)(lVar4 + 0x60);
      lVar14 = (longlong)iVar3 * 0x40;
      pbVar12 = *(byte **)((longlong)local_res18 + (param_2 - (longlong)param_3));
      pcVar13 = (char *)*local_res18;
      for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
        lVar1 = uVar16 * 4;
        *pcVar13 = *(char *)((int)(*(int *)(lVar1 + lVar9 + lVar14) + (uint)*pbVar12) + lVar6) +
                   *(char *)((int)(*(int *)(lVar1 + lVar11 + lVar14) + (uint)pbVar12[2]) + lVar8) +
                   *(char *)((int)(*(int *)(lVar1 + lVar10 + lVar14) + (uint)pbVar12[1]) + lVar7);
        uVar16 = (ulonglong)((int)uVar16 + 1U & 0xf);
        pbVar12 = pbVar12 + 3;
        pcVar13 = pcVar13 + 1;
      }
      local_res18 = local_res18 + 1;
      local_78 = local_78 + -1;
      *(uint *)(lVar4 + 0x4c) = iVar3 + 1U & 0xf;
    } while (local_78 != 0);
  }
  return;
}



/* 1400765f0  FUN_1400765f0  size=586 */

/* [analysis] engine; 586 bytes, 142 instrs, 8 branches; callers: 0, callees: 1 */

void FUN_1400765f0(longlong param_1,longlong param_2,undefined8 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  short *psVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  undefined8 *local_res18;
  longlong local_90;
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  
  lVar5 = *(longlong *)(param_1 + 0x270);
  iVar3 = *(int *)(param_1 + 0x74);
  lVar6 = *(longlong *)(param_1 + 0x198);
  uVar4 = *(uint *)(param_1 + 0x7c);
  local_78 = (longlong)param_4;
  if (0 < param_4) {
    local_res18 = param_3;
    do {
      FUN_1405f43a0(*local_res18,0);
      if (0 < (int)uVar4) {
        local_80 = (ulonglong)uVar4;
        local_88 = 0;
        local_90 = 0;
        do {
          pcVar15 = (char *)*local_res18;
          pbVar16 = (byte *)(*(longlong *)((param_2 - (longlong)param_3) + (longlong)local_res18) +
                            local_90);
          if (*(char *)(lVar5 + 0x90) == '\0') {
            psVar10 = *(short **)(lVar5 + 0x70 + local_88);
            lVar12 = 2;
            lVar11 = 1;
            uVar9 = uVar4;
          }
          else {
            lVar12 = -2;
            lVar11 = -1;
            pbVar16 = pbVar16 + (iVar3 - 1U) * uVar4;
            pcVar15 = pcVar15 + (iVar3 - 1U);
            psVar10 = (short *)(*(longlong *)(lVar5 + 0x70 + local_88) + (ulonglong)(iVar3 + 1) * 2)
            ;
            uVar9 = -uVar4;
          }
          iVar13 = 0;
          iVar19 = 0;
          sVar18 = 0;
          lVar7 = *(longlong *)(local_88 + *(longlong *)(lVar5 + 0x30));
          lVar8 = *(longlong *)(local_88 + *(longlong *)(lVar5 + 0x20));
          if (iVar3 != 0) {
            iVar17 = 0;
            iVar20 = iVar3;
            do {
              bVar1 = *pbVar16;
              pbVar16 = pbVar16 + (int)uVar9;
              bVar1 = *(byte *)((int)((iVar13 + 8 + (int)*(short *)((longlong)psVar10 + lVar12) >> 4
                                      ) + (uint)bVar1) + lVar6);
              bVar2 = *(byte *)((ulonglong)bVar1 + lVar7);
              *pcVar15 = *pcVar15 + bVar2;
              pcVar15 = pcVar15 + lVar11;
              iVar14 = (uint)bVar1 - (uint)*(byte *)((ulonglong)bVar2 + lVar8);
              *psVar10 = (short)iVar14 * 3 + (short)iVar19;
              psVar10 = psVar10 + lVar11;
              iVar19 = iVar14 * 5 + iVar17;
              sVar18 = (short)iVar19;
              iVar13 = iVar14 * 7;
              iVar20 = iVar20 + -1;
              iVar17 = iVar14;
            } while (iVar20 != 0);
          }
          local_90 = local_90 + 1;
          local_88 = local_88 + 8;
          *psVar10 = sVar18;
          local_80 = local_80 - 1;
        } while (local_80 != 0);
      }
      local_res18 = local_res18 + 1;
      local_78 = local_78 + -1;
      *(bool *)(lVar5 + 0x90) = *(char *)(lVar5 + 0x90) == '\0';
    } while (local_78 != 0);
  }
  return;
}



/* 140076840  FUN_140076840  size=121 */

/* [analysis] engine; 121 bytes, 33 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140076840(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x74);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x7c)) {
    puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x270) + 0x70);
    do {
      uVar2 = (**(code **)(*(longlong *)(param_1 + 8) + 8))(param_1,1,(ulonglong)(iVar1 + 2) * 2);
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x7c));
  }
  return;
}



/* 1400768c0  FUN_1400768c0  size=332 */

/* [analysis] engine; 332 bytes, 86 instrs, 9 branches; callers: 0, callees: 4 */

void FUN_1400768c0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  int iVar5;
  
  lVar2 = param_1[0x4e];
  param_1[0x12] = *(longlong *)(lVar2 + 0x20);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(lVar2 + 0x28);
  iVar1 = *(int *)((longlong)param_1 + 100);
  if (iVar1 == 0) {
    pcVar3 = FUN_140076180;
    if (*(int *)((longlong)param_1 + 0x7c) == 3) {
      pcVar3 = FUN_140076230;
    }
    *(code **)(lVar2 + 8) = pcVar3;
    return;
  }
  if (iVar1 == 1) {
    pcVar3 = FUN_140076450;
    if (*(int *)((longlong)param_1 + 0x7c) != 3) {
      pcVar3 = FUN_1400762e0;
    }
    *(code **)(lVar2 + 8) = pcVar3;
    *(undefined4 *)(lVar2 + 0x4c) = 0;
    if (*(char *)(lVar2 + 0x38) == '\0') {
      FUN_140075d50(param_1);
    }
    if (*(longlong *)(lVar2 + 0x50) == 0) {
      FUN_140075ed0(param_1);
      return;
    }
  }
  else {
    if (iVar1 != 2) {
      *(undefined4 *)(*param_1 + 0x28) = 0x31;
                    /* WARNING: Could not recover jumptable at 0x000140076928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1,*(code **)*param_1);
      return;
    }
    *(undefined1 *)(lVar2 + 0x90) = 0;
    *(code **)(lVar2 + 8) = FUN_1400765f0;
    plVar4 = (longlong *)(lVar2 + 0x70);
    if (*plVar4 == 0) {
      FUN_140076840(param_1);
    }
    iVar1 = *(int *)((longlong)param_1 + 0x74);
    iVar5 = 0;
    if (0 < *(int *)((longlong)param_1 + 0x7c)) {
      do {
        FUN_1405f43a0(*plVar4,0,(ulonglong)(iVar1 + 2) * 2);
        iVar5 = iVar5 + 1;
        plVar4 = plVar4 + 1;
      } while (iVar5 < *(int *)((longlong)param_1 + 0x7c));
    }
  }
  return;
}



/* 140076a10  _guard_check_icall  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 6, callees: 0 */

void _guard_check_icall(void)

{
  return;
}



/* 140076a60  FUN_140076a60  size=210 */

/* [analysis] engine; 210 bytes, 58 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_140076a60(longlong param_1,undefined8 param_2,int *param_3,undefined8 param_4,
                  longlong param_5,uint *param_6,int param_7)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar2 = *(longlong *)(param_1 + 0x260);
  if (*(char *)(lVar2 + 0x48) == '\0') {
    uVar1 = *param_6;
    uVar3 = 2;
    if (*(uint *)(lVar2 + 0x50) < 2) {
      uVar3 = *(uint *)(lVar2 + 0x50);
    }
    uVar4 = param_7 - uVar1;
    if (uVar3 <= param_7 - uVar1) {
      uVar4 = uVar3;
    }
    local_18 = *(undefined8 *)(param_5 + (ulonglong)uVar1 * 8);
    if (uVar4 < 2) {
      local_10 = *(undefined8 *)(lVar2 + 0x40);
      *(undefined1 *)(lVar2 + 0x48) = 1;
    }
    else {
      local_10 = *(undefined8 *)(param_5 + (ulonglong)(uVar1 + 1) * 8);
    }
    (**(code **)(lVar2 + 0x18))(param_1,param_2,*param_3,&local_18);
  }
  else {
    FUN_1405f3b80(*(undefined8 *)(param_5 + (ulonglong)*param_6 * 8),*(undefined8 *)(lVar2 + 0x40),
                  *(undefined4 *)(lVar2 + 0x4c));
    uVar4 = 1;
    *(undefined1 *)(lVar2 + 0x48) = 0;
  }
  *param_6 = *param_6 + uVar4;
  *(int *)(lVar2 + 0x50) = *(int *)(lVar2 + 0x50) - uVar4;
  if (*(char *)(lVar2 + 0x48) == '\0') {
    *param_3 = *param_3 + 1;
  }
  return;
}



/* 140076b40  FUN_140076b40  size=62 */

/* [analysis] engine; 62 bytes, 18 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_140076b40(longlong param_1,undefined8 param_2,int *param_3,undefined8 param_4,
                  longlong param_5,uint *param_6)

{
  (**(code **)(*(longlong *)(param_1 + 0x260) + 0x18))
            (param_1,param_2,*param_3,param_5 + (ulonglong)*param_6 * 8);
  *param_6 = *param_6 + 1;
  *param_3 = *param_3 + 1;
  return;
}



/* 140076b80  FUN_140076b80  size=390 */

/* [analysis] engine; 390 bytes, 107 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140076b80(longlong param_1,longlong *param_2,ulonglong param_3,undefined8 *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  
  lVar5 = *(longlong *)(param_1 + 0x260);
  uVar12 = *(uint *)(param_1 + 0x74) >> 1;
  lVar6 = *(longlong *)(param_1 + 0x198);
  lVar7 = *(longlong *)(lVar5 + 0x30);
  lVar8 = *(longlong *)(lVar5 + 0x38);
  lVar9 = *(longlong *)(lVar5 + 0x20);
  lVar10 = *(longlong *)(lVar5 + 0x28);
  lVar5 = (param_3 & 0xffffffff) * 8;
  pbVar13 = *(byte **)(lVar5 + *param_2);
  pbVar16 = *(byte **)(lVar5 + param_2[1]);
  pbVar17 = *(byte **)(lVar5 + param_2[2]);
  puVar11 = (undefined1 *)*param_4;
  if (uVar12 != 0) {
    do {
      uVar14 = (uint)*pbVar13;
      bVar1 = *pbVar17;
      pbVar17 = pbVar17 + 1;
      bVar2 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      iVar3 = *(int *)(lVar9 + (ulonglong)bVar1 * 4);
      iVar4 = *(int *)(lVar10 + (ulonglong)bVar2 * 4);
      iVar15 = *(int *)(lVar8 + (ulonglong)bVar2 * 4) + *(int *)(lVar7 + (ulonglong)bVar1 * 4) >>
               0x10;
      *puVar11 = *(undefined1 *)((int)(iVar3 + uVar14) + lVar6);
      puVar11[1] = *(undefined1 *)((int)(iVar15 + uVar14) + lVar6);
      puVar11[2] = *(undefined1 *)((int)(iVar4 + uVar14) + lVar6);
      uVar14 = (uint)pbVar13[1];
      pbVar13 = pbVar13 + 2;
      puVar11[3] = *(undefined1 *)((int)(iVar3 + uVar14) + lVar6);
      puVar11[4] = *(undefined1 *)((int)(iVar15 + uVar14) + lVar6);
      puVar11[5] = *(undefined1 *)((int)(iVar4 + uVar14) + lVar6);
      puVar11 = puVar11 + 6;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  if ((*(byte *)(param_1 + 0x74) & 1) != 0) {
    uVar12 = (uint)*pbVar13;
    iVar3 = *(int *)((ulonglong)*pbVar16 * 4 + lVar10);
    iVar4 = *(int *)(lVar7 + (ulonglong)*pbVar17 * 4);
    iVar15 = *(int *)((ulonglong)*pbVar16 * 4 + lVar8);
    *puVar11 = *(undefined1 *)((int)(*(int *)(lVar9 + (ulonglong)*pbVar17 * 4) + uVar12) + lVar6);
    puVar11[1] = *(undefined1 *)((int)(uVar12 + (iVar4 + iVar15 >> 0x10)) + lVar6);
    puVar11[2] = *(undefined1 *)((int)(iVar3 + uVar12) + lVar6);
  }
  return;
}



/* 140076d10  FUN_140076d10  size=603 */

/* [analysis] engine; 603 bytes, 162 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140076d10(longlong param_1,longlong *param_2,uint param_3,undefined8 *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  
  lVar5 = *(longlong *)(param_1 + 0x260);
  lVar6 = *(longlong *)(param_1 + 0x198);
  lVar7 = *(longlong *)(lVar5 + 0x20);
  lVar8 = *(longlong *)(lVar5 + 0x28);
  lVar9 = *(longlong *)(lVar5 + 0x30);
  puVar10 = (undefined1 *)*param_4;
  pbVar17 = *(byte **)(*param_2 + (ulonglong)(param_3 * 2) * 8);
  pbVar18 = *(byte **)(*param_2 + (ulonglong)(param_3 * 2 + 1) * 8);
  lVar5 = *(longlong *)(lVar5 + 0x38);
  pbVar15 = *(byte **)((ulonglong)param_3 * 8 + param_2[1]);
  puVar12 = (undefined1 *)param_4[1];
  uVar11 = *(uint *)(param_1 + 0x74) >> 1;
  pbVar16 = *(byte **)((ulonglong)param_3 * 8 + param_2[2]);
  if (uVar11 != 0) {
    do {
      bVar1 = *pbVar15;
      pbVar15 = pbVar15 + 1;
      bVar2 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      iVar3 = *(int *)(lVar7 + (ulonglong)bVar2 * 4);
      uVar13 = (uint)*pbVar17;
      iVar14 = *(int *)(lVar5 + (ulonglong)bVar1 * 4) + *(int *)(lVar9 + (ulonglong)bVar2 * 4) >>
               0x10;
      iVar4 = *(int *)(lVar8 + (ulonglong)bVar1 * 4);
      *puVar10 = *(undefined1 *)((int)(iVar3 + uVar13) + lVar6);
      puVar10[1] = *(undefined1 *)((int)(iVar14 + uVar13) + lVar6);
      puVar10[2] = *(undefined1 *)((int)(iVar4 + uVar13) + lVar6);
      uVar13 = (uint)pbVar17[1];
      pbVar17 = pbVar17 + 2;
      puVar10[3] = *(undefined1 *)((int)(iVar3 + uVar13) + lVar6);
      puVar10[4] = *(undefined1 *)((int)(iVar14 + uVar13) + lVar6);
      puVar10[5] = *(undefined1 *)((int)(iVar4 + uVar13) + lVar6);
      puVar10 = puVar10 + 6;
      uVar13 = (uint)*pbVar18;
      *puVar12 = *(undefined1 *)((int)(iVar3 + uVar13) + lVar6);
      puVar12[1] = *(undefined1 *)((int)(iVar14 + uVar13) + lVar6);
      puVar12[2] = *(undefined1 *)((int)(iVar4 + uVar13) + lVar6);
      uVar13 = (uint)pbVar18[1];
      pbVar18 = pbVar18 + 2;
      puVar12[3] = *(undefined1 *)((int)(iVar3 + uVar13) + lVar6);
      puVar12[4] = *(undefined1 *)((int)(iVar14 + uVar13) + lVar6);
      puVar12[5] = *(undefined1 *)((int)(iVar4 + uVar13) + lVar6);
      puVar12 = puVar12 + 6;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if ((*(byte *)(param_1 + 0x74) & 1) != 0) {
    iVar3 = *(int *)((ulonglong)*pbVar16 * 4 + lVar7);
    iVar4 = *(int *)(lVar8 + (ulonglong)*pbVar15 * 4);
    uVar11 = (uint)*pbVar17;
    iVar14 = *(int *)(lVar5 + (ulonglong)*pbVar15 * 4) + *(int *)((ulonglong)*pbVar16 * 4 + lVar9)
             >> 0x10;
    *puVar10 = *(undefined1 *)((int)(iVar3 + uVar11) + lVar6);
    puVar10[1] = *(undefined1 *)((int)(iVar14 + uVar11) + lVar6);
    puVar10[2] = *(undefined1 *)((int)(iVar4 + uVar11) + lVar6);
    uVar11 = (uint)*pbVar18;
    *puVar12 = *(undefined1 *)((int)(iVar3 + uVar11) + lVar6);
    puVar12[1] = *(undefined1 *)((int)(iVar14 + uVar11) + lVar6);
    puVar12[2] = *(undefined1 *)((int)(iVar4 + uVar11) + lVar6);
  }
  return;
}



/* 140076f70  FUN_140076f70  size=628 */

/* [analysis] engine; 628 bytes, 149 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_140076f70(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  
  puVar3 = (undefined8 *)(*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x58);
  *(undefined8 **)(param_1 + 0x260) = puVar3;
  lVar7 = 0;
  *puVar3 = &LAB_140076a40;
  *(undefined1 *)(puVar3 + 2) = 0;
  iVar2 = *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x74);
  *(int *)((longlong)puVar3 + 0x4c) = iVar2;
  if (*(int *)(param_1 + 0x184) == 2) {
    puVar3[1] = FUN_140076a60;
    puVar3[3] = FUN_140076d10;
    uVar4 = (**(code **)(*(longlong *)(param_1 + 8) + 8))(param_1,1,iVar2);
  }
  else {
    puVar3[1] = FUN_140076b40;
    puVar3[3] = FUN_140076b80;
    uVar4 = 0;
  }
  puVar3[8] = uVar4;
  lVar1 = *(longlong *)(param_1 + 0x260);
  if (*(int *)(param_1 + 0x3c) == 7) {
    uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))();
    *(undefined8 *)(lVar1 + 0x20) = uVar4;
    uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
    *(undefined8 *)(lVar1 + 0x28) = uVar4;
    uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
    *(undefined8 *)(lVar1 + 0x30) = uVar4;
    uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
    *(undefined8 *)(lVar1 + 0x38) = uVar4;
    iVar6 = 0xb6d180;
    iVar8 = 0x589980;
    iVar9 = -0x1666980;
    iVar2 = -0x1c52200;
    do {
      iVar5 = iVar9 >> 0x10;
      iVar9 = iVar9 + 0x2cdd3;
      *(int *)(lVar7 + *(longlong *)(lVar1 + 0x20)) = iVar5;
      *(int *)(lVar7 + *(longlong *)(lVar1 + 0x28)) = iVar2 >> 0x10;
      *(int *)(lVar7 + *(longlong *)(lVar1 + 0x30)) = iVar6;
      iVar6 = iVar6 + -0x16da3;
      *(int *)(lVar7 + *(longlong *)(lVar1 + 0x38)) = iVar8;
      iVar8 = iVar8 + -0xb033;
      lVar7 = lVar7 + 4;
      iVar2 = iVar2 + 0x38b44;
    } while (lVar7 < 0x3fd);
    return;
  }
  uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x20) = uVar4;
  uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x28) = uVar4;
  uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x30) = uVar4;
  uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x38) = uVar4;
  iVar6 = 0x5b6900;
  iVar8 = 0x2c8c80;
  iVar9 = -0xb2f480;
  iVar2 = -0xe25100;
  do {
    iVar5 = iVar9 >> 0x10;
    iVar9 = iVar9 + 0x166e9;
    *(int *)(lVar7 + *(longlong *)(lVar1 + 0x20)) = iVar5;
    *(int *)(lVar7 + *(longlong *)(lVar1 + 0x28)) = iVar2 >> 0x10;
    *(int *)(lVar7 + *(longlong *)(lVar1 + 0x30)) = iVar6;
    iVar6 = iVar6 + -0xb6d2;
    *(int *)(lVar7 + *(longlong *)(lVar1 + 0x38)) = iVar8;
    iVar8 = iVar8 + -0x5819;
    lVar7 = lVar7 + 4;
    iVar2 = iVar2 + 0x1c5a2;
  } while (lVar7 < 0x3fd);
  return;
}



/* 140077210  FUN_140077210  size=337 */

/* [analysis] engine; 337 bytes, 82 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140077210(longlong param_1,longlong *param_2,int *param_3,undefined8 param_4,
                  longlong param_5,uint *param_6,int param_7)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  
  lVar1 = *(longlong *)(param_1 + 0x260);
  iVar4 = *(int *)(lVar1 + 0xb8);
  if (*(int *)(param_1 + 0x184) <= iVar4) {
    iVar4 = 0;
    lVar6 = *(longlong *)(param_1 + 0x120);
    if (0 < *(int *)(param_1 + 0x38)) {
      lVar5 = lVar1 - (longlong)param_2;
      piVar7 = (int *)(lVar1 + 0xc0);
      do {
        (**(code **)((longlong)param_2 + lVar5 + 0x68))
                  (param_1,lVar6,*param_2 + (ulonglong)(uint)(*param_3 * *piVar7) * 8,
                   lVar1 + 0x18 + (longlong)iVar4 * 8);
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 1;
        lVar6 = lVar6 + 0x60;
        param_2 = param_2 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x38));
    }
    iVar4 = 0;
    *(undefined4 *)(lVar1 + 0xb8) = 0;
  }
  uVar2 = *(int *)(param_1 + 0x184) - iVar4;
  uVar3 = *(uint *)(lVar1 + 0xbc);
  if (uVar2 <= *(uint *)(lVar1 + 0xbc)) {
    uVar3 = uVar2;
  }
  uVar2 = param_7 - *param_6;
  if (uVar3 <= uVar2) {
    uVar2 = uVar3;
  }
  (**(code **)(*(longlong *)(param_1 + 0x268) + 8))
            (param_1,lVar1 + 0x18,iVar4,param_5 + (ulonglong)*param_6 * 8,uVar2);
  *param_6 = *param_6 + uVar2;
  *(int *)(lVar1 + 0xb8) = *(int *)(lVar1 + 0xb8) + uVar2;
  *(int *)(lVar1 + 0xbc) = *(int *)(lVar1 + 0xbc) - uVar2;
  if (*(int *)(param_1 + 0x184) <= *(int *)(lVar1 + 0xb8)) {
    *param_3 = *param_3 + 1;
  }
  return;
}



/* 140077390  FUN_140077390  size=354 */

/* [analysis] engine; 354 bytes, 86 instrs, 8 branches; callers: 0, callees: 2 */

void FUN_140077390(longlong param_1,longlong param_2,undefined8 *param_3,longlong *param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  ulonglong *puVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  undefined1 *puVar11;
  longlong lVar12;
  int iVar13;
  ulonglong *puVar14;
  int iVar15;
  undefined8 *local_res18;
  
  iVar15 = 0;
  puVar6 = (ulonglong *)*param_4;
  bVar3 = *(byte *)((longlong)*(int *)(param_2 + 4) + 0xf2 + *(longlong *)(param_1 + 0x260));
  bVar4 = *(byte *)((longlong)*(int *)(param_2 + 4) + 0xe8 + *(longlong *)(param_1 + 0x260));
  if (0 < *(int *)(param_1 + 0x184)) {
    uVar8 = (ulonglong)bVar3;
    puVar14 = puVar6;
    local_res18 = param_3;
    do {
      uVar9 = *puVar14;
      uVar7 = *(uint *)(param_1 + 0x74);
      puVar11 = (undefined1 *)*local_res18;
      uVar1 = uVar9 + uVar7;
      if (uVar9 < uVar1) {
        do {
          uVar5 = *puVar11;
          puVar11 = puVar11 + 1;
          if (bVar4 != 0) {
            FUN_1405f43a0(uVar9,uVar5,(ulonglong)bVar4);
            uVar9 = uVar9 + bVar4;
          }
        } while (uVar9 < uVar1);
        uVar7 = *(uint *)(param_1 + 0x74);
        uVar8 = (ulonglong)(uint)bVar3;
      }
      if (1 < (uint)uVar8) {
        iVar13 = (uint)uVar8 - 1;
        puVar10 = puVar6 + (longlong)iVar15 + 1;
        if (0 < iVar13) {
          lVar12 = (longlong)iVar15 * 8 - (longlong)puVar10;
          do {
            puVar2 = (undefined8 *)(lVar12 + (longlong)puVar6 + (longlong)puVar10);
            uVar8 = *puVar10;
            puVar10 = puVar10 + 1;
            FUN_1405f3b80(uVar8,*puVar2,uVar7);
            iVar13 = iVar13 + -1;
          } while (0 < iVar13);
          uVar8 = (ulonglong)(uint)bVar3;
        }
      }
      puVar14 = puVar14 + bVar3;
      local_res18 = local_res18 + 1;
      iVar15 = iVar15 + (int)uVar8;
    } while (iVar15 < *(int *)(param_1 + 0x184));
  }
  return;
}



/* 140077500  FUN_140077500  size=107 */

/* [analysis] engine; 107 bytes, 30 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140077500(longlong param_1,undefined8 param_2,longlong param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  
  param_4 = (undefined8 *)*param_4;
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x184)) {
    param_3 = param_3 - (longlong)param_4;
    do {
      puVar3 = (undefined1 *)*param_4;
      puVar2 = *(undefined1 **)((longlong)param_4 + param_3);
      puVar4 = puVar3 + *(uint *)(param_1 + 0x74);
      for (; puVar3 < puVar4; puVar3 = puVar3 + 2) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
      }
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x184));
  }
  return;
}



/* 140077570  FUN_140077570  size=171 */

/* [analysis] engine; 171 bytes, 46 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140077570(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  
  param_4 = (undefined8 *)*param_4;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x184)) {
    puVar5 = param_4;
    do {
      puVar3 = (undefined1 *)*puVar5;
      puVar2 = (undefined1 *)*param_3;
      puVar6 = puVar3 + *(uint *)(param_1 + 0x74);
      for (; puVar3 < puVar6; puVar3 = puVar3 + 2) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
      }
      FUN_1405f3b80(param_4[(longlong)iVar4 + 1],param_4[iVar4],*(undefined4 *)(param_1 + 0x74));
      param_3 = param_3 + 1;
      iVar4 = iVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (iVar4 < *(int *)(param_1 + 0x184));
  }
  return;
}



/* 140077620  FUN_140077620  size=495 */

/* [analysis] engine; 495 bytes, 134 instrs, 16 branches; callers: 1, callees: 0 */

void FUN_140077620(longlong *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  
  puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x100);
  param_1[0x4c] = (longlong)puVar3;
  *puVar3 = &LAB_1400771f0;
  puVar3[1] = FUN_140077210;
  *(undefined1 *)(puVar3 + 2) = 0;
  if ((char)param_1[0x2e] != '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x1a;
    (**(code **)*param_1)(param_1);
  }
  iVar5 = 0;
  if (0 < (int)param_1[7]) {
    puVar7 = puVar3 + 0xd;
    piVar11 = (int *)(param_1[0x24] + 8);
    puVar10 = (undefined1 *)((longlong)puVar3 + 0xf2);
    piVar6 = (int *)(puVar3 + 0x18);
    do {
      iVar8 = *(int *)((longlong)param_1 + 0x184);
      iVar9 = (piVar11[7] * *piVar11) / (int)param_1[0x31];
      iVar2 = (piVar11[8] * piVar11[1]) / *(int *)((longlong)param_1 + 0x18c);
      iVar1 = (int)param_1[0x30];
      *piVar6 = iVar2;
      if ((char)piVar11[0xb] == '\0') {
        *puVar7 = &LAB_140077380;
      }
      else if ((iVar9 == iVar1) && (iVar2 == iVar8)) {
        *puVar7 = &LAB_140077370;
      }
      else {
        if (iVar9 * 2 == iVar1) {
          if (iVar2 == iVar8) {
            *puVar7 = FUN_140077500;
          }
          else {
            if (iVar2 * 2 != iVar8) goto LAB_140077753;
            *puVar7 = FUN_140077570;
          }
        }
        else {
LAB_140077753:
          if ((iVar1 % iVar9 == 0) && (iVar8 % iVar2 == 0)) {
            *puVar7 = FUN_140077390;
            puVar10[-10] = (char)(iVar1 / iVar9);
            *puVar10 = (char)(iVar8 / iVar2);
          }
          else {
            *(undefined4 *)(*param_1 + 0x28) = 0x27;
            (**(code **)*param_1)(param_1);
          }
        }
        iVar8 = *(int *)((longlong)param_1 + 0x74) + -1 + (int)param_1[0x30];
        uVar4 = (**(code **)(param_1[1] + 0x10))
                          (param_1,1,iVar8 - iVar8 % (int)param_1[0x30],
                           *(undefined4 *)((longlong)param_1 + 0x184));
        puVar7[-10] = uVar4;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
      piVar11 = piVar11 + 0x18;
    } while (iVar5 < (int)param_1[7]);
  }
  return;
}



/* 140077810  FUN_140077810  size=1420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1420 bytes, 410 instrs, 54 branches; callers: 4, callees: 3 */

void FUN_140077810(longlong *param_1,char param_2,uint param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  longlong *plVar19;
  undefined1 auStack_5a8 [32];
  char local_588;
  longlong *local_580;
  longlong local_578;
  undefined8 local_570;
  int local_568 [260];
  byte local_158 [272];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_5a8;
  local_588 = param_2;
  local_580 = param_1;
  if (3 < param_3) {
    *(undefined4 *)(*param_1 + 0x28) = 0x34;
    *(uint *)(*param_1 + 0x2c) = param_3;
    (**(code **)*param_1)();
  }
  plVar19 = param_1 + 0x1b;
  if (param_2 == '\0') {
    plVar19 = param_1 + 0x1f;
  }
  lVar1 = plVar19[(int)param_3];
  if (lVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x34;
    *(uint *)(*param_1 + 0x2c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  local_578 = *param_4;
  if (local_578 == 0) {
    local_578 = (**(code **)param_1[1])(param_1,1,0x598);
    *param_4 = local_578;
  }
  *(longlong *)(local_578 + 0x90) = lVar1;
  uVar10 = 1;
  iVar15 = 0;
  lVar16 = 0;
  lVar18 = 1;
  do {
    bVar3 = *(byte *)(lVar1 + lVar18);
    if (0x100 < (int)((uint)bVar3 + iVar15)) {
      *(undefined4 *)(*param_1 + 0x28) = 9;
      (**(code **)*param_1)(param_1);
    }
    if (bVar3 != 0) {
      FUN_1405f43a0(local_158 + lVar16,uVar10 & 0xff,(ulonglong)bVar3);
      iVar15 = iVar15 + (uint)bVar3;
      lVar16 = lVar16 + (ulonglong)bVar3;
    }
    lVar2 = local_578;
    plVar19 = local_580;
    uVar10 = uVar10 + 1;
    lVar18 = lVar18 + 1;
    param_1 = local_580;
  } while ((int)uVar10 < 0x11);
  local_570 = (ulonglong)iVar15;
  if (0x100 < local_570) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  lVar16 = 0;
  local_158[local_570] = 0;
  iVar15 = 0;
  uVar10 = (uint)(char)local_158[0];
  if (local_158[0] != 0) {
    uVar17 = 1 << (local_158[0] & 0x1f) | 1U >> 0x20 - (local_158[0] & 0x1f);
    uVar8 = uVar10;
    do {
      bVar3 = (byte)uVar10;
      while ((int)(char)bVar3 == uVar8) {
        bVar3 = local_158[lVar16 + 1];
        local_568[lVar16] = iVar15;
        lVar16 = lVar16 + 1;
        iVar15 = iVar15 + 1;
      }
      if ((int)uVar17 <= iVar15) {
        *(undefined4 *)(*plVar19 + 0x28) = 9;
        (**(code **)*plVar19)(plVar19);
      }
      uVar10 = (uint)local_158[lVar16];
      iVar15 = iVar15 * 2;
      uVar8 = uVar8 + 1;
      uVar17 = uVar17 << 1 | (uint)((int)uVar17 < 0);
    } while (local_158[lVar16] != 0);
  }
  uVar9 = 0;
  iVar15 = -1;
  if (*(char *)(lVar1 + 1) == '\0') {
    iVar12 = -1;
    uVar5 = uVar9;
  }
  else {
    *(int *)(lVar2 + 0x4c) = -local_568[0];
    iVar12 = local_568[(ulonglong)*(byte *)(lVar1 + 1) - 1];
    uVar5 = (ulonglong)*(byte *)(lVar1 + 1);
  }
  *(int *)(lVar2 + 4) = iVar12;
  if (*(char *)(lVar1 + 2) == '\0') {
    iVar12 = -1;
  }
  else {
    *(int *)(lVar2 + 0x50) = (int)uVar5 - local_568[uVar5];
    uVar5 = (ulonglong)((int)uVar5 + (uint)*(byte *)(lVar1 + 2));
    iVar12 = local_568[uVar5 - 1];
  }
  *(int *)(lVar2 + 8) = iVar12;
  if (*(char *)(lVar1 + 3) == '\0') {
    iVar12 = -1;
  }
  else {
    *(int *)(lVar2 + 0x54) = (int)uVar5 - local_568[uVar5];
    uVar5 = (ulonglong)((int)uVar5 + (uint)*(byte *)(lVar1 + 3));
    iVar12 = local_568[uVar5 - 1];
  }
  *(int *)(lVar2 + 0xc) = iVar12;
  if (*(char *)(lVar1 + 4) == '\0') {
    iVar12 = -1;
  }
  else {
    *(int *)(lVar2 + 0x58) = (int)uVar5 - local_568[uVar5];
    uVar5 = (ulonglong)((int)uVar5 + (uint)*(byte *)(lVar1 + 4));
    iVar12 = local_568[uVar5 - 1];
  }
  uVar10 = (uint)uVar5;
  *(int *)(lVar2 + 0x10) = iVar12;
  if (*(char *)(lVar1 + 5) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x5c) = uVar10 - local_568[uVar5];
    uVar10 = uVar10 + *(byte *)(lVar1 + 5);
    iVar12 = local_568[(ulonglong)uVar10 - 1];
  }
  *(int *)(lVar2 + 0x14) = iVar12;
  if (*(char *)(lVar1 + 6) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x60) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 6);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x18) = iVar12;
  if (*(char *)(lVar1 + 7) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 100) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 7);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x1c) = iVar12;
  if (*(char *)(lVar1 + 8) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x68) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 8);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x20) = iVar12;
  if (*(char *)(lVar1 + 9) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x6c) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 9);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x24) = iVar12;
  if (*(char *)(lVar1 + 10) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x70) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 10);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x28) = iVar12;
  if (*(char *)(lVar1 + 0xb) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x74) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 0xb);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x2c) = iVar12;
  if (*(char *)(lVar1 + 0xc) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x78) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 0xc);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x30) = iVar12;
  if (*(char *)(lVar1 + 0xd) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x7c) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 0xd);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x34) = iVar12;
  if (*(char *)(lVar1 + 0xe) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x80) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 0xe);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x38) = iVar12;
  if (*(char *)(lVar1 + 0xf) == '\0') {
    iVar12 = -1;
  }
  else {
    *(uint *)(lVar2 + 0x84) = uVar10 - local_568[(int)uVar10];
    uVar10 = uVar10 + *(byte *)(lVar1 + 0xf);
    iVar12 = local_568[(longlong)(int)uVar10 + -1];
  }
  *(int *)(lVar2 + 0x3c) = iVar12;
  if (*(char *)(lVar1 + 0x10) != '\0') {
    *(uint *)(lVar2 + 0x88) = uVar10 - local_568[(int)uVar10];
    iVar15 = local_568[(longlong)(int)(*(byte *)(lVar1 + 0x10) + uVar10) + -1];
  }
  *(int *)(lVar2 + 0x40) = iVar15;
  *(undefined4 *)(lVar2 + 0x44) = 0xfffff;
  FUN_1405f43a0(lVar2 + 0x98,0,0x400);
  uVar5 = local_570;
  iVar12 = 1;
  lVar16 = 1;
  iVar15 = 7;
  uVar14 = uVar9;
  do {
    iVar13 = 1;
    if (*(char *)(lVar1 + lVar16) != '\0') {
      iVar7 = 1 << ((byte)iVar15 & 0x1f);
      do {
        if (0 < iVar7) {
          lVar18 = (longlong)(local_568[uVar14] << ((byte)iVar15 & 0x1f));
          piVar11 = (int *)(lVar2 + 0x98 + lVar18 * 4);
          puVar6 = (undefined1 *)(lVar2 + 0x498 + lVar18);
          iVar4 = iVar7;
          do {
            *piVar11 = iVar12;
            piVar11 = piVar11 + 1;
            iVar4 = iVar4 + -1;
            *puVar6 = *(undefined1 *)(lVar1 + 0x11 + uVar14);
            puVar6 = puVar6 + 1;
          } while (0 < iVar4);
        }
        iVar13 = iVar13 + 1;
        uVar14 = uVar14 + 1;
      } while (iVar13 <= (int)(uint)*(byte *)(lVar1 + lVar16));
    }
    iVar12 = iVar12 + 1;
    lVar16 = lVar16 + 1;
    iVar15 = iVar15 + -1;
  } while (-1 < iVar15);
  if ((local_588 != '\0') && (0 < (longlong)local_570)) {
    do {
      if (0xf < *(byte *)(lVar1 + 0x11 + uVar9)) {
        *(undefined4 *)(*plVar19 + 0x28) = 9;
        (**(code **)*plVar19)(plVar19);
      }
      uVar9 = uVar9 + 1;
    } while ((longlong)uVar9 < (longlong)uVar5);
  }
  return;
}



/* 140077da0  FUN_140077da0  size=345 */

/* [analysis] engine; 345 bytes, 102 instrs, 14 branches; callers: 27, callees: 0 */

ulonglong FUN_140077da0(undefined8 *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte *pbVar7;
  
  plVar2 = (longlong *)param_1[3];
  pbVar7 = (byte *)*param_1;
  lVar6 = param_1[1];
  if (*(int *)((longlong)plVar2 + 0x21c) == 0) {
    if (param_3 < 0x19) {
      do {
        if (lVar6 == 0) {
          uVar5 = (**(code **)(plVar2[5] + 0x18))(plVar2);
          if ((char)uVar5 == '\0') {
LAB_140077e67:
            return uVar5 & 0xffffffffffffff00;
          }
          pbVar7 = *(byte **)plVar2[5];
          lVar6 = ((undefined8 *)plVar2[5])[1];
        }
        bVar1 = *pbVar7;
        uVar4 = (uint)bVar1;
        lVar6 = lVar6 + -1;
        pbVar7 = pbVar7 + 1;
        if (bVar1 == 0xff) {
          do {
            if (lVar6 == 0) {
              uVar5 = (**(code **)(plVar2[5] + 0x18))(plVar2);
              if ((char)uVar5 == '\0') goto LAB_140077e67;
              pbVar7 = *(byte **)plVar2[5];
              lVar6 = ((undefined8 *)plVar2[5])[1];
            }
            bVar1 = *pbVar7;
            lVar6 = lVar6 + -1;
            pbVar7 = pbVar7 + 1;
          } while (bVar1 == 0xff);
          if (bVar1 != 0) {
            *(uint *)((longlong)plVar2 + 0x21c) = (uint)bVar1;
            goto LAB_140077e76;
          }
          uVar4 = 0xff;
        }
        param_3 = param_3 + 8;
        param_2 = param_2 << 8 | uVar4;
      } while (param_3 < 0x19);
    }
  }
  else {
LAB_140077e76:
    if (param_3 < param_4) {
      if (*(char *)(plVar2[0x4a] + 0x34) == '\0') {
        *(undefined4 *)(*plVar2 + 0x28) = 0x78;
        (**(code **)(*plVar2 + 8))(plVar2,0xffffffff);
        *(undefined1 *)(plVar2[0x4a] + 0x34) = 1;
      }
      cVar3 = (char)param_3;
      param_3 = 0x19;
      param_2 = param_2 << (0x19U - cVar3 & 0x1f);
    }
  }
  param_1[1] = lVar6;
  *param_1 = pbVar7;
  *(uint *)(param_1 + 2) = param_2;
  *(int *)((longlong)param_1 + 0x14) = param_3;
  return CONCAT71((int7)((ulonglong)(param_1 + 1) >> 8),1);
}



/* 140077f00  FUN_140077f00  size=281 */

/* [analysis] engine; 281 bytes, 79 instrs, 9 branches; callers: 9, callees: 1 */

ulonglong FUN_140077f00(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)(int)param_5;
  if (param_3 < (int)param_5) {
    cVar2 = FUN_140077da0();
    if (cVar2 == '\0') {
      return 0xffffffff;
    }
    param_2 = *(int *)(param_1 + 0x10);
    param_3 = *(int *)(param_1 + 0x14);
  }
  param_3 = param_3 - param_5;
  piVar4 = (int *)(uVar5 * 4 + param_4);
  uVar3 = *(uint *)(&DAT_14067cf00 + uVar5 * 4) & param_2 >> ((byte)param_3 & 0x1f);
  if (*piVar4 < (int)uVar3) {
    do {
      if (param_3 < 1) {
        cVar2 = FUN_140077da0(param_1,param_2,param_3,1);
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
        param_2 = *(int *)(param_1 + 0x10);
        param_3 = *(int *)(param_1 + 0x14);
      }
      param_3 = param_3 + -1;
      piVar4 = piVar4 + 1;
      param_5 = (int)uVar5 + 1;
      uVar5 = (ulonglong)param_5;
      uVar3 = uVar3 * 2 | param_2 >> ((byte)param_3 & 0x1f) & 1U;
    } while (*piVar4 < (int)uVar3);
  }
  *(int *)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0x14) = param_3;
  if ((int)param_5 < 0x11) {
    uVar5 = (ulonglong)
            *(byte *)((longlong)(int)(*(int *)(param_4 + 0x48 + (longlong)(int)param_5 * 4) + uVar3)
                      + 0x11 + *(longlong *)(param_4 + 0x90));
  }
  else {
    plVar1 = *(longlong **)(param_1 + 0x18);
    *(undefined4 *)(*plVar1 + 0x28) = 0x79;
    (**(code **)(*plVar1 + 8))(plVar1,0xffffffff);
    uVar5 = 0;
  }
  return uVar5;
}



/* 140078050  FUN_140078050  size=170 */

/* [analysis] engine; 170 bytes, 48 instrs, 4 branches; callers: 6, callees: 0 */

undefined8 FUN_140078050(longlong param_1)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  lVar3 = *(longlong *)(param_1 + 0x250);
  piVar1 = (int *)(*(longlong *)(param_1 + 0x248) + 0x20);
  *piVar1 = *piVar1 + ((int)(*(int *)(lVar3 + 0x1c) + (*(int *)(lVar3 + 0x1c) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(lVar3 + 0x1c) = 0;
  uVar4 = (**(code **)(*(longlong *)(param_1 + 0x248) + 0x10))();
  if ((char)uVar4 == '\0') {
    return uVar4;
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x1a0)) {
    puVar5 = (undefined4 *)(lVar3 + 0x24);
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x1a0));
  }
  *(undefined4 *)(lVar3 + 0x20) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(lVar3 + 0x38) = uVar2;
  if (*(int *)(param_1 + 0x21c) == 0) {
    *(undefined1 *)(lVar3 + 0x34) = 0;
  }
  return CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
}



/* 140078100  FUN_140078100  size=557 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 557 bytes, 148 instrs, 17 branches; callers: 0, callees: 4 */

undefined8 FUN_140078100(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  short *psVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  int local_6c;
  longlong local_68;
  undefined4 local_60;
  int aiStack_5c [5];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_b8;
  local_88 = *(undefined4 *)(param_1 + 0x208);
  lVar2 = *(longlong *)(param_1 + 0x250);
  if (((*(int *)(param_1 + 0x15c) != 0) && (*(int *)(lVar2 + 0x38) == 0)) &&
     (cVar4 = FUN_140078050(), cVar4 == '\0')) {
    return 0;
  }
  if (*(char *)(lVar2 + 0x34) == '\0') {
    iVar12 = 0;
    local_60 = *(undefined4 *)(lVar2 + 0x20);
    aiStack_5c[0] = *(int *)(lVar2 + 0x24);
    aiStack_5c[1] = *(undefined4 *)(lVar2 + 0x28);
    aiStack_5c[2] = *(undefined4 *)(lVar2 + 0x2c);
    aiStack_5c[3] = *(undefined4 *)(lVar2 + 0x30);
    iVar11 = *(int *)(lVar2 + 0x18);
    local_80 = **(undefined8 **)(param_1 + 0x28);
    local_78 = (*(undefined8 **)(param_1 + 0x28))[1];
    iVar6 = *(int *)(lVar2 + 0x1c);
    if (0 < *(int *)(param_1 + 0x1d0)) {
      piVar13 = (int *)(param_1 + 0x1d4);
      local_68 = param_1;
      do {
        lVar9 = (longlong)*piVar13;
        psVar3 = (short *)*param_2;
        lVar10 = *(longlong *)
                  (lVar2 + 0x40 +
                  (longlong)*(int *)(*(longlong *)(param_1 + 0x1a8 + lVar9 * 8) + 0x14) * 8);
        if (iVar6 < 8) {
          cVar4 = FUN_140077da0(&local_80,iVar11,iVar6,0);
          if (cVar4 == '\0') {
            return 0;
          }
          iVar11 = local_70;
          iVar6 = local_6c;
          if (7 < local_6c) goto LAB_1400781fc;
          local_98 = 1;
LAB_140078223:
          uVar5 = FUN_140077f00(&local_80,iVar11,iVar6);
          if ((int)uVar5 < 0) {
            return 0;
          }
          iVar11 = local_70;
          iVar6 = local_6c;
        }
        else {
LAB_1400781fc:
          uVar7 = (ulonglong)(iVar11 >> ((char)iVar6 - 8U & 0x1f) & 0xff);
          iVar1 = *(int *)(lVar10 + 0x98 + uVar7 * 4);
          if (iVar1 == 0) {
            local_98 = 9;
            goto LAB_140078223;
          }
          uVar5 = (uint)*(byte *)(uVar7 + 0x498 + lVar10);
          iVar6 = iVar6 - iVar1;
        }
        uVar8 = 0;
        if (uVar5 != 0) {
          if (iVar6 < (int)uVar5) {
            cVar4 = FUN_140077da0(&local_80,iVar11,iVar6,uVar5);
            if (cVar4 == '\0') {
              return 0;
            }
            iVar11 = local_70;
            iVar6 = local_6c;
          }
          iVar6 = iVar6 - uVar5;
          lVar10 = (longlong)(int)uVar5;
          uVar8 = iVar11 >> ((byte)iVar6 & 0x1f) & *(uint *)(&DAT_14067cf00 + lVar10 * 4);
          if ((int)uVar8 <= *(int *)(&DAT_14067cefc + lVar10 * 4)) {
            uVar8 = uVar8 - *(int *)(&DAT_14067cf00 + lVar10 * 4);
          }
        }
        aiStack_5c[lVar9] = aiStack_5c[lVar9] + uVar8;
        iVar12 = iVar12 + 1;
        piVar13 = piVar13 + 1;
        param_2 = param_2 + 1;
        *psVar3 = (short)aiStack_5c[lVar9] << ((byte)local_88 & 0x1f);
      } while (iVar12 < *(int *)(param_1 + 0x1d0));
    }
    **(undefined8 **)(param_1 + 0x28) = local_80;
    *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8) = local_78;
    *(undefined4 *)(lVar2 + 0x20) = local_60;
    *(int *)(lVar2 + 0x24) = aiStack_5c[0];
    *(int *)(lVar2 + 0x28) = aiStack_5c[1];
    *(int *)(lVar2 + 0x2c) = aiStack_5c[2];
    *(int *)(lVar2 + 0x30) = aiStack_5c[3];
    *(int *)(lVar2 + 0x18) = iVar11;
    *(int *)(lVar2 + 0x1c) = iVar6;
  }
  *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + -1;
  return 1;
}



/* 140078330  FUN_140078330  size=638 */

/* [analysis] engine; 638 bytes, 175 instrs, 25 branches; callers: 0, callees: 3 */

undefined8 FUN_140078330(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined8 local_60;
  undefined8 local_58;
  int local_50;
  int local_4c;
  longlong local_48;
  
  lVar3 = *(longlong *)(param_1 + 0x250);
  if (((*(int *)(param_1 + 0x15c) == 0) || (*(int *)(lVar3 + 0x38) != 0)) ||
     (cVar7 = FUN_140078050(), cVar7 != '\0')) {
    if (*(char *)(lVar3 + 0x34) == '\0') {
      if (*(int *)(lVar3 + 0x20) == 0) {
        uVar1 = *(undefined4 *)(param_1 + 0x208);
        iVar18 = *(int *)(lVar3 + 0x18);
        local_60 = **(undefined8 **)(param_1 + 0x28);
        lVar4 = *(longlong *)(lVar3 + 0x60);
        lVar5 = *(longlong *)(param_1 + 0x210);
        local_58 = (*(undefined8 **)(param_1 + 0x28))[1];
        iVar2 = *(int *)(param_1 + 0x200);
        lVar6 = *param_2;
        iVar9 = *(int *)(lVar3 + 0x1c);
        iVar19 = 0;
        local_48 = param_1;
        for (iVar14 = *(int *)(param_1 + 0x1fc); iVar14 <= iVar2; iVar14 = iVar14 + iVar13 + 1) {
          if (iVar9 < 8) {
            cVar7 = FUN_140077da0(&local_60,iVar18,iVar9,0);
            if (cVar7 == '\0') goto LAB_1400785aa;
            iVar18 = local_50;
            iVar9 = local_4c;
            if (7 < local_4c) goto LAB_140078428;
            uVar11 = 1;
LAB_140078451:
            uVar8 = FUN_140077f00(&local_60,iVar18,iVar9,lVar4,uVar11);
            if ((int)uVar8 < 0) goto LAB_1400785aa;
            iVar18 = local_50;
            iVar9 = local_4c;
          }
          else {
LAB_140078428:
            uVar12 = (ulonglong)(iVar18 >> ((char)iVar9 - 8U & 0x1f) & 0xff);
            iVar13 = *(int *)(lVar4 + 0x98 + uVar12 * 4);
            if (iVar13 == 0) {
              uVar11 = 9;
              goto LAB_140078451;
            }
            uVar8 = (uint)*(byte *)(uVar12 + 0x498 + lVar4);
            iVar9 = iVar9 - iVar13;
          }
          iVar13 = (int)uVar8 >> 4;
          uVar8 = uVar8 & 0xf;
          if (uVar8 == 0) {
            if (iVar13 != 0xf) {
              if (iVar13 != 0) {
                if (iVar9 < iVar13) {
                  cVar7 = FUN_140077da0(&local_60,iVar18,iVar9,iVar13);
                  if (cVar7 == '\0') goto LAB_1400785aa;
                  iVar18 = local_50;
                  iVar9 = local_4c;
                }
                iVar9 = iVar9 - iVar13;
                iVar19 = ((*(uint *)(&DAT_14067cf00 + (longlong)iVar13 * 4) &
                          iVar18 >> ((byte)iVar9 & 0x1f)) - 1) + (1 << ((byte)iVar13 & 0x1f));
              }
              break;
            }
          }
          else {
            if (iVar9 < (int)uVar8) {
              cVar7 = FUN_140077da0(&local_60,iVar18,iVar9,uVar8);
              if (cVar7 == '\0') goto LAB_1400785aa;
              iVar18 = local_50;
              iVar9 = local_4c;
            }
            iVar9 = iVar9 - uVar8;
            uVar17 = iVar18 >> ((byte)iVar9 & 0x1f) &
                     *(uint *)(&DAT_14067cf00 + (ulonglong)uVar8 * 4);
            sVar15 = (short)uVar17;
            sVar16 = sVar15 - (short)*(uint *)(&DAT_14067cf00 + (ulonglong)uVar8 * 4);
            if (*(int *)(&DAT_14067cefc + (ulonglong)uVar8 * 4) < (int)uVar17) {
              sVar16 = sVar15;
            }
            *(short *)(lVar6 + (longlong)*(int *)(lVar5 + (longlong)(iVar14 + iVar13) * 4) * 2) =
                 sVar16 << ((byte)uVar1 & 0x1f);
          }
        }
        **(undefined8 **)(param_1 + 0x28) = local_60;
        *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8) = local_58;
        *(int *)(lVar3 + 0x18) = iVar18;
        *(int *)(lVar3 + 0x1c) = iVar9;
      }
      else {
        iVar19 = *(int *)(lVar3 + 0x20) + -1;
      }
      *(int *)(lVar3 + 0x20) = iVar19;
    }
    *(int *)(lVar3 + 0x38) = *(int *)(lVar3 + 0x38) + -1;
    uVar10 = 1;
  }
  else {
LAB_1400785aa:
    uVar10 = 0;
  }
  return uVar10;
}



/* 1400785b0  FUN_1400785b0  size=272 */

/* [analysis] engine; 272 bytes, 77 instrs, 9 branches; callers: 0, callees: 2 */

ulonglong FUN_1400785b0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  undefined8 local_38;
  undefined8 local_30;
  int local_28;
  int local_24;
  longlong local_20;
  
  lVar2 = *(longlong *)(param_1 + 0x250);
  if (((*(int *)(param_1 + 0x15c) != 0) && (*(int *)(lVar2 + 0x38) == 0)) &&
     (uVar4 = FUN_140078050(), (char)uVar4 == '\0')) {
LAB_1400786bc:
    return uVar4 & 0xffffffffffffff00;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x208);
  iVar6 = *(int *)(lVar2 + 0x18);
  iVar5 = 0;
  local_38 = **(undefined8 **)(param_1 + 0x28);
  local_30 = (*(undefined8 **)(param_1 + 0x28))[1];
  uVar4 = (ulonglong)*(uint *)(lVar2 + 0x1c);
  local_20 = param_1;
  if (0 < *(int *)(param_1 + 0x1d0)) {
    do {
      iVar3 = (int)uVar4;
      if ((int)uVar4 < 1) {
        uVar4 = FUN_140077da0(&local_38,iVar6,uVar4,1);
        if ((char)uVar4 == '\0') goto LAB_1400786bc;
        iVar6 = local_28;
        iVar3 = local_24;
      }
      uVar4 = (ulonglong)(iVar3 - 1U);
      if ((iVar6 >> ((byte)(iVar3 - 1U) & 0x1f) & 1U) != 0) {
        *(ushort *)*param_2 = *(ushort *)*param_2 | (ushort)(1 << ((byte)uVar1 & 0x1f));
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x1d0));
  }
  **(undefined8 **)(param_1 + 0x28) = local_38;
  *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8) = local_30;
  *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + -1;
  *(int *)(lVar2 + 0x1c) = (int)uVar4;
  *(int *)(lVar2 + 0x18) = iVar6;
  return CONCAT71((int7)(uVar4 >> 8),1);
}



/* 1400786c0  FUN_1400786c0  size=1168 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1168 bytes, 304 instrs, 48 branches; callers: 0, callees: 4 */

undefined1 FUN_1400786c0(longlong *param_1,longlong *param_2)

{
  short *psVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  undefined1 auStack_1f8 [32];
  undefined4 local_1d8;
  longlong local_1c8;
  uint local_1c0;
  uint local_1bc;
  int local_1b8;
  longlong local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  int local_198;
  int local_194;
  longlong *local_190;
  longlong local_188;
  int local_180;
  longlong *local_178;
  int *local_170;
  longlong local_160;
  longlong local_158;
  int aiStack_14c [65];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  lVar8 = param_1[0x4a];
  local_178 = param_1;
  local_158 = lVar8;
  if (((*(int *)((longlong)param_1 + 0x15c) != 0) && (*(int *)(lVar8 + 0x38) == 0)) &&
     (cVar3 = FUN_140078050(), cVar3 == '\0')) {
    return 0;
  }
  if (*(char *)(lVar8 + 0x34) != '\0') goto LAB_140078b09;
  iVar14 = *(int *)(lVar8 + 0x20);
  local_188 = local_178[0x42];
  iVar18 = *(int *)(lVar8 + 0x18);
  iVar10 = *(int *)(lVar8 + 0x1c);
  iVar15 = *(int *)((longlong)local_178 + 0x1fc);
  uVar17 = (ulonglong)iVar15;
  lVar12 = *param_2;
  local_160 = *(longlong *)(lVar8 + 0x60);
  local_1bc = 1 << ((byte)local_178[0x41] & 0x1f);
  local_1c0 = -1 << ((byte)local_178[0x41] & 0x1f);
  local_1c8 = (longlong)(int)local_178[0x40];
  local_1a8 = *(undefined8 *)local_178[5];
  local_1a0 = ((undefined8 *)local_178[5])[1];
  local_1b8 = 0;
  local_1b0 = lVar12;
  local_190 = local_178;
  local_180 = iVar14;
  if (iVar14 != 0) {
LAB_140078a22:
    uVar4 = local_1c0;
    lVar5 = (longlong)iVar15;
    lVar8 = local_1c8;
    lVar13 = local_188;
    do {
      lVar6 = (longlong)*(int *)(lVar13 + lVar5 * 4);
      psVar1 = (short *)(lVar12 + lVar6 * 2);
      if (*(short *)(lVar12 + lVar6 * 2) != 0) {
        if (iVar10 < 1) {
          cVar3 = FUN_140077da0(&local_1a8,iVar18,iVar10,1);
          if (cVar3 == '\0') {
LAB_140078aa9:
            lVar12 = local_1b0;
LAB_140078aae:
            for (lVar8 = (longlong)local_1b8; lVar8 != 0; lVar8 = lVar8 + -1) {
              *(undefined2 *)(lVar12 + (longlong)aiStack_14c[lVar8] * 2) = 0;
            }
            return 0;
          }
          lVar13 = local_188;
          iVar18 = local_198;
          iVar10 = local_194;
        }
        iVar10 = iVar10 + -1;
        if (((iVar18 >> ((byte)iVar10 & 0x1f) & 1U) != 0) &&
           (sVar2 = *psVar1, (local_1bc & (int)sVar2) == 0)) {
          if (sVar2 < 0) {
            sVar9 = (short)uVar4;
          }
          else {
            sVar9 = (short)local_1bc;
          }
          *psVar1 = sVar2 + sVar9;
        }
        lVar8 = local_1c8;
      }
      lVar5 = lVar5 + 1;
      if (lVar8 < lVar5) goto LAB_140078ad3;
      lVar12 = local_1b0;
    } while( true );
  }
  local_170 = aiStack_14c + 1;
  uVar19 = uVar17;
  do {
    lVar8 = local_160;
    lVar12 = local_1b0;
    iVar15 = (int)uVar17;
    if (iVar10 < 8) {
      cVar3 = FUN_140077da0(&local_1a8,iVar18,iVar10,0);
      if (cVar3 == '\0') goto LAB_140078aae;
      iVar18 = local_198;
      iVar10 = local_194;
      if (7 < local_194) goto LAB_140078815;
      local_1d8 = 1;
LAB_14007883d:
      uVar4 = FUN_140077f00(&local_1a8,iVar18,iVar10);
      if ((int)uVar4 < 0) goto LAB_140078aae;
      iVar18 = local_198;
      iVar10 = local_194;
    }
    else {
LAB_140078815:
      uVar7 = (ulonglong)(iVar18 >> ((char)iVar10 - 8U & 0x1f) & 0xff);
      iVar14 = *(int *)(lVar8 + 0x98 + uVar7 * 4);
      if (iVar14 == 0) {
        local_1d8 = 9;
        goto LAB_14007883d;
      }
      uVar4 = (uint)*(byte *)(uVar7 + 0x498 + lVar8);
      iVar10 = iVar10 - iVar14;
    }
    iVar11 = (int)uVar4 >> 4;
    if ((uVar4 & 0xf) == 0) {
      uVar4 = 0;
      if (iVar11 != 0xf) {
        iVar14 = 1 << ((byte)iVar11 & 0x1f);
        if (iVar11 != 0) {
          if (iVar10 < iVar11) {
            cVar3 = FUN_140077da0(&local_1a8,iVar18,iVar10,iVar11);
            if (cVar3 == '\0') goto LAB_140078aae;
            iVar18 = local_198;
            iVar10 = local_194;
          }
          iVar10 = iVar10 - iVar11;
          iVar14 = iVar14 + (*(uint *)(&DAT_14067cf00 + (longlong)iVar11 * 4) &
                            iVar18 >> ((byte)iVar10 & 0x1f));
        }
        iVar11 = 0;
        if (iVar14 != 0) goto LAB_140078a22;
        goto LAB_140078add;
      }
    }
    else {
      if ((uVar4 & 0xf) != 1) {
        *(undefined4 *)(*local_178 + 0x28) = 0x79;
        (**(code **)(*local_178 + 8))(local_178,0xffffffff);
      }
      if (iVar10 < 1) {
        cVar3 = FUN_140077da0(&local_1a8,iVar18,iVar10,1);
        if (cVar3 == '\0') goto LAB_140078aae;
        iVar18 = local_198;
        iVar10 = local_194;
      }
      iVar10 = iVar10 + -1;
      uVar4 = local_1c0;
      if ((iVar18 >> ((byte)iVar10 & 0x1f) & 1U) != 0) {
        uVar4 = local_1bc;
      }
    }
    lVar8 = local_1c8;
    lVar13 = local_188;
    do {
      uVar16 = (uint)uVar17;
      lVar5 = (longlong)*(int *)(lVar13 + uVar19 * 4);
      psVar1 = (short *)(lVar12 + lVar5 * 2);
      if (*(short *)(lVar12 + lVar5 * 2) == 0) {
        iVar11 = iVar11 + -1;
        if (iVar11 < 0) break;
      }
      else {
        if (iVar10 < 1) {
          cVar3 = FUN_140077da0(&local_1a8,iVar18,iVar10,1);
          if (cVar3 == '\0') goto LAB_140078aa9;
          lVar13 = local_188;
          iVar18 = local_198;
          iVar10 = local_194;
        }
        iVar10 = iVar10 + -1;
        if (((iVar18 >> ((byte)iVar10 & 0x1f) & 1U) != 0) &&
           (sVar2 = *psVar1, (local_1bc & (int)sVar2) == 0)) {
          if (sVar2 < 0) {
            sVar9 = (short)local_1c0;
          }
          else {
            sVar9 = (short)local_1bc;
          }
          *psVar1 = sVar2 + sVar9;
        }
        lVar8 = local_1c8;
      }
      uVar16 = uVar16 + 1;
      uVar17 = (ulonglong)uVar16;
      uVar19 = uVar19 + 1;
      lVar12 = local_1b0;
    } while ((longlong)uVar19 <= lVar8);
    if (uVar4 != 0) {
      iVar14 = *(int *)(lVar13 + uVar19 * 4);
      local_1b8 = local_1b8 + 1;
      *local_170 = iVar14;
      local_170 = local_170 + 1;
      *(short *)(local_1b0 + (longlong)iVar14 * 2) = (short)uVar4;
    }
    uVar17 = (ulonglong)(uVar16 + 1);
    uVar19 = uVar19 + 1;
  } while ((longlong)uVar19 <= lVar8);
  iVar11 = local_180;
LAB_140078add:
  *(undefined8 *)local_178[5] = local_1a8;
  *(undefined8 *)(local_178[5] + 8) = local_1a0;
  *(int *)(local_158 + 0x18) = iVar18;
  *(int *)(local_158 + 0x1c) = iVar10;
  *(int *)(local_158 + 0x20) = iVar11;
  lVar8 = local_158;
LAB_140078b09:
  *(int *)(lVar8 + 0x38) = *(int *)(lVar8 + 0x38) + -1;
  return 1;
LAB_140078ad3:
  iVar11 = iVar14 + -1;
  goto LAB_140078add;
}



/* 140078b50  FUN_140078b50  size=1158 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1158 bytes, 325 instrs, 50 branches; callers: 0, callees: 4 */

undefined8 FUN_140078b50(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  longlong lVar15;
  int iVar16;
  longlong *plVar17;
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  undefined8 local_b8;
  undefined8 local_b0;
  int local_a8;
  int local_a4;
  longlong local_a0;
  int local_98;
  int *local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined4 local_60;
  int aiStack_5c [5];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_e8;
  lVar11 = *(longlong *)(param_1 + 0x250);
  local_88 = param_1;
  local_68 = lVar11;
  if (((*(int *)(param_1 + 0x15c) != 0) && (*(int *)(lVar11 + 0x38) == 0)) &&
     (cVar5 = FUN_140078050(), cVar5 == '\0')) {
    return 0;
  }
  if (*(char *)(lVar11 + 0x34) == '\0') {
    local_78 = *(longlong *)(local_88 + 0x210);
    local_60 = *(undefined4 *)(lVar11 + 0x20);
    aiStack_5c[0] = *(int *)(lVar11 + 0x24);
    aiStack_5c[1] = *(undefined4 *)(lVar11 + 0x28);
    aiStack_5c[2] = *(undefined4 *)(lVar11 + 0x2c);
    aiStack_5c[3] = *(undefined4 *)(lVar11 + 0x30);
    iVar1 = *(int *)(local_88 + 0x218);
    iVar16 = *(int *)(lVar11 + 0x18);
    local_b8 = **(undefined8 **)(local_88 + 0x28);
    local_b0 = (*(undefined8 **)(local_88 + 0x28))[1];
    iVar7 = *(int *)(lVar11 + 0x1c);
    local_98 = 0;
    if (0 < *(int *)(local_88 + 0x1d0)) {
      local_70 = param_2 - lVar11;
      local_90 = (int *)(local_88 + 0x1d4);
      local_80 = lVar11 - local_88;
      plVar17 = (longlong *)(lVar11 + 0xf8);
      local_a0 = local_88;
      do {
        piVar4 = local_90;
        puVar3 = *(undefined2 **)(local_70 + -0xf8 + (longlong)plVar17);
        lVar11 = plVar17[-10];
        if (iVar7 < 8) {
          cVar5 = FUN_140077da0(&local_b8,iVar16,iVar7,0);
          if (cVar5 == '\0') {
            return 0;
          }
          iVar16 = local_a8;
          iVar7 = local_a4;
          if (7 < local_a4) goto LAB_140078c6f;
          local_c8 = 1;
LAB_140078c96:
          uVar6 = FUN_140077f00(&local_b8,iVar16,iVar7);
          if ((int)uVar6 < 0) {
            return 0;
          }
          iVar16 = local_a8;
          iVar7 = local_a4;
        }
        else {
LAB_140078c6f:
          uVar9 = (ulonglong)(iVar16 >> ((char)iVar7 - 8U & 0x1f) & 0xff);
          iVar2 = *(int *)(lVar11 + 0x98 + uVar9 * 4);
          if (iVar2 == 0) {
            local_c8 = 9;
            goto LAB_140078c96;
          }
          uVar6 = (uint)*(byte *)(uVar9 + 0x498 + lVar11);
          iVar7 = iVar7 - iVar2;
        }
        iVar12 = 1;
        lVar11 = *plVar17;
        iVar2 = *(int *)(local_80 + -0x8c + (longlong)piVar4);
        if (iVar2 == 0) {
          if (uVar6 != 0) {
            if (iVar7 < (int)uVar6) {
              cVar5 = FUN_140077da0(&local_b8,iVar16,iVar7,uVar6);
              if (cVar5 == '\0') {
                return 0;
              }
              iVar16 = local_a8;
              iVar7 = local_a4;
            }
            iVar7 = iVar7 - uVar6;
          }
        }
        else {
          uVar10 = 0;
          if (uVar6 != 0) {
            if (iVar7 < (int)uVar6) {
              cVar5 = FUN_140077da0(&local_b8,iVar16,iVar7,uVar6);
              if (cVar5 == '\0') {
                return 0;
              }
              iVar16 = local_a8;
              iVar7 = local_a4;
            }
            iVar7 = iVar7 - uVar6;
            lVar15 = (longlong)(int)uVar6;
            uVar10 = iVar16 >> ((byte)iVar7 & 0x1f) & *(uint *)(&DAT_14067cf00 + lVar15 * 4);
            if ((int)uVar10 <= *(int *)(&DAT_14067cefc + lVar15 * 4)) {
              uVar10 = uVar10 - *(int *)(&DAT_14067cf00 + lVar15 * 4);
            }
          }
          iVar8 = *local_90;
          aiStack_5c[iVar8] = aiStack_5c[iVar8] + uVar10;
          *puVar3 = (short)aiStack_5c[iVar8];
          if (1 < iVar2) {
            do {
              if (iVar7 < 8) {
                cVar5 = FUN_140077da0(&local_b8,iVar16,iVar7,0);
                if (cVar5 == '\0') {
                  return 0;
                }
                iVar16 = local_a8;
                iVar7 = local_a4;
                if (7 < local_a4) goto LAB_140078d74;
                local_c8 = 1;
LAB_140078d9d:
                uVar6 = FUN_140077f00(&local_b8,iVar16,iVar7);
                if ((int)uVar6 < 0) {
                  return 0;
                }
                iVar16 = local_a8;
                iVar7 = local_a4;
              }
              else {
LAB_140078d74:
                uVar9 = (ulonglong)(iVar16 >> ((char)iVar7 - 8U & 0x1f) & 0xff);
                iVar8 = *(int *)(lVar11 + 0x98 + uVar9 * 4);
                if (iVar8 == 0) {
                  local_c8 = 9;
                  goto LAB_140078d9d;
                }
                uVar6 = (uint)*(byte *)(uVar9 + 0x498 + lVar11);
                iVar7 = iVar7 - iVar8;
              }
              iVar8 = (int)uVar6 >> 4;
              uVar6 = uVar6 & 0xf;
              if (uVar6 == 0) {
                if (iVar8 != 0xf) goto LAB_140078f47;
              }
              else {
                if (iVar7 < (int)uVar6) {
                  cVar5 = FUN_140077da0(&local_b8,iVar16,iVar7,uVar6);
                  if (cVar5 == '\0') {
                    return 0;
                  }
                  iVar16 = local_a8;
                  iVar7 = local_a4;
                }
                iVar7 = iVar7 - uVar6;
                uVar10 = iVar16 >> ((byte)iVar7 & 0x1f) &
                         *(uint *)(&DAT_14067cf00 + (ulonglong)uVar6 * 4);
                sVar13 = (short)uVar10;
                sVar14 = sVar13 - (short)*(uint *)(&DAT_14067cf00 + (ulonglong)uVar6 * 4);
                if (*(int *)(&DAT_14067cefc + (ulonglong)uVar6 * 4) < (int)uVar10) {
                  sVar14 = sVar13;
                }
                puVar3[*(int *)(local_78 + (longlong)(iVar12 + iVar8) * 4)] = sVar14;
              }
              iVar12 = iVar12 + iVar8 + 1;
            } while (iVar12 < iVar2);
          }
        }
        for (; iVar12 <= iVar1; iVar12 = iVar12 + 1 + ((int)uVar6 >> 4)) {
          if (iVar7 < 8) {
            cVar5 = FUN_140077da0(&local_b8,iVar16,iVar7,0);
            if (cVar5 == '\0') {
              return 0;
            }
            iVar16 = local_a8;
            iVar7 = local_a4;
            if (7 < local_a4) goto LAB_140078eb2;
            local_c8 = 1;
LAB_140078edb:
            uVar6 = FUN_140077f00(&local_b8,iVar16,iVar7);
            if ((int)uVar6 < 0) {
              return 0;
            }
            iVar16 = local_a8;
            iVar7 = local_a4;
          }
          else {
LAB_140078eb2:
            uVar9 = (ulonglong)(iVar16 >> ((char)iVar7 - 8U & 0x1f) & 0xff);
            iVar2 = *(int *)(lVar11 + 0x98 + uVar9 * 4);
            if (iVar2 == 0) {
              local_c8 = 9;
              goto LAB_140078edb;
            }
            uVar6 = (uint)*(byte *)(uVar9 + 0x498 + lVar11);
            iVar7 = iVar7 - iVar2;
          }
          uVar10 = uVar6 & 0xf;
          if (uVar10 == 0) {
            if ((int)uVar6 >> 4 != 0xf) break;
          }
          else {
            if (iVar7 < (int)uVar10) {
              cVar5 = FUN_140077da0(&local_b8,iVar16,iVar7,uVar10);
              if (cVar5 == '\0') {
                return 0;
              }
              iVar16 = local_a8;
              iVar7 = local_a4;
            }
            iVar7 = iVar7 - uVar10;
          }
        }
LAB_140078f47:
        plVar17 = plVar17 + 1;
        local_98 = local_98 + 1;
        local_90 = local_90 + 1;
      } while (local_98 < *(int *)(local_88 + 0x1d0));
      lVar11 = local_68;
    }
    **(undefined8 **)(local_88 + 0x28) = local_b8;
    *(undefined8 *)(*(longlong *)(local_88 + 0x28) + 8) = local_b0;
    *(undefined4 *)(lVar11 + 0x20) = local_60;
    *(int *)(lVar11 + 0x24) = aiStack_5c[0];
    *(int *)(lVar11 + 0x28) = aiStack_5c[1];
    *(int *)(lVar11 + 0x2c) = aiStack_5c[2];
    *(int *)(lVar11 + 0x30) = aiStack_5c[3];
    *(int *)(lVar11 + 0x18) = iVar16;
    *(int *)(lVar11 + 0x1c) = iVar7;
  }
  *(int *)(lVar11 + 0x38) = *(int *)(lVar11 + 0x38) + -1;
  return 1;
}



/* 140078fe0  FUN_140078fe0  size=1161 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1161 bytes, 321 instrs, 50 branches; callers: 0, callees: 4 */

undefined8 FUN_140078fe0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined2 *puVar3;
  longlong lVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  longlong *plVar16;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  int local_94;
  longlong local_90;
  int local_88;
  int *local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined4 local_60;
  int aiStack_5c [5];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_d8;
  lVar2 = *(longlong *)(param_1 + 0x250);
  local_78 = param_1;
  if (((*(int *)(param_1 + 0x15c) != 0) && (*(int *)(lVar2 + 0x38) == 0)) &&
     (cVar6 = FUN_140078050(), cVar6 == '\0')) {
    return 0;
  }
  if (*(char *)(lVar2 + 0x34) == '\0') {
    local_60 = *(undefined4 *)(lVar2 + 0x20);
    aiStack_5c[0] = *(int *)(lVar2 + 0x24);
    aiStack_5c[1] = *(undefined4 *)(lVar2 + 0x28);
    aiStack_5c[2] = *(undefined4 *)(lVar2 + 0x2c);
    aiStack_5c[3] = *(undefined4 *)(lVar2 + 0x30);
    iVar15 = *(int *)(lVar2 + 0x18);
    local_a8 = **(undefined8 **)(local_78 + 0x28);
    local_a0 = (*(undefined8 **)(local_78 + 0x28))[1];
    iVar8 = *(int *)(lVar2 + 0x1c);
    local_88 = 0;
    if (0 < *(int *)(local_78 + 0x1d0)) {
      local_68 = param_2 - lVar2;
      local_80 = (int *)(local_78 + 0x1d4);
      local_70 = lVar2 - local_78;
      plVar16 = (longlong *)(lVar2 + 0xf8);
      local_90 = local_78;
      do {
        piVar5 = local_80;
        puVar3 = *(undefined2 **)(local_68 + -0xf8 + (longlong)plVar16);
        lVar4 = plVar16[-10];
        if (iVar8 < 8) {
          cVar6 = FUN_140077da0(&local_a8,iVar15,iVar8,0);
          if (cVar6 == '\0') {
            return 0;
          }
          iVar15 = local_98;
          iVar8 = local_94;
          if (7 < local_94) goto LAB_1400790ef;
          local_b8 = 1;
LAB_140079116:
          uVar7 = FUN_140077f00(&local_a8,iVar15,iVar8);
          if ((int)uVar7 < 0) {
            return 0;
          }
          iVar15 = local_98;
          iVar8 = local_94;
        }
        else {
LAB_1400790ef:
          uVar10 = (ulonglong)(iVar15 >> ((char)iVar8 - 8U & 0x1f) & 0xff);
          iVar1 = *(int *)(lVar4 + 0x98 + uVar10 * 4);
          if (iVar1 == 0) {
            local_b8 = 9;
            goto LAB_140079116;
          }
          uVar7 = (uint)*(byte *)(uVar10 + 0x498 + lVar4);
          iVar8 = iVar8 - iVar1;
        }
        iVar14 = 1;
        lVar4 = *plVar16;
        iVar1 = *(int *)(local_70 + -0x8c + (longlong)piVar5);
        if (iVar1 == 0) {
          if (uVar7 == 0) goto LAB_140079314;
          if (iVar8 < (int)uVar7) {
            cVar6 = FUN_140077da0(&local_a8,iVar15,iVar8,uVar7);
            if (cVar6 == '\0') {
              return 0;
            }
            iVar15 = local_98;
            iVar8 = local_94;
          }
          iVar8 = iVar8 - uVar7;
          goto LAB_140079314;
        }
        uVar13 = 0;
        if (uVar7 != 0) {
          if (iVar8 < (int)uVar7) {
            cVar6 = FUN_140077da0(&local_a8,iVar15,iVar8,uVar7);
            if (cVar6 == '\0') {
              return 0;
            }
            iVar15 = local_98;
            iVar8 = local_94;
          }
          iVar8 = iVar8 - uVar7;
          uVar13 = iVar15 >> ((byte)iVar8 & 0x1f) &
                   *(uint *)(&DAT_14067cf00 + (longlong)(int)uVar7 * 4);
          if ((int)uVar13 <= *(int *)(&DAT_14067cefc + (longlong)(int)uVar7 * 4)) {
            uVar13 = uVar13 - *(uint *)(&DAT_14067cf00 + (longlong)(int)uVar7 * 4);
          }
        }
        iVar9 = *local_80;
        aiStack_5c[iVar9] = aiStack_5c[iVar9] + uVar13;
        *puVar3 = (short)aiStack_5c[iVar9];
        if (iVar1 < 2) goto LAB_140079314;
        do {
          if (iVar8 < 8) {
            cVar6 = FUN_140077da0(&local_a8,iVar15,iVar8,0);
            if (cVar6 == '\0') {
              return 0;
            }
            iVar15 = local_98;
            iVar8 = local_94;
            if (7 < local_94) goto LAB_140079202;
            local_b8 = 1;
LAB_14007922b:
            uVar7 = FUN_140077f00(&local_a8,iVar15,iVar8);
            if ((int)uVar7 < 0) {
              return 0;
            }
            iVar15 = local_98;
            iVar8 = local_94;
          }
          else {
LAB_140079202:
            uVar10 = (ulonglong)(iVar15 >> ((char)iVar8 - 8U & 0x1f) & 0xff);
            iVar9 = *(int *)(lVar4 + 0x98 + uVar10 * 4);
            if (iVar9 == 0) {
              local_b8 = 9;
              goto LAB_14007922b;
            }
            uVar7 = (uint)*(byte *)(uVar10 + 0x498 + lVar4);
            iVar8 = iVar8 - iVar9;
          }
          iVar9 = (int)uVar7 >> 4;
          uVar7 = uVar7 & 0xf;
          if (uVar7 == 0) {
            if (iVar9 != 0xf) goto LAB_1400793db;
          }
          else {
            if (iVar8 < (int)uVar7) {
              cVar6 = FUN_140077da0(&local_a8,iVar15,iVar8,uVar7);
              if (cVar6 == '\0') {
                return 0;
              }
              iVar15 = local_98;
              iVar8 = local_94;
            }
            iVar8 = iVar8 - uVar7;
            uVar13 = iVar15 >> ((byte)iVar8 & 0x1f) &
                     *(uint *)(&DAT_14067cf00 + (ulonglong)uVar7 * 4);
            sVar11 = (short)uVar13;
            sVar12 = sVar11 - (short)*(uint *)(&DAT_14067cf00 + (ulonglong)uVar7 * 4);
            if (*(int *)(&DAT_14067cefc + (ulonglong)uVar7 * 4) < (int)uVar13) {
              sVar12 = sVar11;
            }
            puVar3[*(int *)(&DAT_14067c890 + (longlong)(iVar14 + iVar9) * 4)] = sVar12;
          }
          iVar14 = iVar14 + iVar9 + 1;
        } while (iVar14 < iVar1);
        for (; iVar14 < 0x40; iVar14 = iVar14 + 1 + ((int)uVar7 >> 4)) {
LAB_140079314:
          if (iVar8 < 8) {
            cVar6 = FUN_140077da0(&local_a8,iVar15,iVar8,0);
            if (cVar6 == '\0') {
              return 0;
            }
            iVar15 = local_98;
            iVar8 = local_94;
            if (7 < local_94) goto LAB_140079346;
            local_b8 = 1;
LAB_14007936f:
            uVar7 = FUN_140077f00(&local_a8,iVar15,iVar8);
            if ((int)uVar7 < 0) {
              return 0;
            }
            iVar15 = local_98;
            iVar8 = local_94;
          }
          else {
LAB_140079346:
            uVar10 = (ulonglong)(iVar15 >> ((char)iVar8 - 8U & 0x1f) & 0xff);
            iVar1 = *(int *)(lVar4 + 0x98 + uVar10 * 4);
            if (iVar1 == 0) {
              local_b8 = 9;
              goto LAB_14007936f;
            }
            uVar7 = (uint)*(byte *)(uVar10 + 0x498 + lVar4);
            iVar8 = iVar8 - iVar1;
          }
          uVar13 = uVar7 & 0xf;
          if (uVar13 == 0) {
            if ((int)uVar7 >> 4 != 0xf) break;
          }
          else {
            if (iVar8 < (int)uVar13) {
              cVar6 = FUN_140077da0(&local_a8,iVar15,iVar8,uVar13);
              if (cVar6 == '\0') {
                return 0;
              }
              iVar15 = local_98;
              iVar8 = local_94;
            }
            iVar8 = iVar8 - uVar13;
          }
        }
LAB_1400793db:
        plVar16 = plVar16 + 1;
        local_88 = local_88 + 1;
        local_80 = local_80 + 1;
      } while (local_88 < *(int *)(local_78 + 0x1d0));
    }
    **(undefined8 **)(local_78 + 0x28) = local_a8;
    *(undefined8 *)(*(longlong *)(local_78 + 0x28) + 8) = local_a0;
    *(undefined4 *)(lVar2 + 0x20) = local_60;
    *(int *)(lVar2 + 0x24) = aiStack_5c[0];
    *(int *)(lVar2 + 0x28) = aiStack_5c[1];
    *(int *)(lVar2 + 0x2c) = aiStack_5c[2];
    *(int *)(lVar2 + 0x30) = aiStack_5c[3];
    *(int *)(lVar2 + 0x18) = iVar15;
    *(int *)(lVar2 + 0x1c) = iVar8;
  }
  *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + -1;
  return 1;
}



/* 140079470  FUN_140079470  size=1556 */

/* [analysis] engine; 1556 bytes, 390 instrs, 48 branches; callers: 0, callees: 1 */

void FUN_140079470(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  int local_res8;
  
  lVar1 = param_1[0x4a];
  iVar14 = *(int *)((longlong)param_1 + 0x1fc);
  if (*(char *)((longlong)param_1 + 0x129) == '\0') {
    if ((((iVar14 != 0) || (*(int *)((longlong)param_1 + 0x204) != 0)) || ((int)param_1[0x41] != 0))
       || ((((char)param_1[0x25] != '\0' || ((int)param_1[0x40] < 0x40)) &&
           ((int)param_1[0x40] != (int)param_1[0x43])))) {
      *(undefined4 *)(*param_1 + 0x28) = 0x7d;
      (**(code **)(*param_1 + 8))(param_1,0xffffffff);
    }
    pcVar4 = FUN_140078b50;
    if ((int)param_1[0x43] == 0x3f) {
      pcVar4 = FUN_140078fe0;
    }
    *(code **)(lVar1 + 8) = pcVar4;
    iVar14 = 0;
    if (0 < (int)param_1[0x34]) {
      puVar9 = (undefined4 *)(lVar1 + 0x24);
      plVar6 = param_1 + 0x35;
      do {
        lVar10 = *plVar6;
        lVar11 = (longlong)*(int *)(lVar10 + 0x14);
        FUN_140077810(param_1,1,lVar11,lVar1 + 0x68 + lVar11 * 8);
        if ((int)param_1[0x43] != 0) {
          lVar10 = (longlong)*(int *)(lVar10 + 0x18);
          FUN_140077810(param_1,0,lVar10,lVar1 + 0x88 + lVar10 * 8);
        }
        *puVar9 = 0;
        iVar14 = iVar14 + 1;
        puVar9 = puVar9 + 1;
        plVar6 = plVar6 + 1;
      } while (iVar14 < (int)param_1[0x34]);
    }
    iVar14 = 0;
    if (0 < (int)param_1[0x3a]) {
      puVar13 = (undefined8 *)(lVar1 + 0xf8);
      lVar11 = 0;
      lVar10 = lVar1;
      do {
        lVar2 = param_1[(longlong)*(int *)((longlong)param_1 + lVar1 + lVar11 + (0x1d4 - lVar1)) +
                        0x35];
        puVar13[-10] = *(undefined8 *)(lVar1 + 0x68 + (longlong)*(int *)(lVar2 + 0x14) * 8);
        *puVar13 = *(undefined8 *)(lVar1 + 0x88 + (longlong)*(int *)(lVar2 + 0x18) * 8);
        if (*(char *)(lVar2 + 0x34) == '\0') {
          *(undefined4 *)(lVar1 + lVar11 + 0x148) = 0;
        }
        else {
          uVar7 = *(uint *)(lVar2 + 0x28);
          uVar12 = *(uint *)(lVar2 + 0x24);
          switch((int)param_1[0x43]) {
          case 0:
            *(undefined4 *)(lVar10 + 0x148) = 1;
            break;
          default:
            if (7 < uVar7 - 1) {
              uVar7 = 8;
            }
            uVar8 = (ulonglong)uVar12;
            if (7 < uVar12 - 1) {
              uVar8 = 8;
            }
            *(int *)(lVar1 + lVar11 + 0x148) =
                 *(int *)(&DAT_14067cc3c + (uVar8 + (ulonglong)uVar7 * 8) * 4) + 1;
            break;
          case 3:
            if (1 < uVar7 - 1) {
              uVar7 = 2;
            }
            uVar8 = (ulonglong)uVar12;
            if (1 < uVar12 - 1) {
              uVar8 = 2;
            }
            *(int *)(lVar1 + lVar11 + 0x148) =
                 *(int *)(&DAT_14067cfd4 + (uVar8 + (ulonglong)uVar7 * 2) * 4) + 1;
            break;
          case 8:
            if (2 < uVar7 - 1) {
              uVar7 = 3;
            }
            if (2 < uVar12 - 1) {
              uVar12 = 3;
            }
            *(int *)(lVar1 + lVar11 + 0x148) =
                 (&DAT_14067cfa0)[(ulonglong)uVar7 * 3 + (ulonglong)uVar12] + 1;
            break;
          case 0xf:
            if (3 < uVar7 - 1) {
              uVar7 = 4;
            }
            uVar8 = (ulonglong)uVar12;
            if (3 < uVar12 - 1) {
              uVar8 = 4;
            }
            *(int *)(lVar1 + lVar11 + 0x148) =
                 *(int *)(&DAT_14067cd4c + (uVar8 + (ulonglong)uVar7 * 4) * 4) + 1;
            break;
          case 0x18:
            if (4 < uVar7 - 1) {
              uVar7 = 5;
            }
            if (4 < uVar12 - 1) {
              uVar12 = 5;
            }
            *(int *)(lVar1 + lVar11 + 0x148) =
                 *(int *)(&DAT_14067cf28 + ((ulonglong)uVar7 * 5 + (ulonglong)uVar12) * 4) + 1;
            break;
          case 0x23:
            if (5 < uVar7 - 1) {
              uVar7 = 6;
            }
            uVar8 = (ulonglong)uVar12;
            if (5 < uVar12 - 1) {
              uVar8 = 6;
            }
            *(int *)(lVar1 + lVar11 + 0x148) =
                 *(int *)(&DAT_14067ce54 + (uVar8 + (ulonglong)uVar7 * 6) * 4) + 1;
            break;
          case 0x30:
            if (6 < uVar7 - 1) {
              uVar7 = 7;
            }
            if (6 < uVar12 - 1) {
              uVar12 = 7;
            }
            *(int *)(lVar1 + lVar11 + 0x148) =
                 *(int *)(&DAT_14067cd80 + ((ulonglong)uVar7 * 7 + (ulonglong)uVar12) * 4) + 1;
          }
        }
        iVar14 = iVar14 + 1;
        puVar13 = puVar13 + 1;
        lVar11 = lVar11 + 4;
        lVar10 = lVar10 + 4;
      } while (iVar14 < (int)param_1[0x3a]);
    }
    goto LAB_140079a58;
  }
  iVar3 = (int)param_1[0x40];
  if (iVar14 == 0) {
    if (iVar3 != 0) goto LAB_14007950c;
LAB_1400794e9:
    if (((*(int *)((longlong)param_1 + 0x204) != 0) &&
        (*(int *)((longlong)param_1 + 0x204) + -1 != (int)param_1[0x41])) ||
       (0xd < (int)param_1[0x41])) goto LAB_14007950c;
  }
  else {
    if (((iVar14 <= iVar3) && (iVar3 <= (int)param_1[0x43])) && ((int)param_1[0x34] == 1))
    goto LAB_1400794e9;
LAB_14007950c:
    *(undefined4 *)(*param_1 + 0x28) = 0x11;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x1fc);
    *(int *)(*param_1 + 0x30) = (int)param_1[0x40];
    *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)((longlong)param_1 + 0x204);
    *(int *)(*param_1 + 0x38) = (int)param_1[0x41];
    (**(code **)*param_1)(param_1);
  }
  local_res8 = 0;
  if (0 < (int)param_1[0x34]) {
    plVar6 = param_1 + 0x35;
    do {
      iVar14 = *(int *)(*plVar6 + 4);
      piVar5 = (int *)((longlong)iVar14 * 0x100 + param_1[0x16]);
      if ((*(int *)((longlong)param_1 + 0x1fc) != 0) && (*piVar5 < 0)) {
        *(undefined4 *)(*param_1 + 0x28) = 0x76;
        *(int *)(*param_1 + 0x2c) = iVar14;
        *(undefined4 *)(*param_1 + 0x30) = 0;
        (**(code **)(*param_1 + 8))(param_1,0xffffffff);
      }
      iVar3 = *(int *)((longlong)param_1 + 0x1fc);
      uVar8 = (ulonglong)iVar3;
      if (iVar3 <= (int)param_1[0x40]) {
        piVar5 = piVar5 + uVar8;
        do {
          iVar3 = 0;
          if (-1 < *piVar5) {
            iVar3 = *piVar5;
          }
          if (*(int *)((longlong)param_1 + 0x204) != iVar3) {
            *(undefined4 *)(*param_1 + 0x28) = 0x76;
            *(int *)(*param_1 + 0x2c) = iVar14;
            *(int *)(*param_1 + 0x30) = (int)uVar8;
            (**(code **)(*param_1 + 8))(param_1,0xffffffff);
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
          *piVar5 = (int)param_1[0x41];
          piVar5 = piVar5 + 1;
        } while ((int)uVar7 <= (int)param_1[0x40]);
      }
      local_res8 = local_res8 + 1;
      plVar6 = plVar6 + 1;
    } while (local_res8 < (int)param_1[0x34]);
  }
  iVar14 = *(int *)((longlong)param_1 + 0x1fc);
  if (*(int *)((longlong)param_1 + 0x204) == 0) {
    pcVar4 = FUN_140078100;
    if (iVar14 != 0) {
      pcVar4 = FUN_140078330;
    }
  }
  else {
    pcVar4 = FUN_1400785b0;
    if (iVar14 != 0) {
      pcVar4 = FUN_1400786c0;
    }
  }
  iVar14 = 0;
  *(code **)(lVar1 + 8) = pcVar4;
  if (0 < (int)param_1[0x34]) {
    puVar9 = (undefined4 *)(lVar1 + 0x24);
    plVar6 = param_1 + 0x35;
    do {
      if (*(int *)((longlong)param_1 + 0x1fc) == 0) {
        if (*(int *)((longlong)param_1 + 0x204) == 0) {
          lVar10 = (longlong)*(int *)(*plVar6 + 0x14);
          FUN_140077810(param_1,1,lVar10,lVar1 + (lVar10 + 8) * 8);
        }
      }
      else {
        lVar10 = (longlong)*(int *)(*plVar6 + 0x18);
        FUN_140077810(param_1,0,lVar10,lVar1 + (lVar10 + 8) * 8);
        *(undefined8 *)(lVar1 + 0x60) = *(undefined8 *)(lVar1 + 0x40 + lVar10 * 8);
      }
      *puVar9 = 0;
      iVar14 = iVar14 + 1;
      puVar9 = puVar9 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar14 < (int)param_1[0x34]);
  }
  *(undefined4 *)(lVar1 + 0x20) = 0;
LAB_140079a58:
  *(undefined8 *)(lVar1 + 0x18) = 0;
  *(undefined1 *)(lVar1 + 0x34) = 0;
  *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)((longlong)param_1 + 0x15c);
  return;
}



/* 140079ae0  FUN_140079ae0  size=157 */

/* [analysis] engine; 157 bytes, 42 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_140079ae0(longlong param_1,longlong param_2,undefined8 param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  short sVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  
  if (0 < param_4) {
    iVar3 = *(int *)(param_1 + 0x74);
    lVar10 = 0;
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x270) + 0x30);
    do {
      pbVar6 = *(byte **)(param_2 + lVar10 * 8);
      for (iVar9 = iVar3; iVar9 != 0; iVar9 = iVar9 + -1) {
        lVar8 = (ulonglong)(pbVar6[1] >> 2) * 0x20 + (ulonglong)(pbVar6[2] >> 3);
        lVar5 = *(longlong *)(lVar4 + (ulonglong)(*pbVar6 >> 3) * 8);
        psVar1 = (short *)(lVar5 + lVar8 * 2);
        sVar2 = *(short *)(lVar5 + lVar8 * 2);
        sVar7 = sVar2 + 1;
        *psVar1 = sVar7;
        if (sVar7 == 0) {
          *psVar1 = sVar2;
        }
        pbVar6 = pbVar6 + 3;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < param_4);
  }
  return;
}



/* 140079b80  FUN_140079b80  size=930 */

/* [analysis] engine; 930 bytes, 300 instrs, 54 branches; callers: 3, callees: 0 */

void FUN_140079b80(longlong param_1,int *param_2)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  int local_res8;
  int local_res18;
  
  local_res18 = *param_2;
  lVar18 = (longlong)local_res18;
  iVar17 = param_2[1];
  iVar16 = param_2[2];
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x270) + 0x30);
  iVar3 = param_2[5];
  iVar15 = param_2[3];
  iVar12 = param_2[4];
  lVar9 = (longlong)iVar12;
  if (local_res18 < iVar17) {
    iVar7 = local_res18;
    do {
      if (iVar16 <= iVar15) {
        iVar11 = iVar16;
        do {
          psVar10 = (short *)(*(longlong *)(lVar2 + lVar18 * 8) +
                             ((longlong)iVar11 * 0x20 + lVar9) * 2);
          for (iVar4 = iVar12; iVar4 <= iVar3; iVar4 = iVar4 + 1) {
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
            if (sVar1 != 0) {
              *param_2 = iVar7;
              local_res18 = iVar7;
              goto LAB_140079c35;
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 <= iVar15);
      }
      iVar7 = iVar7 + 1;
      lVar18 = lVar18 + 1;
    } while (lVar18 <= iVar17);
  }
LAB_140079c35:
  lVar18 = (longlong)local_res18;
  local_res8 = iVar17;
  if (local_res18 < iVar17) {
    lVar8 = (longlong)iVar17;
    do {
      if (iVar16 <= iVar15) {
        iVar7 = iVar16;
        do {
          psVar10 = (short *)(*(longlong *)(lVar2 + lVar8 * 8) +
                             ((longlong)iVar7 * 0x20 + lVar9) * 2);
          for (iVar11 = iVar12; iVar11 <= iVar3; iVar11 = iVar11 + 1) {
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
            if (sVar1 != 0) {
              param_2[1] = local_res8;
              goto LAB_140079c91;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 <= iVar15);
      }
      local_res8 = local_res8 + -1;
      lVar8 = lVar8 + -1;
    } while (lVar18 <= lVar8);
    local_res8 = iVar17;
  }
LAB_140079c91:
  lVar8 = (longlong)local_res8;
  iVar17 = iVar16;
  if (iVar16 < iVar15) {
    iVar7 = iVar16;
    do {
      iVar17 = iVar7;
      if (lVar18 <= lVar8) {
        lVar13 = lVar18;
        do {
          psVar10 = (short *)(*(longlong *)(lVar2 + lVar13 * 8) +
                             ((longlong)iVar17 * 0x20 + lVar9) * 2);
          for (iVar7 = iVar12; iVar7 <= iVar3; iVar7 = iVar7 + 1) {
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
            if (sVar1 != 0) {
              param_2[2] = iVar17;
              if (iVar17 < iVar15) goto LAB_140079cfc;
              goto LAB_140079d86;
            }
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 <= lVar8);
      }
      iVar7 = iVar17 + 1;
      iVar17 = iVar16;
    } while (iVar7 <= iVar15);
LAB_140079cfc:
    iVar16 = iVar15;
    do {
      if (lVar18 <= lVar8) {
        lVar13 = lVar18;
        do {
          psVar10 = (short *)(*(longlong *)(lVar2 + lVar13 * 8) +
                             ((longlong)iVar16 * 0x20 + lVar9) * 2);
          for (iVar7 = iVar12; iVar7 <= iVar3; iVar7 = iVar7 + 1) {
            sVar1 = *psVar10;
            psVar10 = psVar10 + 1;
            if (sVar1 != 0) {
              param_2[3] = iVar16;
              iVar15 = iVar16;
              goto LAB_140079d86;
            }
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 <= lVar8);
      }
      iVar16 = iVar16 + -1;
    } while (iVar17 <= iVar16);
  }
LAB_140079d86:
  iVar16 = iVar12;
  if (iVar12 < iVar3) {
    do {
      if (lVar18 <= lVar8) {
        lVar9 = lVar18;
        do {
          psVar10 = (short *)(*(longlong *)(lVar2 + lVar9 * 8) +
                             ((longlong)iVar17 * 0x20 + (longlong)iVar16) * 2);
          for (iVar7 = iVar17; iVar7 <= iVar15; iVar7 = iVar7 + 1) {
            if (*psVar10 != 0) {
              param_2[4] = iVar16;
              iVar12 = iVar16;
              if (iVar16 < iVar3) goto LAB_140079dea;
              goto LAB_140079e5d;
            }
            psVar10 = psVar10 + 0x20;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 <= lVar8);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 <= iVar3);
LAB_140079dea:
    iVar16 = iVar12;
    iVar12 = iVar3;
    do {
      if (lVar18 <= lVar8) {
        lVar9 = lVar18;
        do {
          psVar10 = (short *)(*(longlong *)(lVar2 + lVar9 * 8) +
                             ((longlong)iVar17 * 0x20 + (longlong)iVar12) * 2);
          for (iVar7 = iVar17; iVar7 <= iVar15; iVar7 = iVar7 + 1) {
            if (*psVar10 != 0) {
              param_2[5] = iVar12;
              iVar3 = iVar12;
              goto LAB_140079e5d;
            }
            psVar10 = psVar10 + 0x20;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 <= lVar8);
      }
      iVar12 = iVar12 + -1;
    } while (iVar16 <= iVar12);
  }
LAB_140079e5d:
  lVar18 = (longlong)local_res18;
  iVar4 = (local_res8 - local_res18) * 0x10;
  iVar7 = 0;
  iVar11 = (iVar15 - iVar17) * 0xc;
  iVar12 = (iVar3 - iVar16) * 8;
  param_2[6] = iVar12 * iVar12 + iVar11 * iVar11 + iVar4 * iVar4;
  if (lVar8 < lVar18) {
    param_2[7] = 0;
    return;
  }
  do {
    if (iVar17 <= iVar15) {
      uVar6 = (ulonglong)((iVar15 - iVar17) + 1);
      psVar10 = (short *)(*(longlong *)(lVar2 + lVar18 * 8) +
                         ((longlong)iVar17 * 0x20 + (longlong)iVar16) * 2);
      do {
        if (iVar16 <= iVar3) {
          uVar14 = (ulonglong)((iVar3 - iVar16) + 1);
          psVar5 = psVar10;
          do {
            sVar1 = *psVar5;
            psVar5 = psVar5 + 1;
            iVar12 = iVar7 + 1;
            if (sVar1 == 0) {
              iVar12 = iVar7;
            }
            iVar7 = iVar12;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        psVar10 = psVar10 + 0x20;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    lVar18 = lVar18 + 1;
  } while (lVar18 <= lVar8);
  param_2[7] = iVar7;
  return;
}



/* 140079f30  FUN_140079f30  size=433 */

/* [analysis] engine; 433 bytes, 140 instrs, 15 branches; callers: 1, callees: 1 */

uint FUN_140079f30(undefined8 param_1,int *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  ulonglong uVar9;
  
  uVar5 = 1;
  if (param_4 < 2) {
    return 1;
  }
  iVar6 = 2;
  piVar7 = param_2 + 0xb;
  while( true ) {
    uVar9 = (ulonglong)uVar5;
    if (param_4 < iVar6) {
      iVar1 = 0;
      piVar3 = (int *)0x0;
      piVar2 = param_2;
      do {
        if (iVar1 < piVar2[6]) {
          iVar1 = piVar2[6];
          piVar3 = piVar2;
        }
        piVar2 = piVar2 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    else {
      iVar1 = 0;
      piVar2 = param_2 + 6;
      piVar3 = (int *)0x0;
      do {
        if ((iVar1 < piVar2[1]) && (0 < *piVar2)) {
          piVar3 = piVar2 + -6;
          iVar1 = piVar2[1];
        }
        piVar2 = piVar2 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    if (piVar3 == (int *)0x0) break;
    piVar7[-2] = piVar3[1];
    *piVar7 = piVar3[3];
    piVar7[2] = piVar3[5];
    piVar7[-3] = *piVar3;
    piVar7[-1] = piVar3[2];
    piVar7[1] = piVar3[4];
    iVar8 = (piVar3[1] - *piVar3) * 0x10;
    iVar4 = (piVar3[3] - piVar3[2]) * 0xc;
    iVar1 = iVar8;
    if (iVar8 <= iVar4) {
      iVar1 = iVar4;
    }
    if (iVar1 < (piVar3[5] - piVar3[4]) * 8) {
      iVar1 = (piVar3[5] + piVar3[4]) / 2;
      piVar3[5] = iVar1;
      piVar7[1] = iVar1 + 1;
    }
    else if (iVar4 < iVar8) {
      iVar1 = (*piVar3 + piVar3[1]) / 2;
      piVar3[1] = iVar1;
      piVar7[-3] = iVar1 + 1;
    }
    else if (iVar8 <= iVar4) {
      iVar1 = (piVar3[2] + piVar3[3]) / 2;
      piVar3[3] = iVar1;
      piVar7[-1] = iVar1 + 1;
    }
    FUN_140079b80(param_1,piVar3);
    FUN_140079b80();
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 2;
    piVar7 = piVar7 + 8;
    if (param_4 <= (int)uVar5) {
      return uVar5;
    }
  }
  return uVar5;
}



/* 14007a0f0  FUN_14007a0f0  size=662 */

/* [analysis] engine; 662 bytes, 163 instrs, 10 branches; callers: 1, callees: 2 */

void FUN_14007a0f0(longlong *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  ushort *puVar17;
  longlong local_78;
  longlong local_70;
  int *local_68;
  
  puVar5 = (undefined4 *)(**(code **)param_1[1])(param_1,1,(longlong)param_2 << 5);
  puVar5[3] = 0x3f;
  local_68 = puVar5 + 3;
  *puVar5 = 0;
  *(undefined8 *)(puVar5 + 1) = 0x1f;
  puVar5[4] = 0;
  puVar5[5] = 0x1f;
  FUN_140079b80(param_1,puVar5);
  iVar3 = FUN_140079f30(param_1,puVar5);
  if (0 < iVar3) {
    local_70 = 0;
    do {
      local_78 = (longlong)local_68[-3];
      iVar15 = 0;
      iVar7 = 0;
      iVar11 = local_68[-1];
      iVar10 = 0;
      iVar9 = 0;
      iVar2 = local_68[1];
      if (local_78 <= local_68[-2]) {
        iVar8 = local_68[-3] * 8 + 4;
        do {
          if (iVar11 <= *local_68) {
            iVar14 = iVar11 * 4 + 2;
            uVar16 = (ulonglong)((*local_68 - iVar11) + 1);
            puVar17 = (ushort *)
                      (*(longlong *)(*(longlong *)(param_1[0x4e] + 0x30) + local_78 * 8) +
                      ((longlong)iVar11 * 0x20 + (longlong)iVar2) * 2);
            do {
              if (iVar2 <= local_68[2]) {
                iVar6 = iVar2 * 8 + 4;
                uVar13 = (ulonglong)((local_68[2] - iVar2) + 1);
                puVar12 = puVar17;
                do {
                  uVar1 = *puVar12;
                  puVar12 = puVar12 + 1;
                  if (uVar1 != 0) {
                    uVar4 = (uint)uVar1;
                    iVar15 = iVar15 + uVar4;
                    iVar7 = iVar7 + iVar8 * uVar4;
                    iVar10 = iVar10 + iVar14 * uVar4;
                    iVar9 = iVar9 + iVar6 * uVar4;
                  }
                  iVar6 = iVar6 + 8;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
              }
              puVar17 = puVar17 + 0x20;
              iVar14 = iVar14 + 4;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          local_78 = local_78 + 1;
          iVar8 = iVar8 + 8;
        } while (local_78 <= local_68[-2]);
      }
      iVar11 = iVar15 >> 1;
      local_68 = local_68 + 8;
      *(char *)(local_70 + *(longlong *)param_1[0x12]) = (char)((iVar11 + iVar7) / iVar15);
      *(char *)(local_70 + *(longlong *)(param_1[0x12] + 8)) = (char)((iVar11 + iVar10) / iVar15);
      *(char *)(local_70 + *(longlong *)(param_1[0x12] + 0x10)) = (char)((iVar11 + iVar9) / iVar15);
      local_70 = local_70 + 1;
    } while (local_70 < iVar3);
  }
  *(int *)(param_1 + 0x11) = iVar3;
  *(undefined4 *)(*param_1 + 0x28) = 0x62;
  *(int *)(*param_1 + 0x2c) = iVar3;
                    /* WARNING: Could not recover jumptable at 0x00014007a383. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1,1,*(code **)(*param_1 + 8));
  return;
}



/* 14007a390  FUN_14007a390  size=556 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 556 bytes, 161 instrs, 20 branches; callers: 2, callees: 1 */

int FUN_14007a390(longlong param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  byte bVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 local_478 [16];
  int *local_468;
  ulonglong local_460;
  int local_438 [256];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_478;
  iVar16 = param_4 + 0x18;
  uVar2 = *(uint *)(param_1 + 0x88);
  local_460 = (ulonglong)uVar2;
  iVar17 = 0x7fffffff;
  iVar15 = param_2 + 0x18;
  if ((int)uVar2 < 1) {
    iVar14 = 0;
  }
  else {
    plVar3 = *(longlong **)(param_1 + 0x90);
    iVar10 = param_3 + 0x1c;
    local_468 = local_438;
    pbVar11 = (byte *)plVar3[1];
    lVar8 = *plVar3 - (longlong)pbVar11;
    lVar6 = plVar3[2] - (longlong)pbVar11;
    iVar14 = 0;
    do {
      bVar1 = pbVar11[lVar8];
      uVar4 = (uint)bVar1;
      if ((int)(uint)bVar1 < param_2) {
        iVar13 = ((uint)bVar1 - param_2) * 2;
        iVar13 = iVar13 * iVar13;
        iVar5 = uVar4 - iVar15;
      }
      else {
        if (iVar15 < (int)uVar4) {
          iVar13 = (uVar4 - iVar15) * 2;
          iVar13 = iVar13 * iVar13;
        }
        else {
          iVar13 = 0;
          if ((int)uVar4 <= iVar15 + param_2 >> 1) {
            iVar5 = uVar4 - iVar15;
            goto LAB_14007a483;
          }
        }
        iVar5 = (uint)bVar1 - param_2;
      }
LAB_14007a483:
      bVar1 = *pbVar11;
      uVar4 = (uint)bVar1;
      if ((int)(uint)bVar1 < param_3) {
        iVar12 = ((uint)bVar1 - param_3) * 3;
        iVar13 = iVar13 + iVar12 * iVar12;
        iVar12 = uVar4 - iVar10;
      }
      else {
        if (iVar10 < (int)uVar4) {
          iVar12 = (uVar4 - iVar10) * 3;
          iVar13 = iVar13 + iVar12 * iVar12;
        }
        else if ((int)uVar4 <= param_3 * 2 + 0x1c >> 1) {
          iVar12 = uVar4 - iVar10;
          goto LAB_14007a4c8;
        }
        iVar12 = (uint)bVar1 - param_3;
      }
LAB_14007a4c8:
      bVar1 = pbVar11[lVar6];
      uVar4 = (uint)bVar1;
      if ((int)(uint)bVar1 < param_4) {
        iVar7 = (uint)bVar1 - param_4;
        iVar13 = iVar13 + iVar7 * iVar7;
        iVar7 = uVar4 - iVar16;
      }
      else {
        if (iVar16 < (int)uVar4) {
          iVar13 = iVar13 + (uVar4 - iVar16) * (uVar4 - iVar16);
        }
        else if ((int)uVar4 <= iVar16 + param_4 >> 1) {
          iVar7 = uVar4 - iVar16;
          goto LAB_14007a50c;
        }
        iVar7 = (uint)bVar1 - param_4;
      }
LAB_14007a50c:
      *local_468 = iVar13;
      iVar13 = iVar7 * iVar7 + iVar12 * 3 * iVar12 * 3 + iVar5 * 2 * iVar5 * 2;
      if (iVar17 <= iVar13) {
        iVar13 = iVar17;
      }
      iVar17 = iVar13;
      local_468 = local_468 + 1;
      pbVar11 = pbVar11 + 1;
      local_460 = local_460 - 1;
    } while (local_460 != 0);
    piVar9 = local_438;
    iVar15 = 0;
    do {
      if (*piVar9 <= iVar17) {
        iVar14 = iVar14 + 1;
        *param_5 = (char)iVar15;
        param_5 = param_5 + 1;
      }
      iVar15 = iVar15 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar15 < (int)uVar2);
  }
  return iVar14;
}



/* 14007a5c0  FUN_14007a5c0  size=749 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 749 bytes, 155 instrs, 8 branches; callers: 2, callees: 1 */

void FUN_14007a5c0(longlong param_1,int param_2,int param_3,int param_4,int param_5,longlong param_6
                  ,byte *param_7)

{
  int iVar1;
  byte bVar2;
  longlong *plVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 local_268 [16];
  longlong local_258;
  int local_238 [128];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_268;
  local_238[0] = 0x7fffffff;
  local_238[1] = 0x7fffffff;
  local_238[2] = 0x7fffffff;
  local_238[3] = 0x7fffffff;
  local_238[4] = 0x7fffffff;
  local_238[5] = 0x7fffffff;
  local_238[6] = 0x7fffffff;
  local_238[7] = 0x7fffffff;
  local_238[8] = 0x7fffffff;
  local_238[9] = 0x7fffffff;
  local_238[10] = 0x7fffffff;
  local_238[0xb] = 0x7fffffff;
  local_238[0xc] = 0x7fffffff;
  local_238[0xd] = 0x7fffffff;
  local_238[0xe] = 0x7fffffff;
  local_238[0xf] = 0x7fffffff;
  local_238[0x10] = 0x7fffffff;
  local_238[0x11] = 0x7fffffff;
  local_238[0x12] = 0x7fffffff;
  local_238[0x13] = 0x7fffffff;
  local_238[0x14] = 0x7fffffff;
  local_238[0x15] = 0x7fffffff;
  local_238[0x16] = 0x7fffffff;
  local_238[0x17] = 0x7fffffff;
  local_238[0x18] = 0x7fffffff;
  local_238[0x19] = 0x7fffffff;
  local_238[0x1a] = 0x7fffffff;
  local_238[0x1b] = 0x7fffffff;
  local_238[0x1c] = 0x7fffffff;
  local_238[0x1d] = 0x7fffffff;
  local_238[0x1e] = 0x7fffffff;
  local_238[0x1f] = 0x7fffffff;
  local_238[0x20] = 0x7fffffff;
  local_238[0x21] = 0x7fffffff;
  local_238[0x22] = 0x7fffffff;
  local_238[0x23] = 0x7fffffff;
  local_238[0x24] = 0x7fffffff;
  local_238[0x25] = 0x7fffffff;
  local_238[0x26] = 0x7fffffff;
  local_238[0x27] = 0x7fffffff;
  local_238[0x28] = 0x7fffffff;
  local_238[0x29] = 0x7fffffff;
  local_238[0x2a] = 0x7fffffff;
  local_238[0x2b] = 0x7fffffff;
  local_238[0x2c] = 0x7fffffff;
  local_238[0x2d] = 0x7fffffff;
  local_238[0x2e] = 0x7fffffff;
  local_238[0x2f] = 0x7fffffff;
  local_238[0x30] = 0x7fffffff;
  local_238[0x31] = 0x7fffffff;
  local_238[0x32] = 0x7fffffff;
  local_238[0x33] = 0x7fffffff;
  local_238[0x34] = 0x7fffffff;
  local_238[0x35] = 0x7fffffff;
  local_238[0x36] = 0x7fffffff;
  local_238[0x37] = 0x7fffffff;
  local_238[0x38] = 0x7fffffff;
  local_238[0x39] = 0x7fffffff;
  local_238[0x3a] = 0x7fffffff;
  local_238[0x3b] = 0x7fffffff;
  local_238[0x3c] = 0x7fffffff;
  local_238[0x3d] = 0x7fffffff;
  local_238[0x3e] = 0x7fffffff;
  local_238[0x3f] = 0x7fffffff;
  local_238[0x40] = 0x7fffffff;
  local_238[0x41] = 0x7fffffff;
  local_238[0x42] = 0x7fffffff;
  local_238[0x43] = 0x7fffffff;
  local_238[0x44] = 0x7fffffff;
  local_238[0x45] = 0x7fffffff;
  local_238[0x46] = 0x7fffffff;
  local_238[0x47] = 0x7fffffff;
  local_238[0x48] = 0x7fffffff;
  local_238[0x49] = 0x7fffffff;
  local_238[0x4a] = 0x7fffffff;
  local_238[0x4b] = 0x7fffffff;
  local_238[0x4c] = 0x7fffffff;
  local_238[0x4d] = 0x7fffffff;
  local_238[0x4e] = 0x7fffffff;
  local_238[0x4f] = 0x7fffffff;
  local_238[0x50] = 0x7fffffff;
  local_238[0x51] = 0x7fffffff;
  local_238[0x52] = 0x7fffffff;
  local_238[0x53] = 0x7fffffff;
  local_238[0x54] = 0x7fffffff;
  local_238[0x55] = 0x7fffffff;
  local_238[0x56] = 0x7fffffff;
  local_238[0x57] = 0x7fffffff;
  local_238[0x58] = 0x7fffffff;
  local_238[0x59] = 0x7fffffff;
  local_238[0x5a] = 0x7fffffff;
  local_238[0x5b] = 0x7fffffff;
  local_238[0x5c] = 0x7fffffff;
  local_238[0x5d] = 0x7fffffff;
  local_238[0x5e] = 0x7fffffff;
  local_238[0x5f] = 0x7fffffff;
  local_238[0x60] = 0x7fffffff;
  local_238[0x61] = 0x7fffffff;
  local_238[0x62] = 0x7fffffff;
  local_238[99] = 0x7fffffff;
  local_238[100] = 0x7fffffff;
  local_238[0x65] = 0x7fffffff;
  local_238[0x66] = 0x7fffffff;
  local_238[0x67] = 0x7fffffff;
  local_238[0x68] = 0x7fffffff;
  local_238[0x69] = 0x7fffffff;
  local_238[0x6a] = 0x7fffffff;
  local_238[0x6b] = 0x7fffffff;
  local_238[0x6c] = 0x7fffffff;
  local_238[0x6d] = 0x7fffffff;
  local_238[0x6e] = 0x7fffffff;
  local_238[0x6f] = 0x7fffffff;
  local_238[0x70] = 0x7fffffff;
  local_238[0x71] = 0x7fffffff;
  local_238[0x72] = 0x7fffffff;
  local_238[0x73] = 0x7fffffff;
  local_238[0x74] = 0x7fffffff;
  local_238[0x75] = 0x7fffffff;
  local_238[0x76] = 0x7fffffff;
  local_238[0x77] = 0x7fffffff;
  local_238[0x78] = 0x7fffffff;
  local_238[0x79] = 0x7fffffff;
  local_238[0x7a] = 0x7fffffff;
  local_238[0x7b] = 0x7fffffff;
  local_238[0x7c] = 0x7fffffff;
  local_238[0x7d] = 0x7fffffff;
  local_238[0x7e] = 0x7fffffff;
  local_238[0x7f] = 0x7fffffff;
  if (0 < param_5) {
    local_258 = 0;
    do {
      iVar13 = 3;
      bVar2 = *(byte *)(local_258 + param_6);
      uVar11 = (ulonglong)bVar2;
      plVar3 = *(longlong **)(param_1 + 0x90);
      iVar15 = (param_2 - (uint)*(byte *)(uVar11 + *plVar3)) * 2;
      iVar4 = (param_3 - (uint)*(byte *)(plVar3[1] + uVar11)) * 3;
      iVar9 = param_4 - (uint)*(byte *)(plVar3[2] + uVar11);
      iVar1 = iVar9 * 0x10 + 0x40;
      iVar14 = iVar9 * iVar9 + iVar4 * iVar4 + iVar15 * iVar15;
      piVar5 = local_238;
      iVar15 = (iVar15 + 8) * 0x20;
      pbVar6 = param_7;
      do {
        iVar8 = 7;
        iVar12 = (iVar4 + 6) * 0x18;
        iVar7 = iVar14;
        do {
          if (iVar7 < *piVar5) {
            *piVar5 = iVar7;
            *pbVar6 = bVar2;
          }
          iVar10 = iVar7 + iVar1;
          if (iVar10 < piVar5[1]) {
            piVar5[1] = iVar10;
            pbVar6[1] = bVar2;
          }
          iVar10 = iVar10 + 0x80 + iVar1;
          if (iVar10 < piVar5[2]) {
            piVar5[2] = iVar10;
            pbVar6[2] = bVar2;
          }
          iVar10 = iVar9 * 0x10 + 0x140 + iVar10;
          if (iVar10 < piVar5[3]) {
            piVar5[3] = iVar10;
            pbVar6[3] = bVar2;
          }
          iVar7 = iVar7 + iVar12;
          piVar5 = piVar5 + 4;
          iVar12 = iVar12 + 0x120;
          pbVar6 = pbVar6 + 4;
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
        iVar14 = iVar14 + iVar15;
        iVar15 = iVar15 + 0x200;
        iVar13 = iVar13 + -1;
      } while (-1 < iVar13);
      local_258 = local_258 + 1;
    } while (local_258 < param_5);
  }
  return;
}



/* 14007a8b0  FUN_14007a8b0  size=348 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 348 bytes, 92 instrs, 2 branches; callers: 1, callees: 3 */

void FUN_14007a8b0(longlong param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 auStack_218 [32];
  undefined1 *local_1f8;
  undefined1 *local_1f0;
  byte *local_1e8;
  byte local_1d8 [128];
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_218;
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x270) + 0x30);
  iVar6 = (param_2 >> 2) * 0x20;
  local_1f8 = local_158;
  iVar7 = (param_3 >> 3) * 0x20;
  iVar5 = (param_4 >> 2) * 0x20;
  uVar2 = FUN_14007a390(param_1,iVar6 + 4,iVar7 + 2,iVar5 + 4);
  local_1e8 = local_1d8;
  local_1f0 = local_158;
  local_1f8 = (undefined1 *)CONCAT44(local_1f8._4_4_,uVar2);
  FUN_14007a5c0(param_1,iVar6 + 4,iVar7 + 2,iVar5 + 4);
  lVar11 = 4;
  pbVar3 = local_1d8;
  plVar10 = (longlong *)(lVar8 + (longlong)((param_2 >> 2) * 4) * 8);
  do {
    lVar9 = 8;
    lVar8 = ((longlong)((param_3 >> 3) * 8) * 0x20 + (longlong)((param_4 >> 2) * 4)) * 2;
    do {
      psVar4 = (short *)(*plVar10 + lVar8);
      lVar8 = lVar8 + 0x40;
      *psVar4 = *pbVar3 + 1;
      psVar4[1] = pbVar3[1] + 1;
      psVar4[2] = pbVar3[2] + 1;
      pbVar1 = pbVar3 + 3;
      pbVar3 = pbVar3 + 4;
      psVar4[3] = *pbVar1 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    plVar10 = plVar10 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  return;
}



/* 14007aa10  FUN_14007aa10  size=706 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 706 bytes, 147 instrs, 7 branches; callers: 0, callees: 3 */

void FUN_14007aa10(longlong param_1,longlong param_2,undefined8 *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  longlong lVar5;
  short *psVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 auStack_248 [32];
  undefined1 *local_228;
  undefined1 *local_220;
  byte *local_218;
  int local_208;
  int local_204;
  longlong local_200;
  char *local_1f8;
  undefined8 *local_1f0;
  longlong local_1e8;
  char *local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  byte local_1c8 [128];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_248;
  local_208 = *(int *)(param_1 + 0x74);
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x270) + 0x30);
  local_1e8 = (longlong)param_4;
  if (0 < param_4) {
    local_1d0 = param_2 - (longlong)param_3;
    local_204 = local_208;
    local_200 = param_1;
    local_1f0 = param_3;
    local_1d8 = lVar11;
    do {
      pbVar8 = *(byte **)((longlong)local_1f0 + local_1d0);
      local_1f8 = (char *)*local_1f0;
      if (local_208 != 0) {
        do {
          pbVar4 = pbVar8 + 1;
          bVar2 = *pbVar8;
          pbVar1 = pbVar8 + 2;
          pbVar8 = pbVar8 + 3;
          lVar5 = (ulonglong)(uint)(*pbVar4 >> 2) * 0x20 + (ulonglong)(uint)(*pbVar1 >> 3);
          lVar13 = *(longlong *)(lVar11 + (ulonglong)(uint)(bVar2 >> 3) * 8);
          local_1e0 = (char *)(lVar13 + lVar5 * 2);
          if (*(short *)(lVar13 + lVar5 * 2) == 0) {
            iVar15 = (int)(uint)(bVar2 >> 3) >> 2;
            iVar16 = (int)(uint)(*pbVar4 >> 2) >> 3;
            iVar14 = (int)(uint)(*pbVar1 >> 3) >> 2;
            lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x270) + 0x30);
            local_228 = local_148;
            iVar9 = iVar15 * 0x20;
            iVar10 = iVar16 * 0x20;
            iVar7 = iVar14 * 0x20;
            uVar3 = FUN_14007a390(param_1,iVar9 + 4,iVar10 + 2,iVar7 + 4);
            local_218 = local_1c8;
            local_220 = local_148;
            local_228 = (undefined1 *)CONCAT44(local_228._4_4_,uVar3);
            FUN_14007a5c0(local_200,iVar9 + 4,iVar10 + 2,iVar7 + 4);
            lVar13 = 4;
            pbVar4 = local_1c8;
            plVar12 = (longlong *)(lVar11 + (ulonglong)(uint)(iVar15 * 4) * 8);
            do {
              lVar5 = 8;
              lVar11 = ((ulonglong)(uint)(iVar16 * 8) * 0x20 + (ulonglong)(uint)(iVar14 * 4)) * 2;
              do {
                psVar6 = (short *)(*plVar12 + lVar11);
                lVar11 = lVar11 + 0x40;
                *psVar6 = *pbVar4 + 1;
                psVar6[1] = pbVar4[1] + 1;
                psVar6[2] = pbVar4[2] + 1;
                pbVar1 = pbVar4 + 3;
                pbVar4 = pbVar4 + 4;
                psVar6[3] = *pbVar1 + 1;
                lVar5 = lVar5 + -1;
              } while (lVar5 != 0);
              plVar12 = plVar12 + 1;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
            lVar11 = local_1d8;
            param_1 = local_200;
          }
          *local_1f8 = *local_1e0 + -1;
          local_1f8 = local_1f8 + 1;
          local_208 = local_208 + -1;
        } while (local_208 != 0);
        local_208 = local_204;
      }
      local_1f0 = local_1f0 + 1;
      local_1e8 = local_1e8 + -1;
    } while (local_1e8 != 0);
  }
  return;
}



/* 14007ace0  FUN_14007ace0  size=993 */

/* [analysis] engine; 993 bytes, 210 instrs, 7 branches; callers: 0, callees: 1 */

void FUN_14007ace0(longlong param_1,longlong param_2,longlong *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  short sVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  short *psVar19;
  byte *pbVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  short sVar25;
  int iVar26;
  int iVar27;
  char *pcVar28;
  int iVar29;
  longlong lVar30;
  bool bVar31;
  int local_res8;
  longlong *local_res18;
  int local_res20;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  longlong local_c0;
  longlong local_a8;
  longlong local_88;
  
  iVar5 = *(int *)(param_1 + 0x74);
  lVar6 = *(longlong *)(param_1 + 0x270);
  lVar7 = *(longlong *)(lVar6 + 0x30);
  lVar8 = *(longlong *)(param_1 + 0x198);
  lVar9 = *(longlong *)(lVar6 + 0x50);
  plVar10 = *(longlong **)(param_1 + 0x90);
  lVar11 = *plVar10;
  lVar12 = plVar10[1];
  lVar13 = plVar10[2];
  local_88 = (longlong)param_4;
  if (0 < param_4) {
    local_res18 = param_3;
    do {
      bVar31 = *(char *)(lVar6 + 0x48) == '\0';
      pbVar20 = *(byte **)((param_2 - (longlong)param_3) + (longlong)local_res18);
      pcVar28 = (char *)*local_res18;
      psVar19 = *(short **)(lVar6 + 0x40);
      if (bVar31) {
        local_c0 = 3;
        lVar24 = 6;
        local_a8 = 1;
        lVar22 = 8;
        lVar30 = 10;
      }
      else {
        local_c0 = -3;
        pcVar28 = pcVar28 + (iVar5 - 1U);
        local_a8 = -1;
        pbVar20 = pbVar20 + (iVar5 - 1U) * 3;
        lVar24 = -6;
        psVar19 = psVar19 + (uint)((iVar5 + 1) * 3);
        lVar22 = -4;
        lVar30 = -2;
      }
      *(bool *)(lVar6 + 0x48) = bVar31;
      sVar25 = 0;
      sVar15 = 0;
      local_res20 = 0;
      iVar18 = 0;
      iVar26 = 0;
      iVar27 = 0;
      local_cc = 0;
      local_d0 = 0;
      local_d4 = 0;
      local_res8 = 0;
      local_res8._0_2_ = 0;
      local_d8 = 0;
      if (iVar5 != 0) {
        local_c8 = iVar5;
        do {
          bVar1 = *(byte *)((int)((uint)*pbVar20 +
                                 *(int *)(lVar9 + ((longlong)
                                                   (*(short *)(lVar24 + (longlong)psVar19) + iVar27)
                                                   + 8 >> 4) * 4)) + lVar8);
          bVar2 = *(byte *)((int)((uint)pbVar20[1] +
                                 *(int *)(lVar9 + ((longlong)
                                                   (*(short *)(lVar22 + (longlong)psVar19) + iVar26)
                                                   + 8 >> 4) * 4)) + lVar8);
          bVar3 = *(byte *)((int)((uint)pbVar20[2] +
                                 *(int *)(lVar9 + ((longlong)
                                                   (*(short *)(lVar30 + (longlong)psVar19) + iVar18)
                                                   + 8 >> 4) * 4)) + lVar8);
          lVar16 = (ulonglong)(bVar2 >> 2) * 0x20 + (ulonglong)(bVar3 >> 3);
          lVar14 = *(longlong *)(((ulonglong)bVar1 & 0xfffffffffffffff8) + lVar7);
          if (*(short *)(lVar14 + lVar16 * 2) == 0) {
            FUN_14007a8b0(param_1,bVar1 >> 3,bVar2 >> 2,bVar3 >> 3);
          }
          uVar4 = *(ushort *)(lVar14 + lVar16 * 2);
          uVar17 = (ulonglong)uVar4;
          pbVar20 = pbVar20 + local_c0;
          *pcVar28 = (char)uVar4 + -1;
          pcVar28 = pcVar28 + local_a8;
          iVar23 = (uint)bVar1 - (uint)*(byte *)((uVar17 - 1) + lVar11);
          iVar21 = (uint)bVar2 - (uint)*(byte *)((uVar17 - 1) + lVar12);
          iVar29 = (uint)bVar3 - (uint)*(byte *)((uVar17 - 1) + lVar13);
          iVar27 = iVar23 * 7;
          *psVar19 = (short)local_d8 + (short)iVar23 * 3;
          local_d8 = local_d4 + iVar23 * 5;
          sVar25 = (short)local_d8;
          psVar19[1] = (short)iVar21 * 3 + (short)local_res8;
          local_res8 = local_d0 + iVar21 * 5;
          iVar26 = iVar21 * 7;
          psVar19[2] = (short)iVar29 * 3 + (short)local_res20;
          local_res20 = local_cc + iVar29 * 5;
          sVar15 = (short)local_res20;
          local_c8 = local_c8 + -1;
          psVar19 = psVar19 + local_c0;
          iVar18 = iVar29 * 7;
          local_d4 = iVar23;
          local_d0 = iVar21;
          local_cc = iVar29;
        } while (local_c8 != 0);
      }
      local_res18 = local_res18 + 1;
      local_88 = local_88 + -1;
      *psVar19 = sVar25;
      psVar19[1] = (short)local_res8;
      psVar19[2] = sVar15;
    } while (local_88 != 0);
  }
  return;
}



/* 14007b0d0  FUN_14007b0d0  size=398 */

/* [analysis] engine; 398 bytes, 75 instrs, 3 branches; callers: 2, callees: 0 */

void FUN_14007b0d0(longlong param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  lVar3 = *(longlong *)(param_1 + 0x270);
  lVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x7fc);
  iVar5 = 0x10;
  uVar4 = 0x10;
  puVar1 = (undefined4 *)(lVar2 + 0x3fc);
  *(undefined4 **)(lVar3 + 0x50) = puVar1;
  piVar6 = (int *)(lVar2 + 0x43c);
  *puVar1 = 0;
  *(undefined4 *)(lVar2 + 0x400) = 1;
  *(undefined8 *)(lVar2 + 0x3f4) = 0xfffffffffffffffe;
  *(undefined4 *)(lVar2 + 0x404) = 2;
  *(undefined4 *)(lVar2 + 0x408) = 3;
  *(undefined4 *)(lVar2 + 0x3f0) = 0xfffffffd;
  *(undefined4 *)(lVar2 + 0x40c) = 4;
  *(undefined4 *)(lVar2 + 0x3ec) = 0xfffffffc;
  *(undefined4 *)(lVar2 + 0x410) = 5;
  *(undefined4 *)(lVar2 + 1000) = 0xfffffffb;
  *(undefined4 *)(lVar2 + 0x414) = 6;
  *(undefined4 *)(lVar2 + 0x3e4) = 0xfffffffa;
  *(undefined4 *)(lVar2 + 0x418) = 7;
  *(undefined4 *)(lVar2 + 0x3e0) = 0xfffffff9;
  *(undefined4 *)(lVar2 + 0x41c) = 8;
  *(undefined4 *)(lVar2 + 0x3dc) = 0xfffffff8;
  *(undefined4 *)(lVar2 + 0x420) = 9;
  *(undefined4 *)(lVar2 + 0x3d8) = 0xfffffff7;
  *(undefined4 *)(lVar2 + 0x424) = 10;
  *(undefined4 *)(lVar2 + 0x3d4) = 0xfffffff6;
  *(undefined4 *)(lVar2 + 0x428) = 0xb;
  *(undefined4 *)(lVar2 + 0x3d0) = 0xfffffff5;
  *(undefined4 *)(lVar2 + 0x42c) = 0xc;
  *(undefined4 *)(lVar2 + 0x3cc) = 0xfffffff4;
  *(undefined4 *)(lVar2 + 0x430) = 0xd;
  *(undefined4 *)(lVar2 + 0x3c8) = 0xfffffff3;
  *(undefined4 *)(lVar2 + 0x434) = 0xe;
  *(undefined4 *)(lVar2 + 0x3c4) = 0xfffffff2;
  *(undefined4 *)(lVar2 + 0x438) = 0xf;
  *(undefined4 *)(lVar2 + 0x3c0) = 0xfffffff1;
  piVar7 = (int *)(lVar2 + 0x3bc);
  do {
    *piVar6 = iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = uVar4 + 1;
    *piVar7 = -iVar5;
    iVar5 = iVar5 + (~uVar4 & 1);
    piVar7 = piVar7 + -1;
  } while ((int)uVar4 < 0x30);
  lVar3 = (longlong)(int)uVar4;
  if (lVar3 < 0x100) {
    piVar6 = puVar1 + -lVar3;
    do {
      puVar1[lVar3] = iVar5;
      lVar3 = lVar3 + 1;
      *piVar6 = -iVar5;
      piVar6 = piVar6 + -1;
    } while (lVar3 < 0x100);
  }
  return;
}



/* 14007b260  FUN_14007b260  size=42 */

/* [analysis] engine; 42 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14007b260(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x270);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar1 + 0x20);
  FUN_14007a0f0(param_1,*(undefined4 *)(lVar1 + 0x28));
  *(undefined1 *)(lVar1 + 0x38) = 1;
  return;
}



/* 14007b290  FUN_14007b290  size=336 */

/* [analysis] engine; 336 bytes, 88 instrs, 11 branches; callers: 0, callees: 2 */

void FUN_14007b290(longlong *param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  
  lVar1 = param_1[0x4e];
  lVar2 = *(longlong *)(lVar1 + 0x30);
  bVar6 = *(int *)((longlong)param_1 + 100) != 0;
  if (bVar6) {
    *(undefined4 *)((longlong)param_1 + 100) = 2;
  }
  if (param_2 != '\0') {
    *(undefined1 *)(lVar1 + 0x38) = 1;
    *(code **)(lVar1 + 8) = FUN_140079ae0;
    *(code **)(lVar1 + 0x10) = FUN_14007b260;
    goto LAB_14007b3aa;
  }
  pcVar4 = FUN_14007ace0;
  if (!bVar6) {
    pcVar4 = FUN_14007aa10;
  }
  *(code **)(lVar1 + 8) = pcVar4;
  *(code **)(lVar1 + 0x10) = _guard_check_icall;
  if ((int)param_1[0x11] < 1) {
    *(undefined4 *)(*param_1 + 0x28) = 0x3a;
    *(undefined4 *)(*param_1 + 0x2c) = 1;
LAB_14007b33f:
    (**(code **)*param_1)(param_1);
  }
  else if (0x100 < (int)param_1[0x11]) {
    *(undefined4 *)(*param_1 + 0x28) = 0x3b;
    *(undefined4 *)(*param_1 + 0x2c) = 0x100;
    goto LAB_14007b33f;
  }
  if (*(int *)((longlong)param_1 + 100) == 2) {
    lVar5 = *(longlong *)(lVar1 + 0x40);
    lVar3 = (ulonglong)(*(int *)((longlong)param_1 + 0x74) + 2) * 6;
    if (lVar5 == 0) {
      lVar5 = (**(code **)(param_1[1] + 8))(param_1,1,lVar3);
      *(longlong *)(lVar1 + 0x40) = lVar5;
    }
    FUN_1405f43a0(lVar5,0,lVar3);
    if (*(longlong *)(lVar1 + 0x50) == 0) {
      FUN_14007b0d0(param_1);
    }
    *(undefined1 *)(lVar1 + 0x48) = 0;
  }
LAB_14007b3aa:
  if (*(char *)(lVar1 + 0x38) != '\0') {
    lVar5 = 0;
    do {
      FUN_1405f43a0(*(undefined8 *)(lVar2 + lVar5 * 8),0,0x1000);
      lVar5 = lVar5 + 1;
    } while (lVar5 < 0x20);
    *(undefined1 *)(lVar1 + 0x38) = 0;
  }
  return;
}



/* 14007b3f0  FUN_14007b3f0  size=407 */

/* [analysis] engine; 407 bytes, 102 instrs, 7 branches; callers: 1, callees: 1 */

void FUN_14007b3f0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x58);
  param_1[0x4e] = (longlong)puVar3;
  uVar5 = 0;
  *puVar3 = FUN_14007b290;
  puVar3[3] = &LAB_14007b3e0;
  puVar3[8] = 0;
  puVar3[10] = 0;
  if (*(int *)((longlong)param_1 + 0x7c) != 3) {
    *(undefined4 *)(*param_1 + 0x28) = 0x30;
    (**(code **)*param_1)(param_1);
  }
  uVar4 = (**(code **)param_1[1])(param_1,1,0x100);
  puVar3[6] = uVar4;
  lVar6 = 0;
  do {
    lVar2 = puVar3[6];
    uVar4 = (**(code **)(param_1[1] + 8))(param_1,1,0x1000);
    *(undefined8 *)(lVar2 + lVar6) = uVar4;
    lVar6 = lVar6 + 8;
  } while (lVar6 < 0x100);
  *(undefined1 *)(puVar3 + 7) = 1;
  if (*(char *)((longlong)param_1 + 0x72) == '\0') goto LAB_14007b52f;
  iVar1 = *(int *)((longlong)param_1 + 0x6c);
  if (iVar1 < 8) {
    *(undefined4 *)(*param_1 + 0x28) = 0x3a;
    *(undefined4 *)(*param_1 + 0x2c) = 8;
LAB_14007b502:
    (**(code **)*param_1)(param_1);
  }
  else if (0x100 < iVar1) {
    *(undefined4 *)(*param_1 + 0x28) = 0x3b;
    *(undefined4 *)(*param_1 + 0x2c) = 0x100;
    goto LAB_14007b502;
  }
  uVar5 = (**(code **)(param_1[1] + 0x10))(param_1,1,iVar1,3);
  *(int *)(puVar3 + 5) = iVar1;
LAB_14007b52f:
  puVar3[4] = uVar5;
  if (*(int *)((longlong)param_1 + 100) != 0) {
    *(undefined4 *)((longlong)param_1 + 100) = 2;
    uVar5 = (**(code **)(param_1[1] + 8))
                      (param_1,1,(ulonglong)(*(int *)((longlong)param_1 + 0x74) + 2) * 6);
    puVar3[8] = uVar5;
    FUN_14007b0d0(param_1);
  }
  return;
}



/* 14007b590  FUN_14007b590  size=482 */

/* [analysis] engine; 482 bytes, 148 instrs, 18 branches; callers: 37, callees: 0 */

uint FUN_14007b590(longlong *param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  lVar3 = param_1[0x4a];
  iVar7 = *(int *)(lVar3 + 0x1c);
  do {
    if (0x7fff < iVar7) {
      bVar2 = *param_2;
      uVar9 = (uint)bVar2;
      iVar6 = *(int *)(&DAT_14067d170 + (ulonglong)(bVar2 & 0x7f) * 4);
      iVar10 = iVar6 >> 0x10;
      iVar7 = iVar7 - iVar10;
      *(int *)(lVar3 + 0x1c) = iVar7;
      iVar11 = iVar7 << ((byte)*(undefined4 *)(lVar3 + 0x20) & 0x1f);
      bVar8 = (byte)((uint)iVar6 >> 8);
      if (iVar11 <= *(int *)(lVar3 + 0x18)) {
        *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) - iVar11;
        if (iVar10 <= iVar7) {
          uVar9 = bVar2 ^ 0x80;
          bVar8 = (byte)iVar6;
        }
        *(int *)(lVar3 + 0x1c) = iVar10;
        *param_2 = bVar8 ^ bVar2 & 0x80;
        return uVar9 >> 7;
      }
      if (iVar7 < 0x8000) {
        if (iVar7 < iVar10) {
          *param_2 = bVar2 & 0x80 ^ (byte)iVar6;
          return (bVar2 ^ 0x80) >> 7;
        }
        *param_2 = bVar2 & 0x80 ^ bVar8;
      }
      return (uint)(bVar2 >> 7);
    }
    piVar1 = (int *)(lVar3 + 0x20);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      if (*(int *)((longlong)param_1 + 0x21c) == 0) {
        puVar4 = (undefined8 *)param_1[5];
        if ((puVar4[1] == 0) && (cVar5 = (*(code *)puVar4[3])(param_1), cVar5 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        puVar4[1] = puVar4[1] + -1;
        bVar2 = *(byte *)*puVar4;
        *puVar4 = (byte *)*puVar4 + 1;
        uVar9 = (uint)bVar2;
        if (bVar2 == 0xff) {
          do {
            puVar4 = (undefined8 *)param_1[5];
            if ((puVar4[1] == 0) && (cVar5 = (*(code *)puVar4[3])(param_1), cVar5 == '\0')) {
              *(undefined4 *)(*param_1 + 0x28) = 0x19;
              (**(code **)*param_1)(param_1);
            }
            puVar4[1] = puVar4[1] + -1;
            bVar2 = *(byte *)*puVar4;
            *puVar4 = (byte *)*puVar4 + 1;
          } while (bVar2 == 0xff);
          if (bVar2 != 0) {
            *(uint *)((longlong)param_1 + 0x21c) = (uint)bVar2;
            goto LAB_14007b676;
          }
          uVar9 = 0xff;
        }
      }
      else {
LAB_14007b676:
        uVar9 = 0;
      }
      *(uint *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) << 8 | uVar9;
      iVar7 = *(int *)(lVar3 + 0x20);
      iVar6 = iVar7 + 8;
      *(int *)(lVar3 + 0x20) = iVar6;
      if ((iVar6 < 0) && (iVar7 = iVar7 + 9, *(int *)(lVar3 + 0x20) = iVar7, iVar7 == 0)) {
        *(undefined4 *)(lVar3 + 0x1c) = 0x8000;
      }
    }
    iVar7 = *(int *)(lVar3 + 0x1c) * 2;
    *(int *)(lVar3 + 0x1c) = iVar7;
  } while( true );
}



/* 14007b780  FUN_14007b780  size=294 */

/* [analysis] engine; 294 bytes, 78 instrs, 11 branches; callers: 5, callees: 1 */

void FUN_14007b780(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong *plVar8;
  
  lVar2 = param_1[0x4a];
  cVar5 = (**(code **)(param_1[0x49] + 0x10))();
  if (cVar5 == '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  iVar6 = 0;
  if (0 < (int)param_1[0x34]) {
    puVar7 = (undefined4 *)(lVar2 + 0x34);
    plVar8 = param_1 + 0x35;
    do {
      lVar3 = *plVar8;
      if ((*(char *)((longlong)param_1 + 0x129) == '\0') ||
         ((*(int *)((longlong)param_1 + 0x1fc) == 0 && (*(int *)((longlong)param_1 + 0x204) == 0))))
      {
        puVar4 = *(undefined8 **)(lVar2 + 0x48 + (longlong)*(int *)(lVar3 + 0x14) * 8);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar7[-4] = 0;
        *puVar7 = 0;
      }
      if (*(char *)((longlong)param_1 + 0x129) == '\0') {
        iVar1 = (int)param_1[0x43];
      }
      else {
        iVar1 = *(int *)((longlong)param_1 + 0x1fc);
      }
      if (iVar1 != 0) {
        FUN_1405f43a0(*(undefined8 *)(lVar2 + 200 + (longlong)*(int *)(lVar3 + 0x18) * 8),0,0x100);
      }
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar6 < (int)param_1[0x34]);
  }
  *(undefined8 *)(lVar2 + 0x18) = 0;
  *(undefined4 *)(lVar2 + 0x20) = 0xfffffff0;
  *(undefined4 *)(lVar2 + 0x44) = *(undefined4 *)((longlong)param_1 + 0x15c);
  return;
}



/* 14007b8b0  FUN_14007b8b0  size=561 */

/* [analysis] engine; 561 bytes, 143 instrs, 17 branches; callers: 0, callees: 2 */

undefined8 FUN_14007b8b0(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int *local_res8;
  undefined8 *local_res10;
  
  lVar2 = param_1[0x4a];
  if (*(int *)((longlong)param_1 + 0x15c) != 0) {
    if (*(int *)(lVar2 + 0x44) == 0) {
      FUN_14007b780();
    }
    *(int *)(lVar2 + 0x44) = *(int *)(lVar2 + 0x44) + -1;
  }
  if ((*(int *)(lVar2 + 0x20) != -1) && (iVar10 = 0, 0 < (int)param_1[0x3a])) {
    local_res8 = (int *)((longlong)param_1 + 0x1d4);
    local_res10 = param_2;
    do {
      lVar12 = (longlong)*local_res8;
      psVar3 = (short *)*local_res10;
      lVar11 = (longlong)*(int *)(param_1[lVar12 + 0x35] + 0x14);
      lVar9 = (longlong)*(int *)(lVar2 + 0x34 + lVar12 * 4) +
              *(longlong *)(lVar2 + 0x48 + lVar11 * 8);
      iVar6 = FUN_14007b590(param_1,lVar9);
      if (iVar6 == 0) {
        *(undefined4 *)(lVar2 + 0x34 + lVar12 * 4) = 0;
      }
      else {
        iVar6 = FUN_14007b590(param_1,lVar9 + 1);
        lVar9 = (longlong)iVar6 + 2 + lVar9;
        uVar7 = FUN_14007b590(param_1,lVar9);
        if (uVar7 != 0) {
          lVar9 = *(longlong *)(lVar2 + 0x48 + lVar11 * 8) + 0x14;
          iVar8 = FUN_14007b590(param_1,lVar9);
          while (iVar8 != 0) {
            uVar7 = uVar7 * 2;
            if (uVar7 == 0x8000) {
              *(undefined4 *)(*param_1 + 0x28) = 0x75;
              (**(code **)(*param_1 + 8))(param_1,0xffffffff);
              *(undefined4 *)(lVar2 + 0x20) = 0xffffffff;
              return 1;
            }
            lVar9 = lVar9 + 1;
            iVar8 = FUN_14007b590(param_1,lVar9);
          }
        }
        if ((int)uVar7 < (1 << (*(byte *)(lVar11 + 299 + (longlong)param_1) & 0x1f)) >> 1) {
          iVar8 = 0;
        }
        else {
          iVar8 = iVar6 * 4 + 0xc;
          if ((int)uVar7 <= (1 << (*(byte *)(lVar11 + 0x13b + (longlong)param_1) & 0x1f)) >> 1) {
            iVar8 = iVar6 * 4 + 4;
          }
        }
        *(int *)(lVar2 + 0x34 + lVar12 * 4) = iVar8;
        uVar5 = uVar7;
        while (uVar4 = uVar5, uVar7 = (int)uVar7 >> 1, uVar7 != 0) {
          iVar8 = FUN_14007b590(param_1,lVar9 + 0xe);
          uVar5 = uVar4 | uVar7;
          if (iVar8 == 0) {
            uVar5 = uVar4;
          }
        }
        uVar7 = ~uVar4;
        if (iVar6 == 0) {
          uVar7 = uVar4 + 1;
        }
        piVar1 = (int *)(lVar2 + 0x24 + lVar12 * 4);
        *piVar1 = *piVar1 + uVar7;
      }
      iVar10 = iVar10 + 1;
      local_res8 = local_res8 + 1;
      *psVar3 = *(short *)(lVar2 + (lVar12 + 9) * 4) << ((byte)param_1[0x41] & 0x1f);
      local_res10 = local_res10 + 1;
    } while (iVar10 < (int)param_1[0x3a]);
  }
  return 1;
}



/* 14007baf0  FUN_14007baf0  size=586 */

/* [analysis] engine; 586 bytes, 149 instrs, 17 branches; callers: 0, callees: 2 */

undefined8 FUN_14007baf0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  ushort uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  
  lVar1 = param_1[0x4a];
  if (*(int *)((longlong)param_1 + 0x15c) != 0) {
    if (*(int *)(lVar1 + 0x44) == 0) {
      FUN_14007b780();
    }
    *(int *)(lVar1 + 0x44) = *(int *)(lVar1 + 0x44) + -1;
  }
  if (*(int *)(lVar1 + 0x20) != -1) {
    lVar2 = param_1[0x42];
    iVar12 = *(int *)((longlong)param_1 + 0x1fc) + -1;
    lVar3 = *param_2;
    lVar11 = (longlong)*(int *)(param_1[0x35] + 0x18);
    lVar9 = (longlong)(iVar12 * 3) + *(longlong *)(lVar1 + 200 + lVar11 * 8);
    iVar6 = FUN_14007b590(param_1,lVar9);
    if (iVar6 == 0) {
      lVar13 = (longlong)iVar12;
      do {
        iVar6 = FUN_14007b590(param_1,lVar9 + 1);
        while( true ) {
          lVar13 = lVar13 + 1;
          iVar12 = iVar12 + 1;
          if (iVar6 != 0) break;
          if ((int)param_1[0x40] <= iVar12) goto LAB_14007bcf5;
          iVar6 = FUN_14007b590(param_1,lVar9 + 4);
          lVar9 = lVar9 + 3;
        }
        iVar6 = FUN_14007b590(param_1,lVar1 + 0x148);
        lVar9 = lVar9 + 2;
        uVar7 = FUN_14007b590(param_1,lVar9);
        uVar5 = uVar7;
        if ((uVar7 != 0) && (iVar8 = FUN_14007b590(param_1,lVar9), iVar8 != 0)) {
          uVar7 = uVar7 * 2;
          lVar9 = 0xd9;
          if (iVar12 <= (int)(uint)*(byte *)((longlong)param_1 + lVar11 + 0x14b)) {
            lVar9 = 0xbd;
          }
          lVar9 = lVar9 + *(longlong *)(lVar1 + 200 + lVar11 * 8);
          iVar8 = FUN_14007b590(param_1,lVar9);
          while (uVar5 = uVar7, iVar8 != 0) {
            uVar7 = uVar7 * 2;
            if (uVar7 == 0x8000) {
LAB_14007bcf5:
              *(undefined4 *)(*param_1 + 0x28) = 0x75;
              (**(code **)(*param_1 + 8))(param_1,0xffffffff);
              *(undefined4 *)(lVar1 + 0x20) = 0xffffffff;
              return 1;
            }
            lVar9 = lVar9 + 1;
            iVar8 = FUN_14007b590(param_1,lVar9);
          }
        }
        while (uVar4 = uVar5, uVar7 = (int)uVar7 >> 1, uVar7 != 0) {
          iVar8 = FUN_14007b590(param_1,lVar9 + 0xe);
          uVar5 = uVar4 | uVar7;
          if (iVar8 == 0) {
            uVar5 = uVar4;
          }
        }
        uVar10 = ~(ushort)uVar4;
        if (iVar6 == 0) {
          uVar10 = (ushort)uVar4 + 1;
        }
        *(ushort *)(lVar3 + (longlong)*(int *)(lVar2 + lVar13 * 4) * 2) =
             uVar10 << ((byte)param_1[0x41] & 0x1f);
        if ((int)param_1[0x40] <= iVar12) {
          return 1;
        }
        lVar9 = (longlong)(iVar12 * 3) + *(longlong *)(lVar1 + 200 + lVar11 * 8);
        iVar6 = FUN_14007b590(param_1,lVar9);
      } while (iVar6 == 0);
    }
  }
  return 1;
}



/* 14007bd40  FUN_14007bd40  size=160 */

/* [analysis] engine; 160 bytes, 42 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_14007bd40(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x250);
  if (*(int *)(param_1 + 0x15c) != 0) {
    if (*(int *)(lVar2 + 0x44) == 0) {
      FUN_14007b780();
    }
    *(int *)(lVar2 + 0x44) = *(int *)(lVar2 + 0x44) + -1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x208);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x1d0)) {
    do {
      iVar3 = FUN_14007b590(param_1,lVar2 + 0x148);
      if (iVar3 != 0) {
        *(ushort *)*param_2 = *(ushort *)*param_2 | (ushort)(1 << ((byte)uVar1 & 0x1f));
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x1d0));
  }
  return 1;
}



/* 14007bde0  FUN_14007bde0  size=505 */

/* [analysis] engine; 505 bytes, 123 instrs, 17 branches; callers: 0, callees: 2 */

undefined8 FUN_14007bde0(longlong *param_1,longlong *param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  short local_res8;
  short local_res18;
  
  lVar4 = param_1[0x4a];
  if (*(int *)((longlong)param_1 + 0x15c) != 0) {
    if (*(int *)(lVar4 + 0x44) == 0) {
      FUN_14007b780();
    }
    *(int *)(lVar4 + 0x44) = *(int *)(lVar4 + 0x44) + -1;
  }
  if (*(int *)(lVar4 + 0x20) != -1) {
    lVar7 = param_1[0x41];
    uVar10 = (ulonglong)(int)param_1[0x40];
    lVar5 = param_1[0x42];
    lVar6 = *param_2;
    iVar3 = *(int *)(param_1[0x35] + 0x18);
    uVar11 = uVar10;
    do {
      uVar9 = (uint)uVar11;
      if (*(short *)(lVar6 + (longlong)*(int *)(lVar5 + uVar10 * 4) * 2) != 0) break;
      uVar9 = uVar9 - 1;
      uVar11 = (ulonglong)uVar9;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    iVar12 = *(int *)((longlong)param_1 + 0x1fc) + -1;
    lVar13 = (longlong)iVar12;
    while ((lVar14 = (longlong)(iVar12 * 3) + *(longlong *)(lVar4 + 200 + (longlong)iVar3 * 8),
           lVar13 < (int)uVar9 || (iVar8 = FUN_14007b590(param_1,lVar14), iVar8 == 0))) {
      psVar1 = (short *)(lVar6 + (longlong)*(int *)(lVar5 + 4 + lVar13 * 4) * 2);
      sVar2 = *psVar1;
      local_res18 = (short)(1 << ((byte)lVar7 & 0x1f));
      local_res8 = (short)(-1 << ((byte)lVar7 & 0x1f));
      while( true ) {
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 1;
        if (sVar2 != 0) break;
        iVar8 = FUN_14007b590(param_1,lVar14 + 1);
        if (iVar8 != 0) {
          iVar8 = FUN_14007b590(param_1,lVar4 + 0x148);
          if (iVar8 != 0) {
            local_res18 = local_res8;
          }
          *psVar1 = local_res18;
          goto LAB_14007bf76;
        }
        lVar14 = lVar14 + 3;
        if ((int)param_1[0x40] <= iVar12) {
          *(undefined4 *)(*param_1 + 0x28) = 0x75;
          (**(code **)(*param_1 + 8))(param_1,0xffffffff);
          *(undefined4 *)(lVar4 + 0x20) = 0xffffffff;
          return 1;
        }
        psVar1 = (short *)(lVar6 + (longlong)*(int *)(lVar5 + 4 + lVar13 * 4) * 2);
        sVar2 = *psVar1;
      }
      iVar8 = FUN_14007b590(param_1,lVar14 + 2);
      if (iVar8 != 0) {
        if (-1 < *psVar1) {
          local_res8 = local_res18;
        }
        *psVar1 = *psVar1 + local_res8;
      }
LAB_14007bf76:
      if ((int)param_1[0x40] <= iVar12) {
        return 1;
      }
    }
  }
  return 1;
}



/* 14007bfe0  FUN_14007bfe0  size=988 */

/* [analysis] engine; 988 bytes, 246 instrs, 31 branches; callers: 0, callees: 2 */

undefined8 FUN_14007bfe0(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  ushort uVar13;
  longlong lVar14;
  longlong lVar15;
  int local_res8;
  undefined8 *local_res10;
  int *local_res20;
  
  lVar2 = param_1[0x4a];
  if (*(int *)((longlong)param_1 + 0x15c) != 0) {
    if (*(int *)(lVar2 + 0x44) == 0) {
      FUN_14007b780();
    }
    *(int *)(lVar2 + 0x44) = *(int *)(lVar2 + 0x44) + -1;
  }
  if (*(int *)(lVar2 + 0x20) != -1) {
    lVar3 = param_1[0x42];
    local_res8 = 0;
    if (0 < (int)param_1[0x3a]) {
      local_res20 = (int *)((longlong)param_1 + 0x1d4);
      local_res10 = param_2;
      do {
        lVar15 = (longlong)*local_res20;
        puVar4 = (undefined2 *)*local_res10;
        lVar12 = param_1[lVar15 + 0x35];
        lVar14 = (longlong)*(int *)(lVar12 + 0x14);
        lVar11 = (longlong)*(int *)(lVar2 + 0x34 + lVar15 * 4) +
                 *(longlong *)(lVar2 + 0x48 + lVar14 * 8);
        iVar7 = FUN_14007b590(param_1,lVar11);
        if (iVar7 == 0) {
          *(undefined4 *)(lVar2 + 0x34 + lVar15 * 4) = 0;
        }
        else {
          iVar7 = FUN_14007b590(param_1,lVar11 + 1);
          lVar11 = (longlong)iVar7 + 2 + lVar11;
          uVar9 = FUN_14007b590(param_1,lVar11);
          if (uVar9 != 0) {
            lVar11 = *(longlong *)(lVar2 + 0x48 + lVar14 * 8) + 0x14;
            iVar8 = FUN_14007b590(param_1,lVar11);
            while (iVar8 != 0) {
              uVar9 = uVar9 * 2;
              if (uVar9 == 0x8000) {
LAB_14007c373:
                *(undefined4 *)(*param_1 + 0x28) = 0x75;
                (**(code **)(*param_1 + 8))(param_1,0xffffffff);
                *(undefined4 *)(lVar2 + 0x20) = 0xffffffff;
                return 1;
              }
              lVar11 = lVar11 + 1;
              iVar8 = FUN_14007b590(param_1,lVar11);
            }
          }
          if ((int)uVar9 < (1 << (*(byte *)(lVar14 + 299 + (longlong)param_1) & 0x1f)) >> 1) {
            iVar8 = 0;
          }
          else {
            iVar8 = iVar7 * 4 + 0xc;
            if ((int)uVar9 <= (1 << (*(byte *)(lVar14 + 0x13b + (longlong)param_1) & 0x1f)) >> 1) {
              iVar8 = iVar7 * 4 + 4;
            }
          }
          *(int *)(lVar2 + 0x34 + lVar15 * 4) = iVar8;
          uVar6 = uVar9;
          while (uVar5 = uVar6, uVar9 = (int)uVar9 >> 1, uVar9 != 0) {
            iVar8 = FUN_14007b590(param_1,lVar11 + 0xe);
            uVar6 = uVar5 | uVar9;
            if (iVar8 == 0) {
              uVar6 = uVar5;
            }
          }
          uVar9 = ~uVar5;
          if (iVar7 == 0) {
            uVar9 = uVar5 + 1;
          }
          piVar1 = (int *)(lVar2 + 0x24 + lVar15 * 4);
          *piVar1 = *piVar1 + uVar9;
        }
        *puVar4 = *(undefined2 *)(lVar2 + (lVar15 + 9) * 4);
        if ((int)param_1[0x43] != 0) {
          lVar14 = (longlong)*(int *)(lVar12 + 0x18);
          iVar7 = 0;
          lVar11 = 0;
          lVar12 = *(longlong *)(lVar2 + 200 + lVar14 * 8);
          iVar8 = FUN_14007b590(param_1,lVar12);
          while (iVar8 == 0) {
            iVar8 = FUN_14007b590(param_1,lVar12 + 1);
            while( true ) {
              lVar11 = lVar11 + 1;
              iVar7 = iVar7 + 1;
              if (iVar8 != 0) break;
              if ((int)param_1[0x43] <= iVar7) goto LAB_14007c373;
              iVar8 = FUN_14007b590(param_1,lVar12 + 4);
              lVar12 = lVar12 + 3;
            }
            iVar8 = FUN_14007b590(param_1,lVar2 + 0x148);
            lVar12 = lVar12 + 2;
            uVar9 = FUN_14007b590(param_1,lVar12);
            uVar6 = uVar9;
            if ((uVar9 != 0) && (iVar10 = FUN_14007b590(param_1,lVar12), iVar10 != 0)) {
              uVar9 = uVar9 * 2;
              lVar12 = 0xd9;
              if (iVar7 <= (int)(uint)*(byte *)((longlong)param_1 + lVar14 + 0x14b)) {
                lVar12 = 0xbd;
              }
              lVar12 = lVar12 + *(longlong *)(lVar2 + 200 + lVar14 * 8);
              iVar10 = FUN_14007b590(param_1,lVar12);
              while (uVar6 = uVar9, iVar10 != 0) {
                uVar9 = uVar9 * 2;
                if (uVar9 == 0x8000) goto LAB_14007c373;
                lVar12 = lVar12 + 1;
                iVar10 = FUN_14007b590(param_1,lVar12);
              }
            }
            while (uVar5 = uVar6, uVar9 = (int)uVar9 >> 1, uVar9 != 0) {
              iVar10 = FUN_14007b590(param_1,lVar12 + 0xe);
              uVar6 = uVar5 | uVar9;
              if (iVar10 == 0) {
                uVar6 = uVar5;
              }
            }
            uVar13 = ~(ushort)uVar5;
            if (iVar8 == 0) {
              uVar13 = (ushort)uVar5 + 1;
            }
            puVar4[*(int *)(lVar3 + lVar11 * 4)] = uVar13;
            if ((int)param_1[0x43] <= iVar7) break;
            lVar12 = (longlong)(iVar7 * 3) + *(longlong *)(lVar2 + 200 + lVar14 * 8);
            iVar8 = FUN_14007b590(param_1,lVar12);
          }
        }
        local_res8 = local_res8 + 1;
        local_res20 = local_res20 + 1;
        local_res10 = local_res10 + 1;
      } while (local_res8 < (int)param_1[0x3a]);
    }
  }
  return 1;
}



/* 14007c3c0  FUN_14007c3c0  size=1009 */

/* [analysis] engine; 1009 bytes, 258 instrs, 41 branches; callers: 0, callees: 1 */

void FUN_14007c3c0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int iVar13;
  
  lVar2 = param_1[0x4a];
  iVar13 = *(int *)((longlong)param_1 + 0x1fc);
  if (*(char *)((longlong)param_1 + 0x129) == '\0') {
    if ((((iVar13 != 0) || (*(int *)((longlong)param_1 + 0x204) != 0)) || ((int)param_1[0x41] != 0))
       || (((int)param_1[0x40] < 0x40 && ((int)param_1[0x40] != (int)param_1[0x43])))) {
      *(undefined4 *)(*param_1 + 0x28) = 0x7d;
      (**(code **)(*param_1 + 8))(param_1,0xffffffff);
    }
    pcVar7 = FUN_14007bfe0;
    goto LAB_14007c626;
  }
  iVar1 = (int)param_1[0x40];
  if (iVar13 == 0) {
    if (iVar1 != 0) goto LAB_14007c464;
LAB_14007c441:
    if (((*(int *)((longlong)param_1 + 0x204) != 0) &&
        (*(int *)((longlong)param_1 + 0x204) + -1 != (int)param_1[0x41])) ||
       (0xd < (int)param_1[0x41])) goto LAB_14007c464;
  }
  else {
    if (((iVar13 <= iVar1) && (iVar1 <= (int)param_1[0x43])) && ((int)param_1[0x34] == 1))
    goto LAB_14007c441;
LAB_14007c464:
    *(undefined4 *)(*param_1 + 0x28) = 0x11;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x1fc);
    *(int *)(*param_1 + 0x30) = (int)param_1[0x40];
    *(undefined4 *)(*param_1 + 0x34) = *(undefined4 *)((longlong)param_1 + 0x204);
    *(int *)(*param_1 + 0x38) = (int)param_1[0x41];
    (**(code **)*param_1)(param_1);
  }
  iVar13 = 0;
  if (0 < (int)param_1[0x34]) {
    plVar12 = param_1 + 0x35;
    do {
      iVar1 = *(int *)(*plVar12 + 4);
      piVar8 = (int *)((longlong)iVar1 * 0x100 + param_1[0x16]);
      if ((*(int *)((longlong)param_1 + 0x1fc) != 0) && (*piVar8 < 0)) {
        *(undefined4 *)(*param_1 + 0x28) = 0x76;
        *(int *)(*param_1 + 0x2c) = iVar1;
        *(undefined4 *)(*param_1 + 0x30) = 0;
        (**(code **)(*param_1 + 8))(param_1,0xffffffff);
      }
      iVar4 = *(int *)((longlong)param_1 + 0x1fc);
      uVar11 = (ulonglong)iVar4;
      if (iVar4 <= (int)param_1[0x40]) {
        piVar8 = piVar8 + uVar11;
        do {
          iVar4 = 0;
          if (-1 < *piVar8) {
            iVar4 = *piVar8;
          }
          if (*(int *)((longlong)param_1 + 0x204) != iVar4) {
            *(undefined4 *)(*param_1 + 0x28) = 0x76;
            *(int *)(*param_1 + 0x2c) = iVar1;
            *(int *)(*param_1 + 0x30) = (int)uVar11;
            (**(code **)(*param_1 + 8))(param_1,0xffffffff);
          }
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          *piVar8 = (int)param_1[0x41];
          piVar8 = piVar8 + 1;
        } while ((int)uVar10 <= (int)param_1[0x40]);
      }
      iVar13 = iVar13 + 1;
      plVar12 = plVar12 + 1;
    } while (iVar13 < (int)param_1[0x34]);
  }
  if (*(int *)((longlong)param_1 + 0x204) == 0) {
    pcVar7 = FUN_14007b8b0;
    if (*(int *)((longlong)param_1 + 0x1fc) != 0) {
      pcVar7 = FUN_14007baf0;
    }
  }
  else {
    pcVar7 = FUN_14007bd40;
    if (*(int *)((longlong)param_1 + 0x1fc) != 0) {
      pcVar7 = FUN_14007bde0;
    }
  }
LAB_14007c626:
  iVar13 = 0;
  *(code **)(lVar2 + 8) = pcVar7;
  if (0 < (int)param_1[0x34]) {
    puVar9 = (undefined4 *)(lVar2 + 0x34);
    plVar12 = param_1 + 0x35;
    do {
      lVar3 = *plVar12;
      if ((*(char *)((longlong)param_1 + 0x129) == '\0') ||
         ((*(int *)((longlong)param_1 + 0x1fc) == 0 && (*(int *)((longlong)param_1 + 0x204) == 0))))
      {
        iVar1 = *(int *)(lVar3 + 0x14);
        if ((iVar1 < 0) || (0xf < iVar1)) {
          *(undefined4 *)(*param_1 + 0x28) = 0x32;
          *(int *)(*param_1 + 0x2c) = iVar1;
          (**(code **)*param_1)(param_1);
        }
        puVar5 = *(undefined8 **)(lVar2 + 0x48 + (longlong)iVar1 * 8);
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x40);
          *(undefined8 **)(lVar2 + (longlong)iVar1 * 8 + 0x48) = puVar5;
        }
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar9[-4] = 0;
        *puVar9 = 0;
      }
      if (*(char *)((longlong)param_1 + 0x129) == '\0') {
        iVar1 = (int)param_1[0x43];
      }
      else {
        iVar1 = *(int *)((longlong)param_1 + 0x1fc);
      }
      if (iVar1 != 0) {
        iVar1 = *(int *)(lVar3 + 0x18);
        if ((iVar1 < 0) || (0xf < iVar1)) {
          *(undefined4 *)(*param_1 + 0x28) = 0x32;
          *(int *)(*param_1 + 0x2c) = iVar1;
          (**(code **)*param_1)(param_1);
        }
        lVar3 = lVar2 + (longlong)iVar1 * 8;
        lVar6 = *(longlong *)(lVar3 + 200);
        if (lVar6 == 0) {
          lVar6 = (**(code **)param_1[1])(param_1,1,0x100);
          *(longlong *)(lVar3 + 200) = lVar6;
        }
        FUN_1405f43a0(lVar6,0,0x100);
      }
      iVar13 = iVar13 + 1;
      plVar12 = plVar12 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar13 < (int)param_1[0x34]);
  }
  *(undefined8 *)(lVar2 + 0x18) = 0;
  *(undefined4 *)(lVar2 + 0x20) = 0xfffffff0;
  *(undefined4 *)(lVar2 + 0x44) = *(undefined4 *)((longlong)param_1 + 0x15c);
  return;
}



/* 14007c810  FUN_14007c810  size=483 */

/* [analysis] engine; 483 bytes, 106 instrs, 17 branches; callers: 0, callees: 0 */

void FUN_14007c810(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  short *psVar3;
  bool bVar4;
  longlong lVar5;
  code *pcVar6;
  int *piVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int *piVar10;
  int iVar11;
  
  lVar2 = *(longlong *)(param_1 + 0x230);
  if (*(longlong *)(lVar2 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    return;
  }
  if (((*(char *)(param_1 + 0x61) != '\0') && (bVar4 = false, *(char *)(param_1 + 0x129) != '\0'))
     && (*(longlong *)(param_1 + 0xb0) != 0)) {
    lVar5 = *(longlong *)(lVar2 + 0xd8);
    if (lVar5 == 0) {
      lVar5 = (*(code *)**(undefined8 **)(param_1 + 8))
                        (param_1,1,(longlong)*(int *)(param_1 + 0x38) * 0x18);
      *(longlong *)(lVar2 + 0xd8) = lVar5;
    }
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      lVar9 = 0;
      piVar10 = (int *)(lVar5 + 8);
      puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x120) + 0x50);
      do {
        psVar3 = (short *)*puVar8;
        if (((((psVar3 == (short *)0x0) || (*psVar3 == 0)) ||
             ((psVar3[1] == 0 || ((psVar3[8] == 0 || (psVar3[0x10] == 0)))))) || (psVar3[9] == 0))
           || ((psVar3[2] == 0 ||
               (piVar7 = (int *)(*(longlong *)(param_1 + 0xb0) + lVar9), *piVar7 < 0))))
        goto LAB_14007c9d5;
        piVar10[-1] = piVar7[1];
        iVar1 = piVar7[1];
        *piVar10 = piVar7[2];
        if (iVar1 != 0) {
          bVar4 = true;
        }
        iVar1 = piVar7[2];
        piVar10[1] = piVar7[3];
        if (iVar1 != 0) {
          bVar4 = true;
        }
        iVar1 = piVar7[3];
        piVar10[2] = piVar7[4];
        if (iVar1 != 0) {
          bVar4 = true;
        }
        iVar1 = piVar7[4];
        piVar10[3] = piVar7[5];
        if (iVar1 != 0) {
          bVar4 = true;
        }
        if (piVar7[5] != 0) {
          bVar4 = true;
        }
        piVar10 = piVar10 + 6;
        iVar11 = iVar11 + 1;
        lVar9 = lVar9 + 0x100;
        puVar8 = puVar8 + 0xc;
      } while (iVar11 < *(int *)(param_1 + 0x38));
    }
    if (bVar4) {
      pcVar6 = FUN_14007d1f0;
      goto LAB_14007c9ad;
    }
  }
LAB_14007c9d5:
  pcVar6 = FUN_14007cfd0;
LAB_14007c9ad:
  *(code **)(lVar2 + 0x18) = pcVar6;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}



/* 14007ca00  FUN_14007ca00  size=789 */

/* [analysis] engine; 789 bytes, 190 instrs, 23 branches; callers: 0, callees: 1 */

undefined8 FUN_14007ca00(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  int local_res18;
  int local_88;
  uint local_84;
  int local_80;
  longlong *local_68;
  
  lVar4 = *(longlong *)(param_1 + 0x230);
  iVar1 = *(int *)(param_1 + 400);
  uVar14 = *(int *)(param_1 + 0x1c8) - 1;
  local_80 = *(int *)(lVar4 + 0x2c);
  if (local_80 < *(int *)(lVar4 + 0x30)) {
    do {
      local_84 = *(uint *)(lVar4 + 0x28);
      if (local_84 <= uVar14) {
        do {
          if (*(int *)(param_1 + 0x218) != 0) {
            FUN_1405f43a0(*(undefined8 *)(lVar4 + 0x38),0,(longlong)*(int *)(param_1 + 0x1d0) << 7);
          }
          cVar7 = (**(code **)(*(longlong *)(param_1 + 0x250) + 8))(param_1);
          if (cVar7 == '\0') {
            *(int *)(lVar4 + 0x2c) = local_80;
            *(uint *)(lVar4 + 0x28) = local_84;
            return 0;
          }
          iVar13 = 0;
          local_88 = 0;
          if (0 < *(int *)(param_1 + 0x1a0)) {
            local_68 = (longlong *)(param_1 + 0x1a8);
            do {
              lVar5 = *local_68;
              if (*(char *)(lVar5 + 0x34) == '\0') {
                iVar13 = iVar13 + *(int *)(lVar5 + 0x40);
              }
              else {
                lVar15 = (longlong)*(int *)(lVar5 + 4) * 8;
                pcVar6 = *(code **)(*(longlong *)(param_1 + 600) + 8 + lVar15);
                lVar9 = 0x38;
                if (uVar14 <= local_84) {
                  lVar9 = 0x48;
                }
                iVar2 = *(int *)(lVar9 + lVar5);
                local_res18 = 0;
                lVar15 = *(longlong *)(lVar15 + param_2) +
                         (longlong)(local_80 * *(int *)(lVar5 + 0x28)) * 8;
                iVar3 = *(int *)(lVar5 + 0x44);
                if (0 < *(int *)(lVar5 + 0x3c)) {
                  do {
                    if (((*(uint *)(param_1 + 0xa0) < iVar1 - 1U) ||
                        (local_res18 + local_80 < *(int *)(lVar5 + 0x4c))) &&
                       (lVar9 = (longlong)iVar2, 0 < iVar2)) {
                      puVar12 = (undefined8 *)(lVar4 + 0x38 + (longlong)iVar13 * 8);
                      iVar11 = local_84 * iVar3;
                      do {
                        (*pcVar6)(param_1,lVar5,*puVar12,lVar15,iVar11);
                        iVar11 = iVar11 + *(int *)(lVar5 + 0x24);
                        puVar12 = puVar12 + 1;
                        lVar9 = lVar9 + -1;
                      } while (lVar9 != 0);
                    }
                    local_res18 = local_res18 + 1;
                    iVar13 = iVar13 + *(int *)(lVar5 + 0x38);
                    lVar15 = lVar15 + (longlong)*(int *)(lVar5 + 0x28) * 8;
                  } while (local_res18 < *(int *)(lVar5 + 0x3c));
                }
              }
              local_88 = local_88 + 1;
              local_68 = local_68 + 1;
            } while (local_88 < *(int *)(param_1 + 0x1a0));
          }
          local_84 = local_84 + 1;
        } while (local_84 <= uVar14);
      }
      local_80 = local_80 + 1;
      *(undefined4 *)(lVar4 + 0x28) = 0;
    } while (local_80 < *(int *)(lVar4 + 0x30));
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  uVar14 = *(int *)(param_1 + 0xa0) + 1;
  *(uint *)(param_1 + 0xa0) = uVar14;
  if (uVar14 < *(uint *)(param_1 + 400)) {
    lVar4 = *(longlong *)(param_1 + 0x230);
    if (*(int *)(param_1 + 0x1a0) < 2) {
      if (uVar14 < *(uint *)(param_1 + 400) - 1) {
        uVar8 = *(undefined4 *)(*(longlong *)(param_1 + 0x1a8) + 0xc);
      }
      else {
        uVar8 = *(undefined4 *)(*(longlong *)(param_1 + 0x1a8) + 0x4c);
      }
    }
    else {
      uVar8 = 1;
    }
    *(undefined4 *)(lVar4 + 0x30) = uVar8;
    uVar10 = 3;
    *(undefined8 *)(lVar4 + 0x28) = 0;
  }
  else {
    (**(code **)(*(longlong *)(param_1 + 0x240) + 0x18))(param_1);
    uVar10 = 4;
  }
  return uVar10;
}



/* 14007cd20  FUN_14007cd20  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 4, callees: 0 */

undefined8 FUN_14007cd20(void)

{
  return 0;
}



/* 14007cd30  FUN_14007cd30  size=658 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 658 bytes, 159 instrs, 20 branches; callers: 0, callees: 1 */

undefined8 FUN_14007cd30(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  longlong *plVar16;
  uint uVar17;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  uint local_68;
  longlong local_60;
  longlong local_58 [4];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_98;
  lVar1 = *(longlong *)(param_1 + 0x230);
  iVar14 = 0;
  if (0 < *(int *)(param_1 + 0x1a0)) {
    plVar13 = local_58;
    do {
      lVar6 = *(longlong *)((longlong)plVar13 + (param_1 - (longlong)local_58) + 0x1a8);
      local_78 = 1;
      lVar6 = (**(code **)(*(longlong *)(param_1 + 8) + 0x40))
                        (param_1,*(undefined8 *)(lVar1 + 0x88 + (longlong)*(int *)(lVar6 + 4) * 8),
                         *(int *)(lVar6 + 0xc) * *(int *)(param_1 + 0xa0));
      iVar14 = iVar14 + 1;
      *plVar13 = lVar6;
      plVar13 = plVar13 + 1;
    } while (iVar14 < *(int *)(param_1 + 0x1a0));
  }
  local_68 = *(uint *)(lVar1 + 0x2c);
  uVar11 = (ulonglong)(int)local_68;
  if ((int)local_68 < *(int *)(lVar1 + 0x30)) {
    local_60 = uVar11 * 8;
    do {
      uVar17 = *(uint *)(lVar1 + 0x28);
      uVar4 = (uint)uVar11;
      if (uVar17 < *(uint *)(param_1 + 0x1c8)) {
        do {
          lVar6 = 0;
          iVar14 = 0;
          if (0 < *(int *)(param_1 + 0x1a0)) {
            plVar13 = local_58;
            do {
              lVar2 = *(longlong *)((longlong)plVar13 + (param_1 - (longlong)local_58) + 0x1a8);
              iVar12 = 0;
              iVar15 = *(int *)(lVar2 + 0x38);
              uVar4 = iVar15 * uVar17;
              if (0 < *(int *)(lVar2 + 0x3c)) {
                plVar16 = (longlong *)(*plVar13 + local_60);
                do {
                  iVar10 = 0;
                  lVar9 = *plVar16 + (ulonglong)uVar4 * 0x80;
                  if (0 < iVar15) {
                    plVar7 = (longlong *)(lVar1 + 0x38 + lVar6 * 8);
                    do {
                      *plVar7 = lVar9;
                      plVar7 = plVar7 + 1;
                      iVar15 = *(int *)(lVar2 + 0x38);
                      lVar9 = lVar9 + 0x80;
                      lVar6 = lVar6 + 1;
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < iVar15);
                  }
                  iVar12 = iVar12 + 1;
                  plVar16 = plVar16 + 1;
                } while (iVar12 < *(int *)(lVar2 + 0x3c));
              }
              iVar14 = iVar14 + 1;
              plVar13 = plVar13 + 1;
            } while (iVar14 < *(int *)(param_1 + 0x1a0));
          }
          cVar3 = (**(code **)(*(longlong *)(param_1 + 0x250) + 8))(param_1);
          if (cVar3 == '\0') {
            *(uint *)(lVar1 + 0x2c) = local_68;
            *(uint *)(lVar1 + 0x28) = uVar17;
            return 0;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < *(uint *)(param_1 + 0x1c8));
        uVar4 = local_68;
      }
      local_68 = uVar4 + 1;
      uVar11 = (ulonglong)local_68;
      *(undefined4 *)(lVar1 + 0x28) = 0;
      local_60 = local_60 + 8;
    } while ((int)local_68 < *(int *)(lVar1 + 0x30));
  }
  uVar17 = *(int *)(param_1 + 0xa0) + 1;
  *(uint *)(param_1 + 0xa0) = uVar17;
  if (uVar17 < *(uint *)(param_1 + 400)) {
    lVar1 = *(longlong *)(param_1 + 0x230);
    if (*(int *)(param_1 + 0x1a0) < 2) {
      if (uVar17 < *(uint *)(param_1 + 400) - 1) {
        uVar5 = *(undefined4 *)(*(longlong *)(param_1 + 0x1a8) + 0xc);
      }
      else {
        uVar5 = *(undefined4 *)(*(longlong *)(param_1 + 0x1a8) + 0x4c);
      }
    }
    else {
      uVar5 = 1;
    }
    *(undefined4 *)(lVar1 + 0x30) = uVar5;
    uVar8 = 3;
    *(undefined8 *)(lVar1 + 0x28) = 0;
  }
  else {
    (**(code **)(*(longlong *)(param_1 + 0x240) + 0x18))(param_1);
    uVar8 = 4;
  }
  return uVar8;
}



/* 14007cfd0  FUN_14007cfd0  size=540 */

/* [analysis] engine; 540 bytes, 131 instrs, 13 branches; callers: 0, callees: 0 */

ulonglong FUN_14007cfd0(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  int local_res18;
  uint in_stack_ffffffffffffff88;
  longlong *local_68;
  
  iVar1 = *(int *)(param_1 + 400);
  lVar2 = *(longlong *)(param_1 + 0x230);
  while ((*(int *)(param_1 + 0x9c) < *(int *)(param_1 + 0xa4) ||
         ((*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0xa4) &&
          (*(uint *)(param_1 + 0xa0) <= *(uint *)(param_1 + 0xa8)))))) {
    uVar4 = (*(code *)**(undefined8 **)(param_1 + 0x240))(param_1);
    if ((int)uVar4 == 0) {
      return uVar4;
    }
  }
  lVar8 = *(longlong *)(param_1 + 0x120);
  local_res18 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    local_68 = param_2;
    do {
      if (*(char *)(lVar8 + 0x34) != '\0') {
        in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffff00;
        lVar5 = (**(code **)(*(longlong *)(param_1 + 8) + 0x40))
                          (param_1,*(undefined8 *)
                                    ((longlong)local_68 + (lVar2 - (longlong)param_2) + 0x88),
                           *(int *)(lVar8 + 0xc) * *(int *)(param_1 + 0xa8),*(int *)(lVar8 + 0xc),
                           in_stack_ffffffffffffff88);
        if (*(uint *)(param_1 + 0xa8) < iVar1 - 1U) {
          uVar7 = *(uint *)(lVar8 + 0xc);
        }
        else {
          uVar7 = *(uint *)(lVar8 + 0x20) % *(uint *)(lVar8 + 0xc);
          if (uVar7 == 0) {
            uVar7 = *(uint *)(lVar8 + 0xc);
          }
        }
        lVar11 = 0;
        lVar13 = *local_68;
        pcVar3 = *(code **)((*(longlong *)(param_1 + 600) - (longlong)param_2) + 8 +
                           (longlong)local_68);
        if (0 < (int)uVar7) {
          uVar6 = *(uint *)(lVar8 + 0x1c);
          do {
            lVar10 = *(longlong *)(lVar5 + lVar11 * 8);
            uVar9 = 0;
            uVar12 = 0;
            if (uVar6 != 0) {
              do {
                in_stack_ffffffffffffff88 = uVar9;
                (*pcVar3)(param_1,lVar8,lVar10,lVar13,uVar9);
                uVar9 = uVar9 + *(int *)(lVar8 + 0x24);
                lVar10 = lVar10 + 0x80;
                uVar6 = *(uint *)(lVar8 + 0x1c);
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar6);
            }
            lVar11 = lVar11 + 1;
            lVar13 = lVar13 + (longlong)*(int *)(lVar8 + 0x28) * 8;
          } while (lVar11 < (int)uVar7);
        }
      }
      local_res18 = local_res18 + 1;
      local_68 = local_68 + 1;
      lVar8 = lVar8 + 0x60;
    } while (local_res18 < *(int *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  return (ulonglong)(4 - (*(uint *)(param_1 + 0xa8) < *(uint *)(param_1 + 400)));
}



/* 14007d1f0  FUN_14007d1f0  size=1925 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1925 bytes, 486 instrs, 63 branches; callers: 0, callees: 1 */

int FUN_14007d1f0(longlong param_1,longlong param_2)

{
  ushort uVar1;
  code *pcVar2;
  ushort *puVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  char cVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  uint uVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  bool bVar25;
  undefined1 auStack_1a8 [32];
  uint local_188;
  char local_178;
  char local_177;
  int local_174;
  int local_170;
  uint local_16c;
  int local_168;
  uint local_164;
  uint local_160;
  int local_15c;
  uint local_158;
  int local_154;
  longlong local_150;
  longlong local_148;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  longlong local_128;
  longlong local_120;
  undefined1 (*local_118) [16];
  undefined1 (*local_110) [16];
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  undefined8 *local_f0;
  longlong local_e8;
  code *local_e0;
  longlong local_d8;
  undefined1 local_c8 [16];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  short local_a8;
  undefined2 uStack_a6;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined2 uStack_a0;
  undefined2 uStack_9e;
  undefined2 uStack_9c;
  undefined2 uStack_9a;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_1a8;
  lVar24 = *(longlong *)(param_1 + 0x230);
  iVar6 = *(int *)(param_1 + 0x9c);
  local_16c = *(int *)(param_1 + 400) - 1;
  iVar5 = *(int *)(param_1 + 0xa4);
  local_f8 = lVar24;
  if (iVar6 <= iVar5) {
    puVar15 = *(undefined8 **)(param_1 + 0x240);
    local_150 = param_2;
    if (*(char *)((longlong)puVar15 + 0x21) == '\0') {
      while ((iVar6 != iVar5 ||
             (*(uint *)(param_1 + 0xa0) <=
              (uint)(*(int *)(param_1 + 0x1fc) == 0) + *(int *)(param_1 + 0xa8)))) {
        iVar6 = (*(code *)*puVar15)(param_1);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = *(int *)(param_1 + 0x9c);
        iVar5 = *(int *)(param_1 + 0xa4);
        if ((iVar5 < iVar6) ||
           (puVar15 = *(undefined8 **)(param_1 + 0x240), *(char *)((longlong)puVar15 + 0x21) != '\0'
           )) break;
      }
      param_2 = local_150;
    }
  }
  local_148 = *(longlong *)(param_1 + 0x120);
  local_154 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    local_150 = param_2 - lVar24;
    local_f0 = (undefined8 *)(lVar24 + 0x88);
    local_e8 = -0x88 - lVar24;
    local_120 = 0;
    do {
      puVar15 = local_f0;
      lVar20 = local_120;
      lVar22 = local_148;
      iVar6 = local_154;
      if (*(char *)(local_148 + 0x34) != '\0') {
        uVar21 = *(uint *)(param_1 + 0xa8);
        if (uVar21 < local_16c) {
          uVar12 = *(uint *)(local_148 + 0xc);
          cVar17 = '\0';
          uVar10 = uVar12;
        }
        else {
          uVar10 = *(uint *)(local_148 + 0xc);
          cVar17 = '\x01';
          uVar12 = *(uint *)(local_148 + 0x20) % uVar10;
          if (uVar12 == 0) {
            uVar12 = uVar10;
          }
        }
        pcVar2 = *(code **)(*(longlong *)(param_1 + 8) + 0x40);
        local_188 = local_188 & 0xffffff00;
        bVar25 = uVar21 == 0;
        local_177 = cVar17;
        local_158 = uVar12;
        if (bVar25) {
          local_100 = (*pcVar2)(param_1,*local_f0,0);
        }
        else {
          local_100 = (*pcVar2)(param_1,*local_f0,(uVar21 - 1) * uVar10);
          local_100 = local_100 + (longlong)*(int *)(lVar22 + 0xc) * 8;
        }
        puVar3 = *(ushort **)(lVar22 + 0x50);
        lVar20 = lVar20 + *(longlong *)(lVar24 + 0xd8);
        local_15c = 0;
        uVar1 = *puVar3;
        local_140 = (uint)puVar3[1];
        local_13c = (uint)puVar3[8];
        local_134 = (uint)puVar3[9];
        local_130 = (uint)puVar3[2];
        local_138 = (uint)puVar3[0x10];
        local_108 = 0;
        local_e0 = *(code **)(local_e8 + *(longlong *)(param_1 + 600) + 8 + (longlong)puVar15);
        local_128 = *(longlong *)((longlong)puVar15 + local_150 + -0x88);
        local_d8 = (longlong)(int)uVar12;
        local_178 = bVar25;
        if (0 < (int)uVar12) {
          do {
            pauVar16 = *(undefined1 (**) [16])(local_100 + local_108 * 8);
            if ((local_178 == '\0') || (pauVar11 = pauVar16, local_108 != 0)) {
              pauVar11 = *(undefined1 (**) [16])(local_100 + -8 + local_108 * 8);
            }
            if ((cVar17 == '\0') || (pauVar9 = pauVar16, local_15c != uVar12 - 1)) {
              pauVar9 = *(undefined1 (**) [16])(local_100 + 8 + local_108 * 8);
            }
            local_118 = pauVar11 + 8;
            local_160 = *(int *)(local_148 + 0x1c) - 1;
            local_164 = 0;
            uVar21 = 0;
            local_110 = pauVar9 + 8;
            iVar6 = (int)*(short *)*pauVar11;
            iVar5 = (int)*(short *)*pauVar16;
            iVar8 = (int)*(short *)*pauVar9;
            local_174 = (int)*(short *)*pauVar11;
            local_170 = (int)*(short *)*pauVar9;
            local_168 = (int)*(short *)*pauVar16;
            do {
              local_c8 = *pauVar16;
              local_b8 = *(undefined4 *)pauVar16[1];
              uStack_b4 = *(undefined4 *)(pauVar16[1] + 4);
              uStack_b0 = *(undefined4 *)(pauVar16[1] + 8);
              uStack_ac = *(undefined4 *)(pauVar16[1] + 0xc);
              local_a8 = *(short *)pauVar16[2];
              uStack_a6 = *(undefined2 *)(pauVar16[2] + 2);
              uStack_a4 = *(undefined2 *)(pauVar16[2] + 4);
              uStack_a2 = *(undefined2 *)(pauVar16[2] + 6);
              uStack_a0 = *(undefined2 *)(pauVar16[2] + 8);
              uStack_9e = *(undefined2 *)(pauVar16[2] + 10);
              uStack_9c = *(undefined2 *)(pauVar16[2] + 0xc);
              uStack_9a = *(undefined2 *)(pauVar16[2] + 0xe);
              local_98 = *(undefined8 *)pauVar16[3];
              uStack_90 = *(undefined8 *)(pauVar16[3] + 8);
              local_88 = *(undefined8 *)pauVar16[4];
              uStack_80 = *(undefined8 *)(pauVar16[4] + 8);
              local_78 = *(undefined8 *)pauVar16[5];
              uStack_70 = *(undefined8 *)(pauVar16[5] + 8);
              local_68 = *(undefined4 *)pauVar16[6];
              uStack_64 = *(undefined4 *)(pauVar16[6] + 4);
              uStack_60 = *(undefined4 *)(pauVar16[6] + 8);
              uStack_5c = *(undefined4 *)(pauVar16[6] + 0xc);
              local_58 = *(undefined4 *)pauVar16[7];
              uStack_54 = *(undefined4 *)(pauVar16[7] + 4);
              uStack_50 = *(undefined4 *)(pauVar16[7] + 8);
              uStack_4c = *(undefined4 *)(pauVar16[7] + 0xc);
              iVar23 = local_170;
              iVar18 = local_174;
              iVar19 = local_168;
              if (uVar21 < local_160) {
                iVar18 = (int)*(short *)*local_118;
                iVar19 = (int)*(short *)pauVar16[8];
                iVar23 = (int)*(short *)*local_110;
              }
              iVar14 = *(int *)(lVar20 + 4);
              uVar12 = (uint)uVar1;
              if ((iVar14 != 0) && (local_c8._2_2_ == 0)) {
                iVar7 = (iVar5 - iVar19) * uVar12;
                iVar13 = iVar7 * 0x24;
                if (iVar13 < 0) {
                  iVar7 = (int)(local_140 * 0x80 + iVar7 * -0x24) / (int)(local_140 << 8);
                  sVar4 = (short)iVar7;
                  if ((0 < iVar14) && (iVar14 = 1 << ((byte)iVar14 & 0x1f), iVar14 <= iVar7)) {
                    sVar4 = (short)iVar14 + -1;
                  }
                  sVar4 = -sVar4;
                }
                else {
                  lVar24 = (longlong)(int)(local_140 * 0x80 + iVar13) /
                           (longlong)(int)(local_140 << 8);
                  sVar4 = (short)lVar24;
                  if ((0 < iVar14) && (iVar14 = 1 << ((byte)iVar14 & 0x1f), iVar14 <= (int)lVar24))
                  {
                    sVar4 = (short)iVar14 + -1;
                  }
                }
                local_c8._2_2_ = sVar4;
              }
              iVar14 = *(int *)(lVar20 + 8);
              if ((iVar14 != 0) && ((short)local_b8 == 0)) {
                iVar7 = (local_174 - local_170) * uVar12;
                iVar13 = iVar7 * 0x24;
                if (iVar13 < 0) {
                  iVar7 = (int)(local_13c * 0x80 + iVar7 * -0x24) / (int)(local_13c << 8);
                  sVar4 = (short)iVar7;
                  if ((0 < iVar14) && (iVar14 = 1 << ((byte)iVar14 & 0x1f), iVar14 <= iVar7)) {
                    sVar4 = (short)iVar14 + -1;
                  }
                  sVar4 = -sVar4;
                }
                else {
                  lVar24 = (longlong)(int)(local_13c * 0x80 + iVar13) /
                           (longlong)(int)(local_13c << 8);
                  sVar4 = (short)lVar24;
                  if ((0 < iVar14) && (iVar14 = 1 << ((byte)iVar14 & 0x1f), iVar14 <= (int)lVar24))
                  {
                    sVar4 = (short)iVar14 + -1;
                  }
                }
                local_b8._2_2_ = (short)((uint)local_b8 >> 0x10);
                local_b8 = CONCAT22(local_b8._2_2_,sVar4);
              }
              iVar14 = *(int *)(lVar20 + 0xc);
              if ((iVar14 != 0) && (local_a8 == 0)) {
                iVar13 = (local_170 + local_168 * -2 + local_174) * uVar12;
                iVar7 = iVar13 * 9;
                if (iVar7 < 0) {
                  iVar7 = (int)(local_138 * 0x80 + iVar13 * -9) / (int)(local_138 << 8);
                  local_a8 = (short)iVar7;
                  if ((0 < iVar14) && (iVar14 = 1 << ((byte)iVar14 & 0x1f), iVar14 <= iVar7)) {
                    local_a8 = (short)iVar14 + -1;
                  }
                  local_a8 = -local_a8;
                }
                else {
                  lVar24 = (longlong)(int)(local_138 * 0x80 + iVar7) /
                           (longlong)(int)(local_138 << 8);
                  local_a8 = (short)lVar24;
                  if ((0 < iVar14) && (iVar14 = 1 << ((byte)iVar14 & 0x1f), iVar14 <= (int)lVar24))
                  {
                    local_a8 = (short)iVar14 + -1;
                  }
                }
              }
              iVar14 = *(int *)(lVar20 + 0x10);
              if ((iVar14 != 0) && (local_b8._2_2_ == 0)) {
                iVar8 = (((iVar23 - iVar8) - iVar18) + iVar6) * uVar12;
                iVar6 = iVar8 * 5;
                if (iVar6 < 0) {
                  iVar6 = (int)(local_134 * 0x80 + iVar8 * -5) / (int)(local_134 << 8);
                  sVar4 = (short)iVar6;
                  if ((0 < iVar14) && (iVar8 = 1 << ((byte)iVar14 & 0x1f), iVar8 <= iVar6)) {
                    sVar4 = (short)iVar8 + -1;
                  }
                  sVar4 = -sVar4;
                }
                else {
                  lVar24 = (longlong)(int)(local_134 * 0x80 + iVar6) /
                           (longlong)(int)(local_134 << 8);
                  sVar4 = (short)lVar24;
                  if ((0 < iVar14) && (iVar6 = 1 << ((byte)iVar14 & 0x1f), iVar6 <= (int)lVar24)) {
                    sVar4 = (short)iVar6 + -1;
                  }
                }
                local_b8 = CONCAT22(sVar4,(undefined2)local_b8);
              }
              iVar6 = *(int *)(lVar20 + 0x14);
              if ((iVar6 != 0) && (local_c8._4_2_ == 0)) {
                iVar8 = (iVar19 + local_168 * -2 + iVar5) * uVar12;
                iVar5 = iVar8 * 9;
                if (iVar5 < 0) {
                  iVar5 = (int)(local_130 * 0x80 + iVar8 * -9) / (int)(local_130 << 8);
                  sVar4 = (short)iVar5;
                  if ((0 < iVar6) && (iVar6 = 1 << ((byte)iVar6 & 0x1f), iVar6 <= iVar5)) {
                    sVar4 = (short)iVar6 + -1;
                  }
                  sVar4 = -sVar4;
                }
                else {
                  lVar24 = (longlong)(int)(local_130 * 0x80 + iVar5) /
                           (longlong)(int)(local_130 << 8);
                  sVar4 = (short)lVar24;
                  if ((0 < iVar6) && (iVar6 = 1 << ((byte)iVar6 & 0x1f), iVar6 <= (int)lVar24)) {
                    sVar4 = (short)iVar6 + -1;
                  }
                }
                local_c8._4_2_ = sVar4;
              }
              local_188 = local_164;
              (*local_e0)(param_1,local_148,local_c8,local_128);
              pauVar16 = pauVar16 + 8;
              uVar21 = uVar21 + 1;
              local_118 = local_118 + 8;
              local_110 = local_110 + 8;
              local_164 = local_164 + *(int *)(local_148 + 0x24);
              iVar6 = local_174;
              iVar5 = local_168;
              iVar8 = local_170;
              local_174 = iVar18;
              local_170 = iVar23;
              local_168 = iVar19;
            } while (uVar21 <= local_160);
            local_15c = local_15c + 1;
            local_108 = local_108 + 1;
            local_128 = local_128 + (longlong)*(int *)(local_148 + 0x28) * 8;
            uVar12 = local_158;
            cVar17 = local_177;
          } while (local_108 < local_d8);
          puVar15 = local_f0;
          lVar22 = local_148;
          iVar6 = local_154;
        }
        lVar24 = local_f8;
      }
      local_154 = iVar6 + 1;
      local_120 = local_120 + 0x18;
      local_f0 = puVar15 + 1;
      local_148 = lVar22 + 0x60;
    } while (local_154 < *(int *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  return 4 - (uint)(*(uint *)(param_1 + 0xa8) < *(uint *)(param_1 + 400));
}



/* 14007d980  FUN_14007d980  size=484 */

/* [analysis] engine; 484 bytes, 114 instrs, 6 branches; callers: 1, callees: 1 */

void FUN_14007d980(longlong param_1,char param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  code *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int *piVar12;
  int iVar13;
  
  puVar2 = (undefined8 *)(*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0xe0);
  *(undefined8 **)(param_1 + 0x230) = puVar2;
  iVar13 = 0;
  *puVar2 = &LAB_14007c7c0;
  puVar2[2] = FUN_14007c810;
  puVar2[0x1b] = 0;
  if (param_2 == '\0') {
    lVar5 = (**(code **)(*(longlong *)(param_1 + 8) + 8))(param_1,1,0x500);
    puVar2[7] = lVar5;
    puVar2[8] = lVar5 + 0x80;
    puVar2[9] = lVar5 + 0x100;
    puVar2[10] = lVar5 + 0x180;
    puVar2[0xb] = lVar5 + 0x200;
    puVar2[0xc] = lVar5 + 0x280;
    puVar2[0xd] = lVar5 + 0x300;
    puVar2[0xe] = lVar5 + 0x380;
    puVar2[0xf] = lVar5 + 0x400;
    puVar2[0x10] = lVar5 + 0x480;
    if (*(int *)(param_1 + 0x218) == 0) {
      FUN_1405f43a0(lVar5,0,0x500);
    }
    puVar8 = (undefined8 *)0x0;
    pcVar4 = FUN_14007ca00;
    pcVar6 = FUN_14007cd20;
  }
  else {
    puVar8 = puVar2 + 0x11;
    if (0 < *(int *)(param_1 + 0x38)) {
      piVar12 = (int *)(*(longlong *)(param_1 + 0x120) + 0x20);
      puVar11 = puVar8;
      do {
        iVar1 = piVar12[-5];
        iVar7 = iVar1;
        if (*(char *)(param_1 + 0x129) != '\0') {
          iVar7 = iVar1 * 3;
        }
        iVar10 = *piVar12 + -1 + iVar1;
        iVar9 = piVar12[-1] + -1 + piVar12[-6];
        uVar3 = (**(code **)(*(longlong *)(param_1 + 8) + 0x28))
                          (param_1,1,1,iVar9 - iVar9 % piVar12[-6],iVar10 - iVar10 % iVar1,iVar7);
        *puVar11 = uVar3;
        iVar13 = iVar13 + 1;
        puVar11 = puVar11 + 1;
        piVar12 = piVar12 + 0x18;
      } while (iVar13 < *(int *)(param_1 + 0x38));
    }
    pcVar4 = FUN_14007cfd0;
    pcVar6 = FUN_14007cd30;
  }
  puVar2[1] = pcVar6;
  puVar2[3] = pcVar4;
  puVar2[4] = puVar8;
  return;
}



/* 14007db70  FUN_14007db70  size=253 */

/* [analysis] engine; 253 bytes, 61 instrs, 1 branches; callers: 2, callees: 0 */

void FUN_14007db70(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  lVar1 = *(longlong *)(param_1 + 0x268);
  uVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x18) = uVar2;
  uVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x20) = uVar2;
  uVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar1 + 0x28) = uVar2;
  iVar5 = 0x5b6900;
  lVar3 = 0;
  iVar6 = 0x2c8c80;
  iVar8 = -0xb2f480;
  iVar7 = -0xe25100;
  do {
    iVar4 = iVar8 >> 0x10;
    iVar8 = iVar8 + 0x166e9;
    *(int *)(lVar3 + *(longlong *)(lVar1 + 0x10)) = iVar4;
    *(int *)(lVar3 + *(longlong *)(lVar1 + 0x18)) = iVar7 >> 0x10;
    *(int *)(lVar3 + *(longlong *)(lVar1 + 0x20)) = iVar5;
    iVar5 = iVar5 + -0xb6d2;
    *(int *)(lVar3 + *(longlong *)(lVar1 + 0x28)) = iVar6;
    iVar6 = iVar6 + -0x5819;
    lVar3 = lVar3 + 4;
    iVar7 = iVar7 + 0x1c5a2;
  } while (lVar3 < 0x3fd);
  return;
}



/* 14007dc70  FUN_14007dc70  size=425 */

/* [analysis] engine; 425 bytes, 98 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14007dc70(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  byte *pbVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined1 *puVar15;
  
  lVar5 = *(longlong *)(param_1 + 0x268);
  uVar4 = *(uint *)(param_1 + 0x74);
  lVar6 = *(longlong *)(param_1 + 0x198);
  lVar7 = *(longlong *)(lVar5 + 0x10);
  lVar8 = *(longlong *)(lVar5 + 0x18);
  lVar9 = *(longlong *)(lVar5 + 0x20);
  lVar5 = *(longlong *)(lVar5 + 0x28);
  while (param_5 = param_5 + -1, -1 < param_5) {
    uVar13 = (ulonglong)param_3;
    lVar10 = *param_4;
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
    lVar14 = uVar13 * 8;
    pbVar11 = *(byte **)(lVar14 + param_2[1]);
    if (uVar4 != 0) {
      lVar12 = *(longlong *)(lVar14 + *param_2) - (longlong)pbVar11;
      lVar14 = *(longlong *)(lVar14 + param_2[2]) - (longlong)pbVar11;
      uVar13 = (ulonglong)uVar4;
      puVar15 = (undefined1 *)(lVar10 + 2);
      do {
        bVar1 = pbVar11[lVar14];
        bVar2 = pbVar11[lVar12];
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        puVar15[-2] = *(undefined1 *)
                       ((int)(*(int *)((ulonglong)bVar1 * 4 + lVar7) + (uint)bVar2) + lVar6);
        puVar15[-1] = *(undefined1 *)
                       ((int)((*(int *)((ulonglong)bVar3 * 4 + lVar5) +
                               *(int *)((ulonglong)bVar1 * 4 + lVar9) >> 0x10) + (uint)bVar2) +
                       lVar6);
        *puVar15 = *(undefined1 *)
                    ((int)(*(int *)((ulonglong)bVar3 * 4 + lVar8) + (uint)bVar2) + lVar6);
        uVar13 = uVar13 - 1;
        puVar15 = puVar15 + 3;
      } while (uVar13 != 0);
    }
  }
  return;
}



/* 14007de20  FUN_14007de20  size=212 */

/* [analysis] engine; 212 bytes, 56 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14007de20(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulonglong uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x74);
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x268) + 0x30);
  while (param_5 = param_5 + -1, -1 < param_5) {
    lVar4 = *param_4;
    param_4 = param_4 + 1;
    uVar9 = (ulonglong)param_3;
    param_3 = param_3 + 1;
    lVar1 = uVar9 * 8;
    lVar5 = *(longlong *)(lVar1 + param_2[2]);
    lVar6 = *(longlong *)(lVar1 + *param_2);
    pbVar7 = *(byte **)(lVar1 + param_2[1]);
    if (uVar2 != 0) {
      pbVar8 = pbVar7;
      uVar9 = (ulonglong)uVar2;
      do {
        pbVar8[lVar4 - (longlong)pbVar7] =
             (byte)((uint)(*(int *)(lVar3 + 0x800 + (ulonglong)pbVar8[lVar5 - (longlong)pbVar7] * 4)
                           + *(int *)(lVar3 + (ulonglong)pbVar8[lVar6 - (longlong)pbVar7] * 4) +
                          *(int *)(lVar3 + 0x400 + (ulonglong)*pbVar8 * 4)) >> 0x10);
        uVar9 = uVar9 - 1;
        pbVar8 = pbVar8 + 1;
      } while (uVar9 != 0);
    }
  }
  return;
}



/* 14007df00  FUN_14007df00  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14007df00(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  uVar4 = *(uint *)(param_1 + 0x74);
  while (param_5 = param_5 + -1, -1 < param_5) {
    lVar5 = *param_4;
    param_4 = param_4 + 1;
    uVar9 = (ulonglong)param_3;
    param_3 = param_3 + 1;
    lVar10 = uVar9 * 8;
    pcVar6 = *(char **)(lVar10 + param_2[2]);
    if (uVar4 != 0) {
      lVar7 = *(longlong *)(lVar10 + param_2[1]) - (longlong)pcVar6;
      lVar10 = *(longlong *)(lVar10 + *param_2) - (longlong)pcVar6;
      pcVar8 = (char *)(lVar5 + 2);
      uVar9 = (ulonglong)uVar4;
      do {
        cVar1 = pcVar6[lVar7];
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        cVar3 = pcVar6[lVar10 + -1];
        pcVar8[-1] = cVar1;
        pcVar8[-2] = cVar1 + -0x80 + cVar3;
        *pcVar8 = cVar1 + -0x80 + cVar2;
        uVar9 = uVar9 - 1;
        pcVar8 = pcVar8 + 3;
      } while (uVar9 != 0);
    }
  }
  return;
}



/* 14007dfd0  FUN_14007dfd0  size=237 */

/* [analysis] engine; 237 bytes, 62 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14007dfd0(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
  uVar4 = *(uint *)(param_1 + 0x74);
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x268) + 0x30);
  while (param_5 = param_5 + -1, -1 < param_5) {
    uVar8 = (ulonglong)param_3;
    lVar9 = *param_4;
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
    lVar10 = uVar8 * 8;
    pbVar6 = *(byte **)(lVar10 + param_2[2]);
    if (uVar4 != 0) {
      lVar7 = *(longlong *)(lVar10 + param_2[1]) - (longlong)pbVar6;
      lVar10 = *(longlong *)(lVar10 + *param_2) - (longlong)pbVar6;
      lVar9 = lVar9 - (longlong)pbVar6;
      uVar8 = (ulonglong)uVar4;
      do {
        bVar2 = pbVar6[lVar7];
        pbVar1 = pbVar6 + lVar10;
        bVar3 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar6[lVar9 + -1] =
             (byte)((uint)(*(int *)(lVar5 + (ulonglong)(((uint)*pbVar1 + (uint)bVar2) - 0x80 & 0xff)
                                            * 4) +
                           *(int *)(lVar5 + 0x800 +
                                   (ulonglong)((bVar3 - 0x80) + (uint)bVar2 & 0xff) * 4) +
                          *(int *)(lVar5 + 0x400 + (ulonglong)bVar2 * 4)) >> 0x10);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return;
}



/* 14007e0c0  FUN_14007e0c0  size=177 */

/* [analysis] engine; 177 bytes, 47 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14007e0c0(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x74);
  while (param_5 = param_5 + -1, -1 < param_5) {
    lVar3 = *param_4;
    param_4 = param_4 + 1;
    uVar9 = (ulonglong)param_3;
    param_3 = param_3 + 1;
    lVar1 = uVar9 * 8;
    lVar4 = *(longlong *)(lVar1 + param_2[2]);
    lVar5 = *(longlong *)(lVar1 + *param_2);
    puVar6 = *(undefined1 **)(lVar1 + param_2[1]);
    if (uVar2 != 0) {
      puVar7 = puVar6;
      puVar8 = (undefined1 *)(lVar3 + 2);
      uVar9 = (ulonglong)uVar2;
      do {
        puVar8[-2] = puVar7[lVar5 - (longlong)puVar6];
        puVar8[-1] = *puVar7;
        *puVar8 = (puVar7 + 1)[(lVar4 - (longlong)puVar6) + -1];
        uVar9 = uVar9 - 1;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 3;
      } while (uVar9 != 0);
    }
  }
  return;
}



/* 14007e180  FUN_14007e180  size=184 */

/* [analysis] engine; 184 bytes, 56 instrs, 6 branches; callers: 0, callees: 0 */

void FUN_14007e180(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  
  uVar2 = *(uint *)(param_1 + 0x38);
  uVar3 = *(uint *)(param_1 + 0x74);
  while (param_5 = param_5 + -1, -1 < param_5) {
    if (0 < (int)uVar2) {
      lVar8 = 0;
      uVar6 = (ulonglong)uVar2;
      plVar9 = param_2;
      do {
        puVar5 = *(undefined1 **)((ulonglong)param_3 * 8 + *plVar9);
        puVar4 = (undefined1 *)(*param_4 + lVar8);
        if (uVar3 != 0) {
          uVar7 = (ulonglong)uVar3;
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *puVar4 = uVar1;
            puVar4 = puVar4 + (int)uVar2;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        lVar8 = lVar8 + 1;
        plVar9 = plVar9 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  }
  return;
}



/* 14007e240  FUN_14007e240  size=97 */

/* [analysis] engine; 97 bytes, 29 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14007e240(longlong param_1,longlong *param_2,int param_3,undefined8 *param_4,int param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  puVar1 = (undefined8 *)(*param_2 + (longlong)param_3 * 8);
  for (; 0 < param_5; param_5 = param_5 + -1) {
    uVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    uVar4 = *param_4;
    param_4 = param_4 + 1;
    FUN_1405f3b80(uVar4,uVar3,uVar2);
  }
  return;
}



/* 14007e2b0  FUN_14007e2b0  size=107 */

/* [analysis] engine; 107 bytes, 32 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14007e2b0(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  longlong *plVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  
  uVar3 = *(uint *)(param_1 + 0x74);
  while (param_5 = param_5 + -1, -1 < param_5) {
    plVar1 = param_4 + 1;
    uVar6 = (ulonglong)param_3;
    param_3 = param_3 + 1;
    puVar7 = *(undefined1 **)(*param_2 + uVar6 * 8);
    lVar4 = *param_4;
    param_4 = plVar1;
    if (uVar3 != 0) {
      puVar5 = (undefined1 *)(lVar4 + 1);
      uVar6 = (ulonglong)uVar3;
      do {
        uVar2 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar5[1] = uVar2;
        *puVar5 = uVar2;
        puVar5[-1] = uVar2;
        puVar5 = puVar5 + 3;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return;
}



/* 14007e320  FUN_14007e320  size=463 */

/* [analysis] engine; 463 bytes, 106 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_14007e320(longlong param_1,longlong *param_2,uint param_3,longlong *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  byte *pbVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  
  lVar5 = *(longlong *)(param_1 + 0x268);
  uVar4 = *(uint *)(param_1 + 0x74);
  lVar6 = *(longlong *)(param_1 + 0x198);
  lVar7 = *(longlong *)(lVar5 + 0x10);
  lVar8 = *(longlong *)(lVar5 + 0x18);
  lVar9 = *(longlong *)(lVar5 + 0x20);
  lVar5 = *(longlong *)(lVar5 + 0x28);
  while (param_5 = param_5 + -1, -1 < param_5) {
    lVar10 = *param_4;
    param_4 = param_4 + 1;
    uVar16 = (ulonglong)param_3;
    param_3 = param_3 + 1;
    lVar13 = uVar16 * 8;
    pbVar11 = *(byte **)(lVar13 + param_2[1]);
    if (uVar4 != 0) {
      lVar12 = *(longlong *)(lVar13 + *param_2) - (longlong)pbVar11;
      lVar14 = *(longlong *)(lVar13 + param_2[2]) - (longlong)pbVar11;
      lVar13 = *(longlong *)(lVar13 + param_2[3]) - (longlong)pbVar11;
      uVar16 = (ulonglong)uVar4;
      puVar15 = (undefined1 *)(lVar10 + 2);
      do {
        bVar1 = pbVar11[lVar14];
        bVar2 = pbVar11[lVar12];
        bVar3 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        puVar15[-2] = *(undefined1 *)
                       ((int)((0xff - *(int *)((ulonglong)bVar1 * 4 + lVar7)) - (uint)bVar2) + lVar6
                       );
        puVar15[-1] = *(undefined1 *)
                       ((int)((0xff - (*(int *)((ulonglong)bVar3 * 4 + lVar5) +
                                       *(int *)((ulonglong)bVar1 * 4 + lVar9) >> 0x10)) -
                             (uint)bVar2) + lVar6);
        *puVar15 = *(undefined1 *)
                    ((int)((0xff - *(int *)((ulonglong)bVar3 * 4 + lVar8)) - (uint)bVar2) + lVar6);
        puVar15[1] = pbVar11[lVar13 + -1];
        uVar16 = uVar16 - 1;
        puVar15 = puVar15 + 4;
      } while (uVar16 != 0);
    }
  }
  return;
}



/* 14007e4f0  FUN_14007e4f0  size=1374 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1374 bytes, 320 instrs, 55 branches; callers: 1, callees: 1 */

void FUN_14007e4f0(longlong *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  puVar4 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x38);
  param_1[0x4d] = (longlong)puVar4;
  *puVar4 = _guard_check_icall;
  switch(*(undefined4 *)((longlong)param_1 + 0x3c)) {
  case 1:
    if ((int)param_1[7] != 1) {
LAB_14007e57a:
      *(undefined4 *)(*param_1 + 0x28) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
  case 6:
  case 7:
    if ((int)param_1[7] != 3) goto LAB_14007e57a;
    break;
  case 4:
  case 5:
    if ((int)param_1[7] != 4) goto LAB_14007e57a;
    break;
  default:
    if ((int)param_1[7] < 1) goto LAB_14007e57a;
  }
  plVar12 = param_1 + 7;
  if (((*(int *)((longlong)param_1 + 0x16c) != 0) && (*(int *)((longlong)param_1 + 0x3c) != 2)) &&
     (*(int *)((longlong)param_1 + 0x3c) != 6)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x1c;
    (**(code **)*param_1)(param_1);
  }
  iVar10 = (int)param_1[8];
  iVar13 = *(int *)((longlong)param_1 + 0x3c);
  if (iVar10 != 1) {
    if (iVar10 == 2) {
      *(undefined4 *)((longlong)param_1 + 0x7c) = 3;
      if (iVar13 == 1) {
        puVar4[1] = FUN_14007e2b0;
        goto LAB_14007ea16;
      }
      if (iVar13 == 2) {
        iVar10 = *(int *)((longlong)param_1 + 0x16c);
joined_r0x00014007e7e8:
        if (iVar10 == 0) {
          puVar4[1] = FUN_14007e0c0;
          goto LAB_14007ea16;
        }
        if (iVar10 == 1) {
          puVar4[1] = FUN_14007df00;
          goto LAB_14007ea16;
        }
      }
      else {
        if (iVar13 == 3) {
          puVar4[1] = FUN_14007dc70;
          FUN_14007db70(param_1);
          goto LAB_14007ea16;
        }
        if (iVar13 == 7) {
          puVar4[1] = FUN_14007dc70;
          lVar9 = param_1[0x4d];
          uVar5 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined8 *)(lVar9 + 0x10) = uVar5;
          uVar5 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined8 *)(lVar9 + 0x18) = uVar5;
          uVar5 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined8 *)(lVar9 + 0x20) = uVar5;
          uVar5 = (**(code **)param_1[1])(param_1,1,0x400);
          *(undefined8 *)(lVar9 + 0x28) = uVar5;
          lVar11 = 0;
          iVar13 = 0xb6d180;
          iVar14 = 0x589980;
          iVar15 = -0x1666980;
          iVar10 = -0x1c52200;
          do {
            iVar7 = iVar15 >> 0x10;
            iVar15 = iVar15 + 0x2cdd3;
            *(int *)(lVar11 + *(longlong *)(lVar9 + 0x10)) = iVar7;
            *(int *)(lVar11 + *(longlong *)(lVar9 + 0x18)) = iVar10 >> 0x10;
            *(int *)(lVar11 + *(longlong *)(lVar9 + 0x20)) = iVar13;
            iVar13 = iVar13 + -0x16da3;
            *(int *)(lVar11 + *(longlong *)(lVar9 + 0x28)) = iVar14;
            iVar14 = iVar14 + -0xb033;
            lVar11 = lVar11 + 4;
            iVar10 = iVar10 + 0x38b44;
          } while (lVar11 < 0x3fd);
          goto LAB_14007ea16;
        }
      }
    }
    else if (iVar10 == 4) {
      *(undefined4 *)((longlong)param_1 + 0x7c) = 4;
      if (iVar13 == 4) goto LAB_14007e5f6;
      if (iVar13 == 5) {
        puVar4[1] = FUN_14007e320;
        FUN_14007db70(param_1);
        goto LAB_14007ea16;
      }
    }
    else {
      if (iVar10 != 6) {
        if (iVar10 != iVar13) {
          *(undefined4 *)(*param_1 + 0x28) = 0x1c;
          (**(code **)*param_1)(param_1);
          goto LAB_14007ea16;
        }
        *(int *)((longlong)param_1 + 0x7c) = (int)*plVar12;
LAB_14007e5f6:
        puVar4[1] = FUN_14007e180;
        goto LAB_14007ea16;
      }
      *(undefined4 *)((longlong)param_1 + 0x7c) = 3;
      if (iVar13 == 6) {
        iVar10 = *(int *)((longlong)param_1 + 0x16c);
        goto joined_r0x00014007e7e8;
      }
    }
LAB_14007e837:
    *(undefined4 *)(*param_1 + 0x28) = 0x1c;
    (**(code **)*param_1)(param_1);
    goto LAB_14007ea16;
  }
  *(undefined4 *)((longlong)param_1 + 0x7c) = 1;
  if (iVar13 != 1) {
    if (iVar13 == 2) {
      if (*(int *)((longlong)param_1 + 0x16c) == 0) {
        pcVar6 = FUN_14007de20;
LAB_14007e884:
        puVar4[1] = pcVar6;
      }
      else {
        if (*(int *)((longlong)param_1 + 0x16c) == 1) {
          pcVar6 = FUN_14007dfd0;
          goto LAB_14007e884;
        }
        *(undefined4 *)(*param_1 + 0x28) = 0x1c;
        (**(code **)*param_1)(param_1);
      }
      lVar9 = param_1[0x4d];
      lVar11 = (**(code **)param_1[1])(param_1,1,0xc00);
      iVar10 = 0;
      *(longlong *)(lVar9 + 0x30) = lVar11;
      auVar3 = _DAT_1406d66e0;
      auVar2 = _DAT_1406d66c0;
      auVar1 = _DAT_1406d66b0;
      piVar8 = (int *)(lVar11 + 0x800);
      if (DAT_1407599d0 < 2) {
        iVar14 = 0;
        iVar13 = 0x8000;
        do {
          piVar8[-0x200] = iVar14;
          iVar14 = iVar14 + 0x4c8b;
          piVar8[-0x100] = iVar10;
          iVar10 = iVar10 + 0x9646;
          *piVar8 = iVar13;
          piVar8 = piVar8 + 1;
          iVar13 = iVar13 + 0x1d2f;
        } while (iVar13 < 0x1d91d2);
      }
      else {
        do {
          auVar17._4_4_ = iVar10 + 1;
          auVar17._0_4_ = iVar10;
          auVar17._8_4_ = iVar10 + 2;
          auVar17._12_4_ = iVar10 + 3;
          auVar18._4_4_ = iVar10 + 5;
          auVar18._0_4_ = iVar10 + 4;
          auVar18._8_4_ = iVar10 + 6;
          auVar18._12_4_ = iVar10 + 7;
          auVar16 = pmulld(auVar17,auVar2);
          *(undefined1 (*) [16])(piVar8 + -0x200) = auVar16;
          iVar10 = iVar10 + 8;
          auVar16 = pmulld(auVar17,auVar3);
          *(undefined1 (*) [16])(piVar8 + -0x100) = auVar16;
          auVar16 = pmulld(auVar17,auVar1);
          *piVar8 = auVar16._0_4_ + 0x8000;
          piVar8[1] = auVar16._4_4_ + 0x8000;
          piVar8[2] = auVar16._8_4_ + 0x8000;
          piVar8[3] = auVar16._12_4_ + 0x8000;
          auVar19 = pmulld(auVar18,auVar1);
          auVar16 = pmulld(auVar18,auVar2);
          auVar17 = pmulld(auVar18,auVar3);
          piVar8[4] = auVar19._0_4_ + 0x8000;
          piVar8[5] = auVar19._4_4_ + 0x8000;
          piVar8[6] = auVar19._8_4_ + 0x8000;
          piVar8[7] = auVar19._12_4_ + 0x8000;
          *(undefined1 (*) [16])(piVar8 + -0x1fc) = auVar16;
          *(undefined1 (*) [16])(piVar8 + -0xfc) = auVar17;
          piVar8 = piVar8 + 8;
        } while (iVar10 < 0x100);
      }
      goto LAB_14007ea16;
    }
    if ((iVar13 != 3) && (iVar13 != 7)) goto LAB_14007e837;
  }
  iVar10 = 1;
  puVar4[1] = FUN_14007e240;
  if (1 < (int)*plVar12) {
    lVar9 = 0x60;
    do {
      iVar10 = iVar10 + 1;
      *(undefined1 *)(lVar9 + 0x34 + param_1[0x24]) = 0;
      lVar9 = lVar9 + 0x60;
    } while (iVar10 < (int)*plVar12);
  }
LAB_14007ea16:
  if (*(char *)((longlong)param_1 + 0x62) == '\0') {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((longlong)param_1 + 0x7c);
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}



/* 14007ea70  FUN_14007ea70  size=516 */

/* [analysis] engine; 516 bytes, 139 instrs, 17 branches; callers: 1, callees: 1 */

void FUN_14007ea70(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  int *piVar13;
  longlong lVar14;
  int iVar15;
  
  lVar2 = *(longlong *)(param_1 + 0x228);
  iVar15 = 0;
  iVar1 = *(int *)(param_1 + 0x18c);
  if (0 < *(int *)(param_1 + 0x38)) {
    lVar12 = 0;
    piVar13 = (int *)(*(longlong *)(param_1 + 0x120) + 0xc);
    do {
      puVar9 = *(undefined8 **)(lVar12 + 0x10 + lVar2);
      puVar3 = *(undefined8 **)(lVar12 + *(longlong *)(lVar2 + 0x70));
      iVar6 = (piVar13[7] * *piVar13) / *(int *)(param_1 + 0x18c);
      lVar14 = (longlong)iVar6;
      uVar7 = (iVar1 + 2) * iVar6;
      puVar4 = *(undefined8 **)(lVar12 + *(longlong *)(lVar2 + 0x78));
      lVar11 = (longlong)(int)uVar7;
      if (((int)uVar7 < 1) || (uVar7 < 2)) {
LAB_14007eb84:
        if (0 < lVar11) {
          puVar10 = puVar4;
          do {
            uVar5 = *(undefined8 *)(((longlong)puVar9 - (longlong)puVar4) + (longlong)puVar10);
            *puVar10 = uVar5;
            *(undefined8 *)(((longlong)puVar3 - (longlong)puVar4) + (longlong)puVar10) = uVar5;
            puVar10 = puVar10 + 1;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
      }
      else {
        iVar8 = uVar7 - 1;
        if ((((puVar4 <= puVar3 + iVar8) && (puVar3 <= puVar4 + iVar8)) ||
            ((puVar4 <= puVar9 + iVar8 && (puVar9 <= puVar4 + iVar8)))) ||
           ((puVar3 <= puVar9 + iVar8 && (puVar9 <= puVar3 + iVar8)))) goto LAB_14007eb84;
        FUN_1405f3b80(puVar4,puVar9,lVar11 * 8);
        FUN_1405f3b80(puVar3,puVar4,lVar11 * 8);
      }
      lVar11 = (longlong)(iVar6 * 2);
      if (0 < iVar6 * 2) {
        puVar10 = puVar4 + iVar6 * iVar1;
        iVar8 = (iVar1 + -2) * iVar6;
        do {
          puVar4[iVar8] = *(undefined8 *)((longlong)puVar10 + ((longlong)puVar9 - (longlong)puVar4))
          ;
          *puVar10 = puVar9[iVar8];
          lVar11 = lVar11 + -1;
          puVar10 = puVar10 + 1;
          iVar8 = iVar8 + 1;
        } while (lVar11 != 0);
      }
      if (0 < iVar6) {
        puVar9 = puVar3 + -lVar14;
        do {
          *puVar9 = *puVar3;
          puVar9 = puVar9 + 1;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      iVar15 = iVar15 + 1;
      lVar12 = lVar12 + 8;
      piVar13 = piVar13 + 0x18;
    } while (iVar15 < *(int *)(param_1 + 0x38));
  }
  return;
}



/* 14007ec80  FUN_14007ec80  size=139 */

/* [analysis] engine; 139 bytes, 39 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_14007ec80(longlong *param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = param_1[0x45];
  if (param_2 == 0) {
    if (*(char *)(param_1[0x4c] + 0x10) == '\0') {
      *(code **)(lVar1 + 8) = FUN_14007ed10;
      *(undefined4 *)(lVar1 + 0x60) = *(undefined4 *)(lVar1 + 100);
      return;
    }
    *(code **)(lVar1 + 8) = FUN_14007edc0;
    FUN_14007ea70();
    *(undefined8 *)(lVar1 + 0x80) = 0;
    *(undefined4 *)(lVar1 + 0x88) = 0;
    *(undefined1 *)(lVar1 + 0x68) = 0;
    return;
  }
  if (param_2 == 2) {
    *(code **)(lVar1 + 8) = FUN_14007f130;
    return;
  }
  *(undefined4 *)(*param_1 + 0x28) = 3;
                    /* WARNING: Could not recover jumptable at 0x00014007ecab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1,*(code **)*param_1);
  return;
}



/* 14007ed10  FUN_14007ed10  size=161 */

/* [analysis] engine; 161 bytes, 42 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14007ed10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x228);
  if (*(uint *)(lVar1 + 100) <= *(uint *)(lVar1 + 0x60)) {
    iVar2 = (**(code **)(*(longlong *)(param_1 + 0x230) + 0x18))(param_1,lVar1 + 0x10);
    if (iVar2 == 0) {
      return;
    }
    *(undefined4 *)(lVar1 + 0x60) = 0;
  }
  (**(code **)(*(longlong *)(param_1 + 0x238) + 8))
            (param_1,lVar1 + 0x10,lVar1 + 0x60,*(undefined4 *)(lVar1 + 100),param_2,param_3,param_4)
  ;
  return;
}



/* 14007edc0  FUN_14007edc0  size=866 */

/* [analysis] engine; 866 bytes, 213 instrs, 20 branches; callers: 0, callees: 0 */

void FUN_14007edc0(longlong param_1,undefined8 param_2,uint *param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int *piVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  
  lVar1 = *(longlong *)(param_1 + 0x228);
  if (*(char *)(lVar1 + 0x68) == '\0') {
    iVar4 = (**(code **)(*(longlong *)(param_1 + 0x230) + 0x18))
                      (param_1,*(undefined8 *)(lVar1 + 0x70 + (longlong)*(int *)(lVar1 + 0x80) * 8))
    ;
    if (iVar4 == 0) {
      return;
    }
    *(int *)(lVar1 + 0x88) = *(int *)(lVar1 + 0x88) + 1;
    *(undefined1 *)(lVar1 + 0x68) = 1;
  }
  iVar4 = *(int *)(lVar1 + 0x84);
  iVar17 = 0;
  if (iVar4 != 0) {
    if (iVar4 == 1) goto LAB_14007ef81;
    if (iVar4 != 2) {
      return;
    }
    (**(code **)(*(longlong *)(param_1 + 0x238) + 8))
              (param_1,*(undefined8 *)(lVar1 + 0x70 + (longlong)*(int *)(lVar1 + 0x80) * 8),
               lVar1 + 0x60,*(undefined4 *)(lVar1 + 100),param_2,param_3,param_4);
    if (*(uint *)(lVar1 + 0x60) < *(uint *)(lVar1 + 100)) {
      return;
    }
    *(undefined4 *)(lVar1 + 0x84) = 0;
    if (param_4 <= *param_3) {
      return;
    }
  }
  *(undefined4 *)(lVar1 + 0x60) = 0;
  *(int *)(lVar1 + 100) = *(int *)(param_1 + 0x18c) + -1;
  if (*(int *)(lVar1 + 0x88) == *(int *)(param_1 + 400)) {
    iVar4 = 0;
    lVar2 = *(longlong *)(param_1 + 0x228);
    if (0 < *(int *)(param_1 + 0x38)) {
      lVar13 = 0;
      piVar14 = (int *)(*(longlong *)(param_1 + 0x120) + 0xc);
      do {
        uVar7 = piVar14[7] * *piVar14;
        iVar11 = (int)uVar7 / *(int *)(param_1 + 0x18c);
        uVar12 = (uint)piVar14[9] % uVar7;
        if ((uint)piVar14[9] % uVar7 == 0) {
          uVar12 = uVar7;
        }
        if (lVar13 == 0) {
          *(int *)(lVar2 + 100) = (int)(uVar12 - 1) / iVar11 + 1;
        }
        iVar11 = iVar11 * 2;
        lVar9 = (longlong)iVar11;
        if (0 < iVar11) {
          puVar6 = (undefined8 *)
                   (*(longlong *)
                     (*(longlong *)(lVar2 + 0x70 + (longlong)*(int *)(lVar2 + 0x80) * 8) +
                     lVar13 * 8) + (longlong)(int)uVar12 * 8);
          puVar10 = puVar6 + -1;
          do {
            *puVar6 = *puVar10;
            puVar6 = puVar6 + 1;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
        }
        iVar4 = iVar4 + 1;
        lVar13 = lVar13 + 1;
        piVar14 = piVar14 + 0x18;
      } while (iVar4 < *(int *)(param_1 + 0x38));
    }
  }
  *(undefined4 *)(lVar1 + 0x84) = 1;
LAB_14007ef81:
  (**(code **)(*(longlong *)(param_1 + 0x238) + 8))
            (param_1,*(undefined8 *)(lVar1 + 0x70 + (longlong)*(int *)(lVar1 + 0x80) * 8),
             lVar1 + 0x60,*(undefined4 *)(lVar1 + 100),param_2,param_3,param_4);
  if (*(uint *)(lVar1 + 100) <= *(uint *)(lVar1 + 0x60)) {
    if (*(int *)(lVar1 + 0x88) == 1) {
      lVar2 = *(longlong *)(param_1 + 0x228);
      iVar4 = *(int *)(param_1 + 0x18c);
      if (0 < *(int *)(param_1 + 0x38)) {
        lVar13 = 0;
        piVar14 = (int *)(*(longlong *)(param_1 + 0x120) + 0xc);
        iVar11 = iVar4;
        do {
          lVar9 = *(longlong *)(lVar13 + *(longlong *)(lVar2 + 0x70));
          iVar5 = (piVar14[7] * *piVar14) / iVar11;
          lVar3 = *(longlong *)(lVar13 + *(longlong *)(lVar2 + 0x78));
          lVar15 = (longlong)iVar5;
          if (0 < iVar5) {
            iVar11 = (iVar4 + 2) * iVar5;
            puVar10 = (undefined8 *)(lVar3 + lVar15 * -8);
            lVar16 = lVar15;
            do {
              lVar8 = (longlong)(iVar11 + ((iVar4 - (iVar4 + 2)) + 1) * iVar5);
              *(undefined8 *)((longlong)puVar10 + (lVar9 - lVar3)) =
                   *(undefined8 *)(lVar9 + lVar8 * 8);
              *puVar10 = *(undefined8 *)(lVar3 + lVar8 * 8);
              lVar8 = (longlong)iVar11;
              iVar11 = iVar11 + 1;
              *(undefined8 *)(lVar9 + lVar8 * 8) =
                   *(undefined8 *)((longlong)puVar10 + (lVar15 * 8 - lVar3) + lVar9);
              *(undefined8 *)(lVar8 * 8 + lVar3) = puVar10[lVar15];
              lVar16 = lVar16 + -1;
              puVar10 = puVar10 + 1;
            } while (lVar16 != 0);
            iVar11 = *(int *)(param_1 + 0x18c);
          }
          iVar17 = iVar17 + 1;
          lVar13 = lVar13 + 8;
          piVar14 = piVar14 + 0x18;
        } while (iVar17 < *(int *)(param_1 + 0x38));
      }
    }
    *(uint *)(lVar1 + 0x80) = *(uint *)(lVar1 + 0x80) ^ 1;
    *(undefined1 *)(lVar1 + 0x68) = 0;
    *(int *)(lVar1 + 0x60) = *(int *)(param_1 + 0x18c) + 1;
    iVar4 = *(int *)(param_1 + 0x18c);
    *(undefined4 *)(lVar1 + 0x84) = 2;
    *(int *)(lVar1 + 100) = iVar4 + 2;
  }
  return;
}



/* 14007f130  FUN_14007f130  size=46 */

/* [analysis] engine; 46 bytes, 12 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14007f130(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  (**(code **)(*(longlong *)(param_1 + 0x238) + 8))(param_1,0,0,0,param_2,param_3,param_4);
  return;
}



/* 14007f160  FUN_14007f160  size=464 */

/* [analysis] engine; 464 bytes, 124 instrs, 7 branches; callers: 1, callees: 0 */

void FUN_14007f160(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x90);
  param_1[0x45] = (longlong)puVar3;
  *puVar3 = FUN_14007ec80;
  iVar7 = *(int *)((longlong)param_1 + 0x18c);
  if (*(char *)(param_1[0x4c] + 0x10) == '\0') {
    *(int *)((longlong)puVar3 + 100) = iVar7;
  }
  else {
    if (iVar7 < 2) {
      *(undefined4 *)(*param_1 + 0x28) = 0x30;
      (**(code **)*param_1)(param_1);
    }
    lVar1 = param_1[0x45];
    iVar7 = *(int *)((longlong)param_1 + 0x18c);
    lVar4 = (**(code **)param_1[1])(param_1,1,(longlong)((int)param_1[7] * 2) << 3);
    *(longlong *)(lVar1 + 0x70) = lVar4;
    *(longlong *)(lVar1 + 0x78) = lVar4 + (longlong)(int)param_1[7] * 8;
    if (0 < (int)param_1[7]) {
      iVar10 = 0;
      piVar8 = (int *)(param_1[0x24] + 0xc);
      lVar4 = 0;
      do {
        iVar2 = (piVar8[7] * *piVar8) / *(int *)((longlong)param_1 + 0x18c);
        iVar9 = iVar2 * (iVar7 + 4);
        lVar5 = (**(code **)param_1[1])(param_1,1,(longlong)(iVar9 * 2) << 3);
        iVar10 = iVar10 + 1;
        piVar8 = piVar8 + 0x18;
        lVar5 = lVar5 + (longlong)iVar2 * 8;
        *(longlong *)(lVar4 + *(longlong *)(lVar1 + 0x70)) = lVar5;
        *(longlong *)(lVar4 + *(longlong *)(lVar1 + 0x78)) = lVar5 + (longlong)iVar9 * 8;
        lVar4 = lVar4 + 8;
      } while (iVar10 < (int)param_1[7]);
    }
    iVar7 = *(int *)((longlong)param_1 + 0x18c) + 2;
  }
  iVar10 = 0;
  if (0 < (int)param_1[7]) {
    piVar8 = (int *)(param_1[0x24] + 0xc);
    puVar3 = puVar3 + 2;
    do {
      uVar6 = (**(code **)(param_1[1] + 0x10))
                        (param_1,1,piVar8[6] * piVar8[4],
                         ((piVar8[7] * *piVar8) / *(int *)((longlong)param_1 + 0x18c)) * iVar7);
      *puVar3 = uVar6;
      puVar3 = puVar3 + 1;
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 0x18;
    } while (iVar10 < (int)param_1[7]);
  }
  return;
}



/* 14007f330  FUN_14007f330  size=2025 */

/* [analysis] engine; 2025 bytes, 436 instrs, 102 branches; callers: 0, callees: 0 */

void FUN_14007f330(longlong *param_1)

{
  double dVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  short sVar4;
  int *piVar5;
  undefined *puVar6;
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  int iVar15;
  int *piVar16;
  undefined1 (*pauVar17) [16];
  float *pfVar18;
  int iVar19;
  double *pdVar20;
  short *psVar21;
  int iVar22;
  int iVar23;
  code *pcVar24;
  ushort *puVar25;
  longlong lVar26;
  ulonglong *puVar27;
  int *piVar28;
  undefined8 *puVar29;
  int *piVar30;
  int *piVar31;
  float fVar32;
  undefined1 in_XMM0 [16];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar39 [16];
  undefined1 auVar41 [16];
  undefined1 auVar40 [16];
  undefined1 auVar42 [16];
  
  iVar15 = DAT_1407599d0;
  puVar29 = (undefined8 *)param_1[0x4b];
  iVar22 = 0;
  pcVar24 = (code *)0x0;
  iVar23 = 0;
  if (0 < (int)param_1[7]) {
    piVar30 = (int *)(param_1[0x24] + 0x28);
    piVar31 = (int *)(puVar29 + 0xb);
    do {
      puVar29 = puVar29 + 1;
      iVar19 = piVar30[-1] * 0x100 + *piVar30;
      if (iVar19 < 0x70f) {
        if (iVar19 == 0x70e) {
          pcVar24 = FUN_140093050;
        }
        else if (iVar19 < 0x405) {
          if (iVar19 == 0x404) {
            pcVar24 = FUN_14008a1b0;
          }
          else if (iVar19 < 0x205) {
            if (iVar19 == 0x204) {
              pcVar24 = FUN_140095780;
            }
            else if (iVar19 == 0x101) {
              pcVar24 = (code *)&LAB_14008aa30;
            }
            else if (iVar19 == 0x102) {
              pcVar24 = (code *)&LAB_140095990;
            }
            else if (iVar19 == 0x201) {
              pcVar24 = (code *)&LAB_140092860;
            }
            else {
              if (iVar19 != 0x202) goto LAB_14007f6d6;
              pcVar24 = FUN_14008a950;
            }
          }
          else if (iVar19 == 0x303) {
            pcVar24 = FUN_14008a6a0;
          }
          else if (iVar19 == 0x306) {
            pcVar24 = FUN_1400951e0;
          }
          else {
            if (iVar19 != 0x402) goto LAB_14007f6d6;
            pcVar24 = FUN_140092670;
          }
        }
        else if (iVar19 < 0x604) {
          if (iVar19 == 0x603) {
            pcVar24 = FUN_140092110;
          }
          else if (iVar19 == 0x408) {
            pcVar24 = FUN_140094800;
          }
          else if (iVar19 == 0x505) {
            pcVar24 = FUN_140089950;
          }
          else {
            if (iVar19 != 0x50a) goto LAB_14007f6d6;
            pcVar24 = FUN_140094120;
          }
        }
        else if (iVar19 == 0x606) {
          pcVar24 = FUN_1400890e0;
        }
        else if (iVar19 == 0x60c) {
          pcVar24 = FUN_140093700;
        }
        else {
          if (iVar19 != 0x707) goto LAB_14007f6d6;
          pcVar24 = FUN_140088d00;
        }
LAB_14007f72e:
        iVar22 = 0;
      }
      else {
        if (iVar19 < 0xc07) {
          if (iVar19 == 0xc06) {
            pcVar24 = FUN_140090a60;
          }
          else if (iVar19 < 0x90a) {
            if (iVar19 == 0x909) {
              pcVar24 = FUN_14008aa70;
            }
            else if (iVar19 == 0x804) {
              pcVar24 = FUN_1400918f0;
            }
            else if (iVar19 == 0x808) {
              iVar19 = *(int *)((longlong)param_1 + 0x5c);
              if (iVar19 != 0) {
                if (iVar19 == 1) {
                  pcVar24 = FUN_140095a00;
                  iVar22 = 1;
                }
                else {
                  if (iVar19 != 2) {
                    *(undefined4 *)(*param_1 + 0x28) = 0x31;
                    goto LAB_14007f6f3;
                  }
                  pcVar24 = FUN_140096190;
                  iVar22 = 2;
                }
                goto LAB_14007f730;
              }
              pcVar24 = FUN_1400883f0;
            }
            else {
              if (iVar19 != 0x810) goto LAB_14007f6d6;
              pcVar24 = FUN_1400928c0;
            }
          }
          else if (iVar19 == 0xa05) {
            pcVar24 = FUN_140091350;
          }
          else if (iVar19 == 0xa0a) {
            pcVar24 = FUN_14008b3b0;
          }
          else {
            if (iVar19 != 0xb0b) goto LAB_14007f6d6;
            pcVar24 = FUN_14008bc20;
          }
          goto LAB_14007f72e;
        }
        if (iVar19 < 0xe0f) {
          if (iVar19 == 0xe0e) {
            pcVar24 = FUN_14008d770;
          }
          else if (iVar19 == 0xc0c) {
            pcVar24 = FUN_14008c440;
          }
          else if (iVar19 == 0xd0d) {
            pcVar24 = FUN_14008cde0;
          }
          else {
            if (iVar19 != 0xe07) goto LAB_14007f6d6;
            pcVar24 = FUN_1400903c0;
          }
          goto LAB_14007f72e;
        }
        if (iVar19 == 0xf0f) {
          pcVar24 = FUN_14008e350;
          goto LAB_14007f72e;
        }
        if (iVar19 == 0x1008) {
          pcVar24 = FUN_14008f7c0;
          goto LAB_14007f72e;
        }
        if (iVar19 == 0x1010) {
          pcVar24 = FUN_14008ec80;
          goto LAB_14007f72e;
        }
LAB_14007f6d6:
        *(undefined4 *)(*param_1 + 0x28) = 7;
        *(int *)(*param_1 + 0x2c) = piVar30[-1];
        *(int *)(*param_1 + 0x30) = *piVar30;
LAB_14007f6f3:
        in_XMM0._0_8_ = (**(code **)*param_1)(param_1);
        in_XMM0._8_8_ = extraout_XMM0_Qb;
      }
LAB_14007f730:
      *puVar29 = pcVar24;
      if ((((char)piVar30[3] != '\0') && (*piVar31 != iVar22)) &&
         (piVar5 = *(int **)(piVar30 + 10), piVar5 != (int *)0x0)) {
        *piVar31 = iVar22;
        if (iVar22 == 0) {
          puVar6 = *(undefined **)(piVar30 + 0xc);
          lVar26 = 0;
          if (((undefined *)((longlong)piVar5 + 0x7e) < puVar6) || (puVar6 + 0xfc < piVar5)) {
            lVar26 = 4;
            pauVar17 = (undefined1 (*) [16])(puVar6 + 0x20);
            puVar27 = (ulonglong *)(piVar5 + 4);
            do {
              uVar2 = puVar27[-2];
              in_XMM0 = ZEXT816(0);
              uVar3 = puVar27[-1];
              auVar7._8_4_ = 0;
              auVar7._0_8_ = uVar2;
              auVar7._12_2_ = (short)(uVar2 >> 0x30);
              auVar11._8_2_ = (short)(uVar2 >> 0x20);
              auVar11._0_8_ = uVar2;
              auVar11._10_4_ = auVar7._10_4_;
              auVar39._0_4_ = (uint)uVar2;
              auVar39._4_2_ = (short)(uVar2 >> 0x10);
              auVar39._6_10_ = (unkuint10)auVar11._8_6_ << 0x10;
              auVar33._4_12_ = auVar39._4_12_;
              auVar33._0_4_ = auVar39._0_4_ & 0xffff;
              auVar8._8_4_ = 0;
              auVar8._0_8_ = uVar3;
              auVar8._12_2_ = (short)(uVar3 >> 0x30);
              auVar12._8_2_ = (short)(uVar3 >> 0x20);
              auVar12._0_8_ = uVar3;
              auVar12._10_4_ = auVar8._10_4_;
              auVar41._0_4_ = (uint)uVar3;
              auVar41._4_2_ = (short)(uVar3 >> 0x10);
              auVar41._6_10_ = (unkuint10)auVar12._8_6_ << 0x10;
              auVar40._4_12_ = auVar41._4_12_;
              auVar40._0_4_ = auVar41._0_4_ & 0xffff;
              pauVar17[-2] = auVar33;
              uVar2 = *puVar27;
              auVar9._8_4_ = 0;
              auVar9._0_8_ = uVar2;
              auVar9._12_2_ = (short)(uVar2 >> 0x30);
              auVar13._8_2_ = (short)(uVar2 >> 0x20);
              auVar13._0_8_ = uVar2;
              auVar13._10_4_ = auVar9._10_4_;
              auVar38._0_4_ = (uint)uVar2;
              auVar38._4_2_ = (short)(uVar2 >> 0x10);
              auVar38._6_10_ = (unkuint10)auVar13._8_6_ << 0x10;
              auVar37._4_12_ = auVar38._4_12_;
              auVar37._0_4_ = auVar38._0_4_ & 0xffff;
              pauVar17[-1] = auVar40;
              uVar2 = puVar27[1];
              auVar10._8_4_ = 0;
              auVar10._0_8_ = uVar2;
              auVar10._12_2_ = (short)(uVar2 >> 0x30);
              auVar14._8_2_ = (short)(uVar2 >> 0x20);
              auVar14._0_8_ = uVar2;
              auVar14._10_4_ = auVar10._10_4_;
              auVar42._0_4_ = (uint)uVar2;
              auVar42._4_2_ = (short)(uVar2 >> 0x10);
              auVar42._6_10_ = (unkuint10)auVar14._8_6_ << 0x10;
              in_XMM2._4_12_ = auVar42._4_12_;
              in_XMM2._0_4_ = auVar42._0_4_ & 0xffff;
              *pauVar17 = auVar37;
              pauVar17[1] = in_XMM2;
              lVar26 = lVar26 + -1;
              pauVar17 = pauVar17 + 4;
              puVar27 = puVar27 + 4;
            } while (lVar26 != 0);
          }
          else {
            do {
              *(uint *)(puVar6 + lVar26 * 4) = (uint)*(ushort *)((longlong)piVar5 + lVar26 * 2);
              lVar26 = lVar26 + 1;
            } while (lVar26 < 0x40);
          }
        }
        else if (iVar22 == 1) {
          piVar28 = *(int **)(piVar30 + 0xc);
          if (((iVar15 < 2) || ((piVar28 < &UNK_14067d0af && (&UNK_14067d02f < piVar28 + 0x3f)))) ||
             ((piVar28 <= (int *)((longlong)piVar5 + 0x7e) && (piVar5 <= piVar28 + 0x3f)))) {
            psVar21 = &DAT_14067d030;
            do {
              puVar25 = (ushort *)((longlong)psVar21 + (longlong)(piVar5 + -0x5019f40c));
              sVar4 = *psVar21;
              psVar21 = psVar21 + 1;
              *piVar28 = (int)((uint)*puVar25 * (int)sVar4 + 0x800) >> 0xc;
              piVar28 = piVar28 + 1;
            } while ((longlong)psVar21 < 0x14067d0b0);
          }
          else {
            lVar26 = 4;
            piVar16 = piVar5 + 4;
            pauVar17 = (undefined1 (*) [16])(piVar28 + 8);
            do {
              auVar39 = pmovsxwd(in_XMM2,*(undefined8 *)
                                          ((longlong)&UNK_14067d020 + -(longlong)piVar5 +
                                          (longlong)piVar16));
              auVar33 = pmovzxwd(in_XMM0,*(undefined8 *)(piVar16 + -4));
              piVar28 = piVar16 + 8;
              auVar33 = pmulld(auVar33,auVar39);
              auVar34._0_4_ = auVar33._0_4_ + 0x800 >> 0xc;
              auVar34._4_4_ = auVar33._4_4_ + 0x800 >> 0xc;
              auVar34._8_4_ = auVar33._8_4_ + 0x800 >> 0xc;
              auVar34._12_4_ = auVar33._12_4_ + 0x800 >> 0xc;
              auVar39 = pmovsxwd(auVar39,*(undefined8 *)
                                          ((longlong)&UNK_14067d008 + -(longlong)piVar5 +
                                          (longlong)piVar28));
              pauVar17[-2] = auVar34;
              auVar33 = pmovzxwd(auVar34,*(undefined8 *)(piVar16 + -2));
              auVar33 = pmulld(auVar33,auVar39);
              auVar35._0_4_ = auVar33._0_4_ + 0x800 >> 0xc;
              auVar35._4_4_ = auVar33._4_4_ + 0x800 >> 0xc;
              auVar35._8_4_ = auVar33._8_4_ + 0x800 >> 0xc;
              auVar35._12_4_ = auVar33._12_4_ + 0x800 >> 0xc;
              auVar39 = pmovsxwd(auVar39,*(undefined8 *)
                                          ((longlong)&UNK_14067d010 + -(longlong)piVar5 +
                                          (longlong)piVar28));
              pauVar17[-1] = auVar35;
              auVar33 = pmovzxwd(auVar35,*(undefined8 *)piVar16);
              auVar33 = pmulld(auVar33,auVar39);
              auVar36._0_4_ = auVar33._0_4_ + 0x800 >> 0xc;
              auVar36._4_4_ = auVar33._4_4_ + 0x800 >> 0xc;
              auVar36._8_4_ = auVar33._8_4_ + 0x800 >> 0xc;
              auVar36._12_4_ = auVar33._12_4_ + 0x800 >> 0xc;
              in_XMM2 = pmovsxwd(auVar39,*(undefined8 *)
                                          ((longlong)&UNK_14067d018 + -(longlong)piVar5 +
                                          (longlong)piVar28));
              *pauVar17 = auVar36;
              auVar33 = pmovzxwd(auVar36,*(undefined8 *)(piVar16 + 2));
              auVar33 = pmulld(auVar33,in_XMM2);
              in_XMM0._0_4_ = auVar33._0_4_ + 0x800 >> 0xc;
              in_XMM0._4_4_ = auVar33._4_4_ + 0x800 >> 0xc;
              in_XMM0._8_4_ = auVar33._8_4_ + 0x800 >> 0xc;
              in_XMM0._12_4_ = auVar33._12_4_ + 0x800 >> 0xc;
              pauVar17[1] = in_XMM0;
              lVar26 = lVar26 + -1;
              piVar16 = piVar28;
              pauVar17 = pauVar17 + 4;
            } while (lVar26 != 0);
          }
        }
        else if (iVar22 == 2) {
          pdVar20 = (double *)&DAT_14067cff0;
          pfVar18 = (float *)(*(longlong *)(piVar30 + 0xc) + 8);
          puVar25 = (ushort *)(piVar5 + 1);
          do {
            dVar1 = *pdVar20;
            in_XMM2._8_8_ = 0;
            in_XMM2._0_8_ = dVar1;
            pdVar20 = pdVar20 + 1;
            pfVar18[-2] = (float)((double)puVar25[-2] * dVar1 * 0.125);
            pfVar18[-1] = (float)((double)puVar25[-1] * dVar1 * 1.387039845 * 0.125);
            *pfVar18 = (float)((double)*puVar25 * dVar1 * 1.306562965 * 0.125);
            pfVar18[1] = (float)((double)puVar25[1] * dVar1 * 1.175875602 * 0.125);
            pfVar18[2] = (float)((double)puVar25[2] * dVar1 * 0.125);
            pfVar18[3] = (float)((double)puVar25[3] * dVar1 * 0.785694958 * 0.125);
            pfVar18[4] = (float)((double)puVar25[4] * dVar1 * 0.5411961 * 0.125);
            fVar32 = (float)((double)puVar25[5] * dVar1 * 0.275899379 * 0.125);
            in_XMM0 = ZEXT416((uint)fVar32);
            pfVar18[5] = fVar32;
            pfVar18 = pfVar18 + 8;
            puVar25 = puVar25 + 8;
          } while ((longlong)pdVar20 < 0x14067d030);
        }
        else {
          *(undefined4 *)(*param_1 + 0x28) = 0x31;
          in_XMM0._0_8_ = (**(code **)*param_1)(param_1);
          in_XMM0._8_8_ = extraout_XMM0_Qb_00;
        }
      }
      iVar23 = iVar23 + 1;
      piVar31 = piVar31 + 1;
      piVar30 = piVar30 + 0x18;
    } while (iVar23 < (int)param_1[7]);
  }
  return;
}



/* 14007fb20  FUN_14007fb20  size=251 */

/* [analysis] engine; 251 bytes, 74 instrs, 7 branches; callers: 0, callees: 0 */

void FUN_14007fb20(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1[0x47];
  if (param_2 == 0) {
    if (*(char *)((longlong)param_1 + 0x62) == '\0') {
      *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_1[0x4c] + 8);
    }
    else {
      *(code **)(lVar1 + 8) = FUN_14007fc20;
      if (*(longlong *)(lVar1 + 0x18) == 0) {
        uVar2 = (**(code **)(param_1[1] + 0x38))
                          (param_1,*(undefined8 *)(lVar1 + 0x10),0,*(undefined4 *)(lVar1 + 0x20),1);
        *(undefined8 *)(lVar1 + 0x18) = uVar2;
        *(undefined8 *)(lVar1 + 0x24) = 0;
        return;
      }
    }
    *(undefined8 *)(lVar1 + 0x24) = 0;
    return;
  }
  if (param_2 == 2) {
    if (*(longlong *)(lVar1 + 0x10) == 0) {
      *(undefined4 *)(*param_1 + 0x28) = 3;
      (**(code **)*param_1)();
    }
    *(code **)(lVar1 + 8) = FUN_14007fdd0;
    *(undefined8 *)(lVar1 + 0x24) = 0;
    return;
  }
  if (param_2 != 3) {
    *(undefined4 *)(*param_1 + 0x28) = 3;
    (**(code **)*param_1)();
    *(undefined8 *)(lVar1 + 0x24) = 0;
    return;
  }
  if (*(longlong *)(lVar1 + 0x10) == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 3;
    (**(code **)*param_1)();
  }
  *(code **)(lVar1 + 8) = FUN_14007fcd0;
  *(undefined8 *)(lVar1 + 0x24) = 0;
  return;
}



/* 14007fc20  FUN_14007fc20  size=167 */

/* [analysis] engine; 167 bytes, 37 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14007fc20(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong in_stack_00000028;
  uint *in_stack_00000030;
  undefined4 uStack0000000000000038;
  undefined8 uVar4;
  undefined4 *puVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x238);
  uVar2 = uStack0000000000000038 - *in_stack_00000030;
  uStack0000000000000038 = 0;
  uVar3 = *(uint *)(lVar1 + 0x20);
  if (uVar2 <= *(uint *)(lVar1 + 0x20)) {
    uVar3 = uVar2;
  }
  puVar5 = &uStack0000000000000038;
  uVar4 = *(undefined8 *)(lVar1 + 0x18);
  (**(code **)(*(longlong *)(param_1 + 0x260) + 8))();
  (**(code **)(*(longlong *)(param_1 + 0x270) + 8))
            (param_1,*(undefined8 *)(lVar1 + 0x18),
             in_stack_00000028 + (ulonglong)*in_stack_00000030 * 8,uStack0000000000000038,uVar4,
             puVar5,uVar3);
  *in_stack_00000030 = *in_stack_00000030 + uStack0000000000000038;
  return;
}



/* 14007fcd0  FUN_14007fcd0  size=246 */

/* [analysis] engine; 246 bytes, 71 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_14007fcd0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,int *param_6)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  
  lVar6 = *(longlong *)(param_1 + 0x238);
  puVar1 = (uint *)(lVar6 + 0x28);
  puVar2 = (uint *)(lVar6 + 0x20);
  piVar3 = (int *)(lVar6 + 0x24);
  plVar4 = (longlong *)(lVar6 + 0x18);
  if (*(int *)(lVar6 + 0x28) == 0) {
    lVar6 = (**(code **)(*(longlong *)(param_1 + 8) + 0x38))
                      (param_1,*(undefined8 *)(lVar6 + 0x10),*piVar3,*puVar2,1);
    *plVar4 = lVar6;
  }
  uVar5 = *puVar1;
  (**(code **)(*(longlong *)(param_1 + 0x260) + 8))
            (param_1,param_2,param_3,param_4,*plVar4,puVar1,*puVar2);
  if (uVar5 < *puVar1) {
    iVar7 = *puVar1 - uVar5;
    (**(code **)(*(longlong *)(param_1 + 0x270) + 8))
              (param_1,*plVar4 + (ulonglong)uVar5 * 8,0,iVar7);
    *param_6 = *param_6 + iVar7;
  }
  if (*puVar2 <= *puVar1) {
    *piVar3 = *piVar3 + *puVar2;
    *puVar1 = 0;
  }
  return;
}



/* 14007fdd0  FUN_14007fdd0  size=193 */

/* [analysis] engine; 193 bytes, 54 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_14007fdd0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  longlong in_stack_00000028;
  uint *in_stack_00000030;
  int in_stack_00000038;
  
  lVar1 = *(longlong *)(param_1 + 0x238);
  if (*(int *)(lVar1 + 0x28) == 0) {
    lVar3 = (**(code **)(*(longlong *)(param_1 + 8) + 0x38))
                      (param_1,*(undefined8 *)(lVar1 + 0x10),*(undefined4 *)(lVar1 + 0x24),
                       *(undefined4 *)(lVar1 + 0x20),0);
    *(longlong *)(lVar1 + 0x18) = lVar3;
  }
  else {
    lVar3 = *(longlong *)(lVar1 + 0x18);
  }
  uVar2 = *(int *)(lVar1 + 0x20) - *(uint *)(lVar1 + 0x28);
  uVar4 = in_stack_00000038 - *in_stack_00000030;
  if (uVar2 <= uVar4) {
    uVar4 = uVar2;
  }
  uVar2 = *(int *)(param_1 + 0x78) - *(int *)(lVar1 + 0x24);
  if (uVar4 <= uVar2) {
    uVar2 = uVar4;
  }
  (**(code **)(*(longlong *)(param_1 + 0x270) + 8))
            (param_1,lVar3 + (ulonglong)*(uint *)(lVar1 + 0x28) * 8,
             in_stack_00000028 + (ulonglong)*in_stack_00000030 * 8,uVar2);
  *in_stack_00000030 = *in_stack_00000030 + uVar2;
  *(int *)(lVar1 + 0x28) = *(int *)(lVar1 + 0x28) + uVar2;
  if (*(uint *)(lVar1 + 0x20) <= *(uint *)(lVar1 + 0x28)) {
    *(int *)(lVar1 + 0x24) = *(int *)(lVar1 + 0x24) + *(uint *)(lVar1 + 0x20);
    *(undefined4 *)(lVar1 + 0x28) = 0;
  }
  return;
}



/* 14007fea0  FUN_14007fea0  size=74 */

/* [analysis] engine; 74 bytes, 25 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_14007fea0(undefined1 param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  
  plVar2 = (longlong *)param_2[5];
  *(undefined1 *)*plVar2 = param_1;
  *plVar2 = *plVar2 + 1;
  plVar1 = plVar2 + 1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    cVar3 = (*(code *)plVar2[3])(param_2);
    if (cVar3 == '\0') {
      *(undefined4 *)(*param_2 + 0x28) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x00014007fee1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_2)(param_2,*(code **)*param_2);
      return;
    }
  }
  return;
}



/* 14007fef0  FUN_14007fef0  size=872 */

/* [analysis] engine; 872 bytes, 263 instrs, 41 branches; callers: 1, callees: 1 */

void FUN_14007fef0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  
  lVar4 = param_1[0x44];
  uVar8 = *(int *)(lVar4 + 0x1c) + -1 + *(int *)(lVar4 + 0x18) & 0xffff0000;
  uVar7 = uVar8 + 0x8000;
  if (*(int *)(lVar4 + 0x18) <= (int)uVar8) {
    uVar7 = uVar8;
  }
  uVar7 = uVar7 << ((byte)*(undefined4 *)(lVar4 + 0x28) & 0x1f);
  iVar3 = *(int *)(lVar4 + 0x2c);
  *(uint *)(lVar4 + 0x18) = uVar7;
  if ((uVar7 & 0xf8000000) == 0) {
    if (iVar3 == 0) {
      *(int *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + 1;
    }
    else if (-1 < iVar3) {
      iVar3 = *(int *)(lVar4 + 0x24);
      while (iVar3 != 0) {
        plVar5 = (longlong *)param_1[5];
        *(undefined1 *)*plVar5 = 0;
        *plVar5 = *plVar5 + 1;
        plVar1 = plVar5 + 1;
        *plVar1 = *plVar1 + -1;
        if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        piVar2 = (int *)(lVar4 + 0x24);
        *piVar2 = *piVar2 + -1;
        iVar3 = *piVar2;
      }
      FUN_14007fea0(*(undefined4 *)(lVar4 + 0x2c),param_1);
    }
    if (*(int *)(lVar4 + 0x20) != 0) {
      iVar3 = *(int *)(lVar4 + 0x24);
      while (iVar3 != 0) {
        plVar5 = (longlong *)param_1[5];
        *(undefined1 *)*plVar5 = 0;
        *plVar5 = *plVar5 + 1;
        plVar1 = plVar5 + 1;
        *plVar1 = *plVar1 + -1;
        if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        piVar2 = (int *)(lVar4 + 0x24);
        *piVar2 = *piVar2 + -1;
        iVar3 = *piVar2;
      }
      do {
        plVar5 = (longlong *)param_1[5];
        *(undefined1 *)*plVar5 = 0xff;
        *plVar5 = *plVar5 + 1;
        plVar1 = plVar5 + 1;
        *plVar1 = *plVar1 + -1;
        if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        plVar5 = (longlong *)param_1[5];
        *(undefined1 *)*plVar5 = 0;
        *plVar5 = *plVar5 + 1;
        plVar1 = plVar5 + 1;
        *plVar1 = *plVar1 + -1;
        if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        piVar2 = (int *)(lVar4 + 0x20);
        *piVar2 = *piVar2 + -1;
      } while (*piVar2 != 0);
    }
  }
  else {
    if (-1 < iVar3) {
      iVar3 = *(int *)(lVar4 + 0x24);
      while (iVar3 != 0) {
        plVar5 = (longlong *)param_1[5];
        *(undefined1 *)*plVar5 = 0;
        *plVar5 = *plVar5 + 1;
        plVar1 = plVar5 + 1;
        *plVar1 = *plVar1 + -1;
        if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        piVar2 = (int *)(lVar4 + 0x24);
        *piVar2 = *piVar2 + -1;
        iVar3 = *piVar2;
      }
      plVar5 = (longlong *)param_1[5];
      *(char *)*plVar5 = *(char *)(lVar4 + 0x2c) + '\x01';
      *plVar5 = *plVar5 + 1;
      plVar1 = plVar5 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      if (*(int *)(lVar4 + 0x2c) == 0xfe) {
        FUN_14007fea0(0,param_1);
      }
    }
    *(int *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + *(int *)(lVar4 + 0x20);
    *(undefined4 *)(lVar4 + 0x20) = 0;
  }
  if ((*(uint *)(lVar4 + 0x18) & 0x7fff800) != 0) {
    iVar3 = *(int *)(lVar4 + 0x24);
    while (iVar3 != 0) {
      plVar5 = (longlong *)param_1[5];
      *(undefined1 *)*plVar5 = 0;
      *plVar5 = *plVar5 + 1;
      plVar1 = plVar5 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      piVar2 = (int *)(lVar4 + 0x24);
      *piVar2 = *piVar2 + -1;
      iVar3 = *piVar2;
    }
    plVar5 = (longlong *)param_1[5];
    *(char *)*plVar5 = (char)(*(int *)(lVar4 + 0x18) >> 0x13);
    *plVar5 = *plVar5 + 1;
    plVar1 = plVar5 + 1;
    *plVar1 = *plVar1 + -1;
    if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
      *(undefined4 *)(*param_1 + 0x28) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    if ((*(uint *)(lVar4 + 0x18) & 0x7f80000) == 0x7f80000) {
      plVar5 = (longlong *)param_1[5];
      *(undefined1 *)*plVar5 = 0;
      *plVar5 = *plVar5 + 1;
      plVar1 = plVar5 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
    }
    if ((*(uint *)(lVar4 + 0x18) & 0x7f800) != 0) {
      plVar5 = (longlong *)param_1[5];
      *(char *)*plVar5 = (char)((int)*(uint *)(lVar4 + 0x18) >> 0xb);
      *plVar5 = *plVar5 + 1;
      plVar1 = plVar5 + 1;
      *plVar1 = *plVar1 + -1;
      if ((*plVar1 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      if ((*(uint *)(lVar4 + 0x18) & 0x7f800) == 0x7f800) {
        FUN_14007fea0(0,param_1);
      }
    }
  }
  return;
}



