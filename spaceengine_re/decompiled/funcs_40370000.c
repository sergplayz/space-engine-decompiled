/* SpaceEngine decompilation, addresses 0x140370000-0x14037ffff */

/* 140370120  FUN_140370120  size=313 */

/* [analysis] engine; 313 bytes, 65 instrs, 2 branches; callers: 3, callees: 1 */

void FUN_140370120(undefined8 param_1,longlong param_2,longlong param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_4 == (float *)0x0) {
    fVar3 = *(float *)(param_2 + 0x1b0);
    fVar4 = *(float *)(param_2 + 0x1b4);
    fVar1 = fVar3 + *(float *)(param_2 + 0x1b8);
    fVar2 = fVar4 + *(float *)(param_2 + 0x1bc);
  }
  else {
    fVar3 = *param_4;
    fVar1 = param_4[2];
    fVar4 = param_4[1];
    fVar2 = param_4[3];
  }
  FUN_1403694d0(param_1,*(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),fVar1,fVar4)
  ;
  FUN_1403694d0(param_1,*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x28),fVar3,fVar4)
  ;
  FUN_1403694d0(param_1,*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x2c),fVar3,fVar2)
  ;
  FUN_1403694d0(param_1,*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x2c),fVar3,fVar2)
  ;
  FUN_1403694d0(param_1,*(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x2c),fVar1,fVar2)
  ;
  FUN_1403694d0(param_1,*(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28),fVar1,fVar4)
  ;
  return;
}



/* 140370260  FUN_140370260  size=259 */

/* [analysis] engine; 259 bytes, 58 instrs, 0 branches; callers: 5, callees: 2 */

void FUN_140370260(longlong param_1,longlong param_2,undefined4 *param_3,undefined4 param_4)

{
  FUN_1403696a0(param_1,param_4);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),param_3[2],
                param_3[1]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28),*param_3,
                param_3[1]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x2c),*param_3,
                param_3[3]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x2c),*param_3,
                param_3[3]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x2c),param_3[2],
                param_3[3]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),param_3[2],
                param_3[1]);
  FUN_1403696a0(param_1,*(undefined4 *)(param_1 + 0x20));
  return;
}



/* 1403703b0  FUN_1403703b0  size=706 */

/* [analysis] engine; 706 bytes, 154 instrs, 7 branches; callers: 11, callees: 0 */

void FUN_1403703b0(longlong param_1,undefined4 param_2,undefined4 param_3,float param_4,byte param_5
                  )

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  float fVar11;
  
  plVar10 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar10;
  puVar1 = (undefined8 *)(param_1 + 0x5ce8);
  uVar8 = (ulonglong)param_5 ^ 1;
  puVar2 = (undefined4 *)(param_1 + 0x5cf0);
  fVar11 = param_4 + *(float *)(param_1 + 0x2be4);
  iVar5 = *(int *)(lVar6 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x37c0 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc + uVar8 * 0x30);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar9 + lVar7) = param_3;
    *(float *)(lVar9 + 4 + lVar7) = param_4;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c0 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8 + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar9 + lVar7) = param_2;
    *(float *)(lVar9 + 4 + lVar7) = param_4;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8 + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar9 + lVar7) = param_2;
    *(float *)(lVar9 + 4 + lVar7) = fVar11;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  plVar10 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8 + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar9 + lVar7) = param_2;
    *(float *)(lVar9 + 4 + lVar7) = fVar11;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar9 + lVar7) = param_3;
    *(float *)(lVar9 + 4 + lVar7) = fVar11;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x37c0 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc + uVar8 * 0x30);
  lVar6 = *plVar10;
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar9 + lVar7) = param_3;
    *(float *)(lVar9 + 4 + lVar7) = param_4;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  return;
}



/* 140370680  FUN_140370680  size=706 */

/* [analysis] engine; 706 bytes, 154 instrs, 7 branches; callers: 10, callees: 0 */

void FUN_140370680(longlong param_1,float param_2,undefined4 param_3,undefined4 param_4,byte param_5
                  )

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  float fVar11;
  
  plVar10 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar10;
  puVar1 = (undefined8 *)(param_1 + 0x5ce8);
  uVar8 = (ulonglong)param_5 ^ 1;
  puVar2 = (undefined4 *)(param_1 + 0x5cf0);
  fVar11 = param_2 + *(float *)(param_1 + 0x2be4);
  iVar5 = *(int *)(lVar6 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x37c0 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc + uVar8 * 0x30);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar9 + lVar7) = fVar11;
    *(undefined4 *)(lVar9 + 4 + lVar7) = param_3;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c0 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8 + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar9 + lVar7) = param_2;
    *(undefined4 *)(lVar9 + 4 + lVar7) = param_3;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8 + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar9 + lVar7) = param_2;
    *(undefined4 *)(lVar9 + 4 + lVar7) = param_4;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  plVar10 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8 + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar9 + lVar7) = param_2;
    *(undefined4 *)(lVar9 + 4 + lVar7) = param_4;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar10;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc + uVar8 * 0x30);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar9 + lVar7) = fVar11;
    *(undefined4 *)(lVar9 + 4 + lVar7) = param_4;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x37c0 + uVar8 * 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc + uVar8 * 0x30);
  lVar6 = *plVar10;
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar9 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar9 + lVar7) = fVar11;
    *(undefined4 *)(lVar9 + 4 + lVar7) = param_3;
    *(undefined4 *)(lVar9 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar9 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar9 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar9 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar9 + 0x1c + lVar7) = 0;
  }
  return;
}



/* 140370950  FUN_140370950  size=243 */

/* [analysis] engine; 243 bytes, 68 instrs, 14 branches; callers: 4, callees: 0 */

void FUN_140370950(longlong param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined1 uVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x2c18);
  param_2 = fVar2 * param_2;
  if (param_2 < 1.0) {
    if (0.0 <= param_2) {
      uVar1 = (undefined1)(int)(param_2 * 255.0);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x5cf0) = uVar1;
  param_3 = fVar2 * param_3;
  if (param_3 < 1.0) {
    if (0.0 <= param_3) {
      uVar1 = (undefined1)(int)(param_3 * 255.0);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x5cf1) = uVar1;
  param_4 = fVar2 * param_4;
  if (param_4 < 1.0) {
    if (0.0 <= param_4) {
      uVar1 = (undefined1)(int)(param_4 * 255.0);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xff;
  }
  fVar2 = fVar2 * param_5;
  *(undefined1 *)(param_1 + 0x5cf2) = uVar1;
  if (1.0 <= fVar2) {
    *(undefined1 *)(param_1 + 0x5cf3) = 0xff;
    return;
  }
  if (fVar2 < 0.0) {
    *(undefined1 *)(param_1 + 0x5cf3) = 0;
    return;
  }
  *(char *)(param_1 + 0x5cf3) = (char)(int)(fVar2 * 255.0);
  return;
}



/* 140370a50  FUN_140370a50  size=1080 */

/* [analysis] engine; 1080 bytes, 240 instrs, 7 branches; callers: 1, callees: 1 */

void FUN_140370a50(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,float *param_6,float param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  longlong *plVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  float fVar18;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  
  local_88 = param_7 * *param_6;
  fStack_84 = param_7 * param_6[1];
  fStack_80 = param_7 * param_6[2];
  fStack_7c = param_7 * param_6[3];
  lVar11 = param_1;
  fVar18 = param_7;
  FUN_140375ae0(*param_6,&local_88);
  uVar1 = *(undefined4 *)(param_1 + 0x37c0);
  plVar7 = (longlong *)(param_1 + 0x5e10);
  lVar4 = *plVar7;
  puVar9 = (undefined4 *)(param_1 + 0x37bc);
  uVar2 = *puVar9;
  puVar12 = (undefined8 *)(param_1 + 0x5ce8);
  puVar13 = (undefined4 *)(param_1 + 0x5cf0);
  iVar3 = *(int *)(lVar4 + 0x1c);
  if (iVar3 < *(int *)(lVar4 + 0x18)) {
    lVar6 = *(longlong *)(lVar4 + 0x28);
    lVar5 = (longlong)iVar3 * 0x20;
    *(int *)(lVar4 + 0x1c) = iVar3 + 1;
    *(undefined4 *)(lVar5 + lVar6) = param_4;
    *(undefined4 *)(lVar5 + 4 + lVar6) = param_3;
    *(undefined4 *)(lVar5 + 8 + lVar6) = uVar2;
    *(undefined4 *)(lVar5 + 0xc + lVar6) = uVar1;
    *(undefined8 *)(lVar5 + 0x10 + lVar6) = *puVar12;
    *(undefined4 *)(lVar5 + 0x18 + lVar6) = *puVar13;
    *(undefined2 *)(lVar5 + 0x1c + lVar6) = 0;
    plVar10 = (longlong *)(lVar11 + 0x5e10);
    puVar16 = (undefined4 *)(lVar11 + 0x37bc);
    param_1 = lVar11;
  }
  else {
    plVar10 = plVar7;
    puVar16 = puVar9;
  }
  local_88 = fVar18 * param_6[4];
  fStack_84 = fVar18 * param_6[5];
  fStack_80 = fVar18 * param_6[6];
  fStack_7c = fVar18 * param_6[7];
  FUN_140375ae0(lVar11,&local_88);
  lVar4 = *plVar7;
  uVar1 = *(undefined4 *)(lVar11 + 0x37c0);
  uVar2 = *(undefined4 *)(lVar11 + 0x37b8);
  iVar3 = *(int *)(lVar4 + 0x1c);
  plVar15 = plVar7;
  if (iVar3 < *(int *)(lVar4 + 0x18)) {
    lVar6 = *(longlong *)(lVar4 + 0x28);
    lVar5 = (longlong)iVar3 * 0x20;
    *(int *)(lVar4 + 0x1c) = iVar3 + 1;
    *(undefined4 *)(lVar5 + lVar6) = param_2;
    *(undefined4 *)(lVar5 + 4 + lVar6) = param_3;
    *(undefined4 *)(lVar5 + 8 + lVar6) = uVar2;
    *(undefined4 *)(lVar5 + 0xc + lVar6) = uVar1;
    *(undefined8 *)(lVar5 + 0x10 + lVar6) = *puVar12;
    *(undefined4 *)(lVar5 + 0x18 + lVar6) = *puVar13;
    *(undefined2 *)(lVar5 + 0x1c + lVar6) = 0;
    puVar9 = puVar16;
    plVar15 = plVar10;
  }
  local_88 = fVar18 * param_6[8];
  fStack_84 = fVar18 * param_6[9];
  fStack_80 = fVar18 * param_6[10];
  fStack_7c = fVar18 * param_6[0xb];
  FUN_140375ae0(lVar11,&local_88);
  lVar4 = *plVar7;
  uVar1 = *(undefined4 *)(lVar11 + 0x37c4);
  uVar2 = *(undefined4 *)(lVar11 + 0x37b8);
  iVar3 = *(int *)(lVar4 + 0x1c);
  puVar14 = (undefined4 *)(param_1 + 0x37c0);
  puVar17 = puVar12;
  puVar16 = puVar13;
  if (iVar3 < *(int *)(lVar4 + 0x18)) {
    lVar6 = *(longlong *)(lVar4 + 0x28);
    puVar17 = (undefined8 *)(lVar11 + 0x5ce8);
    puVar16 = (undefined4 *)(lVar11 + 0x5cf0);
    lVar5 = (longlong)iVar3 * 0x20;
    puVar14 = (undefined4 *)(lVar11 + 0x37c0);
    *(int *)(lVar4 + 0x1c) = iVar3 + 1;
    *(undefined4 *)(lVar5 + lVar6) = param_2;
    *(undefined4 *)(lVar5 + 4 + lVar6) = param_5;
    *(undefined4 *)(lVar5 + 8 + lVar6) = uVar2;
    *(undefined4 *)(lVar5 + 0xc + lVar6) = uVar1;
    *(undefined8 *)(lVar5 + 0x10 + lVar6) = *puVar12;
    *(undefined4 *)(lVar5 + 0x18 + lVar6) = *puVar13;
    *(undefined2 *)(lVar5 + 0x1c + lVar6) = 0;
    plVar7 = plVar15;
  }
  lVar4 = *plVar7;
  uVar1 = *(undefined4 *)(lVar11 + 0x37c4);
  uVar2 = *(undefined4 *)(lVar11 + 0x37b8);
  iVar3 = *(int *)(lVar4 + 0x1c);
  puVar8 = (undefined4 *)(param_1 + 0x37c0);
  if (iVar3 < *(int *)(lVar4 + 0x18)) {
    lVar6 = *(longlong *)(lVar4 + 0x28);
    lVar5 = (longlong)iVar3 * 0x20;
    *(int *)(lVar4 + 0x1c) = iVar3 + 1;
    *(undefined4 *)(lVar5 + lVar6) = param_2;
    *(undefined4 *)(lVar5 + 4 + lVar6) = param_5;
    *(undefined4 *)(lVar5 + 8 + lVar6) = uVar2;
    *(undefined4 *)(lVar5 + 0xc + lVar6) = uVar1;
    *(undefined8 *)(lVar5 + 0x10 + lVar6) = *puVar12;
    *(undefined4 *)(lVar5 + 0x18 + lVar6) = *puVar13;
    *(undefined2 *)(lVar5 + 0x1c + lVar6) = 0;
    puVar8 = puVar14;
    puVar12 = puVar17;
    puVar13 = puVar16;
  }
  local_88 = fVar18 * param_6[0xc];
  fStack_84 = fVar18 * param_6[0xd];
  fStack_80 = fVar18 * param_6[0xe];
  fStack_7c = fVar18 * param_6[0xf];
  FUN_140375ae0(lVar11,&local_88);
  lVar4 = *plVar7;
  uVar1 = *(undefined4 *)(lVar11 + 0x37c4);
  uVar2 = *puVar9;
  iVar3 = *(int *)(lVar4 + 0x1c);
  if (iVar3 < *(int *)(lVar4 + 0x18)) {
    lVar6 = *(longlong *)(lVar4 + 0x28);
    lVar5 = (longlong)iVar3 * 0x20;
    *(int *)(lVar4 + 0x1c) = iVar3 + 1;
    *(undefined4 *)(lVar5 + lVar6) = param_4;
    *(undefined4 *)(lVar5 + 4 + lVar6) = param_5;
    *(undefined4 *)(lVar5 + 8 + lVar6) = uVar2;
    *(undefined4 *)(lVar5 + 0xc + lVar6) = uVar1;
    *(undefined8 *)(lVar5 + 0x10 + lVar6) = *puVar12;
    *(undefined4 *)(lVar5 + 0x18 + lVar6) = *puVar13;
    *(undefined2 *)(lVar5 + 0x1c + lVar6) = 0;
  }
  local_88 = param_7 * *param_6;
  fStack_84 = param_7 * param_6[1];
  fStack_80 = param_7 * param_6[2];
  fStack_7c = param_7 * param_6[3];
  FUN_140375ae0(lVar11,&local_88);
  lVar4 = *plVar7;
  uVar1 = *puVar8;
  uVar2 = *puVar9;
  iVar3 = *(int *)(lVar4 + 0x1c);
  if (iVar3 < *(int *)(lVar4 + 0x18)) {
    lVar11 = *(longlong *)(lVar4 + 0x28);
    lVar6 = (longlong)iVar3 * 0x20;
    *(int *)(lVar4 + 0x1c) = iVar3 + 1;
    *(undefined4 *)(lVar6 + lVar11) = param_4;
    *(undefined4 *)(lVar6 + 4 + lVar11) = param_3;
    *(undefined4 *)(lVar6 + 8 + lVar11) = uVar2;
    *(undefined4 *)(lVar6 + 0xc + lVar11) = uVar1;
    *(undefined8 *)(lVar6 + 0x10 + lVar11) = *puVar12;
    *(undefined4 *)(lVar6 + 0x18 + lVar11) = *puVar13;
    *(undefined2 *)(lVar6 + 0x1c + lVar11) = 0;
  }
  return;
}



/* 140370e90  FUN_140370e90  size=240 */

/* [analysis] engine; 240 bytes, 53 instrs, 0 branches; callers: 2, callees: 1 */

void FUN_140370e90(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  FUN_1403694d0(param_3[1],*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
                param_3[2],param_3[1]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28),*param_3,
                param_3[1]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x2c),*param_3,
                param_3[3]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x2c),*param_3,
                param_3[3]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x2c),param_3[2],
                param_3[3]);
  FUN_1403694d0(param_1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),param_3[2],
                param_3[1]);
  return;
}



/* 140370f90  FUN_140370f90  size=914 */

/* [analysis] engine; 914 bytes, 214 instrs, 7 branches; callers: 3, callees: 2 */

void FUN_140370f90(longlong param_1,longlong param_2,float param_3,float param_4,float param_5,
                  float param_6,undefined4 param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar10 = (float)FUN_1405ea8a0(param_7);
  fVar11 = (float)FUN_1405ee1b0(param_7);
  uVar3 = *(undefined4 *)(param_2 + 0x20);
  plVar9 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar9;
  puVar1 = (undefined8 *)(param_1 + 0x5ce8);
  puVar2 = (undefined4 *)(param_1 + 0x5cf0);
  iVar5 = *(int *)(lVar6 + 0x1c);
  fVar16 = param_4 - fVar11 * param_6;
  fVar15 = fVar11 * param_5;
  param_4 = fVar11 * param_6 + param_4;
  param_6 = fVar10 * param_6;
  fVar11 = param_3 - fVar10 * param_5;
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  param_3 = fVar10 * param_5 + param_3;
  fVar12 = fVar16 - param_6;
  fVar14 = param_4 + param_6;
  fVar10 = fVar11 + fVar15;
  fVar13 = param_3 - fVar15;
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar8 + lVar7) = fVar10;
    *(float *)(lVar8 + 4 + lVar7) = fVar12;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar3;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar4;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  uVar4 = *(undefined4 *)(param_2 + 0x20);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar8 + lVar7) = fVar11 - fVar15;
    *(float *)(lVar8 + 4 + lVar7) = param_6 + fVar16;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar8 + lVar7) = fVar13;
    *(float *)(lVar8 + 4 + lVar7) = fVar14;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  plVar9 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar8 + lVar7) = fVar13;
    *(float *)(lVar8 + 4 + lVar7) = fVar14;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_2 + 0x28);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar8 + lVar7) = param_3 + fVar15;
    *(float *)(lVar8 + 4 + lVar7) = param_4 - param_6;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_2 + 0x28);
  uVar4 = *(undefined4 *)(param_2 + 0x20);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(float *)(lVar8 + lVar7) = fVar10;
    *(float *)(lVar8 + 4 + lVar7) = fVar12;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  return;
}



/* 1403713b0  FUN_1403713b0  size=5505 */

/* [analysis] engine; 5505 bytes, 1033 instrs, 10 branches; callers: 2, callees: 1 */

void FUN_1403713b0(undefined8 param_1,longlong param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  undefined *puVar6;
  longlong lVar7;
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
  
  bVar5 = *(byte *)(param_2 + 0x248);
  if ((bVar5 & 4) == 0) {
    lVar7 = (longlong)param_3 * 5;
    puVar6 = &DAT_140eb23f8;
    goto LAB_140371454;
  }
  if ((bVar5 & 0x20) != 0) {
    if ((*(byte *)(param_2 + 0x249) & 0xc) != 0) {
      lVar7 = (longlong)param_3 * 5;
      puVar6 = &DAT_140eb23a8;
      goto LAB_140371454;
    }
    if (((char)bVar5 < '\0') || ((*(byte *)(param_2 + 0x249) & 3) != 0)) {
      lVar7 = (longlong)param_3 * 5;
      puVar6 = &DAT_140eb2358;
      goto LAB_140371454;
    }
  }
  lVar7 = (longlong)param_3 * 5;
  puVar6 = &DAT_140eb2308;
LAB_140371454:
  fVar1 = param_4[2];
  fVar2 = param_4[3];
  fVar3 = param_4[1];
  fVar4 = *param_4;
  fVar17 = (fVar2 - fVar3) * 0.5;
  fVar11 = (float)DAT_140eac998;
  fVar14 = (float)DAT_140eac99c;
  fVar8 = (*(float *)(puVar6 + lVar7 * 0x40 + 0x2c) - *(float *)(puVar6 + lVar7 * 0x40 + 0x28)) *
          fVar11 * 0.5;
  fVar9 = (*(float *)(puVar6 + lVar7 * 0x40 + 0x44) - *(float *)(puVar6 + lVar7 * 0x40 + 0x40)) *
          fVar14 * 0.5;
  fVar10 = (fVar1 - fVar4) * 0.5;
  fVar13 = DAT_140eb25ac;
  if (DAT_140eb25ac == 0.0) {
    fVar13 = DAT_140eac988;
  }
  fVar16 = fVar1 - (*(float *)(puVar6 + lVar7 * 0x40 + 0x34) -
                   *(float *)(puVar6 + lVar7 * 0x40 + 0x30)) * fVar11 * fVar13;
  fVar15 = (*(float *)(puVar6 + lVar7 * 0x40 + 0x24) - *(float *)(puVar6 + lVar7 * 0x40 + 0x20)) *
           fVar11 * fVar13 + fVar4;
  fVar12 = (*(float *)(puVar6 + lVar7 * 0x40 + 0x3c) - *(float *)(puVar6 + lVar7 * 0x40 + 0x38)) *
           fVar14 * fVar13 + fVar3;
  fVar14 = fVar2 - (*(float *)(puVar6 + lVar7 * 0x40 + 0x4c) -
                   *(float *)(puVar6 + lVar7 * 0x40 + 0x48)) * fVar14 * fVar13;
  fVar11 = (fVar10 - fVar8) + fVar4;
  fVar8 = fVar10 + fVar8 + fVar4;
  fVar13 = fVar15;
  if (fVar15 <= fVar11) {
    fVar13 = fVar11;
  }
  fVar10 = fVar16;
  if (fVar8 <= fVar16) {
    fVar10 = fVar8;
  }
  fVar11 = fVar17 + fVar9 + fVar3;
  fVar9 = (fVar17 - fVar9) + fVar3;
  fVar8 = fVar14;
  if (fVar11 <= fVar14) {
    fVar8 = fVar11;
  }
  fVar11 = fVar12;
  if (fVar12 <= fVar9) {
    fVar11 = fVar9;
  }
  FUN_1403694d0(&DAT_140eac970,*(float *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(float *)(puVar6 + lVar7 * 0x40 + 0x38),fVar15,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar4,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar4,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar4,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar15,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar15,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar13,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar15,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar15,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar15,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar13,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar13,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar10,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar13,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar13,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar13,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar10,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar10,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar16,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar10,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar10,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar10,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar16,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar16,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar1,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar16,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar16,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar16,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar1,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x38),fVar1,fVar3);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar15,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar4,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar4,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar4,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar15,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar15,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar13,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar15,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar15,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar15,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar13,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar13,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar10,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar13,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar13,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar13,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar10,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar10,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar16,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar10,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar10,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar10,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar16,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar16,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar1,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar16,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar16,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar16,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar1,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x3c),fVar1,fVar12);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar15,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar4,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar4,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar4,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar15,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar15,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar13,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar15,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar15,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar15,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar13,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar13,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar10,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar13,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar13,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar13,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar10,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar10,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar16,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar10,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar10,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar10,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar16,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar16,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar1,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar16,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar16,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar16,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar1,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x40),fVar1,fVar11);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar15,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar4,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar4,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar4,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar15,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar15,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar13,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar15,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar15,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar15,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar13,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar13,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar10,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar13,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar13,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar13,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar10,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar10,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar16,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar10,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar10,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar10,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar16,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar16,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar1,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar16,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar16,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar16,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar1,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x44),fVar1,fVar8);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar15,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar4,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar4,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x20),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar4,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar15,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar15,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar13,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar15,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar15,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x24),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar15,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar13,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar13,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar10,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar13,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar13,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x28),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar13,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar10,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar10,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar16,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar10,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar10,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x2c),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar10,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar16,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar16,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar1,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar16,fVar14);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar16,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x30),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar16,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x4c),fVar1,fVar2);
  FUN_1403694d0(&DAT_140eac970,*(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x34),
                *(undefined4 *)(puVar6 + lVar7 * 0x40 + 0x48),fVar1,fVar14);
  return;
}



/* 140372940  FUN_140372940  size=434 */

/* [analysis] engine; 434 bytes, 98 instrs, 15 branches; callers: 11, callees: 8 */

void FUN_140372940(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  
  piVar5 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar5 = DAT_140e64010;
  }
  iVar2 = *piVar5;
  lVar4 = 0x3488;
  if (iVar2 != 1) {
    lVar4 = 0x3358;
  }
  iVar1 = FUN_140032670(lVar4 + param_1);
  fVar6 = (float)iVar1 * 0.01;
  *(float *)(param_1 + 0x14) = fVar6;
  if (iVar2 != 1) {
    pcVar3 = *(char **)(param_1 + 0x35c8);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = (char *)(param_1 + 0x35d0);
    }
    if (*pcVar3 != '\0') {
      fVar6 = ((float)DAT_1407fba34 / 96.0) * fVar6;
      *(float *)(param_1 + 0x14) = fVar6;
    }
  }
  fVar7 = 1.0 / fVar6;
  *(float *)(param_1 + 0x18) = fVar7;
  *(float *)(param_1 + 0x2be4) = fVar7;
  if (DAT_14087a230 != fVar6) {
    DAT_140c7a380 = 1;
    DAT_14087a230 = fVar6;
    DAT_14087a234 = fVar7;
    FUN_14020c310();
  }
  if (param_2 != '\0') {
    FUN_1403758a0(param_1);
  }
  FUN_140414d60(&DAT_14106d0c0);
  FUN_1403d6fe0(&DAT_140ec0ad0);
  FUN_14043f2d0(&DAT_1410973b0);
  FUN_140191b90();
  FUN_140191c30();
  if (DAT_14082feb0 != '\0') {
    iVar2 = 0;
    if ((DAT_1408300d8 != 0) && (iVar1 = 0, 0 < DAT_14082c244._4_4_)) {
      lVar4 = 0;
      do {
        *(undefined1 *)(lVar4 + 0x17f0 + DAT_1408300d8) = 1;
        lVar4 = lVar4 + 0x18a8;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_14082c244._4_4_);
    }
    if ((DAT_1408300e0 != 0) && (0 < DAT_14082c24c)) {
      lVar4 = 0;
      do {
        *(undefined1 *)(lVar4 + 0x17f0 + DAT_1408300e0) = 1;
        lVar4 = lVar4 + 0x18a8;
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_14082c24c);
    }
  }
  return;
}



/* 140372b00  FUN_140372b00  size=1220 */

/* [analysis] opengl-renderer; 1220 bytes, 250 instrs, 22 branches; api: glEnable (OPENGL32.DLL),
   glClear (OPENGL32.DLL), glDisable (OPENGL32.DLL); text: "seFBO::Unbind"; callers: 1, callees: 13
    */

void FUN_140372b00(longlong param_1,float param_2)

{
  int iVar1;
  double dVar2;
  longlong lVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  ulonglong uVar8;
  int *piVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined8 local_1a0;
  ulonglong local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  ulonglong local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong local_130;
  undefined8 local_128;
  ulonglong local_120;
  undefined8 local_118;
  undefined1 local_108 [80];
  undefined1 local_b8 [160];
  
  if (0.0 < param_2) {
    FUN_1401e3df0(&PTR_s_RenderInterfaceTime_14079a380);
    piVar4 = DAT_140e64010;
    piVar9 = DAT_140e63ee0;
    piVar7 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar7 = DAT_140e63ee0;
    }
    local_1f8 = 0x3ff0000000000000;
    uStack_1f0 = 0;
    local_1d8 = 0xbff0000000000000;
    uStack_1d0 = 0;
    local_1b8 = 0x3ff0000000000000;
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    if (*piVar7 == 0) {
      piVar7 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar7 = DAT_140e64010;
      }
      if (*piVar7 != 1) {
        uVar8 = DAT_140854da8 - DAT_140855488;
        uVar12 = DAT_140854da0 - DAT_140855480;
        if (DAT_140854da8 < uVar8) {
          uVar12 = uVar12 - 1;
        }
        uVar11 = uVar12;
        if (0x7fffffffffffffff < uVar12) {
          uVar8 = -uVar8;
          uVar11 = ~uVar12;
          if (uVar8 == 0) {
            uVar11 = uVar11 + 1;
          }
        }
        dVar2 = (double)(uVar8 >> 0x20) * 3.552713678800501e-15 +
                (double)(uVar8 & 0xffffffff) * 8.271806125530277e-25 +
                (double)(uVar11 & 0xffffffff) * 1.52587890625e-05 +
                (double)(uVar11 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar12) {
          dVar2 = -dVar2;
        }
        FUN_1405eb1f0(((dVar2 * 86400.0) / 10000.0) * 0.5 + 0.5);
        FUN_1405ed8d0();
        FUN_1405ea080();
        uVar13 = FUN_1405ea080();
        local_120 = FUN_1405ed8d0();
        local_158 = 0x3ff0000000000000;
        uStack_150 = 0;
        local_148 = 0;
        uStack_140 = 0;
        local_130 = local_120 ^ 0x8000000000000000;
        local_128 = 0;
        local_138 = uVar13;
        local_118 = uVar13;
        uVar13 = FUN_1405ea080();
        local_198 = FUN_1405ed8d0();
        local_178 = local_198 ^ 0x8000000000000000;
        local_1a0 = 0;
        local_190 = 0;
        local_170 = 0;
        local_188 = 0x3ff0000000000000;
        uStack_180 = 0;
        local_1a8 = uVar13;
        local_168 = uVar13;
        uVar13 = FUN_140022320(local_108,&local_1f8,&local_1a8);
        puVar6 = (undefined8 *)FUN_140022320(local_b8,uVar13,&local_158);
        local_1f8 = *puVar6;
        uStack_1f0 = puVar6[1];
        local_1e8 = puVar6[2];
        uStack_1e0 = puVar6[3];
        local_1d8 = puVar6[4];
        uStack_1d0 = puVar6[5];
        local_1c8 = puVar6[6];
        uStack_1c0 = puVar6[7];
        local_1b8 = puVar6[8];
      }
    }
    uVar13 = DAT_1419d5a10;
    DAT_1419d5a10 = 0x404e000000000000;
    piVar7 = &DAT_140e63ee8;
    if (piVar9 != (int *)0x0) {
      piVar7 = piVar9;
    }
    if (*piVar7 == 0) {
      piVar9 = &DAT_140e64018;
      if (piVar4 != (int *)0x0) {
        piVar9 = piVar4;
      }
      uVar10 = DAT_140e65ad4;
      if (*piVar9 == 0) {
        uVar10 = 2;
      }
      FUN_140321ce0(&DAT_140e63d90,uVar10);
    }
    else {
      FUN_140327f20(&DAT_140e63d90,DAT_140e65ad4,&local_1f8);
    }
    uVar5 = DAT_140e65ad9;
    piVar9 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar9 = DAT_140e63ee0;
    }
    DAT_140e65ad9 = 0;
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      if (DAT_140e6b8d0 != 0) {
        FUN_140302600(DAT_140e6b8d0 + 0x38,0);
      }
    }
    else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      FUN_140321990(&DAT_140e63d90,0);
    }
    glEnable(0xb71);
    glClear(0x100);
    glDisable(0xb71);
    glDisable(0xbe2);
    FUN_140303cb0(param_1 + 0x1b0);
    piVar9 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar9 = DAT_140e63ee0;
    }
    iVar1 = *piVar9;
    lVar3 = DAT_140e6b8d0;
    if ((((iVar1 == 0) || (lVar3 = DAT_140e6b8d8, iVar1 == 1)) || ((iVar1 == 2 || (iVar1 == 3)))) &&
       (lVar3 != 0)) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
    DAT_1419d5a10 = uVar13;
    FUN_140321c50(&DAT_140e63d90);
    DAT_140e65ad9 = uVar5;
    FUN_1401e3e70(&PTR_s_RenderInterfaceTime_14079a380);
  }
  return;
}



/* 140372fd0  FUN_140372fd0  size=208 */

/* [analysis] engine; 208 bytes, 53 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_140372fd0(longlong param_1,float param_2)

{
  undefined *puVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  
  if (0.0 < param_2) {
    if (((*(longlong *)(param_1 + 0x170) == 0) ||
        (*(longlong *)(*(longlong *)(param_1 + 0x170) + 0x20) == 0)) ||
       (puVar1 = (undefined *)FUN_1402e8cc0(), puVar1 == (undefined *)0x0)) {
      puVar1 = &DAT_140e62910;
    }
    pcVar3 = &DAT_1419f8908;
    if (DAT_1419f8900 != (char *)0x0) {
      pcVar3 = DAT_1419f8900;
    }
    if ((*pcVar3 == '\0') && ((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    cVar4 = (DAT_1407fba48 < (float)*(uint *)(puVar1 + 0xc) / (float)*(uint *)(puVar1 + 0x10)) +
            '\x03';
    if (cVar2 == '\0') {
      cVar4 = '\x04';
    }
    FUN_14031eaf0(&DAT_140e63d90,(float)*(uint *)(puVar1 + 0xc) / (float)*(uint *)(puVar1 + 0x10),
                  param_2,cVar4,cVar2 + '\x01');
    return;
  }
  return;
}



/* 140373150  FUN_140373150  size=464 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 464 bytes, 98 instrs, 10 branches; callers: 9, callees: 0 */

void FUN_140373150(undefined8 param_1,char param_2,int param_3)

{
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_res8;
  
  fVar4 = (float)DAT_140eac970 * DAT_140eac984;
  fVar5 = (float)DAT_140eac974 * DAT_140eac984;
  if (param_3 == 1) {
LAB_1403732d4:
    _DAT_140eac978 = 0x10001;
    local_res8 = (ulonglong)CONCAT22((short)(int)fVar5,(short)(int)fVar4) << 0x20;
    _DAT_140eac97c = local_res8;
    local_res8 = (ulonglong)CONCAT22((short)(int)fVar5,(short)(int)fVar4) << 0x20;
    _DAT_140eb2668 = local_res8;
    return;
  }
  if (param_3 == 2) {
    _DAT_140eac978 = 0x10001;
    fVar3 = fVar4;
    if (param_2 != '\0') {
      fVar3 = 0.0;
      goto LAB_1403731c1;
    }
  }
  else {
    if (param_3 == 3) {
      _DAT_140eac978 = 0x20001;
      if (param_2 == '\0') {
        fVar3 = fVar5 * 0.5;
      }
      else {
        fVar3 = 0.0;
      }
      sVar2 = (short)(int)fVar3;
      local_res8._0_6_ = CONCAT24((short)(int)fVar4,(int)fVar3 << 0x10);
      sVar1 = (short)(int)(fVar5 * 0.5);
      local_res8 = CONCAT26(sVar1,(undefined6)local_res8);
      _DAT_140eac97c = local_res8;
      _DAT_140eb2668 =
           (ulonglong)CONCAT24(sVar1 * 2 - sVar2,CONCAT22((short)(int)fVar4,sVar1 - sVar2)) << 0x10;
      return;
    }
    if (param_3 != 4) goto LAB_1403732d4;
    _DAT_140eac978 = 0x10002;
    fVar3 = fVar4 * 0.5;
    if (param_2 != '\0') {
      fVar3 = 0.0;
      fVar4 = fVar4 * 0.5;
      goto LAB_1403731c1;
    }
  }
  fVar4 = fVar3;
LAB_1403731c1:
  local_res8 = (ulonglong)(ushort)(int)fVar4 << 0x20;
  sVar2 = (short)(int)fVar3;
  local_res8 = CONCAT62(local_res8._2_6_,sVar2);
  local_res8 = CONCAT26((short)(int)fVar5,(undefined6)local_res8);
  _DAT_140eac97c = local_res8;
  _DAT_140eb2668 =
       CONCAT26((short)(int)fVar5,CONCAT24((ushort)(int)fVar4 + sVar2,(int)fVar3)) &
       0xffffffff0000ffff;
  return;
}



/* 140373330  FUN_140373330  size=1581 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1581 bytes, 302 instrs, 21 branches; api: glViewport (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glDrawArrays (OPENGL32.DLL); text: "seShader::Unbind"
   "seGUI::DrawBuffer"; callers: 8, callees: 7 */

void FUN_140373330(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int *piVar11;
  longlong lVar12;
  uint uVar13;
  int *piVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_188;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_dc;
  
  if (*(int *)(*(longlong *)(param_1 + 0x1784) + 0x1c) != 0) {
    iVar6 = param_1[3];
    sVar2 = *(short *)((longlong)param_1 + 0xe);
    iVar3 = *param_1;
    iVar4 = param_1[1];
    fVar16 = DAT_14087a238 * DAT_14087a240;
    fVar18 = DAT_14087a23c * DAT_14087a244;
    iVar1 = param_1[5];
    glViewport((int)(short)iVar6,(int)sVar2,(int)(short)param_1[4],
               (int)*(short *)((longlong)param_1 + 0x12));
    glBlendFunc(1,0x303);
    (*DAT_1408011f8)(*(undefined4 *)(*(longlong *)(param_1 + 0x1784) + 0x30));
    (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_14087a18c);
    if (param_3 != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,param_3);
    }
    lVar10 = *(longlong *)(param_1 + 0x1784);
    piVar14 = (int *)0x0;
    piVar11 = (int *)0x0;
    uVar13 = 0;
    local_188 = 0;
    if (0 < *(int *)(lVar10 + 4)) {
      lVar12 = 0;
      do {
        lVar10 = *(longlong *)(lVar10 + 0x10);
        if (*(int *)(lVar10 + 4 + lVar12) != 0) {
          uVar5 = *(uint *)(lVar10 + 0xc + lVar12);
          uVar15 = (ulonglong)uVar5;
          piVar14 = param_1 + (longlong)*(int *)(lVar10 + 8 + lVar12) * 0x42 + 0x1786;
          if (piVar14 != piVar11) {
            if (piVar11 != (int *)0x0) {
              if ((piVar11[4] & 4U) != 0) {
                piVar11[4] = piVar11[4] & 0xfffffffb;
              }
              FUN_14030fb00(L"seShader::Unbind");
              if ((*(byte *)(piVar11 + 4) & 0x10) != 0) {
                lVar8 = FUN_1402d2860(piVar11);
                if (lVar8 != *(longlong *)(piVar11 + 0xe)) {
                  *(longlong *)(piVar11 + 0xe) = lVar8;
                  FUN_1402cc690(piVar11);
                  piVar11[0x12] = piVar11[0x12] & 0xf8000008;
                  piVar11[0x12] = piVar11[0x12] | 8;
                  FUN_1402cd450(piVar11);
                }
                piVar11[4] = piVar11[4] & 0xffffffef;
              }
            }
            (*DAT_1408026a0)(*piVar14);
            piVar11 = piVar14;
          }
          fVar19 = *(float *)(lVar10 + 0x10 + lVar12) - 1.0;
          fVar17 = fVar19;
          if (fVar19 <= 1.0) {
            fVar17 = 1.0;
          }
          if (fVar17 < 0.0) {
            fVar17 = (float)FUN_1405eeca0();
          }
          else {
            fVar17 = SQRT(fVar17);
          }
          uVar7 = DAT_140e67370;
          fVar17 = fVar17 * *(float *)(lVar10 + 0x14 + lVar12) * DAT_140e6dbf4;
          if (*(int *)(lVar10 + 8 + lVar12) == 2) {
            if (uVar5 < DAT_140829510) {
              local_148 = (&DAT_14080d534)[uVar15 * 0x1c];
              uStack_144 = (&DAT_14080d538)[uVar15 * 0x1c];
              _DAT_140829544 = *(undefined8 *)(&DAT_14080d534 + uVar15 * 0x1c);
              uStack_140 = (&DAT_14080d53c)[uVar15 * 0x1c];
              uStack_13c = (&DAT_14080d540)[uVar15 * 0x1c];
              _DAT_14082954c = *(undefined8 *)(&DAT_14080d53c + uVar15 * 0x1c);
              _DAT_140829554 = (float)(byte)(&DAT_14080d548)[uVar15 * 0x70];
              _DAT_14082955c = 0;
              _DAT_140829558 = (float)(byte)(&DAT_14080d549)[uVar15 * 0x70];
              _DAT_140829564 = (float)(int)(&DAT_14080d54c)[uVar15 * 0x1c];
              _DAT_140829568 = (float)(int)(&DAT_14080d550)[uVar15 * 0x1c];
              _DAT_14082956c = (&DAT_14080d554)[uVar15 * 0x1c];
              _DAT_140829570 = (&DAT_14080d558)[uVar15 * 0x1c];
              _DAT_140829574 = (&DAT_14080d55c)[uVar15 * 0x1c];
              _DAT_140829578 = (&DAT_14080d560)[uVar15 * 0x1c];
              _DAT_14082957c = (&DAT_14080d564)[uVar15 * 0x1c];
              _DAT_140829580 = (&DAT_14080d568)[uVar15 * 0x1c];
              _DAT_140829584 = (&DAT_14080d56c)[uVar15 * 0x1c];
              _DAT_140829588 = (&DAT_14080d570)[uVar15 * 0x1c];
              _DAT_14082958c = (&DAT_14080d574)[uVar15 * 0x1c];
              _DAT_140829590 = (&DAT_14080d578)[uVar15 * 0x1c];
            }
            else {
              local_148 = 0;
              uStack_144 = 0;
              uStack_140 = 0;
              uStack_13c = 0;
              _DAT_140829544 = 0;
              _DAT_14082954c = 0;
              _DAT_140829554 = 0.0;
            }
            uStack_fc = _DAT_140829590;
            uStack_100 = _DAT_14082958c;
            uStack_104 = _DAT_140829588;
            local_108 = _DAT_140829584;
            uStack_10c = _DAT_140829580;
            uStack_110 = _DAT_14082957c;
            uStack_114 = _DAT_140829578;
            local_118 = _DAT_140829574;
            uStack_11c = _DAT_140829570;
            uStack_120 = _DAT_14082956c;
            fStack_124 = _DAT_140829568;
            local_128 = _DAT_140829564;
            fStack_134 = _DAT_140829558;
            local_138 = _DAT_140829554;
            puVar9 = (undefined8 *)(lVar10 + 0x18 + lVar12);
            local_f8 = *puVar9;
            uStack_f0 = puVar9[1];
            uStack_130 = _DAT_14082955c;
            uStack_12c = DAT_14082955c_4;
            (*(code *)PTR_FUN_14075f6a8)(0x84c2,0x8c1a,DAT_14082acfc);
            (*(code *)PTR_FUN_14075f6a8)(0x84c3,0x8c1a,DAT_14082ae4c);
            (*(code *)PTR_FUN_14075f6a8)(0x84c4,0x8c1a,DAT_14082ada4);
            uVar13 = 0xffffffff;
          }
          else if (uVar5 != uVar13) {
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,uVar15);
            uVar13 = uVar5;
          }
          puVar9 = (undefined8 *)FUN_140195db0();
          *puVar9 = CONCAT44((float)-(int)sVar2,(float)(int)(short)iVar6);
          puVar9[1] = CONCAT44(-1.0 / (float)iVar4,1.0 / (float)iVar3);
          puVar9[2] = CONCAT44(fVar18,fVar16);
          puVar9[3] = CONCAT44(local_dc,iVar1);
          puVar9[4] = CONCAT44(fVar17,param_2);
          puVar9[5] = CONCAT44(fVar19,uVar7);
          *(undefined4 *)(puVar9 + 6) = local_148;
          *(undefined4 *)((longlong)puVar9 + 0x34) = uStack_144;
          *(undefined4 *)(puVar9 + 7) = uStack_140;
          *(undefined4 *)((longlong)puVar9 + 0x3c) = uStack_13c;
          *(float *)(puVar9 + 8) = local_138;
          *(float *)((longlong)puVar9 + 0x44) = fStack_134;
          *(undefined4 *)(puVar9 + 9) = uStack_130;
          *(undefined4 *)((longlong)puVar9 + 0x4c) = uStack_12c;
          *(float *)(puVar9 + 10) = local_128;
          *(float *)((longlong)puVar9 + 0x54) = fStack_124;
          *(undefined4 *)(puVar9 + 0xb) = uStack_120;
          *(undefined4 *)((longlong)puVar9 + 0x5c) = uStack_11c;
          *(undefined4 *)(puVar9 + 0xc) = local_118;
          *(undefined4 *)((longlong)puVar9 + 100) = uStack_114;
          *(undefined4 *)(puVar9 + 0xd) = uStack_110;
          *(undefined4 *)((longlong)puVar9 + 0x6c) = uStack_10c;
          *(undefined4 *)(puVar9 + 0xe) = local_108;
          *(undefined4 *)((longlong)puVar9 + 0x74) = uStack_104;
          *(undefined4 *)(puVar9 + 0xf) = uStack_100;
          *(undefined4 *)((longlong)puVar9 + 0x7c) = uStack_fc;
          puVar9[0x10] = local_f8;
          puVar9[0x11] = uStack_f0;
          glDrawArrays(*(undefined4 *)(*(longlong *)(param_1 + 0x1784) + 0x50),
                       *(undefined4 *)(lVar10 + lVar12));
        }
        lVar10 = *(longlong *)(param_1 + 0x1784);
        local_188 = local_188 + 1;
        lVar12 = lVar12 + 0x28;
      } while (local_188 < *(int *)(lVar10 + 4));
      if (piVar14 != (int *)0x0) {
        if ((piVar14[4] & 4U) != 0) {
          piVar14[4] = piVar14[4] & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((*(byte *)(piVar14 + 4) & 0x10) != 0) {
          lVar10 = FUN_1402d2860(piVar14);
          if (lVar10 != *(longlong *)(piVar14 + 0xe)) {
            *(longlong *)(piVar14 + 0xe) = lVar10;
            FUN_1402cc690(piVar14);
            piVar14[0x12] = piVar14[0x12] & 0xf8000008;
            piVar14[0x12] = piVar14[0x12] | 8;
            FUN_1402cd450(piVar14);
          }
          piVar14[4] = piVar14[4] & 0xffffffef;
        }
      }
    }
    FUN_14030fb00(L"seGUI::DrawBuffer");
  }
  return;
}



/* 140373980  FUN_140373980  size=172 */

/* [analysis] engine; 172 bytes, 35 instrs, 0 branches; callers: 7, callees: 0 */

void FUN_140373980(longlong param_1)

{
  longlong lVar1;
  
  *(undefined4 *)(*(longlong *)(param_1 + 0x5e10) + 0x20) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x5e10) + 0x1c);
  *(undefined4 *)(*(longlong *)(param_1 + 0x5e10) + 8) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x5e10) + 4);
  *(undefined4 *)(*(longlong *)(param_1 + 0x5e10) + 0x1c) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x5e10) + 4) = 0;
  *(undefined2 *)(param_1 + 0x5ce8) = *(undefined2 *)(param_1 + 0x5cf8);
  *(undefined2 *)(param_1 + 0x5cea) = *(undefined2 *)(param_1 + 0x5cfa);
  *(undefined2 *)(param_1 + 0x5cec) = *(undefined2 *)(param_1 + 0x5cfc);
  *(undefined2 *)(param_1 + 0x5cee) = *(undefined2 *)(param_1 + 0x5cfe);
  **(undefined4 **)(*(longlong *)(param_1 + 0x5e10) + 0x10) = 0;
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 0xc) =
       *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10) + 8) = 0;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x5e10) + 0x10);
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  return;
}



/* 140373a40  FUN_140373a40  size=346 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 346 bytes, 71 instrs, 3 branches; callers: 2, callees: 0 */

void FUN_140373a40(int *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = *param_2;
  dVar2 = param_2[2];
  dVar3 = param_2[1];
  dVar5 = dVar3 * _DAT_1419d51a8 + dVar1 * _DAT_1419d5188 + dVar2 * _DAT_1419d51c8 + _DAT_1419d51e8;
  dVar4 = dVar3 * _DAT_1419d51b8 + dVar1 * _DAT_1419d5198 + dVar2 * _DAT_1419d51d8 + _DAT_1419d51f8;
  if (dVar4 != 0.0) {
    dVar6 = (dVar3 * _DAT_1419d51b0 + dVar1 * _DAT_1419d5190 + dVar2 * _DAT_1419d51d0 +
            _DAT_1419d51f0) / dVar4;
    *param_3 = ((dVar3 * _DAT_1419d51a0 + dVar1 * _DAT_1419d5180 + dVar2 * _DAT_1419d51c0 +
                _DAT_1419d51e0) / dVar4 + 1.0) * 0.5 * (double)*param_1;
    *param_4 = (1.0 - dVar5 / dVar4) * 0.5 * (double)param_1[1];
    *param_5 = dVar6;
    if (DAT_14080817c != 1) {
      *param_5 = dVar6 * 0.5 - 0.5;
    }
  }
  return;
}



/* 140373ba0  FUN_140373ba0  size=298 */

/* [analysis] engine; 298 bytes, 73 instrs, 9 branches; callers: 13, callees: 0 */

void FUN_140373ba0(longlong param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  
  piVar5 = *(int **)(param_1 + 0x5e10);
  if (piVar5[1] < *piVar5) {
    piVar1 = (int *)(*(longlong *)(piVar5 + 4) + (longlong)piVar5[1] * 0x28);
    piVar1[1] = piVar5[7] - *piVar1;
    piVar5 = (int *)(*(longlong *)(param_1 + 0x5e10) + 4);
    *piVar5 = *piVar5 + 1;
    lVar10 = *(longlong *)(param_1 + 0x5e10);
    if (*(int *)(lVar10 + 0x1c) != 0) {
      iVar15 = 0;
      iVar11 = 0;
      if (0 < *(int *)(lVar10 + 4)) {
        lVar13 = 0;
        lVar14 = 0;
        lVar12 = 0;
        do {
          lVar10 = *(longlong *)(lVar10 + 0x10);
          iVar4 = *(int *)(lVar12 + 4 + lVar10);
          if (iVar4 != 0) {
            if (((lVar13 < 1) ||
                (*(int *)(lVar14 + -0x1c + lVar10) != *(int *)(lVar12 + 0xc + lVar10))) ||
               (*(int *)(lVar14 + -0x20 + lVar10) != *(int *)(lVar12 + 8 + lVar10))) {
              uVar6 = ((undefined8 *)(lVar12 + lVar10))[1];
              iVar15 = iVar15 + 1;
              lVar13 = lVar13 + 1;
              *(undefined8 *)(lVar14 + lVar10) = *(undefined8 *)(lVar12 + lVar10);
              ((undefined8 *)(lVar14 + lVar10))[1] = uVar6;
              puVar2 = (undefined4 *)(lVar12 + 0x10 + lVar10);
              uVar7 = puVar2[1];
              uVar8 = puVar2[2];
              uVar9 = puVar2[3];
              puVar3 = (undefined4 *)(lVar14 + 0x10 + lVar10);
              *puVar3 = *puVar2;
              puVar3[1] = uVar7;
              puVar3[2] = uVar8;
              puVar3[3] = uVar9;
              *(undefined8 *)(lVar14 + 0x20 + lVar10) = *(undefined8 *)(lVar12 + 0x20 + lVar10);
              lVar14 = lVar14 + 0x28;
            }
            else {
              piVar5 = (int *)(lVar14 + -0x24 + lVar10);
              *piVar5 = *piVar5 + iVar4;
            }
          }
          lVar10 = *(longlong *)(param_1 + 0x5e10);
          iVar11 = iVar11 + 1;
          lVar12 = lVar12 + 0x28;
        } while (iVar11 < *(int *)(lVar10 + 4));
      }
      *(int *)(lVar10 + 4) = iVar15;
      lVar10 = *(longlong *)(param_1 + 0x5e10);
      iVar11 = *(int *)(lVar10 + 0x1c);
      uVar6 = *(undefined8 *)(lVar10 + 0x28);
      (*DAT_140801fe0)(0x8892,*(undefined4 *)(lVar10 + 0x34));
      (*DAT_140802010)(0x8892,0,iVar11 * *(int *)(lVar10 + 0x4c),uVar6);
    }
  }
  return;
}



/* 140373cd0  FUN_140373cd0  size=825 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 825 bytes, 154 instrs, 5 branches; api: glViewport (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glDrawArrays (OPENGL32.DLL); text: "seGUI::DrawLabelsBuffer";
   callers: 11, callees: 7 */

void FUN_140373cd0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined4 uVar10;
  char cVar11;
  undefined1 (*pauVar12) [16];
  int *piVar13;
  undefined8 uVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auStack_178 [44];
  undefined4 local_14c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_178;
  cVar11 = FUN_1405d2f90(param_1 + 0x1796);
  if ((cVar11 != '\0') && (param_1[0x175f] != 0)) {
    piVar13 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar13 = DAT_140e64010;
    }
    fVar25 = 0.0;
    if (*piVar13 == 1) {
      fVar25 = (float)(int)*(short *)((longlong)param_1 + 0x12) / DAT_141a0b8f4 -
               (float)(int)*(short *)((longlong)param_1 + 0x12);
    }
    glViewport((int)(short)param_1[3],(int)*(short *)((longlong)param_1 + 0xe),
               (int)(short)param_1[4],(int)*(short *)((longlong)param_1 + 0x12));
    glBlendFunc(1,0x303);
    iVar3 = *param_1;
    fVar22 = DAT_14087a238 * DAT_14087a240;
    fVar23 = DAT_14087a23c * DAT_14087a244;
    iVar1 = param_1[5];
    sVar2 = *(short *)((longlong)param_1 + 0xe);
    uStack_12c = local_14c;
    auVar24._0_4_ = (float)(int)(short)param_1[3];
    iVar4 = param_1[1];
    uVar14 = FUN_1404c5620();
    uVar10 = DAT_140e67370;
    uStack_124 = 0x3f800000;
    uStack_11c = 0x3f800000;
    pauVar12 = (undefined1 (*) [16])FUN_140195db0(uVar14,0x90,0);
    auVar5._4_8_ = extraout_XMM0_Qb;
    auVar5._0_4_ = uStack_134;
    auVar17._0_8_ = auVar5._0_8_ << 0x20;
    auVar17._8_4_ = uStack_130;
    auVar17._12_4_ = uStack_12c;
    auVar6._4_8_ = auVar17._8_8_;
    auVar6._0_4_ = fVar22;
    auVar18._0_8_ = auVar6._0_8_ << 0x20;
    auVar18._8_4_ = uStack_130;
    auVar18._12_4_ = uStack_12c;
    auVar7._4_8_ = auVar18._8_8_;
    auVar7._0_4_ = fVar22;
    auVar15._0_8_ = auVar7._0_8_ << 0x20;
    auVar15._8_4_ = fVar23;
    auVar24._4_4_ = fVar25 - (float)(int)sVar2;
    auVar19._0_8_ = auVar15._4_8_;
    auVar19._8_4_ = iVar1;
    auVar19._12_4_ = uStack_12c;
    auVar24._8_4_ = 1.0 / (float)iVar3;
    auVar24._12_4_ = -1.0 / (float)iVar4;
    *pauVar12 = auVar24;
    pauVar12[1] = auVar19;
    auVar8._4_8_ = auVar19._8_8_;
    auVar8._0_4_ = uStack_124;
    auVar20._0_8_ = auVar8._0_8_ << 0x20;
    auVar20._8_4_ = uStack_120;
    auVar20._12_4_ = uStack_11c;
    auVar9._4_8_ = auVar20._8_8_;
    auVar9._0_4_ = (int)uVar14;
    auVar16._0_8_ = auVar9._0_8_ << 0x20;
    auVar16._8_4_ = uStack_124;
    auVar21._0_8_ = auVar16._4_8_;
    auVar21._8_4_ = uVar10;
    auVar21._12_4_ = uStack_11c;
    pauVar12[2] = auVar21;
    *(undefined8 *)pauVar12[3] = local_118;
    *(undefined8 *)(pauVar12[3] + 8) = uStack_110;
    *(undefined8 *)pauVar12[4] = local_108;
    *(undefined8 *)(pauVar12[4] + 8) = uStack_100;
    *(undefined8 *)pauVar12[5] = local_f8;
    *(undefined8 *)(pauVar12[5] + 8) = uStack_f0;
    *(undefined8 *)pauVar12[6] = local_e8;
    *(undefined8 *)(pauVar12[6] + 8) = uStack_e0;
    *(undefined8 *)pauVar12[7] = local_d8;
    *(undefined8 *)(pauVar12[7] + 8) = uStack_d0;
    *(undefined8 *)pauVar12[8] = local_c8;
    *(undefined8 *)(pauVar12[8] + 8) = uStack_c0;
    (*DAT_1408026a0)(param_1[0x1786]);
    (*DAT_1408011f8)(param_1[0x1764]);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_1[8]);
    (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,DAT_14087a18c);
    if (param_2 < 0) {
      param_3 = param_1[0x175f];
      param_2 = 0;
    }
    glDrawArrays(param_1[0x176c],param_2,param_3);
    FUN_1402d3300(param_1 + 0x1786);
    FUN_14030fb00(L"seGUI::DrawLabelsBuffer");
  }
  return;
}



/* 140374010  FUN_140374010  size=1337 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1337 bytes, 355 instrs, 36 branches; api: FUN_1400a31f0, FUN_14014aa00,
   FUN_1400a35a0; text: " skin"; callers: 1, callees: 8 */

undefined8 FUN_140374010(longlong param_1,undefined8 param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 ****ppppuVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_14001a730(&local_88,(longlong)param_3 * 0x78 + *(longlong *)(param_1 + 0x3778) + 0x40);
  ppppuVar3 = &local_88;
  if (0xf < uStack_70) {
    ppppuVar3 = local_88;
  }
  iVar10 = -1;
  if (local_78 < 5) {
    iVar4 = -1;
  }
  else {
    lVar1 = -1;
    if (local_78 - 5 != -1) {
      lVar1 = local_78 - 5;
    }
    lVar6 = lVar1 + 5 + (longlong)ppppuVar3;
    lVar1 = thunk_FUN_1400a31f0(ppppuVar3,lVar6);
    iVar4 = -1;
    if (lVar1 != lVar6) {
      iVar4 = (int)lVar1 - (int)ppppuVar3;
    }
  }
  uVar9 = uStack_70;
  ppppuVar3 = local_88;
  if (iVar4 != -1) {
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    uVar5 = (longlong)iVar4;
    if (local_78 < (ulonglong)(longlong)iVar4) {
      uVar5 = local_78;
    }
    ppppuVar7 = &local_88;
    if (0xf < uStack_70) {
      ppppuVar7 = local_88;
    }
    if (0x7fffffffffffffff < uVar5) goto LAB_14037452e;
    local_58 = uVar5;
    if (uVar5 < 0x10) {
      uStack_50 = 0xf;
      FUN_1405f3b80(&local_68,ppppuVar7);
      *(undefined1 *)((longlong)&local_68 + uVar5) = 0;
    }
    else {
      uVar9 = uVar5 | 0xf;
      if (uVar9 < 0x8000000000000000) {
        if (uVar9 < 0x16) {
          uVar9 = 0x16;
        }
      }
      else {
        uVar9 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
      local_68 = ppppuVar3;
      uStack_50 = uVar9;
      FUN_1405f3b80(ppppuVar3,ppppuVar7);
      *(undefined1 *)((longlong)ppppuVar3 + uVar5) = 0;
      ppppuVar3 = local_88;
      uVar9 = uStack_70;
    }
    if (0xf < uVar9) {
      ppppuVar7 = ppppuVar3;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar7 = (undefined8 ****)ppppuVar3[-1],
         0x1f < (ulonglong)((longlong)ppppuVar3 + (-8 - (longlong)ppppuVar7)))) goto LAB_140374534;
      thunk_FUN_14014aa00(ppppuVar7);
    }
    local_88 = local_68;
    uStack_80 = uStack_60;
    local_78 = local_58;
    uStack_70 = uStack_50;
  }
  ppppuVar3 = &local_88;
  if (0xf < uStack_70) {
    ppppuVar3 = local_88;
  }
  if (local_78 == 0) {
    iVar4 = -1;
  }
  else {
    lVar1 = -1;
    if (local_78 - 1 != -1) {
      lVar1 = local_78 - 1;
    }
    lVar6 = lVar1 + 1 + (longlong)ppppuVar3;
    lVar1 = thunk_FUN_1400a35a0(ppppuVar3,lVar6);
    iVar4 = -1;
    if (lVar1 != lVar6) {
      iVar4 = (int)lVar1 - (int)ppppuVar3;
    }
  }
  uVar9 = uStack_70;
  ppppuVar3 = local_88;
  if (iVar4 != -1) {
    uVar5 = (longlong)iVar4 + 1;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (local_78 < uVar5) goto LAB_140374528;
    uVar8 = local_78 - 1;
    if (local_78 - uVar5 < local_78 - 1) {
      uVar8 = local_78 - uVar5;
    }
    ppppuVar7 = &local_88;
    if (0xf < uStack_70) {
      ppppuVar7 = local_88;
    }
    if (0x7fffffffffffffff < uVar8) goto LAB_14037452e;
    if (uVar8 < 0x10) {
      uStack_50 = 0xf;
      local_58 = uVar8;
      FUN_1405f3b80(&local_68,(longlong)ppppuVar7 + uVar5);
      *(undefined1 *)((longlong)&local_68 + uVar8) = 0;
    }
    else {
      uVar9 = uVar8 | 0xf;
      if (uVar9 < 0x8000000000000000) {
        if (uVar9 < 0x16) {
          uVar9 = 0x16;
        }
      }
      else {
        uVar9 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
      local_68 = ppppuVar3;
      local_58 = uVar8;
      uStack_50 = uVar9;
      FUN_1405f3b80(ppppuVar3,(longlong)ppppuVar7 + uVar5);
      *(undefined1 *)((longlong)ppppuVar3 + uVar8) = 0;
      ppppuVar3 = local_88;
      uVar9 = uStack_70;
    }
    if (0xf < uVar9) {
      ppppuVar7 = ppppuVar3;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar7 = (undefined8 ****)ppppuVar3[-1],
         0x1f < (ulonglong)((longlong)ppppuVar3 + (-8 - (longlong)ppppuVar7)))) goto LAB_140374534;
      thunk_FUN_14014aa00(ppppuVar7);
    }
    local_88 = local_68;
    uStack_80 = uStack_60;
    local_78 = local_58;
    uStack_70 = uStack_50;
  }
  ppppuVar3 = &local_88;
  if (0xf < uStack_70) {
    ppppuVar3 = local_88;
  }
  if (local_78 != 0) {
    lVar1 = -1;
    if (local_78 - 1 != -1) {
      lVar1 = local_78 - 1;
    }
    lVar6 = lVar1 + 1 + (longlong)ppppuVar3;
    lVar1 = thunk_FUN_1400a35a0(ppppuVar3,lVar6);
    iVar10 = -1;
    if (lVar1 != lVar6) {
      iVar10 = (int)lVar1 - (int)ppppuVar3;
    }
  }
  uVar9 = uStack_70;
  ppppuVar3 = local_88;
  if (iVar10 != -1) {
    uVar5 = (longlong)iVar10 + 1;
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    if (local_78 < uVar5) {
LAB_140374528:
      uStack_60 = 0;
      local_68 = (undefined8 ****)0x0;
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    uVar8 = local_78 - 1;
    if (local_78 - uVar5 < local_78 - 1) {
      uVar8 = local_78 - uVar5;
    }
    ppppuVar7 = &local_88;
    if (0xf < uStack_70) {
      ppppuVar7 = local_88;
    }
    if (0x7fffffffffffffff < uVar8) {
LAB_14037452e:
      uStack_60 = 0;
      local_68 = (undefined8 ****)0x0;
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar8 < 0x10) {
      uStack_50 = 0xf;
      local_58 = uVar8;
      FUN_1405f3b80(&local_68,(longlong)ppppuVar7 + uVar5);
      *(undefined1 *)((longlong)&local_68 + uVar8) = 0;
    }
    else {
      uVar2 = uVar8 | 0xf;
      uVar9 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar9 = uVar2, uVar2 < 0x16)) {
        uVar9 = 0x16;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
      local_68 = ppppuVar3;
      local_58 = uVar8;
      uStack_50 = uVar9;
      FUN_1405f3b80(ppppuVar3,(longlong)ppppuVar7 + uVar5);
      *(undefined1 *)((longlong)ppppuVar3 + uVar8) = 0;
      ppppuVar3 = local_88;
      uVar9 = uStack_70;
    }
    if (0xf < uVar9) {
      ppppuVar7 = ppppuVar3;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar7 = (undefined8 ****)ppppuVar3[-1],
         0x1f < (ulonglong)((longlong)ppppuVar3 + (-8 - (longlong)ppppuVar7)))) {
LAB_140374534:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar7);
    }
    local_88 = local_68;
    uStack_80 = uStack_60;
    local_78 = local_58;
    uStack_70 = uStack_50;
  }
  FUN_1402549e0(param_2,&local_88);
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 140374560  FUN_140374560  size=4896 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 4896 bytes, 1082 instrs, 75 branches; api: FUN_14014aa00, DestroyCursor
   (USER32.DLL); text: " skin.cfg" "Flat Blue"; callers: 3, callees: 21 */

void FUN_140374560(longlong param_1,char param_2)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  char cVar26;
  int iVar27;
  undefined8 *****pppppuVar28;
  ulonglong *puVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined8 uVar32;
  longlong *plVar33;
  float *pfVar34;
  undefined8 *****_Buf1;
  longlong lVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  longlong lVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  undefined1 auStackY_108 [32];
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  undefined8 *local_a0;
  undefined8 *****local_98;
  undefined8 *****local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  undefined8 *****local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined8 *****local_50 [2];
  size_t local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_108;
  FUN_14001a730(local_50,param_1 + 0x3710);
  puVar31 = (undefined8 *)(param_1 + 0x3750);
  local_a8 = DAT_140d94c48;
  local_a0 = *(undefined8 **)(param_1 + 0x3760);
  if ((undefined8 *)(0x7fffffffffffffff - DAT_140d94c48) < local_a0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  local_98 = (undefined8 *****)&DAT_140d94c38;
  if (0xf < DAT_140d94c50) {
    local_98 = (undefined8 *****)DAT_140d94c38;
  }
  local_c0 = puVar31;
  if (0xf < *(ulonglong *)(param_1 + 0x3768)) {
    local_c0 = (undefined8 *)*puVar31;
  }
  local_90 = (undefined8 *****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  uVar1 = (longlong)local_a0 + DAT_140d94c48;
  uVar36 = 0xf;
  uVar37 = 0xf;
  pppppuVar28 = &local_90;
  if (0xf < uVar1) {
    uVar37 = uVar1 | 0xf;
    if (uVar37 < 0x8000000000000000) {
      if (uVar37 < 0x16) {
        uVar37 = 0x16;
      }
    }
    else {
      uVar37 = 0x7fffffffffffffff;
    }
    pppppuVar28 = (undefined8 *****)FUN_14001ae20(uVar37 + 1);
    local_90 = pppppuVar28;
  }
  local_80 = uVar1;
  uStack_78 = uVar37;
  FUN_1405f3b80(pppppuVar28,local_98,local_a8);
  FUN_1405f3b80(local_a8 + (longlong)pppppuVar28,local_c0,local_a0);
  *(undefined1 *)((longlong)pppppuVar28 + uVar1) = 0;
  puVar29 = (ulonglong *)FUN_14001a5f0(&local_90," skin.cfg");
  local_70 = (undefined8 *****)*puVar29;
  uStack_68 = puVar29[1];
  local_60 = puVar29[2];
  uStack_58 = puVar29[3];
  puVar29[2] = 0;
  puVar29[3] = 0xf;
  *(undefined1 *)puVar29 = 0;
  cVar26 = FUN_14036a560(param_1,&local_70);
  if (0xf < uStack_58) {
    pppppuVar28 = local_70;
    if ((0xfff < uStack_58 + 1) &&
       (pppppuVar28 = (undefined8 *****)local_70[-1],
       0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)pppppuVar28)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppuVar28);
  }
  local_60 = 0;
  uStack_58 = 0xf;
  local_70 = (undefined8 *****)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a8 = local_38;
  local_98 = local_50[0];
  if (cVar26 == '\0') {
    uVar1 = *(ulonglong *)(param_1 + 0x3768);
    if (uVar1 < 9) {
      uVar37 = 0x7fffffffffffffff;
      if (uVar1 <= 0x7fffffffffffffff - (uVar1 >> 1)) {
        uVar1 = (uVar1 >> 1) + uVar1;
        uVar37 = 0xf;
        if (0xf < uVar1) {
          uVar37 = uVar1;
        }
      }
      puVar30 = (undefined8 *)FUN_14001ae20(uVar37 + 1);
      *(undefined8 *)(param_1 + 0x3760) = 9;
      *(ulonglong *)(param_1 + 0x3768) = uVar37;
      *puVar30 = 0x756c422074616c46;
      *(undefined1 *)(puVar30 + 1) = 0x65;
      *(undefined1 *)((longlong)puVar30 + 9) = 0;
      *puVar31 = puVar30;
    }
    else {
      if (0xf < uVar1) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined8 *)(param_1 + 0x3760) = 9;
      FUN_1405f3b80(puVar31,"Flat Blue",9);
      *(undefined1 *)((longlong)puVar31 + 9) = 0;
    }
    lVar35 = DAT_140d94c48;
    plVar33 = (longlong *)(param_1 + 0x3750);
    local_b8 = *(undefined8 **)(param_1 + 0x3760);
    if ((undefined8 *)(0x7fffffffffffffffU - DAT_140d94c48) < local_b8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    local_a0 = &DAT_140d94c38;
    if (0xf < DAT_140d94c50) {
      local_a0 = DAT_140d94c38;
    }
    if (0xf < *(ulonglong *)(param_1 + 0x3768)) {
      plVar33 = (longlong *)*plVar33;
    }
    local_70 = (undefined8 *****)0x0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    uVar1 = DAT_140d94c48 + (longlong)local_b8;
    uVar37 = 0xf;
    pppppuVar28 = &local_70;
    if (0xf < uVar1) {
      uVar37 = uVar1 | 0xf;
      if (uVar37 < 0x8000000000000000) {
        if (uVar37 < 0x16) {
          uVar37 = 0x16;
        }
      }
      else {
        uVar37 = 0x7fffffffffffffff;
      }
      pppppuVar28 = (undefined8 *****)FUN_14001ae20(uVar37 + 1);
      local_70 = pppppuVar28;
    }
    local_60 = uVar1;
    uStack_58 = uVar37;
    FUN_1405f3b80(pppppuVar28,local_a0,lVar35);
    FUN_1405f3b80(lVar35 + (longlong)pppppuVar28,plVar33,local_b8);
    *(undefined1 *)((longlong)pppppuVar28 + uVar1) = 0;
    puVar29 = (ulonglong *)FUN_14001a5f0(&local_70," skin.cfg");
    local_90 = (undefined8 *****)*puVar29;
    uStack_88 = puVar29[1];
    local_80 = puVar29[2];
    uStack_78 = puVar29[3];
    puVar29[2] = 0;
    puVar29[3] = 0xf;
    *(undefined1 *)puVar29 = 0;
    cVar26 = FUN_14036a560(param_1,&local_90);
    if (0xf < uStack_78) {
      pppppuVar28 = local_90;
      if ((0xfff < uStack_78 + 1) &&
         (pppppuVar28 = (undefined8 *****)local_90[-1],
         0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)pppppuVar28)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pppppuVar28);
    }
    local_80 = 0;
    uStack_78 = 0xf;
    local_90 = (undefined8 *****)((ulonglong)local_90 & 0xffffffffffffff00);
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (cVar26 == '\0') goto LAB_14037574e;
  }
  pppppuVar28 = local_98;
  uVar1 = local_a8;
  FUN_14036bdc0(param_1);
  if (local_40 != 0) {
    puVar31 = (undefined8 *)(param_1 + 0x3710);
    if (0xf < *(ulonglong *)(param_1 + 0x3728)) {
      puVar31 = (undefined8 *)*puVar31;
    }
    _Buf1 = local_50;
    if (0xf < uVar1) {
      _Buf1 = pppppuVar28;
    }
    if ((local_40 != *(size_t *)(param_1 + 0x3720)) ||
       (iVar27 = memcmp(_Buf1,puVar31,local_40), iVar27 != 0)) {
      puVar31 = (undefined8 *)(param_1 + 0x188);
      *(undefined8 *)(param_1 + 0x198) = 0;
      if (0xf < *(ulonglong *)(param_1 + 0x1a0)) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined1 *)puVar31 = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined8 *)(param_1 + 0x1850) = 0;
      puVar31 = (undefined8 *)(param_1 + 0x1840);
      if (0xf < *(ulonglong *)(param_1 + 0x1858)) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined1 *)puVar31 = 0;
      *(undefined4 *)(param_1 + 0x1860) = 0;
      *(undefined8 *)(param_1 + 0x1930) = 0;
      puVar31 = (undefined8 *)(param_1 + 0x1920);
      if (0xf < *(ulonglong *)(param_1 + 0x1938)) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined1 *)puVar31 = 0;
      *(undefined4 *)(param_1 + 0x1940) = 0;
      *(undefined8 *)(param_1 + 0x1a10) = 0;
      puVar31 = (undefined8 *)(param_1 + 0x1a00);
      if (0xf < *(ulonglong *)(param_1 + 0x1a18)) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined1 *)puVar31 = 0;
      *(undefined4 *)(param_1 + 0x1a20) = 0;
      *(undefined8 *)(param_1 + 0x1af0) = 0;
      puVar31 = (undefined8 *)(param_1 + 0x1ae0);
      if (0xf < *(ulonglong *)(param_1 + 0x1af8)) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined1 *)puVar31 = 0;
      *(undefined4 *)(param_1 + 0x1b00) = 0;
      *(undefined8 *)(param_1 + 0x1bd0) = 0;
      puVar31 = (undefined8 *)(param_1 + 0x1bc0);
      if (0xf < *(ulonglong *)(param_1 + 0x1bd8)) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined1 *)puVar31 = 0;
      *(undefined4 *)(param_1 + 0x1be0) = 0;
      *(undefined8 *)(param_1 + 0x1cb0) = 0;
      puVar31 = (undefined8 *)(param_1 + 0x1ca0);
      if (0xf < *(ulonglong *)(param_1 + 0x1cb8)) {
        puVar31 = (undefined8 *)*puVar31;
      }
      *(undefined1 *)puVar31 = 0;
      *(undefined4 *)(param_1 + 0x1cc0) = 0;
      *(byte *)(param_1 + 0x1fe8) = *(byte *)(param_1 + 0x1fe8) & 0xfc;
    }
  }
  lVar35 = DAT_140d94c48;
  plVar33 = (longlong *)(param_1 + 0x3710);
  local_a0 = *(undefined8 **)(param_1 + 0x3720);
  if ((undefined8 *)(0x7fffffffffffffff - DAT_140d94c48) < local_a0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  local_b8 = &DAT_140d94c38;
  if (0xf < DAT_140d94c50) {
    local_b8 = DAT_140d94c38;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x3728)) {
    plVar33 = (longlong *)*plVar33;
  }
  local_90 = (undefined8 *****)0x0;
  uStack_88 = 0;
  uVar1 = DAT_140d94c48 + (longlong)local_a0;
  uVar37 = 0xf;
  pppppuVar28 = &local_90;
  if (0xf < uVar1) {
    uVar37 = uVar1 | 0xf;
    if (uVar37 < 0x8000000000000000) {
      if (uVar37 < 0x16) {
        uVar37 = 0x16;
      }
    }
    else {
      uVar37 = 0x7fffffffffffffff;
    }
    pppppuVar28 = (undefined8 *****)FUN_14001ae20(uVar37 + 1);
    local_90 = pppppuVar28;
  }
  local_80 = uVar1;
  uStack_78 = uVar37;
  FUN_1405f3b80(pppppuVar28,local_b8,lVar35);
  FUN_1405f3b80(lVar35 + (longlong)pppppuVar28,plVar33);
  *(undefined1 *)((longlong)pppppuVar28 + uVar1) = 0;
  FUN_14001b050(param_1 + 0x188,&local_90);
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar32 = FUN_140297250(&local_70,param_1 + 0x3710);
  plVar33 = (longlong *)FUN_140019750(uVar32,0);
  local_90 = (undefined8 *****)*plVar33;
  uStack_88 = plVar33[1];
  local_80 = plVar33[2];
  uStack_78 = plVar33[3];
  plVar33[2] = 0;
  plVar33[3] = 0xf;
  *(undefined1 *)plVar33 = 0;
  FUN_1402feb80(param_1 + 0x1b0,&local_90);
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_58) {
    if ((0xfff < uStack_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  uStack_58 = 0xf;
  local_70 = (undefined8 *****)((ulonglong)local_70 & 0xffffffffffffff00);
  *(undefined4 *)(param_1 + 0x1a8) = 8;
  if ((param_2 != '\0') || (*(int *)PTR_DAT_14075eba8 == 0)) {
    lVar35 = param_1 + 0x1830;
    lVar38 = 6;
    do {
      FUN_1402e8cc0(lVar35);
      lVar35 = lVar35 + 0xe0;
      lVar38 = lVar38 + -1;
    } while (lVar38 != 0);
    FUN_1402e8cc0(param_1 + 0x178);
  }
  *(longlong *)(param_1 + 0x170) = param_1 + 0x178;
  lVar35 = DAT_140d94c48;
  plVar33 = (longlong *)(param_1 + 0x3730);
  local_b8 = *(undefined8 **)(param_1 + 0x3740);
  if ((undefined8 *)(0x7fffffffffffffffU - DAT_140d94c48) < local_b8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar31 = &DAT_140d94c38;
  if (0xf < DAT_140d94c50) {
    puVar31 = DAT_140d94c38;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x3748)) {
    plVar33 = (longlong *)*plVar33;
  }
  local_90 = (undefined8 *****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  uVar1 = (longlong)local_b8 + DAT_140d94c48;
  pppppuVar28 = &local_90;
  if (0xf < uVar1) {
    uVar36 = uVar1 | 0xf;
    if (uVar36 < 0x8000000000000000) {
      if (uVar36 < 0x16) {
        uVar36 = 0x16;
      }
    }
    else {
      uVar36 = 0x7fffffffffffffff;
    }
    pppppuVar28 = (undefined8 *****)FUN_14001ae20(uVar36 + 1);
    local_90 = pppppuVar28;
  }
  local_80 = uVar1;
  uStack_78 = uVar36;
  FUN_1405f3b80(pppppuVar28,puVar31,lVar35);
  FUN_1405f3b80((longlong)pppppuVar28 + lVar35,plVar33);
  *(undefined1 *)((longlong)pppppuVar28 + uVar1) = 0;
  FUN_1402e5f10(param_1 + 0x1c,&local_90);
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b8 = *(undefined8 **)(param_1 + 0x2878);
  local_b0 = *(undefined4 *)(param_1 + 0x2880);
  FUN_1402e2420(param_1 + 0x1c,&local_b8,0,0);
  local_b8 = *(undefined8 **)(param_1 + 0x2878);
  local_b0 = *(undefined4 *)(param_1 + 0x2880);
  FUN_1402e2420(param_1 + 0x1c,&local_b8,0x200);
  FUN_1402e7500(param_1 + 0xc4,param_1 + 0x1c,(int)*(float *)(param_1 + 0x3998),
                (int)*(float *)(param_1 + 0x39a0));
  FUN_1402e7500(&DAT_1419f8480,param_1 + 0x1c,(int)*(float *)(param_1 + 0x3818),
                (int)*(float *)(param_1 + 0x3820));
  FUN_1402e7500(&DAT_1419f85e0,param_1 + 0x1c,(int)*(float *)(param_1 + 0x3848),
                (int)*(float *)(param_1 + 0x3850));
  FUN_1402e7500(&DAT_1419f83d0,param_1 + 0x1c,(int)*(float *)(param_1 + 0x3878),
                (int)*(float *)(param_1 + 0x3880));
  FUN_1402e7500(&DAT_1419f8530,param_1 + 0x1c);
  puVar31 = (undefined8 *)(param_1 + 0x5c48);
  lVar38 = 0x11;
  lVar35 = 0x11;
  do {
    if ((HCURSOR)*puVar31 != (HCURSOR)0x0) {
      DestroyCursor((HCURSOR)*puVar31);
    }
    *puVar31 = 0;
    puVar31 = puVar31 + 1;
    lVar35 = lVar35 + -1;
  } while (lVar35 != 0);
  *(undefined8 *)(param_1 + 0x5c48) = 0;
  iVar27 = 1;
  puVar31 = (undefined8 *)(param_1 + 0x5c50);
  do {
    uVar32 = FUN_1403698b0(param_1,iVar27);
    *puVar31 = uVar32;
    iVar27 = iVar27 + 1;
    puVar31 = puVar31 + 1;
  } while (iVar27 < 0x11);
  FUN_1402e6ef0(param_1 + 0x1c,0x22);
  *(float *)(param_1 + 0x2758) = (float)(1.0 / (double)*(uint *)(param_1 + 0x28));
  *(float *)(param_1 + 0x275c) = (float)(1.0 / (double)*(uint *)(param_1 + 0x2c));
  fVar41 = (float)*(uint *)(param_1 + 0x28);
  fVar40 = (float)*(uint *)(param_1 + 0x2c);
  pfVar34 = (float *)(param_1 + 0x37bc);
  lVar35 = 0x13;
  do {
    pfVar34[-1] = pfVar34[-1] / fVar41;
    *pfVar34 = *pfVar34 / fVar41;
    pfVar34[1] = pfVar34[1] / fVar40;
    pfVar34[2] = pfVar34[2] / fVar40;
    pfVar34[0xb] = pfVar34[0xb] / fVar41;
    pfVar34[0xc] = pfVar34[0xc] / fVar41;
    pfVar34[0xd] = pfVar34[0xd] / fVar40;
    pfVar34[0xe] = pfVar34[0xe] / fVar40;
    pfVar34 = pfVar34 + 0x18;
    lVar35 = lVar35 + -1;
  } while (lVar35 != 0);
  pfVar34 = (float *)(param_1 + 0x3f0c);
  do {
    pfVar34[-0xd] = pfVar34[-0xd] / fVar41;
    pfVar34[-0xc] = pfVar34[-0xc] / fVar41;
    pfVar34[-0xb] = pfVar34[-0xb] / fVar40;
    pfVar34[-10] = pfVar34[-10] / fVar40;
    pfVar34[-1] = pfVar34[-1] / fVar41;
    *pfVar34 = *pfVar34 / fVar41;
    pfVar34[1] = pfVar34[1] / fVar40;
    pfVar34[2] = pfVar34[2] / fVar40;
    pfVar34[0xb] = pfVar34[0xb] / fVar41;
    pfVar34[0xc] = pfVar34[0xc] / fVar41;
    pfVar34[0xd] = pfVar34[0xd] / fVar40;
    pfVar34[0xe] = pfVar34[0xe] / fVar40;
    pfVar34[0x17] = pfVar34[0x17] / fVar41;
    pfVar34[0x18] = pfVar34[0x18] / fVar41;
    pfVar34[0x19] = pfVar34[0x19] / fVar40;
    pfVar34[0x1a] = pfVar34[0x1a] / fVar40;
    pfVar34 = pfVar34 + 0x30;
    lVar38 = lVar38 + -1;
  } while (lVar38 != 0);
  lVar35 = param_1 + 0x4bdc;
  lVar38 = 0xd;
  do {
    auVar13._4_4_ = fVar41;
    auVar13._0_4_ = fVar41;
    auVar13._8_4_ = fVar41;
    auVar13._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + -0x44),auVar13);
    *(undefined1 (*) [16])(lVar35 + -0x44) = auVar39;
    auVar39._4_4_ = fVar40;
    auVar39._0_4_ = fVar40;
    auVar39._8_4_ = fVar40;
    auVar39._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + -0x34),auVar39);
    *(undefined1 (*) [16])(lVar35 + -0x34) = auVar39;
    auVar14._4_4_ = fVar41;
    auVar14._0_4_ = fVar41;
    auVar14._8_4_ = fVar41;
    auVar14._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + -4),auVar14);
    *(undefined1 (*) [16])(lVar35 + -4) = auVar39;
    auVar2._4_4_ = fVar40;
    auVar2._0_4_ = fVar40;
    auVar2._8_4_ = fVar40;
    auVar2._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0xc),auVar2);
    *(undefined1 (*) [16])(lVar35 + 0xc) = auVar39;
    auVar15._4_4_ = fVar41;
    auVar15._0_4_ = fVar41;
    auVar15._8_4_ = fVar41;
    auVar15._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0x3c),auVar15);
    *(undefined1 (*) [16])(lVar35 + 0x3c) = auVar39;
    auVar3._4_4_ = fVar40;
    auVar3._0_4_ = fVar40;
    auVar3._8_4_ = fVar40;
    auVar3._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0x4c),auVar3);
    *(undefined1 (*) [16])(lVar35 + 0x4c) = auVar39;
    auVar16._4_4_ = fVar41;
    auVar16._0_4_ = fVar41;
    auVar16._8_4_ = fVar41;
    auVar16._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0x7c),auVar16);
    *(undefined1 (*) [16])(lVar35 + 0x7c) = auVar39;
    auVar4._4_4_ = fVar40;
    auVar4._0_4_ = fVar40;
    auVar4._8_4_ = fVar40;
    auVar4._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0x8c),auVar4);
    *(undefined1 (*) [16])(lVar35 + 0x8c) = auVar39;
    lVar35 = lVar35 + 0x100;
    lVar38 = lVar38 + -1;
  } while (lVar38 != 0);
  auVar17._4_4_ = fVar41;
  auVar17._0_4_ = fVar41;
  auVar17._8_4_ = fVar41;
  auVar17._12_4_ = fVar41;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x5898),auVar17);
  *(undefined1 (*) [16])(param_1 + 0x5898) = auVar39;
  auVar5._4_4_ = fVar40;
  auVar5._0_4_ = fVar40;
  auVar5._8_4_ = fVar40;
  auVar5._12_4_ = fVar40;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x58a8),auVar5);
  *(undefined1 (*) [16])(param_1 + 0x58a8) = auVar39;
  *(float *)(param_1 + 0x58b8) = *(float *)(param_1 + 0x58b8) / fVar40;
  *(float *)(param_1 + 0x58bc) = *(float *)(param_1 + 0x58bc) / fVar40;
  auVar18._4_4_ = fVar41;
  auVar18._0_4_ = fVar41;
  auVar18._8_4_ = fVar41;
  auVar18._12_4_ = fVar41;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x58e0),auVar18);
  *(undefined1 (*) [16])(param_1 + 0x58e0) = auVar39;
  auVar6._4_4_ = fVar40;
  auVar6._0_4_ = fVar40;
  auVar6._8_4_ = fVar40;
  auVar6._12_4_ = fVar40;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x58f0),auVar6);
  *(undefined1 (*) [16])(param_1 + 0x58f0) = auVar39;
  *(float *)(param_1 + 0x5900) = *(float *)(param_1 + 0x5900) / fVar40;
  *(float *)(param_1 + 0x5904) = *(float *)(param_1 + 0x5904) / fVar40;
  auVar19._4_4_ = fVar41;
  auVar19._0_4_ = fVar41;
  auVar19._8_4_ = fVar41;
  auVar19._12_4_ = fVar41;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x5928),auVar19);
  *(undefined1 (*) [16])(param_1 + 0x5928) = auVar39;
  auVar7._4_4_ = fVar40;
  auVar7._0_4_ = fVar40;
  auVar7._8_4_ = fVar40;
  auVar7._12_4_ = fVar40;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x5938),auVar7);
  *(undefined1 (*) [16])(param_1 + 0x5938) = auVar39;
  *(float *)(param_1 + 0x5948) = *(float *)(param_1 + 0x5948) / fVar40;
  *(float *)(param_1 + 0x594c) = *(float *)(param_1 + 0x594c) / fVar40;
  auVar20._4_4_ = fVar41;
  auVar20._0_4_ = fVar41;
  auVar20._8_4_ = fVar41;
  auVar20._12_4_ = fVar41;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x5970),auVar20);
  *(undefined1 (*) [16])(param_1 + 0x5970) = auVar39;
  auVar8._4_4_ = fVar40;
  auVar8._0_4_ = fVar40;
  auVar8._8_4_ = fVar40;
  auVar8._12_4_ = fVar40;
  auVar39 = divps(*(undefined1 (*) [16])(param_1 + 0x5980),auVar8);
  *(undefined1 (*) [16])(param_1 + 0x5980) = auVar39;
  *(float *)(param_1 + 0x5990) = *(float *)(param_1 + 0x5990) / fVar40;
  *(float *)(param_1 + 0x5994) = *(float *)(param_1 + 0x5994) / fVar40;
  lVar35 = param_1 + 0x5a0c;
  lVar38 = 2;
  do {
    auVar21._4_4_ = fVar41;
    auVar21._0_4_ = fVar41;
    auVar21._8_4_ = fVar41;
    auVar21._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + -0x54),auVar21);
    *(undefined1 (*) [16])(lVar35 + -0x54) = auVar39;
    *(float *)(lVar35 + -0x44) = *(float *)(lVar35 + -0x44) / fVar41;
    *(float *)(lVar35 + -0x40) = *(float *)(lVar35 + -0x40) / fVar41;
    auVar9._4_4_ = fVar40;
    auVar9._0_4_ = fVar40;
    auVar9._8_4_ = fVar40;
    auVar9._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + -0x3c),auVar9);
    *(undefined1 (*) [16])(lVar35 + -0x3c) = auVar39;
    *(float *)(lVar35 + -0x2c) = *(float *)(lVar35 + -0x2c) / fVar40;
    *(float *)(lVar35 + -0x28) = *(float *)(lVar35 + -0x28) / fVar40;
    auVar22._4_4_ = fVar41;
    auVar22._0_4_ = fVar41;
    auVar22._8_4_ = fVar41;
    auVar22._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + -4),auVar22);
    *(undefined1 (*) [16])(lVar35 + -4) = auVar39;
    *(float *)(lVar35 + 0xc) = *(float *)(lVar35 + 0xc) / fVar41;
    *(float *)(lVar35 + 0x10) = *(float *)(lVar35 + 0x10) / fVar41;
    auVar10._4_4_ = fVar40;
    auVar10._0_4_ = fVar40;
    auVar10._8_4_ = fVar40;
    auVar10._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0x14),auVar10);
    *(undefined1 (*) [16])(lVar35 + 0x14) = auVar39;
    *(float *)(lVar35 + 0x24) = *(float *)(lVar35 + 0x24) / fVar40;
    *(float *)(lVar35 + 0x28) = *(float *)(lVar35 + 0x28) / fVar40;
    auVar23._4_4_ = fVar41;
    auVar23._0_4_ = fVar41;
    auVar23._8_4_ = fVar41;
    auVar23._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0x4c),auVar23);
    *(undefined1 (*) [16])(lVar35 + 0x4c) = auVar39;
    *(float *)(lVar35 + 0x5c) = *(float *)(lVar35 + 0x5c) / fVar41;
    *(float *)(lVar35 + 0x60) = *(float *)(lVar35 + 0x60) / fVar41;
    auVar11._4_4_ = fVar40;
    auVar11._0_4_ = fVar40;
    auVar11._8_4_ = fVar40;
    auVar11._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 100),auVar11);
    *(undefined1 (*) [16])(lVar35 + 100) = auVar39;
    *(float *)(lVar35 + 0x74) = *(float *)(lVar35 + 0x74) / fVar40;
    *(float *)(lVar35 + 0x78) = *(float *)(lVar35 + 0x78) / fVar40;
    auVar24._4_4_ = fVar41;
    auVar24._0_4_ = fVar41;
    auVar24._8_4_ = fVar41;
    auVar24._12_4_ = fVar41;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0x9c),auVar24);
    *(undefined1 (*) [16])(lVar35 + 0x9c) = auVar39;
    *(float *)(lVar35 + 0xac) = *(float *)(lVar35 + 0xac) / fVar41;
    *(float *)(lVar35 + 0xb0) = *(float *)(lVar35 + 0xb0) / fVar41;
    auVar12._4_4_ = fVar40;
    auVar12._0_4_ = fVar40;
    auVar12._8_4_ = fVar40;
    auVar12._12_4_ = fVar40;
    auVar39 = divps(*(undefined1 (*) [16])(lVar35 + 0xb4),auVar12);
    *(undefined1 (*) [16])(lVar35 + 0xb4) = auVar39;
    *(float *)(lVar35 + 0xc4) = *(float *)(lVar35 + 0xc4) / fVar40;
    *(float *)(lVar35 + 200) = *(float *)(lVar35 + 200) / fVar40;
    lVar35 = lVar35 + 0x140;
    lVar38 = lVar38 + -1;
  } while (lVar38 != 0);
  fVar40 = (float)*(uint *)(param_1 + 0x28) * 0.015625;
  if (fVar40 <= 1.0) {
    fVar40 = 1.0;
  }
  *(int *)(param_1 + 0x2c1c) = (int)fVar40;
  *(float *)(param_1 + 0x2c24) = *(float *)(param_1 + 0x2758) * 64.0;
  *(float *)(param_1 + 0x2c28) = *(float *)(param_1 + 0x275c) * 64.0;
  fVar40 = (float)*(uint *)(param_1 + 0x28) * 0.03125;
  if (fVar40 <= 1.0) {
    fVar40 = 1.0;
  }
  *(int *)(param_1 + 0x2c20) = (int)fVar40;
  *(float *)(param_1 + 0x2c2c) = *(float *)(param_1 + 0x2758) * 32.0;
  *(float *)(param_1 + 0x2c30) = *(float *)(param_1 + 0x275c) * 32.0;
  *(undefined4 *)(param_1 + 0x2268) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x226c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2270) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x2274) = 0x3f800000;
  uVar32 = *(undefined8 *)(param_1 + 0x2268);
  uVar25 = *(undefined8 *)(param_1 + 0x2270);
  *(undefined8 *)(param_1 + 0x2278) = uVar32;
  *(undefined8 *)(param_1 + 0x2280) = uVar25;
  *(undefined8 *)(param_1 + 0x2288) = uVar32;
  *(undefined8 *)(param_1 + 0x2290) = uVar25;
  *(undefined8 *)(param_1 + 0x2298) = uVar32;
  *(undefined8 *)(param_1 + 0x22a0) = uVar25;
  *(undefined4 *)(param_1 + 0x22a8) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x22ac) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x22b0) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x22b4) = 0x3f800000;
  uVar32 = *(undefined8 *)(param_1 + 0x22a8);
  uVar25 = *(undefined8 *)(param_1 + 0x22b0);
  *(undefined8 *)(param_1 + 0x22b8) = uVar32;
  *(undefined8 *)(param_1 + 0x22c0) = uVar25;
  *(undefined8 *)(param_1 + 0x22c8) = uVar32;
  *(undefined8 *)(param_1 + 0x22d0) = uVar25;
  *(undefined8 *)(param_1 + 0x22d8) = uVar32;
  *(undefined8 *)(param_1 + 0x22e0) = uVar25;
  FUN_1402e58f0(param_1 + 0xa4);
  *(undefined8 *)(param_1 + 0x34) = 0;
  (**(code **)(*(longlong *)(param_1 + 0x1ff0) + 0xc0))();
LAB_14037574e:
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403758a0  FUN_1403758a0  size=334 */

/* [analysis] engine; 334 bytes, 82 instrs, 9 branches; callers: 9, callees: 0 */

void FUN_1403758a0(int *param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  if ((char)param_1[0xb03] == '\0') {
    return;
  }
  piVar4 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar4 = DAT_140e64010;
  }
  if (*piVar4 == 1) {
LAB_14037595a:
    *param_1 = DAT_140e672f0;
    iVar2 = DAT_140e672f0;
    param_1[1] = DAT_140e672f4;
    iVar3 = DAT_140e672f4;
  }
  else {
    piVar4 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar4 = DAT_140e63ee0;
    }
    if (*piVar4 == 2) {
      pcVar5 = &DAT_140e66ae0;
      if (DAT_140e66ad8 != (char *)0x0) {
        pcVar5 = DAT_140e66ad8;
      }
      if (*pcVar5 != '\0') goto LAB_14037595a;
    }
    piVar4 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar4 = DAT_140e64010;
    }
    if (*piVar4 == 2) {
      iVar2 = DAT_1407fba58 / 2;
      *param_1 = iVar2;
      param_1[1] = DAT_1407fba5c;
      iVar3 = DAT_1407fba5c;
    }
    else {
      *param_1 = DAT_1407fba58;
      iVar2 = DAT_1407fba58;
      param_1[1] = DAT_1407fba5c;
      iVar3 = DAT_1407fba5c;
    }
  }
  param_1[1] = (int)((float)iVar3 * (float)param_1[6]);
  *param_1 = (int)((float)iVar2 * (float)param_1[6]);
  (**(code **)(*(longlong *)(param_1 + 0x7fc) + 0x50))();
  DAT_1407f4060 = 0;
  for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}



/* 140375a80  FUN_140375a80  size=77 */

/* [analysis] engine; 77 bytes, 22 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140375a80(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = FUN_1402e8cc0(param_2);
    if (lVar1 != 0) {
      *(longlong *)(param_1 + 0x170) = param_2;
      return;
    }
  }
  *(longlong *)(param_1 + 0x170) = param_1 + 0x178;
  return;
}



/* 140375ae0  FUN_140375ae0  size=192 */

/* [analysis] engine; 192 bytes, 56 instrs, 14 branches; callers: 26, callees: 0 */

void FUN_140375ae0(longlong param_1,float *param_2)

{
  undefined1 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(param_1 + 0x2c18);
  fVar3 = fVar2 * *param_2;
  if (fVar3 < 1.0) {
    if (0.0 <= fVar3) {
      uVar1 = (undefined1)(int)(fVar3 * 255.0);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x5cf0) = uVar1;
  fVar3 = fVar2 * param_2[1];
  if (fVar3 < 1.0) {
    if (0.0 <= fVar3) {
      uVar1 = (undefined1)(int)(fVar3 * 255.0);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x5cf1) = uVar1;
  fVar3 = fVar2 * param_2[2];
  if (fVar3 < 1.0) {
    if (0.0 <= fVar3) {
      uVar1 = (undefined1)(int)(fVar3 * 255.0);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x5cf2) = uVar1;
  fVar2 = fVar2 * param_2[3];
  if (1.0 <= fVar2) {
    *(undefined1 *)(param_1 + 0x5cf3) = 0xff;
    return;
  }
  if (fVar2 < 0.0) {
    *(undefined1 *)(param_1 + 0x5cf3) = 0;
    return;
  }
  *(char *)(param_1 + 0x5cf3) = (char)(int)(fVar2 * 255.0);
  return;
}



/* 140375c30  FUN_140375c30  size=709 */

/* [analysis] engine; 709 bytes, 162 instrs, 7 branches; callers: 11, callees: 0 */

void FUN_140375c30(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  
  uVar3 = *(undefined4 *)(param_1 + 0x37c0);
  plVar9 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar9;
  puVar1 = (undefined8 *)(param_1 + 0x5ce8);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc);
  puVar2 = (undefined4 *)(param_1 + 0x5cf0);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar8 + lVar7) = param_4;
    *(undefined4 *)(lVar8 + 4 + lVar7) = param_3;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_1 + 0x37c0);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar8 + lVar7) = param_2;
    *(undefined4 *)(lVar8 + 4 + lVar7) = param_3;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar8 + lVar7) = param_2;
    *(undefined4 *)(lVar8 + 4 + lVar7) = param_5;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  plVar9 = (longlong *)(param_1 + 0x5e10);
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_1 + 0x37c4);
  uVar4 = *(undefined4 *)(param_1 + 0x37b8);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar8 + lVar7) = param_2;
    *(undefined4 *)(lVar8 + 4 + lVar7) = param_5;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *puVar1;
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *puVar2;
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x37c4);
  lVar6 = *plVar9;
  uVar4 = *(undefined4 *)(param_1 + 0x37bc);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar8 + lVar7) = param_4;
    *(undefined4 *)(lVar8 + 4 + lVar7) = param_5;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  lVar6 = *plVar9;
  uVar3 = *(undefined4 *)(param_1 + 0x37c0);
  uVar4 = *(undefined4 *)(param_1 + 0x37bc);
  iVar5 = *(int *)(lVar6 + 0x1c);
  if (iVar5 < *(int *)(lVar6 + 0x18)) {
    lVar7 = *(longlong *)(lVar6 + 0x28);
    lVar8 = (longlong)iVar5 * 0x20;
    *(int *)(lVar6 + 0x1c) = iVar5 + 1;
    *(undefined4 *)(lVar8 + lVar7) = param_4;
    *(undefined4 *)(lVar8 + 4 + lVar7) = param_3;
    *(undefined4 *)(lVar8 + 8 + lVar7) = uVar4;
    *(undefined4 *)(lVar8 + 0xc + lVar7) = uVar3;
    *(undefined8 *)(lVar8 + 0x10 + lVar7) = *(undefined8 *)(param_1 + 0x5ce8);
    *(undefined4 *)(lVar8 + 0x18 + lVar7) = *(undefined4 *)(param_1 + 0x5cf0);
    *(undefined2 *)(lVar8 + 0x1c + lVar7) = 0;
  }
  return;
}



/* 140375f90  FUN_140375f90  size=110 */

/* [analysis] engine; 110 bytes, 22 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140375f90(longlong param_1,uint param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (float)(int)(*(int *)(param_1 + 0x2c1c) - 1U & param_2) * *(float *)(param_1 + 0x2c24);
  *(float *)(param_3 + 0x20) = fVar2;
  fVar1 = (float)((int)param_2 / *(int *)(param_1 + 0x2c1c)) * *(float *)(param_1 + 0x2c28) +
          *(float *)(param_1 + 0x275c) * 128.0;
  *(float *)(param_3 + 0x28) = fVar1;
  *(float *)(param_3 + 0x24) = fVar2 + *(float *)(param_1 + 0x2c24);
  *(float *)(param_3 + 0x2c) = fVar1 + *(float *)(param_1 + 0x2c28);
  return;
}



/* 140376030  FUN_140376030  size=5605 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 5605 bytes, 1167 instrs, 140 branches; api: FUN_14014aa00; text:
   "UpdateInterfaceTime" "sePerfCounterStorage::StartCounter(): Attempt to start already running..."
   "%*.*lf" "RenderInterfaceTime" "UpdateGUI"; callers: 1, callees: 44 */

void FUN_140376030(undefined1 param_1)

{
  ushort uVar1;
  int *piVar2;
  int ******ppppppiVar3;
  int ******ppppppiVar4;
  int ******ppppppiVar5;
  char cVar6;
  int *piVar7;
  char *pcVar8;
  ulonglong *puVar9;
  int *******pppppppiVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int iVar13;
  float *pfVar14;
  int *******pppppppiVar15;
  undefined8 *puVar16;
  undefined8 *******pppppppuVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined1 auVar22 [12];
  float fVar23;
  float fVar24;
  undefined1 auStackY_1c8 [32];
  float local_188;
  float local_184;
  int *******local_180;
  int ******ppppppiStack_178;
  int ******local_170;
  int ******ppppppiStack_168;
  undefined8 *******local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  ulonglong uStack_148;
  ulonglong local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  ulonglong uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  ulonglong local_110;
  ulonglong uStack_108;
  int *******local_100;
  int ******ppppppiStack_f8;
  int ******local_f0;
  int ******ppppppiStack_e8;
  longlong local_e0 [3];
  ulonglong local_c8;
  ulonglong local_c0;
  
  local_c0 = DAT_140759980 ^ (ulonglong)auStackY_1c8;
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799370 == '\0') {
      lVar19 = (longlong)DAT_140799368;
      if (*(longlong *)(&DAT_141a0be88 + lVar19 * 8) == 0) {
        _DAT_1407993b0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_1407993b0 = *(undefined8 *)(&DAT_141a0be88 + lVar19 * 8);
      }
      _DAT_1407993b8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar19 * 8) = &PTR_s_UpdateInterfaceTime_140799360;
      FUN_1401e2790(&PTR_s_UpdateInterfaceTime_140799360);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_UpdateInterfaceTime_140799360);
    }
  }
  seProgrammableMenu::vfunction5
            ((seProgrammableMenu *)
             ((longlong)&PTR_DAT_1407eab00 + (longlong)*(int *)(PTR_DAT_1407eab00 + 4)));
  uVar21 = FUN_140444430(&DAT_1407eb940);
  uVar1 = *(ushort *)(&DAT_1407ead4c + *(int *)(PTR_DAT_1407eab00 + 4));
  piVar7 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar7 = DAT_140e64010;
  }
  iVar13 = *piVar7;
  for (plVar12 = DAT_140808430; plVar12 != (longlong *)0x0; plVar12 = (longlong *)plVar12[1]) {
    cVar6 = (**(code **)(*plVar12 + 0x40))(plVar12);
    uVar21 = extraout_XMM0_Qa;
    if (cVar6 != '\0') {
      uVar21 = (**(code **)(*plVar12 + 0x20))(plVar12);
    }
  }
  plVar12 = DAT_140eaea68;
  if ((DAT_140eaf1b0 == (longlong *)0x0) ||
     (cVar6 = (**(code **)(*DAT_140eaf1b0 + 0x18))(), uVar21 = extraout_XMM0_Qa_00,
     plVar12 = DAT_140eaea68, cVar6 == '\0')) {
joined_r0x0001403761c2:
    if (plVar12 != (longlong *)0x0) {
      cVar6 = (**(code **)(*plVar12 + 0x18))(plVar12);
      uVar21 = extraout_XMM0_Qa_01;
      if ((cVar6 == '\0') || (((int)plVar12[0x30] == 2 && ((*(byte *)(plVar12 + 0xb5) & 8) != 0))))
      goto LAB_1403761e3;
      lVar19 = plVar12[0x1d];
      DAT_140eaf1b0 = plVar12;
      while ((lVar19 != 0 && (plVar12 = (longlong *)DAT_140eaf1b0[0x1d], plVar12 != &DAT_140eae960))
            ) {
        lVar19 = plVar12[0x1d];
        DAT_140eaf1b0 = plVar12;
      }
    }
  }
  if (((DAT_140850628 == (longlong *)0x0) ||
      (cVar6 = (**(code **)(*DAT_140850628 + 0x48))(), uVar21 = extraout_XMM0_Qa_02, cVar6 == '\0'))
     || (DAT_140850628 + 2 != DAT_140eaf1b0)) {
    plVar12 = DAT_140808430;
    if (DAT_140808430 != (longlong *)0x0) {
      do {
        if ((((*(byte *)(plVar12 + 0xb7) & 8) == 0) &&
            (cVar6 = (**(code **)(*plVar12 + 0x48))(plVar12), uVar21 = extraout_XMM0_Qa_03,
            cVar6 != '\0')) && (plVar12 + 2 == DAT_140eaf1b0)) {
          DAT_140850628 = plVar12;
          goto LAB_14037629c;
        }
        plVar12 = (longlong *)plVar12[1];
      } while (plVar12 != (longlong *)0x0);
    }
LAB_14037629c:
    if ((DAT_140850628 != (longlong *)0x0) &&
       (cVar6 = (**(code **)(*DAT_140850628 + 0x48))(), uVar21 = extraout_XMM0_Qa_04, cVar6 == '\0')
       ) {
      DAT_140850628 = (longlong *)0x0;
    }
  }
  DAT_140eaf178 = (longlong *)0x0;
  DAT_141a06ce5 = 0;
  piVar7 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar7 = DAT_140e64010;
  }
  if ((*piVar7 == 1) && (cVar6 = FUN_1405e7120(uVar21,&local_184,&local_188), cVar6 != '\0')) {
    local_184 = local_184 * (float)DAT_140eac970;
    local_188 = local_188 * (float)DAT_140eac974;
    FUN_140361c10(&DAT_140eae960,local_184,local_188,&DAT_140eaf178);
    if (DAT_140eaf178 != (longlong *)0x0) {
      (**(code **)(*DAT_140eaf178 + 0x28))(DAT_140eaf178);
    }
    DAT_140eaf180 = DAT_140eaf178;
    if (((char)(((DAT_140d792ac & 0x1c0) == 0x100) + ((DAT_140d7470c & 0x1c0) == 0x100) +
                ((DAT_140d709fc & 0x1c0) == 0x100) + ((DAT_140d6d88c & 0x1c0) == 0x100)) == '\0') &&
       (DAT_140eaf178 == &DAT_140eae960)) {
      DAT_141a06ce5 = 0;
    }
    else {
      DAT_141a06ce5 = 1;
      _DAT_141a06cf4 = (int)(short)(int)local_184;
      _DAT_141a06cf8 = (int)(short)(int)local_188;
      _DAT_141a06c98 = (float)_DAT_141a06cf4;
      _DAT_141a06c9c = (float)_DAT_141a06cf8;
      if (DAT_141a06c90 == 0) {
        FUN_1403695b0(_DAT_141a06cf8,&DAT_141a06c98,&DAT_141a06c9c);
      }
      DAT_141a06ce7 = 1;
      DAT_141a06ce8 = DAT_140807d3d;
    }
  }
  uVar20 = 0x100;
  piVar7 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(DAT_14080b510 + 0x288);
  }
  lVar19 = DAT_14080b510;
  if (((*piVar7 == 1) && (DAT_1419f8bd8 == '\0')) &&
     (uVar20 = 0x100, cVar6 = FUN_1401c4100(&DAT_1419f8a00,&DAT_141a0bcd0), cVar6 == '\0')) {
    _DAT_141a0bcd0 = _DAT_1419f8a00;
    _DAT_141a0bcd8 = DAT_1419f8a08;
    _DAT_141a0bce0 = _DAT_1419f8a10;
    uRam0000000141a0bce8 = _DAT_1419f8a18;
    _DAT_141a0bcf0 = DAT_1419f8a20;
    _DAT_141a0bcf8 = _DAT_1419f8a28;
    pfVar14 = (float *)&DAT_141a0ab70;
    if (DAT_141a0ab68 != (float *)0x0) {
      pfVar14 = DAT_141a0ab68;
    }
    DAT_141a0b8e0 = (float)((double)(*pfVar14 * 1000.0) + DAT_1408550c0);
  }
  FUN_140373150();
  DAT_140eb2780 = &DAT_140eb2678;
  DAT_140eb2698 = DAT_140eb2694;
  DAT_140eb2680 = DAT_140eb267c;
  DAT_140eb2694 = 0;
  DAT_140eb267c = 0;
  DAT_140eb2658._0_2_ = DAT_140eb2668;
  DAT_140eb2658._2_2_ = DAT_140eb266a;
  DAT_140eb2658._4_2_ = DAT_140eb266c;
  DAT_140eb2658._6_2_ = DAT_140eb266e;
  *DAT_140eb2688 = 0;
  *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 0xc) = DAT_140eac990;
  *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 8) = 0;
  lVar18 = *(longlong *)(DAT_140eb2780 + 0x10);
  *(undefined8 *)(lVar18 + 0x20) = 0;
  *(undefined8 *)(lVar18 + 0x18) = 0;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  lVar18 = -1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a3a0 = 1;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  if ((uVar1 & 0x1c0) == 0) {
    auVar22._4_8_ = SUB128(ZEXT812(0x3f800000),4);
    auVar22._0_4_ = SUB124(ZEXT812(0x3f800000),0) - _DAT_1407eb954;
  }
  else {
    auVar22 = ZEXT812(0);
  }
  if (DAT_140807ed4 == '\0') {
    auVar22._4_8_ = auVar22._4_8_;
    auVar22._0_4_ = auVar22._0_4_ * *(float *)(lVar19 + 0x9e64);
  }
  DAT_140c7a394 = auVar22._0_4_;
  ppppppiStack_178 = (int ******)0x0;
  local_170 = (int ******)0x0;
  ppppppiStack_168 = (int ******)0x7;
  local_180 = (int *******)0x0;
  DAT_140eaf584 = DAT_140c7a394;
  if ((uVar1 & 0x1c0) != uVar20) {
    piVar7 = &DAT_1419f94f8;
    if (DAT_1419f94f0 != (int *)0x0) {
      piVar7 = DAT_1419f94f0;
    }
    DAT_140eaf588 = DAT_140c7a394;
    if (*piVar7 != 0) {
      piVar7 = *(int **)(lVar19 + 0x280);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)(lVar19 + 0x288);
      }
      if (*piVar7 == 0) {
        piVar2 = *(int **)(lVar19 + 0x150);
        piVar7 = piVar2;
        if (piVar2 == (int *)0x0) {
          piVar7 = (int *)(lVar19 + 0x158);
        }
        if (*piVar7 != 2) {
          piVar7 = (int *)(lVar19 + 0x158);
          if (piVar2 != (int *)0x0) {
            piVar7 = piVar2;
          }
          if ((*piVar7 != 3) && (DAT_140c9fb08 == '\0')) {
            FUN_1403777a0();
            lVar19 = DAT_14080b510;
          }
        }
      }
      if (*(int *)PTR_DAT_14075eba8 == 2) {
        FUN_14040a590(&DAT_1410628c0);
        lVar19 = DAT_14080b510;
      }
      if (DAT_140807ed4 != '\0') {
        _DAT_140c7a388 = DAT_140c7a394 * 0.3;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(DAT_1407f3644 + lVar19 * 2) != 0);
        _DAT_140c7a384 = DAT_140c7a394;
        _DAT_140c7a38c = DAT_140c7a394;
        _DAT_140c7a390 = DAT_140c7a394;
        FUN_140018ff0(&local_180);
        pppppppiVar10 = (int *******)&local_180;
        if ((int ******)0x7 < ppppppiStack_168) {
          pppppppiVar10 = local_180;
        }
        FUN_140209770(&DAT_14087a0c0,pppppppiVar10,&local_188,&local_184);
        FUN_140207370(&DAT_14087a0c0);
        if (DAT_14080b608 == 1) {
          FUN_140379860();
        }
        else {
          FUN_140379c10();
        }
        lVar19 = DAT_14080b510;
      }
      piVar7 = *(int **)(lVar19 + 0x20);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)(lVar19 + 0x28);
      }
      if (*piVar7 == 0) {
        piVar7 = *(int **)(lVar19 + 0x150);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)(lVar19 + 0x158);
        }
        if (*piVar7 == 1) {
          pcVar8 = *(char **)(lVar19 + 0x18d8);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = (char *)(lVar19 + 0x18e0);
          }
          if (*pcVar8 != '\0') {
            FUN_1402fd900(lVar19 + 0x3ec0);
          }
        }
      }
      FUN_14037eeb0();
      piVar7 = &DAT_1419f94f8;
      if (DAT_1419f94f0 != (int *)0x0) {
        piVar7 = DAT_1419f94f0;
      }
      if (((*piVar7 == 2) && ((iVar13 != 1 || (DAT_140807ed4 != '\0')))) &&
         (DAT_141a076f0._4_4_ != 0)) {
        FUN_1405eb1f0();
        FUN_1405eb1f0();
        pcVar8 = &DAT_1419f9618;
        if (DAT_1419f9610 != (char *)0x0) {
          pcVar8 = DAT_1419f9610;
        }
        if (*pcVar8 == '\0') {
          fVar24 = (float)DAT_140eac970;
        }
        else {
          fVar24 = DAT_14080b52c;
        }
        fVar23 = DAT_14080b528 + 21.0;
        uVar21 = FUN_140375ae0(&DAT_140eac970,&DAT_1407fb820);
        FUN_140368590(uVar21,0x3f,(fVar24 - 26.0) + 1.0,fVar23 + 1.0);
        uVar21 = FUN_140375ae0(&DAT_140eac970,&DAT_140eaf314);
        FUN_140368590(uVar21,0x3f);
      }
      FUN_14042e3f0(&DAT_1407f4010);
      FUN_14042e3f0(&DAT_140eb88a0);
      if (DAT_140807ed6 != '\0') {
        _DAT_140c7a384 = DAT_140c7a394;
        _DAT_140c7a388 = DAT_140c7a394 * 0.3;
        _DAT_140c7a38c = DAT_140c7a394;
        _DAT_140c7a390 = DAT_140c7a394;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(DAT_1407f364c + lVar19 * 2) != 0);
        FUN_140018ff0(&local_180);
        pppppppiVar10 = (int *******)&local_180;
        if ((int ******)0x7 < ppppppiStack_168) {
          pppppppiVar10 = local_180;
        }
        FUN_140209770(&DAT_14087a0c0,pppppppiVar10,&local_188);
        FUN_140207370(&DAT_14087a0c0);
        FUN_1405c51b0(&DAT_141a031f0);
      }
      if ((((DAT_1419d26a4 & 1) != 0) && (DAT_1419d2638 != 0)) &&
         ((*(byte *)(DAT_1419d2638 + 0x3a8) & 8) != 0)) {
        _DAT_140c7a388 = DAT_140c7a394 * 0.3;
        _DAT_140c7a384 = DAT_140c7a394;
        _DAT_140c7a390 = DAT_140c7a394;
        _DAT_140c7a38c = _DAT_140c7a388;
        uVar21 = FUN_14004e620(_DAT_140c7a388,local_e0);
        FUN_1402549e0(&local_140,uVar21);
        local_160 = (undefined8 *******)0x0;
        uStack_158 = 0;
        local_150 = 0;
        uStack_148 = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(DAT_1407f23bc + lVar19 * 2) != 0);
        FUN_14001f2d0(&local_160);
        puVar16 = &DAT_140eb3320;
        if (7 < DAT_140eb3338) {
          puVar16 = DAT_140eb3320;
        }
        puVar9 = (ulonglong *)FUN_1400225a0(&local_160,puVar16,DAT_140eb3330);
        local_120 = *puVar9;
        uStack_118 = puVar9[1];
        local_110 = puVar9[2];
        uStack_108 = puVar9[3];
        puVar9[2] = 0;
        puVar9[3] = 7;
        *(undefined2 *)puVar9 = 0;
        FUN_140023d30(&local_100);
        if ((int ******)0x7 < ppppppiStack_168) {
          if ((0xfff < (longlong)ppppppiStack_168 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)local_180[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_180 = local_100;
        ppppppiStack_178 = ppppppiStack_f8;
        local_170 = local_f0;
        ppppppiStack_168 = ppppppiStack_e8;
        if (7 < uStack_108) {
          if ((0xfff < uStack_108 * 2 + 2) &&
             (0x1f < (local_120 - *(longlong *)(local_120 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_148) {
          if ((0xfff < uStack_148 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_150 = 0;
        uStack_148 = 7;
        local_160 = (undefined8 *******)((ulonglong)local_160 & 0xffffffffffff0000);
        if (7 < uStack_128) {
          if ((0xfff < uStack_128 * 2 + 2) &&
             (0x1f < (local_140 - *(longlong *)(local_140 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_130 = 0;
        uStack_128 = 7;
        local_140 = local_140 & 0xffffffffffff0000;
        if (0xf < local_c8) {
          if ((0xfff < local_c8 + 1) &&
             (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        pppppppiVar10 = (int *******)&local_180;
        if ((int ******)0x7 < ppppppiStack_168) {
          pppppppiVar10 = local_180;
        }
        FUN_140209770(&DAT_14087a0c0,pppppppiVar10,&local_188);
        FUN_140207370(&DAT_14087a0c0);
      }
      if ((((DAT_1419d5b04 != '\0') &&
           ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
          ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) &&
         (DAT_140da2571 == '\0')) {
        _DAT_140c7a384 = DAT_140c7a394;
        _DAT_140c7a388 = DAT_140c7a394;
        _DAT_140c7a38c = DAT_140c7a394;
        _DAT_140c7a390 = DAT_140c7a394;
        local_140 = 0;
        uStack_138 = 0;
        local_130 = 0;
        uStack_128 = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(DAT_1407f21e4 + lVar19 * 2) != 0);
        FUN_14001f2d0(&local_140);
        pppppppiVar10 = (int *******)FUN_140025010(&local_120,&local_140);
        if (&local_180 != (int ********)pppppppiVar10) {
          if ((int ******)0x7 < ppppppiStack_168) {
            uVar11 = (longlong)ppppppiStack_168 * 2 + 2;
            pppppppiVar15 = local_180;
            if (0xfff < uVar11) {
              uVar11 = (longlong)ppppppiStack_168 * 2 + 0x29;
              pppppppiVar15 = (int *******)local_180[-1];
              if (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)pppppppiVar15)))
              goto LAB_1403775cb;
            }
            thunk_FUN_14014aa00(pppppppiVar15,uVar11);
          }
          local_180 = (int *******)*pppppppiVar10;
          ppppppiStack_178 = pppppppiVar10[1];
          local_170 = pppppppiVar10[2];
          ppppppiStack_168 = pppppppiVar10[3];
          pppppppiVar10[2] = (int ******)0x0;
          pppppppiVar10[3] = (int ******)0x7;
          *(undefined2 *)pppppppiVar10 = 0;
        }
        if (7 < uStack_108) {
          if ((0xfff < uStack_108 * 2 + 2) &&
             (0x1f < (local_120 - *(longlong *)(local_120 - 8)) - 8)) {
LAB_1403775cb:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_110 = 0;
        uStack_108 = 7;
        local_120 = local_120 & 0xffffffffffff0000;
        FUN_14001b890(&local_140);
        pppppppiVar10 = (int *******)&local_180;
        if ((int ******)0x7 < ppppppiStack_168) {
          pppppppiVar10 = local_180;
        }
        FUN_140209770(&DAT_14087a0c0,pppppppiVar10,&local_188,&local_184);
        local_188 = local_188 + 20.0;
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",3);
        local_160 = (undefined8 *******)0x0;
        uStack_158 = 0;
        local_150 = 0;
        uStack_148 = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar19 * 2) != 0);
        FUN_14001f2d0(&local_160);
        pppppppuVar17 = &local_160;
        if (7 < uStack_148) {
          pppppppuVar17 = local_160;
        }
        FUN_1400225a0(&local_180,pppppppuVar17);
        if (7 < uStack_148) {
          if ((0xfff < uStack_148 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_140207370(&DAT_14087a0c0);
      }
      if (DAT_140807edb != '\0') {
        _DAT_140c7a384 = DAT_140c7a394;
        _DAT_140c7a388 = DAT_140c7a394;
        _DAT_140c7a38c = DAT_140c7a394;
        _DAT_140c7a390 = DAT_140c7a394;
        local_140 = 0;
        uStack_138 = 0;
        local_130 = 0;
        uStack_128 = 0;
        do {
          lVar18 = lVar18 + 1;
        } while (*(short *)(DAT_1407f238c + lVar18 * 2) != 0);
        FUN_14001f2d0(&local_140,DAT_1407f238c,lVar18);
        plVar12 = (longlong *)FUN_140023f10(&local_140,0);
        pppppppiVar10 = (int *******)*plVar12;
        ppppppiVar3 = (int ******)plVar12[1];
        ppppppiVar4 = (int ******)plVar12[2];
        ppppppiVar5 = (int ******)plVar12[3];
        plVar12[2] = 0;
        plVar12[3] = 7;
        *(undefined2 *)plVar12 = 0;
        if ((int ******)0x7 < ppppppiStack_168) {
          if ((0xfff < (longlong)ppppppiStack_168 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)local_180[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_180 = pppppppiVar10;
        ppppppiStack_178 = ppppppiVar3;
        local_170 = ppppppiVar4;
        ppppppiStack_168 = ppppppiVar5;
        if (7 < uStack_128) {
          if ((0xfff < uStack_128 * 2 + 2) &&
             (0x1f < (local_140 - *(longlong *)(local_140 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        pppppppiVar10 = (int *******)&local_180;
        if ((int ******)0x7 < ppppppiStack_168) {
          pppppppiVar10 = local_180;
        }
        FUN_140209770(&DAT_14087a0c0,pppppppiVar10,&local_188);
        FUN_140207370(&DAT_14087a0c0,((float)DAT_140eac970 - local_188) * 0.5,
                      ((float)DAT_140eac974 - local_184) * 0.5);
      }
      if (DAT_14080b608 == 0) {
        FUN_140380780();
      }
    }
    if (DAT_140807ed4 != '\0') {
      FUN_140317fc0(&DAT_140e63d90,1);
    }
  }
  DAT_140c7a394 = 1.0;
  DAT_140eaf588 = 1.0;
  FUN_14042e3f0(&DAT_1407f3fb0);
  FUN_1403651e0(&DAT_140eac970);
  FUN_140366110(&DAT_140eac970,&DAT_140eae960);
  lVar19 = (longlong)*(int *)(PTR_DAT_1407eab00 + 4);
  if ((&DAT_1407eb0ed)[lVar19] != '\0') {
    iVar13 = 500;
    if (500 < DAT_141a081e8) {
      iVar13 = DAT_141a081e8;
    }
    fVar23 = (float)DAT_141a087d8 / (float)iVar13;
    fVar24 = 0.0;
    if ((0.0 <= fVar23) && (fVar24 = 1.0, fVar23 <= 1.0)) {
      fVar24 = fVar23;
    }
    fVar23 = ((float)(DAT_1408550d0 - *(longlong *)(lVar19 + 0x1407eb0f0)) /
             (float)*(uint *)(lVar19 + 0x1407eb0f8)) * 100.0;
    if (fVar24 * 100.0 <= fVar23) {
      _DAT_1407eb8f8 = fVar23;
    }
    else {
      _DAT_1407eb8f8 = fVar24 * 100.0;
    }
    if (100.0 <= fVar23) {
      DAT_140807ed5 = 1;
    }
  }
  piVar7 = &DAT_1419f94f8;
  if (DAT_1419f94f0 != (int *)0x0) {
    piVar7 = DAT_1419f94f0;
  }
  if ((*piVar7 == 2) || (DAT_140807ed4 != '\0')) {
    FUN_140380340();
  }
  FUN_140369b00(&DAT_140eac970,&DAT_141a06c18,param_1);
  FUN_140369b00(&DAT_140eac970,&DAT_141a06c90);
  FUN_1401e3e70(&PTR_s_UpdateInterfaceTime_140799360);
  if (DAT_140807ed4 != '\0') {
    if (DAT_14079a390 == '\0') {
      lVar19 = (longlong)DAT_14079a388;
      if (*(longlong *)(&DAT_141a0be88 + lVar19 * 8) == 0) {
        _DAT_14079a3d0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a3d0 = *(undefined8 *)(&DAT_141a0be88 + lVar19 * 8);
      }
      _DAT_14079a3d8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar19 * 8) = &PTR_s_RenderInterfaceTime_14079a380;
      FUN_1401e2790(&PTR_s_RenderInterfaceTime_14079a380);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderInterfaceTime_14079a380);
    }
  }
  FUN_140373ba0(&DAT_140eac970);
  FUN_1401e3e70(&PTR_s_RenderInterfaceTime_14079a380);
  FUN_14030fb00(L"UpdateGUI");
  if ((int ******)0x7 < ppppppiStack_168) {
    if ((0xfff < (longlong)ppppppiStack_168 * 2 + 2U) &&
       (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)local_180[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
LAB_1403761e3:
  plVar12 = (longlong *)plVar12[0x1f];
  goto joined_r0x0001403761c2;
}



/* 140377630  FUN_140377630  size=362 */

/* [analysis] engine; 362 bytes, 63 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_140377630(void)

{
  char *pcVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_141a076f0._4_4_ != 0) {
    dVar3 = DAT_1408550c0 / 1000.0;
    dVar2 = (double)FUN_1405eb1f0(dVar3);
    dVar3 = (double)FUN_1405eb1f0((dVar3 - dVar2) * 24.0);
    pcVar1 = &DAT_1419f9618;
    if (DAT_1419f9610 != (char *)0x0) {
      pcVar1 = DAT_1419f9610;
    }
    fVar6 = (float)((dVar3 / 24.0) * 6.283185307179586);
    if (*pcVar1 == '\0') {
      fVar5 = (float)DAT_140eac970;
    }
    else {
      fVar5 = DAT_14080b52c;
    }
    fVar4 = DAT_14080b528 + 21.0;
    FUN_140375ae0(&DAT_140eac970,&DAT_1407fb820);
    FUN_140368590(&DAT_140eac970,0x3f,(fVar5 - 26.0) + 1.0,fVar4 + 1.0,0x42000000,fVar6,0);
    FUN_140375ae0(&DAT_140eac970,&DAT_140eaf314);
    FUN_140368590(&DAT_140eac970,0x3f,fVar5 - 26.0,fVar4,0x42000000,fVar6,0);
  }
  return;
}



/* 1403777a0  FUN_1403777a0  size=7029 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 7029 bytes, 1505 instrs, 162 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "AutoRotDir" "AutoRotQuat"; callers: 2, callees: 30 */

void FUN_1403777a0(void)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  ulonglong *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  byte bVar19;
  longlong lVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar40;
  undefined1 auStackY_228 [32];
  double local_1c8;
  double dStack_1c0;
  double local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  double local_178;
  ulonglong local_168;
  ulonglong uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  longlong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  double local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  
  bVar19 = DAT_1419fc728;
  cVar9 = DAT_140807edf;
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_228;
  piVar15 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar15 = DAT_140e64010;
  }
  iVar2 = *piVar15;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 7;
  local_138 = 0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 7;
  local_1a8 = 0;
  if (iVar2 == 1) {
    auVar39 = ZEXT816(0x4000000000000000);
  }
  else {
    auVar39 = ZEXT816(0x4024000000000000);
  }
  dVar28 = auVar39._0_8_;
  if (((((DAT_1419fc728 & 1) != 0) || ((DAT_1419fc728 & 2) != 0)) || (DAT_140807edf != '\0')) &&
     (DAT_1419f8bd8 == '\0')) {
    local_140 = DAT_1419f8b20 - DAT_1419d46f8;
    uStack_150 = DAT_1419f8b10 - DAT_1419d46e8;
    uStack_160 = DAT_1419f8b00 - DAT_1419d46d8;
    local_168 = (DAT_1419f8af8 - DAT_1419d46d0) - 1;
    if (uStack_160 <= DAT_1419f8b00) {
      local_168 = DAT_1419f8af8 - DAT_1419d46d0;
    }
    local_158 = (DAT_1419f8b08 - DAT_1419d46e0) - 1;
    if (uStack_150 <= DAT_1419f8b10) {
      local_158 = DAT_1419f8b08 - DAT_1419d46e0;
    }
    local_148 = (DAT_1419f8b18 - DAT_1419d46f0) + -1;
    if (local_140 <= DAT_1419f8b20) {
      local_148 = DAT_1419f8b18 - DAT_1419d46f0;
    }
    dVar22 = (double)FUN_140440790(&local_148);
    dVar22 = dVar22 / 3.240779289444365e-14;
    dVar23 = (double)FUN_140440790(&local_158);
    dVar24 = (double)FUN_140440790(&local_168);
    local_178 = dVar22;
    dVar22 = (double)FUN_1405e90f0();
    dVar22 = (dVar22 * (double)DAT_1419d5ab8 + dVar22 * (double)DAT_1419d5ab8) *
             (double)DAT_140eac988;
    uVar33 = SUB84(dVar22,0);
    if (dVar22 <= dVar28) {
      uVar33 = 0;
    }
    if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 == DAT_1419f8a80)) {
      fVar40 = 60.0;
    }
    else {
      fVar40 = 300.0;
    }
    if ((iVar2 == 1) && (DAT_1419f89f8 == 6)) {
      fVar40 = fVar40 * 0.33;
    }
    auVar39 = ZEXT416((uint)(DAT_1419fc6a4 * DAT_1419fc6a4));
    if (cVar9 != '\0') {
      piVar15 = &DAT_1419f94f8;
      if (DAT_1419f94f0 != (int *)0x0) {
        piVar15 = DAT_1419f94f0;
      }
      if ((*piVar15 == 2) && (DAT_1408550c0 <= (double)DAT_141a0b8e0)) {
        dVar22 = ((double)DAT_141a0b8e0 - DAT_1408550c0) / 500.0;
        if (0.0 <= dVar22) {
          dVar25 = 1.0;
          if (dVar22 <= 1.0) {
            dVar25 = dVar22;
          }
        }
        else {
          dVar25 = 0.0;
        }
        auVar39 = ZEXT416((uint)(float)((double)(DAT_1419fc6a4 * DAT_1419fc6a4) * dVar25));
        _DAT_1407efe68 = 2;
        puVar11 = (ulonglong *)FUN_1403ca610(&DAT_1407efe40,&local_168);
        if (&local_1a8 != puVar11) {
          if (7 < uStack_190) {
            FUN_14001b830(&local_1a8,local_1a8);
          }
          local_1a8 = *puVar11;
          uStack_1a0 = puVar11[1];
          local_198 = puVar11[2];
          uStack_190 = puVar11[3];
          puVar11[2] = 0;
          puVar11[3] = 7;
          *(undefined2 *)puVar11 = 0;
        }
        FUN_14001b890(&local_168);
        bVar19 = DAT_1419fc728;
      }
    }
    if (((bVar19 & 1) == 0) && ((bVar19 & 2) == 0)) {
      fVar40 = 0.0;
    }
    if ((DAT_140eaf138 != 1) || (0.5 <= _DAT_140eaf0f0)) {
      fVar32 = DAT_140eaf328;
      fVar35 = DAT_140eaf32c;
      fVar21 = DAT_140eaf324;
      fVar29 = DAT_140eaf330;
    }
    else {
      fVar32 = DAT_140eaf12c;
      fVar35 = DAT_140eaf130;
      fVar21 = DAT_140eaf128;
      fVar29 = DAT_140eaf134;
    }
    fVar36 = auVar39._0_4_;
    local_118 = (double)CONCAT44(fVar32 * fVar36,fVar21 * fVar36);
    uStack_110 = (double)CONCAT44(fVar29 * fVar36,fVar35 * fVar36);
    local_1b8 = local_178;
    local_1c8 = dVar24 / 3.240779289444365e-14;
    dStack_1c0 = dVar23 / 3.240779289444365e-14;
    FUN_140366e20(&DAT_140eac970,&local_1c8,uVar33,(double)fVar40);
  }
  if (((iVar2 == 1) && (DAT_140807d3f != '\0')) && (DAT_140807d3e == '\0')) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if (((((DAT_1419fc7c8 & 1) != 0) || ((DAT_1419fc7c8 & 2) != 0)) || (bVar8)) &&
     ((DAT_140807d3e == '\0' &&
      (((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
       (DAT_140807d3d == '\0')))))) {
    local_1c8 = (double)FUN_140440790(&DAT_1419d5858);
    dStack_1c0 = (double)FUN_140440790(&DAT_1419d5868);
    local_1b8 = (double)FUN_140440790(&DAT_1419d5878);
    if (3.240779289444365e-19 <= DAT_1419d5888) {
      FUN_1404329f0(&local_168,L"%4.2f %s");
      if (7 < uStack_120) {
        if ((0xfff < uStack_120 * 2 + 2) && (0x1f < (local_138 - *(longlong *)(local_138 - 8)) - 8))
        goto LAB_1403792b6;
        thunk_FUN_14014aa00();
      }
      local_138 = local_168;
      uStack_130 = uStack_160;
      local_128 = local_158;
      uStack_120 = uStack_150;
      if (iVar2 == 1) {
        fVar40 = DAT_141a0af40;
      }
      else {
        if (DAT_1419f8f78 == '\0') {
          uVar12 = FUN_140435430(&local_188,&DAT_1419f8fb0,0x2f);
          uVar12 = FUN_1400238b0(&local_f8,&DAT_14068d19c,uVar12);
          puVar13 = (undefined8 *)FUN_140025010(&local_168,uVar12,&DAT_14068d198);
          puVar1 = puVar13 + 2;
          if (7 < (ulonglong)puVar13[3]) {
            puVar13 = (undefined8 *)*puVar13;
          }
          FUN_1400225a0(&local_138,puVar13,*puVar1);
          FUN_14001b890(&local_168);
          FUN_14001b890(&local_f8);
          FUN_14001b890(&local_188);
        }
        fVar40 = DAT_140eaf344;
      }
      puVar14 = &DAT_141a0af40;
      if (iVar2 != 1) {
        puVar14 = &DAT_140eaf344;
      }
      if ((DAT_140eaf138 == 2) && (_DAT_140eaf0f0 < 0.5)) {
        puVar14 = &DAT_140eaf128;
        fVar40 = DAT_140eaf128;
      }
      if (bVar8) {
        fVar32 = 1.0;
      }
      else {
        fVar32 = DAT_1419fc744 * DAT_1419fc744;
      }
      local_188 = (double)CONCAT44(fVar32 * (float)puVar14[1],fVar40 * fVar32);
      uStack_180 = (double)CONCAT44(fVar32 * (float)puVar14[3],fVar32 * (float)puVar14[2]);
      FUN_140366520(&DAT_140eac970,&local_1c8);
    }
  }
  if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
     ((*(uint *)(DAT_1407e9988 + 0xac) & 0xf000) != 0)) {
    cVar9 = FUN_140535ef0();
    if (cVar9 == '\0') {
      cVar10 = FUN_140530500(DAT_1407e9988 + 0x3fc);
      if (cVar10 != '\0') {
        lVar20 = DAT_1407e9988 + 0x3fc;
        local_140 = *(ulonglong *)(DAT_1407e9988 + 0x5ec) - DAT_1419d46f8;
        lVar17 = *(longlong *)(DAT_1407e9988 + 0x5e4) - DAT_1419d46f0;
        uStack_150 = *(ulonglong *)(DAT_1407e9988 + 0x5dc) - DAT_1419d46e8;
        uVar18 = *(longlong *)(DAT_1407e9988 + 0x5d4) - DAT_1419d46e0;
        uStack_160 = *(ulonglong *)(DAT_1407e9988 + 0x5cc) - DAT_1419d46d8;
        uVar16 = *(longlong *)(DAT_1407e9988 + 0x5c4) - DAT_1419d46d0;
        local_168 = uVar16 - 1;
        if (uStack_160 <= *(ulonglong *)(DAT_1407e9988 + 0x5cc)) {
          local_168 = uVar16;
        }
        local_158 = uVar18 - 1;
        if (uStack_150 <= *(ulonglong *)(DAT_1407e9988 + 0x5dc)) {
          local_158 = uVar18;
        }
        local_148 = lVar17 + -1;
        if (local_140 <= *(ulonglong *)(DAT_1407e9988 + 0x5ec)) {
          local_148 = lVar17;
        }
        dVar23 = (double)FUN_140440790(&local_148);
        dVar24 = (double)FUN_140440790(&local_158);
        dVar25 = (double)FUN_140440790(&local_168);
        FUN_140530610(lVar20);
        dVar26 = (double)FUN_1405e8c40();
        auVar37._8_4_ = (int)extraout_XMM0_Qb;
        auVar37._0_8_ = dVar26;
        auVar37._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
        dVar27 = (double)DAT_1407fba5c;
        auVar39._8_8_ = auVar37._8_8_;
        dVar22 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
        dVar22 = (dVar26 * dVar27) / dVar22;
        if (dVar22 <= dVar28) {
          dVar22 = dVar28;
        }
        auVar39._0_8_ = dVar22;
        local_1c8 = dVar25 / 3.240779289444365e-14;
        dStack_1c0 = dVar24 / 3.240779289444365e-14;
        local_1b8 = dVar23 / 3.240779289444365e-14;
        FUN_140366e20(&DAT_140eac970,&local_1c8,SUB84(dVar22,0),0x4072c00000000000);
      }
      cVar10 = FUN_140530500(DAT_1407e9988 + 0x690);
      if ((cVar10 != '\0') &&
         (*(longlong *)(DAT_1407e9988 + 0x6e8) != *(longlong *)(DAT_1407e9988 + 0x454))) {
        lVar17 = FUN_140440340(&local_168,DAT_1407e9988 + 0x858);
        dVar23 = (double)FUN_140440790(lVar17 + 0x20);
        dVar24 = (double)FUN_140440790(lVar17 + 0x10);
        dVar25 = (double)FUN_140440790(lVar17);
        FUN_140530610(DAT_1407e9988 + 0x690);
        dVar26 = (double)FUN_1405e8c40();
        auVar38._8_4_ = (int)extraout_XMM0_Qb_00;
        auVar38._0_8_ = dVar26;
        auVar38._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
        dVar27 = (double)DAT_1407fba5c;
        auVar39._8_8_ = auVar38._8_8_;
        dVar22 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
        dVar22 = (dVar26 * dVar27) / dVar22;
        if (dVar22 <= dVar28) {
          dVar22 = dVar28;
        }
        auVar39._0_8_ = dVar22;
        local_1c8 = dVar25 / 3.240779289444365e-14;
        dStack_1c0 = dVar24 / 3.240779289444365e-14;
        local_1b8 = dVar23 / 3.240779289444365e-14;
        FUN_140366e20(&DAT_140eac970,&local_1c8,SUB84(dVar22,0),0x4072c00000000000);
      }
    }
    if (DAT_140807ed4 != '\0') {
      local_108 = -*(double *)(DAT_1407e9988 + 0xe2c);
      uStack_110 = -*(double *)(DAT_1407e9988 + 0xe24);
      dVar28 = *(double *)(DAT_1407e9988 + 0xe1c);
      local_118 = -dVar28;
      if (-dVar28 * -dVar28 + uStack_110 * uStack_110 + local_108 * local_108 < 0.0) {
        FUN_14014eb10();
      }
      puVar11 = (ulonglong *)FUN_14042ecf0(&local_168);
      if (&local_1a8 != puVar11) {
        if (7 < uStack_190) {
          uVar16 = local_1a8;
          if ((0xfff < uStack_190 * 2 + 2) &&
             (uVar16 = *(ulonglong *)(local_1a8 - 8), 0x1f < (local_1a8 - uVar16) - 8))
          goto LAB_140379262;
          thunk_FUN_14014aa00(uVar16);
        }
        local_1a8 = *puVar11;
        uStack_1a0 = puVar11[1];
        local_198 = puVar11[2];
        uStack_190 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 7;
        *(undefined2 *)puVar11 = 0;
      }
      if (7 < uStack_150) {
        if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8))
        {
LAB_140379262:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_1c8 = 0.0;
      dStack_1c0 = 0.0;
      local_1b8 = 0.0;
      uStack_1b0 = 0;
      FUN_14001f2d0(&local_1c8,L"AutoRotDir",10);
      local_188 = 5.26354424712089e-315;
      uStack_180 = 0.0078125;
      FUN_140366520(&DAT_140eac970,&local_118);
      if (7 < uStack_1b0) {
        if ((0xfff < uStack_1b0 * 2 + 2) &&
           (0x1f < ((longlong)local_1c8 - *(longlong *)((longlong)local_1c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      lVar17 = DAT_1407e9988;
      dVar28 = *(double *)(DAT_1407e9988 + 0xe14);
      dVar22 = *(double *)(DAT_1407e9988 + 0xe04);
      dVar23 = *(double *)(DAT_1407e9988 + 0xe0c);
      dVar24 = dVar23 * dVar23 + dVar22 * dVar22 + dVar28 * dVar28;
      if (dVar24 < 0.0) {
        dVar24 = (double)FUN_14014eb10();
      }
      else {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = dVar24;
        auVar39 = sqrtpd(auVar39,auVar3);
        dVar24 = auVar39._0_8_;
      }
      dVar25 = 0.0;
      dVar27 = 0.0;
      dVar26 = 0.0;
      if (1e-08 < dVar24) {
        dVar25 = (double)FUN_1405e8740(*(undefined8 *)(lVar17 + 0xdfc));
        dVar24 = (dVar25 + dVar25) / dVar24;
        dVar25 = dVar24 * dVar28;
        dVar27 = dVar24 * dVar23;
        dVar26 = dVar24 * dVar22;
      }
      local_118 = dVar26;
      uStack_110 = dVar27;
      local_108 = dVar25;
      if (dVar27 * dVar27 + dVar26 * dVar26 + dVar25 * dVar25 < 0.0) {
        FUN_14014eb10();
      }
      puVar11 = (ulonglong *)FUN_14042ecf0(&local_168);
      if (&local_1a8 != puVar11) {
        if (7 < uStack_190) {
          uVar16 = local_1a8;
          if ((0xfff < uStack_190 * 2 + 2) &&
             (uVar16 = *(ulonglong *)(local_1a8 - 8), 0x1f < (local_1a8 - uVar16) - 8))
          goto LAB_14037928c;
          thunk_FUN_14014aa00(uVar16);
        }
        local_1a8 = *puVar11;
        uStack_1a0 = puVar11[1];
        local_198 = puVar11[2];
        uStack_190 = puVar11[3];
        puVar11[2] = 0;
        puVar11[3] = 7;
        *(undefined2 *)puVar11 = 0;
      }
      if (7 < uStack_150) {
        if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8))
        {
LAB_14037928c:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_1c8 = 0.0;
      dStack_1c0 = 0.0;
      local_1b8 = 0.0;
      uStack_1b0 = 0;
      FUN_14001f2d0(&local_1c8,L"AutoRotQuat",0xb);
      local_188 = 5.26354424712089e-315;
      uStack_180 = 0.007812501848093234;
      FUN_140366520(&DAT_140eac970,&local_118);
      if (7 < uStack_1b0) {
        if ((0xfff < uStack_1b0 * 2 + 2) &&
           (0x1f < ((longlong)local_1c8 - *(longlong *)((longlong)local_1c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    dVar28 = *(double *)(DAT_1407e9988 + 0xa44);
    dVar22 = *(double *)(DAT_1407e9988 + 0xa3c);
    dVar23 = *(double *)(DAT_1407e9988 + 0xa34);
    dStack_1c0 = -dVar22;
    local_1c8 = -dVar23;
    local_1b8 = -dVar28;
    cVar10 = FUN_140367c70(&DAT_140eac970,&local_1c8);
    if (cVar10 != '\0') {
      dStack_1c0 = -dVar22;
      local_1c8 = -dVar23;
      local_1b8 = -dVar28;
      FUN_140366e20(&DAT_140eac970,&local_1c8,0,0);
    }
    if (cVar9 == '\0') {
      cVar9 = FUN_140530500(DAT_1407e9988 + 0x3fc);
      lVar17 = DAT_1407e9988;
      if (cVar9 != '\0') {
        if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x1000) == 0) {
          local_178 = *(double *)(DAT_1407e9988 + 0x664);
          uVar33 = (undefined4)*(undefined8 *)(DAT_1407e9988 + 0x65c);
          uVar34 = (undefined4)((ulonglong)*(undefined8 *)(DAT_1407e9988 + 0x65c) >> 0x20);
          local_188 = *(double *)(DAT_1407e9988 + 0x654);
        }
        else {
          local_178 = *(double *)(DAT_1407e9988 + 0x67c);
          uVar33 = (undefined4)*(undefined8 *)(DAT_1407e9988 + 0x674);
          uVar34 = (undefined4)((ulonglong)*(undefined8 *)(DAT_1407e9988 + 0x674) >> 0x20);
          local_188 = *(double *)(DAT_1407e9988 + 0x66c);
        }
        local_178 = local_178 / 3.240779289444365e-14;
        uStack_180 = (double)CONCAT44(uVar34,uVar33) / 3.240779289444365e-14;
        local_188 = local_188 / 3.240779289444365e-14;
        auVar30._0_8_ = local_188 * local_188 + uStack_180 * uStack_180 + local_178 * local_178;
        auVar30._8_8_ = 0;
        if (auVar30._0_8_ < 0.0) {
          dVar28 = (double)FUN_14014eb10();
        }
        else {
          auVar39 = sqrtpd(ZEXT816(0),auVar30);
          dVar28 = auVar39._0_8_;
        }
        if (0.0001 <= dVar28) {
          FUN_1404329f0(&local_168,L"%4.2f %s",SUB84(dVar28 * 3.240779289444365e-14,0));
          FUN_14001cba0(&local_138,&local_168);
          FUN_14001b890(&local_168);
          FUN_140366520(&DAT_140eac970,&local_188);
          lVar17 = DAT_1407e9988;
        }
      }
      cVar9 = FUN_140530500(lVar17 + 0x690);
      lVar17 = DAT_1407e9988;
      if ((cVar9 != '\0') &&
         (*(longlong *)(DAT_1407e9988 + 0x6e8) != *(longlong *)(DAT_1407e9988 + 0x454))) {
        if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x1000) == 0) {
          local_178 = *(double *)(DAT_1407e9988 + 0x8f8);
          uVar33 = (undefined4)*(undefined8 *)(DAT_1407e9988 + 0x8f0);
          uVar34 = (undefined4)((ulonglong)*(undefined8 *)(DAT_1407e9988 + 0x8f0) >> 0x20);
          local_188 = *(double *)(DAT_1407e9988 + 0x8e8);
        }
        else {
          local_178 = *(double *)(DAT_1407e9988 + 0x910);
          uVar33 = (undefined4)*(undefined8 *)(DAT_1407e9988 + 0x908);
          uVar34 = (undefined4)((ulonglong)*(undefined8 *)(DAT_1407e9988 + 0x908) >> 0x20);
          local_188 = *(double *)(DAT_1407e9988 + 0x900);
        }
        local_178 = local_178 / 3.240779289444365e-14;
        uStack_180 = (double)CONCAT44(uVar34,uVar33) / 3.240779289444365e-14;
        local_188 = local_188 / 3.240779289444365e-14;
        auVar31._0_8_ = local_188 * local_188 + uStack_180 * uStack_180 + local_178 * local_178;
        auVar31._8_8_ = 0;
        if (auVar31._0_8_ < 0.0) {
          dVar28 = (double)FUN_14014eb10();
        }
        else {
          auVar39 = sqrtpd(ZEXT816(0),auVar31);
          dVar28 = auVar39._0_8_;
        }
        if (0.0001 <= dVar28) {
          FUN_1404329f0(&local_168,L"%4.2f %s",SUB84(dVar28 * 3.240779289444365e-14,0));
          FUN_14001cba0(&local_138,&local_168);
          FUN_14001b890(&local_168);
          FUN_140366520(&DAT_140eac970,&local_188);
          lVar17 = DAT_1407e9988;
        }
      }
      lVar20 = -1;
      if (((*(uint *)(lVar17 + 0xac) & 0x4000) != 0) &&
         ((*(uint *)(lVar17 + 0xb8) >> 0x10 & 1) != 0)) {
        local_178 = *(double *)(lVar17 + 0xddc) / 3.240779289444365e-14;
        uStack_180 = *(double *)(lVar17 + 0xdd4) / 3.240779289444365e-14;
        local_188 = *(double *)(lVar17 + 0xdcc) / 3.240779289444365e-14;
        dVar28 = local_188 * local_188 + uStack_180 * uStack_180 + local_178 * local_178;
        if (dVar28 < 0.0) {
          dVar28 = (double)FUN_14014eb10();
        }
        else {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = dVar28;
          auVar39 = sqrtpd(ZEXT816(0),auVar4);
          dVar28 = auVar39._0_8_;
        }
        if (0.0001 <= dVar28) {
          FUN_1404329f0(&local_168,L"%4.2f %s",SUB84(dVar28 * 3.240779289444365e-14,0));
          FUN_14001cba0(&local_138,&local_168);
          FUN_14001b890(&local_168);
          local_f8 = 0;
          uStack_f0 = 0;
          local_e8 = 0;
          uStack_e0 = 0;
          lVar17 = -1;
          do {
            lVar17 = lVar17 + 1;
          } while ((&DAT_140678e70)[lVar17] != 0);
          FUN_14001f2d0(&local_f8,&DAT_140678e70);
          uVar12 = FUN_140025010(&local_168,&local_f8,&DAT_1406a59d8);
          FUN_14001cba0(&local_1a8,uVar12);
          FUN_14001b890(&local_168);
          FUN_14001b890(&local_f8);
          FUN_140366520(&DAT_140eac970,&local_188);
          lVar17 = DAT_1407e9988;
        }
      }
      if ((((*(uint *)(lVar17 + 0xac) & 0x8000) != 0) ||
          ((*(uint *)(lVar17 + 0xb8) >> 0x1b & 1) != 0)) || (0.0 < *(float *)(lVar17 + 0xdf4))) {
        local_178 = *(double *)(lVar17 + 0xddc) / 3.240779289444365e-14;
        uStack_180 = *(double *)(lVar17 + 0xdd4) / 3.240779289444365e-14;
        local_188 = *(double *)(lVar17 + 0xdcc) / 3.240779289444365e-14;
        dVar28 = local_188 * local_188 + uStack_180 * uStack_180 + local_178 * local_178;
        if (dVar28 < 0.0) {
          dVar28 = (double)FUN_14014eb10();
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar28;
          auVar39 = sqrtpd(ZEXT816(0),auVar5);
          dVar28 = auVar39._0_8_;
        }
        if (0.0001 <= dVar28) {
          FUN_1404329f0(&local_168,L"%4.2f %s",SUB84(dVar28 * 3.240779289444365e-14,0));
          if (7 < uStack_120) {
            if ((0xfff < uStack_120 * 2 + 2) &&
               (0x1f < (local_138 - *(longlong *)(local_138 - 8)) - 8)) {
LAB_1403792b6:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_138 = local_168;
          uStack_130 = uStack_160;
          local_128 = local_158;
          uStack_120 = uStack_150;
          local_118 = 0.0;
          uStack_110 = 0.0;
          local_108 = 0.0;
          uStack_100 = 0;
          lVar17 = -1;
          do {
            lVar17 = lVar17 + 1;
          } while ((&DAT_140678e70)[lVar17] != 0);
          FUN_14001f2d0(&local_118,&DAT_140678e70);
          local_1c8 = 0.0;
          dStack_1c0 = 0.0;
          local_1b8 = 0.0;
          uStack_1b0 = 0;
          lVar17 = -1;
          do {
            lVar17 = lVar17 + 1;
          } while (*(short *)(DAT_1407f395c + lVar17 * 2) != 0);
          FUN_14001f2d0(&local_1c8);
          puVar11 = (ulonglong *)FUN_1400225a0(&local_1c8,&DAT_140687e30,1);
          local_168 = *puVar11;
          uStack_160 = puVar11[1];
          local_158 = puVar11[2];
          uStack_150 = puVar11[3];
          puVar11[2] = 0;
          puVar11[3] = 7;
          *(undefined2 *)puVar11 = 0;
          FUN_140023d30(&local_f8);
          puVar11 = (ulonglong *)FUN_1400225a0(&local_f8,&DAT_1406a59d8);
          uVar16 = *puVar11;
          uVar18 = puVar11[1];
          uVar6 = puVar11[2];
          uVar7 = puVar11[3];
          puVar11[2] = 0;
          puVar11[3] = 7;
          *(undefined2 *)puVar11 = 0;
          if (7 < uStack_190) {
            if ((0xfff < uStack_190 * 2 + 2) &&
               (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_1a8 = uVar16;
          uStack_1a0 = uVar18;
          local_198 = uVar6;
          uStack_190 = uVar7;
          if (7 < uStack_e0) {
            if ((0xfff < uStack_e0 * 2 + 2) && (0x1f < (local_f8 - *(longlong *)(local_f8 - 8)) - 8)
               ) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_e8 = 0;
          uStack_e0 = 7;
          local_f8 = local_f8 & 0xffffffffffff0000;
          if (7 < uStack_150) {
            if ((0xfff < uStack_150 * 2 + 2) &&
               (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_1b0) {
            FUN_14001b830(&local_1c8,local_1c8);
          }
          local_1b8 = 0.0;
          uStack_1b0 = 7;
          local_1c8 = (double)((ulonglong)local_1c8 & 0xffffffffffff0000);
          if (7 < uStack_100) {
            FUN_14001b830(&local_118,local_118);
          }
          FUN_140366520(&DAT_140eac970,&local_188);
          lVar17 = DAT_1407e9988;
        }
        dVar28 = (double)FUN_140530720(lVar17);
        local_188 = (double)FUN_1405ec200(0x4024000000000000,
                                          (double)*(float *)(lVar17 + 0xdf4) * dVar28);
        local_188 = local_188 / 3.240779289444365e-14;
        local_178 = local_188 * *(double *)(lVar17 + 0xda4);
        uStack_180 = local_188 * *(double *)(lVar17 + 0xd9c);
        local_188 = local_188 * *(double *)(lVar17 + 0xd94);
        dVar28 = local_188 * local_188 + uStack_180 * uStack_180 + local_178 * local_178;
        if (dVar28 < 0.0) {
          dVar28 = (double)FUN_14014eb10();
        }
        else {
          dVar28 = SQRT(dVar28);
        }
        if (0.0001 <= dVar28) {
          FUN_1404329f0(&local_f8,L"%4.2f %s",SUB84(dVar28 * 3.240779289444365e-14,0));
          if (7 < uStack_120) {
            FUN_14001b830(&local_138,local_138);
          }
          local_138 = local_f8;
          uStack_130 = uStack_f0;
          local_128 = local_e8;
          uStack_120 = uStack_e0;
          local_e8 = 0;
          uStack_e0 = 7;
          local_f8 = local_f8 & 0xffffffffffff0000;
          FUN_14001b890(&local_f8);
          FUN_14042e350(&local_118);
          local_1c8 = 0.0;
          dStack_1c0 = 0.0;
          local_1b8 = 0.0;
          uStack_1b0 = 0;
          do {
            lVar20 = lVar20 + 1;
          } while (*(short *)(DAT_1407f3a74 + lVar20 * 2) != 0);
          FUN_14001f2d0(&local_1c8,DAT_1407f3a74,lVar20);
          FUN_140025010(&local_f8,&local_1c8,&DAT_140687e30);
          FUN_140023d30(&local_168);
          FUN_14001cba0(&local_1a8,&local_168);
          FUN_14001b890(&local_168);
          FUN_14001b890(&local_f8);
          if (7 < uStack_1b0) {
            FUN_14001b830(&local_1c8,local_1c8);
          }
          local_1b8 = 0.0;
          uStack_1b0 = 7;
          local_1c8 = (double)((ulonglong)local_1c8 & 0xffffffffffff0000);
          FUN_14001b890(&local_118);
          FUN_140366520(&DAT_140eac970,&local_188);
        }
      }
    }
  }
  if (DAT_140807ede != '\0') {
    local_1c8 = _DAT_1419f8d40;
    dStack_1c0 = dRam00000001419f8d48;
    local_1b8 = DAT_1419f8d50;
    FUN_140366e20(&DAT_140eac970,&local_1c8,0,0);
  }
  if (7 < uStack_190) {
    if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_198 = 0;
  uStack_190 = 7;
  local_1a8 = local_1a8 & 0xffffffffffff0000;
  if (7 < uStack_120) {
    if ((0xfff < uStack_120 * 2 + 2) && (0x1f < (local_138 - *(longlong *)(local_138 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140379330  FUN_140379330  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 2 branches; text: "Localization not found: "%s" ";
   callers: 0, callees: 3 */

void FUN_140379330(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_140395730(param_1,param_1);
  if (iVar1 != -1) {
    FUN_140381690(iVar1);
    return;
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  FUN_14029dca0("Localization not found: \"%s\"\n",param_1);
  return;
}



/* 140379380  FUN_140379380  size=81 */

/* [analysis] engine; 81 bytes, 19 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140379380(void)

{
  longlong *plVar1;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    (**(code **)(DAT_140eae960 + 0xc0))(&DAT_140eae960);
    for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  return;
}



/* 1403793e0  FUN_1403793e0  size=154 */

/* [analysis] win32-platform; 154 bytes, 37 instrs, 4 branches; api: DestroyCursor (USER32.DLL);
   callers: 0, callees: 2 */

void FUN_1403793e0(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  FUN_140331260(&DAT_140eb26a8);
  FUN_140331260(&DAT_140eb2700);
  FUN_140331260(&DAT_140eb2758);
  puVar2 = &DAT_140eb25b8;
  lVar3 = 0x11;
  do {
    if ((HCURSOR)*puVar2 != (HCURSOR)0x0) {
      DestroyCursor((HCURSOR)*puVar2);
    }
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  FUN_14036bdc0(&DAT_140eac970);
  return;
}



/* 140379480  FUN_140379480  size=235 */

/* [analysis] engine; 235 bytes, 53 instrs, 8 branches; callers: 0, callees: 2 */

void FUN_140379480(void)

{
  undefined8 *puVar1;
  char *pcVar2;
  int *piVar3;
  
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  pcVar2 = &DAT_140e66ae0;
  if (DAT_140e66ad8 != (char *)0x0) {
    pcVar2 = DAT_140e66ad8;
  }
  puVar1 = DAT_140808430;
  if (*pcVar2 == '\0') {
LAB_140379503:
    DAT_140eac974 = DAT_1407fba5c;
    DAT_140eac970 = DAT_1407fba58;
  }
  else {
    piVar3 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar3 = DAT_140e64010;
    }
    if (*piVar3 != 1) {
      piVar3 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar3 = DAT_140e63ee0;
      }
      if (*piVar3 != 2) goto LAB_140379503;
    }
    DAT_140eac974 = DAT_140e672f4;
    DAT_140eac970 = DAT_140e672f0;
  }
  for (; puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)puVar1[1]) {
    (**(code **)*puVar1)(puVar1);
  }
  FUN_14024cb10();
  piVar3 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar3 = DAT_140e64010;
  }
  if (*piVar3 == 1) {
    FUN_1402536d0();
  }
  DAT_140eaf57c = 1;
  return;
}



/* 140379580  FUN_140379580  size=723 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 723 bytes, 161 instrs, 17 branches; api: FUN_14014aa00; text: "Loading
   interface " "INITIALIZING ENGINE:  Loading interface textures" "false" "true"; callers: 1,
   callees: 10 */

void FUN_140379580(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dec0("Loading interface\n");
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading interface textures");
    FUN_140198fe0(&DAT_140830d60);
    FUN_14020c310();
    FUN_14036c000();
    DAT_1407f4002 = 0x42;
    lVar1 = -1;
    DAT_1407f3fec = 0x40a00000;
    local_38[0] = 0;
    local_38[1] = 0;
    lVar2 = -1;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f2b04 + lVar2 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_14001cba0(&DAT_140eb3260,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) goto LAB_14037983b;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = -1;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f2afc + lVar2 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_14001cba0(&DAT_140eb3280,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) goto LAB_14037983b;
      }
      thunk_FUN_14014aa00();
    }
    lVar2 = -1;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f2b24 + lVar2 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_14001cba0(&DAT_140eb32a0,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) goto LAB_14037983b;
      }
      thunk_FUN_14014aa00();
    }
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(DAT_1407f2b1c + lVar1 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_14001cba0(&DAT_140eb32c0,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
LAB_14037983b:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_140018ff0(&DAT_140eb32e0,L"false",5);
    FUN_140018ff0(&DAT_140eb3300,L"true",4);
  }
  return;
}



/* 140379860  FUN_140379860  size=934 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 934 bytes, 184 instrs, 11 branches; api: FUN_14014aa00; text: "Brushes %i/%i"
   "Polygons %i" "Vertices %i" "Nodes %i/%i" "Leafs %i/%i" "Particles %i"; callers: 1, callees: 5 */

void FUN_140379860(void)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  float fVar8;
  undefined1 auStackY_98 [32];
  undefined2 local_68;
  undefined6 uStack_66;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  fVar3 = DAT_14087a234;
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (DAT_140eac974 < 0x301) {
    auVar1._4_8_ = SUB128(ZEXT812(0x43c80000),4);
    auVar1._0_4_ = SUB124(ZEXT812(0x43c80000),0) / DAT_14087a234 + 0.5;
    fVar8 = (float)FUN_1405eb2b0(auVar1._0_8_);
  }
  else {
    auVar2._4_8_ = SUB128(ZEXT812(0x41200000),4);
    auVar2._0_4_ = SUB124(ZEXT812(0x41200000),0) / DAT_14087a234 + 0.5;
    fVar8 = (float)FUN_1405eb2b0(auVar2._0_8_);
  }
  DAT_140c7a398 = fVar8 * fVar3;
  fVar8 = (float)FUN_1405eb2b0();
  DAT_140c7a39c = fVar8 * fVar3;
  _DAT_140c7a384 = DAT_140c7a394;
  _DAT_140c7a388 = DAT_140c7a394;
  _DAT_140c7a38c = DAT_140c7a394 * 0.7;
  _DAT_140c7a390 = DAT_140c7a394;
  uVar7 = 0;
  if (DAT_1407f5a68 != 0) {
    uVar7 = *(undefined4 *)(DAT_1407f5a68 + 0x40);
  }
  FUN_140207000(&DAT_14087a0c0,L"Brushes\t%i/%i",DAT_1407f5a70,uVar7);
  FUN_140207000(&DAT_14087a0c0,L"Polygons\t%i",DAT_1407f5a74);
  FUN_140207000(&DAT_14087a0c0,L"Vertices\t%i",DAT_1407f5a78);
  FUN_140207000(&DAT_14087a0c0,L"Nodes\t%i/%i",DAT_1407f5a7c,DAT_1407f5ab8);
  FUN_140207000(&DAT_14087a0c0,L"Leafs\t%i/%i",DAT_1407f5a80);
  FUN_140207000(&DAT_14087a0c0,L"Particles\t%i",DAT_1407f5bac);
  FUN_1401e24b0(&PTR_s_UpdateUniverseTime_1407992a0,&local_68);
  FUN_140207000(&DAT_14087a0c0,L"Update all\t%s");
  if (7 < uStack_50) {
    if ((0xfff < uStack_50 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_66,local_68) - *(longlong *)(CONCAT62(uStack_66,local_68) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  fVar3 = DAT_14087a234;
  local_58 = 0;
  uStack_50 = 7;
  local_68 = 0;
  fVar8 = (float)FUN_1405eb2b0((DAT_140eb0034 - 240.0) / DAT_14087a234 + 0.5);
  DAT_140c7a398 = fVar8 * fVar3;
  fVar8 = (float)FUN_1405eb2b0();
  DAT_140c7a39c = fVar8 * fVar3;
  _DAT_140c7a384 = DAT_140c7a394;
  _DAT_140c7a388 = DAT_140c7a394 * 0.0;
  _DAT_140c7a38c = DAT_140c7a394;
  _DAT_140c7a390 = DAT_140c7a394;
  pfVar4 = *(float **)(PTR_DAT_1407611e8 + 0x20);
  if (pfVar4 == (float *)0x0) {
    pfVar4 = (float *)(PTR_DAT_1407611e8 + 0x28);
  }
  puVar6 = (undefined8 *)(PTR_DAT_1407611e8 + 0xe0);
  if (0xf < *(ulonglong *)(PTR_DAT_1407611e8 + 0xf8)) {
    puVar6 = (undefined8 *)*puVar6;
  }
  FUN_140207000(&DAT_14087a0c0,L"%s\t%f",puVar6,(double)*pfVar4);
  puVar5 = *(undefined4 **)(PTR_DAT_1407611e0 + 0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(PTR_DAT_1407611e0 + 0x28);
  }
  puVar6 = (undefined8 *)(PTR_DAT_1407611e0 + 0xe0);
  if (0xf < *(ulonglong *)(PTR_DAT_1407611e0 + 0xf8)) {
    puVar6 = (undefined8 *)*puVar6;
  }
  FUN_140207000(&DAT_14087a0c0,L"%s\t%i",puVar6,*puVar5);
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  return;
}



/* 140379c10  FUN_140379c10  size=21128 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 21128 bytes, 4234 instrs, 205 branches; api: FUN_14014aa00,
   SDL_JoystickGetAxis (SDL2.DLL); resolves: Allocated Reserved Max, Allocated Reserved Pools; text:
   "GalNodes %i/%i" "GalLeafs %i/%i" "Camera Leaf OUTSIDE" "Camera Leaf S%i" "Camera Leaf %i"
   "StarNodes %i/%i"; callers: 1, callees: 34 */

void FUN_140379c10(void)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  double dVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  longlong lVar12;
  short sVar13;
  int iVar14;
  longlong lVar15;
  undefined8 *puVar16;
  float *pfVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  char *pcVar20;
  undefined8 *puVar21;
  wchar_t *pwVar22;
  int iVar23;
  longlong lVar24;
  int *piVar25;
  ulonglong *puVar26;
  undefined4 *puVar27;
  undefined *puVar28;
  ulonglong uVar29;
  uint uVar30;
  undefined8 *******pppppppuVar31;
  ulonglong uVar32;
  undefined2 *puVar33;
  undefined8 *******pppppppuVar34;
  longlong *plVar35;
  undefined8 *puVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  float fVar40;
  undefined1 auStackY_5e8 [32];
  int local_5a8;
  float local_5a0 [4];
  float local_590 [6];
  undefined8 local_578 [38];
  undefined8 *******local_448;
  double dStack_440;
  double local_438;
  ulonglong uStack_430;
  undefined1 local_428 [32];
  float local_408;
  float local_404;
  undefined8 local_400;
  float local_3f8;
  undefined8 local_3f4;
  float local_3ec;
  undefined8 local_3e8;
  undefined8 local_3e0;
  longlong local_3d8 [3];
  ulonglong local_3c0;
  undefined2 local_3b8;
  undefined6 uStack_3b6;
  undefined8 local_3a8;
  ulonglong uStack_3a0;
  undefined1 local_398 [32];
  undefined1 local_378 [32];
  undefined1 local_358 [32];
  undefined1 local_338 [32];
  undefined1 local_318 [32];
  undefined1 local_2f8 [32];
  undefined1 local_2d8 [32];
  undefined8 *******local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong uStack_2a0;
  undefined1 local_298 [32];
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  ulonglong local_b8;
  
  fVar1 = DAT_14087a234;
  local_b8 = DAT_140759980 ^ (ulonglong)auStackY_5e8;
  iVar14 = 0;
  bVar3 = 768.0 < (float)DAT_140eac974 - DAT_140eb0030;
  local_590[0] = 1.0;
  local_590[1] = 1.0;
  local_590[2] = 0.7;
  local_5a0[0] = 0.5;
  local_5a0[1] = 0.5;
  local_5a0[2] = 0.35;
  piVar25 = &DAT_1419f94f8;
  if (DAT_1419f94f0 != (int *)0x0) {
    piVar25 = DAT_1419f94f0;
  }
  if (*piVar25 != 2) goto LAB_14037e863;
  if (bVar3) {
    fVar40 = 410.0;
  }
  else {
    fVar40 = 300.0;
  }
  fVar40 = fVar40 + DAT_140eb0030;
  auVar5._4_8_ = SUB128(ZEXT812(0x41200000),4);
  auVar5._0_4_ = SUB124(ZEXT812(0x41200000),0) / DAT_14087a234 + 0.5;
  fVar37 = (float)FUN_1405eb2b0(auVar5._0_8_);
  DAT_140c7a398 = fVar37 * fVar1;
  fVar37 = (float)FUN_1405eb2b0((fVar40 - (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] *
                                          DAT_140c7a2e8) / fVar1 + 0.5);
  DAT_140c7a39c = fVar37 * fVar1;
  _DAT_140c7a2d4 = 0x41200000;
  DAT_140c7a2d0 = 0x43200000;
  _DAT_140c7a384 = DAT_140c7a394;
  _DAT_140c7a388 = DAT_140c7a394;
  _DAT_140c7a38c = DAT_140c7a394 * 0.7;
  _DAT_140c7a390 = DAT_140c7a394;
  lVar24 = -1;
  if (!bVar3) {
    DAT_140c7a2f4 = 0;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    DAT_140c7a2d8 = (float)DAT_14087a25c;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a2e4 = fVar1;
    DAT_140c7a2e8 = fVar1;
    DAT_140c7a3a0 = 0;
  }
  piVar25 = &DAT_140e7ebb0;
  if (DAT_140e7eba8 != (int *)0x0) {
    piVar25 = DAT_140e7eba8;
  }
  iVar23 = *piVar25;
  if (iVar23 == 1) {
    FUN_140207000(&DAT_14087a0c0,L"               \tCPU time (ms)\tGPU time (ms)");
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderInterfaceTime_14079a380,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_UpdateInterfaceTime_140799360,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Interface      \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    FUN_1401e24b0(&PTR_s_RenderShipsTime_140799780,local_3d8);
    FUN_1401e24b0(&PTR_s_PassShipsTime_140799ba0,&local_3b8);
    FUN_140207000(&DAT_14087a0c0,L"Spacecraft     \t%s\t%s");
    if (7 < uStack_3a0) {
      if ((0xfff < uStack_3a0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3b6,local_3b8) -
                 *(longlong *)(CONCAT62(uStack_3b6,local_3b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3a8 = 0;
    uStack_3a0 = 7;
    local_3b8 = 0;
    if (7 < local_3c0) {
      if ((0xfff < local_3c0 * 2 + 2) &&
         (0x1f < (local_3d8[0] - *(longlong *)(local_3d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_1401e24b0(&PTR_s_RenderLandNodesTime_140799720,local_3d8);
    FUN_1401e24b0(&PTR_s_PassLandNodesTime_140799b40,&local_3b8);
    FUN_140207000(&DAT_14087a0c0,L"LandNode       \t%s\t%s");
    if (7 < uStack_3a0) {
      if ((0xfff < uStack_3a0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3b6,local_3b8) -
                 *(longlong *)(CONCAT62(uStack_3b6,local_3b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3a8 = 0;
    uStack_3a0 = 7;
    local_3b8 = 0;
    if (7 < local_3c0) {
      if ((0xfff < local_3c0 * 2 + 2) &&
         (0x1f < (local_3d8[0] - *(longlong *)(local_3d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_1401e24b0(&PTR_s_RenderBodiesTime_1407996c0,&local_408);
    FUN_1401e24b0(&PTR_s_PassBodiesTime_140799ae0,&local_3b8);
    FUN_140207000(&DAT_14087a0c0,L"Planets        \t%s\t%s");
    if (7 < uStack_3a0) {
      if ((0xfff < uStack_3a0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3b6,local_3b8) -
                 *(longlong *)(CONCAT62(uStack_3b6,local_3b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3a8 = 0;
    uStack_3a0 = 7;
    local_3b8 = 0;
    FUN_14001b890(&local_408);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderSolarSysTime_140799660,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassSolarSysTime_140799a80,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"SolarSys       \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderCatStarsTime_140799480,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassCatStarsTime_1407998a0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"CatStars       \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderCatGalaxiesTime_14079a440,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassCatGalaxiesTime_14079a3e0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"CatGalaxies    \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderStarsTime_1407994e0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassStarsTime_140799900,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Stars          \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderGalaxiesTime_140799420,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassGalaxiesTime_140799840,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Galaxies       \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderSysModelTime_140799540,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassSysModelTime_140799960,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"SysModels      \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderGalaxiesModelsTime_1407995a0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassGalaxiesModelsTime_1407999c0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"GalModels      \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderNebulaeModelsTime_140799600,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassNebulaeModelsTime_140799a20,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"NebModels      \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderLensFlaresTime_140799de0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassLensFlaresTime_140799fc0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Lens flares    \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderRingsTime_140799d20,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassRingsTime_140799f60,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"3D rings       \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderLabelsTime_140799e40,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassLabelsTime_14079a020,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Labels         \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderMarkersTime_140799ea0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassMarkersTime_14079a080,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Markers        \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderOrbitsTime_140799f00,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassOrbitsTime_14079a0e0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Orbits         \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderPreviewTime_1407997e0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassPreviewTime_140799c00,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Previews       \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderAuroraTime_140799cc0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_LightingVisMagTime_14079a140,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Vismag / Aurora\t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderCometTailsTime_140799c60,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_LightingUpdateTime_14079a1a0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Lights / Comets\t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderWarpTime_140799d80,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_UpdateSpacecraftTime_140799300,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Upd.ship / Warp\t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderPostProcessTime_1407993c0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_UpdateUniverseTime_1407992a0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Upd.univ / Post\t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderEnvMapsTime_140799240,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassEnvMapsTime_1407990c0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Envmap filter  \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderSolidFBOTime_14079a260,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassSolidFBOTime_14079a200,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Solid upscale  \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderVolumFBOTime_14079a320,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassVolumFBOTime_14079a2c0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Volum upscale  \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderLoaderTime_140799180,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassLoaderTime_140799000,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Loader         \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderMemMgrTime_1407991e0,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassMemMgrTime_140799060,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Memory mgr     \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    puVar36 = (undefined8 *)FUN_1401e24b0(&PTR_s_RenderFrameTime_140799120,local_428);
    if (7 < (ulonglong)puVar36[3]) {
      puVar36 = (undefined8 *)*puVar36;
    }
    puVar19 = (undefined8 *)FUN_1401e24b0(&PTR_s_PassFrameTime_140798fa0,&local_408);
    if (7 < (ulonglong)puVar19[3]) {
      puVar19 = (undefined8 *)*puVar19;
    }
    FUN_140207000(&DAT_14087a0c0,L"Unaccounted    \t%s\t%s",puVar19,puVar36);
    FUN_14001b890(&local_408);
    FUN_14001b890(local_428);
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x80,&DAT_140688a90,DAT_141a0bed0)
    ;
    local_2b8 = (undefined8 *******)0x0;
    uStack_2b0 = 0;
    local_2a8 = 0;
    uStack_2a0 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
    FUN_14001f2d0(&local_2b8);
    pppppppuVar31 = &local_2b8;
    if (7 < uStack_2a0) {
      pppppppuVar31 = local_2b8;
    }
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x80,&DAT_140688a58,DAT_141a0beb0)
    ;
    local_448 = (undefined8 *******)0x0;
    dStack_440 = 0.0;
    local_438 = 0.0;
    uStack_430 = 0;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_448,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar24);
    pppppppuVar34 = &local_448;
    if (7 < uStack_430) {
      pppppppuVar34 = local_448;
    }
    FUN_140207000(&DAT_14087a0c0,L"Total          \t%s\t%s",pppppppuVar34,pppppppuVar31);
    if (7 < uStack_430) {
      FUN_14001b830(&local_448,local_448);
    }
    local_438 = 0.0;
    uStack_430 = 7;
    local_448 = (undefined8 *******)((ulonglong)local_448 & 0xffffffffffff0000);
    if (7 < uStack_2a0) {
      FUN_14001b830(&local_2b8,local_2b8);
    }
    FUN_140208db0(&DAT_14087a0c0);
    FUN_140207000(&DAT_14087a0c0,L"Drawn/Cached/Total\tAdditional");
    FUN_140207000(&DAT_14087a0c0,L"%i/%i",DAT_140eb2698,DAT_140eb2680);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i   \tTMP: %i/%i/%i",*(undefined4 *)(DAT_14080b510 + 0x96e4),
                  *(undefined4 *)(DAT_14080b510 + 0x96dc));
    FUN_140207000(&DAT_14087a0c0,L"%i/-/%i\tTMP: %i/%i/%i",DAT_1419b4d74,DAT_1419b4d94);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i",*(undefined4 *)(DAT_14080b510 + 0x96e0),
                  *(undefined4 *)(DAT_14080b510 + 0x96d8));
    FUN_140207000(&DAT_14087a0c0,L"%i/%i/%i",*(undefined4 *)(DAT_14080b510 + 0x96c4),DAT_1419c0224);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i\tSrch: %i %c",DAT_1419b2f68,DAT_1419b2f60);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i\tSrch: %i %c",DAT_14082979c,DAT_140829798);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i\tNodes: %i/%i/%i",DAT_1419c0e84,DAT_1419c0e80);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i\tNodes: %i/%i/%i",DAT_1419b3534,DAT_1419b3530);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i/%i",DAT_1407faea0,DAT_1407fae90);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i/%i\tspr: %i",DAT_140d8cd0c,DAT_140d8cd04);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i/%i\tspr: %i",DAT_140d8dc98,DAT_140d8dc94);
    DAT_140c7a2d0 = 0x42c80000;
    FUN_140207000(&DAT_14087a0c0,L"%i/%i\t--   Clusters",DAT_1407faeb8,DAT_1407faeb4);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i\t--   Nebulae",DAT_1407faea8,DAT_1407faea4);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 + DAT_140c7a2d8;
    FUN_140207000(&DAT_14087a0c0,L"Drawn/Upd/Total");
    FUN_140207000(&DAT_14087a0c0,L"%i/%i/%i\t--   Impostors",DAT_14082dc90,DAT_14082dc88);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i/%i\t--   Skybox faces",DAT_14082dc94,DAT_14082dc8c);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i/%i\t--   Solid/Volum/Screen/Wiki",DAT_14082dc9c,
                  DAT_14082dc98);
    FUN_140207000(&DAT_14087a0c0,L"%i/%i   \t--   Envmaps faces/maps",DAT_14082bd5c,DAT_14082bd58);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 4.0;
    FUN_140207000(&DAT_14087a0c0,L"NQueries: %i",DAT_141a0be84);
    goto LAB_14037e863;
  }
  if (iVar23 == 2) {
    DAT_140c7a2d0 = 0x42a00000;
    FUN_1402070e0(&DAT_14087a0c0,L"Memory Mb");
    FUN_1402070e0(&DAT_14087a0c0,L"Physical");
    FUN_1402070e0(&DAT_14087a0c0,L"Max allowed");
    FUN_1402070e0(&DAT_14087a0c0,L"Available");
    FUN_1402070e0(&DAT_14087a0c0,L"Unaccounted");
    FUN_1402070e0(&DAT_14087a0c0,L"Used static");
    FUN_1402070e0(&DAT_14087a0c0,L"Used dynamic");
    FUN_1402070e0(&DAT_14087a0c0,L"Atmospheres");
    FUN_1402070e0(&DAT_14087a0c0,L"Textures");
    FUN_1402070e0(&DAT_14087a0c0,L"Meshes");
    FUN_1402070e0(&DAT_14087a0c0,L"SolarSystems");
    FUN_1402070e0(&DAT_14087a0c0,L"LandNode");
    FUN_1402070e0(&DAT_14087a0c0,L"StarNode");
    FUN_1402070e0(&DAT_14087a0c0,L"GalNode");
    FUN_1402070e0(&DAT_14087a0c0,L"GalModels");
    FUN_1402070e0(&DAT_14087a0c0,L"GalSysModels");
    FUN_1402070e0(&DAT_14087a0c0,L"NebModels");
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_1402070e0(&DAT_14087a0c0,L"Pools");
    FUN_1402070e0(&DAT_14087a0c0,L"sePixelPoolSmall");
    FUN_1402070e0(&DAT_14087a0c0,L"sePixelPoolMed");
    FUN_1402070e0(&DAT_14087a0c0,L"sePixelPoolLarge");
    FUN_1402070e0(&DAT_14087a0c0,L"seBodySurface");
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_1402070e0(&DAT_14087a0c0,L"LandTextureCache");
    piVar25 = &DAT_1408302b0;
    puVar28 = &DAT_14083012c;
    lVar24 = 10;
    lVar15 = 10;
    do {
      if (piVar25[1] != 0) {
        FUN_140207000(&DAT_14087a0c0,L"%-8S\t%S",puVar28,"NONE   " + (longlong)*piVar25 * 8);
      }
      fVar1 = DAT_14087a234;
      puVar28 = puVar28 + 0x20;
      piVar25 = piVar25 + 0x44;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    auVar8._4_8_ = SUB128(ZEXT812(0x43020000),4);
    auVar8._0_4_ = SUB124(ZEXT812(0x43020000),0) / DAT_14087a234 + 0.5;
    fVar37 = (float)FUN_1405eb2b0(auVar8._0_8_);
    DAT_140c7a398 = fVar37 * fVar1;
    fVar37 = (float)FUN_1405eb2b0((fVar40 - (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] *
                                            DAT_140c7a2e8) / fVar1 + 0.5);
    DAT_140c7a39c = fVar37 * fVar1;
    FUN_140207370(&DAT_14087a0c0);
    DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
    _DAT_140c7a384 = DAT_140c7a394 * 0.0;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a38c = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e63008 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e63010 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e63018 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e63040 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e63030 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e63028 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419b18a8 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1407ecb28 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1407eca98 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419c0228 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419b4d98 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419c0dd8 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419b3488 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140d8cd28 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1407fae70 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140d8dcb0 * 9.536743e-07));
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 2.0;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1407fbf50 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1407fbfc0 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1407fc030 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1407fc160 * 9.536743e-07));
    fVar1 = DAT_14087a234;
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a38c = DAT_140c7a394 * 0.7;
    _DAT_140c7a390 = DAT_140c7a394;
    auVar9._4_8_ = SUB128(ZEXT812(0x435c0000),4);
    auVar9._0_4_ = SUB124(ZEXT812(0x435c0000),0) / DAT_14087a234 + 0.5;
    fVar37 = (float)FUN_1405eb2b0(auVar9._0_8_);
    DAT_140c7a398 = fVar37 * fVar1;
    fVar40 = (float)FUN_1405eb2b0((fVar40 - (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] *
                                            DAT_140c7a2e8) / fVar1 + 0.5);
    DAT_140c7a39c = fVar40 * fVar1;
    FUN_140207370(&DAT_14087a0c0);
    DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
    _DAT_140c7a384 = DAT_140c7a394 * 0.0;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    _DAT_140c7a38c = _DAT_140c7a384;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e62fb8 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e62fc0 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e62fc8 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e62fe8 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e62fe0 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140e62fd8 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1419b18a0 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1407ecb20 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_1407eca90 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419c0230 * 9.536743e-07));
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419c0dd0 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1419b3480 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140d8cd30 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)_DAT_1407fae78 * 9.536743e-07));
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140d8dcb8 * 9.536743e-07));
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 7.0;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)DAT_140830118 * 9.536743e-07));
    puVar26 = &DAT_1408302c0;
    do {
      if (*(int *)((longlong)puVar26 + -0xc) != 0) {
        FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)((float)*puVar26 * 9.536743e-07));
      }
      fVar1 = DAT_14087a234;
      puVar26 = puVar26 + 0x22;
    } while ((longlong)puVar26 < 0x140830d60);
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a38c = DAT_140c7a394 * 0.7;
    _DAT_140c7a390 = DAT_140c7a394;
    auVar10._4_8_ = SUB128(ZEXT812(0x439b0000),4);
    auVar10._0_4_ = SUB124(ZEXT812(0x439b0000),0) / DAT_14087a234 + 0.5;
    fVar40 = (float)FUN_1405eb2b0(auVar10._0_8_);
    DAT_140c7a398 = fVar40 * fVar1;
    fVar40 = (float)FUN_1405eb2b0();
    DAT_140c7a39c = fVar40 * fVar1;
    _DAT_140c7a2d4 = 0x439b0000;
    DAT_140c7a2d0 = 0x42a00000;
    if (DAT_140e63055 == '\0') {
      lVar15 = 1;
    }
    else {
      lVar15 = 0;
      if (DAT_140e63054 == '\0') {
        lVar15 = 2;
      }
    }
    FUN_140207370(&DAT_14087a0c0);
    DAT_140c7a39c =
         (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8 + DAT_140c7a39c +
         DAT_140c7a2d8 * 2.0;
    FUN_140207000(&DAT_14087a0c0,&DAT_1406a4c28,*(undefined8 *)(&UNK_1406a59f8 + lVar15 * 8));
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 3.0;
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i",DAT_1419b18c8,DAT_1419b18c0);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i",DAT_1407ecb44,DAT_1407ecb40);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i",DAT_1407ecab4,DAT_1407ecab0);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i",DAT_1419c0224,DAT_1419c0220);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i\t%i\tT:%i\tH:%i\tn:%i",DAT_1419b4d94,DAT_1419b4d90);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i\t%i\tNE:%i",DAT_1419c0dfc,DAT_1419c0df8);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i\t%i\tNE:%i",DAT_1419b34ac,DAT_1419b34a8);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i\t%i",DAT_140d8cd04,DAT_140d8cd00);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i\t%i",DAT_1407fae90);
    FUN_140207000(&DAT_14087a0c0,L"%i\t%i",DAT_140d8dc94,DAT_140d8dc90);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_140207370(&DAT_14087a0c0);
    DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
    for (puVar36 = DAT_1407fbf20; puVar36 != (undefined8 *)0x0; puVar36 = (undefined8 *)*puVar36) {
    }
    FUN_140207000(&DAT_14087a0c0,L"%u\t%u\t%u",DAT_1407fbf48,DAT_1407fbf40);
    for (puVar36 = DAT_1407fbf90; puVar36 != (undefined8 *)0x0; puVar36 = (undefined8 *)*puVar36) {
    }
    FUN_140207000(&DAT_14087a0c0,L"%u\t%u\t%u",DAT_1407fbfb8,DAT_1407fbfb0);
    for (puVar36 = DAT_1407fc000; puVar36 != (undefined8 *)0x0; puVar36 = (undefined8 *)*puVar36) {
    }
    FUN_140207000(&DAT_14087a0c0,L"%u\t%u\t%u",DAT_1407fc028,DAT_1407fc020);
    for (puVar36 = DAT_1407fc130; puVar36 != (undefined8 *)0x0; puVar36 = (undefined8 *)*puVar36) {
    }
    FUN_140207000(&DAT_14087a0c0,L"%u\t%u\t%u",DAT_1407fc158,DAT_1407fc150);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 2.0;
    puVar27 = &DAT_1408302b8;
    do {
      if (puVar27[-1] != 0) {
        FUN_140207000(&DAT_14087a0c0,L"%i\t%i",*puVar27);
      }
      puVar27 = puVar27 + 0x44;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
    goto LAB_14037e863;
  }
  if (iVar23 == 3) {
    DAT_140c7a2d0 = 0x42480000;
    FUN_1402070e0(&DAT_14087a0c0,L"Queue   \t#Land\t#Light\t#Other");
    FUN_140207000(&DAT_14087a0c0,L"Renderer\t% 3i\t% 3i\t% 3i",DAT_141a082c8,DAT_141a082d0);
    FUN_140207000(&DAT_14087a0c0,L"Upload  \t% 3i\t% 3i\t% 3i",DAT_141a084c8,DAT_141a084d0);
    FUN_140207000(&DAT_14087a0c0,L"Download\t% 3i\t% 3i\t% 3i",DAT_141a085c8,DAT_141a085d0);
    FUN_140207000(&DAT_14087a0c0,L"Copy    \t% 3i\t% 3i\t% 3i",DAT_141a086c8,DAT_141a086d0);
    FUN_140207000(&DAT_14087a0c0,L"Finalize  \t% 3i\t% 3i\t% 3i",DAT_141a083c8,DAT_141a083d0);
    FUN_140207000(&DAT_14087a0c0,L"Threads (all)\t% 3i\t% 3i\t% 3i",DAT_141a076e4,DAT_141a076e0);
    iVar23 = 0;
    if (0 < DAT_141a07504) {
      do {
        FUN_140207000(&DAT_14087a0c0,L"Thread %02i",iVar23);
        iVar23 = iVar23 + 1;
      } while (iVar23 < DAT_141a07504);
    }
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_140207000(&DAT_14087a0c0,L"Land tex\t% 3i",DAT_141a081e0);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_140207370(&DAT_14087a0c0);
    DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
    FUN_140207000(&DAT_14087a0c0,L"Clean\t% 3i",DAT_140e63060);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    DAT_140c7a2d0 = 0x43200000;
    FUN_1401e24b0(&PTR_s_RenderLoaderTime_140799180,local_3d8);
    FUN_1401e24b0(&PTR_s_PassLoaderTime_140799000,&local_3b8);
    FUN_140207000(&DAT_14087a0c0,L"Loader    \t%s\t%s");
    if (7 < uStack_3a0) {
      if ((0xfff < uStack_3a0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3b6,local_3b8) -
                 *(longlong *)(CONCAT62(uStack_3b6,local_3b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3a8 = 0;
    uStack_3a0 = 7;
    local_3b8 = 0;
    if (7 < local_3c0) {
      if ((0xfff < local_3c0 * 2 + 2) &&
         (0x1f < (local_3d8[0] - *(longlong *)(local_3d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_1401e24b0(&PTR_s_RenderMemMgrTime_1407991e0,local_3d8);
    FUN_1401e24b0(&PTR_s_PassMemMgrTime_140799060,&local_3b8);
    FUN_140207000(&DAT_14087a0c0,L"Memory mgr\t%s\t%s");
    if (7 < uStack_3a0) {
      if ((0xfff < uStack_3a0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3b6,local_3b8) -
                 *(longlong *)(CONCAT62(uStack_3b6,local_3b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3a8 = 0;
    uStack_3a0 = 7;
    local_3b8 = 0;
    if (7 < local_3c0) {
      if ((0xfff < local_3c0 * 2 + 2) &&
         (0x1f < (local_3d8[0] - *(longlong *)(local_3d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    fVar1 = DAT_14087a234;
    DAT_140c7a2d0 = 0x42c80000;
    auVar6._4_8_ = SUB128(ZEXT812(0x43850000),4);
    auVar6._0_4_ = SUB124(ZEXT812(0x43850000),0) / DAT_14087a234 + 0.5;
    fVar37 = (float)FUN_1405eb2b0(auVar6._0_8_);
    DAT_140c7a398 = fVar37 * fVar1;
    fVar40 = (float)FUN_1405eb2b0((fVar40 - (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] *
                                            DAT_140c7a2e8) / fVar1 + 0.5);
    DAT_140c7a39c = fVar40 * fVar1;
    FUN_140207370(&DAT_14087a0c0);
    DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",DAT_141a082e0);
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",DAT_141a084e0);
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",DAT_141a085e0);
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",DAT_141a086e0);
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",DAT_141a083e0);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    if (0 < DAT_141a07504) {
      lVar24 = 0;
      do {
        lVar12 = DAT_141a07688;
        lVar15 = DAT_141a07688 + lVar24;
        iVar23 = FUN_1400a2d40(lVar15 + 0x18);
        if (iVar23 != 0) goto LAB_14037ee2f;
        if (*(int *)(lVar12 + 100 + lVar24) == 0x7fffffff) {
          *(undefined4 *)(lVar12 + 100 + lVar24) = 0x7ffffffe;
          goto LAB_14037ee44;
        }
        uVar18 = *(undefined8 *)(lVar12 + 0x98 + lVar24);
        FUN_1400a2d48(lVar15 + 0x18);
        FUN_140207000(&DAT_14087a0c0,L"%1.2f",uVar18);
        iVar14 = iVar14 + 1;
        lVar24 = lVar24 + 0xe0;
      } while (iVar14 < DAT_141a07504);
    }
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",(double)DAT_141a07704);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",DAT_141a08218);
    FUN_140207000(&DAT_14087a0c0,L"%1.2f",DAT_140e63078);
    fVar1 = DAT_14087a234;
    auVar7._4_8_ = SUB128(ZEXT812(0x43a90000),4);
    auVar7._0_4_ = SUB124(ZEXT812(0x43a90000),0) / DAT_14087a234 + 0.5;
    fVar40 = (float)FUN_1405eb2b0(auVar7._0_8_);
    DAT_140c7a398 = fVar40 * fVar1;
    fVar40 = (float)FUN_1405eb2b0();
    DAT_140c7a39c = fVar40 * fVar1;
    FUN_140207370(&DAT_14087a0c0);
    DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
    FUN_1405d1bb0(&DAT_141a08228,local_590,local_5a0);
    local_448 = (undefined8 *******)&DAT_141a08458;
    dStack_440 = (double)((ulonglong)dStack_440 & 0xffffffffffffff00);
    iVar14 = FUN_1400a2d40(&DAT_141a08458);
    if (iVar14 != 0) {
LAB_14037ee2f:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (DAT_141a084a4 == 0x7fffffff) {
      DAT_141a084a4 = 0x7ffffffe;
LAB_14037ee44:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    dStack_440 = (double)CONCAT71(dStack_440._1_7_,1);
    pfVar17 = local_590;
    if (DAT_141a084c0 < 1) {
      pfVar17 = local_5a0;
    }
    _DAT_140c7a384 = DAT_140c7a394 * *pfVar17;
    _DAT_140c7a388 = DAT_140c7a394 * pfVar17[1];
    _DAT_140c7a38c = DAT_140c7a394 * pfVar17[2];
    _DAT_140c7a390 = DAT_140c7a394;
    puVar36 = DAT_141a08508;
    if (0 < DAT_141a084c0) {
      puVar36 = DAT_141a084e8;
    }
    puVar19 = &DAT_141a084e8;
    if (DAT_141a084c0 < 1) {
      puVar19 = &DAT_141a08508;
    }
    if ((ulonglong)puVar19[3] < 8) {
      puVar36 = puVar19;
    }
    FUN_140207370(&DAT_14087a0c0,puVar36,&DAT_141a08508,0x7e967699);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_1400a2d48(&DAT_141a08458);
    FUN_1405d1bb0(&DAT_141a08528,local_590,local_5a0);
    FUN_1405d1bb0(&DAT_141a08628,local_590,local_5a0);
    FUN_1405d1bb0(&DAT_141a08328,local_590,local_5a0);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    iVar14 = 0;
    if (0 < DAT_141a07504) {
      do {
        FUN_1405d1cf0(&DAT_141a07508,iVar14,local_590,local_5a0);
        iVar14 = iVar14 + 1;
      } while (iVar14 < DAT_141a07504);
    }
    goto LAB_14037e863;
  }
  if (iVar23 != 4) goto LAB_14037e863;
  DAT_140c7a2d0 = 0x42fa0000;
  pcVar20 = &DAT_1419fa968;
  if (DAT_1419fa960 != (char *)0x0) {
    pcVar20 = DAT_1419fa960;
  }
  if (*pcVar20 == '\0') {
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 4.0;
  }
  else {
    FUN_140207000(&DAT_14087a0c0,L"GalNodes\t%i/%i",DAT_140829848,DAT_14082982c);
    FUN_140207000(&DAT_14087a0c0,L"GalLeafs\t%i/%i",DAT_14082984c,DAT_140829830);
    iVar14 = FUN_1401c4340(&DAT_1408297b0,DAT_1408297b8,&DAT_1419d4730);
    if (iVar14 == 0x7fffffff) {
      FUN_1402070e0(&DAT_14087a0c0,L"Camera Leaf\tOUTSIDE");
    }
    else {
      if (iVar14 < DAT_1408297c0) {
        pwVar22 = L"Camera Leaf\t%i";
      }
      else {
        iVar14 = iVar14 - DAT_1408297c0;
        pwVar22 = L"Camera Leaf\tS%i";
      }
      FUN_140207000(&DAT_14087a0c0,pwVar22,iVar14);
    }
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  }
  pcVar20 = &DAT_1419faf68;
  if (DAT_1419faf60 != (char *)0x0) {
    pcVar20 = DAT_1419faf60;
  }
  if (*pcVar20 == '\0') {
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 4.0;
  }
  else {
    FUN_140207000(&DAT_14087a0c0,L"StarNodes\t%i/%i",DAT_1419b3018,DAT_1419b2ffc);
    FUN_140207000(&DAT_14087a0c0,L"StarLeafs\t%i/%i",DAT_1419b301c,DAT_1419b3000);
    iVar14 = FUN_1401c4340(&DAT_1419b2f80,DAT_1419b2f88,&DAT_1419d4730);
    if (iVar14 == 0x7fffffff) {
      FUN_1402070e0(&DAT_14087a0c0,L"Camera Leaf\tOUTSIDE");
    }
    else {
      if (iVar14 < DAT_1419b2f90) {
        pwVar22 = L"Camera Leaf\t%i";
      }
      else {
        iVar14 = iVar14 - DAT_1419b2f90;
        pwVar22 = L"Camera Leaf\tS%i";
      }
      FUN_140207000(&DAT_14087a0c0,pwVar22,iVar14);
    }
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  }
  if (DAT_1419f8a10 == -NAN) {
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 4.0;
  }
  else {
    lVar24 = FUN_1401bfe60(&DAT_1419f8a00);
    lVar15 = 0;
    local_448 = (undefined8 *******)0x0;
    dStack_440 = 0.0;
    local_438 = 0.0;
    if (-1 < *(short *)(lVar24 + 0x6a)) {
      local_3f4 = 0xffffffffffffffff;
      local_3ec = -NAN;
      local_3e8 = 0xffffffffffffffff;
      local_3e0 = 0xffffffffffffffff;
      local_408 = DAT_1419f8a00;
      local_404 = DAT_1419f8a04;
      local_400 = DAT_1419f8a08;
      local_3f8 = DAT_1419f8a10;
      lVar15 = FUN_1404aa020(&DAT_1407fae20,lVar24,&local_408,1);
    }
    FUN_1400477f0(lVar24 + 0x30,&local_408);
    dVar4 = DAT_1419d4740 - (double)*(float *)(lVar24 + 0x2c);
    dVar39 = DAT_1419d4738 - (double)*(float *)(lVar24 + 0x28);
    dVar38 = DAT_1419d4730 - (double)*(float *)(lVar24 + 0x24);
    local_448 = (undefined8 *******)
                ((double)local_408 * dVar38 + dVar39 * (double)local_404 +
                dVar4 * (double)(float)local_400);
    dStack_440 = (double)local_400._4_4_ * dVar38 + (double)local_3f8 * dVar39 +
                 dVar4 * (double)(float)local_3f4;
    local_438 = (double)local_3f4._4_4_ * dVar38 + (double)local_3ec * dVar39 +
                (double)(float)local_3e8 * dVar4;
    if ((lVar15 == 0) || ((*(byte *)(lVar15 + 0x88) & 1) == 0)) {
      FUN_1402070e0(&DAT_14087a0c0,L"SysNodes\tNONE");
      FUN_1402070e0(&DAT_14087a0c0,L"SysLeafs\tNONE");
      pwVar22 = L"Camera Leaf\t?";
LAB_14037a28f:
      FUN_1402070e0(&DAT_14087a0c0,pwVar22);
    }
    else {
      FUN_140207000(&DAT_14087a0c0,L"SysNodes\t%i/%i",*(undefined4 *)(lVar15 + 0x120),
                    *(undefined4 *)(lVar15 + 0x118));
      FUN_140207000(&DAT_14087a0c0,L"SysLeafs\t%i/%i",*(undefined4 *)(lVar15 + 0x124),
                    *(undefined4 *)(lVar15 + 0x11c));
      iVar14 = FUN_1404a9690(lVar15,0,&local_448);
      if (iVar14 == 0x7fffffff) {
        pwVar22 = L"Camera Leaf\tOUTSIDE";
        goto LAB_14037a28f;
      }
      FUN_140207000(&DAT_14087a0c0,L"Camera Leaf\t%d",iVar14);
    }
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  }
  if ((DAT_14080b5d8 == 0) || (DAT_14080b5c4 == -1)) {
    FUN_140207000(&DAT_14087a0c0,L"Subring index\tNONE");
LAB_14037a42a:
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 5.0;
  }
  else {
    FUN_140207000(&DAT_14087a0c0,L"Subring index\t%i");
    if (*(longlong *)(DAT_14080b5d8 + 0x214) == 0) goto LAB_14037a42a;
    lVar15 = (longlong)
             (int)((uint)*(byte *)(DAT_14080b5d8 + 0x1a0) * *(int *)(DAT_14080b5d8 + 0x180));
    lVar24 = *(longlong *)(DAT_14080b5d8 + 0x214) + lVar15 * 8;
    FUN_140207000(&DAT_14087a0c0,L"Inner radius\t%1.1f",
                  (double)*(float *)(lVar24 + (longlong)(DAT_14080b5c4 * 4) * 4));
    FUN_140207000(&DAT_14087a0c0,L"Outer radius\t%1.1f",
                  (double)*(float *)(lVar24 + 4 + (longlong)(DAT_14080b5c4 * 4) * 4));
    FUN_140207000(&DAT_14087a0c0,L"Alpha       \t%1.3f",
                  (double)*(float *)(lVar24 + 8 + (DAT_14080b5c4 * 4 + lVar15) * 4));
    FUN_140207000(&DAT_14087a0c0,L"Rock thickness\t%f",
                  (double)*(float *)(lVar24 + (DAT_14080b5c4 * 4 + lVar15) * 4));
    FUN_140207000(&DAT_14087a0c0,L"Rock spacing\t%f",
                  (double)*(float *)(lVar24 + 0xc + (DAT_14080b5c4 * 4 + lVar15) * 4));
  }
  lVar15 = DAT_1419d5b68;
  lVar24 = DAT_1407e9990;
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9990 != 0)) {
    FUN_1402070e0(&DAT_14087a0c0,L"Collision mode\tSHIP");
    FUN_140207000(&DAT_14087a0c0,L"LandNode\t%p",DAT_1407e9990);
    FUN_140207000(&DAT_14087a0c0,L"level\t%d",*(undefined4 *)(lVar24 + 0x40));
    FUN_140207000(&DAT_14087a0c0,L"UV\t(%d, %d)",*(undefined4 *)(lVar24 + 0x44),
                  *(undefined4 *)(lVar24 + 0x48));
    FUN_140207000(&DAT_14087a0c0,L"UV\t(%5.3f, %5.3f)",DAT_1407e9998,DAT_1407e99a0);
  }
  else if (DAT_1419d5b68 == 0) {
    FUN_1402070e0(&DAT_14087a0c0,L"Collision mode\tNONE");
    FUN_1402070e0(&DAT_14087a0c0,L"LandNode\t---");
    FUN_1402070e0(&DAT_14087a0c0,L"level\t---");
    FUN_1402070e0(&DAT_14087a0c0,L"UV\t(---, ---)");
    FUN_1402070e0(&DAT_14087a0c0,L"UV\t(---, ---)");
  }
  else {
    FUN_1402070e0(&DAT_14087a0c0,L"Collision mode\tCAMERA");
    FUN_140207000(&DAT_14087a0c0,L"LandNode\t%p",DAT_1419d5b68);
    FUN_140207000(&DAT_14087a0c0,L"level\t%d",*(undefined4 *)(lVar15 + 0x40));
    FUN_140207000(&DAT_14087a0c0,L"UV\t(%d, %d)",*(undefined4 *)(lVar15 + 0x44),
                  *(undefined4 *)(lVar15 + 0x48));
    FUN_140207000(&DAT_14087a0c0,L"UV\t(%5.3f, %5.3f)",DAT_1419d5b70,DAT_1419d5b78);
  }
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  pcVar20 = &DAT_1419fb168;
  if (DAT_1419fb160 != (char *)0x0) {
    pcVar20 = DAT_1419fb160;
  }
  if (*pcVar20 == '\0') {
    pcVar20 = &DAT_1419fb268;
    if (DAT_1419fb260 != (char *)0x0) {
      pcVar20 = DAT_1419fb260;
    }
    if (*pcVar20 != '\0') goto LAB_14037a62c;
    pcVar20 = &DAT_1419fb368;
    if (DAT_1419fb360 != (char *)0x0) {
      pcVar20 = DAT_1419fb360;
    }
    if (*pcVar20 != '\0') goto LAB_14037a62c;
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 5.0;
  }
  else {
LAB_14037a62c:
    FUN_140207000(&DAT_14087a0c0,L"PlanNodes\t%i",DAT_1419b4d78);
    FUN_140207000(&DAT_14087a0c0,L"Recursion\t%i",DAT_1419b4d70);
    FUN_140207000(&DAT_14087a0c0,L"Texture queue\t%i",DAT_1419b4e4c);
    FUN_140207000(&DAT_14087a0c0,L"Land Requests\t%i",DAT_141a081dc);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  }
  FUN_140207000(&DAT_14087a0c0,L"Gal  level\t%i/%i",DAT_140763cd8,10);
  FUN_140207000(&DAT_14087a0c0,L"Star level\t%i/%i",DAT_140762a88,9);
  lVar24 = 2;
  puVar36 = local_578;
  puVar19 = (undefined8 *)&DAT_140e824f0;
  do {
    puVar21 = puVar19;
    puVar16 = puVar36;
    uVar18 = puVar21[1];
    *puVar16 = *puVar21;
    puVar16[1] = uVar18;
    uVar18 = puVar21[3];
    puVar16[2] = puVar21[2];
    puVar16[3] = uVar18;
    uVar18 = puVar21[5];
    puVar16[4] = puVar21[4];
    puVar16[5] = uVar18;
    uVar18 = puVar21[7];
    puVar16[6] = puVar21[6];
    puVar16[7] = uVar18;
    uVar18 = puVar21[9];
    puVar16[8] = puVar21[8];
    puVar16[9] = uVar18;
    uVar18 = puVar21[0xb];
    puVar16[10] = puVar21[10];
    puVar16[0xb] = uVar18;
    uVar18 = puVar21[0xd];
    puVar16[0xc] = puVar21[0xc];
    puVar16[0xd] = uVar18;
    uVar18 = puVar21[0xf];
    puVar16[0xe] = puVar21[0xe];
    puVar16[0xf] = uVar18;
    lVar24 = lVar24 + -1;
    puVar36 = puVar16 + 0x10;
    puVar19 = puVar21 + 0x10;
  } while (lVar24 != 0);
  uVar18 = puVar21[0x11];
  puVar16[0x10] = puVar21[0x10];
  puVar16[0x11] = uVar18;
  uVar18 = puVar21[0x13];
  puVar16[0x12] = puVar21[0x12];
  puVar16[0x13] = uVar18;
  uVar18 = puVar21[0x15];
  puVar16[0x14] = puVar21[0x14];
  puVar16[0x15] = uVar18;
  FUN_140207000(&DAT_14087a0c0,L"Land level\t%i/%i",local_578,0x1e);
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  DAT_140c7a2d0 = 0x42fa0000;
  FUN_140208db0(&DAT_14087a0c0);
  FUN_140207000(&DAT_14087a0c0,L"gui.NVertexes\t%i",DAT_140eb2698);
  FUN_140207000(&DAT_14087a0c0,L"gui.NBatches\t%i",DAT_140eb2680);
  FUN_140207000(&DAT_14087a0c0,L"labels.NVertexes\t%i",DAT_140eb26f0);
  FUN_140207000(&DAT_14087a0c0,L"labels.NBatches\t%i",DAT_140eb26d8);
  FUN_140207000(&DAT_14087a0c0,L"pntrs.NVertexes\t%i",DAT_140eb2748);
  FUN_140207000(&DAT_14087a0c0,L"pntrs.NBatches\t%i",DAT_140eb2730);
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  FUN_140207000(&DAT_14087a0c0,L"VSync\t%i",DAT_140e64714);
  FUN_140207000(&DAT_14087a0c0,L"NewTick\t%I64d us",DAT_1408550e0);
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  FUN_140207000(&DAT_14087a0c0,L"Gal fadeout\t%1.3g",(double)DAT_140e67358);
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  _DAT_140c7a384 = DAT_140c7a394;
  _DAT_140c7a388 = DAT_140c7a394 * 0.0;
  _DAT_140c7a38c = DAT_140c7a394;
  _DAT_140c7a390 = DAT_140c7a394;
  FUN_1402070e0(&DAT_14087a0c0,L"Last changed vars");
  pfVar17 = *(float **)(PTR_DAT_1407611e8 + 0x20);
  if (pfVar17 == (float *)0x0) {
    pfVar17 = (float *)(PTR_DAT_1407611e8 + 0x28);
  }
  fVar1 = *pfVar17;
  FUN_1402549e0(&local_2b8,PTR_DAT_1407611e8 + 0xe0);
  pppppppuVar31 = &local_2b8;
  if (7 < uStack_2a0) {
    pppppppuVar31 = local_2b8;
  }
  FUN_140207000(&DAT_14087a0c0,L"%s\t%1.5g",pppppppuVar31,(double)fVar1);
  FUN_14001b890(&local_2b8);
  puVar27 = *(undefined4 **)(PTR_DAT_1407611e0 + 0x20);
  if (puVar27 == (undefined4 *)0x0) {
    puVar27 = (undefined4 *)(PTR_DAT_1407611e0 + 0x28);
  }
  uVar2 = *puVar27;
  FUN_1402549e0(&local_3b8,PTR_DAT_1407611e0 + 0xe0);
  puVar33 = &local_3b8;
  if (7 < uStack_3a0) {
    puVar33 = (undefined2 *)CONCAT62(uStack_3b6,local_3b8);
  }
  FUN_140207000(&DAT_14087a0c0,L"%s\t%d",puVar33,uVar2);
  FUN_14001b890();
  puVar28 = PTR_DAT_14075eba8;
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  FUN_140208db0(&DAT_14087a0c0);
  _DAT_140c7a384 = DAT_140c7a394;
  _DAT_140c7a388 = DAT_140c7a394;
  _DAT_140c7a38c = DAT_140c7a394 * 0.7;
  _DAT_140c7a390 = DAT_140c7a394;
  FUN_140207000(&DAT_14087a0c0,L"TimeScale   \t%1.3g",*(undefined8 *)(puVar28 + 0x1780));
  if (DAT_140e66068 == (float *)0x0) {
    fVar1 = DAT_140e66070;
  }
  else {
    fVar1 = *DAT_140e66068;
  }
  FUN_140207000(&DAT_14087a0c0,L"Stereobase  \t%1.3g",(double)fVar1);
  FUN_140207000(&DAT_14087a0c0,L"Quat        \t(% 5.3f, % 5.3f, % 5.3f, % 5.3f )",DAT_1419d4748,
                DAT_1419d4750);
  FUN_140207000(&DAT_14087a0c0,L"relQuat     \t(% 5.3f, % 5.3f, % 5.3f, % 5.3f )",DAT_1419d4a78,
                DAT_1419d4a80);
  FUN_14042c150(local_2d8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14042c150(local_2f8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14042c150(local_378,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  uVar18 = FUN_1400238b0(local_338,L"LocalRelPos \t(",local_378);
  FUN_140025010(local_318,uVar18,&DAT_140685a60);
  FUN_140023d30(local_398);
  FUN_140025010(local_358,local_398,&DAT_140685a60);
  FUN_140023d30(&local_448);
  uVar18 = FUN_140025010(local_3d8,&local_448,&DAT_14068d198);
  FUN_140207150(&DAT_14087a0c0,uVar18);
  FUN_14001b890(local_3d8);
  FUN_14001b890(&local_448);
  FUN_14001b890(local_358);
  FUN_14001b890(local_398);
  FUN_14001b890(local_318);
  FUN_14001b890(local_338);
  FUN_14001b890(local_378);
  FUN_14001b890(local_2f8);
  FUN_14001b890(local_2d8);
  FUN_140440790(&DAT_1419d4a64);
  FUN_14042c150(&local_448,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_140440790(&DAT_1419d4a54);
  FUN_14042c150(local_398,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_140440790(&DAT_1419d4a44);
  FUN_14042c150(local_378,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  uVar18 = FUN_1400238b0(local_338,L"relPos      \t(",local_378);
  FUN_140025010(local_318,uVar18,&DAT_140685a60);
  FUN_140023d30(local_2f8);
  FUN_140025010(local_358,local_2f8,&DAT_140685a60);
  FUN_140023d30(local_2d8);
  uVar18 = FUN_140025010(local_3d8,local_2d8,&DAT_14068d198);
  FUN_140207150(&DAT_14087a0c0,uVar18);
  FUN_14001b890(local_3d8);
  FUN_14001b890(local_2d8);
  FUN_14001b890(local_358);
  FUN_14001b890(local_2f8);
  FUN_14001b890(local_318);
  FUN_14001b890(local_338);
  FUN_14001b890(local_378);
  FUN_14001b890(local_398);
  FUN_14001b890(&local_448);
  local_448 = (undefined8 *******)DAT_1419d4a64;
  dStack_440 = (double)DAT_1419d4a6c;
  FUN_14042d940(local_398,&local_448);
  local_448 = (undefined8 *******)DAT_1419d4a54;
  dStack_440 = (double)DAT_1419d4a5c;
  FUN_14042d940(local_378,&local_448);
  local_448 = (undefined8 *******)DAT_1419d4a44;
  dStack_440 = (double)DAT_1419d4a4c;
  uVar18 = FUN_14042d940(local_298,&local_448);
  uVar18 = FUN_1400238b0(local_338,L"relPos      \t(",uVar18);
  FUN_140025010(local_318,uVar18,&DAT_140685a60);
  FUN_140023d30(local_2f8);
  FUN_140025010(local_358,local_2f8,&DAT_140685a60);
  FUN_140023d30(local_2d8);
  uVar18 = FUN_140025010(local_3d8,local_2d8,&DAT_14068d198);
  FUN_140207150(&DAT_14087a0c0,uVar18);
  FUN_14001b890(local_3d8);
  FUN_14001b890(local_2d8);
  FUN_14001b890(local_358);
  FUN_14001b890(local_2f8);
  FUN_14001b890(local_318);
  FUN_14001b890(local_338);
  FUN_14001b890(local_298);
  FUN_14001b890(local_378);
  FUN_14001b890(local_398);
  FUN_14042c150(&local_448,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14042c150(local_398,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14042c150(local_378,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  uVar18 = FUN_1400238b0(local_338,L"UniversalPos\t(",local_378);
  FUN_140025010(local_318,uVar18,&DAT_140685a60);
  FUN_140023d30(local_2f8);
  FUN_140025010(local_358,local_2f8,&DAT_140685a60);
  FUN_140023d30(local_2d8);
  uVar18 = FUN_140025010(local_3d8,local_2d8,&DAT_14068d198);
  FUN_140207150(&DAT_14087a0c0,uVar18);
  FUN_14001b890(local_3d8);
  FUN_14001b890(local_2d8);
  FUN_14001b890(local_358);
  FUN_14001b890(local_2f8);
  FUN_14001b890(local_318);
  FUN_14001b890(local_338);
  FUN_14001b890(local_378);
  FUN_14001b890(local_398);
  FUN_14001b890(&local_448);
  local_448 = (undefined8 *******)DAT_1419d46f0;
  dStack_440 = (double)DAT_1419d46f8;
  FUN_14042d940(local_398,&local_448);
  local_448 = (undefined8 *******)DAT_1419d46e0;
  dStack_440 = (double)DAT_1419d46e8;
  FUN_14042d940(local_378,&local_448);
  local_448 = (undefined8 *******)DAT_1419d46d0;
  dStack_440 = DAT_1419d46d8;
  uVar18 = FUN_14042d940(local_298,&local_448);
  uVar18 = FUN_1400238b0(local_338,L"UniversalPos (s)\t(",uVar18);
  FUN_140025010(local_318,uVar18,&DAT_140685a60);
  FUN_140023d30(local_2f8);
  FUN_140025010(local_358,local_2f8,&DAT_140685a60);
  FUN_140023d30(local_2d8);
  uVar18 = FUN_140025010(local_3d8,local_2d8,&DAT_14068d198);
  FUN_140207150(&DAT_14087a0c0,uVar18);
  FUN_14001b890(local_3d8);
  FUN_14001b890(local_2d8);
  FUN_14001b890(local_358);
  FUN_14001b890(local_2f8);
  FUN_14001b890(local_318);
  FUN_14001b890(local_338);
  FUN_14001b890(local_298);
  FUN_14001b890(local_378);
  FUN_14001b890(local_398);
  local_448 = (undefined8 *******)DAT_1419d46f0;
  dStack_440 = (double)DAT_1419d46f8;
  FUN_14042df20(local_118,&local_448);
  local_448 = (undefined8 *******)DAT_1419d46e0;
  dStack_440 = (double)DAT_1419d46e8;
  FUN_14042df20(local_138,&local_448);
  local_448 = (undefined8 *******)DAT_1419d46d0;
  dStack_440 = DAT_1419d46d8;
  uVar18 = FUN_14042df20(local_158,&local_448);
  uVar18 = FUN_1400238b0(local_178,L"UniversalPos (u)\t(",uVar18);
  FUN_140025010(local_198,uVar18,&DAT_140685a60);
  FUN_140023d30(local_2f8);
  FUN_140025010(local_1b8,local_2f8,&DAT_140685a60);
  FUN_140023d30(local_2d8);
  uVar18 = FUN_140025010(local_1d8,local_2d8,&DAT_14068d198);
  FUN_140207150(&DAT_14087a0c0,uVar18);
  FUN_14001b890(local_1d8);
  FUN_14001b890(local_2d8);
  FUN_14001b890(local_1b8);
  FUN_14001b890(local_2f8);
  FUN_14001b890(local_198);
  FUN_14001b890(local_178);
  FUN_14001b890(local_158);
  FUN_14001b890(local_138);
  FUN_14001b890(local_118);
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    lVar24 = DAT_1407e9988;
    FUN_140440790(DAT_1407e9988 + 0x94c);
    FUN_140440790(lVar24 + 0x95c);
    FUN_140440790(lVar24 + 0x96c);
    FUN_14042c150(local_338,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14042c150(local_298,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14042c150(&local_448,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    uVar18 = FUN_1400238b0(local_278,L"Ship univPos\t(",&local_448);
    FUN_140025010(local_318,uVar18,&DAT_140685a60);
    FUN_140023d30(local_398);
    FUN_140025010(local_358,local_398,&DAT_140685a60);
    FUN_140023d30(local_378);
    uVar18 = FUN_140025010(local_3d8,local_378,&DAT_14068d198);
    FUN_140207150(&DAT_14087a0c0,uVar18);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_378);
    FUN_14001b890(local_358);
    FUN_14001b890(local_398);
    FUN_14001b890(local_318);
    FUN_14001b890(local_278);
    FUN_14001b890(&local_448);
    FUN_14001b890(local_298);
    FUN_14001b890(local_338);
    local_448 = *(undefined8 ********)(DAT_1407e9988 + 0x96c);
    dStack_440 = *(double *)(DAT_1407e9988 + 0x974);
    FUN_14042d940(local_258,&local_448);
    local_448 = *(undefined8 ********)(DAT_1407e9988 + 0x95c);
    dStack_440 = *(double *)(DAT_1407e9988 + 0x964);
    FUN_14042d940(local_398,&local_448);
    local_448 = *(undefined8 ********)(DAT_1407e9988 + 0x94c);
    dStack_440 = *(double *)(DAT_1407e9988 + 0x954);
    uVar18 = FUN_14042d940(local_378,&local_448);
    uVar18 = FUN_1400238b0(local_318,L"Ship univPos\t(",uVar18);
    FUN_140025010(local_358,uVar18,&DAT_140685a60);
    FUN_140023d30(local_298);
    FUN_140025010(local_3d8,local_298,&DAT_140685a60);
    FUN_140023d30(local_338);
    uVar18 = FUN_140025010(local_278,local_338,&DAT_14068d198);
    FUN_140207150(&DAT_14087a0c0,uVar18);
    FUN_14001b890(local_278);
    FUN_14001b890(local_338);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_298);
    FUN_14001b890(local_358);
    FUN_14001b890(local_318);
    FUN_14001b890(local_378);
    FUN_14001b890(local_398);
    FUN_14001b890(local_258);
    FUN_14042c150(&local_448,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14042c150(local_398,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14042c150(local_378,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    uVar18 = FUN_1400238b0(local_d8,L"Ship baryPos\t(",local_378);
    FUN_140025010(local_f8,uVar18,&DAT_140685a60);
    FUN_140023d30(local_298);
    FUN_140025010(local_278,local_298,&DAT_140685a60);
    FUN_140023d30(local_338);
    uVar18 = FUN_140025010(local_258,local_338,&DAT_14068d198);
    FUN_140207150(&DAT_14087a0c0,uVar18);
    FUN_14001b890(local_258);
    FUN_14001b890(local_338);
    FUN_14001b890(local_278);
    FUN_14001b890(local_298);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_d8);
    FUN_14001b890(local_378);
    FUN_14001b890(local_398);
    FUN_14001b890(&local_448);
  }
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    FUN_14042c150(local_3d8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14042c150(local_358,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14042c150(local_318,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    uVar18 = FUN_1400238b0(local_428,L"Map focus\t(",local_318);
    FUN_140025010(local_1f8,uVar18,&DAT_140685a60);
    FUN_140023d30(&local_448);
    FUN_140025010(local_218,&local_448,&DAT_140685a60);
    FUN_140023d30(local_398);
    uVar18 = FUN_140025010(local_238,local_398,&DAT_14068d198);
    FUN_140207150(&DAT_14087a0c0,uVar18);
    FUN_14001b890(local_238);
    FUN_14001b890(local_398);
    FUN_14001b890(local_218);
    FUN_14001b890(&local_448);
    FUN_14001b890(local_1f8);
    FUN_14001b890(local_428);
    FUN_14001b890(local_318);
    FUN_14001b890(local_358);
    FUN_14001b890(local_3d8);
    local_448 = (undefined8 *******)DAT_1419efb40;
    dStack_440 = (double)DAT_1419efb48;
    FUN_14042d940(&local_408,&local_448);
    local_448 = (undefined8 *******)DAT_1419efb30;
    dStack_440 = (double)DAT_1419efb38;
    FUN_14042d940(local_398,&local_448);
    local_448 = (undefined8 *******)DAT_1419efb20;
    dStack_440 = DAT_1419efb28;
    uVar18 = FUN_14042d940(local_318,&local_448);
    uVar18 = FUN_1400238b0(local_238,L"Map focus\t(",uVar18);
    FUN_140025010(local_218,uVar18,&DAT_140685a60);
    FUN_140023d30(local_358);
    FUN_140025010(local_1f8,local_358,&DAT_140685a60);
    FUN_140023d30(local_3d8);
    uVar18 = FUN_140025010(local_428,local_3d8,&DAT_14068d198);
    FUN_140207150(&DAT_14087a0c0,uVar18);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_1f8);
    FUN_14001b890(local_358);
    FUN_14001b890(local_218);
    FUN_14001b890(local_238);
    FUN_14001b890(local_318);
    FUN_14001b890(local_398);
    FUN_14001b890(&local_408);
  }
LAB_14037e863:
  fVar1 = DAT_14087a234;
  _DAT_140c7a384 = DAT_140c7a394;
  _DAT_140c7a388 = DAT_140c7a394;
  _DAT_140c7a38c = DAT_140c7a394;
  _DAT_140c7a390 = DAT_140c7a394;
  fVar40 = (float)FUN_1405eb2b0(((float)DAT_140eac970 * 0.5 - 250.0) / DAT_14087a234 + 0.5);
  DAT_140c7a398 = fVar40 * fVar1;
  auVar11._4_8_ = SUB128(ZEXT812(0x42840000),4);
  auVar11._0_4_ =
       (SUB124(ZEXT812(0x42840000),0) - (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] * DAT_140c7a2e8)
       / fVar1 + 0.5;
  fVar40 = (float)FUN_1405eb2b0(auVar11._0_8_);
  DAT_140c7a39c = fVar40 * fVar1;
  pcVar20 = &DAT_140e7ecd0;
  if (DAT_140e7ecc8 != (char *)0x0) {
    pcVar20 = DAT_140e7ecc8;
  }
  if (*pcVar20 != '\0') {
    piVar25 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar25 = DAT_140e64010;
    }
    if (*piVar25 == 1) {
      DAT_140c7a2d0 = 0x42c80000;
      pfVar17 = *(float **)(DAT_14080b510 + 0x22d8);
      if (pfVar17 == (float *)0x0) {
        pfVar17 = (float *)(DAT_14080b510 + 0x22e0);
      }
      dVar39 = (double)(*pfVar17 * 0.001 * 3.2407792e-14) * 0.01;
      FUN_140207000(&DAT_14087a0c0,L"Head   rot     \t(% 5.2f % 5.2f % 5.2f % 5.2f)",DAT_141a0ad40,
                    DAT_141a0ad48);
      FUN_140207000(&DAT_14087a0c0,L"Head   pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0ad10 / dVar39
                    ,DAT_141a0ad18 / dVar39);
      FUN_140207000(&DAT_14087a0c0,L"Eye[0] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0ac80 / dVar39
                    ,DAT_141a0ac88 / dVar39);
      FUN_140207000(&DAT_14087a0c0,L"Eye[1] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0acc8 / dVar39
                    ,DAT_141a0acd0 / dVar39);
      FUN_140207000(&DAT_14087a0c0,L"Cnt[0] rot     \t(% 5.2f % 5.2f % 5.2f % 5.2f)",DAT_141a0aec8,
                    DAT_141a0aed0);
      FUN_140207000(&DAT_14087a0c0,L"Cnt[1] rot     \t(% 5.2f % 5.2f % 5.2f % 5.2f)",DAT_141a0b098,
                    DAT_141a0b0a0);
      FUN_140207000(&DAT_14087a0c0,L"Cnt[0] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0af08,
                    DAT_141a0af10);
      FUN_140207000(&DAT_14087a0c0,L"Cnt[1] pos (cm)\t(% 5.2f % 5.2f % 5.2f)",DAT_141a0b0d8,
                    DAT_141a0b0e0);
      FUN_140207000(&DAT_14087a0c0,L"cam.AngAccum   \t(% 5.2f % 5.2f % 5.2f)",
                    DAT_1419d58e0 * 57.29577951308232,DAT_1419d58e8 * 57.29577951308232);
      FUN_140207000(&DAT_14087a0c0,L"cam.AngAccel   \t(% 5.2f % 5.2f % 5.2f)",
                    DAT_1419d5928 * 57.29577951308232,DAT_1419d5930 * 57.29577951308232);
      FUN_140207000(&DAT_14087a0c0,L"LimitFOVfactor \t %1.3f",(double)DAT_141a0b928);
    }
  }
  pcVar20 = &DAT_140e7efb8;
  if (DAT_140e7efb0 != (char *)0x0) {
    pcVar20 = DAT_140e7efb0;
  }
  if (*pcVar20 != '\0') {
    FUN_14039c600();
  }
  pcVar20 = &DAT_140e7eec0;
  if (DAT_140e7eeb8 != (char *)0x0) {
    pcVar20 = DAT_140e7eeb8;
  }
  if ((*pcVar20 != '\0') && (local_5a8 = 0, 0 < DAT_141a06af4)) {
    lVar24 = 0;
    do {
      uVar29 = 0;
      puVar36 = (undefined8 *)(DAT_141a06b00 + lVar24);
      plVar35 = puVar36 + 3;
      if (7 < (ulonglong)puVar36[6]) {
        plVar35 = (longlong *)*plVar35;
      }
      FUN_1402071d0(&DAT_14087a0c0,L"Name: %s\n",plVar35);
      uVar32 = uVar29;
      if (0 < *(int *)(puVar36 + 7)) {
        do {
          sVar13 = SDL_JoystickGetAxis(*puVar36,uVar32);
          if (*(char *)(uVar29 + 0x18 + puVar36[0x238]) == '\0') {
            FUN_1405c9b50(puVar36,uVar32,(int)sVar13,0);
            pwVar22 = L"Axis %i: %6i %+6i = %6i  %f\n";
          }
          else {
            pwVar22 = L"Axis %i: %6i - %6i = %6i  %f\n";
          }
          FUN_1402071d0(&DAT_14087a0c0,pwVar22,uVar32);
          uVar30 = (int)uVar32 + 1;
          uVar29 = uVar29 + 0x40;
          uVar32 = (ulonglong)uVar30;
        } while ((int)uVar30 < *(int *)(puVar36 + 7));
      }
      local_5a8 = local_5a8 + 1;
      lVar24 = lVar24 + 0x11c8;
    } while (local_5a8 < DAT_141a06af4);
  }
  return;
}



/* 14037eeb0  FUN_14037eeb0  size=5235 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 5235 bytes, 1203 instrs, 107 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "%*.*lf"; callers: 1, callees: 22 */

void FUN_14037eeb0(void)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  undefined1 *puVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStackY_208 [32];
  float local_1d8;
  float local_1d4;
  float local_1d0 [2];
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  longlong local_168 [3];
  ulonglong local_150;
  longlong local_148 [3];
  ulonglong local_130;
  ulonglong local_128 [4];
  undefined2 local_108;
  undefined2 uStack_106;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_208;
  pcVar3 = &DAT_140eb2f48;
  if (DAT_140eb2f40 != (char *)0x0) {
    pcVar3 = DAT_140eb2f40;
  }
  if (*pcVar3 == '\0') {
    return;
  }
  piVar4 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar4 = DAT_140e64010;
  }
  if (*piVar4 == 1) {
    fVar11 = (float)(DAT_140eac970 + -0x82);
    fVar10 = (float)DAT_140eac974 * 0.4;
  }
  else {
    fVar11 = DAT_140eb0034 - 130.0;
    fVar10 = (float)DAT_140eac974 - DAT_140c7a2d8 * 4.5;
  }
  lVar6 = -1;
  if (((DAT_140d792b8 & 8) == 0) && (((byte)DAT_140d79614 & 3) == 2)) {
    _DAT_140c7a384 = DAT_140c7a394 * 0.5;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    _DAT_140c7a38c = _DAT_140c7a384;
    FUN_1404c5c00(&local_1d8,local_1d0);
    if ((ABS(local_1d0[0] + local_1d4) * 0.001 < ABS(local_1d4 - local_1d0[0])) ||
       (ABS(local_1d8 + local_1d4) * 0.001 < ABS(local_1d4 - local_1d8))) {
      FUN_140207370(&DAT_14087a0c0);
      FUN_1404336d0(local_168);
      FUN_140207370(&DAT_14087a0c0);
      if (7 < local_150) {
        if ((0xfff < local_150 * 2 + 2) &&
           (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_140207370(&DAT_14087a0c0);
      FUN_1404336d0(local_168);
      FUN_140207370(&DAT_14087a0c0);
      if (7 < local_150) {
        if ((0xfff < local_150 * 2 + 2) &&
           (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_140207370(&DAT_14087a0c0);
      FUN_1404336d0(&local_1a8);
      FUN_140207370(&DAT_14087a0c0);
      if (7 < uStack_190) {
        if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_198 = 0;
      uStack_190 = 7;
      local_1a8 = local_1a8 & 0xffffffffffff0000;
    }
    else {
      FUN_140207370(&DAT_14087a0c0);
      FUN_1404336d0(local_168);
      FUN_140207370(&DAT_14087a0c0);
      FUN_14001b890(local_168);
    }
    fVar9 = DAT_14087a234;
    _DAT_140c7a388 = DAT_140c7a394 * 0.5;
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    _DAT_140c7a38c = _DAT_140c7a388;
    fVar11 = (float)FUN_1405eb2b0(fVar11 / DAT_14087a234 + 0.5);
    DAT_140c7a398 = fVar11 * fVar9;
    fVar11 = (float)FUN_1405eb2b0(((DAT_140c7a2d8 * 3.0 + fVar10) -
                                  (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] * DAT_140c7a2e8) /
                                  fVar9 + 0.5);
    DAT_140c7a39c = fVar11 * fVar9;
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      FUN_140328a50(DAT_14080b510);
      FUN_140433420(&local_108);
      local_128[0] = 0;
      local_128[1] = 0;
      local_128[2] = 0;
      local_128[3] = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f2d8c + lVar7 * 2) != 0);
      FUN_14001f2d0(local_128);
      puVar1 = (ulonglong *)FUN_1400225a0(local_128,&DAT_140687e30,1);
      local_1a8 = *puVar1;
      uStack_1a0 = puVar1[1];
      local_198 = puVar1[2];
      uStack_190 = puVar1[3];
      puVar1[2] = 0;
      puVar1[3] = 7;
      *(undefined2 *)puVar1 = 0;
      FUN_140023d30(&local_188);
      FUN_140207150(&DAT_14087a0c0,&local_188);
      if (7 < uStack_170) {
        if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_190) {
        if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_128[3]) {
        if ((0xfff < local_128[3] * 2 + 2) &&
           (0x1f < (local_128[0] - *(longlong *)(local_128[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_128[2] = 0;
      local_128[3] = 7;
      local_128[0] = local_128[0] & 0xffffffffffff0000;
      if (7 < uStack_f0) {
        lVar7 = CONCAT44(uStack_104,CONCAT22(uStack_106,local_108));
        if ((0xfff < uStack_f0 * 2 + 2) && (0x1f < (lVar7 - *(longlong *)(lVar7 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_f8 = 0;
      uStack_f0 = 7;
      local_108 = 0;
    }
    else {
      FUN_14042c150(local_148,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      local_128[0] = 0;
      local_128[1] = 0;
      local_128[2] = 0;
      local_128[3] = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f2d64 + lVar7 * 2) != 0);
      FUN_14001f2d0(local_128);
      FUN_140025010(&local_108,local_128,&DAT_140687e30);
      FUN_140023d30(local_168);
      FUN_140207150(&DAT_14087a0c0,local_168);
      FUN_14001b890(local_168);
      FUN_14001b890(&local_108);
      if (7 < local_128[3]) {
        FUN_14001b830(local_128,local_128[0]);
      }
      local_128[2] = 0;
      local_128[3] = 7;
      local_128[0] = local_128[0] & 0xffffffffffff0000;
      FUN_14001b890(local_148);
    }
  }
  fVar9 = DAT_140c7a2d8;
  fVar11 = DAT_14087a234;
  if ((DAT_140d74718 & 8) != 0) {
    return;
  }
  if (((byte)DAT_140d74a74 & 3) != 2) {
    return;
  }
  fVar8 = (float)FUN_1405eb2b0((DAT_140eb002c + 10.0) / DAT_14087a234 + 0.5);
  DAT_140c7a398 = fVar8 * fVar11;
  fVar10 = (float)FUN_1405eb2b0((fVar10 - (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] *
                                          DAT_140c7a2e8) / fVar11 + 0.5);
  DAT_140c7a39c = fVar10 * fVar11;
  _DAT_140c7a384 = DAT_140c7a394 * 0.3;
  _DAT_140c7a388 = DAT_140c7a394;
  _DAT_140c7a38c = DAT_140c7a394;
  _DAT_140c7a390 = DAT_140c7a394;
  if (DAT_1419d5ae4 == '\0') {
    DAT_140c7a39c = DAT_140c7a39c + fVar9;
  }
  else {
    FUN_140435430(&local_188,&DAT_1419f9350,0x2f);
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(DAT_1407f221c + lVar7 * 2) != 0);
    FUN_14001f2d0(&local_1a8);
    puVar1 = (ulonglong *)FUN_1400225a0(&local_1a8,&DAT_140687e30,1);
    local_1c8 = *puVar1;
    uStack_1c0 = puVar1[1];
    local_1b8 = puVar1[2];
    uStack_1b0 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_148);
    FUN_140207150(&DAT_14087a0c0,local_148);
    if (7 < local_130) {
      if ((0xfff < local_130 * 2 + 2) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_190) {
      if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_198 = 0;
    uStack_190 = 7;
    local_1a8 = local_1a8 & 0xffffffffffff0000;
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_178 = 0;
    uStack_170 = 7;
    local_188 = local_188 & 0xffffffffffff0000;
    fVar9 = DAT_140c7a2d8;
  }
  if (DAT_1419f8f78 == '\0') {
    if (DAT_1419d5ae0 == 1) {
      FUN_140435430(local_e8,&DAT_1419f8fb0,0x2f);
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f220c + lVar7 * 2) != 0);
      FUN_14001f2d0(&local_1c8);
      FUN_140025010(local_c8,&local_1c8,&DAT_140687e30);
      FUN_140023d30(local_168);
      FUN_140207150(&DAT_14087a0c0,local_168);
      FUN_14001b890(local_168);
      FUN_14001b890(local_c8);
      if (7 < uStack_1b0) {
        FUN_14001b830(&local_1c8,local_1c8);
      }
      puVar5 = local_e8;
    }
    else {
      if (DAT_1419d5ae0 != 2) {
        DAT_140c7a39c = DAT_140c7a39c + fVar9;
        goto LAB_14037fb0c;
      }
      FUN_140435430(local_c8,&DAT_1419f8fb0,0x2f);
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f2214 + lVar7 * 2) != 0);
      FUN_14001f2d0(&local_1c8);
      FUN_140025010(local_e8,&local_1c8,&DAT_140687e30);
      FUN_140023d30(local_168);
      FUN_140207150(&DAT_14087a0c0,local_168);
      FUN_14001b890(local_168);
      FUN_14001b890(local_e8);
      if (7 < uStack_1b0) {
        FUN_14001b830(&local_1c8,local_1c8);
      }
      puVar5 = local_c8;
    }
    uStack_1b0 = 7;
    local_1b8 = 0;
    local_1c8 = local_1c8 & 0xffffffffffff0000;
    FUN_14001b890(puVar5);
  }
  else {
    DAT_140c7a39c = DAT_140c7a39c + fVar9;
  }
LAB_14037fb0c:
  if (DAT_140807ed4 == '\0') {
    FUN_1401e08a0(PTR_DAT_14075eba8 + 0x1740,local_148);
    FUN_140207150(&DAT_14087a0c0,local_148);
    if (7 < local_130) {
      if ((0xfff < local_130 * 2 + 2) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    FUN_140440790(PTR_DAT_14075eba8 + 0x1750);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",1,0x11);
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
    FUN_14001f2d0(&local_1c8);
    FUN_1401e08a0(PTR_DAT_14075eba8 + 0x1740,&local_1a8);
    puVar1 = (ulonglong *)FUN_1400225a0(&local_1a8,L" = J",4);
    local_188 = *puVar1;
    uStack_180 = puVar1[1];
    local_178 = puVar1[2];
    uStack_170 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_148);
    FUN_140207150(&DAT_14087a0c0,local_148);
    if (7 < local_130) {
      if ((0xfff < local_130 * 2 + 2) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_190) {
      FUN_14001b830(&local_1a8,local_1a8);
    }
    local_198 = 0;
    uStack_190 = 7;
    local_1a8 = local_1a8 & 0xffffffffffff0000;
    if (7 < uStack_1b0) {
      FUN_14001b830(&local_1c8,local_1c8);
    }
  }
  if ((DAT_1419d5adc == 1) && (*(int *)PTR_DAT_14075eba8 != 2)) {
    FUN_1404329f0(&local_1a8,L"%4.2f %s",DAT_1419d5888);
    FUN_1404329f0(&local_108,L"%4.2f %s",DAT_1407611c0);
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f35c4 + lVar6 * 2) != 0);
    FUN_14001f2d0(&local_188,DAT_1407f35c4,lVar6);
    FUN_140025010(local_e8,&local_188,&DAT_1406a4014);
    FUN_140023d30(local_148);
    FUN_140025010(local_c8,local_148,&DAT_1406a400c);
    FUN_140023d30(local_168);
    FUN_140207150(&DAT_14087a0c0,local_168);
    FUN_14001b890(local_168);
    FUN_14001b890(local_c8);
    FUN_14001b890(local_148);
    FUN_14001b890(local_e8);
    FUN_14001b890(&local_188);
    FUN_14001b890(&local_108);
    FUN_14001b890(&local_1a8);
  }
  else {
    FUN_1404329f0(local_168,L"%4.2f %s",DAT_1419d5888);
    FUN_140432ce0(local_128,L"%4.2f %s",DAT_1407611c0);
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f35c4 + lVar6 * 2) != 0);
    FUN_14001f2d0(&local_1a8,DAT_1407f35c4,lVar6);
    puVar2 = (undefined4 *)FUN_1400225a0(&local_1a8,&DAT_1406a4014,2);
    uStack_104 = puVar2[1];
    uStack_100 = puVar2[2];
    uStack_fc = puVar2[3];
    local_108 = (undefined2)*puVar2;
    uStack_106 = (undefined2)((uint)*puVar2 >> 0x10);
    local_f8 = *(undefined8 *)(puVar2 + 4);
    uStack_f0 = *(ulonglong *)(puVar2 + 6);
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 7;
    *(undefined2 *)puVar2 = 0;
    FUN_140023d30(&local_1c8);
    puVar1 = (ulonglong *)FUN_1400225a0(&local_1c8,&DAT_1406a400c,2);
    local_188 = *puVar1;
    uStack_180 = puVar1[1];
    local_178 = puVar1[2];
    uStack_170 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_148);
    FUN_140207150(&DAT_14087a0c0,local_148);
    if (7 < local_130) {
      if ((0xfff < local_130 * 2 + 2) &&
         (0x1f < (local_148[0] - *(longlong *)(local_148[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1b8 = 0;
    uStack_1b0 = 7;
    local_1c8 = local_1c8 & 0xffffffffffff0000;
    if (7 < uStack_f0) {
      lVar6 = CONCAT44(uStack_104,CONCAT22(uStack_106,local_108));
      if ((0xfff < uStack_f0 * 2 + 2) && (0x1f < (lVar6 - *(longlong *)(lVar6 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_190) {
      if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_198 = 0;
    uStack_190 = 7;
    local_1a8 = local_1a8 & 0xffffffffffff0000;
    if (7 < local_128[3]) {
      if ((0xfff < local_128[3] * 2 + 2) &&
         (0x1f < (local_128[0] - *(longlong *)(local_128[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_150) {
      if ((0xfff < local_150 * 2 + 2) &&
         (0x1f < (local_168[0] - *(longlong *)(local_168[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



