/* SpaceEngine decompilation, addresses 0x140050000-0x14005ffff */

/* 140050250  FUN_140050250  size=384 */

/* [analysis] engine; 384 bytes, 84 instrs, 8 branches; callers: 1, callees: 1 */

undefined4 * FUN_140050250(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  
  *param_1 = *param_2;
  puVar5 = (undefined8 *)(param_2 + 2);
  if ((undefined8 *)(param_1 + 2) != puVar5) {
    if (7 < *(ulonglong *)(param_2 + 8)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_140018ff0(param_1 + 2,puVar5,*(undefined8 *)(param_2 + 6));
  }
  uVar4 = *(undefined8 *)(param_2 + 0xc);
  plVar6 = (longlong *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0xc) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x14) = uVar4;
  uVar1 = param_2[0x17];
  uVar2 = param_2[0x18];
  uVar3 = param_2[0x19];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  uVar1 = param_2[0x1b];
  uVar2 = param_2[0x1c];
  uVar3 = param_2[0x1d];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = uVar1;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = uVar3;
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  if ((longlong *)(param_1 + 0x20) != plVar6) {
    if (7 < *(ulonglong *)(param_2 + 0x26)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140018ff0(param_1 + 0x20,plVar6,*(undefined8 *)(param_2 + 0x24));
  }
  plVar6 = (longlong *)(param_2 + 0x28);
  if ((longlong *)(param_1 + 0x28) != plVar6) {
    if (7 < *(ulonglong *)(param_2 + 0x2e)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140018ff0(param_1 + 0x28,plVar6,*(undefined8 *)(param_2 + 0x2c));
  }
  plVar6 = (longlong *)(param_2 + 0x4c);
  param_1[0x30] = param_2[0x30];
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x34) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_2 + 0x3d);
  *(undefined1 *)((longlong)param_1 + 0xf5) = *(undefined1 *)((longlong)param_2 + 0xf5);
  param_1[0x3e] = param_2[0x3e];
  uVar4 = *(undefined8 *)(param_2 + 0x42);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x42) = uVar4;
  uVar1 = param_2[0x45];
  uVar2 = param_2[0x46];
  uVar3 = param_2[0x47];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = uVar1;
  param_1[0x46] = uVar2;
  param_1[0x47] = uVar3;
  uVar1 = param_2[0x49];
  uVar2 = param_2[0x4a];
  uVar3 = param_2[0x4b];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = uVar1;
  param_1[0x4a] = uVar2;
  param_1[0x4b] = uVar3;
  if ((longlong *)(param_1 + 0x4c) != plVar6) {
    if (7 < *(ulonglong *)(param_2 + 0x52)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140018ff0(param_1 + 0x4c,plVar6,*(undefined8 *)(param_2 + 0x50));
  }
  return param_1;
}



/* 1400503d0  FUN_1400503d0  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_1400503d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<PBTab,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>
                        */
  *puVar1 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_1403d0760;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<PBTab,seNIL,seNIL> */
  local_18 = &seArguments<PBTab,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140050460  FUN_140050460  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 2
    */

void FUN_140050460(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>
                        */
  *puVar1 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_1403cbd90;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 1400504f0  FUN_1400504f0  size=152 */

/* [analysis] engine; 152 bytes, 43 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1400504f0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*param_1 != 0) {
    FUN_140050b10(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[2] - lVar1),8) +
            (param_1[2] - lVar1);
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((lVar3 >> 8) - (lVar3 >> 0x3f)) * 0x150)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140050590  FUN_140050590  size=180 */

/* [analysis] engine; 180 bytes, 48 instrs, 7 branches; text: "Attempt to change read-only variable
   %s "; callers: 15, callees: 2 */

void FUN_140050590(longlong param_1,float param_2)

{
  longlong lVar1;
  float *pfVar2;
  longlong *plVar3;
  float *pfVar4;
  
  if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  pfVar4 = (float *)(param_1 + 0x28);
  if (*(float **)(param_1 + 0x20) == (float *)0x0) {
    *pfVar4 = param_2;
  }
  else {
    **(float **)(param_1 + 0x20) = param_2;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(code **)(param_1 + 0xa0) != (code *)0x0) {
    pfVar2 = pfVar4;
    if (*(float **)(param_1 + 0x20) != (float *)0x0) {
      pfVar2 = *(float **)(param_1 + 0x20);
    }
    if (*(float *)(param_1 + 0x14) != *pfVar2) {
      (**(code **)(param_1 + 0xa0))();
      if (*(float **)(param_1 + 0x20) != (float *)0x0) {
        pfVar4 = *(float **)(param_1 + 0x20);
      }
      *(float *)(param_1 + 0x14) = *pfVar4;
    }
  }
  return;
}



/* 140050650  FUN_140050650  size=432 */

/* [analysis] engine; 432 bytes, 99 instrs, 10 branches; callers: 2, callees: 1 */

undefined4 * FUN_140050650(ulonglong *param_1,ulonglong *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  
  if (param_1 != param_2) {
    puVar6 = (ulonglong *)(param_3 + 2);
    puVar5 = param_1 + 0x13;
    do {
      puVar4 = puVar5 + -0x12;
      *param_3 = (int)puVar5[-0x13];
      if (puVar6 != puVar4) {
        if (7 < puVar5[-0xf]) {
          puVar4 = (ulonglong *)*puVar4;
        }
        FUN_140018ff0(puVar6,puVar4,puVar5[-0x10]);
      }
      uVar3 = puVar5[-0xd];
      puVar4 = puVar5 + -3;
      puVar6[4] = puVar5[-0xe];
      puVar6[5] = uVar3;
      uVar3 = puVar5[-0xb];
      puVar6[6] = puVar5[-0xc];
      puVar6[7] = uVar3;
      uVar3 = puVar5[-9];
      puVar6[8] = puVar5[-10];
      puVar6[9] = uVar3;
      uVar1 = *(undefined4 *)((longlong)puVar5 + -0x3c);
      uVar3 = puVar5[-7];
      uVar2 = *(undefined4 *)((longlong)puVar5 + -0x34);
      *(int *)(puVar6 + 10) = (int)puVar5[-8];
      *(undefined4 *)((longlong)puVar6 + 0x54) = uVar1;
      *(int *)(puVar6 + 0xb) = (int)uVar3;
      *(undefined4 *)((longlong)puVar6 + 0x5c) = uVar2;
      uVar1 = *(undefined4 *)((longlong)puVar5 + -0x2c);
      uVar3 = puVar5[-5];
      uVar2 = *(undefined4 *)((longlong)puVar5 + -0x24);
      *(int *)(puVar6 + 0xc) = (int)puVar5[-6];
      *(undefined4 *)((longlong)puVar6 + 100) = uVar1;
      *(int *)(puVar6 + 0xd) = (int)uVar3;
      *(undefined4 *)((longlong)puVar6 + 0x6c) = uVar2;
      puVar6[0xe] = puVar5[-4];
      if (puVar6 + 0xf != puVar4) {
        if (7 < *puVar5) {
          puVar4 = (ulonglong *)*puVar4;
        }
        FUN_140018ff0(puVar6 + 0xf,puVar4,puVar5[-1]);
      }
      puVar4 = puVar5 + 1;
      if (puVar6 + 0x13 != puVar4) {
        if (7 < puVar5[4]) {
          puVar4 = (ulonglong *)*puVar4;
        }
        FUN_140018ff0(puVar6 + 0x13,puVar4,puVar5[3]);
      }
      puVar4 = puVar5 + 0x13;
      *(int *)(puVar6 + 0x17) = (int)puVar5[5];
      uVar3 = puVar5[7];
      puVar6[0x18] = puVar5[6];
      puVar6[0x19] = uVar3;
      uVar3 = puVar5[9];
      puVar6[0x1a] = puVar5[8];
      puVar6[0x1b] = uVar3;
      *(int *)(puVar6 + 0x1c) = (int)puVar5[10];
      *(undefined4 *)((longlong)puVar6 + 0xe4) = *(undefined4 *)((longlong)puVar5 + 0x54);
      *(int *)(puVar6 + 0x1d) = (int)puVar5[0xb];
      *(undefined1 *)((longlong)puVar6 + 0xec) = *(undefined1 *)((longlong)puVar5 + 0x5c);
      *(undefined1 *)((longlong)puVar6 + 0xed) = *(undefined1 *)((longlong)puVar5 + 0x5d);
      *(int *)(puVar6 + 0x1e) = (int)puVar5[0xc];
      uVar3 = puVar5[0xe];
      puVar6[0x1f] = puVar5[0xd];
      puVar6[0x20] = uVar3;
      uVar1 = *(undefined4 *)((longlong)puVar5 + 0x7c);
      uVar3 = puVar5[0x10];
      uVar2 = *(undefined4 *)((longlong)puVar5 + 0x84);
      *(int *)(puVar6 + 0x21) = (int)puVar5[0xf];
      *(undefined4 *)((longlong)puVar6 + 0x10c) = uVar1;
      *(int *)(puVar6 + 0x22) = (int)uVar3;
      *(undefined4 *)((longlong)puVar6 + 0x114) = uVar2;
      uVar1 = *(undefined4 *)((longlong)puVar5 + 0x8c);
      uVar3 = puVar5[0x12];
      uVar2 = *(undefined4 *)((longlong)puVar5 + 0x94);
      *(int *)(puVar6 + 0x23) = (int)puVar5[0x11];
      *(undefined4 *)((longlong)puVar6 + 0x11c) = uVar1;
      *(int *)(puVar6 + 0x24) = (int)uVar3;
      *(undefined4 *)((longlong)puVar6 + 0x124) = uVar2;
      if (puVar6 + 0x25 != puVar4) {
        if (7 < puVar5[0x16]) {
          puVar4 = (ulonglong *)*puVar4;
        }
        FUN_140018ff0(puVar6 + 0x25,puVar4,puVar5[0x15]);
      }
      param_3 = param_3 + 0x54;
      puVar6 = puVar6 + 0x2a;
      puVar4 = puVar5 + 0x17;
      puVar5 = puVar5 + 0x2a;
    } while (puVar4 != param_2);
  }
  return param_3;
}



/* 140050800  seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>::vfunction3
          (seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<PBTab,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140050841. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140050850  seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 2, callees: 1 */

void __thiscall
seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64>::vfunction1
          (seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<PBTab,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 140050890  FUN_140050890  size=622 */

/* [analysis] engine; 622 bytes, 164 instrs, 10 branches; api: FUN_14014aa00; callers: 3, callees: 7
    */

longlong FUN_140050890(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar4 = *param_1;
  lVar1 = (param_2 - lVar4) + SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_2 - lVar4),8);
  lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[1] - lVar4),8) +
          (param_1[1] - lVar4);
  lVar3 = (lVar3 >> 8) - (lVar3 >> 0x3f);
  uVar7 = 0xc30c30c30c30c3;
  if (lVar3 == 0xc30c30c30c30c3) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  lVar4 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[2] - lVar4),8) +
          (param_1[2] - lVar4);
  uVar5 = (lVar4 >> 8) - (lVar4 >> 0x3f);
  if (uVar5 <= 0xc30c30c30c30c3 - (uVar5 >> 1)) {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar7 = lVar3 + 1U;
    if (lVar3 + 1U <= uVar5) {
      uVar7 = uVar5;
    }
    if (0xc30c30c30c30c3 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar7 * 0x150);
  lVar8 = ((lVar1 >> 8) - (lVar1 >> 0x3f)) * 0x150 + lVar2;
  FUN_140050c80(lVar8,param_3);
  lVar1 = param_1[1];
  lVar4 = *param_1;
  lVar6 = lVar2;
  if (param_2 == lVar1) {
    for (; lVar4 != lVar1; lVar4 = lVar4 + 0x150) {
      FUN_140050c80(lVar6,lVar4);
      lVar6 = lVar6 + 0x150;
    }
    FUN_140050b10(lVar6,lVar6);
  }
  else {
    FUN_140050b80(lVar4,param_2,lVar2,param_1);
    FUN_140050b80(param_2,param_1[1],lVar8 + 0x150);
  }
  if (*param_1 != 0) {
    FUN_140050b10(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar6 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[2] - lVar1),8) +
            (param_1[2] - lVar1);
    lVar4 = lVar1;
    if ((0xfff < (ulonglong)(((lVar6 >> 8) - (lVar6 >> 0x3f)) * 0x150)) &&
       (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar2;
  param_1[1] = (lVar3 + 1) * 0x150 + lVar2;
  param_1[2] = uVar7 * 0x150 + lVar2;
  return lVar8;
}



/* 140050b10  FUN_140050b10  size=103 */

/* [analysis] engine; 103 bytes, 24 instrs, 2 branches; callers: 5, callees: 1 */

void FUN_140050b10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0xa0;
    do {
      FUN_14001b890(lVar2 + 0x90);
      FUN_14001b890(lVar2);
      FUN_14001b890(lVar2 + -0x20);
      FUN_14001b890(lVar2 + -0x98);
      lVar1 = lVar2 + 0xb0;
      lVar2 = lVar2 + 0x150;
    } while (lVar1 != param_2);
  }
  return;
}



/* 140050b80  FUN_140050b80  size=113 */

/* [analysis] engine; 113 bytes, 30 instrs, 2 branches; callers: 2, callees: 2 */

longlong FUN_140050b80(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x150) {
    FUN_140050c80(param_3,param_1);
    param_3 = param_3 + 0x150;
  }
  FUN_140050b10(param_3,param_3);
  return param_3;
}



/* 140050c00  FUN_140050c00  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140050c00(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  FUN_140050b10(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x150)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 140050c80  FUN_140050c80  size=317 */

/* [analysis] engine; 317 bytes, 65 instrs, 0 branches; callers: 6, callees: 1 */

undefined4 * FUN_140050c80(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  FUN_14001a040(param_1 + 2,param_2 + 2);
  uVar4 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0xc) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x14) = uVar4;
  uVar1 = param_2[0x17];
  uVar2 = param_2[0x18];
  uVar3 = param_2[0x19];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  uVar1 = param_2[0x1b];
  uVar2 = param_2[0x1c];
  uVar3 = param_2[0x1d];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = uVar1;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = uVar3;
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  FUN_14001a040(param_1 + 0x20,param_2 + 0x20);
  FUN_14001a040(param_1 + 0x28,param_2 + 0x28);
  param_1[0x30] = param_2[0x30];
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x34) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_2 + 0x3d);
  *(undefined1 *)((longlong)param_1 + 0xf5) = *(undefined1 *)((longlong)param_2 + 0xf5);
  param_1[0x3e] = param_2[0x3e];
  uVar4 = *(undefined8 *)(param_2 + 0x42);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x42) = uVar4;
  uVar1 = param_2[0x45];
  uVar2 = param_2[0x46];
  uVar3 = param_2[0x47];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = uVar1;
  param_1[0x46] = uVar2;
  param_1[0x47] = uVar3;
  uVar1 = param_2[0x49];
  uVar2 = param_2[0x4a];
  uVar3 = param_2[0x4b];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = uVar1;
  param_1[0x4a] = uVar2;
  param_1[0x4b] = uVar3;
  FUN_14001a040(param_1 + 0x4c,param_2 + 0x4c);
  return param_1;
}



/* 140050e00  FUN_140050e00  size=59 */

/* [analysis] engine; 59 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140050e00(longlong param_1)

{
  FUN_14001b890(param_1 + 0x130);
  FUN_14001b890(param_1 + 0xa0);
  FUN_14001b890(param_1 + 0x80);
  FUN_14001b890(param_1 + 8);
  return;
}



/* 140050e40  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 292, callees: 1
    */

void seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
     seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x18);
  puVar1[1] = param_2;
  *puVar1 = &vftable;
  puVar1[2] = param_3;
  *param_1 = (longlong)puVar1;
  return;
}



/* 140050ea0  FUN_140050ea0  size=141 */

/* [analysis] engine; 141 bytes, 37 instrs, 1 branches; api: FUN_14014aa00; callers: 8, callees: 2
    */

void FUN_140050ea0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(int)___ptr64> */
  *puVar1 = &seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(int)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140050f30  FUN_140050f30  size=11 */

/* [analysis] engine; 11 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

longlong FUN_140050f30(longlong *param_1,longlong param_2)

{
  return param_2 * 0xa8 + *param_1;
}



/* 140050f40  seButton::~seButton  size=1102 */

/* [analysis] engine; 1102 bytes, 206 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong *this_00;
  longlong lVar1;
  
  seInput::~seInput((seInput *)&this[0x14].seButton_data.field_0x1e8);
                    /* inlined destructor: seButton::~seButton */
  this[0x14].seWidget_data.offset_0x140 = (longlong)&vftable;
  lVar1 = this[0x14].seButton_data.offset_0x1e0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x14].seButton_data.field_0x198);
  FUN_14001b890(&this[0x14].seButton_data.field_0x150);
  seWidget::~seWidget((seWidget *)&this[0x14].seWidget_data.offset_0x140);
  *(seButton_vftable **)&this[0x13].seButton_data.field_0xa80 = &vftable;
  lVar1 = this[0x14].seWidget_data.offset_0x138;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x14].seWidget_data.offset_0xf0);
  FUN_14001b890(&this[0x14].seWidget_data.offset_0xa8);
  seWidget::~seWidget((seWidget *)&this[0x13].seButton_data.field_0xa80);
  *(seButton_vftable **)&this[0x13].seButton_data.field_0x798 = &vftable;
  lVar1 = *(longlong *)&this[0x13].seButton_data.field_0xa78;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x13].seButton_data.field_0xa30);
  FUN_14001b890(&this[0x13].seButton_data.field_0x9e8);
  seWidget::~seWidget((seWidget *)&this[0x13].seButton_data.field_0x798);
  *(seButton_vftable **)&this[0x13].seButton_data.field_0x4b0 = &vftable;
  lVar1 = *(longlong *)&this[0x13].seButton_data.field_0x790;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x13].seButton_data.field_0x748);
  FUN_14001b890(&this[0x13].seButton_data.field_0x700);
  seWidget::~seWidget((seWidget *)&this[0x13].seButton_data.field_0x4b0);
  *(seButton_vftable **)&this[0x13].seButton_data.field_0x1c8 = &vftable;
  lVar1 = *(longlong *)&this[0x13].seButton_data.field_0x4a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x13].seButton_data.field_0x460);
  FUN_14001b890(&this[0x13].seButton_data.field_0x418);
  seWidget::~seWidget((seWidget *)&this[0x13].seButton_data.field_0x1c8);
  this[0x13].seWidget_data.offset_0x120 = &vftable;
  lVar1 = *(longlong *)&this[0x13].seButton_data.field_0x1c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x13].seButton_data.field_0x178);
  FUN_14001b890(&this[0x13].seButton_data.field_0x130);
  seWidget::~seWidget((seWidget *)&this[0x13].seWidget_data.offset_0x120);
  *(seButton_vftable **)&this[0x12].seButton_data.field_0xa60 = &vftable;
  lVar1 = this[0x13].seWidget_data.offset_0x118;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x13].seWidget_data.offset_0xcc + 4));
  FUN_14001b890(&this[0x13].seWidget_data.offset_0x88);
  seWidget::~seWidget((seWidget *)&this[0x12].seButton_data.field_0xa60);
  *(seButton_vftable **)&this[0x12].seButton_data.field_0x778 = &vftable;
  lVar1 = *(longlong *)&this[0x12].seButton_data.field_0xa58;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x12].seButton_data.field_0xa10);
  FUN_14001b890(&this[0x12].seButton_data.field_0x9c8);
  seWidget::~seWidget((seWidget *)&this[0x12].seButton_data.field_0x778);
  *(seButton_vftable **)&this[0x12].seButton_data.field_0x490 = &vftable;
  lVar1 = *(longlong *)&this[0x12].seButton_data.field_0x770;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x12].seButton_data.field_0x728);
  FUN_14001b890(&this[0x12].seButton_data.field_0x6e0);
  seWidget::~seWidget((seWidget *)&this[0x12].seButton_data.field_0x490);
  *(seButton_vftable **)&this[0x12].seButton_data.field_0x1a8 = &vftable;
  lVar1 = *(longlong *)&this[0x12].seButton_data.field_0x488;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x12].seButton_data.field_0x440);
  FUN_14001b890(&this[0x12].seButton_data.field_0x3f8);
  seWidget::~seWidget((seWidget *)&this[0x12].seButton_data.field_0x1a8);
  this[0x12].seWidget_data.offset_0x100 = &vftable;
  lVar1 = *(longlong *)&this[0x12].seButton_data.field_0x1a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x12].seButton_data.field_0x158);
  FUN_14001b890(&this[0x12].seButton_data.field_0x110);
  seWidget::~seWidget((seWidget *)&this[0x12].seWidget_data.offset_0x100);
  *(seButton_vftable **)&this[0x11].seButton_data.field_0xa40 = &vftable;
  lVar1 = this[0x12].seWidget_data.offset_0xf8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x12].seWidget_data.offset_0xb0);
  FUN_14001b890(&this[0x12].seWidget_data.offset_0x68);
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0xa40);
  *(seButton_vftable **)&this[0x11].seButton_data.field_0x758 = &vftable;
  lVar1 = *(longlong *)&this[0x11].seButton_data.field_0xa38;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x11].seButton_data.field_0x9f0);
  FUN_14001b890(&this[0x11].seButton_data.field_0x9a8);
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x758);
  *(seButton_vftable **)&this[0x11].seButton_data.field_0x470 = &vftable;
  lVar1 = *(longlong *)&this[0x11].seButton_data.field_0x750;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x11].seButton_data.field_0x708);
  FUN_14001b890(&this[0x11].seButton_data.field_0x6c0);
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x470);
  seLabel::~seLabel((seLabel *)&this[0x11].seWidget_data.offset_0xf0);
  this_00 = &this[0xe].seWidget_data.offset_0x150;
                    /* inlined destructor: seForm::~seForm */
  *this_00 = (longlong)&seForm::vftable;
  lVar1 = *(longlong *)&this[0x11].seWidget_data.offset_0xc8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seSlider::~seSlider((seSlider *)&this[0xf].seButton_data.field_0x720);
  seSlider::~seSlider((seSlider *)&this[0xe].seButton_data.field_0x180);
  FUN_14001b890(&this[0xe].seButton_data.field_0x160);
  seWidget::~seWidget((seWidget *)this_00);
  seTable::~seTable((seTable *)&this[0xd].seButton_data.field_0xa98);
  ~seButton((seButton *)&this[0xb].seButton_data.field_0x8f0);
  seShipsManagerBuildDialog::~seShipsManagerBuildDialog
            ((seShipsManagerBuildDialog *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140051390  seButton::~seButton  size=557 */

/* [analysis] engine; 557 bytes, 107 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[1].seButton_data.field_0xac0 = &vftable;
  lVar1 = *(longlong *)&this[2].seWidget_data.offset_0x178;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seWidget_data.offset_0x130);
  FUN_14001b890(&this[2].seWidget_data.offset_0xe8);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0xac0);
  *(seButton_vftable **)&this[1].seButton_data.field_0x7d8 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0xab8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0xa70);
  FUN_14001b890(&this[1].seButton_data.field_0xa28);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x7d8);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x528 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x788);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x780;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x528);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x278 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x4d8);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x4d0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x278);
  this[1].seWidget_data.offset_0x208 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x228);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x220;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seWidget_data.offset_0x208);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0xb80 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seWidget_data.offset_0x1b8);
  lVar1 = *(longlong *)((longlong)&this[1].seWidget_data.offset_0x1ac + 4);
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0xb80);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0x8d0 = &seCheckBox::vftable;
  FUN_14001b890(&(this->seButton_data).field_0xb30);
  lVar1 = *(longlong *)&(this->seButton_data).field_0xb28;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x8d0);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0x620 = &seCheckBox::vftable;
  FUN_14001b890(&(this->seButton_data).field_0x880);
  lVar1 = *(longlong *)&(this->seButton_data).field_0x878;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x620);
  *(seCheckBox_vftable **)&(this->seButton_data).field_0x370 = &seCheckBox::vftable;
  FUN_14001b890(&(this->seButton_data).field_0x5d0);
  lVar1 = *(longlong *)&(this->seButton_data).field_0x5c8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 1400515c0  FUN_1400515c0  size=49 */

/* [analysis] engine; 49 bytes, 13 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400515c0(longlong param_1)

{
  FUN_14001b890(param_1 + 0x60);
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140051660  FUN_140051660  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140051660(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seSLSortMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(seSLSortMode)___ptr64>
                        */
  *puVar1 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(seSLSortMode)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_1403f0700;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seSLSortMode,seNIL,seNIL> */
  local_18 = &seArguments<seSLSortMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 1400516f0  FUN_1400516f0  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_1400516f0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seShipsManager::SMTab,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>
                        */
  *puVar1 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = &LAB_1403ee580;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seShipsManager::SMTab,seNIL,seNIL> */
  local_18 = &seArguments<seShipsManager::SMTab,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140051780  FUN_140051780  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 2
    */

void FUN_140051780(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seSLSortMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64>
                        */
  *puVar1 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64>::
             vftable;
  puVar1[1] = param_2;
  puVar1[2] = &LAB_1403ed700;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seSLSortMode,seNIL,seNIL> */
  local_18 = &seArguments<seSLSortMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140051810  FUN_140051810  size=202 */

/* [analysis] engine; 202 bytes, 56 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140051810(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x48) {
      FUN_14001b890(lVar1 + 0x20);
      FUN_14001b890(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x48) * 0x48)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 1400518e0  FUN_1400518e0  size=193 */

/* [analysis] engine; 193 bytes, 54 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_1400518e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x28) {
      FUN_14001b890(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x28) * 0x28)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 1400519b0  seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64>::vfunction3
          (seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seSLSortMode,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400519f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140051a00  seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 2, callees: 1 */

void __thiscall
seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64>::vfunction1
          (seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seSLSortMode,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 140051a40  seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>::
vfunction3(seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seShipsManager::SMTab,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140051a81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140051a90  seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>::
vfunction1(seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seShipsManager::SMTab,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 140051ad0  FUN_140051ad0  size=568 */

/* [analysis] engine; 568 bytes, 154 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140051ad0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar3 = *param_1;
  lVar5 = (param_2 - lVar3) / 0x12 + (param_2 - lVar3 >> 0x3f);
  lVar7 = (param_1[1] - lVar3) / 0x48;
  if (lVar7 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x48;
  if (0x38e38e38e38e38e - (uVar2 >> 1) < uVar2) {
    uVar6 = 0x38e38e38e38e38e;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x38e38e38e38e38e < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar6 * 0x48);
  lVar3 = lVar4 + ((lVar5 >> 2) - (lVar5 >> 0x3f)) * 0x48;
  FUN_14001a040(lVar3,param_3);
  FUN_14001a040(lVar3 + 0x20,param_3 + 0x20);
  *(undefined4 *)(lVar3 + 0x40) = *(undefined4 *)(param_3 + 0x40);
  lVar7 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar4;
  if (param_2 != lVar7) {
    FUN_140051f40(*param_1,param_2,lVar4);
    lVar7 = param_1[1];
    lVar5 = param_2;
    lVar8 = lVar3 + 0x48;
  }
  FUN_140051f40(lVar5,lVar7,lVar8);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar5 = param_1[1];
    for (; lVar7 != lVar5; lVar7 = lVar7 + 0x48) {
      FUN_14001b890(lVar7 + 0x20);
      FUN_14001b890(lVar7);
    }
    lVar7 = *param_1;
    lVar5 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x48) * 0x48)) &&
       (lVar5 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 0x48;
  param_1[2] = uVar6 * 0x48 + lVar4;
  return lVar3;
}



/* 140051d10  FUN_140051d10  size=544 */

/* [analysis] engine; 544 bytes, 149 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140051d10(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar3 = *param_1;
  lVar7 = (param_1[1] - lVar3) / 0x28;
  if (lVar7 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x28;
  if (0x666666666666666 - (uVar2 >> 1) < uVar2) {
    uVar6 = 0x666666666666666;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x666666666666666 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar6 * 0x28);
  lVar3 = lVar4 + ((param_2 - lVar3) / 0x28) * 0x28;
  FUN_14001a040(lVar3,param_3);
  *(undefined4 *)(lVar3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  lVar7 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar4;
  if (param_2 != lVar7) {
    FUN_140051ff0(*param_1,param_2,lVar4);
    lVar7 = param_1[1];
    lVar5 = param_2;
    lVar8 = lVar3 + 0x28;
  }
  FUN_140051ff0(lVar5,lVar7,lVar8);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar5 = param_1[1];
    for (; lVar7 != lVar5; lVar7 = lVar7 + 0x28) {
      FUN_14001b890(lVar7);
    }
    lVar7 = *param_1;
    lVar5 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x28) * 0x28)) &&
       (lVar5 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 0x28;
  param_1[2] = uVar6 * 0x28 + lVar4;
  return lVar3;
}



/* 140051f40  FUN_140051f40  size=171 */

/* [analysis] engine; 171 bytes, 38 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140051f40(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_3 - (longlong)param_1;
    puVar4 = param_1 + 7;
    do {
      puVar1 = puVar4 + 9;
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -0x28) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -0x20) = 0;
      uVar3 = puVar4[-6];
      *param_3 = puVar4[-7];
      param_3[1] = uVar3;
      uVar3 = puVar4[-4];
      param_3[2] = puVar4[-5];
      param_3[3] = uVar3;
      puVar4[-5] = 0;
      param_3 = param_3 + 9;
      puVar4[-4] = 7;
      *(undefined2 *)(puVar4 + -7) = 0;
      puVar2 = (undefined8 *)(lVar5 + -0x60 + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -8) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5) = 0;
      uVar3 = puVar4[-2];
      puVar2 = (undefined8 *)(lVar5 + -0x60 + (longlong)puVar1);
      *puVar2 = puVar4[-3];
      puVar2[1] = uVar3;
      uVar3 = *puVar4;
      puVar2 = (undefined8 *)(lVar5 + -0x50 + (longlong)puVar1);
      *puVar2 = puVar4[-1];
      puVar2[1] = uVar3;
      puVar4[-1] = 0;
      *puVar4 = 7;
      *(undefined2 *)(puVar4 + -3) = 0;
      *(undefined4 *)((longlong)puVar4 + lVar5 + 8) = *(undefined4 *)(puVar4 + 1);
      puVar2 = puVar4 + 2;
      puVar4 = puVar1;
    } while (puVar2 != param_2);
  }
  return;
}



/* 140051ff0  FUN_140051ff0  size=118 */

/* [analysis] engine; 118 bytes, 29 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140051ff0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    puVar3 = param_1 + 3;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + -8) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4) = 0;
      uVar2 = puVar3[-2];
      *param_3 = puVar3[-3];
      param_3[1] = uVar2;
      uVar2 = *puVar3;
      param_3[2] = puVar3[-1];
      param_3[3] = uVar2;
      puVar3[-1] = 0;
      param_3 = param_3 + 5;
      *puVar3 = 7;
      *(undefined2 *)(puVar3 + -3) = 0;
      *(undefined4 *)((longlong)puVar3 + lVar4 + 8) = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0xc) = *(undefined4 *)((longlong)puVar3 + 0xc);
      puVar1 = puVar3 + 2;
      puVar3 = puVar3 + 5;
    } while (puVar1 != param_2);
  }
  return;
}



/* 140052070  FUN_140052070  size=164 */

/* [analysis] engine; 164 bytes, 45 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140052070(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x48) {
    FUN_14001b890(lVar2 + 0x20);
    FUN_14001b890(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x48)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140052120  FUN_140052120  size=155 */

/* [analysis] engine; 155 bytes, 43 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140052120(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    FUN_14001b890(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x28)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 1400521c0  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 49, callees: 1
    */

void seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
     seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x18);
  puVar1[1] = param_2;
  *puVar1 = &vftable;
  puVar1[2] = param_3;
  *param_1 = (longlong)puVar1;
  return;
}



/* 140052220  FUN_140052220  size=141 */

/* [analysis] engine; 141 bytes, 37 instrs, 1 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140052220(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(int)___ptr64> */
  *puVar1 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(int)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 1400522b0  FUN_1400522b0  size=208 */

/* [analysis] engine; 208 bytes, 48 instrs, 3 branches; callers: 7, callees: 3 */

undefined8 * FUN_1400522b0(undefined8 *param_1,double *param_2)

{
  double dVar1;
  double dVar3;
  ulonglong uVar2;
  double dVar4;
  undefined8 uVar5;
  
  dVar4 = param_2[2];
  dVar3 = -1.0;
  if ((-1.0 <= dVar4) && (dVar3 = 1.0, dVar4 <= 1.0)) {
    dVar3 = dVar4;
  }
  uVar2 = FUN_1405e8c40(dVar3);
  param_1[1] = uVar2 ^ 0x8000000000000000;
  dVar4 = (double)FUN_1405ea080();
  if (ABS(dVar4) <= 0.0005) {
    uVar5 = 0;
    dVar1 = -param_2[3];
    dVar3 = param_2[4];
  }
  else {
    dVar3 = *param_2 / dVar4;
    dVar1 = param_2[1] / dVar4;
    uVar5 = FUN_1405e9340(param_2[5] / dVar4,param_2[8] / dVar4);
  }
  *param_1 = uVar5;
  uVar5 = FUN_1405e9340(dVar1,dVar3);
  param_1[2] = uVar5;
  return param_1;
}



/* 140052380  FUN_140052380  size=615 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 615 bytes, 140 instrs, 8 branches; callers: 30, callees: 2 */

double * FUN_140052380(double *param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined1 auStack_98 [32];
  int local_78 [4];
  double local_68 [4];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_98;
  param_1[3] = 0.0;
  *param_1 = 1.0;
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  dVar9 = *param_2;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar9;
  dVar11 = param_2[8];
  local_78[0] = 1;
  local_78[1] = 2;
  local_78[2] = 0;
  dVar5 = dVar9 + param_2[4] + dVar11;
  if (dVar5 <= 0.0) {
    uVar7 = (uint)(dVar9 < param_2[4]);
    uVar8 = (ulonglong)uVar7;
    if (param_2[uVar7 * 4] <= dVar11 && dVar11 != param_2[uVar7 * 4]) {
      uVar8 = 2;
    }
    iVar1 = local_78[uVar8];
    iVar6 = (int)uVar8;
    iVar2 = local_78[iVar1];
    dVar9 = (param_2[(uint)(iVar6 * 4)] - (param_2[iVar2 * 4] + param_2[iVar1 * 4])) + 1.0;
    if (dVar9 < 0.0) {
      dVar9 = (double)FUN_14014eb10();
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar9;
      auVar10 = sqrtpd(auVar10,auVar4);
      dVar9 = auVar10._0_8_;
    }
    local_68[uVar8] = dVar9 * 0.5;
    if (dVar9 != 0.0) {
      dVar9 = 0.5 / dVar9;
    }
    local_68[3] = (param_2[iVar2 * 3 + iVar1] - param_2[iVar1 * 3 + iVar2]) * dVar9;
    local_68[iVar1] = (param_2[iVar6 * 3 + iVar1] + param_2[iVar1 * 3 + iVar6]) * dVar9;
    local_68[iVar2] = (param_2[iVar6 * 3 + iVar2] + param_2[iVar2 * 3 + iVar6]) * dVar9;
    param_1[1] = local_68[0];
    param_1[2] = local_68[1];
    *param_1 = local_68[3];
    param_1[3] = local_68[2];
  }
  else {
    dVar5 = dVar5 + 1.0;
    if (dVar5 < 0.0) {
      dVar9 = (double)FUN_14014eb10();
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar5;
      auVar10 = sqrtpd(ZEXT816(0),auVar3);
      dVar9 = auVar10._0_8_;
    }
    dVar11 = 0.5 / dVar9;
    *param_1 = dVar9 * 0.5;
    param_1[1] = (param_2[7] - param_2[5]) * dVar11;
    param_1[2] = (param_2[2] - param_2[6]) * dVar11;
    param_1[3] = (param_2[3] - param_2[1]) * dVar11;
  }
  return param_1;
}



/* 1400525f0  FUN_1400525f0  size=349 */

/* [analysis] engine; 349 bytes, 80 instrs, 0 branches; callers: 3, callees: 2 */

double * FUN_1400525f0(double *param_1,undefined8 *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = (double)FUN_1405ea080(*param_2);
  dVar2 = (double)FUN_1405ed8d0(*param_2);
  dVar3 = (double)FUN_1405ea080(param_2[1]);
  dVar4 = (double)FUN_1405ed8d0(param_2[1]);
  dVar5 = (double)FUN_1405ea080(param_2[2]);
  dVar6 = (double)FUN_1405ed8d0(param_2[2]);
  *param_1 = dVar5 * dVar3;
  param_1[1] = dVar6 * dVar3;
  param_1[2] = -dVar4;
  param_1[3] = dVar5 * dVar4 * dVar2 - dVar6 * dVar1;
  param_1[8] = dVar3 * dVar1;
  param_1[4] = dVar5 * dVar1 + dVar6 * dVar4 * dVar2;
  param_1[5] = dVar3 * dVar2;
  param_1[7] = dVar6 * dVar4 * dVar1 - dVar5 * dVar2;
  param_1[6] = dVar6 * dVar2 + dVar5 * dVar4 * dVar1;
  return param_1;
}



/* 140052d90  FUN_140052d90  size=37 */

/* [analysis] engine; 37 bytes, 13 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140052d90(undefined8 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1403f7b90();
  if (cVar1 == '\0') {
    FUN_1403f8640(param_1);
    return;
  }
  return;
}



/* 140052dc0  FUN_140052dc0  size=37 */

/* [analysis] engine; 37 bytes, 13 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140052dc0(undefined8 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1403f79c0();
  if (cVar1 == '\0') {
    FUN_1403f8640(param_1);
    return;
  }
  return;
}



/* 140052df0  FUN_140052df0  size=37 */

/* [analysis] engine; 37 bytes, 13 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140052df0(undefined8 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1403f7da0();
  if (cVar1 == '\0') {
    FUN_1403f8640(param_1);
    return;
  }
  return;
}



/* 140052e30  FUN_140052e30  size=37 */

/* [analysis] engine; 37 bytes, 13 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140052e30(undefined8 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1403f7ff0();
  if (cVar1 == '\0') {
    FUN_1403f8640(param_1);
    return;
  }
  return;
}



/* 140052e60  FUN_140052e60  size=37 */

/* [analysis] engine; 37 bytes, 13 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140052e60(undefined8 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1403f84a0();
  if (cVar1 == '\0') {
    FUN_1403f8640(param_1);
    return;
  }
  return;
}



/* 140052ea0  seShipEditor::~seShipEditor  size=4085 */

/* [analysis] engine; 4085 bytes, 753 instrs, 57 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void __thiscall seShipEditor::~seShipEditor(seShipEditor *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  
  this->vftablePtr = &vftable;
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0x48].seDialogWindow_data.field_0x498 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x49].seDialogWindow_data.field_0x1b8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x49].seDialogWindow_data.field_0x170);
  FUN_14001b890(&this[0x49].seDialogWindow_data.field_0x128);
  seWidget::~seWidget((seWidget *)&this[0x48].seDialogWindow_data.field_0x498);
  this[0x48].seDialogWindow_data.offset_0x1b0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x48].seDialogWindow_data.field_0x490;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x48].seDialogWindow_data.field_0x448);
  FUN_14001b890(&this[0x48].seDialogWindow_data.field_0x400);
  seWidget::~seWidget((seWidget *)&this[0x48].seDialogWindow_data.offset_0x1b0);
  *(seButton_vftable **)&this[0x47].seDialogWindow_data.field_0x488 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x48].seDialogWindow_data.field_0x1a8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x48].seDialogWindow_data.field_0x160);
  FUN_14001b890(&this[0x48].seDialogWindow_data.offset_0x118);
  seWidget::~seWidget((seWidget *)&this[0x47].seDialogWindow_data.field_0x488);
  *(seButton_vftable **)&this[0x47].seDialogWindow_data.field_0x1a0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x47].seDialogWindow_data.field_0x480;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x47].seDialogWindow_data.field_0x438);
  FUN_14001b890(&this[0x47].seDialogWindow_data.field_0x3f0);
  seWidget::~seWidget((seWidget *)&this[0x47].seDialogWindow_data.field_0x1a0);
  *(seButton_vftable **)&this[0x46].seDialogWindow_data.field_0x478 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x47].seDialogWindow_data.field_0x198;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x47].seDialogWindow_data.field_0x150);
  FUN_14001b890(&this[0x47].seDialogWindow_data.field_0x108);
  seWidget::~seWidget((seWidget *)&this[0x46].seDialogWindow_data.field_0x478);
  *(seButton_vftable **)&this[0x46].seDialogWindow_data.field_0x190 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x46].seDialogWindow_data.field_0x470;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x46].seDialogWindow_data.field_0x428);
  FUN_14001b890(&this[0x46].seDialogWindow_data.field_0x3e0);
  seWidget::~seWidget((seWidget *)&this[0x46].seDialogWindow_data.field_0x190);
  *(seButton_vftable **)&this[0x45].seDialogWindow_data.field_0x468 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x46].seDialogWindow_data.offset_0x188;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x46].seDialogWindow_data.field_0x140);
  FUN_14001b890(&this[0x46].seDialogWindow_data.field_0xf8);
  seWidget::~seWidget((seWidget *)&this[0x45].seDialogWindow_data.field_0x468);
  *(seButton_vftable **)&this[0x45].seDialogWindow_data.field_0x180 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x45].seDialogWindow_data.field_0x460;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x45].seDialogWindow_data.field_0x418);
  FUN_14001b890(&this[0x45].seDialogWindow_data.field_0x3d0);
  seWidget::~seWidget((seWidget *)&this[0x45].seDialogWindow_data.field_0x180);
  *(seButton_vftable **)&this[0x44].seDialogWindow_data.field_0x458 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x45].seDialogWindow_data.field_0x178;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x45].seDialogWindow_data.field_0x130);
  FUN_14001b890(&this[0x45].seDialogWindow_data.field_0xe8);
  seWidget::~seWidget((seWidget *)&this[0x44].seDialogWindow_data.field_0x458);
  *(seButton_vftable **)&this[0x44].seDialogWindow_data.field_0x170 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x44].seDialogWindow_data.field_0x450;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x44].seDialogWindow_data.field_0x408);
  FUN_14001b890(&this[0x44].seDialogWindow_data.field_0x3c0);
  seWidget::~seWidget((seWidget *)&this[0x44].seDialogWindow_data.field_0x170);
  *(seButton_vftable **)&this[0x43].seDialogWindow_data.field_0x448 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x44].seDialogWindow_data.field_0x168;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x44].seDialogWindow_data.field_0x120);
  FUN_14001b890(&this[0x44].seDialogWindow_data.field_0xd8);
  seWidget::~seWidget((seWidget *)&this[0x43].seDialogWindow_data.field_0x448);
  *(seButton_vftable **)&this[0x43].seDialogWindow_data.field_0x160 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x43].seDialogWindow_data.field_0x440;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x43].seDialogWindow_data.field_0x3f8);
  FUN_14001b890(&this[0x43].seDialogWindow_data.field_0x3b0);
  seWidget::~seWidget((seWidget *)&this[0x43].seDialogWindow_data.field_0x160);
  *(seButton_vftable **)&this[0x42].seDialogWindow_data.field_0x438 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x43].seDialogWindow_data.field_0x158;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x43].seDialogWindow_data.field_0x110);
  FUN_14001b890(&this[0x43].seDialogWindow_data.field_0xc8);
  seWidget::~seWidget((seWidget *)&this[0x42].seDialogWindow_data.field_0x438);
  *(seButton_vftable **)&this[0x42].seDialogWindow_data.field_0x150 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x42].seDialogWindow_data.field_0x430;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x42].seDialogWindow_data.field_0x3e8);
  FUN_14001b890(&this[0x42].seDialogWindow_data.field_0x3a0);
  seWidget::~seWidget((seWidget *)&this[0x42].seDialogWindow_data.field_0x150);
  *(seButton_vftable **)&this[0x41].seDialogWindow_data.field_0x428 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x42].seDialogWindow_data.field_0x148;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x42].seDialogWindow_data.field_0x100);
  FUN_14001b890(&this[0x42].seDialogWindow_data.field_0xb8);
  seWidget::~seWidget((seWidget *)&this[0x41].seDialogWindow_data.field_0x428);
  *(seButton_vftable **)&this[0x41].seDialogWindow_data.field_0x140 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x41].seDialogWindow_data.field_0x420;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x41].seDialogWindow_data.field_0x3d8);
  FUN_14001b890(&this[0x41].seDialogWindow_data.field_0x390);
  seWidget::~seWidget((seWidget *)&this[0x41].seDialogWindow_data.field_0x140);
  *(seButton_vftable **)&this[0x40].seDialogWindow_data.field_0x418 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x41].seDialogWindow_data.field_0x138;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x41].seDialogWindow_data.field_0xf0);
  FUN_14001b890(&this[0x41].seDialogWindow_data.field_0xa8);
  seWidget::~seWidget((seWidget *)&this[0x40].seDialogWindow_data.field_0x418);
  *(seButton_vftable **)&this[0x40].seDialogWindow_data.field_0x130 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x40].seDialogWindow_data.field_0x410;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x40].seDialogWindow_data.field_0x3c8);
  FUN_14001b890(&this[0x40].seDialogWindow_data.field_0x380);
  seWidget::~seWidget((seWidget *)&this[0x40].seDialogWindow_data.field_0x130);
  *(seButton_vftable **)&this[0x3f].seDialogWindow_data.field_0x408 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x40].seDialogWindow_data.field_0x128;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x40].seDialogWindow_data.field_0xe0);
  FUN_14001b890(&this[0x40].seDialogWindow_data.field_0x98);
  seWidget::~seWidget((seWidget *)&this[0x3f].seDialogWindow_data.field_0x408);
  *(seButton_vftable **)&this[0x3f].seDialogWindow_data.field_0x120 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3f].seDialogWindow_data.field_0x400;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3f].seDialogWindow_data.field_0x3b8);
  FUN_14001b890(&this[0x3f].seDialogWindow_data.field_0x370);
  seWidget::~seWidget((seWidget *)&this[0x3f].seDialogWindow_data.field_0x120);
  *(seButton_vftable **)&this[0x3e].seDialogWindow_data.field_0x3f8 = &seButton::vftable;
  lVar2 = this[0x3f].seDialogWindow_data.offset_0x118;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3f].seDialogWindow_data.field_0xd0);
  FUN_14001b890(&this[0x3f].seDialogWindow_data.field_0x88);
  seWidget::~seWidget((seWidget *)&this[0x3e].seDialogWindow_data.field_0x3f8);
  *(seButton_vftable **)&this[0x3e].seDialogWindow_data.field_0x110 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3e].seDialogWindow_data.field_0x3f0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3e].seDialogWindow_data.field_0x3a8);
  FUN_14001b890(&this[0x3e].seDialogWindow_data.field_0x360);
  seWidget::~seWidget((seWidget *)&this[0x3e].seDialogWindow_data.field_0x110);
  *(seButton_vftable **)&this[0x3d].seDialogWindow_data.field_0x3e8 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3e].seDialogWindow_data.field_0x108;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3e].seDialogWindow_data.field_0xc0);
  FUN_14001b890(&this[0x3e].seDialogWindow_data.field_0x78);
  seWidget::~seWidget((seWidget *)&this[0x3d].seDialogWindow_data.field_0x3e8);
  *(seButton_vftable **)&this[0x3d].seDialogWindow_data.field_0x100 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3d].seDialogWindow_data.field_0x3e0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3d].seDialogWindow_data.field_0x398);
  FUN_14001b890(&this[0x3d].seDialogWindow_data.field_0x350);
  seWidget::~seWidget((seWidget *)&this[0x3d].seDialogWindow_data.field_0x100);
  *(seButton_vftable **)&this[0x3c].seDialogWindow_data.field_0x3d8 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3d].seDialogWindow_data.field_0xf8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3d].seDialogWindow_data.field_0xb0);
  FUN_14001b890(&this[0x3d].seDialogWindow_data.field_0x68);
  seWidget::~seWidget((seWidget *)&this[0x3c].seDialogWindow_data.field_0x3d8);
  *(seButton_vftable **)&this[0x3c].seDialogWindow_data.field_0xf0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3c].seDialogWindow_data.field_0x3d0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3c].seDialogWindow_data.field_0x388);
  FUN_14001b890(&this[0x3c].seDialogWindow_data.field_0x340);
  seWidget::~seWidget((seWidget *)&this[0x3c].seDialogWindow_data.field_0xf0);
  *(seButton_vftable **)&this[0x3b].seDialogWindow_data.field_0x3c8 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3c].seDialogWindow_data.field_0xe8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3c].seDialogWindow_data.field_0xa0);
  FUN_14001b890(&this[0x3c].seDialogWindow_data.field_0x58);
  seWidget::~seWidget((seWidget *)&this[0x3b].seDialogWindow_data.field_0x3c8);
  *(seButton_vftable **)&this[0x3b].seDialogWindow_data.field_0xe0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3b].seDialogWindow_data.field_0x3c0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3b].seDialogWindow_data.field_0x378);
  FUN_14001b890(&this[0x3b].seDialogWindow_data.field_0x330);
  seWidget::~seWidget((seWidget *)&this[0x3b].seDialogWindow_data.field_0xe0);
  *(seButton_vftable **)&this[0x3a].seDialogWindow_data.field_0x3b8 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3b].seDialogWindow_data.field_0xd8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3b].seDialogWindow_data.field_0x90);
  FUN_14001b890(&this[0x3b].seDialogWindow_data.field_0x48);
  seWidget::~seWidget((seWidget *)&this[0x3a].seDialogWindow_data.field_0x3b8);
  *(seButton_vftable **)&this[0x3a].seDialogWindow_data.field_0xd0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3a].seDialogWindow_data.field_0x3b0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3a].seDialogWindow_data.field_0x368);
  FUN_14001b890(&this[0x3a].seDialogWindow_data.field_0x320);
  seWidget::~seWidget((seWidget *)&this[0x3a].seDialogWindow_data.field_0xd0);
  *(seButton_vftable **)&this[0x39].seDialogWindow_data.field_0x3a8 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x3a].seDialogWindow_data.field_0xc8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x3a].seDialogWindow_data.field_0x80);
  FUN_14001b890(&this[0x3a].seDialogWindow_data.field_0x38);
  seWidget::~seWidget((seWidget *)&this[0x39].seDialogWindow_data.field_0x3a8);
  *(seButton_vftable **)&this[0x39].seDialogWindow_data.field_0xc0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x39].seDialogWindow_data.field_0x3a0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x39].seDialogWindow_data.field_0x358);
  FUN_14001b890(&this[0x39].seDialogWindow_data.field_0x310);
  seWidget::~seWidget((seWidget *)&this[0x39].seDialogWindow_data.field_0xc0);
  *(seButton_vftable **)&this[0x38].seDialogWindow_data.field_0x398 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x39].seDialogWindow_data.field_0xb8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x39].seDialogWindow_data.field_0x70);
  FUN_14001b890(&this[0x39].seDialogWindow_data.field_0x28);
  seWidget::~seWidget((seWidget *)&this[0x38].seDialogWindow_data.field_0x398);
  *(seButton_vftable **)&this[0x38].seDialogWindow_data.field_0xb0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x38].seDialogWindow_data.field_0x390;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x38].seDialogWindow_data.field_0x348);
  FUN_14001b890(&this[0x38].seDialogWindow_data.field_0x300);
  seWidget::~seWidget((seWidget *)&this[0x38].seDialogWindow_data.field_0xb0);
  *(seButton_vftable **)&this[0x37].seDialogWindow_data.field_0x388 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x38].seDialogWindow_data.field_0xa8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x38].seDialogWindow_data.field_0x60);
  FUN_14001b890(&this[0x38].seDialogWindow_data.field_0x18);
  seWidget::~seWidget((seWidget *)&this[0x37].seDialogWindow_data.field_0x388);
  *(seButton_vftable **)&this[0x37].seDialogWindow_data.field_0xa0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x37].seDialogWindow_data.field_0x380;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x37].seDialogWindow_data.field_0x338);
  FUN_14001b890(&this[0x37].seDialogWindow_data.field_0x2f0);
  seWidget::~seWidget((seWidget *)&this[0x37].seDialogWindow_data.field_0xa0);
  *(seButton_vftable **)&this[0x36].seDialogWindow_data.field_0x378 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x37].seDialogWindow_data.field_0x98;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x37].seDialogWindow_data.field_0x50);
  FUN_14001b890(&this[0x37].seDialogWindow_data.offset_0x8);
  seWidget::~seWidget((seWidget *)&this[0x36].seDialogWindow_data.field_0x378);
  *(seButton_vftable **)&this[0x36].seDialogWindow_data.field_0x90 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x36].seDialogWindow_data.field_0x370;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x36].seDialogWindow_data.field_0x328);
  FUN_14001b890(&this[0x36].seDialogWindow_data.field_0x2e0);
  seWidget::~seWidget((seWidget *)&this[0x36].seDialogWindow_data.field_0x90);
  *(seButton_vftable **)&this[0x35].seDialogWindow_data.field_0x368 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x36].seDialogWindow_data.field_0x88;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x36].seDialogWindow_data.field_0x40);
  FUN_14001b890(this + 0x36);
  seWidget::~seWidget((seWidget *)&this[0x35].seDialogWindow_data.field_0x368);
  *(seButton_vftable **)&this[0x35].seDialogWindow_data.field_0x80 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x35].seDialogWindow_data.field_0x360;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x35].seDialogWindow_data.field_0x318);
  FUN_14001b890(&this[0x35].seDialogWindow_data.field_0x2d0);
  seWidget::~seWidget((seWidget *)&this[0x35].seDialogWindow_data.field_0x80);
  seLabel::~seLabel((seLabel *)&this[0x34].seDialogWindow_data.field_0x80);
  *(seButton_vftable **)&this[0x33].seDialogWindow_data.field_0x358 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x34].seDialogWindow_data.field_0x78;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x34].seDialogWindow_data.field_0x30);
  FUN_14001b890((undefined1 *)((longlong)&this[0x33].seDialogWindow_data.offset_0x5a4 + 4));
  seWidget::~seWidget((seWidget *)&this[0x33].seDialogWindow_data.field_0x358);
  *(seButton_vftable **)&this[0x33].seDialogWindow_data.field_0x70 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x33].seDialogWindow_data.field_0x350;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x33].seDialogWindow_data.field_0x308);
  FUN_14001b890(&this[0x33].seDialogWindow_data.field_0x2c0);
  seWidget::~seWidget((seWidget *)&this[0x33].seDialogWindow_data.field_0x70);
  seInput::~seInput((seInput *)&this[0x32].seDialogWindow_data.field_0x308);
  seInput::~seInput((seInput *)&this[0x31].seDialogWindow_data.offset_0x5a0);
  seInput::~seInput((seInput *)&this[0x31].seDialogWindow_data.offset_0x278);
  seInput::~seInput((seInput *)&this[0x30].seDialogWindow_data.field_0x510);
  seInput::~seInput((seInput *)&this[0x30].seDialogWindow_data.field_0x1e8);
  seInput::~seInput((seInput *)&this[0x2f].seDialogWindow_data.field_0x480);
  seInput::~seInput((seInput *)&this[0x2f].seDialogWindow_data.field_0x158);
  seInput::~seInput((seInput *)&this[0x2e].seDialogWindow_data.field_0x3f0);
  seInput::~seInput((seInput *)&this[0x2e].seDialogWindow_data.field_0xc8);
  seLabel::~seLabel((seLabel *)&this[0x2d].seDialogWindow_data.field_0xc8);
  seLabel::~seLabel((seLabel *)&this[0x2c].seDialogWindow_data.field_0xc8);
  seLabel::~seLabel((seLabel *)&this[0x2b].seDialogWindow_data.field_0xc8);
  seLabel::~seLabel((seLabel *)&this[0x2a].seDialogWindow_data.field_0xc8);
  seLabel::~seLabel((seLabel *)&this[0x29].seDialogWindow_data.field_0xc8);
  seListBox::~seListBox((seListBox *)&this[0x27].seDialogWindow_data.field_0x3c0);
  puVar1 = &this[0x27].seDialogWindow_data.field_0x108;
                    /* inlined destructor: seColorBar::~seColorBar */
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seLabel::~seLabel((seLabel *)&this[0x26].seDialogWindow_data.field_0x108);
  seSlider::~seSlider((seSlider *)&this[0x22].seDialogWindow_data.field_0x400);
  seSlider::~seSlider((seSlider *)&this[0x1f].seDialogWindow_data.field_0x138);
  seSlider::~seSlider((seSlider *)&this[0x1b].seDialogWindow_data.field_0x430);
  seListBox::~seListBox((seListBox *)&this[0x1a].seDialogWindow_data.field_0x168);
  seListBox::~seListBox((seListBox *)&this[0x18].seDialogWindow_data.field_0x460);
  seListBox::~seListBox((seListBox *)&this[0x17].seDialogWindow_data.field_0x198);
  seListBox::~seListBox((seListBox *)&this[0x15].seDialogWindow_data.field_0x490);
  seListBox::~seListBox((seListBox *)&this[0x14].seDialogWindow_data.field_0x1c8);
  seListBox::~seListBox((seListBox *)&this[0x12].seDialogWindow_data.field_0x4c0);
  seListBox::~seListBox((seListBox *)&this[0x11].seDialogWindow_data.field_0x1f8);
  seListBox::~seListBox((seListBox *)&this[0xf].seDialogWindow_data.field_0x4f0);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0xf].seDialogWindow_data.field_0x240 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seDialogWindow_data.field_0x4a0);
  lVar2 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x498;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seDialogWindow_data.field_0x240);
  *(seCheckBox_vftable **)&this[0xe].seDialogWindow_data.field_0x550 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seDialogWindow_data.field_0x1f0);
  lVar2 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x1e8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seDialogWindow_data.field_0x550);
  *(seCheckBox_vftable **)&this[0xe].seDialogWindow_data.field_0x2a0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xe].seDialogWindow_data.field_0x500);
  lVar2 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x4f8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seDialogWindow_data.field_0x2a0);
  *(seCheckBox_vftable **)&this[0xd].seDialogWindow_data.offset_0x5b0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xe].seDialogWindow_data.offset_0x250);
  lVar2 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x248;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.offset_0x5b0);
  *(seCheckBox_vftable **)&this[0xd].seDialogWindow_data.field_0x300 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xd].seDialogWindow_data.field_0x560);
  lVar2 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x558;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.field_0x300);
  *(seCheckBox_vftable **)&this[0xd].seDialogWindow_data.field_0x50 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xd].seDialogWindow_data.field_0x2b0);
  lVar2 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x2a8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.field_0x50);
  *(seCheckBox_vftable **)&this[0xc].seDialogWindow_data.field_0x360 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xd].seDialogWindow_data);
  if (this[0xd].vftablePtr != (seShipEditor_vftable *)0x0) {
    thunk_FUN_14014aa00(this[0xd].vftablePtr,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0x360);
  *(seCheckBox_vftable **)&this[0xc].seDialogWindow_data.field_0xb0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x310);
  lVar2 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x308;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0xb0);
  seInput::~seInput((seInput *)&this[0xb].seDialogWindow_data.field_0x348);
  *(seButton_vftable **)&this[0xb].seDialogWindow_data.field_0x60 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x340;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x2f8);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x2b0);
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x60);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x338 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x58;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x10);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x588);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x338);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x50 = &seButton::vftable;
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0x330;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x2e8);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x2a0);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x50);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x328 = &seButton::vftable;
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0x48;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x578);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x328);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x40 = &seButton::vftable;
  lVar2 = *(longlong *)&this[9].seDialogWindow_data.field_0x320;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[9].seDialogWindow_data.field_0x2d8);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x290);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x40);
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0x318 = &seButton::vftable;
  lVar2 = *(longlong *)&this[9].seDialogWindow_data.field_0x38;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[8].seDialogWindow_data.offset_0x5b0);
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x568);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0x318);
  puVar1 = &this[1].seDialogWindow_data.field_0x80;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)puVar1 = &seForm::vftable;
  lVar2 = *(longlong *)&this[8].seDialogWindow_data.field_0x2f0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seSlider::~seSlider((seSlider *)(this + 5));
  seSlider::~seSlider((seSlider *)&this[1].seDialogWindow_data.field_0x2f0);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x2d0);
  seWidget::~seWidget((seWidget *)puVar1);
  FUN_14001b360(&this[1].seDialogWindow_data.field_0x68);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140053ea0  seButton::~seButton  size=2148 */

/* [analysis] engine; 2148 bytes, 399 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xb].seButton_data.offset_0x68 = &vftable;
  lVar1 = *(longlong *)&this[0xb].seButton_data.field_0x348;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xb].seButton_data.field_0x300);
  FUN_14001b890(&this[0xb].seButton_data.field_0x2b8);
  seWidget::~seWidget((seWidget *)&this[0xb].seButton_data.offset_0x68);
  *(seButton_vftable **)&this[10].seButton_data.field_0xbe8 = &vftable;
  uVar2 = this[0xb].seButton_data.offset_0x60;
  if (uVar2 != 0) {
    thunk_FUN_14014aa00(uVar2,8);
  }
  FUN_14001b7b0(&this[0xb].seButton_data.offset_0x18);
  FUN_14001b890(&this[0xb].seWidget_data.offset_0x210);
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0xbe8);
  *(seButton_vftable **)&this[10].seButton_data.field_0x900 = &vftable;
  lVar1 = *(longlong *)&this[10].seButton_data.field_0xbe0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[10].seButton_data.field_0xb98);
  FUN_14001b890(&this[10].seButton_data.field_0xb50);
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0x900);
  *(seButton_vftable **)&this[10].seButton_data.field_0x618 = &vftable;
  lVar1 = *(longlong *)&this[10].seButton_data.field_0x8f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[10].seButton_data.field_0x8b0);
  FUN_14001b890(&this[10].seButton_data.field_0x868);
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0x618);
  *(seButton_vftable **)&this[10].seButton_data.field_0x330 = &vftable;
  lVar1 = *(longlong *)&this[10].seButton_data.field_0x610;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[10].seButton_data.field_0x5c8);
  FUN_14001b890(&this[10].seButton_data.field_0x580);
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0x330);
  this[10].seButton_data.offset_0x48 = &vftable.deleting_destructor;
  lVar1 = *(longlong *)&this[10].seButton_data.field_0x328;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[10].seButton_data.field_0x2e0);
  FUN_14001b890(&this[10].seButton_data.field_0x298);
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.offset_0x48);
  *(seButton_vftable **)&this[9].seButton_data.field_0xbc8 = &vftable;
  lVar1._0_4_ = this[10].seButton_data.offset_0x40;
  lVar1._4_4_ = this[10].seButton_data.offset_0x44;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[10].seWidget_data.offset_0x238);
  FUN_14001b890(&this[10].seWidget_data.offset_0x1f0);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0xbc8);
  *(seButton_vftable **)&this[9].seButton_data.field_0x8e0 = &vftable;
  lVar1 = *(longlong *)&this[9].seButton_data.field_0xbc0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[9].seButton_data.field_0xb78);
  FUN_14001b890(&this[9].seButton_data.field_0xb30);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0x8e0);
  *(seButton_vftable **)&this[9].seButton_data.field_0x5f8 = &vftable;
  lVar1 = *(longlong *)&this[9].seButton_data.field_0x8d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[9].seButton_data.field_0x890);
  FUN_14001b890(&this[9].seButton_data.field_0x848);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0x5f8);
  *(seButton_vftable **)&this[9].seButton_data.field_0x310 = &vftable;
  lVar1 = *(longlong *)&this[9].seButton_data.field_0x5f0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[9].seButton_data.field_0x5a8);
  FUN_14001b890(&this[9].seButton_data.field_0x560);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0x310);
  *(seButton_vftable **)&this[9].seButton_data.offset_0x28 = &vftable;
  lVar1 = *(longlong *)&this[9].seButton_data.field_0x308;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[9].seButton_data.field_0x2c0);
  FUN_14001b890(&this[9].seButton_data.field_0x278);
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.offset_0x28);
  *(seButton_vftable **)&this[8].seButton_data.field_0xba8 = &vftable;
  lVar3._0_4_ = this[9].seButton_data.offset_0x20;
  lVar3._4_4_ = this[9].seButton_data.offset_0x24;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[9].seWidget_data.offset_0x214 + 4));
  FUN_14001b890((undefined1 *)((longlong)&this[9].seWidget_data.offset_0x1cc + 4));
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0xba8);
  *(seButton_vftable **)&this[8].seButton_data.field_0x8c0 = &vftable;
  lVar1 = *(longlong *)&this[8].seButton_data.field_0xba0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[8].seButton_data.field_0xb58);
  FUN_14001b890(&this[8].seButton_data.field_0xb10);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0x8c0);
  *(seButton_vftable **)&this[8].seButton_data.field_0x5d8 = &vftable;
  lVar1 = *(longlong *)&this[8].seButton_data.field_0x8b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[8].seButton_data.field_0x870);
  FUN_14001b890(&this[8].seButton_data.field_0x828);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0x5d8);
  *(seButton_vftable **)&this[8].seButton_data.field_0x2f0 = &vftable;
  lVar1 = *(longlong *)&this[8].seButton_data.field_0x5d0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[8].seButton_data.field_0x588);
  FUN_14001b890(&this[8].seButton_data.field_0x540);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.field_0x2f0);
  this[8].seButton_data.offset_0x8 = &vftable;
  lVar1 = *(longlong *)&this[8].seButton_data.field_0x2e8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[8].seButton_data.field_0x2a0);
  FUN_14001b890(&this[8].seButton_data.field_0x258);
  seWidget::~seWidget((seWidget *)&this[8].seButton_data.offset_0x8);
  *(seButton_vftable **)&this[7].seButton_data.field_0xb88 = &vftable;
  if (*(longlong *)&this[8].seButton_data != 0) {
    thunk_FUN_14014aa00(*(longlong *)&this[8].seButton_data,8);
  }
  FUN_14001b7b0(&this[8].seWidget_data.offset_0x1f8);
  FUN_14001b890((undefined1 *)((longlong)&this[8].seWidget_data.offset_0x1ac + 4));
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0xb88);
  *(seButton_vftable **)&this[7].seButton_data.field_0x8a0 = &vftable;
  lVar1 = *(longlong *)&this[7].seButton_data.field_0xb80;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[7].seButton_data.field_0xb38);
  FUN_14001b890(&this[7].seButton_data.field_0xaf0);
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0x8a0);
  *(seButton_vftable **)&this[7].seButton_data.field_0x5b8 = &vftable;
  lVar1 = *(longlong *)&this[7].seButton_data.field_0x898;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[7].seButton_data.field_0x850);
  FUN_14001b890(&this[7].seButton_data.field_0x808);
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0x5b8);
  *(seButton_vftable **)&this[7].seButton_data.field_0x2d0 = &vftable;
  lVar1 = *(longlong *)&this[7].seButton_data.field_0x5b0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[7].seButton_data.field_0x568);
  FUN_14001b890(&this[7].seButton_data.field_0x520);
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0x2d0);
  *(seButton_vftable **)&this[7].seWidget_data.offset_0x228 = &vftable;
  lVar1 = *(longlong *)&this[7].seButton_data.field_0x2c8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[7].seButton_data.field_0x280);
  FUN_14001b890(&this[7].seButton_data.field_0x238);
  seWidget::~seWidget((seWidget *)&this[7].seWidget_data.offset_0x228);
  *(seButton_vftable **)&this[6].seButton_data.field_0xb68 = &vftable;
  lVar4._0_4_ = this[7].seWidget_data.offset_0x220;
  lVar4._4_4_ = this[7].seWidget_data.offset_0x224;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[7].seWidget_data.offset_0x1d8);
  FUN_14001b890(&this[7].seWidget_data.offset_0x190);
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0xb68);
  *(seButton_vftable **)&this[6].seButton_data.field_0x880 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0xb60;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0xb18);
  FUN_14001b890(&this[6].seButton_data.field_0xad0);
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0x880);
  *(seButton_vftable **)&this[6].seButton_data.field_0x598 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x878;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0x830);
  FUN_14001b890(&this[6].seButton_data.field_0x7e8);
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0x598);
  *(seButton_vftable **)&this[6].seButton_data.field_0x2b0 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x590;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0x548);
  FUN_14001b890(&this[6].seButton_data.field_0x500);
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0x2b0);
  this[6].seWidget_data.offset_0x208 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x2a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0x260);
  FUN_14001b890(&this[6].seButton_data.field_0x218);
  seWidget::~seWidget((seWidget *)&this[6].seWidget_data.offset_0x208);
  *(seButton_vftable **)&this[5].seButton_data.field_0xb48 = &vftable;
  lVar1 = this[6].seWidget_data.offset_0x200;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seWidget_data.offset_0x1b8);
  FUN_14001b890(&this[6].seWidget_data.offset_0x170);
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0xb48);
  *(seButton_vftable **)&this[5].seButton_data.field_0x860 = &vftable;
  lVar1 = *(longlong *)&this[5].seButton_data.field_0xb40;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seButton_data.field_0xaf8);
  FUN_14001b890(&this[5].seButton_data.field_0xab0);
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0x860);
                    /* inlined destructor: seSlideBar::~seSlideBar */
  *(seSlideBar_vftable **)&this[4].seButton_data.field_0x8a0 = &seSlideBar::vftable;
  lVar1 = *(longlong *)&this[5].seButton_data.field_0x820;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&this[5].seButton_data.field_0x258);
  seLabel::~seLabel((seLabel *)&this[4].seButton_data.field_0xb00);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x8a0);
  *(seSlideBar_vftable **)&this[3].seButton_data.field_0x8e0 = &seSlideBar::vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x860;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&this[4].seButton_data.field_0x298);
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0xb40);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x8e0);
  *(seSlideBar_vftable **)&this[2].seButton_data.field_0x920 = &seSlideBar::vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x8a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x2d8);
  seLabel::~seLabel((seLabel *)&this[2].seButton_data.field_0xb80);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x920);
  *(seSlideBar_vftable **)&this[1].seButton_data.field_0x960 = &seSlideBar::vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x8e0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&this[2].seButton_data.field_0x318);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0xbc0);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x960);
  ~seButton((seButton *)&(this->seButton_data).field_0x378);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140054710  seButton::~seButton  size=203 */

/* [analysis] engine; 203 bytes, 40 instrs, 2 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  this[1].seButton_data.offset_0x90 = (longlong)&vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x370;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0x328);
  FUN_14001b890(&this[1].seButton_data.field_0x2e0);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.offset_0x90);
  (this->seButton_data).offset_0xc10 = &vftable.deleting_destructor;
  lVar1 = this[1].seButton_data.offset_0x88;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.offset_0x40);
  FUN_14001b890(&this[1].seWidget_data.offset_0x238);
  seWidget::~seWidget((seWidget *)&(this->seButton_data).offset_0xc10);
  seTable::~seTable((seTable *)&(this->seButton_data).field_0x930);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 1400547e0  FUN_1400547e0  size=549 */

/* [analysis] engine; 549 bytes, 103 instrs, 3 branches; callers: 26, callees: 1 */

undefined8 * FUN_1400547e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_1 != param_2) {
    puVar4 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(param_1,puVar4,param_2[2]);
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  lVar6 = 2;
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x2c);
  *(undefined8 *)((longlong)param_1 + 0x24) = *(undefined8 *)((longlong)param_2 + 0x24);
  *(undefined8 *)((longlong)param_1 + 0x2c) = uVar3;
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x3c);
  *(undefined8 *)((longlong)param_1 + 0x34) = *(undefined8 *)((longlong)param_2 + 0x34);
  *(undefined8 *)((longlong)param_1 + 0x3c) = uVar3;
  uVar3 = *(undefined8 *)((longlong)param_2 + 0x4c);
  *(undefined8 *)((longlong)param_1 + 0x44) = *(undefined8 *)((longlong)param_2 + 0x44);
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  puVar4 = param_2 + 0xd;
  puVar5 = param_1 + 0xd;
  do {
    puVar1 = puVar5 + 0x10;
    uVar3 = puVar4[1];
    puVar2 = puVar4 + 0x10;
    *puVar5 = *puVar4;
    puVar5[1] = uVar3;
    uVar3 = puVar4[3];
    puVar5[2] = puVar4[2];
    puVar5[3] = uVar3;
    uVar3 = puVar4[5];
    puVar5[4] = puVar4[4];
    puVar5[5] = uVar3;
    uVar3 = puVar4[7];
    puVar5[6] = puVar4[6];
    puVar5[7] = uVar3;
    uVar3 = puVar4[9];
    puVar5[8] = puVar4[8];
    puVar5[9] = uVar3;
    uVar3 = puVar4[0xb];
    puVar5[10] = puVar4[10];
    puVar5[0xb] = uVar3;
    uVar3 = puVar4[0xd];
    puVar5[0xc] = puVar4[0xc];
    puVar5[0xd] = uVar3;
    uVar3 = puVar4[0xf];
    puVar5[0xe] = puVar4[0xe];
    puVar5[0xf] = uVar3;
    lVar6 = lVar6 + -1;
    puVar4 = puVar2;
    puVar5 = puVar1;
  } while (lVar6 != 0);
  *puVar1 = *puVar2;
  uVar3 = param_2[0x2f];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = uVar3;
  uVar3 = param_2[0x31];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = uVar3;
  uVar3 = param_2[0x33];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = uVar3;
  uVar3 = param_2[0x35];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = uVar3;
  param_1[0x36] = param_2[0x36];
  uVar3 = param_2[0x38];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = uVar3;
  uVar3 = param_2[0x3a];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = uVar3;
  uVar3 = param_2[0x3c];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = uVar3;
  uVar3 = param_2[0x3e];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = uVar3;
  uVar3 = param_2[0x40];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = uVar3;
  param_1[0x41] = param_2[0x41];
  uVar3 = param_2[0x43];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar3;
  param_1[0x44] = param_2[0x44];
  uVar3 = param_2[0x46];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = uVar3;
  param_1[0x47] = param_2[0x47];
  uVar3 = param_2[0x49];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = uVar3;
  param_1[0x4a] = param_2[0x4a];
  uVar3 = param_2[0x4c];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = uVar3;
  param_1[0x4d] = param_2[0x4d];
  uVar3 = param_2[0x4f];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = uVar3;
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_2 + 0x52);
  return param_1;
}



/* 140054a10  seSelection::seSelection  size=445 */

/* [analysis] engine; 445 bytes, 76 instrs, 0 branches; callers: 6, callees: 2 */

seSelection * __thiscall seSelection::seSelection(seSelection *this,longlong param_1)

{
  undefined8 uVar1;
  
  seSelectionBasic::seSelectionBasic((seSelectionBasic *)this,param_1);
  this->vftablePtr = &vftable;
  FUN_14001a040(&(this->seSelectionBasic_data).field_0x1f8,param_1 + 0x200);
  FUN_14001a040(&(this->seSelection_data).offset_0x18,param_1 + 0x220);
  FUN_14001a040(&(this->seSelection_data).offset_0x38,param_1 + 0x240);
  FUN_14001a040(&(this->seSelection_data).offset_0x58,param_1 + 0x260);
  FUN_14001a040(&(this->seSelection_data).offset_0x78,param_1 + 0x280);
  (this->seSelection_data).offset_0x98 = *(undefined8 *)(param_1 + 0x2a0);
  (this->seSelection_data).offset_0xa0 = *(undefined8 *)(param_1 + 0x2a8);
  (this->seSelection_data).offset_0xa8 = *(undefined4 *)(param_1 + 0x2b0);
  (this->seSelection_data).offset_0xb0 = *(undefined8 *)(param_1 + 0x2b8);
  (this->seSelection_data).offset_0xb8 = *(undefined8 *)(param_1 + 0x2c0);
  (this->seSelection_data).offset_0xc0 = *(undefined4 *)(param_1 + 0x2c8);
  uVar1 = *(undefined8 *)(param_1 + 0x2d8);
  (this->seSelection_data).offset_0xc8 = *(undefined8 *)(param_1 + 0x2d0);
  (this->seSelection_data).offset_0xd0 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x2e8);
  (this->seSelection_data).offset_0xd8 = *(undefined8 *)(param_1 + 0x2e0);
  (this->seSelection_data).offset_0xe0 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x2f8);
  (this->seSelection_data).offset_0xe8 = *(undefined8 *)(param_1 + 0x2f0);
  (this->seSelection_data).offset_0xf0 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x308);
  (this->seSelection_data).offset_0xf8 = *(undefined8 *)(param_1 + 0x300);
  (this->seSelection_data).offset_0x100 = uVar1;
  (this->seSelection_data).offset_0x108 = *(undefined8 *)(param_1 + 0x310);
  uVar1 = *(undefined8 *)(param_1 + 800);
  (this->seSelection_data).offset_0x110 = *(undefined8 *)(param_1 + 0x318);
  (this->seSelection_data).offset_0x118 = uVar1;
  (this->seSelection_data).offset_0x120 = *(undefined8 *)(param_1 + 0x328);
  (this->seSelection_data).offset_0x128 = *(undefined1 *)(param_1 + 0x330);
  uVar1 = *(undefined8 *)(param_1 + 0x340);
  (this->seSelection_data).offset_0x130 = *(undefined8 *)(param_1 + 0x338);
  (this->seSelection_data).offset_0x138 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x350);
  (this->seSelection_data).offset_0x140 = *(undefined8 *)(param_1 + 0x348);
  (this->seSelection_data).offset_0x148 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x360);
  (this->seSelection_data).offset_0x150 = *(undefined8 *)(param_1 + 0x358);
  (this->seSelection_data).offset_0x158 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x370);
  (this->seSelection_data).offset_0x160 = *(undefined8 *)(param_1 + 0x368);
  (this->seSelection_data).offset_0x168 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x380);
  (this->seSelection_data).offset_0x170 = *(undefined8 *)(param_1 + 0x378);
  (this->seSelection_data).offset_0x178 = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x390);
  (this->seSelection_data).offset_0x180 = *(undefined8 *)(param_1 + 0x388);
  (this->seSelection_data).offset_0x188 = uVar1;
  (this->seSelection_data).offset_0x190 = *(undefined8 *)(param_1 + 0x398);
  return this;
}



/* 140054bd0  seSelectionBasic::seSelectionBasic  size=549 */

/* [analysis] engine; 549 bytes, 94 instrs, 0 branches; callers: 2, callees: 2 */

seSelectionBasic * __thiscall
seSelectionBasic::seSelectionBasic(seSelectionBasic *this,longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  this->vftablePtr = &vftable;
  (this->seSelectionBasic_data).offset_0x0 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  (this->seSelectionBasic_data).offset_0x8 = *(undefined8 *)(param_1 + 0x10);
  (this->seSelectionBasic_data).offset_0x10 = uVar4;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)&(this->seSelectionBasic_data).offset_0x18 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x18 + 4) = uVar1;
  *(undefined4 *)&(this->seSelectionBasic_data).offset_0x20 = uVar2;
  *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x20 + 4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)&(this->seSelectionBasic_data).offset_0x28 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x28 + 4) = uVar1;
  *(undefined4 *)&(this->seSelectionBasic_data).offset_0x30 = uVar2;
  *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4) = uVar3;
  (this->seSelectionBasic_data).offset_0x38 = *(undefined4 *)(param_1 + 0x40);
  (this->seSelectionBasic_data).offset_0x3c = *(undefined4 *)(param_1 + 0x44);
  FUN_14001a040(&(this->seSelectionBasic_data).offset_0x40,param_1 + 0x48);
  FUN_14001a730(&(this->seSelectionBasic_data).offset_0x60,param_1 + 0x68);
  (this->seSelectionBasic_data).offset_0x80 = *(undefined4 *)(param_1 + 0x88);
  (this->seSelectionBasic_data).offset_0x88 = *(undefined8 *)(param_1 + 0x90);
  (this->seSelectionBasic_data).offset_0x90 = *(undefined8 *)(param_1 + 0x98);
  uVar4 = *(undefined8 *)(param_1 + 0xa8);
  (this->seSelectionBasic_data).offset_0x98 = *(undefined8 *)(param_1 + 0xa0);
  (this->seSelectionBasic_data).offset_0xa0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xb8);
  (this->seSelectionBasic_data).offset_0xa8 = *(undefined8 *)(param_1 + 0xb0);
  (this->seSelectionBasic_data).offset_0xb0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 200);
  (this->seSelectionBasic_data).offset_0xb8 = *(undefined8 *)(param_1 + 0xc0);
  (this->seSelectionBasic_data).offset_0xc0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xd8);
  (this->seSelectionBasic_data).offset_0xc8 = *(undefined8 *)(param_1 + 0xd0);
  (this->seSelectionBasic_data).offset_0xd0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xe8);
  (this->seSelectionBasic_data).offset_0xd8 = *(undefined8 *)(param_1 + 0xe0);
  (this->seSelectionBasic_data).offset_0xe0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xf8);
  (this->seSelectionBasic_data).offset_0xe8 = *(undefined8 *)(param_1 + 0xf0);
  (this->seSelectionBasic_data).offset_0xf0 = uVar4;
  (this->seSelectionBasic_data).offset_0xf8 = *(undefined8 *)(param_1 + 0x100);
  uVar4 = *(undefined8 *)(param_1 + 0x110);
  (this->seSelectionBasic_data).offset_0x100 = *(undefined8 *)(param_1 + 0x108);
  (this->seSelectionBasic_data).offset_0x108 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x120);
  (this->seSelectionBasic_data).offset_0x110 = *(undefined8 *)(param_1 + 0x118);
  (this->seSelectionBasic_data).offset_0x118 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x130);
  (this->seSelectionBasic_data).offset_0x120 = *(undefined8 *)(param_1 + 0x128);
  (this->seSelectionBasic_data).offset_0x128 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x140);
  (this->seSelectionBasic_data).offset_0x130 = *(undefined8 *)(param_1 + 0x138);
  (this->seSelectionBasic_data).offset_0x138 = uVar4;
  (this->seSelectionBasic_data).offset_0x140 = *(undefined8 *)(param_1 + 0x148);
  uVar4 = *(undefined8 *)(param_1 + 0x158);
  (this->seSelectionBasic_data).offset_0x148 = *(undefined8 *)(param_1 + 0x150);
  (this->seSelectionBasic_data).offset_0x150 = uVar4;
  (this->seSelectionBasic_data).offset_0x158 = *(undefined8 *)(param_1 + 0x160);
  uVar4 = *(undefined8 *)(param_1 + 0x170);
  (this->seSelectionBasic_data).offset_0x160 = *(undefined8 *)(param_1 + 0x168);
  (this->seSelectionBasic_data).offset_0x168 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x180);
  (this->seSelectionBasic_data).offset_0x170 = *(undefined8 *)(param_1 + 0x178);
  (this->seSelectionBasic_data).offset_0x178 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 400);
  (this->seSelectionBasic_data).offset_0x180 = *(undefined8 *)(param_1 + 0x188);
  (this->seSelectionBasic_data).offset_0x188 = uVar4;
  *(undefined4 *)&(this->seSelectionBasic_data).offset_0x190 = *(undefined4 *)(param_1 + 0x198);
  uVar4 = *(undefined8 *)(param_1 + 0x1a8);
  (this->seSelectionBasic_data).offset_0x198 = *(undefined8 *)(param_1 + 0x1a0);
  (this->seSelectionBasic_data).offset_0x1a0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x1b8);
  (this->seSelectionBasic_data).offset_0x1a8 = *(undefined8 *)(param_1 + 0x1b0);
  (this->seSelectionBasic_data).offset_0x1b0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x1c8);
  (this->seSelectionBasic_data).offset_0x1b8 = *(undefined8 *)(param_1 + 0x1c0);
  (this->seSelectionBasic_data).offset_0x1c0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x1d8);
  (this->seSelectionBasic_data).offset_0x1c8 = *(undefined8 *)(param_1 + 0x1d0);
  (this->seSelectionBasic_data).offset_0x1d0 = uVar4;
  (this->seSelectionBasic_data).offset_0x1d8 = *(undefined8 *)(param_1 + 0x1e0);
  (this->seSelectionBasic_data).offset_0x1e0 = *(undefined1 *)(param_1 + 0x1e8);
  (this->seSelectionBasic_data).offset_0x1e1 = *(undefined1 *)(param_1 + 0x1e9);
  (this->seSelectionBasic_data).offset_0x1e2 = *(undefined1 *)(param_1 + 0x1ea);
  (this->seSelectionBasic_data).offset_0x1e8 = *(undefined8 *)(param_1 + 0x1f0);
  (this->seSelectionBasic_data).offset_0x1f0 = *(undefined8 *)(param_1 + 0x1f8);
  return this;
}



/* 140054e00  seSpacecraftDockingDialog::vfunction4  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seSpacecraftDockingDialog::vfunction4(seSpacecraftDockingDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140054e03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction5)(this);
  return;
}



/* 140054e10  FUN_140054e10  size=232 */

/* [analysis] engine; 232 bytes, 45 instrs, 2 branches; callers: 2, callees: 3 */

void FUN_140054e10(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar5 [16];
  
  dVar1 = *(double *)(param_1 + 0xd94);
  dVar2 = *(double *)(param_1 + 0xda4);
  dVar3 = *(double *)(param_1 + 0xd9c);
  FUN_140530720();
  auVar5._0_8_ = FUN_1405ec200(0x4024000000000000);
  auVar5._8_8_ = extraout_XMM0_Qb;
  dVar1 = dVar3 * dVar3 + dVar1 * dVar1 + dVar2 * dVar2;
  if (dVar1 < 0.0) {
    FUN_14014eb10();
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar1;
    sqrtpd(auVar5,auVar4);
  }
  return;
}



/* 140054f00  FUN_140054f00  size=134 */

/* [analysis] engine; 134 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_140054f00(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x38) * 0x38)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140054f90  FUN_140054f90  size=340 */

/* [analysis] engine; 340 bytes, 95 instrs, 13 branches; callers: 1, callees: 6 */

void FUN_140054f90(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar2 = param_1[1];
  lVar3 = *param_1;
  uVar1 = (lVar2 - lVar3) / 0x38;
  if (param_2 < uVar1) {
    param_1[1] = param_2 * 0x38 + lVar3;
  }
  else if (uVar1 < param_2) {
    uVar4 = (param_1[2] - lVar3) / 0x38;
    if (uVar4 < param_2) {
      if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_140019a30();
      }
      if (0x492492492492492 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0x492492492492492;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
        if (uVar4 < param_2) {
          uVar4 = param_2;
        }
        else if (0x492492492492492 < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      lVar2 = FUN_14001ae20(uVar4 * 0x38);
      if (param_2 - uVar1 != 0) {
        FUN_1405f43a0(uVar1 * 0x38 + lVar2,0,(param_2 - uVar1) * 0x38);
      }
      FUN_1405f3b80(lVar2,*param_1,param_1[1] - *param_1);
      FUN_1400550f0(param_1,lVar2,param_2,uVar4);
    }
    else {
      if (param_2 - uVar1 != 0) {
        lVar3 = (param_2 - uVar1) * 0x38;
        FUN_1405f43a0(lVar2,0,lVar3);
        lVar2 = lVar2 + lVar3;
      }
      param_1[1] = lVar2;
    }
  }
  return;
}



/* 1400550f0  FUN_1400550f0  size=186 */

/* [analysis] engine; 186 bytes, 50 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_1400550f0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x38) * 0x38)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x38 + param_2;
  param_1[2] = param_4 * 0x38 + param_2;
  return;
}



/* 1400551b0  seSolarSystemBrowser::vfunction8  size=35 */

/* [analysis] engine; 35 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seSolarSystemBrowser::vfunction8(seSolarSystemBrowser *this)

{
  FUN_14035ad90(&(this->seDialogWindow_data).offset_0x8);
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x30 = 0;
  return;
}



/* 1400551e0  seSolarSystemBrowser::vfunction6  size=14 */

/* [analysis] engine; 14 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seSolarSystemBrowser::vfunction6(seSolarSystemBrowser *this)

{
  FUN_140414b60(this,DAT_1419f8a2c,1);
  return;
}



/* 1400551f0  seStarBrowserFilterDialog::seStarBrowserFilterDialog  size=1502 */

/* [analysis] engine; 1502 bytes, 334 instrs, 0 branches; callers: 1, callees: 8 */

seStarBrowserFilterDialog * __thiscall
seStarBrowserFilterDialog::seStarBrowserFilterDialog(seStarBrowserFilterDialog *this)

{
  seDialog::seDialog((seDialog *)this);
  this->vftablePtr = &vftable;
  seListBox::seListBox((seListBox *)&this->seStarBrowserFilterDialog_data);
  seListBox::seListBox((seListBox *)&(this->seStarBrowserFilterDialog_data).field_0x888);
  seListBox::seListBox((seListBox *)&this[1].seStarBrowserFilterDialog_data.field_0x2c0);
  seListBox::seListBox((seListBox *)&this[2].seDialogWindow_data.field_0x2b0);
  seListBox::seListBox((seListBox *)&this[2].seStarBrowserFilterDialog_data.field_0x580);
  seListBox::seListBox((seListBox *)&this[3].seDialogWindow_data.field_0x570);
  seListBox::seListBox((seListBox *)&this[3].seStarBrowserFilterDialog_data.field_0x840);
  seListBox::seListBox((seListBox *)&this[4].seStarBrowserFilterDialog_data.field_0x278);
  seListBox::seListBox((seListBox *)&this[5].seDialogWindow_data.offset_0x268);
  seListBox::seListBox((seListBox *)&this[5].seStarBrowserFilterDialog_data.field_0x538);
  seListBox::seListBox((seListBox *)&this[6].seDialogWindow_data.field_0x528);
  seCheckBox::seCheckBox((seCheckBox *)&this[6].seStarBrowserFilterDialog_data.field_0x7f8);
  seCheckBox::seCheckBox((seCheckBox *)&this[7].seDialogWindow_data.field_0x210);
  seLine::seLine((seLine *)&this[7].seDialogWindow_data.field_0x4c0);
  seGroup::seGroup((seGroup *)&this[7].seStarBrowserFilterDialog_data.field_0x160);
  seListBox::seListBox((seListBox *)&this[7].seStarBrowserFilterDialog_data.field_0x3d8);
  seListBox::seListBox((seListBox *)&this[8].seDialogWindow_data.field_0x3c8);
  seListBox::seListBox((seListBox *)&this[8].seStarBrowserFilterDialog_data.field_0x698);
  seCheckBox::seCheckBox((seCheckBox *)&this[9].seStarBrowserFilterDialog_data.field_0xd0);
  seInput::seInput((seInput *)&this[9].seStarBrowserFilterDialog_data.field_0x380);
  seInput::seInput((seInput *)&this[9].seStarBrowserFilterDialog_data.field_0x6a8);
  seCheckBox::seCheckBox((seCheckBox *)&this[10].seDialogWindow_data.field_0x138);
  seInput::seInput((seInput *)&this[10].seDialogWindow_data.field_0x3e8);
  seInput::seInput((seInput *)&this[10].seStarBrowserFilterDialog_data.field_0x158);
  seCheckBox::seCheckBox((seCheckBox *)&this[10].seStarBrowserFilterDialog_data.field_0x480);
  seInput::seInput((seInput *)&this[10].seStarBrowserFilterDialog_data.field_0x730);
  seInput::seInput((seInput *)&this[0xb].seDialogWindow_data.field_0x1c0);
  seCheckBox::seCheckBox((seCheckBox *)&this[0xb].seDialogWindow_data.field_0x4e8);
  seInput::seInput((seInput *)&this[0xb].seStarBrowserFilterDialog_data.field_0x1e0);
  seInput::seInput((seInput *)&this[0xb].seStarBrowserFilterDialog_data.field_0x508);
  seListBox::seListBox((seListBox *)&this[0xb].seStarBrowserFilterDialog_data.field_0x830);
  seListBox::seListBox((seListBox *)&this[0xc].seStarBrowserFilterDialog_data.field_0x268);
  seListBox::seListBox((seListBox *)&this[0xd].seDialogWindow_data.offset_0x258);
  seListBox::seListBox((seListBox *)&this[0xd].seStarBrowserFilterDialog_data.field_0x528);
  seCheckBox::seCheckBox((seCheckBox *)&this[0xe].seDialogWindow_data.field_0x518);
  seInput::seInput((seInput *)&this[0xe].seStarBrowserFilterDialog_data.field_0x210);
  seInput::seInput((seInput *)&this[0xe].seStarBrowserFilterDialog_data.field_0x538);
  seListBox::seListBox((seListBox *)&this[0xe].seStarBrowserFilterDialog_data.field_0x860);
  seListBox::seListBox((seListBox *)&this[0xf].seStarBrowserFilterDialog_data.field_0x298);
  seListBox::seListBox((seListBox *)&this[0x10].seDialogWindow_data.field_0x288);
  seListBox::seListBox((seListBox *)&this[0x10].seStarBrowserFilterDialog_data.field_0x558);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x11].seDialogWindow_data.field_0x548);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x11].seStarBrowserFilterDialog_data.field_0x240);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x11].seStarBrowserFilterDialog_data.field_0x4f0);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x11].seStarBrowserFilterDialog_data.field_0x7a0);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x12].seDialogWindow_data.field_0x1b8);
  seGroup::seGroup((seGroup *)&this[0x12].seDialogWindow_data.field_0x468);
  seListBox::seListBox((seListBox *)&this[0x12].seStarBrowserFilterDialog_data.field_0x128);
  seListBox::seListBox((seListBox *)&this[0x13].seDialogWindow_data.offset_0x118);
  seListBox::seListBox((seListBox *)&this[0x13].seStarBrowserFilterDialog_data.field_0x3e8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x14].seDialogWindow_data.field_0x3d8);
  seInput::seInput((seInput *)&this[0x14].seStarBrowserFilterDialog_data.field_0xd0);
  seInput::seInput((seInput *)&this[0x14].seStarBrowserFilterDialog_data.field_0x3f8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x14].seStarBrowserFilterDialog_data.field_0x720);
  seInput::seInput((seInput *)&this[0x15].seDialogWindow_data.field_0x138);
  seInput::seInput((seInput *)&this[0x15].seDialogWindow_data.field_0x460);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x15].seStarBrowserFilterDialog_data.field_0x1d0);
  seInput::seInput((seInput *)&this[0x15].seStarBrowserFilterDialog_data.field_0x480);
  seInput::seInput((seInput *)&this[0x15].seStarBrowserFilterDialog_data.field_0x7a8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x16].seDialogWindow_data.field_0x238);
  seInput::seInput((seInput *)&this[0x16].seDialogWindow_data.field_0x4e8);
  seInput::seInput((seInput *)&this[0x16].seStarBrowserFilterDialog_data.field_0x258);
  seListBox::seListBox((seListBox *)&this[0x16].seStarBrowserFilterDialog_data.field_0x580);
  seListBox::seListBox((seListBox *)&this[0x17].seDialogWindow_data.field_0x570);
  seListBox::seListBox((seListBox *)&this[0x17].seStarBrowserFilterDialog_data.field_0x840);
  seListBox::seListBox((seListBox *)&this[0x18].seStarBrowserFilterDialog_data.field_0x278);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x19].seDialogWindow_data.offset_0x268);
  seInput::seInput((seInput *)&this[0x19].seDialogWindow_data.field_0x518);
  seInput::seInput((seInput *)&this[0x19].seStarBrowserFilterDialog_data.field_0x288);
  seListBox::seListBox((seListBox *)&this[0x19].seStarBrowserFilterDialog_data.field_0x5b0);
  seListBox::seListBox((seListBox *)&this[0x1a].seDialogWindow_data.offset_0x5a0);
  seListBox::seListBox((seListBox *)&this[0x1a].seStarBrowserFilterDialog_data.field_0x870);
  seListBox::seListBox((seListBox *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x2a8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1c].seDialogWindow_data.field_0x298);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1c].seDialogWindow_data.field_0x548);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x240);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x4f0);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x7a0);
  seListBox::seListBox((seListBox *)&this[0x1d].seDialogWindow_data.field_0x1b8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x488);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x738);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1e].seDialogWindow_data.field_0x150);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1e].seDialogWindow_data.field_0x400);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1e].seStarBrowserFilterDialog_data.field_0xf8);
  seListBox::seListBox((seListBox *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x3a8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1f].seDialogWindow_data.field_0x398);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x90);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x340);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x5f0);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x20].seDialogWindow_data.offset_0x8);
  seListBox::seListBox((seListBox *)&this[0x20].seDialogWindow_data.field_0x2b8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x20].seStarBrowserFilterDialog_data.field_0x588);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x20].seStarBrowserFilterDialog_data.field_0x838);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x21].seDialogWindow_data.offset_0x250);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x21].seDialogWindow_data.field_0x500);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x21].seStarBrowserFilterDialog_data.field_0x1f8);
  seListBox::seListBox((seListBox *)&this[0x21].seStarBrowserFilterDialog_data.field_0x4a8);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x22].seDialogWindow_data.field_0x498);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x22].seStarBrowserFilterDialog_data.field_0x190);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x22].seStarBrowserFilterDialog_data.field_0x440);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x22].seStarBrowserFilterDialog_data.field_0x6f0);
  seCheckBox::seCheckBox((seCheckBox *)&this[0x23].seDialogWindow_data.field_0x108);
  seButton::seButton((seButton *)&this[0x23].seDialogWindow_data.field_0x3b8);
  seButton::seButton((seButton *)&this[0x23].seStarBrowserFilterDialog_data.field_0xe8);
  seButton::seButton((seButton *)&this[0x23].seStarBrowserFilterDialog_data.field_0x3d0);
  FUN_1400567a0(&this[0x23].seStarBrowserFilterDialog_data.field_0x6c7);
  FUN_1400567a0(&this[0x23].seStarBrowserFilterDialog_data.field_0x723);
  *(undefined4 *)&this[0x23].seStarBrowserFilterDialog_data.field_0x6b8 = 0;
  *(undefined2 *)&this[0x23].seStarBrowserFilterDialog_data.field_0x6bd = 0;
  this[0x23].seStarBrowserFilterDialog_data.field_0x6bc = 0;
  *(undefined4 *)&this[0x23].seStarBrowserFilterDialog_data.field_0x6c0 = 0x1010000;
  this[0x23].seStarBrowserFilterDialog_data.field_0x6bf = 0;
  *(undefined2 *)&this[0x23].seStarBrowserFilterDialog_data.field_0x6c4 = 0x101;
  this[0x23].seStarBrowserFilterDialog_data.field_0x6c6 = 0;
  FUN_1400567a0(&this[0x23].seStarBrowserFilterDialog_data.field_0x6c7);
  FUN_1400567a0(&this[0x23].seStarBrowserFilterDialog_data.field_0x723);
  return this;
}



/* 1400557d0  seButton::~seButton  size=3262 */

/* [analysis] engine; 3262 bytes, 600 instrs, 45 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void __thiscall seButton::~seButton(seButton *this)

{
  undefined1 *this_00;
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0x23].seButton_data.field_0x3f8 = &vftable;
  lVar1 = *(longlong *)&this[0x23].seButton_data.field_0x6d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x23].seButton_data.field_0x690);
  FUN_14001b890(&this[0x23].seButton_data.field_0x648);
  seWidget::~seWidget((seWidget *)&this[0x23].seButton_data.field_0x3f8);
  *(seButton_vftable **)&this[0x23].seButton_data.field_0x110 = &vftable;
  lVar1 = *(longlong *)&this[0x23].seButton_data.field_0x3f0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x23].seButton_data.field_0x3a8);
  FUN_14001b890(&this[0x23].seButton_data.field_0x360);
  seWidget::~seWidget((seWidget *)&this[0x23].seButton_data.field_0x110);
  this[0x23].seWidget_data.offset_0x68 = &vftable;
  lVar1 = *(longlong *)&this[0x23].seButton_data.field_0x108;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x23].seButton_data.field_0xc0);
  FUN_14001b890(&this[0x23].seButton_data.offset_0x78);
  seWidget::~seWidget((seWidget *)&this[0x23].seWidget_data.offset_0x68);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x22].seButton_data.field_0x9e0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x23].seWidget_data.offset_0x18);
  lVar1 = this[0x23].seWidget_data.offset_0x10;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x22].seButton_data.field_0x9e0);
  *(seCheckBox_vftable **)&this[0x22].seButton_data.field_0x730 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x22].seButton_data.field_0x990);
  lVar1 = *(longlong *)&this[0x22].seButton_data.field_0x988;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x22].seButton_data.field_0x730);
  *(seCheckBox_vftable **)&this[0x22].seButton_data.field_0x480 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x22].seButton_data.field_0x6e0);
  lVar1 = *(longlong *)&this[0x22].seButton_data.field_0x6d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x22].seButton_data.field_0x480);
  *(seCheckBox_vftable **)&this[0x22].seButton_data.field_0x1d0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x22].seButton_data.field_0x430);
  lVar1 = *(longlong *)&this[0x22].seButton_data.field_0x428;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x22].seButton_data.field_0x1d0);
  this[0x22].seWidget_data.offset_0x160 = (longlong)&seCheckBox::vftable;
  FUN_14001b890(&this[0x22].seButton_data.field_0x180);
  lVar1 = *(longlong *)&this[0x22].seButton_data.field_0x178;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x22].seWidget_data.offset_0x160);
  seListBox::~seListBox((seListBox *)&this[0x21].seButton_data.field_0x500);
  *(seCheckBox_vftable **)&this[0x21].seButton_data.field_0x250 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x21].seButton_data.field_0x4b0);
  lVar1 = *(longlong *)&this[0x21].seButton_data.field_0x4a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x21].seButton_data.field_0x250);
  *(seCheckBox_vftable **)((longlong)&this[0x21].seWidget_data.offset_0x1dc + 4) =
       &seCheckBox::vftable;
  FUN_14001b890(&this[0x21].seButton_data.field_0x200);
  lVar1 = *(longlong *)&this[0x21].seButton_data.field_0x1f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)((longlong)&this[0x21].seWidget_data.offset_0x1dc + 4));
  *(seCheckBox_vftable **)&this[0x20].seButton_data.field_0xb58 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x21].seWidget_data.offset_0x190);
  lVar1 = this[0x21].seWidget_data.offset_0x188;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x20].seButton_data.field_0xb58);
  *(seCheckBox_vftable **)&this[0x20].seButton_data.field_0x8a8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x20].seButton_data.field_0xb08);
  lVar1 = *(longlong *)&this[0x20].seButton_data.field_0xb00;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x20].seButton_data.field_0x8a8);
  *(seCheckBox_vftable **)&this[0x20].seButton_data.field_0x5f8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x20].seButton_data.field_0x858);
  lVar1 = *(longlong *)&this[0x20].seButton_data.field_0x850;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x20].seButton_data.field_0x5f8);
  seListBox::~seListBox((seListBox *)&this[0x1f].seButton_data.field_0xbd8);
  *(seCheckBox_vftable **)&this[0x1f].seButton_data.field_0x928 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1f].seButton_data.field_0xb88);
  lVar1 = *(longlong *)&this[0x1f].seButton_data.field_0xb80;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1f].seButton_data.field_0x928);
  *(seCheckBox_vftable **)&this[0x1f].seButton_data.field_0x678 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1f].seButton_data.field_0x8d8);
  lVar1 = *(longlong *)&this[0x1f].seButton_data.field_0x8d0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1f].seButton_data.field_0x678);
  *(seCheckBox_vftable **)&this[0x1f].seButton_data.field_0x3c8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1f].seButton_data.field_0x628);
  lVar1 = *(longlong *)&this[0x1f].seButton_data.field_0x620;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1f].seButton_data.field_0x3c8);
  *(seCheckBox_vftable **)&this[0x1f].seButton_data.field_0x118 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1f].seButton_data.field_0x378);
  lVar1 = *(longlong *)&this[0x1f].seButton_data.field_0x370;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1f].seButton_data.field_0x118);
  this[0x1f].seWidget_data.offset_0xa8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1f].seButton_data.field_0xc8);
  lVar1 = *(longlong *)&this[0x1f].seButton_data.field_0xc0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1f].seWidget_data.offset_0xa8);
  seListBox::~seListBox((seListBox *)&this[0x1e].seButton_data.field_0x448);
  *(seCheckBox_vftable **)&this[0x1e].seButton_data.field_0x198 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1e].seButton_data.field_0x3f8);
  lVar1 = *(longlong *)&this[0x1e].seButton_data.field_0x3f0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1e].seButton_data.field_0x198);
  this[0x1e].seWidget_data.offset_0x128 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1e].seButton_data.field_0x148);
  lVar1 = *(longlong *)&this[0x1e].seButton_data.field_0x140;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1e].seWidget_data.offset_0x128);
  *(seCheckBox_vftable **)&this[0x1d].seButton_data.field_0xaa0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1e].seWidget_data.offset_0xd8);
  lVar1 = *(longlong *)((longlong)&this[0x1e].seWidget_data.offset_0xcc + 4);
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1d].seButton_data.field_0xaa0);
  *(seCheckBox_vftable **)&this[0x1d].seButton_data.field_0x7f0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1d].seButton_data.field_0xa50);
  lVar1 = *(longlong *)&this[0x1d].seButton_data.field_0xa48;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1d].seButton_data.field_0x7f0);
  *(seCheckBox_vftable **)&this[0x1d].seButton_data.field_0x540 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1d].seButton_data.field_0x7a0);
  lVar1 = *(longlong *)&this[0x1d].seButton_data.field_0x798;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1d].seButton_data.field_0x540);
  seListBox::~seListBox((seListBox *)&this[0x1c].seButton_data.field_0xb20);
  *(seCheckBox_vftable **)&this[0x1c].seButton_data.field_0x870 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1c].seButton_data.field_0xad0);
  lVar1 = *(longlong *)&this[0x1c].seButton_data.field_0xac8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1c].seButton_data.field_0x870);
  *(seCheckBox_vftable **)&this[0x1c].seButton_data.field_0x5c0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1c].seButton_data.field_0x820);
  lVar1 = *(longlong *)&this[0x1c].seButton_data.field_0x818;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1c].seButton_data.field_0x5c0);
  *(seCheckBox_vftable **)&this[0x1c].seButton_data.field_0x310 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x1c].seButton_data.field_0x570);
  lVar1 = *(longlong *)&this[0x1c].seButton_data.field_0x568;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1c].seButton_data.field_0x310);
  this[0x1c].seButton_data.offset_0x60 = (ulonglong)&seCheckBox::vftable;
  FUN_14001b890(&this[0x1c].seButton_data.field_0x2c0);
  lVar1 = *(longlong *)&this[0x1c].seButton_data.field_0x2b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x1c].seButton_data.offset_0x60);
  this[0x1c].vftablePtr = (seButton_vftable *)&seCheckBox::vftable;
  FUN_14001b890(&this[0x1c].seButton_data.offset_0x10);
  lVar1 = this[0x1c].seButton_data.offset_0x8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)(this + 0x1c));
  seListBox::~seListBox((seListBox *)&this[0x1b].seButton_data.field_0x390);
  seListBox::~seListBox((seListBox *)&this[0x1a].seButton_data.field_0x970);
  seListBox::~seListBox((seListBox *)&this[0x1a].seButton_data.field_0xe8);
  seListBox::~seListBox((seListBox *)&this[0x19].seButton_data.field_0x6c8);
  seInput::~seInput((seInput *)&this[0x19].seButton_data.field_0x3a0);
  seInput::~seInput((seInput *)&this[0x19].seButton_data.offset_0x78);
  this[0x19].seWidget_data.offset_0x8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x19].seButton_data.offset_0x28);
  lVar1._0_4_ = this[0x19].seButton_data.offset_0x20;
  lVar1._4_4_ = this[0x19].seButton_data.offset_0x24;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x19].seWidget_data.offset_0x8);
  seListBox::~seListBox((seListBox *)&this[0x18].seButton_data.field_0x3a8);
  seListBox::~seListBox((seListBox *)&this[0x17].seButton_data.field_0x988);
  seListBox::~seListBox((seListBox *)&this[0x17].seButton_data.field_0x100);
  seListBox::~seListBox((seListBox *)&this[0x16].seButton_data.field_0x6e0);
  seInput::~seInput((seInput *)&this[0x16].seButton_data.field_0x3b8);
  seInput::~seInput((seInput *)&this[0x16].seButton_data.offset_0x90);
  this[0x16].seWidget_data.offset_0x20 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x16].seButton_data.offset_0x40);
  lVar1 = this[0x16].seButton_data.offset_0x38;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x16].seWidget_data.offset_0x20);
  seInput::~seInput((seInput *)&this[0x15].seButton_data.field_0x920);
  seInput::~seInput((seInput *)&this[0x15].seButton_data.field_0x5f8);
  *(seCheckBox_vftable **)&this[0x15].seButton_data.field_0x348 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x15].seButton_data.field_0x5a8);
  lVar1 = *(longlong *)&this[0x15].seButton_data.field_0x5a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x15].seButton_data.field_0x348);
  seInput::~seInput((seInput *)&this[0x15].seButton_data.offset_0x20);
  seInput::~seInput((seInput *)&this[0x14].seButton_data.field_0xb60);
  *(seCheckBox_vftable **)&this[0x14].seButton_data.field_0x8b0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x14].seButton_data.field_0xb10);
  lVar1 = *(longlong *)&this[0x14].seButton_data.field_0xb08;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x14].seButton_data.field_0x8b0);
  seInput::~seInput((seInput *)&this[0x14].seButton_data.field_0x588);
  seInput::~seInput((seInput *)&this[0x14].seButton_data.field_0x260);
  *(seCheckBox_vftable **)&this[0x14].seWidget_data.offset_0x1f0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x14].seButton_data.field_0x210);
  lVar1 = *(longlong *)&this[0x14].seButton_data.field_0x208;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x14].seWidget_data.offset_0x1f0);
  seListBox::~seListBox((seListBox *)&this[0x13].seButton_data.field_0x590);
  seListBox::~seListBox((seListBox *)&this[0x12].seButton_data.field_0xb70);
  seListBox::~seListBox((seListBox *)&this[0x12].seButton_data.field_0x2e8);
                    /* inlined destructor: seGroup::~seGroup */
  *(seGroup_vftable **)&this[0x12].seButton_data.offset_0x70 = &seGroup::vftable;
  FUN_14001b890(&this[0x12].seButton_data.field_0x2c0);
  seWidget::~seWidget((seWidget *)&this[0x12].seButton_data.offset_0x70);
  this[0x12].seWidget_data.offset_0x0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seButton_data.offset_0x20);
  lVar1 = this[0x12].seButton_data.offset_0x18;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x12].seWidget_data);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0x978 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0xbd8);
  lVar1 = *(longlong *)&this[0x11].seButton_data.field_0xbd0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x978);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0x6c8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0x928);
  lVar1 = *(longlong *)&this[0x11].seButton_data.field_0x920;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x6c8);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0x418 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0x678);
  lVar1 = *(longlong *)&this[0x11].seButton_data.field_0x670;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x418);
  *(seCheckBox_vftable **)&this[0x11].seButton_data.field_0x168 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seButton_data.field_0x3c8);
  lVar1 = *(longlong *)&this[0x11].seButton_data.field_0x3c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seButton_data.field_0x168);
  seListBox::~seListBox((seListBox *)&this[0x10].seButton_data.field_0x748);
  seListBox::~seListBox((seListBox *)&this[0x10].seWidget_data.offset_0x100);
  seListBox::~seListBox((seListBox *)&this[0xf].seButton_data.field_0x4a0);
  seListBox::~seListBox((seListBox *)&this[0xe].seButton_data.field_0xa80);
  seInput::~seInput((seInput *)&this[0xe].seButton_data.field_0x758);
  seInput::~seInput((seInput *)&this[0xe].seButton_data.field_0x430);
  *(seCheckBox_vftable **)&this[0xe].seButton_data.field_0x180 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xe].seButton_data.field_0x3e0);
  lVar1 = *(longlong *)&this[0xe].seButton_data.field_0x3d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xe].seButton_data.field_0x180);
  seListBox::~seListBox((seListBox *)&this[0xd].seButton_data.field_0x760);
  seListBox::~seListBox((seListBox *)&this[0xd].seWidget_data.offset_0x118);
  seListBox::~seListBox((seListBox *)&this[0xc].seButton_data.field_0x4b8);
  seListBox::~seListBox((seListBox *)&this[0xb].seButton_data.field_0xa98);
  seInput::~seInput((seInput *)&this[0xb].seButton_data.field_0x770);
  seInput::~seInput((seInput *)&this[0xb].seButton_data.field_0x448);
  *(seCheckBox_vftable **)&this[0xb].seButton_data.field_0x198 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seButton_data.field_0x3f8);
  lVar1 = *(longlong *)&this[0xb].seButton_data.field_0x3f0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seButton_data.field_0x198);
  seInput::~seInput((seInput *)&this[0xb].seWidget_data.offset_0xb0);
  seInput::~seInput((seInput *)&this[10].seButton_data.field_0x9b0);
  *(seCheckBox_vftable **)&this[10].seButton_data.field_0x700 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seButton_data.field_0x960);
  lVar1 = *(longlong *)&this[10].seButton_data.field_0x958;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seButton_data.field_0x700);
  seInput::~seInput((seInput *)&this[10].seButton_data.field_0x3d8);
  seInput::~seInput((seInput *)&this[10].seButton_data.field_0xb0);
  this[10].seWidget_data.offset_0x40 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seButton_data.offset_0x60);
  lVar1 = this[10].seButton_data.offset_0x58;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seWidget_data.offset_0x40);
  seInput::~seInput((seInput *)&this[9].seButton_data.field_0x940);
  seInput::~seInput((seInput *)&this[9].seButton_data.field_0x618);
  *(seCheckBox_vftable **)&this[9].seButton_data.field_0x368 = &seCheckBox::vftable;
  FUN_14001b890(&this[9].seButton_data.field_0x5c8);
  lVar1 = *(longlong *)&this[9].seButton_data.field_0x5c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[9].seButton_data.field_0x368);
  seListBox::~seListBox((seListBox *)&this[8].seButton_data.field_0x948);
  seListBox::~seListBox((seListBox *)&this[8].seButton_data.field_0xc0);
  seListBox::~seListBox((seListBox *)&this[7].seButton_data.field_0x6a0);
  *(seGroup_vftable **)&this[7].seButton_data.field_0x428 = &seGroup::vftable;
  FUN_14001b890(&this[7].seButton_data.field_0x678);
  seWidget::~seWidget((seWidget *)&this[7].seButton_data.field_0x428);
  this_00 = &this[7].seButton_data.field_0x1d0;
                    /* inlined destructor: seLine::~seLine */
  *(seLine_vftable **)this_00 = &seLine::vftable;
  seWidget::~seWidget((seWidget *)this_00);
  this[7].seWidget_data.offset_0x160 = (longlong)&seCheckBox::vftable;
  FUN_14001b890(&this[7].seButton_data.field_0x180);
  lVar1 = *(longlong *)&this[7].seButton_data.field_0x178;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[7].seWidget_data.offset_0x160);
  *(seCheckBox_vftable **)&this[6].seButton_data.field_0xad8 = &seCheckBox::vftable;
  FUN_14001b890(&this[7].seWidget_data.offset_0x110);
  lVar1 = this[7].seWidget_data.offset_0x108;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0xad8);
  seListBox::~seListBox((seListBox *)&this[6].seButton_data.field_0x250);
  seListBox::~seListBox((seListBox *)&this[5].seButton_data.field_0x830);
  seListBox::~seListBox((seListBox *)((longlong)&this[5].seWidget_data.offset_0x1e4 + 4));
  seListBox::~seListBox((seListBox *)&this[4].seButton_data.field_0x588);
  seListBox::~seListBox((seListBox *)&this[3].seButton_data.field_0xb68);
  seListBox::~seListBox((seListBox *)&this[3].seButton_data.field_0x2e0);
  seListBox::~seListBox((seListBox *)&this[2].seButton_data.field_0x8c0);
  seListBox::~seListBox((seListBox *)&this[2].seButton_data.offset_0x38);
  seListBox::~seListBox((seListBox *)&this[1].seButton_data.field_0x618);
  seListBox::~seListBox((seListBox *)&(this->seButton_data).field_0xbf8);
  seListBox::~seListBox((seListBox *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140056490  FUN_140056490  size=112 */

/* [analysis] engine; 112 bytes, 27 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_140056490(longlong param_1)

{
  FUN_140510b20(param_1 + 0x228);
  _eh_vector_destructor_iterator_
            ((void *)(param_1 + 0x640),0x278,0x10,seCatObject<seGalaxy>::vfunction4);
  if (*(longlong *)(param_1 + 0x3b0) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 140056500  FUN_140056500  size=198 */

/* [analysis] engine; 198 bytes, 35 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_140056500(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 7;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x42) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x20c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x41) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x204) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x21c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x43) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x214) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x224) = 0x7fff;
  FUN_140510d00(param_1 + 0x45);
  return param_1;
}



/* 1400565d0  seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>::seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 1 */

void seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>
     ::
     seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x18);
  puVar1[1] = param_2;
  *puVar1 = &vftable;
  puVar1[2] = param_3;
  *param_1 = (longlong)puVar1;
  return;
}



/* 140056630  FUN_140056630  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 9, callees: 2
    */

void FUN_140056630(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seSBSortMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64>
                        */
  *puVar1 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64>::
             vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_140415850;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seSBSortMode,seNIL,seNIL> */
  local_18 = &seArguments<seSBSortMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 1400566c0  seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64>::vfunction3
          (seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seSBSortMode,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140056701. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140056710  seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64>::vfunction1
          (seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seSBSortMode,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 140056750  FUN_140056750  size=71 */

/* [analysis] engine; 71 bytes, 19 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140056750(longlong param_1)

{
  FUN_140510b20();
  _eh_vector_destructor_iterator_
            ((void *)(param_1 + 0x418),0x278,0x10,seCatObject<seGalaxy>::vfunction4);
  if (*(longlong *)(param_1 + 0x188) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 1400567a0  FUN_1400567a0  size=159 */

/* [analysis] engine; 159 bytes, 27 instrs, 0 branches; callers: 6, callees: 0 */

void FUN_1400567a0(undefined4 *param_1)

{
  *param_1 = 7;
  param_1[0x16] = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((longlong)param_1 + 0x56) = 0;
  param_1[1] = 9;
  param_1[2] = 10;
  param_1[6] = 0xfe967699;
  param_1[5] = 0xfe967699;
  param_1[4] = 0xfe967699;
  param_1[3] = 0xfe967699;
  param_1[8] = 0xfe967699;
  param_1[7] = 0xfe967699;
  param_1[0xc] = 0xfe967699;
  param_1[0xb] = 0xfe967699;
  param_1[10] = 0xfe967699;
  param_1[9] = 0xfe967699;
  param_1[0x11] = 2;
  param_1[0x10] = 2;
  param_1[0xf] = 2;
  param_1[0xe] = 2;
  param_1[0xd] = 2;
  *(undefined2 *)((longlong)param_1 + 0x53) = 0x1c1c;
  *(undefined2 *)(param_1 + 0x14) = 0x1c1c;
  *(undefined1 *)((longlong)param_1 + 0x55) = 0x1c;
  *(undefined1 *)((longlong)param_1 + 0x52) = 0x1c;
  return;
}



/* 140056840  FUN_140056840  size=120 */

/* [analysis] engine; 120 bytes, 38 instrs, 6 branches; api: FUN_1400a3d30; callers: 4, callees: 0
    */

ulonglong FUN_140056840(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar2 = param_2[2];
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar3 = param_1[2];
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if ((uVar2 <= uVar3) && (param_3 <= uVar3 - uVar2)) {
    if (uVar2 == 0) {
      return param_3;
    }
    lVar1 = (longlong)param_1 + uVar3 * 2;
    lVar4 = thunk_FUN_1400a3d30((longlong)param_1 + param_3 * 2,lVar1,param_2);
    if (lVar4 != lVar1) {
      return lVar4 - (longlong)param_1 >> 1;
    }
  }
  return 0xffffffffffffffff;
}



/* 1400568c0  seButton::~seButton  size=1164 */

/* [analysis] engine; 1164 bytes, 215 instrs, 14 branches; api: FUN_14014aa00; callers: 1, callees:
   12 */

void __thiscall seButton::~seButton(seButton *this)

{
  undefined1 *this_00;
  longlong lVar1;
  
  FUN_14001b890(&this[0x19].seButton_data.field_0xa48);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0x19].seButton_data.field_0x650 = &vftable;
  lVar1 = *(longlong *)&this[0x19].seButton_data.field_0x930;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x19].seButton_data.field_0x8e8);
  FUN_14001b890(&this[0x19].seButton_data.field_0x8a0);
  seWidget::~seWidget((seWidget *)&this[0x19].seButton_data.field_0x650);
  *(seButton_vftable **)&this[0x19].seButton_data.field_0x368 = &vftable;
  lVar1 = *(longlong *)&this[0x19].seButton_data.field_0x648;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x19].seButton_data.field_0x600);
  FUN_14001b890(&this[0x19].seButton_data.field_0x5b8);
  seWidget::~seWidget((seWidget *)&this[0x19].seButton_data.field_0x368);
  this[0x19].seButton_data.offset_0x80 = &vftable;
  lVar1 = *(longlong *)&this[0x19].seButton_data.field_0x360;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x19].seButton_data.field_0x318);
  FUN_14001b890(&this[0x19].seButton_data.field_0x2d0);
  seWidget::~seWidget((seWidget *)&this[0x19].seButton_data.offset_0x80);
  *(seButton_vftable **)&this[0x18].seButton_data.field_0xc00 = &vftable;
  lVar1 = this[0x19].seButton_data.offset_0x78;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x19].seButton_data.offset_0x30);
  FUN_14001b890(&this[0x19].seWidget_data.offset_0x228);
  seWidget::~seWidget((seWidget *)&this[0x18].seButton_data.field_0xc00);
  *(seButton_vftable **)&this[0x18].seButton_data.field_0x918 = &vftable;
  lVar1 = *(longlong *)&this[0x18].seButton_data.field_0xbf8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x18].seButton_data.field_0xbb0);
  FUN_14001b890(&this[0x18].seButton_data.field_0xb68);
  seWidget::~seWidget((seWidget *)&this[0x18].seButton_data.field_0x918);
  *(seButton_vftable **)&this[0x18].seButton_data.field_0x630 = &vftable;
  lVar1 = *(longlong *)&this[0x18].seButton_data.field_0x910;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x18].seButton_data.field_0x8c8);
  FUN_14001b890(&this[0x18].seButton_data.field_0x880);
  seWidget::~seWidget((seWidget *)&this[0x18].seButton_data.field_0x630);
  *(seButton_vftable **)&this[0x18].seButton_data.field_0x348 = &vftable;
  lVar1 = *(longlong *)&this[0x18].seButton_data.field_0x628;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x18].seButton_data.field_0x5e0);
  FUN_14001b890(&this[0x18].seButton_data.field_0x598);
  seWidget::~seWidget((seWidget *)&this[0x18].seButton_data.field_0x348);
  this[0x18].seButton_data.offset_0x60 = (ulonglong)&vftable;
  lVar1 = *(longlong *)&this[0x18].seButton_data.field_0x340;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x18].seButton_data.field_0x2f8);
  FUN_14001b890(&this[0x18].seButton_data.field_0x2b0);
  seWidget::~seWidget((seWidget *)&this[0x18].seButton_data.offset_0x60);
  *(seButton_vftable **)&this[0x17].seButton_data.field_0xbe0 = &vftable;
  lVar1 = this[0x18].seButton_data.offset_0x58;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x18].seButton_data.offset_0x10);
  FUN_14001b890(&this[0x18].seWidget_data.offset_0x208);
  seWidget::~seWidget((seWidget *)&this[0x17].seButton_data.field_0xbe0);
  *(seButton_vftable **)&this[0x17].seButton_data.field_0x8f8 = &vftable;
  lVar1 = *(longlong *)&this[0x17].seButton_data.field_0xbd8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x17].seButton_data.field_0xb90);
  FUN_14001b890(&this[0x17].seButton_data.field_0xb48);
  seWidget::~seWidget((seWidget *)&this[0x17].seButton_data.field_0x8f8);
  *(seButton_vftable **)&this[0x17].seButton_data.field_0x610 = &vftable;
  lVar1 = *(longlong *)&this[0x17].seButton_data.field_0x8f0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x17].seButton_data.field_0x8a8);
  FUN_14001b890(&this[0x17].seButton_data.field_0x860);
  seWidget::~seWidget((seWidget *)&this[0x17].seButton_data.field_0x610);
  *(seButton_vftable **)&this[0x17].seButton_data.field_0x328 = &vftable;
  lVar1 = *(longlong *)&this[0x17].seButton_data.field_0x608;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x17].seButton_data.field_0x5c0);
  FUN_14001b890(&this[0x17].seButton_data.field_0x578);
  seWidget::~seWidget((seWidget *)&this[0x17].seButton_data.field_0x328);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  this[0x17].seButton_data.offset_0x78 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x17].seButton_data.field_0x2d8);
  lVar1 = *(longlong *)&this[0x17].seButton_data.field_0x2d0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x17].seButton_data.offset_0x78);
  seInput::~seInput((seInput *)&this[0x16].seButton_data.field_0xbb8);
  seLabel::~seLabel((seLabel *)&this[0x16].seButton_data.field_0x5f8);
  seEdit::~seEdit((seEdit *)&this[9].seWidget_data.offset_0x58);
  seTable::~seTable((seTable *)&this[8].seButton_data.field_0x9a0);
  this_00 = &this[5].seButton_data.field_0xa00;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)this_00 = &seForm::vftable;
  lVar1 = *(longlong *)&this[8].seButton_data.field_0x978;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seSlider::~seSlider((seSlider *)&this[7].seButton_data.field_0x3a8);
  seSlider::~seSlider((seSlider *)&this[6].seWidget_data.offset_0x48);
  FUN_14001b890(&this[6].seWidget_data.offset_0x28);
  seWidget::~seWidget((seWidget *)this_00);
  seLabel::~seLabel((seLabel *)&this[5].seButton_data.field_0x440);
  seInput::~seInput((seInput *)&this[5].seButton_data.field_0x118);
  seLabel::~seLabel((seLabel *)&this[4].seButton_data.field_0x9c0);
  seInput::~seInput((seInput *)&this[4].seButton_data.field_0x698);
  seLabel::~seLabel((seLabel *)&this[4].seButton_data.field_0xd8);
  seInput::~seInput((seInput *)(this + 4));
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x658);
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x98);
  ~seButton((seButton *)&(this->seButton_data).field_0x9e8);
  FUN_140300610(&(this->seButton_data).field_0x728);
  seSelectionBasic::seSelectionBasic((seSelectionBasic *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140056d50  seButton::~seButton  size=475 */

/* [analysis] engine; 475 bytes, 91 instrs, 7 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  undefined8 *puVar2;
  
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[2].seWidget_data.offset_0x220 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x2c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x278);
  FUN_14001b890(&this[2].seButton_data.field_0x230);
  seWidget::~seWidget((seWidget *)&this[2].seWidget_data.offset_0x220);
  *(seButton_vftable **)&this[1].seButton_data.field_0xb60 = &vftable;
  lVar1 = *(longlong *)((longlong)&this[2].seWidget_data.offset_0x214 + 4);
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[2].seWidget_data.offset_0x1cc + 4));
  FUN_14001b890(&this[2].seWidget_data.offset_0x188);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0xb60);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x8b0 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0xb10);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0xb08;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x8b0);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x600 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x860);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x858;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x600);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0x350 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x5b0);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x5a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x350);
  *(seCheckBox_vftable **)&this[1].seButton_data.field_0xa0 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x300);
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x2f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0xa0);
  this[1].seWidget_data.offset_0x30 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.offset_0x50);
  puVar2 = this[1].seButton_data.offset_0x48;
  if (puVar2 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(puVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seWidget_data.offset_0x30);
  seInput::~seInput((seInput *)&(this->seButton_data).field_0x930);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140056f30  FUN_140056f30  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 4, callees: 2
    */

void FUN_140056f30(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seWiki,void_(__cdecl_seWiki::*)(int)___ptr64> */
  *puVar1 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(int)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = &LAB_14043b4e0;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140056fc0  FUN_140056fc0  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 7, callees: 2
    */

void FUN_140056fc0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seWiki::seWikiPageMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64>
                        */
  *puVar1 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = &LAB_140436300;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seWiki::seWikiPageMode,seNIL,seNIL> */
  local_18 = &seArguments<seWiki::seWikiPageMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140057050  seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64>::vfunction3
          (seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seWiki::seWikiPageMode,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140057091. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 1400570a0  seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64>::vfunction1
          (seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seWiki::seWikiPageMode,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 1400570e0  sePhysPartVBO::scalar_deleting_destructor  size=82 */

/* [analysis] engine; 82 bytes, 24 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

sePhysPartVBO * __thiscall
sePhysPartVBO::scalar_deleting_destructor(sePhysPartVBO *this,ulonglong param_1)

{
                    /* inlined destructor: sePhysPartVBO::~sePhysPartVBO */
  this->vftablePtr = &vftable;
  FUN_1403316a0();
                    /* inlined destructor: sePartVBO::~sePartVBO */
  this->vftablePtr = (sePhysPartVBO_vftable *)&sePartVBO::vftable;
  FUN_140335eb0(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x38);
  }
  return this;
}



/* 140057140  FUN_140057140  size=208 */

/* [analysis] engine; 208 bytes, 52 instrs, 0 branches; callers: 5, callees: 1 */

longlong FUN_140057140(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_14001a730();
  FUN_14001a730(param_1 + 0x20,param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  uVar1 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  return param_1;
}



/* 140057210  FUN_140057210  size=152 */

/* [analysis] engine; 152 bytes, 43 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140057210(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*param_1 != 0) {
    FUN_1400572b0(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[2] - lVar1),8) +
            (param_1[2] - lVar1);
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((lVar3 >> 7) - (lVar3 >> 0x3f)) * 0xa8)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 1400572b0  FUN_1400572b0  size=89 */

/* [analysis] engine; 89 bytes, 26 instrs, 3 branches; callers: 5, callees: 2 */

void FUN_1400572b0(longlong param_1,longlong param_2)

{
  if (param_1 != param_2) {
    do {
      FUN_140451ba0(param_1);
      if (*(longlong *)(param_1 + 0x98) != 0) {
        (*DAT_140800db8)();
      }
      FUN_14001b7b0(param_1 + 0x20);
      FUN_14001b7b0(param_1);
      param_1 = param_1 + 0xa8;
    } while (param_1 != param_2);
  }
  return;
}



/* 140057310  FUN_140057310  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 3, callees: 1 */

longlong FUN_140057310(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xa8) {
    FUN_140057140(param_3,param_1);
    param_3 = param_3 + 0xa8;
  }
  return param_3;
}



/* 140057380  FUN_140057380  size=394 */

/* [analysis] engine; 394 bytes, 110 instrs, 6 branches; callers: 1, callees: 6 */

longlong FUN_140057380(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  
  lVar3 = *param_1;
  lVar8 = (param_2 - lVar3) + SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_2 - lVar3),8);
  lVar2 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[1] - lVar3),8) +
          (param_1[1] - lVar3);
  lVar2 = (lVar2 >> 7) - (lVar2 >> 0x3f);
  if (lVar2 == 0x186186186186186) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar2 + 1;
  lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[2] - lVar3),8) +
          (param_1[2] - lVar3);
  uVar4 = (lVar3 >> 7) - (lVar3 >> 0x3f);
  if (0x186186186186186 - (uVar4 >> 1) < uVar4) {
    uVar6 = 0x186186186186186;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar6 = uVar1;
    if (uVar1 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x186186186186186 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar6 * 0xa8);
  lVar5 = ((lVar8 >> 7) - (lVar8 >> 0x3f)) * 0xa8 + lVar2;
  plVar7 = param_1;
  lVar8 = lVar2;
  uVar4 = uVar6;
  lVar3 = lVar5 + 0xa8;
  FUN_140057140(lVar5,param_3);
  if (param_2 == param_1[1]) {
    FUN_140057310(*param_1,param_1[1],lVar2,param_1,plVar7,lVar8,uVar4,lVar5,lVar3);
  }
  else {
    FUN_140057310(*param_1,param_2,lVar2,param_1,plVar7,lVar8,uVar4,lVar5,lVar3);
    FUN_140057310(param_2,param_1[1],lVar5 + 0xa8,param_1);
  }
  FUN_140057570(param_1,lVar2,uVar1,uVar6);
  return lVar5;
}



/* 140057510  FUN_140057510  size=95 */

/* [analysis] engine; 95 bytes, 25 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_140057510(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == 0) {
    return;
  }
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0xa8)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 140057570  FUN_140057570  size=210 */

/* [analysis] engine; 210 bytes, 54 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140057570(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*param_1 != 0) {
    FUN_1400572b0(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[2] - lVar1),8) +
            (param_1[2] - lVar1);
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((lVar3 >> 7) - (lVar3 >> 0x3f)) * 0xa8)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0xa8 + param_2;
  param_1[2] = param_4 * 0xa8 + param_2;
  return;
}



/* 140057650  FUN_140057650  size=90 */

/* [analysis] engine; 90 bytes, 26 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140057650(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xa8) {
    FUN_140451ba0(lVar2);
    if (*(longlong *)(lVar2 + 0x98) != 0) {
      (*DAT_140800db8)();
    }
    FUN_14001b7b0(lVar2 + 0x20);
    FUN_14001b7b0(lVar2);
  }
  return;
}



/* 1400576b0  FUN_1400576b0  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1400576b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  FUN_1400572b0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0xa8)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 140057730  FUN_140057730  size=56 */

/* [analysis] engine; 56 bytes, 16 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140057730(longlong param_1)

{
  FUN_140451ba0();
  if (*(longlong *)(param_1 + 0x98) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140057770  FUN_140057770  size=169 */

/* [analysis] engine; 169 bytes, 36 instrs, 1 branches; callers: 2, callees: 0 */

undefined8 * FUN_140057770(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0xa4) = *(byte *)((longlong)param_1 + 0xa4) & 0xfe;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  param_1[0x13] = 0;
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0x11] = 0x3f59999a;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0x3bbe0ded;
  *(undefined4 *)(param_1 + 0xd) = 0x3c5d2f1b;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0x3d0793de;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x10] = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  return param_1;
}



/* 140057820  seTranspPartVBO::scalar_deleting_destructor  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seTranspPartVBO * __thiscall
seTranspPartVBO::scalar_deleting_destructor(seTranspPartVBO *this,ulonglong param_1)

{
                    /* inlined destructor: sePartVBO::~sePartVBO */
  this->vftablePtr = (seTranspPartVBO_vftable *)&sePartVBO::vftable;
  FUN_140335eb0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x38);
  }
  return this;
}



/* 140057870  FUN_140057870  size=63 */

/* [analysis] engine; 63 bytes, 15 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140057870(undefined8 *param_1)

{
  if (DAT_140807baa != '\0') {
    *param_1 = 0;
    (*DAT_140802030)(1,(longlong)param_1 + 0xc);
    param_1[1] = 0;
  }
  return;
}



/* 1400578b0  FUN_1400578b0  size=138 */

/* [analysis] engine; 138 bytes, 35 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_1400578b0(undefined8 *param_1)

{
  if (*(int *)((longlong)param_1 + 0x1c) != 0) {
    (*DAT_140802030)(1,(longlong)param_1 + 0x1c);
  }
  if (*(int *)(param_1 + 3) != 0) {
    (*DAT_140801200)(1,param_1 + 3);
  }
  param_1[3] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(longlong *)((longlong)param_1 + 0x24) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  }
  *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) & 0xc8000000;
  *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) | 0x8000000;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xfe;
  return;
}



/* 140057940  FUN_140057940  size=62 */

/* [analysis] engine; 62 bytes, 17 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140057940(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xca8) != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x278,5,seCatObject<seGalaxy>::vfunction4);
  return;
}



/* 140057980  FUN_140057980  size=453 */

/* [analysis] engine; 453 bytes, 76 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_140057980(undefined8 *param_1)

{
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 9;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  return param_1;
}



/* 140057b50  FUN_140057b50  size=157 */

/* [analysis] engine; 157 bytes, 30 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 * FUN_140057b50(undefined8 *param_1)

{
  *param_1 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 1,0x278,5,FUN_140057980,seCatObject<seGalaxy>::vfunction4);
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x193] = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(uint *)(param_1 + 0x196) = *(uint *)(param_1 + 0x196) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0xcb4) = *(byte *)((longlong)param_1 + 0xcb4) & 0xfe;
  param_1[0x195] = 0;
  *(byte *)(param_1 + 0x197) = *(byte *)(param_1 + 0x197) & 0xf3;
  return param_1;
}



/* 140057bf0  FUN_140057bf0  size=314 */

/* [analysis] engine; 314 bytes, 70 instrs, 0 branches; callers: 6, callees: 0 */

float * FUN_140057bf0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = param_1[3];
  fVar2 = param_1[2];
  fVar9 = *param_1 + *param_1;
  fVar3 = param_1[1];
  fVar6 = fVar3 + fVar3;
  fVar4 = (fVar1 + fVar1) * fVar1;
  fVar7 = (fVar2 + fVar2) * fVar2;
  fVar8 = (fVar2 + fVar2) * fVar1;
  fVar5 = 1.0 - fVar6 * fVar3;
  param_2[2] = fVar6 * fVar1 - fVar9 * fVar2;
  *param_2 = (1.0 - fVar7) - fVar4;
  param_2[6] = fVar6 * fVar1 + fVar9 * fVar2;
  param_2[7] = fVar8 - fVar9 * fVar3;
  param_2[1] = fVar6 * fVar2 + fVar9 * fVar1;
  param_2[3] = fVar6 * fVar2 - fVar9 * fVar1;
  param_2[5] = fVar8 + fVar9 * fVar3;
  param_2[8] = fVar5 - fVar7;
  param_2[4] = fVar5 - fVar4;
  return param_2;
}



/* 140057d30  FUN_140057d30  size=58 */

/* [analysis] engine; 58 bytes, 13 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140057d30(longlong param_1)

{
  FUN_14001b890(param_1 + 0x37d8);
  FUN_14001b890(param_1 + 0x37b8);
  FUN_14001b7b0(param_1 + 0x3798);
  sePartVBO::sePartVBO_Constructor_or_Destructor(param_1);
  return;
}



/* 140057d70  FUN_140057d70  size=1158 */

/* [analysis] engine; 1158 bytes, 286 instrs, 36 branches; callers: 1, callees: 8 */

void FUN_140057d70(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  int *piVar14;
  longlong lVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  
  iVar18 = 0;
  lVar8 = DAT_1407fa430;
  if (DAT_1407fa430 != DAT_1407fa438) {
    do {
      *(undefined8 *)(lVar8 + 0x38c8) = 0;
      *(undefined8 *)(lVar8 + 0x38c0) = 0;
      lVar8 = lVar8 + 0x38d0;
    } while (lVar8 != DAT_1407fa438);
  }
  uVar9 = (ulonglong)DAT_1407fa478;
  if (0 < DAT_1407fa478) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar9;
    uVar10 = SUB168(ZEXT816(0x28) * auVar5,0);
    if (SUB168(ZEXT816(0x28) * auVar5,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar8 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar8 = -1;
    }
    puVar11 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (puVar11 == (ulonglong *)0x0) {
      puVar11 = (ulonglong *)0x0;
    }
    else {
      *puVar11 = uVar9;
      puVar11 = puVar11 + 1;
      _eh_vector_constructor_iterator_
                (puVar11,0x28,uVar9,(_func_void_void_ptr *)&LAB_1401a9be0,FUN_1401a9b60);
    }
    DAT_1407fa488 = puVar11;
  }
  uVar9 = (ulonglong)DAT_1407fa47c;
  if (0 < DAT_1407fa47c) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar9;
    uVar10 = SUB168(ZEXT816(0x28) * auVar6,0);
    if (SUB168(ZEXT816(0x28) * auVar6,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar8 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar8 = -1;
    }
    puVar11 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (puVar11 == (ulonglong *)0x0) {
      puVar11 = (ulonglong *)0x0;
    }
    else {
      *puVar11 = uVar9;
      puVar11 = puVar11 + 1;
      _eh_vector_constructor_iterator_
                (puVar11,0x28,uVar9,(_func_void_void_ptr *)&LAB_1401a9c00,FUN_1401a9ba0);
    }
    DAT_1407fa490 = puVar11;
  }
  uVar9 = 0;
  lVar8 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8) +
          (DAT_1407fa438 - DAT_1407fa430);
  if (lVar8 >> 0xd != lVar8 >> 0x3f) {
    do {
      (**(code **)(PTR_vftable_1407f6b30 + 0x18))(&PTR_vftable_1407f6b30,uVar9 & 0xffffffff);
      uVar9 = uVar9 + 1;
      lVar8 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8) +
              (DAT_1407fa438 - DAT_1407fa430);
    } while (uVar9 < (ulonglong)((lVar8 >> 0xd) - (lVar8 >> 0x3f)));
  }
  iVar19 = 0;
  if (0 < DAT_1407fa478) {
    lVar8 = 0;
    do {
      piVar14 = (int *)((longlong)DAT_1407fa488 + lVar8);
      FUN_1401a9c20(piVar14);
      iVar16 = 0;
      lVar12 = 0;
      iVar7 = *piVar14;
      if (0 < iVar7) {
        do {
          iVar16 = iVar16 + 1;
          lVar15 = lVar12 + 1;
          if (iVar16 < iVar7) {
            do {
              puVar17 = (undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar15 * 4) * 0x30 + 0x10 +
                        *(longlong *)(piVar14 + 4));
              puVar13 = (undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar12 * 4) * 0x30 + 0x10 +
                        *(longlong *)(piVar14 + 4));
              plVar1 = puVar17 + 2;
              if (7 < (ulonglong)puVar17[3]) {
                puVar17 = (undefined8 *)*puVar17;
              }
              plVar2 = puVar13 + 2;
              if (7 < (ulonglong)puVar13[3]) {
                puVar13 = (undefined8 *)*puVar13;
              }
              if ((*plVar2 != *plVar1) ||
                 ((*plVar2 != 0 && (iVar7 = FUN_14001eda0(puVar13,puVar17), iVar7 != 0)))) break;
              lVar4 = *(longlong *)(piVar14 + 2);
              FUN_140059420(lVar4,*(undefined4 *)
                                   (*(longlong *)(piVar14 + 4) + 0xc +
                                   (longlong)*(int *)(lVar4 + lVar12 * 4) * 0x30),
                            *(undefined4 *)
                             (*(longlong *)(piVar14 + 4) + 0xc +
                             (longlong)*(int *)(lVar4 + lVar15 * 4) * 0x30));
              iVar16 = iVar16 + 1;
              lVar15 = lVar15 + 1;
            } while (iVar16 < *piVar14);
          }
          lVar12 = lVar15;
          iVar7 = *piVar14;
        } while (iVar16 < iVar7);
      }
      iVar19 = iVar19 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar19 < DAT_1407fa478);
  }
  iVar19 = 0;
  if (0 < DAT_1407fa47c) {
    lVar8 = 0;
    do {
      piVar14 = (int *)((longlong)DAT_1407fa490 + lVar8);
      FUN_1401a9cd0(piVar14);
      iVar16 = 0;
      lVar12 = 0;
      iVar7 = *piVar14;
      if (0 < iVar7) {
        do {
          iVar16 = iVar16 + 1;
          lVar15 = lVar12 + 1;
          if (iVar16 < iVar7) {
            do {
              lVar4 = *(longlong *)(piVar14 + 4) +
                      (longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar15 * 4) * 0x18;
              lVar3 = *(longlong *)(piVar14 + 4) +
                      (longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar12 * 4) * 0x18;
              if (*(int *)(lVar3 + 0x14) != *(int *)(lVar4 + 0x14)) break;
              FUN_140059420(iVar7,*(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar4 + 0x10));
              iVar16 = iVar16 + 1;
              lVar15 = lVar15 + 1;
              iVar7 = *piVar14;
            } while (iVar16 < iVar7);
          }
          lVar12 = lVar15;
        } while (iVar16 < iVar7);
      }
      iVar19 = iVar19 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar19 < DAT_1407fa47c);
  }
  lVar8 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8) +
          (DAT_1407fa438 - DAT_1407fa430);
  if (lVar8 >> 0xd != lVar8 >> 0x3f) {
    lVar8 = 0;
    do {
      lVar12 = DAT_1407fa430 + lVar8;
      if ((*(longlong *)(lVar12 + 0x38c8) != 0) && ((*(byte *)(lVar12 + 0x3820) & 2) == 0)) {
        lVar15 = lVar12;
        for (lVar4 = *(longlong *)(lVar12 + 0x38c0); lVar4 != 0;
            lVar4 = *(longlong *)(lVar4 + 0x38c0)) {
          lVar15 = lVar4;
        }
        for (lVar15 = *(longlong *)(lVar15 + 0x38c8); lVar15 != 0;
            lVar15 = *(longlong *)(lVar15 + 0x38c8)) {
          FUN_140058710(&PTR_vftable_1407f6b30,lVar12,lVar15);
        }
      }
      iVar18 = iVar18 + 1;
      lVar8 = lVar8 + 0x38d0;
      lVar12 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8) +
               (DAT_1407fa438 - DAT_1407fa430);
    } while ((ulonglong)(longlong)iVar18 < (ulonglong)((lVar12 >> 0xd) - (lVar12 >> 0x3f)));
  }
  return;
}



/* 140058200  FUN_140058200  size=74 */

/* [analysis] engine; 74 bytes, 25 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_140058200(undefined8 param_1,int param_2)

{
  ulonglong in_RAX;
  int iVar1;
  
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar1 = *(int *)(DAT_1407fa448 + 0x20 + (longlong)param_2 * 0x28);
      if (DAT_140807ba0 < iVar1) {
        iVar1 = DAT_140807ba0;
      }
      return CONCAT71((int7)((ulonglong)DAT_1407fa448 >> 8),1 < iVar1);
    }
    if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 140058250  FUN_140058250  size=410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 410 bytes, 116 instrs, 21 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_140058250(longlong param_1,longlong *param_2,undefined4 param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStackY_78 [32];
  longlong local_48 [4];
  undefined4 local_28;
  undefined1 local_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0xf;
  local_48[0] = 0;
  if (local_48 != param_2) {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (longlong *)*param_2;
    }
    FUN_140019160(local_48,param_2);
  }
  local_24 = 0;
  lVar1 = *(longlong *)(param_1 + 0x3920);
  local_28 = param_3;
  if (lVar1 == *(longlong *)(param_1 + 0x3928)) {
    FUN_14001e860(param_1 + 0x3918,lVar1);
  }
  else {
    FUN_14001a730(lVar1,local_48);
    *(undefined4 *)(lVar1 + 0x20) = local_28;
    *(undefined1 *)(lVar1 + 0x24) = local_24;
    *(longlong *)(param_1 + 0x3920) = *(longlong *)(param_1 + 0x3920) + 0x28;
  }
  if (DAT_140807ba0 == 0) {
LAB_140058339:
    bVar2 = false;
  }
  else if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x3920) + -8);
    if (DAT_140807ba0 < iVar3) {
      iVar3 = DAT_140807ba0;
    }
    bVar2 = 1 < iVar3;
  }
  else {
    if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_140058339;
    bVar2 = true;
  }
  *(bool *)(param_1 + 0x3930) = bVar2;
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar3 = *(int *)(*(longlong *)(param_1 + 0x3920) + -8);
      if (DAT_140807ba0 < iVar3) {
        iVar3 = DAT_140807ba0;
      }
      bVar2 = 0 < iVar3;
      goto LAB_14005837e;
    }
    if ((DAT_140807ba0 == 3) || (DAT_140807ba0 == 4)) {
      bVar2 = true;
      goto LAB_14005837e;
    }
  }
  bVar2 = false;
LAB_14005837e:
  *(bool *)(param_1 + 0x3931) = bVar2;
  if (0xf < (ulonglong)local_48[3]) {
    if (0xfff < local_48[3] + 1U) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1400583f0  FUN_1400583f0  size=87 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 87 bytes, 18 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 5, callees: 0 */

void FUN_1400583f0(longlong param_1)

{
  if (param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
    *(longlong *)(param_1 + 0xfc0) = DAT_1407fc138;
    _DAT_1407fc168 = _DAT_1407fc168 - DAT_1407fc140;
    DAT_1407fc158 = DAT_1407fc158 + -1;
    DAT_1407fc138 = param_1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
  }
  return;
}



/* 140058450  FUN_140058450  size=380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 380 bytes, 79 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 2 */

longlong FUN_140058450(void)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
  lVar5 = DAT_1407fc138;
  if (DAT_1407fc138 != 0) {
LAB_140058595:
    DAT_1407fc138 = *(undefined8 *)(lVar5 + 0xfc0);
    DAT_1407fc158 = DAT_1407fc158 + 1;
    _DAT_1407fc168 = _DAT_1407fc168 + DAT_1407fc140;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
    return lVar5;
  }
  puVar3 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
  uVar2 = DAT_1407fc148;
  uVar6 = 0;
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar2;
    uVar4 = SUB168(ZEXT816(0xfd0) * auVar1,0);
    if (SUB168(ZEXT816(0xfd0) * auVar1,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
    puVar3[1] = lVar5;
    if (lVar5 != 0) {
      *puVar3 = DAT_1407fc130;
      DAT_1407fc130 = puVar3;
      if (DAT_1407fc148 != 0) {
        plVar7 = puVar3 + 1;
        lVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(longlong *)(*plVar7 + 0xfc0 + lVar5) = DAT_1407fc138;
          *(undefined8 **)(DAT_1407fc130[1] + 0xfc8 + lVar5) = DAT_1407fc130;
          plVar7 = DAT_1407fc130 + 1;
          DAT_1407fc138 = *plVar7 + lVar5;
          lVar5 = lVar5 + 0xfd0;
        } while (uVar6 < DAT_1407fc148);
      }
      DAT_1407fc150 = DAT_1407fc150 + DAT_1407fc148;
      DAT_1407fc160 = DAT_1407fc160 + DAT_1407fc140 * DAT_1407fc148;
      lVar5 = DAT_1407fc138;
      goto LAB_140058595;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fc170);
  return 0;
}



/* 1400585d0  FUN_1400585d0  size=107 */

/* [analysis] engine; 107 bytes, 21 instrs, 0 branches; callers: 8, callees: 3 */

void FUN_1400585d0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x38a0);
  FUN_14001b890(param_1 + 0x3880);
  FUN_14001b7b0(param_1 + 0x3860);
  FUN_14001b890(param_1 + 0x3840);
  FUN_14001b890(param_1 + 0x37e8);
  FUN_14001b890(param_1 + 0x37c8);
  FUN_14001b7b0(param_1 + 0x37a8);
  sePartVBO::sePartVBO_Constructor_or_Destructor(param_1 + 0x10);
  return;
}



/* 140058640  FUN_140058640  size=198 */

/* [analysis] engine; 198 bytes, 54 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140058640(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = param_1[1];
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x38d0) {
      FUN_1400585d0(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(param_1[2] - lVar2),8) +
            (param_1[2] - lVar2);
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(((lVar1 >> 0xd) - (lVar1 >> 0x3f)) * 0x38d0)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar3);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140058710  FUN_140058710  size=3317 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 3317 bytes, 813 instrs, 125 branches; api: FUN_14014aa00; text: "Duplicate %s
   found in different file "%s" at line %i "%s"  ---  "%s", ..." "Duplicate %s found at line %i "%s"
   ---  "%s"," "  second removed " "  second renamed to "%s" " "Removing %s "%s"  ("%s" line %i) "
   "Catalog "%s" updates the catalog "%s" - check the file modification da..."; callers: 1, callees:
   14 */

undefined8 FUN_140058710(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *******pppppppuVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined1 auStackY_e8 [32];
  longlong local_a8 [3];
  ulonglong local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 *******local_68 [2];
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if (param_2[0x705] == param_3[0x705]) {
    if (*(short *)((longlong)param_2 + 0x3822) == *(short *)((longlong)param_3 + 0x3822)) {
      if (DAT_1407fa462 == '\0') {
        if ((*(ushort *)(param_2 + 0x704) & 1) != 0) {
          return 0;
        }
        if ((*(ushort *)(param_3 + 0x704) & 1) != 0) {
          return 0;
        }
        if (((*(ushort *)(param_2 + 0x704) | *(ushort *)(param_3 + 0x704)) >> 3 & 1) != 0) {
          return 0;
        }
        cVar5 = FUN_1400299c0(&PTR_vftable_1407f6b30,*(undefined2 *)((longlong)param_2 + 0x3824));
        if (cVar5 != '\0') {
          (**(code **)*param_3)(param_3,local_a8);
          (**(code **)*param_2)(param_2,&local_88);
          plVar9 = (longlong *)
                   (DAT_1407fa448 + (ulonglong)*(ushort *)((longlong)param_2 + 0x3824) * 0x28);
          if (0xf < (ulonglong)plVar9[3]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029d9b0(plVar9,*(undefined4 *)((longlong)param_2 + 0x3834));
          if (0xf < uStack_70) {
            if ((0xfff < uStack_70 + 1) &&
               (0x1f < (CONCAT71(uStack_87,local_88) -
                       *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_78 = 0;
          uStack_70 = 0xf;
          local_88 = 0;
          if (0xf < local_90) {
            if ((0xfff < local_90 + 1) &&
               (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        pppppppuVar1 = (undefined8 *******)(param_3 + 0x708);
        FUN_140435b40(local_68,pppppppuVar1,param_2 + 0x708);
        if (local_58 == 0) {
          cVar5 = FUN_1400299c0(&PTR_vftable_1407f6b30,*(undefined2 *)((longlong)param_3 + 0x3824));
          if (cVar5 != '\0') {
            FUN_14029dac0("  second removed\n");
          }
          DAT_1407f6b48 = DAT_1407f6b48 + 1;
          *(ushort *)(param_3 + 0x704) = *(ushort *)(param_3 + 0x704) | 2;
        }
        else {
          if ((undefined8 ********)pppppppuVar1 != local_68) {
            pppppppuVar11 = local_68;
            if (7 < local_50) {
              pppppppuVar11 = local_68[0];
            }
            FUN_140018ff0(pppppppuVar1,pppppppuVar11);
          }
          cVar5 = FUN_1400299c0(&PTR_vftable_1407f6b30,*(undefined2 *)((longlong)param_2 + 0x3824));
          if (cVar5 != '\0') {
            puVar12 = (undefined8 *)(**(code **)*param_3)(param_3,local_a8);
            if (0xf < (ulonglong)puVar12[3]) {
              puVar12 = (undefined8 *)*puVar12;
            }
            FUN_14029dac0("  second renamed to \"%s\"\n",puVar12);
            if (0xf < local_90) {
              if ((0xfff < local_90 + 1) &&
                 (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        *(ushort *)(param_3 + 0x704) = *(ushort *)(param_3 + 0x704) | 8;
        DAT_1407f6b4c = DAT_1407f6b4c + 1;
        if (local_50 < 8) {
          return 0;
        }
        if ((0xfff < local_50 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        return 0;
      }
    }
    else if (DAT_140807ba0 != 0) {
      if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
        iVar13 = *(int *)(DAT_1407fa448 + 0x20 +
                         (ulonglong)*(ushort *)((longlong)param_2 + 0x3824) * 0x28);
        if (DAT_140807ba0 < iVar13) {
          iVar13 = DAT_140807ba0;
        }
        if (1 < iVar13) goto LAB_1400587bc;
      }
      else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
LAB_1400587bc:
        (**(code **)*param_3)(param_3,local_a8);
        (**(code **)*param_2)(param_2,&local_88);
        plVar9 = (longlong *)
                 (DAT_1407fa448 + (ulonglong)*(ushort *)((longlong)param_2 + 0x3824) * 0x28);
        if (0xf < (ulonglong)plVar9[3]) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_14029d9b0(plVar9,*(undefined4 *)((longlong)param_2 + 0x3834));
        if (0xf < uStack_70) {
          if ((0xfff < uStack_70 + 1) &&
             (0x1f < (CONCAT71(uStack_87,local_88) -
                     *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_78 = 0;
        uStack_70 = 0xf;
        local_88 = 0;
        if (0xf < local_90) {
          if ((0xfff < local_90 + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
  if ((*(byte *)(param_3 + 0x704) & 1) != 0) {
    if ((*(byte *)(param_2 + 0x704) & 1) != 0) {
      return 0;
    }
    if (DAT_140807ba0 != 0) {
      if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
        iVar13 = *(int *)(DAT_1407fa448 + 0x20 +
                         (ulonglong)*(ushort *)((longlong)param_3 + 0x3824) * 0x28);
        if (DAT_140807ba0 < iVar13) {
          iVar13 = DAT_140807ba0;
        }
        if (iVar13 < 2) goto LAB_140058cce;
      }
      else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_140058cce;
      (**(code **)*param_2)(param_2,local_a8);
      plVar9 = (longlong *)
               (DAT_1407fa448 + (ulonglong)*(ushort *)((longlong)param_3 + 0x3824) * 0x28);
      if (0xf < (ulonglong)plVar9[3]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_14029dbb0(plVar9,*(undefined4 *)((longlong)param_3 + 0x3834));
      if (0xf < local_90) {
        if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
LAB_140058cce:
    plVar9 = param_2 + 0x708;
    param_2[0x70a] = 0;
    if (7 < (ulonglong)param_2[0x70b]) {
      plVar9 = (longlong *)*plVar9;
    }
    *(undefined2 *)plVar9 = 0;
    plVar9 = param_2 + 0x70c;
    param_2[0x70e] = 0;
    if (0xf < (ulonglong)param_2[0x70f]) {
      plVar9 = (longlong *)*plVar9;
    }
    *(undefined1 *)plVar9 = 0;
    plVar9 = param_2 + 0x710;
    param_2[0x712] = 0;
    if (7 < (ulonglong)param_2[0x713]) {
      plVar9 = (longlong *)*plVar9;
    }
    *(undefined2 *)plVar9 = 0;
    plVar9 = param_2 + 0x714;
    param_2[0x716] = 0;
    if (0xf < (ulonglong)param_2[0x717]) {
      plVar9 = (longlong *)*plVar9;
    }
    *(undefined1 *)plVar9 = 0;
    FUN_140471bd0(param_2 + 2);
    *(ushort *)(param_2 + 0x704) = *(ushort *)(param_2 + 0x704) | 2;
    *(ushort *)(param_3 + 0x704) = *(ushort *)(param_3 + 0x704) | 2;
    DAT_1407f6b48 = DAT_1407f6b48 + 1;
    return 1;
  }
  if ((DAT_14075a68d == '\0') ||
     (lVar2 = (ulonglong)*(ushort *)((longlong)param_3 + 0x3824) * 0x28,
     *(char *)(lVar2 + 0x24 + DAT_1407fa448) == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
    plVar9 = (longlong *)(DAT_1407fa448 + (ulonglong)*(ushort *)((longlong)param_2 + 0x3824) * 0x28)
    ;
    if (0xf < (ulonglong)plVar9[3]) {
      plVar9 = (longlong *)*plVar9;
    }
    puVar12 = (undefined8 *)(lVar2 + DAT_1407fa448);
    if (0xf < (ulonglong)puVar12[3]) {
      puVar12 = (undefined8 *)*puVar12;
    }
    FUN_14029dfe0("Catalog \"%s\" updates the catalog \"%s\" - check the file modification date!\n",
                  puVar12,plVar9);
  }
  iVar13 = 0;
  if (0 < DAT_1407fa47c) {
    do {
      if (((*(byte *)(param_3 + 0x704) & 0x20) == 0) &&
         (iVar6 = (**(code **)(*param_3 + 0x10))(param_3,iVar13), 0 < iVar6)) {
        if (((*(byte *)(param_2 + 0x704) & 0x20) == 0) &&
           (iVar6 = (**(code **)(*param_2 + 0x10))(param_2,iVar13), 0 < iVar6)) {
          pcVar3 = *(code **)(*param_2 + 0x10);
          iVar6 = (**(code **)(*param_3 + 0x10))(param_3,iVar13);
          iVar7 = (*pcVar3)(param_2,iVar13);
          if (iVar7 != iVar6) {
            if ((bVar4) ||
               (cVar5 = FUN_1400299c0(&PTR_vftable_1407f6b30,
                                      *(undefined2 *)((longlong)param_3 + 0x3824)), cVar5 != '\0'))
            {
              (**(code **)*param_2)(param_2,local_a8);
              (**(code **)*param_3)(param_3,&local_88);
              plVar9 = (longlong *)
                       (DAT_1407fa448 + (ulonglong)*(ushort *)((longlong)param_3 + 0x3824) * 0x28);
              if (0xf < (ulonglong)plVar9[3]) {
                plVar9 = (longlong *)*plVar9;
              }
              FUN_14029ddb0(plVar9,*(undefined4 *)((longlong)param_3 + 0x3834));
              if (0xf < uStack_70) {
                if ((0xfff < uStack_70 + 1) &&
                   (0x1f < (CONCAT71(uStack_87,local_88) -
                           *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_78 = 0;
              uStack_70 = 0xf;
              local_88 = 0;
              if (0xf < local_90) {
                if ((0xfff < local_90 + 1) &&
                   (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            DAT_1407f6b4c = DAT_1407f6b4c + 1;
            return 0;
          }
        }
        pcVar3 = *(code **)(*param_2 + 0x18);
        uVar8 = (**(code **)(*param_3 + 0x10))(param_3,iVar13);
        (*pcVar3)(param_2,iVar13,uVar8);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_1407fa47c);
  }
  cVar5 = (**(code **)(PTR_vftable_1407f6b30 + 8))(&PTR_vftable_1407f6b30,param_2,param_3);
  if (cVar5 == '\0') {
    return 0;
  }
  if (bVar4) goto LAB_14005905d;
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar13 = *(int *)(DAT_1407fa448 + 0x20 +
                       (ulonglong)*(ushort *)((longlong)param_3 + 0x3824) * 0x28);
      if (DAT_140807ba0 < iVar13) {
        iVar13 = DAT_140807ba0;
      }
      if (1 < iVar13) goto LAB_14005905d;
    }
    else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
LAB_14005905d:
      (**(code **)*param_2)(param_2,local_a8);
      (**(code **)*param_3)(param_3,&local_88);
      plVar9 = (longlong *)
               (DAT_1407fa448 + (ulonglong)*(ushort *)((longlong)param_3 + 0x3824) * 0x28);
      if (0xf < (ulonglong)plVar9[3]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_14029dbb0(plVar9,*(undefined4 *)((longlong)param_3 + 0x3834));
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (CONCAT71(uStack_87,local_88) - *(longlong *)(CONCAT71(uStack_87,local_88) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78 = 0;
      uStack_70 = 0xf;
      local_88 = 0;
      if (0xf < local_90) {
        if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  uVar10 = FUN_140435e60(local_a8,param_2 + 0x708);
  FUN_14001cba0(param_2 + 0x708,uVar10);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(undefined2 *)((longlong)param_2 + 0x3824) = *(undefined2 *)((longlong)param_3 + 0x3824);
  *(undefined4 *)((longlong)param_2 + 0x3834) = *(undefined4 *)((longlong)param_3 + 0x3834);
  *(ushort *)(param_2 + 0x704) = *(ushort *)(param_2 + 0x704) | 4;
  *(ushort *)(param_3 + 0x704) = *(ushort *)(param_3 + 0x704) | 2;
  *(ushort *)(param_2 + 0x704) = *(ushort *)(param_2 + 0x704) & 0xfffd;
  if (!bVar4) {
    if (DAT_140807ba0 == 0) goto LAB_1400592bd;
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar13 = *(int *)(DAT_1407fa448 + 0x20 +
                       (ulonglong)*(ushort *)((longlong)param_3 + 0x3824) * 0x28);
      if (DAT_140807ba0 < iVar13) {
        iVar13 = DAT_140807ba0;
      }
      if (iVar13 < 2) goto LAB_1400592bd;
    }
    else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_1400592bd;
  }
  puVar12 = (undefined8 *)(**(code **)*param_2)(param_2,local_a8);
  if (0xf < (ulonglong)puVar12[3]) {
    puVar12 = (undefined8 *)*puVar12;
  }
  FUN_14029dac0("   =   \"%s\"\n",puVar12);
  if (0xf < local_90) {
    if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_1400592bd:
  DAT_1407f6b44 = DAT_1407f6b44 + 1;
  return 1;
}



/* 140059420  FUN_140059420  size=1336 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1336 bytes, 314 instrs, 48 branches; api: FUN_14014aa00; text: "%s with the
   same name but different parent name: "%s" (parent "%s") --..."; callers: 2, callees: 7 */

undefined8 FUN_140059420(undefined8 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  bool bVar10;
  bool bVar11;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_108 [32];
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  lVar4 = DAT_1407fa430;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (param_2 != param_3) {
    lVar7 = (longlong)param_2;
    plVar8 = (longlong *)(lVar7 * 0x38d0 + DAT_1407fa430);
    lVar9 = (longlong)param_3;
    plVar6 = (longlong *)(lVar9 * 0x38d0 + DAT_1407fa430);
    cVar3 = (**(code **)(PTR_vftable_1407f6b30 + 0x10))(&PTR_vftable_1407f6b30,plVar8,plVar6);
    if (cVar3 == '\0') {
      cVar3 = FUN_140058200(extraout_XMM0_Qa,*(undefined2 *)((longlong)plVar8 + 0x3824));
      if (cVar3 != '\0') {
        (**(code **)(*plVar6 + 8))(plVar6,local_58);
        (**(code **)*plVar6)(plVar6,&local_78);
        (**(code **)(*plVar8 + 8))(plVar8,&local_98);
        (**(code **)*plVar8)(plVar8,&local_b8);
        plVar6 = (longlong *)
                 (DAT_1407fa448 + (ulonglong)*(ushort *)((longlong)plVar8 + 0x3824) * 0x28);
        if (0xf < (ulonglong)plVar6[3]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029d9b0(plVar6,*(undefined4 *)((longlong)plVar8 + 0x3834));
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (CONCAT71(uStack_b7,local_b8) -
                     *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = 0;
        if (0xf < uStack_80) {
          if ((0xfff < uStack_80 + 1) &&
             (0x1f < (CONCAT71(uStack_97,local_98) -
                     *(longlong *)(CONCAT71(uStack_97,local_98) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_88 = 0;
        uStack_80 = 0xf;
        local_98 = 0;
        if (0xf < uStack_60) {
          if ((0xfff < uStack_60 + 1) &&
             (0x1f < (CONCAT71(uStack_77,local_78) -
                     *(longlong *)(CONCAT71(uStack_77,local_78) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_68 = 0;
        uStack_60 = 0xf;
        local_78 = 0;
        if (0xf < local_40) {
          if ((0xfff < local_40 + 1) &&
             (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
    else {
      cVar3 = FUN_140059af0(extraout_XMM0_Qa,plVar8,plVar6);
      lVar5 = lVar9;
      if (cVar3 == '\0') {
        lVar5 = lVar7;
      }
      lVar5 = lVar5 * 0x38d0 + lVar4;
      if (cVar3 == '\0') {
        lVar7 = lVar9;
      }
      lVar4 = lVar7 * 0x38d0 + lVar4;
      lVar7 = lVar4;
      for (lVar9 = *(longlong *)(lVar4 + 0x38c0); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x38c0))
      {
        lVar7 = lVar9;
      }
      for (lVar9 = *(longlong *)(lVar4 + 0x38c8); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x38c8))
      {
        lVar4 = lVar9;
      }
      lVar9 = lVar5;
      for (lVar1 = *(longlong *)(lVar5 + 0x38c0); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x38c0))
      {
        lVar9 = lVar1;
      }
      for (lVar1 = *(longlong *)(lVar5 + 0x38c8); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x38c8))
      {
        lVar5 = lVar1;
      }
      if ((lVar7 != lVar9) && (lVar4 != lVar5)) {
        cVar3 = FUN_140059af0(lVar4,lVar7,lVar9);
        if (cVar3 == '\0') {
          lVar1 = *(longlong *)(lVar9 + 0x38c8);
          lVar4 = lVar9;
          lVar5 = lVar7;
        }
        else {
          lVar1 = lVar9;
          lVar4 = lVar7;
          lVar5 = *(longlong *)(lVar7 + 0x38c8);
          lVar9 = lVar7;
        }
        do {
          lVar7 = lVar1;
          if (lVar5 == 0) {
            if (lVar7 != 0) {
              *(longlong *)(lVar4 + 0x38c8) = lVar7;
            }
LAB_1400598c1:
            if (lVar9 != 0) {
              while (lVar4 = *(longlong *)(lVar9 + 0x38c8), lVar4 != 0) {
                *(longlong *)(lVar4 + 0x38c0) = lVar9;
                lVar9 = lVar4;
              }
            }
            return 1;
          }
          if (lVar7 == 0) {
            *(longlong *)(lVar4 + 0x38c8) = lVar5;
            goto LAB_1400598c1;
          }
          lVar1 = *(longlong *)(lVar7 + 0x3828);
          lVar2 = *(longlong *)(lVar5 + 0x3828);
          bVar11 = SBORROW8(lVar2,lVar1);
          bVar10 = lVar2 - lVar1 < 0;
          if (lVar2 == lVar1) {
            if (*(ushort *)(lVar5 + 0x3822) == *(ushort *)(lVar7 + 0x3822)) {
              bVar11 = SBORROW4(*(int *)(lVar5 + 0x3830),*(int *)(lVar7 + 0x3830));
              bVar10 = *(int *)(lVar5 + 0x3830) - *(int *)(lVar7 + 0x3830) < 0;
              goto LAB_14005983d;
            }
            cVar3 = *(char *)(DAT_1407fa448 + 0x24 + (ulonglong)*(ushort *)(lVar5 + 0x3824) * 0x28);
            if (cVar3 == *(char *)(DAT_1407fa448 + 0x24 +
                                  (ulonglong)*(ushort *)(lVar7 + 0x3824) * 0x28)) {
              cVar3 = FUN_14001ea90(DAT_1407fa448 + (ulonglong)*(ushort *)(lVar5 + 0x3822) * 0x28,
                                    DAT_1407fa448 + (ulonglong)*(ushort *)(lVar7 + 0x3822) * 0x28);
            }
          }
          else {
LAB_14005983d:
            cVar3 = bVar11 != bVar10;
          }
          if (cVar3 == '\0') {
            *(longlong *)(lVar4 + 0x38c8) = lVar7;
            lVar1 = *(longlong *)(lVar7 + 0x38c8);
            lVar4 = lVar7;
          }
          else {
            *(longlong *)(lVar4 + 0x38c8) = lVar5;
            lVar1 = lVar7;
            lVar4 = lVar5;
            lVar5 = *(longlong *)(lVar5 + 0x38c8);
          }
        } while( true );
      }
    }
  }
  return 0;
}



/* 140059960  FUN_140059960  size=394 */

/* [analysis] engine; 394 bytes, 110 instrs, 6 branches; callers: 2, callees: 7 */

seCatObject<seCatSpaceBody> * FUN_140059960(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  seCatObject<seCatSpaceBody> *this;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  seCatObject<seCatSpaceBody> *psVar8;
  
  lVar3 = *param_1;
  lVar7 = (param_2 - lVar3) + SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(param_2 - lVar3),8);
  lVar2 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(param_1[1] - lVar3),8) +
          (param_1[1] - lVar3);
  lVar2 = (lVar2 >> 0xd) - (lVar2 >> 0x3f);
  if (lVar2 == 0x4818c884edb1b) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar2 + 1;
  lVar3 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(param_1[2] - lVar3),8) +
          (param_1[2] - lVar3);
  uVar4 = (lVar3 >> 0xd) - (lVar3 >> 0x3f);
  if (0x4818c884edb1b - (uVar4 >> 1) < uVar4) {
    uVar5 = 0x4818c884edb1b;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar5 = uVar1;
    if (uVar1 <= uVar4) {
      uVar5 = uVar4;
    }
    if (0x4818c884edb1b < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar3 = FUN_14001ae20(uVar5 * 0x38d0);
  this = (seCatObject<seCatSpaceBody> *)(((lVar7 >> 0xd) - (lVar7 >> 0x3f)) * 0x38d0 + lVar3);
  plVar6 = param_1;
  lVar7 = lVar3;
  uVar4 = uVar5;
  psVar8 = this + 0x25e;
  seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>(this,param_3);
  if (param_2 == param_1[1]) {
    FUN_140059b70();
  }
  else {
    FUN_140059be0(*param_1,param_2,lVar3,param_1,plVar6,lVar7,uVar4,this,psVar8);
    FUN_140059be0(param_2,param_1[1],this + 0x25e,param_1);
  }
  FUN_140059d50(param_1,lVar3,uVar1,uVar5);
  return this;
}



/* 140059af0  FUN_140059af0  size=123 */

/* [analysis] engine; 123 bytes, 26 instrs, 3 branches; callers: 2, callees: 1 */

ulonglong FUN_140059af0(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  
  uVar4 = *(ulonglong *)(param_3 + 0x3828);
  uVar3 = *(ulonglong *)(param_2 + 0x3828);
  bVar6 = SBORROW8(uVar3,uVar4);
  bVar5 = (longlong)(uVar3 - uVar4) < 0;
  if (uVar3 == uVar4) {
    if (*(ushort *)(param_2 + 0x3822) != *(ushort *)(param_3 + 0x3822)) {
      bVar1 = *(byte *)(DAT_1407fa448 + 0x24 + (ulonglong)*(ushort *)(param_2 + 0x3824) * 0x28);
      if (bVar1 == *(byte *)(DAT_1407fa448 + 0x24 + (ulonglong)*(ushort *)(param_3 + 0x3824) * 0x28)
         ) {
        uVar4 = FUN_14001ea90(DAT_1407fa448 + (ulonglong)*(ushort *)(param_2 + 0x3822) * 0x28,
                              DAT_1407fa448 + (ulonglong)*(ushort *)(param_3 + 0x3822) * 0x28);
        return uVar4;
      }
      return (ulonglong)bVar1;
    }
    uVar2 = *(uint *)(param_3 + 0x3830);
    uVar4 = (ulonglong)uVar2;
    bVar6 = SBORROW4(*(int *)(param_2 + 0x3830),uVar2);
    bVar5 = (int)(*(int *)(param_2 + 0x3830) - uVar2) < 0;
  }
  return CONCAT71((int7)(uVar4 >> 8),bVar6 != bVar5);
}



/* 140059b70  FUN_140059b70  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 1, callees: 1 */

seCatObject<seCatSpaceBody> *
FUN_140059b70(longlong param_1,longlong param_2,seCatObject<seCatSpaceBody> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38d0) {
    seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>(param_3,param_1);
    param_3 = param_3 + 0x25e;
  }
  return param_3;
}



/* 140059be0  FUN_140059be0  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

seCatObject<seCatSpaceBody> *
FUN_140059be0(longlong param_1,longlong param_2,seCatObject<seCatSpaceBody> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x38d0) {
    seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>(param_3,param_1);
    param_3 = param_3 + 0x25e;
  }
  return param_3;
}



/* 140059c50  FUN_140059c50  size=95 */

/* [analysis] engine; 95 bytes, 25 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_140059c50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == 0) {
    return;
  }
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x38d0)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 140059cb0  FUN_140059cb0  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140059cb0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x38d0) {
    FUN_1400585d0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x38d0)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140059d50  FUN_140059d50  size=241 */

/* [analysis] engine; 241 bytes, 65 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140059d50(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = param_1[1];
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x38d0) {
      FUN_1400585d0(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(param_1[2] - lVar2),8) +
            (param_1[2] - lVar2);
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(((lVar1 >> 0xd) - (lVar1 >> 0x3f)) * 0x38d0)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar3);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x38d0 + param_2;
  param_1[2] = param_4 * 0x38d0 + param_2;
  return;
}



/* 140059e50  seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>  size=400 */

/* [analysis] engine; 400 bytes, 77 instrs, 0 branches; callers: 5, callees: 3 */

seCatObject<seCatSpaceBody> * __thiscall
seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>
          (seCatObject<seCatSpaceBody> *this,longlong param_1)

{
  this->vftablePtr = &vftable;
  FUN_140059fe0(&(this->seCatObject<seCatSpaceBody>_data).field_0x8,param_1 + 0x10);
  FUN_14001a730(&this[0x251].seCatObject<seCatSpaceBody>_data.field_0x8,param_1 + 0x37a8);
  FUN_14001a040(this + 0x253,param_1 + 0x37c8);
  FUN_14001a040(&this[0x254].seCatObject<seCatSpaceBody>_data,param_1 + 0x37e8);
  *(undefined4 *)&this[0x255].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined4 *)(param_1 + 0x3808);
  *(undefined4 *)&this[0x255].seCatObject<seCatSpaceBody>_data.field_0xc =
       *(undefined4 *)(param_1 + 0x380c);
  *(undefined2 *)&this[0x256].vftablePtr = *(undefined2 *)(param_1 + 0x3810);
  *(undefined4 *)((longlong)&this[0x256].vftablePtr + 4) = *(undefined4 *)(param_1 + 0x3814);
  *(undefined4 *)&this[0x256].seCatObject<seCatSpaceBody>_data = *(undefined4 *)(param_1 + 0x3818);
  *(undefined2 *)&this[0x256].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined2 *)(param_1 + 0x3820);
  *(undefined2 *)&this[0x256].seCatObject<seCatSpaceBody>_data.field_0xa =
       *(undefined2 *)(param_1 + 0x3822);
  *(undefined2 *)&this[0x256].seCatObject<seCatSpaceBody>_data.field_0xc =
       *(undefined2 *)(param_1 + 0x3824);
  this[599].vftablePtr = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x3828);
  *(undefined4 *)&this[599].seCatObject<seCatSpaceBody>_data = *(undefined4 *)(param_1 + 0x3830);
  *(undefined4 *)&this[599].seCatObject<seCatSpaceBody>_data.field_0x4 =
       *(undefined4 *)(param_1 + 0x3834);
  *(undefined8 *)&this[599].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x3838);
  FUN_14001a040(this + 600,param_1 + 0x3840);
  FUN_14001a730(&this[0x259].seCatObject<seCatSpaceBody>_data,param_1 + 0x3860);
  FUN_14001a040(&this[0x25a].seCatObject<seCatSpaceBody>_data.field_0x8,param_1 + 0x3880);
  FUN_14001a730(this + 0x25c,param_1 + 0x38a0);
  *(undefined8 *)&this[0x25d].seCatObject<seCatSpaceBody>_data = *(undefined8 *)(param_1 + 0x38c0);
  *(undefined8 *)&this[0x25d].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x38c8);
  return this;
}



/* 140059fe0  FUN_140059fe0  size=3896 */

/* [analysis] engine; 3896 bytes, 700 instrs, 3 branches; callers: 2, callees: 4 */

longlong FUN_140059fe0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  FUN_14001a040();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  lVar5 = 3;
  puVar6 = (undefined8 *)(param_1 + 0x50);
  puVar8 = (undefined8 *)(param_2 + 0x50);
  do {
    puVar9 = puVar8;
    puVar7 = puVar6;
    uVar4 = puVar9[1];
    *puVar7 = *puVar9;
    puVar7[1] = uVar4;
    uVar4 = puVar9[3];
    puVar7[2] = puVar9[2];
    puVar7[3] = uVar4;
    uVar4 = puVar9[5];
    puVar7[4] = puVar9[4];
    puVar7[5] = uVar4;
    uVar4 = puVar9[7];
    puVar7[6] = puVar9[6];
    puVar7[7] = uVar4;
    uVar4 = puVar9[9];
    puVar7[8] = puVar9[8];
    puVar7[9] = uVar4;
    uVar4 = puVar9[0xb];
    puVar7[10] = puVar9[10];
    puVar7[0xb] = uVar4;
    uVar1 = *(undefined4 *)((longlong)puVar9 + 100);
    uVar2 = *(undefined4 *)(puVar9 + 0xd);
    uVar3 = *(undefined4 *)((longlong)puVar9 + 0x6c);
    *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(puVar9 + 0xc);
    *(undefined4 *)((longlong)puVar7 + 100) = uVar1;
    *(undefined4 *)(puVar7 + 0xd) = uVar2;
    *(undefined4 *)((longlong)puVar7 + 0x6c) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar9 + 0x74);
    uVar2 = *(undefined4 *)(puVar9 + 0xf);
    uVar3 = *(undefined4 *)((longlong)puVar9 + 0x7c);
    *(undefined4 *)(puVar7 + 0xe) = *(undefined4 *)(puVar9 + 0xe);
    *(undefined4 *)((longlong)puVar7 + 0x74) = uVar1;
    *(undefined4 *)(puVar7 + 0xf) = uVar2;
    *(undefined4 *)((longlong)puVar7 + 0x7c) = uVar3;
    lVar5 = lVar5 + -1;
    puVar6 = puVar7 + 0x10;
    puVar8 = puVar9 + 0x10;
  } while (lVar5 != 0);
  puVar7[0x10] = puVar9[0x10];
  *(undefined4 *)(puVar7 + 0x11) = *(undefined4 *)(puVar9 + 0x11);
  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_2 + 0x1e0);
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_2 + 0x1e8);
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_2 + 0x1ec);
  FUN_14001a730(param_1 + 0x1f0,param_2 + 0x1f0);
  FUN_14001a730(param_1 + 0x210,param_2 + 0x210);
  FUN_14001a730(param_1 + 0x230,param_2 + 0x230);
  FUN_14001a730(param_1 + 0x250,param_2 + 0x250);
  FUN_14001a730(param_1 + 0x270,param_2 + 0x270);
  FUN_1405f3b80(param_1 + 0x290,param_2 + 0x290,0xe80);
  *(undefined4 *)(param_1 + 0x1110) = *(undefined4 *)(param_2 + 0x1110);
  *(undefined4 *)(param_1 + 0x1114) = *(undefined4 *)(param_2 + 0x1114);
  *(undefined4 *)(param_1 + 0x1118) = *(undefined4 *)(param_2 + 0x1118);
  *(undefined4 *)(param_1 + 0x111c) = *(undefined4 *)(param_2 + 0x111c);
  *(undefined4 *)(param_1 + 0x1120) = *(undefined4 *)(param_2 + 0x1120);
  *(undefined4 *)(param_1 + 0x1124) = *(undefined4 *)(param_2 + 0x1124);
  *(undefined8 *)(param_1 + 0x1128) = *(undefined8 *)(param_2 + 0x1128);
  *(undefined4 *)(param_1 + 0x1130) = *(undefined4 *)(param_2 + 0x1130);
  *(undefined8 *)(param_1 + 0x1134) = *(undefined8 *)(param_2 + 0x1134);
  *(undefined4 *)(param_1 + 0x113c) = *(undefined4 *)(param_2 + 0x113c);
  *(undefined4 *)(param_1 + 0x1140) = *(undefined4 *)(param_2 + 0x1140);
  *(undefined4 *)(param_1 + 0x1144) = *(undefined4 *)(param_2 + 0x1144);
  *(undefined4 *)(param_1 + 0x1148) = *(undefined4 *)(param_2 + 0x1148);
  *(undefined4 *)(param_1 + 0x114c) = *(undefined4 *)(param_2 + 0x114c);
  *(undefined4 *)(param_1 + 0x1150) = *(undefined4 *)(param_2 + 0x1150);
  *(undefined4 *)(param_1 + 0x1154) = *(undefined4 *)(param_2 + 0x1154);
  *(undefined4 *)(param_1 + 0x1158) = *(undefined4 *)(param_2 + 0x1158);
  *(undefined4 *)(param_1 + 0x115c) = *(undefined4 *)(param_2 + 0x115c);
  *(undefined4 *)(param_1 + 0x1160) = *(undefined4 *)(param_2 + 0x1160);
  *(undefined4 *)(param_1 + 0x1164) = *(undefined4 *)(param_2 + 0x1164);
  *(undefined4 *)(param_1 + 0x1168) = *(undefined4 *)(param_2 + 0x1168);
  *(undefined4 *)(param_1 + 0x116c) = *(undefined4 *)(param_2 + 0x116c);
  *(undefined4 *)(param_1 + 0x1170) = *(undefined4 *)(param_2 + 0x1170);
  *(undefined4 *)(param_1 + 0x1174) = *(undefined4 *)(param_2 + 0x1174);
  *(undefined4 *)(param_1 + 0x1178) = *(undefined4 *)(param_2 + 0x1178);
  *(undefined4 *)(param_1 + 0x117c) = *(undefined4 *)(param_2 + 0x117c);
  *(undefined4 *)(param_1 + 0x1180) = *(undefined4 *)(param_2 + 0x1180);
  *(undefined4 *)(param_1 + 0x1184) = *(undefined4 *)(param_2 + 0x1184);
  *(undefined4 *)(param_1 + 0x1188) = *(undefined4 *)(param_2 + 0x1188);
  *(undefined4 *)(param_1 + 0x118c) = *(undefined4 *)(param_2 + 0x118c);
  *(undefined4 *)(param_1 + 0x1190) = *(undefined4 *)(param_2 + 0x1190);
  *(undefined4 *)(param_1 + 0x1194) = *(undefined4 *)(param_2 + 0x1194);
  *(undefined4 *)(param_1 + 0x1198) = *(undefined4 *)(param_2 + 0x1198);
  *(undefined1 *)(param_1 + 0x119c) = *(undefined1 *)(param_2 + 0x119c);
  *(undefined1 *)(param_1 + 0x119d) = *(undefined1 *)(param_2 + 0x119d);
  *(undefined8 *)(param_1 + 0x11a0) = *(undefined8 *)(param_2 + 0x11a0);
  *(undefined8 *)(param_1 + 0x11a8) = *(undefined8 *)(param_2 + 0x11a8);
  *(undefined8 *)(param_1 + 0x11b0) = *(undefined8 *)(param_2 + 0x11b0);
  *(undefined1 *)(param_1 + 0x11b8) = *(undefined1 *)(param_2 + 0x11b8);
  *(undefined1 *)(param_1 + 0x11b9) = *(undefined1 *)(param_2 + 0x11b9);
  *(undefined1 *)(param_1 + 0x11ba) = *(undefined1 *)(param_2 + 0x11ba);
  *(undefined1 *)(param_1 + 0x11bb) = *(undefined1 *)(param_2 + 0x11bb);
  *(undefined2 *)(param_1 + 0x11bc) = *(undefined2 *)(param_2 + 0x11bc);
  *(undefined2 *)(param_1 + 0x11be) = *(undefined2 *)(param_2 + 0x11be);
  *(undefined8 *)(param_1 + 0x11c0) = *(undefined8 *)(param_2 + 0x11c0);
  *(undefined4 *)(param_1 + 0x11c8) = *(undefined4 *)(param_2 + 0x11c8);
  *(undefined4 *)(param_1 + 0x11cc) = *(undefined4 *)(param_2 + 0x11cc);
  *(undefined4 *)(param_1 + 0x11d0) = *(undefined4 *)(param_2 + 0x11d0);
  *(undefined4 *)(param_1 + 0x11d4) = *(undefined4 *)(param_2 + 0x11d4);
  *(undefined4 *)(param_1 + 0x11d8) = *(undefined4 *)(param_2 + 0x11d8);
  *(undefined4 *)(param_1 + 0x11dc) = *(undefined4 *)(param_2 + 0x11dc);
  *(undefined8 *)(param_1 + 0x11e0) = *(undefined8 *)(param_2 + 0x11e0);
  *(undefined4 *)(param_1 + 0x11e8) = *(undefined4 *)(param_2 + 0x11e8);
  *(undefined8 *)(param_1 + 0x11ec) = *(undefined8 *)(param_2 + 0x11ec);
  *(undefined4 *)(param_1 + 0x11f4) = *(undefined4 *)(param_2 + 0x11f4);
  *(undefined4 *)(param_1 + 0x11f8) = *(undefined4 *)(param_2 + 0x11f8);
  *(undefined4 *)(param_1 + 0x11fc) = *(undefined4 *)(param_2 + 0x11fc);
  *(undefined8 *)(param_1 + 0x1200) = *(undefined8 *)(param_2 + 0x1200);
  *(undefined4 *)(param_1 + 0x1208) = *(undefined4 *)(param_2 + 0x1208);
  *(undefined4 *)(param_1 + 0x120c) = *(undefined4 *)(param_2 + 0x120c);
  *(undefined4 *)(param_1 + 0x1210) = *(undefined4 *)(param_2 + 0x1210);
  *(undefined4 *)(param_1 + 0x1214) = *(undefined4 *)(param_2 + 0x1214);
  *(undefined4 *)(param_1 + 0x1218) = *(undefined4 *)(param_2 + 0x1218);
  *(undefined4 *)(param_1 + 0x121c) = *(undefined4 *)(param_2 + 0x121c);
  *(undefined4 *)(param_1 + 0x1220) = *(undefined4 *)(param_2 + 0x1220);
  *(undefined4 *)(param_1 + 0x1224) = *(undefined4 *)(param_2 + 0x1224);
  *(undefined4 *)(param_1 + 0x1228) = *(undefined4 *)(param_2 + 0x1228);
  *(undefined4 *)(param_1 + 0x122c) = *(undefined4 *)(param_2 + 0x122c);
  *(undefined4 *)(param_1 + 0x1230) = *(undefined4 *)(param_2 + 0x1230);
  *(undefined4 *)(param_1 + 0x1234) = *(undefined4 *)(param_2 + 0x1234);
  *(undefined4 *)(param_1 + 0x1238) = *(undefined4 *)(param_2 + 0x1238);
  *(undefined4 *)(param_1 + 0x123c) = *(undefined4 *)(param_2 + 0x123c);
  *(undefined4 *)(param_1 + 0x1240) = *(undefined4 *)(param_2 + 0x1240);
  *(undefined4 *)(param_1 + 0x1244) = *(undefined4 *)(param_2 + 0x1244);
  *(undefined4 *)(param_1 + 0x1248) = *(undefined4 *)(param_2 + 0x1248);
  *(undefined4 *)(param_1 + 0x124c) = *(undefined4 *)(param_2 + 0x124c);
  *(undefined4 *)(param_1 + 0x1250) = *(undefined4 *)(param_2 + 0x1250);
  *(undefined4 *)(param_1 + 0x1254) = *(undefined4 *)(param_2 + 0x1254);
  uVar4 = *(undefined8 *)(param_2 + 0x1260);
  *(undefined8 *)(param_1 + 0x1258) = *(undefined8 *)(param_2 + 0x1258);
  *(undefined8 *)(param_1 + 0x1260) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1270);
  *(undefined8 *)(param_1 + 0x1268) = *(undefined8 *)(param_2 + 0x1268);
  *(undefined8 *)(param_1 + 0x1270) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1280);
  *(undefined8 *)(param_1 + 0x1278) = *(undefined8 *)(param_2 + 0x1278);
  *(undefined8 *)(param_1 + 0x1280) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1290);
  *(undefined8 *)(param_1 + 0x1288) = *(undefined8 *)(param_2 + 0x1288);
  *(undefined8 *)(param_1 + 0x1290) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x12a0);
  *(undefined8 *)(param_1 + 0x1298) = *(undefined8 *)(param_2 + 0x1298);
  *(undefined8 *)(param_1 + 0x12a0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x12b0);
  *(undefined8 *)(param_1 + 0x12a8) = *(undefined8 *)(param_2 + 0x12a8);
  *(undefined8 *)(param_1 + 0x12b0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x12c0);
  *(undefined8 *)(param_1 + 0x12b8) = *(undefined8 *)(param_2 + 0x12b8);
  *(undefined8 *)(param_1 + 0x12c0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x12d0);
  *(undefined8 *)(param_1 + 0x12c8) = *(undefined8 *)(param_2 + 0x12c8);
  *(undefined8 *)(param_1 + 0x12d0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x12e0);
  *(undefined8 *)(param_1 + 0x12d8) = *(undefined8 *)(param_2 + 0x12d8);
  *(undefined8 *)(param_1 + 0x12e0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x12f0);
  *(undefined8 *)(param_1 + 0x12e8) = *(undefined8 *)(param_2 + 0x12e8);
  *(undefined8 *)(param_1 + 0x12f0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1300);
  *(undefined8 *)(param_1 + 0x12f8) = *(undefined8 *)(param_2 + 0x12f8);
  *(undefined8 *)(param_1 + 0x1300) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1310);
  *(undefined8 *)(param_1 + 0x1308) = *(undefined8 *)(param_2 + 0x1308);
  *(undefined8 *)(param_1 + 0x1310) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1320);
  *(undefined8 *)(param_1 + 0x1318) = *(undefined8 *)(param_2 + 0x1318);
  *(undefined8 *)(param_1 + 0x1320) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1330);
  *(undefined8 *)(param_1 + 0x1328) = *(undefined8 *)(param_2 + 0x1328);
  *(undefined8 *)(param_1 + 0x1330) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1340);
  *(undefined8 *)(param_1 + 0x1338) = *(undefined8 *)(param_2 + 0x1338);
  *(undefined8 *)(param_1 + 0x1340) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1350);
  *(undefined8 *)(param_1 + 0x1348) = *(undefined8 *)(param_2 + 0x1348);
  *(undefined8 *)(param_1 + 0x1350) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1360);
  *(undefined8 *)(param_1 + 0x1358) = *(undefined8 *)(param_2 + 0x1358);
  *(undefined8 *)(param_1 + 0x1360) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1370);
  *(undefined8 *)(param_1 + 0x1368) = *(undefined8 *)(param_2 + 0x1368);
  *(undefined8 *)(param_1 + 0x1370) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1380);
  *(undefined8 *)(param_1 + 0x1378) = *(undefined8 *)(param_2 + 0x1378);
  *(undefined8 *)(param_1 + 0x1380) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1390);
  *(undefined8 *)(param_1 + 5000) = *(undefined8 *)(param_2 + 5000);
  *(undefined8 *)(param_1 + 0x1390) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x13a0);
  *(undefined8 *)(param_1 + 0x1398) = *(undefined8 *)(param_2 + 0x1398);
  *(undefined8 *)(param_1 + 0x13a0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x13b0);
  *(undefined8 *)(param_1 + 0x13a8) = *(undefined8 *)(param_2 + 0x13a8);
  *(undefined8 *)(param_1 + 0x13b0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x13c0);
  *(undefined8 *)(param_1 + 0x13b8) = *(undefined8 *)(param_2 + 0x13b8);
  *(undefined8 *)(param_1 + 0x13c0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x13d0);
  *(undefined8 *)(param_1 + 0x13c8) = *(undefined8 *)(param_2 + 0x13c8);
  *(undefined8 *)(param_1 + 0x13d0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x13e0);
  *(undefined8 *)(param_1 + 0x13d8) = *(undefined8 *)(param_2 + 0x13d8);
  *(undefined8 *)(param_1 + 0x13e0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x13f0);
  *(undefined8 *)(param_1 + 0x13e8) = *(undefined8 *)(param_2 + 0x13e8);
  *(undefined8 *)(param_1 + 0x13f0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1400);
  *(undefined8 *)(param_1 + 0x13f8) = *(undefined8 *)(param_2 + 0x13f8);
  *(undefined8 *)(param_1 + 0x1400) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1410);
  *(undefined8 *)(param_1 + 0x1408) = *(undefined8 *)(param_2 + 0x1408);
  *(undefined8 *)(param_1 + 0x1410) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1420);
  *(undefined8 *)(param_1 + 0x1418) = *(undefined8 *)(param_2 + 0x1418);
  *(undefined8 *)(param_1 + 0x1420) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1430);
  *(undefined8 *)(param_1 + 0x1428) = *(undefined8 *)(param_2 + 0x1428);
  *(undefined8 *)(param_1 + 0x1430) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1440);
  *(undefined8 *)(param_1 + 0x1438) = *(undefined8 *)(param_2 + 0x1438);
  *(undefined8 *)(param_1 + 0x1440) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1450);
  *(undefined8 *)(param_1 + 0x1448) = *(undefined8 *)(param_2 + 0x1448);
  *(undefined8 *)(param_1 + 0x1450) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1460);
  *(undefined8 *)(param_1 + 0x1458) = *(undefined8 *)(param_2 + 0x1458);
  *(undefined8 *)(param_1 + 0x1460) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1470);
  *(undefined8 *)(param_1 + 0x1468) = *(undefined8 *)(param_2 + 0x1468);
  *(undefined8 *)(param_1 + 0x1470) = uVar4;
  *(undefined8 *)(param_1 + 0x1478) = *(undefined8 *)(param_2 + 0x1478);
  lVar10 = 2;
  lVar5 = 2;
  puVar6 = (undefined8 *)(param_1 + 0x1480);
  puVar8 = (undefined8 *)(param_2 + 0x1480);
  do {
    puVar9 = puVar8;
    puVar7 = puVar6;
    uVar4 = puVar9[1];
    *puVar7 = *puVar9;
    puVar7[1] = uVar4;
    uVar4 = puVar9[3];
    puVar7[2] = puVar9[2];
    puVar7[3] = uVar4;
    uVar4 = puVar9[5];
    puVar7[4] = puVar9[4];
    puVar7[5] = uVar4;
    uVar4 = puVar9[7];
    puVar7[6] = puVar9[6];
    puVar7[7] = uVar4;
    uVar4 = puVar9[9];
    puVar7[8] = puVar9[8];
    puVar7[9] = uVar4;
    uVar4 = puVar9[0xb];
    puVar7[10] = puVar9[10];
    puVar7[0xb] = uVar4;
    uVar4 = puVar9[0xd];
    puVar7[0xc] = puVar9[0xc];
    puVar7[0xd] = uVar4;
    uVar4 = puVar9[0xf];
    puVar7[0xe] = puVar9[0xe];
    puVar7[0xf] = uVar4;
    lVar5 = lVar5 + -1;
    puVar6 = puVar7 + 0x10;
    puVar8 = puVar9 + 0x10;
  } while (lVar5 != 0);
  uVar4 = puVar9[0x11];
  puVar7[0x10] = puVar9[0x10];
  puVar7[0x11] = uVar4;
  uVar4 = puVar9[0x13];
  puVar7[0x12] = puVar9[0x12];
  puVar7[0x13] = uVar4;
  uVar4 = puVar9[0x15];
  puVar7[0x14] = puVar9[0x14];
  puVar7[0x15] = uVar4;
  uVar4 = puVar9[0x17];
  puVar7[0x16] = puVar9[0x16];
  puVar7[0x17] = uVar4;
  uVar4 = puVar9[0x19];
  puVar7[0x18] = puVar9[0x18];
  puVar7[0x19] = uVar4;
  uVar4 = puVar9[0x1b];
  puVar7[0x1a] = puVar9[0x1a];
  puVar7[0x1b] = uVar4;
  uVar4 = puVar9[0x1d];
  puVar7[0x1c] = puVar9[0x1c];
  puVar7[0x1d] = uVar4;
  puVar7[0x1e] = puVar9[0x1e];
  *(undefined4 *)(puVar7 + 0x1f) = *(undefined4 *)(puVar9 + 0x1f);
  uVar4 = *(undefined8 *)(param_2 + 0x1604);
  *(undefined8 *)(param_1 + 0x15fc) = *(undefined8 *)(param_2 + 0x15fc);
  *(undefined8 *)(param_1 + 0x1604) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1614);
  *(undefined8 *)(param_1 + 0x160c) = *(undefined8 *)(param_2 + 0x160c);
  *(undefined8 *)(param_1 + 0x1614) = uVar4;
  *(undefined8 *)(param_1 + 0x161c) = *(undefined8 *)(param_2 + 0x161c);
  uVar4 = *(undefined8 *)(param_2 + 0x162c);
  *(undefined8 *)(param_1 + 0x1624) = *(undefined8 *)(param_2 + 0x1624);
  *(undefined8 *)(param_1 + 0x162c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x163c);
  *(undefined8 *)(param_1 + 0x1634) = *(undefined8 *)(param_2 + 0x1634);
  *(undefined8 *)(param_1 + 0x163c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x164c);
  *(undefined8 *)(param_1 + 0x1644) = *(undefined8 *)(param_2 + 0x1644);
  *(undefined8 *)(param_1 + 0x164c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x165c);
  *(undefined8 *)(param_1 + 0x1654) = *(undefined8 *)(param_2 + 0x1654);
  *(undefined8 *)(param_1 + 0x165c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x166c);
  *(undefined8 *)(param_1 + 0x1664) = *(undefined8 *)(param_2 + 0x1664);
  *(undefined8 *)(param_1 + 0x166c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x167c);
  *(undefined8 *)(param_1 + 0x1674) = *(undefined8 *)(param_2 + 0x1674);
  *(undefined8 *)(param_1 + 0x167c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x168c);
  *(undefined8 *)(param_1 + 0x1684) = *(undefined8 *)(param_2 + 0x1684);
  *(undefined8 *)(param_1 + 0x168c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x169c);
  *(undefined8 *)(param_1 + 0x1694) = *(undefined8 *)(param_2 + 0x1694);
  *(undefined8 *)(param_1 + 0x169c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x16ac);
  *(undefined8 *)(param_1 + 0x16a4) = *(undefined8 *)(param_2 + 0x16a4);
  *(undefined8 *)(param_1 + 0x16ac) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x16bc);
  *(undefined8 *)(param_1 + 0x16b4) = *(undefined8 *)(param_2 + 0x16b4);
  *(undefined8 *)(param_1 + 0x16bc) = uVar4;
  *(undefined4 *)(param_1 + 0x16c4) = *(undefined4 *)(param_2 + 0x16c4);
  puVar6 = (undefined8 *)(param_2 + 0x16c8);
  puVar8 = (undefined8 *)(param_1 + 0x16c8);
  do {
    uVar4 = puVar6[1];
    *puVar8 = *puVar6;
    puVar8[1] = uVar4;
    uVar4 = puVar6[3];
    puVar8[2] = puVar6[2];
    puVar8[3] = uVar4;
    uVar4 = puVar6[5];
    puVar8[4] = puVar6[4];
    puVar8[5] = uVar4;
    uVar4 = puVar6[7];
    puVar8[6] = puVar6[6];
    puVar8[7] = uVar4;
    uVar4 = puVar6[9];
    puVar8[8] = puVar6[8];
    puVar8[9] = uVar4;
    uVar4 = puVar6[0xb];
    puVar8[10] = puVar6[10];
    puVar8[0xb] = uVar4;
    uVar1 = *(undefined4 *)((longlong)puVar6 + 100);
    uVar2 = *(undefined4 *)(puVar6 + 0xd);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x6c);
    *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(puVar6 + 0xc);
    *(undefined4 *)((longlong)puVar8 + 100) = uVar1;
    *(undefined4 *)(puVar8 + 0xd) = uVar2;
    *(undefined4 *)((longlong)puVar8 + 0x6c) = uVar3;
    puVar7 = puVar8 + 0x10;
    uVar1 = *(undefined4 *)((longlong)puVar6 + 0x74);
    uVar2 = *(undefined4 *)(puVar6 + 0xf);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x7c);
    *(undefined4 *)(puVar8 + 0xe) = *(undefined4 *)(puVar6 + 0xe);
    *(undefined4 *)((longlong)puVar8 + 0x74) = uVar1;
    *(undefined4 *)(puVar8 + 0xf) = uVar2;
    *(undefined4 *)((longlong)puVar8 + 0x7c) = uVar3;
    puVar6 = puVar6 + 0x10;
    lVar10 = lVar10 + -1;
    puVar8 = puVar7;
  } while (lVar10 != 0);
  *puVar7 = *puVar6;
  FUN_14001a730(param_1 + 0x17d0,param_2 + 0x17d0);
  *(undefined8 *)(param_1 + 0x17f0) = *(undefined8 *)(param_2 + 0x17f0);
  *(undefined4 *)(param_1 + 0x17f8) = *(undefined4 *)(param_2 + 0x17f8);
  *(undefined4 *)(param_1 + 0x17fc) = *(undefined4 *)(param_2 + 0x17fc);
  *(undefined4 *)(param_1 + 0x1800) = *(undefined4 *)(param_2 + 0x1800);
  *(undefined4 *)(param_1 + 0x1804) = *(undefined4 *)(param_2 + 0x1804);
  *(undefined4 *)(param_1 + 0x1808) = *(undefined4 *)(param_2 + 0x1808);
  *(undefined4 *)(param_1 + 0x180c) = *(undefined4 *)(param_2 + 0x180c);
  *(undefined4 *)(param_1 + 0x1810) = *(undefined4 *)(param_2 + 0x1810);
  *(undefined4 *)(param_1 + 0x1814) = *(undefined4 *)(param_2 + 0x1814);
  *(undefined4 *)(param_1 + 0x1818) = *(undefined4 *)(param_2 + 0x1818);
  *(undefined4 *)(param_1 + 0x181c) = *(undefined4 *)(param_2 + 0x181c);
  *(undefined4 *)(param_1 + 0x1820) = *(undefined4 *)(param_2 + 0x1820);
  *(undefined4 *)(param_1 + 0x1824) = *(undefined4 *)(param_2 + 0x1824);
  *(undefined4 *)(param_1 + 0x1828) = *(undefined4 *)(param_2 + 0x1828);
  *(undefined4 *)(param_1 + 0x182c) = *(undefined4 *)(param_2 + 0x182c);
  *(undefined4 *)(param_1 + 0x1830) = *(undefined4 *)(param_2 + 0x1830);
  *(undefined4 *)(param_1 + 0x1834) = *(undefined4 *)(param_2 + 0x1834);
  *(undefined4 *)(param_1 + 0x1838) = *(undefined4 *)(param_2 + 0x1838);
  *(undefined4 *)(param_1 + 0x183c) = *(undefined4 *)(param_2 + 0x183c);
  *(undefined4 *)(param_1 + 0x1840) = *(undefined4 *)(param_2 + 0x1840);
  *(undefined4 *)(param_1 + 0x1844) = *(undefined4 *)(param_2 + 0x1844);
  *(undefined4 *)(param_1 + 0x1848) = *(undefined4 *)(param_2 + 0x1848);
  uVar4 = *(undefined8 *)(param_2 + 0x1854);
  *(undefined8 *)(param_1 + 0x184c) = *(undefined8 *)(param_2 + 0x184c);
  *(undefined8 *)(param_1 + 0x1854) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1864);
  *(undefined8 *)(param_1 + 0x185c) = *(undefined8 *)(param_2 + 0x185c);
  *(undefined8 *)(param_1 + 0x1864) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1874);
  *(undefined8 *)(param_1 + 0x186c) = *(undefined8 *)(param_2 + 0x186c);
  *(undefined8 *)(param_1 + 0x1874) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1884);
  *(undefined8 *)(param_1 + 0x187c) = *(undefined8 *)(param_2 + 0x187c);
  *(undefined8 *)(param_1 + 0x1884) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x1890);
  uVar2 = *(undefined4 *)(param_2 + 0x1894);
  uVar3 = *(undefined4 *)(param_2 + 0x1898);
  *(undefined4 *)(param_1 + 0x188c) = *(undefined4 *)(param_2 + 0x188c);
  *(undefined4 *)(param_1 + 0x1890) = uVar1;
  *(undefined4 *)(param_1 + 0x1894) = uVar2;
  *(undefined4 *)(param_1 + 0x1898) = uVar3;
  *(undefined8 *)(param_1 + 0x189c) = *(undefined8 *)(param_2 + 0x189c);
  FUN_14005af20(param_1 + 0x18a4,param_2 + 0x18a4);
  *(undefined4 *)(param_1 + 0x1b9c) = *(undefined4 *)(param_2 + 0x1b9c);
  *(undefined4 *)(param_1 + 0x1ba0) = *(undefined4 *)(param_2 + 0x1ba0);
  *(undefined4 *)(param_1 + 0x1ba4) = *(undefined4 *)(param_2 + 0x1ba4);
  *(undefined4 *)(param_1 + 0x1ba8) = *(undefined4 *)(param_2 + 0x1ba8);
  *(undefined4 *)(param_1 + 0x1bac) = *(undefined4 *)(param_2 + 0x1bac);
  *(undefined4 *)(param_1 + 0x1bb0) = *(undefined4 *)(param_2 + 0x1bb0);
  *(undefined8 *)(param_1 + 0x1bb4) = *(undefined8 *)(param_2 + 0x1bb4);
  *(undefined4 *)(param_1 + 0x1bbc) = *(undefined4 *)(param_2 + 0x1bbc);
  *(undefined8 *)(param_1 + 0x1bc0) = *(undefined8 *)(param_2 + 0x1bc0);
  *(undefined4 *)(param_1 + 0x1bc8) = *(undefined4 *)(param_2 + 0x1bc8);
                    /* inlined constructor or destructor (approx location) for sePartVBO */
  *(sePartVBO_vftable **)(param_1 + 0x1bcc) = &sePartVBO::vftable;
  *(undefined4 *)(param_1 + 0x1bd4) = *(undefined4 *)(param_2 + 0x1bd4);
  *(undefined4 *)(param_1 + 0x1bd8) = *(undefined4 *)(param_2 + 0x1bd8);
  *(undefined4 *)(param_1 + 0x1bdc) = *(undefined4 *)(param_2 + 0x1bdc);
  *(undefined4 *)(param_1 + 0x1be0) = *(undefined4 *)(param_2 + 0x1be0);
  *(undefined4 *)(param_1 + 0x1be4) = *(undefined4 *)(param_2 + 0x1be4);
  *(undefined4 *)(param_1 + 0x1be8) = *(undefined4 *)(param_2 + 0x1be8);
  *(undefined4 *)(param_1 + 0x1bec) = *(undefined4 *)(param_2 + 0x1bec);
  *(undefined8 *)(param_1 + 0x1bf4) = *(undefined8 *)(param_2 + 0x1bf4);
                    /* inlined constructor or destructor (approx location) for seTranspPartVBO */
  *(seTranspPartVBO_vftable **)(param_1 + 0x1bcc) = &seTranspPartVBO::vftable;
  *(undefined8 *)(param_1 + 0x1bfc) = *(undefined8 *)(param_2 + 0x1bfc);
  *(undefined4 *)(param_1 + 0x1c04) = *(undefined4 *)(param_2 + 0x1c04);
  *(undefined4 *)(param_1 + 0x1c08) = *(undefined4 *)(param_2 + 0x1c08);
  *(undefined4 *)(param_1 + 0x1c0c) = *(undefined4 *)(param_2 + 0x1c0c);
  *(undefined4 *)(param_1 + 0x1c10) = *(undefined4 *)(param_2 + 0x1c10);
  *(undefined4 *)(param_1 + 0x1c14) = *(undefined4 *)(param_2 + 0x1c14);
  *(undefined4 *)(param_1 + 0x1c18) = *(undefined4 *)(param_2 + 0x1c18);
  *(undefined4 *)(param_1 + 0x1c1c) = *(undefined4 *)(param_2 + 0x1c1c);
  *(undefined4 *)(param_1 + 0x1c20) = *(undefined4 *)(param_2 + 0x1c20);
  *(undefined4 *)(param_1 + 0x1c24) = *(undefined4 *)(param_2 + 0x1c24);
  *(undefined4 *)(param_1 + 0x1c28) = *(undefined4 *)(param_2 + 0x1c28);
  *(undefined4 *)(param_1 + 0x1c2c) = *(undefined4 *)(param_2 + 0x1c2c);
  *(undefined4 *)(param_1 + 0x1c30) = *(undefined4 *)(param_2 + 0x1c30);
  *(undefined4 *)(param_1 + 0x1c34) = *(undefined4 *)(param_2 + 0x1c34);
  *(undefined4 *)(param_1 + 0x1c38) = *(undefined4 *)(param_2 + 0x1c38);
  *(undefined4 *)(param_1 + 0x1c3c) = *(undefined4 *)(param_2 + 0x1c3c);
  *(undefined4 *)(param_1 + 0x1c40) = *(undefined4 *)(param_2 + 0x1c40);
  *(undefined4 *)(param_1 + 0x1c44) = *(undefined4 *)(param_2 + 0x1c44);
  *(undefined4 *)(param_1 + 0x1c48) = *(undefined4 *)(param_2 + 0x1c48);
  uVar4 = *(undefined8 *)(param_2 + 0x1c54);
  *(undefined8 *)(param_1 + 0x1c4c) = *(undefined8 *)(param_2 + 0x1c4c);
  *(undefined8 *)(param_1 + 0x1c54) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1c64);
  *(undefined8 *)(param_1 + 0x1c5c) = *(undefined8 *)(param_2 + 0x1c5c);
  *(undefined8 *)(param_1 + 0x1c64) = uVar4;
  *(sePartVBO_vftable **)(param_1 + 0x1c6c) = &sePartVBO::vftable;
  *(undefined4 *)(param_1 + 0x1c74) = *(undefined4 *)(param_2 + 0x1c74);
  *(undefined4 *)(param_1 + 0x1c78) = *(undefined4 *)(param_2 + 0x1c78);
  *(undefined4 *)(param_1 + 0x1c7c) = *(undefined4 *)(param_2 + 0x1c7c);
  *(undefined4 *)(param_1 + 0x1c80) = *(undefined4 *)(param_2 + 0x1c80);
  *(undefined4 *)(param_1 + 0x1c84) = *(undefined4 *)(param_2 + 0x1c84);
  *(undefined4 *)(param_1 + 0x1c88) = *(undefined4 *)(param_2 + 0x1c88);
  *(undefined4 *)(param_1 + 0x1c8c) = *(undefined4 *)(param_2 + 0x1c8c);
  *(undefined8 *)(param_1 + 0x1c94) = *(undefined8 *)(param_2 + 0x1c94);
  *(seTranspPartVBO_vftable **)(param_1 + 0x1c6c) = &seTranspPartVBO::vftable;
  *(undefined8 *)(param_1 + 0x1c9c) = *(undefined8 *)(param_2 + 0x1c9c);
  *(sePartVBO_vftable **)(param_1 + 0x1ca4) = &sePartVBO::vftable;
  *(undefined4 *)(param_1 + 0x1cac) = *(undefined4 *)(param_2 + 0x1cac);
  *(undefined4 *)(param_1 + 0x1cb0) = *(undefined4 *)(param_2 + 0x1cb0);
  *(undefined4 *)(param_1 + 0x1cb4) = *(undefined4 *)(param_2 + 0x1cb4);
  *(undefined4 *)(param_1 + 0x1cb8) = *(undefined4 *)(param_2 + 0x1cb8);
  *(undefined4 *)(param_1 + 0x1cbc) = *(undefined4 *)(param_2 + 0x1cbc);
  *(undefined4 *)(param_1 + 0x1cc0) = *(undefined4 *)(param_2 + 0x1cc0);
  *(undefined4 *)(param_1 + 0x1cc4) = *(undefined4 *)(param_2 + 0x1cc4);
  *(undefined8 *)(param_1 + 0x1ccc) = *(undefined8 *)(param_2 + 0x1ccc);
  *(seTranspPartVBO_vftable **)(param_1 + 0x1ca4) = &seTranspPartVBO::vftable;
  *(undefined8 *)(param_1 + 0x1cd4) = *(undefined8 *)(param_2 + 0x1cd4);
  uVar4 = *(undefined8 *)(param_2 + 0x1ce4);
  *(undefined8 *)(param_1 + 0x1cdc) = *(undefined8 *)(param_2 + 0x1cdc);
  *(undefined8 *)(param_1 + 0x1ce4) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1cf4);
  *(undefined8 *)(param_1 + 0x1cec) = *(undefined8 *)(param_2 + 0x1cec);
  *(undefined8 *)(param_1 + 0x1cf4) = uVar4;
  *(undefined8 *)(param_1 + 0x1cfc) = *(undefined8 *)(param_2 + 0x1cfc);
  *(undefined4 *)(param_1 + 0x1d04) = *(undefined4 *)(param_2 + 0x1d04);
  *(undefined4 *)(param_1 + 0x1d08) = *(undefined4 *)(param_2 + 0x1d08);
  *(undefined4 *)(param_1 + 0x1d0c) = *(undefined4 *)(param_2 + 0x1d0c);
  *(undefined4 *)(param_1 + 0x1d10) = *(undefined4 *)(param_2 + 0x1d10);
  *(undefined4 *)(param_1 + 0x1d14) = *(undefined4 *)(param_2 + 0x1d14);
  *(undefined4 *)(param_1 + 0x1d18) = *(undefined4 *)(param_2 + 0x1d18);
  *(undefined4 *)(param_1 + 0x1d1c) = *(undefined4 *)(param_2 + 0x1d1c);
  *(undefined4 *)(param_1 + 0x1d20) = *(undefined4 *)(param_2 + 0x1d20);
  *(undefined4 *)(param_1 + 0x1d24) = *(undefined4 *)(param_2 + 0x1d24);
  *(undefined4 *)(param_1 + 0x1d28) = *(undefined4 *)(param_2 + 0x1d28);
  *(undefined4 *)(param_1 + 0x1d2c) = *(undefined4 *)(param_2 + 0x1d2c);
  *(undefined4 *)(param_1 + 0x1d30) = *(undefined4 *)(param_2 + 0x1d30);
  *(undefined4 *)(param_1 + 0x1d34) = *(undefined4 *)(param_2 + 0x1d34);
  *(undefined4 *)(param_1 + 0x1d38) = *(undefined4 *)(param_2 + 0x1d38);
  *(undefined4 *)(param_1 + 0x1d3c) = *(undefined4 *)(param_2 + 0x1d3c);
  *(undefined4 *)(param_1 + 0x1d40) = *(undefined4 *)(param_2 + 0x1d40);
  *(undefined4 *)(param_1 + 0x1d44) = *(undefined4 *)(param_2 + 0x1d44);
  *(undefined4 *)(param_1 + 0x1d48) = *(undefined4 *)(param_2 + 0x1d48);
  *(undefined4 *)(param_1 + 0x1d4c) = *(undefined4 *)(param_2 + 0x1d4c);
  *(undefined4 *)(param_1 + 0x1d50) = *(undefined4 *)(param_2 + 0x1d50);
  *(undefined4 *)(param_1 + 0x1d54) = *(undefined4 *)(param_2 + 0x1d54);
  *(undefined4 *)(param_1 + 0x1d58) = *(undefined4 *)(param_2 + 0x1d58);
  *(undefined4 *)(param_1 + 0x1d5c) = *(undefined4 *)(param_2 + 0x1d5c);
  *(undefined4 *)(param_1 + 0x1d60) = *(undefined4 *)(param_2 + 0x1d60);
  *(undefined4 *)(param_1 + 0x1d64) = *(undefined4 *)(param_2 + 0x1d64);
  *(undefined4 *)(param_1 + 0x1d68) = *(undefined4 *)(param_2 + 0x1d68);
  *(undefined4 *)(param_1 + 0x1d6c) = *(undefined4 *)(param_2 + 0x1d6c);
  *(undefined4 *)(param_1 + 0x1d70) = *(undefined4 *)(param_2 + 0x1d70);
  uVar4 = *(undefined8 *)(param_2 + 0x1d7c);
  *(undefined8 *)(param_1 + 0x1d74) = *(undefined8 *)(param_2 + 0x1d74);
  *(undefined8 *)(param_1 + 0x1d7c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1d8c);
  *(undefined8 *)(param_1 + 0x1d84) = *(undefined8 *)(param_2 + 0x1d84);
  *(undefined8 *)(param_1 + 0x1d8c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1d9c);
  *(undefined8 *)(param_1 + 0x1d94) = *(undefined8 *)(param_2 + 0x1d94);
  *(undefined8 *)(param_1 + 0x1d9c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1dac);
  *(undefined8 *)(param_1 + 0x1da4) = *(undefined8 *)(param_2 + 0x1da4);
  *(undefined8 *)(param_1 + 0x1dac) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1dbc);
  *(undefined8 *)(param_1 + 0x1db4) = *(undefined8 *)(param_2 + 0x1db4);
  *(undefined8 *)(param_1 + 0x1dbc) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1dcc);
  *(undefined8 *)(param_1 + 0x1dc4) = *(undefined8 *)(param_2 + 0x1dc4);
  *(undefined8 *)(param_1 + 0x1dcc) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x1dd8);
  uVar2 = *(undefined4 *)(param_2 + 0x1ddc);
  uVar3 = *(undefined4 *)(param_2 + 0x1de0);
  *(undefined4 *)(param_1 + 0x1dd4) = *(undefined4 *)(param_2 + 0x1dd4);
  *(undefined4 *)(param_1 + 0x1dd8) = uVar1;
  *(undefined4 *)(param_1 + 0x1ddc) = uVar2;
  *(undefined4 *)(param_1 + 0x1de0) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x1de8);
  uVar2 = *(undefined4 *)(param_2 + 0x1dec);
  uVar3 = *(undefined4 *)(param_2 + 0x1df0);
  *(undefined4 *)(param_1 + 0x1de4) = *(undefined4 *)(param_2 + 0x1de4);
  *(undefined4 *)(param_1 + 0x1de8) = uVar1;
  *(undefined4 *)(param_1 + 0x1dec) = uVar2;
  *(undefined4 *)(param_1 + 0x1df0) = uVar3;
  *(undefined4 *)(param_1 + 0x1df4) = *(undefined4 *)(param_2 + 0x1df4);
  FUN_1405f3b80(param_1 + 0x1df8,param_2 + 0x1df8,0x1980);
  uVar4 = *(undefined8 *)(param_2 + 0x3780);
  *(undefined8 *)(param_1 + 0x3778) = *(undefined8 *)(param_2 + 0x3778);
  *(undefined8 *)(param_1 + 0x3780) = uVar4;
  *(undefined8 *)(param_1 + 0x3788) = *(undefined8 *)(param_2 + 0x3788);
  *(undefined1 *)(param_1 + 0x3790) = *(undefined1 *)(param_2 + 0x3790);
  return param_1;
}



/* 14005af20  FUN_14005af20  size=1186 */

/* [analysis] engine; 1186 bytes, 202 instrs, 0 branches; callers: 1, callees: 2 */

undefined4 * FUN_14005af20(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  FUN_14001a730(param_1 + 1,param_2 + 1);
  FUN_140019f00(param_1 + 9,param_2 + 9);
  FUN_140019f00(param_1 + 0x33,param_2 + 0x33);
  FUN_140019f00(param_1 + 0x5d,param_2 + 0x5d);
  *(undefined8 *)(param_1 + 0x87) = *(undefined8 *)(param_2 + 0x87);
  param_1[0x89] = param_2[0x89];
  *(undefined8 *)(param_1 + 0x8a) = *(undefined8 *)(param_2 + 0x8a);
  param_1[0x8c] = param_2[0x8c];
  *(undefined8 *)(param_1 + 0x8d) = *(undefined8 *)(param_2 + 0x8d);
  param_1[0x8f] = param_2[0x8f];
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  param_1[0x92] = param_2[0x92];
  param_1[0x93] = param_2[0x93];
  param_1[0x94] = param_2[0x94];
  param_1[0x95] = param_2[0x95];
  param_1[0x96] = param_2[0x96];
  param_1[0x97] = param_2[0x97];
  uVar1 = *(undefined8 *)(param_2 + 0x9a);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x9a) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x9e);
  *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0x9e) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xa2);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa2) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xa6);
  *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(param_2 + 0xa4);
  *(undefined8 *)(param_1 + 0xa6) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xaa);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xaa) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xae);
  *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(param_2 + 0xac);
  *(undefined8 *)(param_1 + 0xae) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xb2);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xb2) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xb6);
  *(undefined8 *)(param_1 + 0xb4) = *(undefined8 *)(param_2 + 0xb4);
  *(undefined8 *)(param_1 + 0xb6) = uVar1;
  param_1[0x98] = param_2[0x98];
  param_1[0x99] = param_2[0x99];
  param_1[0x9a] = param_2[0x9a];
  param_1[0x9b] = param_2[0x9b];
  param_1[0x9c] = param_2[0x9c];
  param_1[0x9d] = param_2[0x9d];
  param_1[0x9e] = param_2[0x9e];
  param_1[0x9f] = param_2[0x9f];
  param_1[0xa0] = param_2[0xa0];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa2] = param_2[0xa2];
  param_1[0xa3] = param_2[0xa3];
  param_1[0xa4] = param_2[0xa4];
  param_1[0xa5] = param_2[0xa5];
  param_1[0xa6] = param_2[0xa6];
  param_1[0xa7] = param_2[0xa7];
  param_1[0xa8] = param_2[0xa8];
  param_1[0xa9] = param_2[0xa9];
  param_1[0xaa] = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xac] = param_2[0xac];
  param_1[0xad] = param_2[0xad];
  param_1[0xae] = param_2[0xae];
  param_1[0xaf] = param_2[0xaf];
  param_1[0xb0] = param_2[0xb0];
  param_1[0xb1] = param_2[0xb1];
  param_1[0xb2] = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb4] = param_2[0xb4];
  param_1[0xb5] = param_2[0xb5];
  param_1[0xb6] = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0x98] = param_2[0x98];
  param_1[0x99] = param_2[0x99];
  param_1[0x9a] = param_2[0x9a];
  param_1[0x9b] = param_2[0x9b];
  param_1[0x9c] = param_2[0x9c];
  param_1[0x9d] = param_2[0x9d];
  param_1[0x9e] = param_2[0x9e];
  param_1[0x9f] = param_2[0x9f];
  param_1[0xa0] = param_2[0xa0];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa2] = param_2[0xa2];
  param_1[0xa3] = param_2[0xa3];
  param_1[0xa4] = param_2[0xa4];
  param_1[0xa5] = param_2[0xa5];
  param_1[0xa6] = param_2[0xa6];
  param_1[0xa7] = param_2[0xa7];
  param_1[0xa8] = param_2[0xa8];
  param_1[0xa9] = param_2[0xa9];
  param_1[0xaa] = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xac] = param_2[0xac];
  param_1[0xad] = param_2[0xad];
  param_1[0xae] = param_2[0xae];
  param_1[0xaf] = param_2[0xaf];
  param_1[0xb0] = param_2[0xb0];
  param_1[0xb1] = param_2[0xb1];
  param_1[0xb2] = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb4] = param_2[0xb4];
  param_1[0xb5] = param_2[0xb5];
  param_1[0xb6] = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  uVar1 = *(undefined8 *)(param_2 + 0xbc);
  *(undefined8 *)(param_1 + 0xba) = *(undefined8 *)(param_2 + 0xba);
  *(undefined8 *)(param_1 + 0xbc) = uVar1;
  return param_1;
}



/* 14005b3d0  FUN_14005b3d0  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14005b3d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x38d0) {
    FUN_1400585d0(lVar2);
  }
  return;
}



/* 14005b410  seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>  size=828 */

/* [analysis] engine; 828 bytes, 125 instrs, 0 branches; callers: 1, callees: 1 */

seCatObject<seCatSpaceBody> * __thiscall
seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>
          (seCatObject<seCatSpaceBody> *this,longlong param_1)

{
  seCatObject<seCatSpaceBody>_vftable *psVar1;
  undefined8 uVar2;
  
  this->vftablePtr = &vftable;
  FUN_140059fe0(&(this->seCatObject<seCatSpaceBody>_data).field_0x8,param_1 + 0x10);
  *(undefined8 *)&this[0x251].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  this[0x252].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  *(undefined8 *)&this[0x252].seCatObject<seCatSpaceBody>_data = 0;
  *(undefined8 *)&this[0x252].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  psVar1 = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x37b0);
  *(undefined8 *)&this[0x251].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x37a8);
  this[0x252].vftablePtr = psVar1;
  uVar2 = *(undefined8 *)(param_1 + 0x37c0);
  *(undefined8 *)&this[0x252].seCatObject<seCatSpaceBody>_data = *(undefined8 *)(param_1 + 0x37b8);
  *(undefined8 *)&this[0x252].seCatObject<seCatSpaceBody>_data.field_0x8 = uVar2;
  *(undefined8 *)(param_1 + 0x37b8) = 0;
  *(undefined8 *)(param_1 + 0x37c0) = 0xf;
  *(undefined1 *)(param_1 + 0x37a8) = 0;
  this[0x253].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  *(undefined8 *)&this[0x253].seCatObject<seCatSpaceBody>_data = 0;
  *(undefined8 *)&this[0x253].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  this[0x254].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  uVar2 = *(undefined8 *)(param_1 + 0x37d0);
  this[0x253].vftablePtr = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x37c8);
  *(undefined8 *)&this[0x253].seCatObject<seCatSpaceBody>_data = uVar2;
  psVar1 = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x37e0);
  *(undefined8 *)&this[0x253].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x37d8);
  this[0x254].vftablePtr = psVar1;
  *(undefined8 *)(param_1 + 0x37d8) = 0;
  *(undefined8 *)(param_1 + 0x37e0) = 7;
  *(undefined2 *)(param_1 + 0x37c8) = 0;
  *(undefined8 *)&this[0x254].seCatObject<seCatSpaceBody>_data = 0;
  *(undefined8 *)&this[0x254].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  this[0x255].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  *(undefined8 *)&this[0x255].seCatObject<seCatSpaceBody>_data = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x37f0);
  *(undefined8 *)&this[0x254].seCatObject<seCatSpaceBody>_data = *(undefined8 *)(param_1 + 0x37e8);
  *(undefined8 *)&this[0x254].seCatObject<seCatSpaceBody>_data.field_0x8 = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x3800);
  this[0x255].vftablePtr = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x37f8);
  *(undefined8 *)&this[0x255].seCatObject<seCatSpaceBody>_data = uVar2;
  *(undefined8 *)(param_1 + 0x37f8) = 0;
  *(undefined8 *)(param_1 + 0x3800) = 7;
  *(undefined2 *)(param_1 + 0x37e8) = 0;
  *(undefined4 *)&this[0x255].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined4 *)(param_1 + 0x3808);
  *(undefined4 *)&this[0x255].seCatObject<seCatSpaceBody>_data.field_0xc =
       *(undefined4 *)(param_1 + 0x380c);
  *(undefined2 *)&this[0x256].vftablePtr = *(undefined2 *)(param_1 + 0x3810);
  *(undefined4 *)((longlong)&this[0x256].vftablePtr + 4) = *(undefined4 *)(param_1 + 0x3814);
  *(undefined4 *)&this[0x256].seCatObject<seCatSpaceBody>_data = *(undefined4 *)(param_1 + 0x3818);
  *(undefined2 *)&this[0x256].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined2 *)(param_1 + 0x3820);
  *(undefined2 *)&this[0x256].seCatObject<seCatSpaceBody>_data.field_0xa =
       *(undefined2 *)(param_1 + 0x3822);
  *(undefined2 *)&this[0x256].seCatObject<seCatSpaceBody>_data.field_0xc =
       *(undefined2 *)(param_1 + 0x3824);
  this[599].vftablePtr = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x3828);
  *(undefined4 *)&this[599].seCatObject<seCatSpaceBody>_data = *(undefined4 *)(param_1 + 0x3830);
  *(undefined4 *)&this[599].seCatObject<seCatSpaceBody>_data.field_0x4 =
       *(undefined4 *)(param_1 + 0x3834);
  *(undefined8 *)&this[599].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x3838);
  this[600].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  *(undefined8 *)&this[600].seCatObject<seCatSpaceBody>_data = 0;
  *(undefined8 *)&this[600].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  this[0x259].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  uVar2 = *(undefined8 *)(param_1 + 0x3848);
  this[600].vftablePtr = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x3840);
  *(undefined8 *)&this[600].seCatObject<seCatSpaceBody>_data = uVar2;
  psVar1 = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x3858);
  *(undefined8 *)&this[600].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x3850);
  this[0x259].vftablePtr = psVar1;
  *(undefined8 *)(param_1 + 0x3850) = 0;
  *(undefined8 *)(param_1 + 0x3858) = 7;
  *(undefined2 *)(param_1 + 0x3840) = 0;
  *(undefined8 *)&this[0x259].seCatObject<seCatSpaceBody>_data = 0;
  *(undefined8 *)&this[0x259].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  this[0x25a].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  *(undefined8 *)&this[0x25a].seCatObject<seCatSpaceBody>_data = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x3868);
  *(undefined8 *)&this[0x259].seCatObject<seCatSpaceBody>_data = *(undefined8 *)(param_1 + 0x3860);
  *(undefined8 *)&this[0x259].seCatObject<seCatSpaceBody>_data.field_0x8 = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x3878);
  this[0x25a].vftablePtr = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x3870);
  *(undefined8 *)&this[0x25a].seCatObject<seCatSpaceBody>_data = uVar2;
  *(undefined8 *)(param_1 + 0x3870) = 0;
  *(undefined8 *)(param_1 + 0x3878) = 0xf;
  *(undefined1 *)(param_1 + 0x3860) = 0;
  *(undefined8 *)&this[0x25a].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  this[0x25b].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  *(undefined8 *)&this[0x25b].seCatObject<seCatSpaceBody>_data = 0;
  *(undefined8 *)&this[0x25b].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  psVar1 = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x3888);
  *(undefined8 *)&this[0x25a].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x3880);
  this[0x25b].vftablePtr = psVar1;
  uVar2 = *(undefined8 *)(param_1 + 0x3898);
  *(undefined8 *)&this[0x25b].seCatObject<seCatSpaceBody>_data = *(undefined8 *)(param_1 + 0x3890);
  *(undefined8 *)&this[0x25b].seCatObject<seCatSpaceBody>_data.field_0x8 = uVar2;
  *(undefined8 *)(param_1 + 0x3890) = 0;
  *(undefined8 *)(param_1 + 0x3898) = 7;
  *(undefined2 *)(param_1 + 0x3880) = 0;
  this[0x25c].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  *(undefined8 *)&this[0x25c].seCatObject<seCatSpaceBody>_data = 0;
  *(undefined8 *)&this[0x25c].seCatObject<seCatSpaceBody>_data.field_0x8 = 0;
  this[0x25d].vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
  uVar2 = *(undefined8 *)(param_1 + 0x38a8);
  this[0x25c].vftablePtr = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x38a0);
  *(undefined8 *)&this[0x25c].seCatObject<seCatSpaceBody>_data = uVar2;
  psVar1 = *(seCatObject<seCatSpaceBody>_vftable **)(param_1 + 0x38b8);
  *(undefined8 *)&this[0x25c].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x38b0);
  this[0x25d].vftablePtr = psVar1;
  *(undefined8 *)(param_1 + 0x38b0) = 0;
  *(undefined8 *)(param_1 + 0x38b8) = 0xf;
  *(undefined1 *)(param_1 + 0x38a0) = 0;
  *(undefined8 *)&this[0x25d].seCatObject<seCatSpaceBody>_data = *(undefined8 *)(param_1 + 0x38c0);
  *(undefined8 *)&this[0x25d].seCatObject<seCatSpaceBody>_data.field_0x8 =
       *(undefined8 *)(param_1 + 0x38c8);
  return this;
}



/* 14005b750  seCatObject<seCatSpaceBody>::vfunction2  size=199 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 199 bytes, 49 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

undefined8 __thiscall
seCatObject<seCatSpaceBody>::vfunction2(seCatObject<seCatSpaceBody> *this,undefined8 param_1)

{
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (*(longlong *)&this[0x25c].seCatObject<seCatSpaceBody>_data.field_0x8 == 0) {
    FUN_1402542a0(local_38,&this[0x25a].seCatObject<seCatSpaceBody>_data.field_0x8);
    FUN_14001b050(this + 0x25c,local_38);
    if (0xf < local_20) {
      if (0xfff < local_20 + 1) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  FUN_14001a730(param_1,this + 0x25c);
  return param_1;
}



/* 14005b820  FUN_14005b820  size=242 */

/* [analysis] engine; 242 bytes, 57 instrs, 3 branches; callers: 2, callees: 2 */

longlong FUN_14005b820(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  FUN_1404d1970();
  puVar3 = (undefined8 *)(param_1 + 0x3798);
  *puVar3 = 0;
  *(undefined8 *)(param_1 + 0x37a0) = 0;
  *(undefined8 *)(param_1 + 0x37a8) = 0;
  *(undefined8 *)(param_1 + 0x37b0) = 0xf;
  *(undefined1 *)puVar3 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x37b8);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x37c0) = 0;
  *(undefined8 *)(param_1 + 0x37c8) = 0;
  *(undefined8 *)(param_1 + 0x37d0) = 7;
  *(undefined2 *)puVar1 = 0;
  puVar2 = (undefined8 *)(param_1 + 0x37d8);
  *puVar2 = 0;
  *(undefined8 *)(param_1 + 0x37e0) = 0;
  *(undefined8 *)(param_1 + 0x37e8) = 0;
  *(undefined8 *)(param_1 + 0x37f0) = 7;
  *(undefined2 *)puVar2 = 0;
  FUN_1404cfcf0(param_1);
  *(undefined8 *)(param_1 + 0x37a8) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x37b0)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  *(undefined8 *)(param_1 + 0x37c8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x37d0)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  *(undefined8 *)(param_1 + 0x37e8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x37f0)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined8 *)(param_1 + 0x37f8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3804) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x3800) = 0xffff;
  *(undefined4 *)(param_1 + 0x1d88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d80) = 0;
  return param_1;
}



/* 14005b920  seCatObject<seCatSpaceBody>::vfunction1  size=265 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 265 bytes, 61 instrs, 6 branches; api: FUN_14014aa00; text: "[DELETED]";
   callers: 0, callees: 5 */

undefined8 * __thiscall
seCatObject<seCatSpaceBody>::vfunction1(seCatObject<seCatSpaceBody> *this,undefined8 *param_1)

{
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if ((this[0x256].seCatObject<seCatSpaceBody>_data.field_0x8 & 2) == 0) {
    if (this[0x25a].vftablePtr == (seCatObject<seCatSpaceBody>_vftable *)0x0) {
      FUN_1402542a0(local_38,this + 600);
      FUN_14001b050(&this[0x259].seCatObject<seCatSpaceBody>_data,local_38);
      if (0xf < local_20) {
        if (0xfff < local_20 + 1) {
          if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
    FUN_14001a730(param_1,&this[0x259].seCatObject<seCatSpaceBody>_data);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 9;
    param_1[3] = 0xf;
    *param_1 = 0x444554454c45445b;
    *(undefined1 *)(param_1 + 1) = 0x5d;
    *(undefined1 *)((longlong)param_1 + 9) = 0;
  }
  return param_1;
}



/* 14005ba30  FUN_14005ba30  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; callers: 1, callees: 1 */

void FUN_14005ba30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  puVar2 = (undefined8 *)FUN_140195db0(param_1,0x120,0);
  lVar4 = 2;
  do {
    puVar5 = param_2;
    puVar3 = puVar2;
    uVar1 = puVar5[1];
    *puVar3 = *puVar5;
    puVar3[1] = uVar1;
    uVar1 = puVar5[3];
    puVar3[2] = puVar5[2];
    puVar3[3] = uVar1;
    uVar1 = puVar5[5];
    puVar3[4] = puVar5[4];
    puVar3[5] = uVar1;
    uVar1 = puVar5[7];
    puVar3[6] = puVar5[6];
    puVar3[7] = uVar1;
    uVar1 = puVar5[9];
    puVar3[8] = puVar5[8];
    puVar3[9] = uVar1;
    uVar1 = puVar5[0xb];
    puVar3[10] = puVar5[10];
    puVar3[0xb] = uVar1;
    uVar1 = puVar5[0xd];
    puVar3[0xc] = puVar5[0xc];
    puVar3[0xd] = uVar1;
    uVar1 = puVar5[0xf];
    puVar3[0xe] = puVar5[0xe];
    puVar3[0xf] = uVar1;
    lVar4 = lVar4 + -1;
    puVar2 = puVar3 + 0x10;
    param_2 = puVar5 + 0x10;
  } while (lVar4 != 0);
  uVar1 = puVar5[0x11];
  puVar3[0x10] = puVar5[0x10];
  puVar3[0x11] = uVar1;
  uVar1 = puVar5[0x13];
  puVar3[0x12] = puVar5[0x12];
  puVar3[0x13] = uVar1;
  return;
}



/* 14005bac0  FUN_14005bac0  size=155 */

/* [analysis] engine; 155 bytes, 46 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14005bac0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
      FUN_14001b890(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = lVar2;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
       (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14005bb60  FUN_14005bb60  size=191 */

/* [analysis] engine; 191 bytes, 50 instrs, 2 branches; callers: 3, callees: 4 */

void FUN_14005bb60(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar1 = *param_1;
  if ((ulonglong)((param_1[2] - lVar1) / 0x110) < param_2) {
    if (0xf0f0f0f0f0f0f0 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar2 = param_1[1];
    puVar3 = (undefined8 *)FUN_14001ae20(param_2 * 0x110);
    seCatObject<seCatStar>::seCatObject<seCatStar>
              ((seCatObject<seCatStar> *)*param_1,(seCatObject<seCatStar> *)param_1[1],puVar3);
    FUN_14005dcf0(param_1,puVar3,(lVar2 - lVar1) / 0x110,param_2);
  }
  return;
}



/* 14005bc20  FUN_14005bc20  size=1139 */

/* [analysis] engine; 1139 bytes, 282 instrs, 36 branches; callers: 1, callees: 7 */

void FUN_14005bc20(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  int *piVar14;
  longlong lVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  
  iVar18 = 0;
  lVar8 = DAT_1419b2ef0;
  if (DAT_1419b2ef0 != DAT_1419b2ef8) {
    do {
      *(undefined8 *)(lVar8 + 0x108) = 0;
      *(undefined8 *)(lVar8 + 0x100) = 0;
      lVar8 = lVar8 + 0x110;
    } while (lVar8 != DAT_1419b2ef8);
  }
  uVar9 = (ulonglong)DAT_1419b2f38;
  if (0 < DAT_1419b2f38) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar9;
    uVar10 = SUB168(ZEXT816(0x28) * auVar5,0);
    if (SUB168(ZEXT816(0x28) * auVar5,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar8 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar8 = -1;
    }
    puVar11 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (puVar11 == (ulonglong *)0x0) {
      puVar11 = (ulonglong *)0x0;
    }
    else {
      *puVar11 = uVar9;
      puVar11 = puVar11 + 1;
      _eh_vector_constructor_iterator_
                (puVar11,0x28,uVar9,(_func_void_void_ptr *)&LAB_1401a9be0,FUN_1401a9b60);
    }
    DAT_1419b2f48 = puVar11;
  }
  uVar9 = (ulonglong)DAT_1419b2f3c;
  if (0 < DAT_1419b2f3c) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar9;
    uVar10 = SUB168(ZEXT816(0x28) * auVar6,0);
    if (SUB168(ZEXT816(0x28) * auVar6,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar8 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar8 = -1;
    }
    puVar11 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (puVar11 == (ulonglong *)0x0) {
      puVar11 = (ulonglong *)0x0;
    }
    else {
      *puVar11 = uVar9;
      puVar11 = puVar11 + 1;
      _eh_vector_constructor_iterator_
                (puVar11,0x28,uVar9,(_func_void_void_ptr *)&LAB_1401a9c00,FUN_1401a9ba0);
    }
    DAT_1419b2f50 = puVar11;
  }
  uVar9 = 0;
  lVar8 = DAT_1419b2ef8 - DAT_1419b2ef0 >> 0x3f;
  if ((DAT_1419b2ef8 - DAT_1419b2ef0) / 0x110 + lVar8 != lVar8) {
    do {
      (**(code **)(DAT_1419b2dc0 + 0x18))(&DAT_1419b2dc0,uVar9 & 0xffffffff);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulonglong)((DAT_1419b2ef8 - DAT_1419b2ef0) / 0x110));
  }
  iVar19 = 0;
  if (0 < DAT_1419b2f38) {
    lVar8 = 0;
    do {
      piVar14 = (int *)((longlong)DAT_1419b2f48 + lVar8);
      FUN_1401a9c20(piVar14);
      iVar16 = 0;
      lVar12 = 0;
      iVar7 = *piVar14;
      if (0 < iVar7) {
        do {
          iVar16 = iVar16 + 1;
          lVar15 = lVar12 + 1;
          if (iVar16 < iVar7) {
            do {
              puVar17 = (undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar15 * 4) * 0x30 + 0x10 +
                        *(longlong *)(piVar14 + 4));
              puVar13 = (undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar12 * 4) * 0x30 + 0x10 +
                        *(longlong *)(piVar14 + 4));
              plVar1 = puVar17 + 2;
              if (7 < (ulonglong)puVar17[3]) {
                puVar17 = (undefined8 *)*puVar17;
              }
              plVar2 = puVar13 + 2;
              if (7 < (ulonglong)puVar13[3]) {
                puVar13 = (undefined8 *)*puVar13;
              }
              if ((*plVar2 != *plVar1) ||
                 ((*plVar2 != 0 && (iVar7 = FUN_14001eda0(puVar13,puVar17), iVar7 != 0)))) break;
              lVar4 = *(longlong *)(piVar14 + 2);
              FUN_14005d1e0(lVar4,*(undefined4 *)
                                   (*(longlong *)(piVar14 + 4) + 0xc +
                                   (longlong)*(int *)(lVar4 + lVar12 * 4) * 0x30),
                            *(undefined4 *)
                             (*(longlong *)(piVar14 + 4) + 0xc +
                             (longlong)*(int *)(lVar4 + lVar15 * 4) * 0x30));
              iVar16 = iVar16 + 1;
              lVar15 = lVar15 + 1;
            } while (iVar16 < *piVar14);
          }
          lVar12 = lVar15;
          iVar7 = *piVar14;
        } while (iVar16 < iVar7);
      }
      iVar19 = iVar19 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar19 < DAT_1419b2f38);
  }
  iVar19 = 0;
  if (0 < DAT_1419b2f3c) {
    lVar8 = 0;
    do {
      piVar14 = (int *)((longlong)DAT_1419b2f50 + lVar8);
      FUN_1401a9cd0(piVar14);
      iVar16 = 0;
      lVar12 = 0;
      iVar7 = *piVar14;
      if (0 < iVar7) {
        do {
          iVar16 = iVar16 + 1;
          lVar15 = lVar12 + 1;
          if (iVar16 < iVar7) {
            do {
              lVar4 = *(longlong *)(piVar14 + 4) +
                      (longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar15 * 4) * 0x18;
              lVar3 = *(longlong *)(piVar14 + 4) +
                      (longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar12 * 4) * 0x18;
              if (*(int *)(lVar3 + 0x14) != *(int *)(lVar4 + 0x14)) break;
              FUN_14005d1e0(iVar7,*(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar4 + 0x10));
              iVar16 = iVar16 + 1;
              lVar15 = lVar15 + 1;
              iVar7 = *piVar14;
            } while (iVar16 < iVar7);
          }
          lVar12 = lVar15;
        } while (iVar16 < iVar7);
      }
      iVar19 = iVar19 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar19 < DAT_1419b2f3c);
  }
  lVar8 = DAT_1419b2ef8 - DAT_1419b2ef0 >> 0x3f;
  if ((DAT_1419b2ef8 - DAT_1419b2ef0) / 0x110 + lVar8 != lVar8) {
    lVar8 = 0;
    do {
      lVar12 = DAT_1419b2ef0 + lVar8;
      if ((*(longlong *)(lVar12 + 0x108) != 0) && ((*(byte *)(lVar12 + 0x62) & 2) == 0)) {
        lVar15 = lVar12;
        for (lVar4 = *(longlong *)(lVar12 + 0x100); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x100)
            ) {
          lVar15 = lVar4;
        }
        for (lVar15 = *(longlong *)(lVar15 + 0x108); lVar15 != 0;
            lVar15 = *(longlong *)(lVar15 + 0x108)) {
          FUN_14005c5e0(&DAT_1419b2dc0,lVar12,lVar15);
        }
      }
      iVar18 = iVar18 + 1;
      lVar8 = lVar8 + 0x110;
    } while ((ulonglong)(longlong)iVar18 < (ulonglong)((DAT_1419b2ef8 - DAT_1419b2ef0) / 0x110));
  }
  return;
}



/* 14005c0a0  FUN_14005c0a0  size=80 */

/* [analysis] engine; 80 bytes, 26 instrs, 5 branches; callers: 4, callees: 0 */

bool FUN_14005c0a0(longlong param_1,int param_2)

{
  int iVar1;
  
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x148) + 0x20 + (longlong)param_2 * 0x28);
      if (DAT_140807ba0 < iVar1) {
        iVar1 = DAT_140807ba0;
      }
      return 0 < iVar1;
    }
    if ((DAT_140807ba0 == 3) || (DAT_140807ba0 == 4)) {
      return true;
    }
  }
  return false;
}



/* 14005c0f0  FUN_14005c0f0  size=74 */

/* [analysis] engine; 74 bytes, 25 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_14005c0f0(undefined8 param_1,int param_2)

{
  ulonglong in_RAX;
  int iVar1;
  
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar1 = *(int *)(DAT_1419b2f08 + 0x20 + (longlong)param_2 * 0x28);
      if (DAT_140807ba0 < iVar1) {
        iVar1 = DAT_140807ba0;
      }
      return CONCAT71((int7)((ulonglong)DAT_1419b2f08 >> 8),1 < iVar1);
    }
    if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 14005c140  FUN_14005c140  size=414 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 414 bytes, 117 instrs, 21 branches; api: FUN_14014aa00; callers: 3, callees: 5
    */

void FUN_14005c140(longlong param_1,longlong *param_2,undefined4 param_3,undefined1 param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStackY_78 [32];
  longlong local_48 [4];
  undefined4 local_28;
  undefined1 local_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0xf;
  local_48[0] = 0;
  if (local_48 != param_2) {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (longlong *)*param_2;
    }
    FUN_140019160(local_48,param_2);
  }
  lVar1 = *(longlong *)(param_1 + 0x150);
  local_28 = param_3;
  local_24 = param_4;
  if (lVar1 == *(longlong *)(param_1 + 0x158)) {
    FUN_14001e860(param_1 + 0x148,lVar1);
  }
  else {
    FUN_14001a730(lVar1,local_48);
    *(undefined4 *)(lVar1 + 0x20) = local_28;
    *(undefined1 *)(lVar1 + 0x24) = local_24;
    *(longlong *)(param_1 + 0x150) = *(longlong *)(param_1 + 0x150) + 0x28;
  }
  if (DAT_140807ba0 == 0) {
LAB_14005c22d:
    bVar2 = false;
  }
  else if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x150) + -8);
    if (DAT_140807ba0 < iVar3) {
      iVar3 = DAT_140807ba0;
    }
    bVar2 = 1 < iVar3;
  }
  else {
    if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_14005c22d;
    bVar2 = true;
  }
  *(bool *)(param_1 + 0x160) = bVar2;
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar3 = *(int *)(*(longlong *)(param_1 + 0x150) + -8);
      if (DAT_140807ba0 < iVar3) {
        iVar3 = DAT_140807ba0;
      }
      bVar2 = 0 < iVar3;
      goto LAB_14005c272;
    }
    if ((DAT_140807ba0 == 3) || (DAT_140807ba0 == 4)) {
      bVar2 = true;
      goto LAB_14005c272;
    }
  }
  bVar2 = false;
LAB_14005c272:
  *(bool *)(param_1 + 0x161) = bVar2;
  if (0xf < (ulonglong)local_48[3]) {
    if (0xfff < local_48[3] + 1U) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14005c2e0  FUN_14005c2e0  size=180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 180 bytes, 44 instrs, 2 branches; callers: 2, callees: 2 */

void FUN_14005c2e0(longlong param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  ulonglong local_20;
  int local_18;
  int local_14;
  ulonglong local_10;
  
  if (param_4 != 0) {
    local_10 = DAT_140759980 ^ (ulonglong)auStack_48;
    local_28 = *(undefined8 *)((longlong)param_3 * 0x110 + 0x68 + *(longlong *)(param_1 + 0x130));
    local_20 = (ulonglong)
               *(uint *)((longlong)param_3 * 0x110 + 0x70 + *(longlong *)(param_1 + 0x130));
    lVar1 = (longlong)param_2 * 5 + 2;
    puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 400) + 8 + lVar1 * 8);
    lVar1 = *(longlong *)(param_1 + 400) + lVar1 * 8;
    if (puVar2 != *(undefined8 **)(lVar1 + 0x10)) {
      *puVar2 = local_28;
      puVar2[1] = local_20;
      *(int *)(puVar2 + 2) = param_3;
      *(int *)((longlong)puVar2 + 0x14) = param_4;
      *(longlong *)(lVar1 + 8) = *(longlong *)(lVar1 + 8) + 0x18;
      return;
    }
    local_18 = param_3;
    local_14 = param_4;
    FUN_140024b30(lVar1,puVar2,&local_28);
  }
  return;
}



/* 14005c3a0  seCatalog<seCatStar>::~seCatalog<seCatStar>  size=96 */

/* [analysis] engine; 96 bytes, 19 instrs, 0 branches; callers: 1, callees: 4 */

void __thiscall seCatalog<seCatStar>::~seCatalog<seCatStar>(seCatalog<seCatStar> *this)

{
  this->vftablePtr = &vftable;
  FUN_14001ce40(&(this->seCatalog<seCatStar>_data).field_0x140);
  FUN_14005c540(&(this->seCatalog<seCatStar>_data).field_0x128);
  FUN_14001b7b0(&(this->seCatalog<seCatStar>_data).field_0xf8);
  FUN_14001b890(&(this->seCatalog<seCatStar>_data).field_0xd8);
  FUN_14001b7b0(&(this->seCatalog<seCatStar>_data).field_0xb8);
  FUN_14001b890(&(this->seCatalog<seCatStar>_data).field_0x98);
  return;
}



/* 14005c400  FUN_14005c400  size=198 */

/* [analysis] engine; 198 bytes, 42 instrs, 4 branches; callers: 1, callees: 0 */

void FUN_14005c400(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x98)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0xb8)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xd8)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0xf8)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x7fff;
  *(undefined4 *)(param_1 + 0x38) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x24) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x20) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x10) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x14) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x18) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xc) = 0xfe967699;
  *(undefined4 *)(param_1 + 8) = 0xfe967699;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x54) = 0xffff;
  *(undefined4 *)(param_1 + 0x56) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  return;
}



/* 14005c4d0  FUN_14005c4d0  size=97 */

/* [analysis] engine; 97 bytes, 24 instrs, 2 branches; callers: 6, callees: 2 */

void FUN_14005c4d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0xc0;
    do {
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b890(lVar2);
      FUN_14001b7b0(lVar2 + -0x20);
      FUN_14001b890(lVar2 + -0x40);
      lVar1 = lVar2 + 0x50;
      lVar2 = lVar2 + 0x110;
    } while (lVar1 != param_2);
  }
  return;
}



/* 14005c540  FUN_14005c540  size=149 */

/* [analysis] engine; 149 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14005c540(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_14005c4d0(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x110) * 0x110)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14005c5e0  FUN_14005c5e0  size=3058 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 3058 bytes, 789 instrs, 121 branches; api: FUN_14014aa00; text: "Duplicate %s
   found in different file "%s" at line %i "%s"  ---  "%s", ..." "Duplicate %s found at line %i "%s"
   ---  "%s"," "  second removed " "  second renamed to "%s" " "Removing %s "%s"  ("%s" line %i) "
   "Catalog "%s" updates the catalog "%s" - check the file modification da..."; callers: 1, callees:
   13 */

undefined8 FUN_14005c5e0(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *******pppppppuVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined1 auStackY_e8 [32];
  longlong local_a8 [3];
  ulonglong local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 *******local_68 [2];
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if (param_2[0xd] == param_3[0xd]) {
    if (*(short *)((longlong)param_2 + 100) == *(short *)((longlong)param_3 + 100)) {
      if (DAT_1419b2f22 == '\0') {
        if ((*(ushort *)((longlong)param_2 + 0x62) & 1) != 0) {
          return 0;
        }
        if ((*(ushort *)((longlong)param_3 + 0x62) & 1) != 0) {
          return 0;
        }
        if (((*(ushort *)((longlong)param_2 + 0x62) | *(ushort *)((longlong)param_3 + 0x62)) >> 3 &
            1) != 0) {
          return 0;
        }
        cVar5 = FUN_14005c0a0(&DAT_1419b2dc0,*(undefined2 *)((longlong)param_2 + 0x66));
        if (cVar5 != '\0') {
          (**(code **)*param_3)(param_3,local_a8);
          (**(code **)*param_2)(param_2,&local_88);
          plVar9 = (longlong *)
                   (DAT_1419b2f08 + (ulonglong)*(ushort *)((longlong)param_2 + 0x66) * 0x28);
          if (0xf < (ulonglong)plVar9[3]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029d9b0(plVar9,*(undefined4 *)((longlong)param_2 + 0x74));
          if (0xf < uStack_70) {
            if ((0xfff < uStack_70 + 1) &&
               (0x1f < (CONCAT71(uStack_87,local_88) -
                       *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_78 = 0;
          uStack_70 = 0xf;
          local_88 = 0;
          if (0xf < local_90) {
            if ((0xfff < local_90 + 1) &&
               (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        pppppppuVar1 = (undefined8 *******)(param_3 + 0x10);
        FUN_140435b40(local_68,pppppppuVar1,param_2 + 0x10);
        if (local_58 == 0) {
          cVar5 = FUN_14005c0a0(&DAT_1419b2dc0,*(undefined2 *)((longlong)param_3 + 0x66));
          if (cVar5 != '\0') {
            FUN_14029dac0("  second removed\n");
          }
          DAT_1419b2dd0 = DAT_1419b2dd0 + 1;
          *(ushort *)((longlong)param_3 + 0x62) = *(ushort *)((longlong)param_3 + 0x62) | 2;
        }
        else {
          if ((undefined8 ********)pppppppuVar1 != local_68) {
            pppppppuVar11 = local_68;
            if (7 < local_50) {
              pppppppuVar11 = local_68[0];
            }
            FUN_140018ff0(pppppppuVar1,pppppppuVar11);
          }
          cVar5 = FUN_14005c0a0(&DAT_1419b2dc0,*(undefined2 *)((longlong)param_2 + 0x66));
          if (cVar5 != '\0') {
            puVar12 = (undefined8 *)(**(code **)*param_3)(param_3,local_a8);
            if (0xf < (ulonglong)puVar12[3]) {
              puVar12 = (undefined8 *)*puVar12;
            }
            FUN_14029dac0("  second renamed to \"%s\"\n",puVar12);
            if (0xf < local_90) {
              if ((0xfff < local_90 + 1) &&
                 (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        *(ushort *)((longlong)param_3 + 0x62) = *(ushort *)((longlong)param_3 + 0x62) | 8;
        DAT_1419b2dd4 = DAT_1419b2dd4 + 1;
        if (local_50 < 8) {
          return 0;
        }
        if ((0xfff < local_50 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        return 0;
      }
    }
    else if (DAT_140807ba0 != 0) {
      if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
        iVar13 = *(int *)(DAT_1419b2f08 + 0x20 +
                         (ulonglong)*(ushort *)((longlong)param_2 + 0x66) * 0x28);
        if (DAT_140807ba0 < iVar13) {
          iVar13 = DAT_140807ba0;
        }
        if (1 < iVar13) goto LAB_14005c67e;
      }
      else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
LAB_14005c67e:
        (**(code **)*param_3)(param_3,local_a8);
        (**(code **)*param_2)(param_2,&local_88);
        plVar9 = (longlong *)
                 (DAT_1419b2f08 + (ulonglong)*(ushort *)((longlong)param_2 + 0x66) * 0x28);
        if (0xf < (ulonglong)plVar9[3]) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_14029d9b0(plVar9,*(undefined4 *)((longlong)param_2 + 0x74));
        if (0xf < uStack_70) {
          if ((0xfff < uStack_70 + 1) &&
             (0x1f < (CONCAT71(uStack_87,local_88) -
                     *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_78 = 0;
        uStack_70 = 0xf;
        local_88 = 0;
        if (0xf < local_90) {
          if ((0xfff < local_90 + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
  if ((*(byte *)((longlong)param_3 + 0x62) & 1) != 0) {
    if ((*(byte *)((longlong)param_2 + 0x62) & 1) != 0) {
      return 0;
    }
    if (DAT_140807ba0 != 0) {
      if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
        iVar13 = *(int *)(DAT_1419b2f08 + 0x20 +
                         (ulonglong)*(ushort *)((longlong)param_3 + 0x66) * 0x28);
        if (DAT_140807ba0 < iVar13) {
          iVar13 = DAT_140807ba0;
        }
        if (iVar13 < 2) goto LAB_14005cb51;
      }
      else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_14005cb51;
      (**(code **)*param_2)(param_2,local_a8);
      plVar9 = (longlong *)(DAT_1419b2f08 + (ulonglong)*(ushort *)((longlong)param_3 + 0x66) * 0x28)
      ;
      if (0xf < (ulonglong)plVar9[3]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_14029dbb0(plVar9,*(undefined4 *)((longlong)param_3 + 0x74));
      if (0xf < local_90) {
        if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
LAB_14005cb51:
    FUN_14005c400(param_2);
    *(ushort *)((longlong)param_2 + 0x62) = *(ushort *)((longlong)param_2 + 0x62) | 2;
    *(ushort *)((longlong)param_3 + 0x62) = *(ushort *)((longlong)param_3 + 0x62) | 2;
    DAT_1419b2dd0 = DAT_1419b2dd0 + 1;
    return 1;
  }
  if ((DAT_14075a68d == '\0') ||
     (lVar2 = (ulonglong)*(ushort *)((longlong)param_3 + 0x66) * 0x28,
     *(char *)(lVar2 + 0x24 + DAT_1419b2f08) == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
    plVar9 = (longlong *)(DAT_1419b2f08 + (ulonglong)*(ushort *)((longlong)param_2 + 0x66) * 0x28);
    if (0xf < (ulonglong)plVar9[3]) {
      plVar9 = (longlong *)*plVar9;
    }
    puVar12 = (undefined8 *)(lVar2 + DAT_1419b2f08);
    if (0xf < (ulonglong)puVar12[3]) {
      puVar12 = (undefined8 *)*puVar12;
    }
    FUN_14029dfe0("Catalog \"%s\" updates the catalog \"%s\" - check the file modification date!\n",
                  puVar12,plVar9);
  }
  iVar13 = 0;
  if (0 < DAT_1419b2f3c) {
    do {
      if (((*(byte *)((longlong)param_3 + 0x62) & 0x20) == 0) &&
         (iVar6 = (**(code **)(*param_3 + 0x10))(param_3,iVar13), 0 < iVar6)) {
        if (((*(byte *)((longlong)param_2 + 0x62) & 0x20) == 0) &&
           (iVar6 = (**(code **)(*param_2 + 0x10))(param_2,iVar13), 0 < iVar6)) {
          pcVar3 = *(code **)(*param_3 + 0x10);
          iVar6 = (**(code **)(*param_2 + 0x10))(param_2,iVar13);
          iVar7 = (*pcVar3)(param_3,iVar13);
          if (iVar6 != iVar7) {
            if ((bVar4) ||
               (cVar5 = FUN_14005c0a0(&DAT_1419b2dc0,*(undefined2 *)((longlong)param_3 + 0x66)),
               cVar5 != '\0')) {
              (**(code **)*param_2)(param_2,local_a8);
              (**(code **)*param_3)(param_3,&local_88);
              plVar9 = (longlong *)
                       (DAT_1419b2f08 + (ulonglong)*(ushort *)((longlong)param_3 + 0x66) * 0x28);
              if (0xf < (ulonglong)plVar9[3]) {
                plVar9 = (longlong *)*plVar9;
              }
              FUN_14029ddb0(plVar9,*(undefined4 *)((longlong)param_3 + 0x74));
              if (0xf < uStack_70) {
                if ((0xfff < uStack_70 + 1) &&
                   (0x1f < (CONCAT71(uStack_87,local_88) -
                           *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_78 = 0;
              uStack_70 = 0xf;
              local_88 = 0;
              if (0xf < local_90) {
                if ((0xfff < local_90 + 1) &&
                   (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            DAT_1419b2dd4 = DAT_1419b2dd4 + 1;
            return 0;
          }
        }
        pcVar3 = *(code **)(*param_2 + 0x18);
        uVar8 = (**(code **)(*param_3 + 0x10))(param_3,iVar13);
        (*pcVar3)(param_2,iVar13,uVar8);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_1419b2f3c);
  }
  cVar5 = (**(code **)(DAT_1419b2dc0 + 8))(&DAT_1419b2dc0,param_2,param_3);
  if (cVar5 == '\0') {
    return 0;
  }
  if (bVar4) goto LAB_14005ce4d;
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar13 = *(int *)(DAT_1419b2f08 + 0x20 +
                       (ulonglong)*(ushort *)((longlong)param_3 + 0x66) * 0x28);
      if (DAT_140807ba0 < iVar13) {
        iVar13 = DAT_140807ba0;
      }
      if (1 < iVar13) goto LAB_14005ce4d;
    }
    else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
LAB_14005ce4d:
      (**(code **)*param_2)(param_2,local_a8);
      (**(code **)*param_3)(param_3,&local_88);
      plVar9 = (longlong *)(DAT_1419b2f08 + (ulonglong)*(ushort *)((longlong)param_3 + 0x66) * 0x28)
      ;
      if (0xf < (ulonglong)plVar9[3]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_14029dbb0(plVar9,*(undefined4 *)((longlong)param_3 + 0x74));
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (CONCAT71(uStack_87,local_88) - *(longlong *)(CONCAT71(uStack_87,local_88) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78 = 0;
      uStack_70 = 0xf;
      local_88 = 0;
      if (0xf < local_90) {
        if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  uVar10 = FUN_140435e60(local_a8,param_2 + 0x10);
  FUN_14001cba0(param_2 + 0x10,uVar10);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(undefined2 *)((longlong)param_2 + 0x66) = *(undefined2 *)((longlong)param_3 + 0x66);
  *(undefined4 *)((longlong)param_2 + 0x74) = *(undefined4 *)((longlong)param_3 + 0x74);
  *(ushort *)((longlong)param_2 + 0x62) = *(ushort *)((longlong)param_2 + 0x62) | 4;
  *(ushort *)((longlong)param_3 + 0x62) = *(ushort *)((longlong)param_3 + 0x62) | 2;
  *(ushort *)((longlong)param_2 + 0x62) = *(ushort *)((longlong)param_2 + 0x62) & 0xfffd;
  if (!bVar4) {
    if (DAT_140807ba0 == 0) goto LAB_14005d08a;
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar13 = *(int *)(DAT_1419b2f08 + 0x20 +
                       (ulonglong)*(ushort *)((longlong)param_3 + 0x66) * 0x28);
      if (DAT_140807ba0 < iVar13) {
        iVar13 = DAT_140807ba0;
      }
      if (iVar13 < 2) goto LAB_14005d08a;
    }
    else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_14005d08a;
  }
  puVar12 = (undefined8 *)(**(code **)*param_2)(param_2,local_a8);
  if (0xf < (ulonglong)puVar12[3]) {
    puVar12 = (undefined8 *)*puVar12;
  }
  FUN_14029dac0("   =   \"%s\"\n",puVar12);
  if (0xf < local_90) {
    if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_14005d08a:
  DAT_1419b2dcc = DAT_1419b2dcc + 1;
  return 1;
}



/* 14005d1e0  FUN_14005d1e0  size=1288 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1288 bytes, 313 instrs, 48 branches; api: FUN_14014aa00; text: "%s with the
   same name but different parent name: "%s" (parent "%s") --..."; callers: 2, callees: 6 */

undefined8 FUN_14005d1e0(undefined8 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  bool bVar10;
  bool bVar11;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_108 [32];
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  lVar4 = DAT_1419b2ef0;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (param_2 != param_3) {
    lVar7 = (longlong)param_2;
    plVar8 = (longlong *)(lVar7 * 0x110 + DAT_1419b2ef0);
    lVar9 = (longlong)param_3;
    plVar6 = (longlong *)(lVar9 * 0x110 + DAT_1419b2ef0);
    cVar3 = (**(code **)(DAT_1419b2dc0 + 0x10))(&DAT_1419b2dc0,plVar8,plVar6);
    if (cVar3 == '\0') {
      cVar3 = FUN_14005c0f0(extraout_XMM0_Qa,*(undefined2 *)((longlong)plVar8 + 0x66));
      if (cVar3 != '\0') {
        (**(code **)(*plVar6 + 8))(plVar6,local_58);
        (**(code **)*plVar6)(plVar6,&local_78);
        (**(code **)(*plVar8 + 8))(plVar8,&local_98);
        (**(code **)*plVar8)(plVar8,&local_b8);
        plVar6 = (longlong *)
                 (DAT_1419b2f08 + (ulonglong)*(ushort *)((longlong)plVar8 + 0x66) * 0x28);
        if (0xf < (ulonglong)plVar6[3]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029d9b0(plVar6,*(undefined4 *)((longlong)plVar8 + 0x74));
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (CONCAT71(uStack_b7,local_b8) -
                     *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = 0;
        if (0xf < uStack_80) {
          if ((0xfff < uStack_80 + 1) &&
             (0x1f < (CONCAT71(uStack_97,local_98) -
                     *(longlong *)(CONCAT71(uStack_97,local_98) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_88 = 0;
        uStack_80 = 0xf;
        local_98 = 0;
        if (0xf < uStack_60) {
          if ((0xfff < uStack_60 + 1) &&
             (0x1f < (CONCAT71(uStack_77,local_78) -
                     *(longlong *)(CONCAT71(uStack_77,local_78) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_68 = 0;
        uStack_60 = 0xf;
        local_78 = 0;
        if (0xf < local_40) {
          if ((0xfff < local_40 + 1) &&
             (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
    else {
      cVar3 = FUN_14005ddc0(extraout_XMM0_Qa,plVar8,plVar6);
      lVar5 = lVar9;
      if (cVar3 == '\0') {
        lVar5 = lVar7;
      }
      lVar5 = lVar5 * 0x110 + lVar4;
      if (cVar3 == '\0') {
        lVar7 = lVar9;
      }
      lVar4 = lVar7 * 0x110 + lVar4;
      lVar7 = lVar4;
      for (lVar9 = *(longlong *)(lVar4 + 0x100); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x100)) {
        lVar7 = lVar9;
      }
      for (lVar9 = *(longlong *)(lVar4 + 0x108); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x108)) {
        lVar4 = lVar9;
      }
      lVar9 = lVar5;
      for (lVar1 = *(longlong *)(lVar5 + 0x100); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x100)) {
        lVar9 = lVar1;
      }
      for (lVar1 = *(longlong *)(lVar5 + 0x108); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x108)) {
        lVar5 = lVar1;
      }
      if ((lVar7 != lVar9) && (lVar4 != lVar5)) {
        cVar3 = FUN_14005ddc0(lVar4,lVar7,lVar9);
        if (cVar3 == '\0') {
          lVar1 = *(longlong *)(lVar9 + 0x108);
          lVar4 = lVar9;
          lVar5 = lVar7;
        }
        else {
          lVar1 = lVar9;
          lVar4 = lVar7;
          lVar5 = *(longlong *)(lVar7 + 0x108);
          lVar9 = lVar7;
        }
        do {
          lVar7 = lVar1;
          if (lVar5 == 0) {
            if (lVar7 != 0) {
              *(longlong *)(lVar4 + 0x108) = lVar7;
            }
LAB_14005d659:
            if (lVar9 != 0) {
              while (lVar4 = *(longlong *)(lVar9 + 0x108), lVar4 != 0) {
                *(longlong *)(lVar4 + 0x100) = lVar9;
                lVar9 = lVar4;
              }
            }
            return 1;
          }
          if (lVar7 == 0) {
            *(longlong *)(lVar4 + 0x108) = lVar5;
            goto LAB_14005d659;
          }
          lVar1 = *(longlong *)(lVar7 + 0x68);
          lVar2 = *(longlong *)(lVar5 + 0x68);
          bVar11 = SBORROW8(lVar2,lVar1);
          bVar10 = lVar2 - lVar1 < 0;
          if (lVar2 == lVar1) {
            if (*(ushort *)(lVar5 + 100) == *(ushort *)(lVar7 + 100)) {
              bVar11 = SBORROW4(*(int *)(lVar5 + 0x70),*(int *)(lVar7 + 0x70));
              bVar10 = *(int *)(lVar5 + 0x70) - *(int *)(lVar7 + 0x70) < 0;
              goto LAB_14005d5db;
            }
            cVar3 = *(char *)(DAT_1419b2f08 + 0x24 + (ulonglong)*(ushort *)(lVar5 + 0x66) * 0x28);
            if (cVar3 == *(char *)(DAT_1419b2f08 + 0x24 +
                                  (ulonglong)*(ushort *)(lVar7 + 0x66) * 0x28)) {
              cVar3 = FUN_14001ea90(DAT_1419b2f08 + (ulonglong)*(ushort *)(lVar5 + 100) * 0x28,
                                    DAT_1419b2f08 + (ulonglong)*(ushort *)(lVar7 + 100) * 0x28);
            }
          }
          else {
LAB_14005d5db:
            cVar3 = bVar11 != bVar10;
          }
          if (cVar3 == '\0') {
            *(longlong *)(lVar4 + 0x108) = lVar7;
            lVar1 = *(longlong *)(lVar7 + 0x108);
            lVar4 = lVar7;
          }
          else {
            *(longlong *)(lVar4 + 0x108) = lVar5;
            lVar1 = lVar7;
            lVar4 = lVar5;
            lVar5 = *(longlong *)(lVar5 + 0x108);
          }
        } while( true );
      }
    }
  }
  return 0;
}



/* 14005d6f0  FUN_14005d6f0  size=424 */

/* [analysis] engine; 424 bytes, 117 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_14005d6f0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar1 = *param_1;
  lVar6 = param_1[1] - lVar1 >> 5;
  if (lVar6 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar7 = lVar6 + 1;
  uVar3 = param_1[2] - lVar1 >> 5;
  if (0x7ffffffffffffff - (uVar3 >> 1) < uVar3) {
    uVar5 = 0x7ffffffffffffff;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar5 = uVar7;
    if (uVar7 <= uVar3) {
      uVar5 = uVar3;
    }
    if (0x7ffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar5 * 0x20);
  lVar1 = (param_2 - lVar1 & 0xffffffffffffffe0U) + lVar2;
  FUN_14001a040(lVar1,param_3);
  lVar6 = param_1[1];
  lVar4 = *param_1;
  if (param_2 != lVar6) {
    FUN_14005de30(*param_1,param_2);
    lVar6 = param_1[1];
    lVar4 = param_2;
  }
  FUN_14005de30(lVar4,lVar6);
  lVar6 = *param_1;
  if (lVar6 != 0) {
    lVar4 = param_1[1];
    for (; lVar6 != lVar4; lVar6 = lVar6 + 0x20) {
      FUN_14001b890(lVar6);
    }
    lVar6 = *param_1;
    lVar4 = lVar6;
    if ((0xfff < (param_1[2] - lVar6 & 0xffffffffffffffe0U)) &&
       (lVar4 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar2;
  param_1[1] = uVar7 * 0x20 + lVar2;
  param_1[2] = uVar5 * 0x20 + lVar2;
  return lVar1;
}



/* 14005d8a0  seCatObject<seCatStar>::seCatObject<seCatStar>  size=713 */

/* [analysis] engine; 713 bytes, 100 instrs, 2 branches; callers: 3, callees: 1 */

seCatObject<seCatStar> * __thiscall
seCatObject<seCatStar>::seCatObject<seCatStar>
          (seCatObject<seCatStar> *this,seCatObject<seCatStar> *param_1,undefined8 *param_2)

{
  seCatObject<seCatStar> *psVar1;
  seCatObject<seCatStar> *psVar2;
  undefined8 *puVar3;
  seCatObject<seCatStar>_vftable *psVar4;
  seCatObject<seCatStar> *psVar5;
  seCatObject<seCatStar> *psVar6;
  
  psVar5 = (seCatObject<seCatStar> *)param_2;
  if (this != param_1) {
    psVar6 = this + 0x13;
    do {
      psVar5->vftablePtr = &vftable;
      psVar5 = psVar5 + 0x22;
      psVar4 = psVar6[-0x11].vftablePtr;
      psVar1 = psVar6 + 0x22;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x1a0 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[-0x12].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6[-0xf].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-400 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[-0x10].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6[-0xd].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x180 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[-0xe].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6[-0xb].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x170 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[-0xc].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6[-9].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x160 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[-10].vftablePtr;
      puVar3[1] = psVar4;
      *(seCatObject<seCatStar>_vftable **)
       ((longlong)param_2 + (-0x150 - (longlong)this) + (longlong)psVar1) = psVar6[-8].vftablePtr;
      *(undefined2 *)((longlong)param_2 + (-0x148 - (longlong)this) + (longlong)psVar1) =
           *(undefined2 *)&psVar6[-7].vftablePtr;
      *(undefined2 *)((longlong)param_2 + (-0x146 - (longlong)this) + (longlong)psVar1) =
           *(undefined2 *)((longlong)&psVar6[-7].vftablePtr + 2);
      *(undefined2 *)((longlong)param_2 + (-0x144 - (longlong)this) + (longlong)psVar1) =
           *(undefined2 *)((longlong)&psVar6[-7].vftablePtr + 4);
      *(undefined2 *)((longlong)param_2 + (-0x142 - (longlong)this) + (longlong)psVar1) =
           *(undefined2 *)((longlong)&psVar6[-7].vftablePtr + 6);
      *(seCatObject<seCatStar>_vftable **)
       ((longlong)param_2 + (-0x140 - (longlong)this) + (longlong)psVar1) = psVar6[-6].vftablePtr;
      *(undefined4 *)((longlong)param_2 + (-0x138 - (longlong)this) + (longlong)psVar1) =
           *(undefined4 *)&psVar6[-5].vftablePtr;
      *(undefined4 *)((longlong)param_2 + (-0x134 - (longlong)this) + (longlong)psVar1) =
           *(undefined4 *)((longlong)&psVar6[-5].vftablePtr + 4);
      *(seCatObject<seCatStar>_vftable **)
       ((longlong)param_2 + (-0x130 - (longlong)this) + (longlong)psVar1) = psVar6[-4].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x128 - (longlong)this) + (longlong)psVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_2 + (-0x118 - (longlong)this) + (longlong)psVar1) = 0;
      *(undefined8 *)((longlong)param_2 + (-0x110 - (longlong)this) + (longlong)psVar1) = 0;
      psVar4 = psVar6[-2].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x128 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[-3].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6->vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x118 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[-1].vftablePtr;
      puVar3[1] = psVar4;
      psVar6[-1].vftablePtr = (seCatObject<seCatStar>_vftable *)0x0;
      psVar6->vftablePtr = (seCatObject<seCatStar>_vftable *)0x7;
      *(undefined2 *)&psVar6[-3].vftablePtr = 0;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x108 - (longlong)this) + (longlong)psVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_2 + (-0xf8 - (longlong)this) + (longlong)psVar1) = 0;
      *(undefined8 *)((longlong)param_2 + (-0xf0 - (longlong)this) + (longlong)psVar1) = 0;
      psVar4 = psVar6[2].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0x108 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[1].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6[4].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0xf8 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[3].vftablePtr;
      puVar3[1] = psVar4;
      psVar6[3].vftablePtr = (seCatObject<seCatStar>_vftable *)0x0;
      psVar6[4].vftablePtr = (seCatObject<seCatStar>_vftable *)0xf;
      *(undefined1 *)&psVar6[1].vftablePtr = 0;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0xe8 - (longlong)this) + (longlong)psVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_2 + (-0xd8 - (longlong)this) + (longlong)psVar1) = 0;
      *(undefined8 *)((longlong)param_2 + (-0xd0 - (longlong)this) + (longlong)psVar1) = 0;
      psVar4 = psVar6[6].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0xe8 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[5].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6[8].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0xd8 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[7].vftablePtr;
      puVar3[1] = psVar4;
      psVar6[7].vftablePtr = (seCatObject<seCatStar>_vftable *)0x0;
      psVar6[8].vftablePtr = (seCatObject<seCatStar>_vftable *)0x7;
      *(undefined2 *)&psVar6[5].vftablePtr = 0;
      puVar3 = (undefined8 *)((longlong)param_2 + (-200 - (longlong)this) + (longlong)psVar1);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined8 *)((longlong)param_2 + (-0xb8 - (longlong)this) + (longlong)psVar1) = 0;
      *(undefined8 *)((longlong)param_2 + (-0xb0 - (longlong)this) + (longlong)psVar1) = 0;
      psVar4 = psVar6[10].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-200 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[9].vftablePtr;
      puVar3[1] = psVar4;
      psVar4 = psVar6[0xc].vftablePtr;
      puVar3 = (undefined8 *)((longlong)param_2 + (-0xb8 - (longlong)this) + (longlong)psVar1);
      *puVar3 = psVar6[0xb].vftablePtr;
      puVar3[1] = psVar4;
      psVar6[0xb].vftablePtr = (seCatObject<seCatStar>_vftable *)0x0;
      psVar6[0xc].vftablePtr = (seCatObject<seCatStar>_vftable *)0xf;
      *(undefined1 *)&psVar6[9].vftablePtr = 0;
      *(seCatObject<seCatStar>_vftable **)
       ((longlong)param_2 + (-0xa8 - (longlong)this) + (longlong)psVar1) = psVar6[0xd].vftablePtr;
      *(seCatObject<seCatStar>_vftable **)
       ((longlong)param_2 + (-0xa0 - (longlong)this) + (longlong)psVar1) = psVar6[0xe].vftablePtr;
      psVar2 = psVar6 + 0xf;
      psVar6 = psVar1;
    } while (psVar2 != param_1);
  }
  FUN_14005c4d0(psVar5,psVar5);
  return psVar5;
}



/* 14005db70  FUN_14005db70  size=371 */

/* [analysis] engine; 371 bytes, 102 instrs, 5 branches; callers: 6, callees: 6 */

undefined8 * FUN_14005db70(longlong *param_1,seCatObject<seCatStar> *param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  seCatObject<seCatStar> *this;
  seCatObject<seCatStar> *psVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  lVar3 = *param_1;
  lVar5 = (param_1[1] - lVar3) / 0x110;
  if (lVar5 == 0xf0f0f0f0f0f0f0) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar5 + 1;
  uVar12 = (param_1[2] - lVar3) / 0x110;
  if (0xf0f0f0f0f0f0f0 - (uVar12 >> 1) < uVar12) {
    uVar7 = 0xf0f0f0f0f0f0f0;
  }
  else {
    uVar12 = (uVar12 >> 1) + uVar12;
    uVar7 = uVar1;
    if (uVar1 <= uVar12) {
      uVar7 = uVar12;
    }
    if (0xf0f0f0f0f0f0f0 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar5 = uVar7 * 0x110;
  puVar4 = (undefined8 *)FUN_14001ae20();
  puVar8 = puVar4 + (((longlong)param_2 - lVar3) / 0x110) * 0x22;
  puVar2 = puVar8 + 0x22;
  plVar10 = param_1;
  puVar11 = puVar4;
  uVar12 = uVar7;
  puVar13 = puVar2;
  puVar14 = puVar2;
  seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor(lVar5,puVar8,param_3);
  psVar6 = (seCatObject<seCatStar> *)param_1[1];
  this = (seCatObject<seCatStar> *)*param_1;
  puVar9 = puVar4;
  if (param_2 != psVar6) {
    seCatObject<seCatStar>::seCatObject<seCatStar>
              ((seCatObject<seCatStar> *)*param_1,param_2,puVar4);
    psVar6 = (seCatObject<seCatStar> *)param_1[1];
    this = param_2;
    puVar9 = puVar2;
  }
  seCatObject<seCatStar>::seCatObject<seCatStar>(this,psVar6,puVar9);
  FUN_14005dcf0(param_1,puVar4,uVar1,uVar7,plVar10,puVar11,uVar12,puVar13,puVar14);
  return puVar8;
}



/* 14005dcf0  FUN_14005dcf0  size=207 */

/* [analysis] engine; 207 bytes, 53 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14005dcf0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_14005c4d0(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x110) * 0x110)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x110 + param_2;
  param_1[2] = param_4 * 0x110 + param_2;
  return;
}



/* 14005ddc0  FUN_14005ddc0  size=99 */

/* [analysis] engine; 99 bytes, 26 instrs, 3 branches; callers: 2, callees: 1 */

ulonglong FUN_14005ddc0(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  
  uVar4 = *(ulonglong *)(param_3 + 0x68);
  uVar3 = *(ulonglong *)(param_2 + 0x68);
  bVar6 = SBORROW8(uVar3,uVar4);
  bVar5 = (longlong)(uVar3 - uVar4) < 0;
  if (uVar3 == uVar4) {
    if (*(ushort *)(param_2 + 100) != *(ushort *)(param_3 + 100)) {
      bVar1 = *(byte *)(DAT_1419b2f08 + 0x24 + (ulonglong)*(ushort *)(param_2 + 0x66) * 0x28);
      if (bVar1 == *(byte *)(DAT_1419b2f08 + 0x24 + (ulonglong)*(ushort *)(param_3 + 0x66) * 0x28))
      {
        uVar4 = FUN_14001ea90(DAT_1419b2f08 + (ulonglong)*(ushort *)(param_2 + 100) * 0x28,
                              DAT_1419b2f08 + (ulonglong)*(ushort *)(param_3 + 100) * 0x28);
        return uVar4;
      }
      return (ulonglong)bVar1;
    }
    uVar2 = *(uint *)(param_3 + 0x70);
    uVar4 = (ulonglong)uVar2;
    bVar6 = SBORROW4(*(int *)(param_2 + 0x70),uVar2);
    bVar5 = (int)(*(int *)(param_2 + 0x70) - uVar2) < 0;
  }
  return CONCAT71((int7)(uVar4 >> 8),bVar6 != bVar5);
}



/* 14005de30  FUN_14005de30  size=100 */

/* [analysis] engine; 100 bytes, 25 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_14005de30(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar4 = (longlong)param_3 - (longlong)param_1;
    puVar3 = param_1 + 3;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + -8) = 0;
      puVar1 = puVar3 + 1;
      *(undefined8 *)((longlong)puVar3 + lVar4) = 0;
      uVar2 = puVar3[-2];
      *param_3 = puVar3[-3];
      param_3[1] = uVar2;
      uVar2 = *puVar3;
      param_3[2] = puVar3[-1];
      param_3[3] = uVar2;
      puVar3[-1] = 0;
      param_3 = param_3 + 4;
      *puVar3 = 7;
      *(undefined2 *)(puVar3 + -3) = 0;
      puVar3 = puVar3 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



/* 14005dea0  seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor  size=276 */

/* [analysis] engine; 276 bytes, 60 instrs, 0 branches; callers: 7, callees: 2 */

void seCatObject<seCatStar>::seCatObject<seCatStar>_Constructor_or_Destructor
               (undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_2 = &vftable;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  param_2[1] = *(undefined8 *)(param_3 + 8);
  param_2[2] = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x20);
  param_2[3] = *(undefined8 *)(param_3 + 0x18);
  param_2[4] = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x30);
  param_2[5] = *(undefined8 *)(param_3 + 0x28);
  param_2[6] = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x40);
  param_2[7] = *(undefined8 *)(param_3 + 0x38);
  param_2[8] = uVar4;
  uVar1 = *(undefined4 *)(param_3 + 0x4c);
  uVar2 = *(undefined4 *)(param_3 + 0x50);
  uVar3 = *(undefined4 *)(param_3 + 0x54);
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)(param_3 + 0x48);
  *(undefined4 *)((longlong)param_2 + 0x4c) = uVar1;
  *(undefined4 *)(param_2 + 10) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x54) = uVar3;
  param_2[0xb] = *(undefined8 *)(param_3 + 0x58);
  *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_3 + 0x60);
  *(undefined2 *)((longlong)param_2 + 0x62) = *(undefined2 *)(param_3 + 0x62);
  *(undefined2 *)((longlong)param_2 + 100) = *(undefined2 *)(param_3 + 100);
  *(undefined2 *)((longlong)param_2 + 0x66) = *(undefined2 *)(param_3 + 0x66);
  param_2[0xd] = *(undefined8 *)(param_3 + 0x68);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_3 + 0x70);
  *(undefined4 *)((longlong)param_2 + 0x74) = *(undefined4 *)(param_3 + 0x74);
  param_2[0xf] = *(undefined8 *)(param_3 + 0x78);
  FUN_14001a040(param_2 + 0x10,param_3 + 0x80);
  FUN_14001a730(param_2 + 0x14,param_3 + 0xa0);
  FUN_14001a040(param_2 + 0x18,param_3 + 0xc0);
  FUN_14001a730(param_2 + 0x1c,param_3 + 0xe0);
  param_2[0x20] = *(undefined8 *)(param_3 + 0x100);
  param_2[0x21] = *(undefined8 *)(param_3 + 0x108);
  return;
}



/* 14005dfc0  FUN_14005dfc0  size=151 */

/* [analysis] engine; 151 bytes, 42 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14005dfc0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    FUN_14001b890(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x20)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14005e060  FUN_14005e060  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14005e060(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  FUN_14005c4d0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x110)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 14005e0e0  seCatObject<seCatStar>::vfunction2  size=199 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 199 bytes, 49 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

undefined8 __thiscall
seCatObject<seCatStar>::vfunction2(seCatObject<seCatStar> *this,undefined8 param_1)

{
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (this[0x1e].vftablePtr == (seCatObject<seCatStar>_vftable *)0x0) {
    FUN_1402542a0(local_38,this + 0x18);
    FUN_14001b050(this + 0x1c,local_38);
    if (0xf < local_20) {
      if (0xfff < local_20 + 1) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  FUN_14001a730(param_1,this + 0x1c);
  return param_1;
}



/* 14005e1b0  seCatObject<seCatStar>::vfunction4  size=27 */

/* [analysis] engine; 27 bytes, 10 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seCatObject<seCatStar>::vfunction4(seCatObject<seCatStar> *this,int param_1,uint param_2)

{
  if (param_1 == 0) {
    *(uint *)((longlong)&this[8].vftablePtr + 4) =
         (param_2 ^ *(uint *)((longlong)&this[8].vftablePtr + 4)) & 0xff000000 ^ param_2;
    return;
  }
  *(uint *)&this[9].vftablePtr = param_2;
  return;
}



/* 14005e1d0  seCatObject<seCatStar>::vfunction3  size=45 */

/* [analysis] engine; 45 bytes, 17 instrs, 2 branches; callers: 0, callees: 0 */

uint __thiscall seCatObject<seCatStar>::vfunction3(seCatObject<seCatStar> *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar1 = *(uint *)((longlong)&this[8].vftablePtr + 4);
    uVar2 = 0;
    if ((uVar1 >> 0x18 & 1) == 0) {
      uVar2 = uVar1 & 0xffffff;
    }
    return uVar2;
  }
  if (((ulonglong)this[8].vftablePtr & 0x100000000000000) == 0) {
    return *(uint *)&this[9].vftablePtr;
  }
  return 0;
}



/* 14005e200  seCatObject<seCatStar>::vfunction1  size=1280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1280 bytes, 297 instrs, 42 branches; api: FUN_14014aa00; text: "[DELETED]"
   "HIP %d/HD %d" "HIP %d" "HD %d" "%s/HIP %d/HD %d" "%s/HIP %d"; callers: 0, callees: 8 */

undefined8 * __thiscall
seCatObject<seCatStar>::vfunction1(seCatObject<seCatStar> *this,undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  wchar_t *pwVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 auStackY_c8 [32];
  longlong local_88 [4];
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if (((ulonglong)this[0xc].vftablePtr & 0x20000) != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 9;
    param_1[3] = 0xf;
    *param_1 = 0x444554454c45445b;
    *(undefined1 *)(param_1 + 1) = 0x5d;
    *(undefined1 *)((longlong)param_1 + 9) = 0;
    return param_1;
  }
  if (this[0x16].vftablePtr != (seCatObject<seCatStar>_vftable *)0x0) goto LAB_14005e673;
  uVar5 = *(uint *)((longlong)&this[8].vftablePtr + 4);
  if ((uVar5 >> 0x18 & 1) == 0) {
    uVar5 = uVar5 & 0xffffff;
    iVar2 = *(int *)&this[9].vftablePtr;
    if (this[0x12].vftablePtr == (seCatObject<seCatStar>_vftable *)0x0) {
      if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
        __dyn_tls_on_demand_init();
      }
      lVar4 = *(longlong *)ThreadLocalStoragePointer;
      *(undefined2 *)(lVar4 + 0x2a00) = 0;
      if (uVar5 == 0) {
        if (0 < iVar2) {
          if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
            __dyn_tls_on_demand_init();
          }
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"HD %d");
        }
      }
      else {
        cVar1 = *(char *)(lVar4 + 0x14);
        if (iVar2 < 1) {
          if (cVar1 == '\0') {
            __dyn_tls_on_demand_init();
          }
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"HIP %d");
        }
        else {
          if (cVar1 == '\0') {
            __dyn_tls_on_demand_init();
          }
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"HIP %d/HD %d");
        }
      }
    }
    else {
      if (uVar5 == 0) {
        if (iVar2 < 1) {
          FUN_1402542a0(local_88,this + 0x10);
          FUN_14001b050(this + 0x14,local_88);
          if ((ulonglong)local_88[3] < 0x10) goto LAB_14005e673;
          if ((0xfff < local_88[3] + 1U) &&
             (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_14005e66e;
        }
        if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
          __dyn_tls_on_demand_init();
        }
        lVar4 = *(longlong *)ThreadLocalStoragePointer;
        pwVar3 = L"%s/HD %d";
      }
      else {
        if (0 < iVar2) {
          if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
            __dyn_tls_on_demand_init();
          }
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s/HIP %d/HD %d");
          goto LAB_14005e571;
        }
        if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
          __dyn_tls_on_demand_init();
        }
        lVar4 = *(longlong *)ThreadLocalStoragePointer;
        pwVar3 = L"%s/HIP %d";
      }
      FUN_140025860(lVar4 + 0x2a00,0x2800,pwVar3);
    }
LAB_14005e571:
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_88);
    FUN_1402542a0(&local_68,local_88);
    FUN_14001b050(this + 0x14,&local_68);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) &&
         (0x1f < (CONCAT71(uStack_67,local_68) - *(longlong *)(CONCAT71(uStack_67,local_68) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_58 = 0;
    uStack_50 = 0xf;
    local_68 = 0;
    if ((ulonglong)local_88[3] < 8) goto LAB_14005e673;
    if ((0xfff < local_88[3] * 2 + 2U) &&
       (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    FUN_1402542a0(local_88,this + 0x10);
    FUN_14001b050(this + 0x14,local_88);
    if ((ulonglong)local_88[3] < 0x10) goto LAB_14005e673;
    if ((0xfff < local_88[3] + 1U) && (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
LAB_14005e66e:
  thunk_FUN_14014aa00();
LAB_14005e673:
  FUN_14001a730(param_1,this + 0x14);
  return param_1;
}



/* 14005e710  FUN_14005e710  size=73 */

/* [analysis] engine; 73 bytes, 23 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_14005e710(longlong param_1)

{
  FUN_14001b890(param_1 + 0x70);
  if ((DAT_1419c0e18 != '\0') && (*(longlong *)(param_1 + 0x54) != 0)) {
    FUN_140543b20();
    FUN_140482c80(param_1);
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14005e760  FUN_14005e760  size=1139 */

/* [analysis] engine; 1139 bytes, 282 instrs, 36 branches; callers: 1, callees: 7 */

void FUN_14005e760(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  int *piVar14;
  longlong lVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  
  iVar18 = 0;
  lVar8 = DAT_1407facd8;
  if (DAT_1407facd8 != DAT_1407face0) {
    do {
      *(undefined8 *)(lVar8 + 0x150) = 0;
      *(undefined8 *)(lVar8 + 0x148) = 0;
      lVar8 = lVar8 + 0x158;
    } while (lVar8 != DAT_1407face0);
  }
  uVar9 = (ulonglong)DAT_1407fad20;
  if (0 < DAT_1407fad20) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar9;
    uVar10 = SUB168(ZEXT816(0x28) * auVar5,0);
    if (SUB168(ZEXT816(0x28) * auVar5,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar8 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar8 = -1;
    }
    puVar11 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (puVar11 == (ulonglong *)0x0) {
      puVar11 = (ulonglong *)0x0;
    }
    else {
      *puVar11 = uVar9;
      puVar11 = puVar11 + 1;
      _eh_vector_constructor_iterator_
                (puVar11,0x28,uVar9,(_func_void_void_ptr *)&LAB_1401a9be0,FUN_1401a9b60);
    }
    DAT_1407fad30 = puVar11;
  }
  uVar9 = (ulonglong)DAT_1407fad24;
  if (0 < DAT_1407fad24) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar9;
    uVar10 = SUB168(ZEXT816(0x28) * auVar6,0);
    if (SUB168(ZEXT816(0x28) * auVar6,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar8 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar8 = -1;
    }
    puVar11 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (puVar11 == (ulonglong *)0x0) {
      puVar11 = (ulonglong *)0x0;
    }
    else {
      *puVar11 = uVar9;
      puVar11 = puVar11 + 1;
      _eh_vector_constructor_iterator_
                (puVar11,0x28,uVar9,(_func_void_void_ptr *)&LAB_1401a9c00,FUN_1401a9ba0);
    }
    DAT_1407fad38 = puVar11;
  }
  uVar9 = 0;
  lVar8 = DAT_1407face0 - DAT_1407facd8 >> 0x3f;
  if ((DAT_1407face0 - DAT_1407facd8) / 0x158 + lVar8 != lVar8) {
    do {
      (**(code **)(DAT_1407fab60 + 0x18))(&DAT_1407fab60,uVar9 & 0xffffffff);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulonglong)((DAT_1407face0 - DAT_1407facd8) / 0x158));
  }
  iVar19 = 0;
  if (0 < DAT_1407fad20) {
    lVar8 = 0;
    do {
      piVar14 = (int *)((longlong)DAT_1407fad30 + lVar8);
      FUN_1401a9c20(piVar14);
      iVar16 = 0;
      lVar12 = 0;
      iVar7 = *piVar14;
      if (0 < iVar7) {
        do {
          iVar16 = iVar16 + 1;
          lVar15 = lVar12 + 1;
          if (iVar16 < iVar7) {
            do {
              puVar17 = (undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar15 * 4) * 0x30 + 0x10 +
                        *(longlong *)(piVar14 + 4));
              puVar13 = (undefined8 *)
                        ((longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar12 * 4) * 0x30 + 0x10 +
                        *(longlong *)(piVar14 + 4));
              plVar1 = puVar17 + 2;
              if (7 < (ulonglong)puVar17[3]) {
                puVar17 = (undefined8 *)*puVar17;
              }
              plVar2 = puVar13 + 2;
              if (7 < (ulonglong)puVar13[3]) {
                puVar13 = (undefined8 *)*puVar13;
              }
              if ((*plVar2 != *plVar1) ||
                 ((*plVar2 != 0 && (iVar7 = FUN_14001eda0(puVar13,puVar17), iVar7 != 0)))) break;
              lVar4 = *(longlong *)(piVar14 + 2);
              FUN_14005fcf0(lVar4,*(undefined4 *)
                                   (*(longlong *)(piVar14 + 4) + 0xc +
                                   (longlong)*(int *)(lVar4 + lVar12 * 4) * 0x30),
                            *(undefined4 *)
                             (*(longlong *)(piVar14 + 4) + 0xc +
                             (longlong)*(int *)(lVar4 + lVar15 * 4) * 0x30));
              iVar16 = iVar16 + 1;
              lVar15 = lVar15 + 1;
            } while (iVar16 < *piVar14);
          }
          lVar12 = lVar15;
          iVar7 = *piVar14;
        } while (iVar16 < iVar7);
      }
      iVar19 = iVar19 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar19 < DAT_1407fad20);
  }
  iVar19 = 0;
  if (0 < DAT_1407fad24) {
    lVar8 = 0;
    do {
      piVar14 = (int *)((longlong)DAT_1407fad38 + lVar8);
      FUN_1401a9cd0(piVar14);
      iVar16 = 0;
      lVar12 = 0;
      iVar7 = *piVar14;
      if (0 < iVar7) {
        do {
          iVar16 = iVar16 + 1;
          lVar15 = lVar12 + 1;
          if (iVar16 < iVar7) {
            do {
              lVar4 = *(longlong *)(piVar14 + 4) +
                      (longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar15 * 4) * 0x18;
              lVar3 = *(longlong *)(piVar14 + 4) +
                      (longlong)*(int *)(*(longlong *)(piVar14 + 2) + lVar12 * 4) * 0x18;
              if (*(int *)(lVar3 + 0x14) != *(int *)(lVar4 + 0x14)) break;
              FUN_14005fcf0(iVar7,*(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar4 + 0x10));
              iVar16 = iVar16 + 1;
              lVar15 = lVar15 + 1;
              iVar7 = *piVar14;
            } while (iVar16 < iVar7);
          }
          lVar12 = lVar15;
        } while (iVar16 < iVar7);
      }
      iVar19 = iVar19 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar19 < DAT_1407fad24);
  }
  lVar8 = DAT_1407face0 - DAT_1407facd8 >> 0x3f;
  if ((DAT_1407face0 - DAT_1407facd8) / 0x158 + lVar8 != lVar8) {
    lVar8 = 0;
    do {
      lVar12 = DAT_1407facd8 + lVar8;
      if ((*(longlong *)(lVar12 + 0x150) != 0) && ((*(byte *)(lVar12 + 0xa4) & 2) == 0)) {
        lVar15 = lVar12;
        for (lVar4 = *(longlong *)(lVar12 + 0x148); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x148)
            ) {
          lVar15 = lVar4;
        }
        for (lVar15 = *(longlong *)(lVar15 + 0x150); lVar15 != 0;
            lVar15 = *(longlong *)(lVar15 + 0x150)) {
          FUN_14005ef80(&DAT_1407fab60,lVar12,lVar15);
        }
      }
      iVar18 = iVar18 + 1;
      lVar8 = lVar8 + 0x158;
    } while ((ulonglong)(longlong)iVar18 < (ulonglong)((DAT_1407face0 - DAT_1407facd8) / 0x158));
  }
  return;
}



/* 14005ebe0  FUN_14005ebe0  size=111 */

/* [analysis] win32-platform; 111 bytes, 28 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 1 */

void FUN_14005ebe0(longlong param_1,longlong param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  FUN_140060230(param_1,param_2);
  *(undefined8 *)(param_2 + 0x134) = *(undefined8 *)(param_1 + 0x2c);
  *(longlong *)(param_1 + 0x2c) = param_2;
  if (*(code **)(param_1 + 0x80) != (code *)0x0) {
    (**(code **)(param_1 + 0x80))(param_2);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0x18);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
                    /* WARNING: Could not recover jumptable at 0x00014005ec48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return;
}



/* 14005ec50  FUN_14005ec50  size=468 */

/* [analysis] win32-platform; 468 bytes, 125 instrs, 13 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 42, callees: 3 */

longlong FUN_14005ec50(int *param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  lVar4 = *(longlong *)(param_1 + 0xb);
  if (lVar4 == 0) {
    puVar2 = (undefined8 *)FUN_1400cab38(0x10);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      uVar9 = (ulonglong)param_1[0x11];
      *puVar2 = 0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar9;
      uVar3 = SUB168(ZEXT816(0x13c) * auVar1,0);
      if (SUB168(ZEXT816(0x13c) * auVar1,8) != 0) {
        uVar3 = 0xffffffffffffffff;
      }
      lVar4 = uVar3 + 8;
      if (0xfffffffffffffff7 < uVar3) {
        lVar4 = -1;
      }
      puVar5 = (ulonglong *)FUN_1400ca748(lVar4);
      if (puVar5 == (ulonglong *)0x0) {
        puVar5 = (ulonglong *)0x0;
      }
      else {
        *puVar5 = uVar9;
        puVar5 = puVar5 + 1;
        _eh_vector_constructor_iterator_(puVar5,0x13c,uVar9,FUN_1400602a0,sePartVBO::~sePartVBO);
      }
      puVar2[1] = puVar5;
    }
    if ((puVar2 == (undefined8 *)0x0) || (puVar2[1] == 0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
      return 0;
    }
    *puVar2 = *(undefined8 *)(param_1 + 9);
    *(undefined8 **)(param_1 + 9) = puVar2;
    iVar7 = 0;
    iVar6 = param_1[0x11];
    if (iVar6 < 1) {
      lVar4 = *(longlong *)(param_1 + 0xb);
    }
    else {
      lVar8 = 0;
      do {
        *(undefined8 *)(puVar2[1] + 0x134 + lVar8) = *(undefined8 *)(param_1 + 0xb);
        puVar2 = *(undefined8 **)(param_1 + 9);
        lVar4 = (longlong)iVar7 * 0x13c + puVar2[1];
        *(longlong *)(param_1 + 0xb) = lVar4;
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x13c;
        iVar6 = param_1[0x11];
      } while (iVar7 < iVar6);
    }
    *(longlong *)(param_1 + 2) =
         *(longlong *)(param_1 + 2) + (longlong)iVar6 * *(longlong *)(param_1 + 6);
    *param_1 = *param_1 + iVar6;
  }
  *(undefined8 *)(param_1 + 0xb) = *(undefined8 *)(lVar4 + 0x134);
  lVar8 = *(longlong *)(param_1 + 0xd);
  *(undefined8 *)(lVar4 + 300) = 0;
  if (lVar8 == 0) {
    *(undefined8 *)(lVar4 + 0x124) = 0;
    *(longlong *)(param_1 + 0xf) = lVar4;
  }
  else {
    *(undefined8 *)(lVar4 + 0x124) = *(undefined8 *)(param_1 + 0xd);
    *(longlong *)(*(longlong *)(param_1 + 0xd) + 300) = lVar4;
  }
  *(longlong *)(param_1 + 0xd) = lVar4;
  if (*(code **)(param_1 + 0x1e) != (code *)0x0) {
    (**(code **)(param_1 + 0x1e))(lVar4);
  }
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + *(longlong *)(param_1 + 6);
  param_1[1] = param_1[1] + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  return lVar4;
}



/* 14005ee30  FUN_14005ee30  size=122 */

/* [analysis] engine; 122 bytes, 31 instrs, 3 branches; callers: 7, callees: 4 */

void FUN_14005ee30(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x128);
  FUN_14001b890(param_1 + 0x108);
  FUN_14001b7b0(param_1 + 0xe8);
  FUN_14001b890(param_1 + 200);
  FUN_14001b890(param_1 + 0x78);
  if ((DAT_1419c0e18 != '\0') && (*(longlong *)(param_1 + 0x5c) != 0)) {
    FUN_140543b20();
    FUN_140482c80(param_1 + 8);
  }
  if (*(longlong *)(param_1 + 0x68) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14005eeb0  FUN_14005eeb0  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14005eeb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x158) {
      FUN_14005ee30(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x158) * 0x158)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 14005ef80  FUN_14005ef80  size=3413 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 3413 bytes, 829 instrs, 125 branches; api: FUN_14014aa00; text: "Duplicate %s
   found in different file "%s" at line %i "%s"  ---  "%s", ..." "Duplicate %s found at line %i "%s"
   ---  "%s"," "  second removed " "  second renamed to "%s" " "Removing %s "%s"  ("%s" line %i) "
   "Catalog "%s" updates the catalog "%s" - check the file modification da..."; callers: 1, callees:
   12 */

undefined8 FUN_14005ef80(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 *******pppppppuVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *******pppppppuVar11;
  longlong *plVar12;
  int iVar13;
  undefined1 auStackY_e8 [32];
  longlong local_a8 [3];
  ulonglong local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 *******local_68 [2];
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if (param_2[0x16] == param_3[0x16]) {
    if (*(short *)((longlong)param_2 + 0xa6) == *(short *)((longlong)param_3 + 0xa6)) {
      if (DAT_1407fad0a == '\0') {
        if ((*(ushort *)((longlong)param_2 + 0xa4) & 1) != 0) {
          return 0;
        }
        if ((*(ushort *)((longlong)param_3 + 0xa4) & 1) != 0) {
          return 0;
        }
        if (((*(ushort *)((longlong)param_2 + 0xa4) | *(ushort *)((longlong)param_3 + 0xa4)) >> 3 &
            1) != 0) {
          return 0;
        }
        cVar4 = FUN_14001fa60(&DAT_1407fab60,(short)param_2[0x15]);
        if (cVar4 != '\0') {
          (**(code **)*param_3)(param_3,local_a8);
          (**(code **)*param_2)(param_2,&local_88);
          plVar8 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(param_2 + 0x15) * 0x28);
          if (0xf < (ulonglong)plVar8[3]) {
            plVar8 = (longlong *)*plVar8;
          }
          FUN_14029d9b0(plVar8,*(undefined4 *)((longlong)param_2 + 0xbc));
          if (0xf < uStack_70) {
            if ((0xfff < uStack_70 + 1) &&
               (0x1f < (CONCAT71(uStack_87,local_88) -
                       *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_78 = 0;
          uStack_70 = 0xf;
          local_88 = 0;
          if (0xf < local_90) {
            if ((0xfff < local_90 + 1) &&
               (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        pppppppuVar1 = (undefined8 *******)(param_3 + 0x19);
        FUN_140435b40(local_68,pppppppuVar1,param_2 + 0x19);
        if (local_58 == 0) {
          cVar4 = FUN_14001fa60(&DAT_1407fab60,(short)param_3[0x15]);
          if (cVar4 != '\0') {
            FUN_14029dac0("  second removed\n");
          }
          DAT_1407fab70 = DAT_1407fab70 + 1;
          *(ushort *)((longlong)param_3 + 0xa4) = *(ushort *)((longlong)param_3 + 0xa4) | 2;
        }
        else {
          if ((undefined8 ********)pppppppuVar1 != local_68) {
            pppppppuVar11 = local_68;
            if (7 < local_50) {
              pppppppuVar11 = local_68[0];
            }
            FUN_140018ff0(pppppppuVar1,pppppppuVar11);
          }
          cVar4 = FUN_14001fa60(&DAT_1407fab60,(short)param_2[0x15]);
          if (cVar4 != '\0') {
            puVar10 = (undefined8 *)(**(code **)*param_3)(param_3,local_a8);
            if (0xf < (ulonglong)puVar10[3]) {
              puVar10 = (undefined8 *)*puVar10;
            }
            FUN_14029dac0("  second renamed to \"%s\"\n",puVar10);
            if (0xf < local_90) {
              if ((0xfff < local_90 + 1) &&
                 (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        *(ushort *)((longlong)param_3 + 0xa4) = *(ushort *)((longlong)param_3 + 0xa4) | 8;
        DAT_1407fab74 = DAT_1407fab74 + 1;
        if (local_50 < 8) {
          return 0;
        }
        if ((0xfff < local_50 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
        return 0;
      }
    }
    else if (DAT_140807ba0 != 0) {
      if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
        iVar13 = *(int *)(DAT_1407facf0 + 0x20 + (ulonglong)*(ushort *)(param_2 + 0x15) * 0x28);
        if (DAT_140807ba0 < iVar13) {
          iVar13 = DAT_140807ba0;
        }
        if (1 < iVar13) goto LAB_14005f02c;
      }
      else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
LAB_14005f02c:
        (**(code **)*param_3)(param_3,local_a8);
        (**(code **)*param_2)(param_2,&local_88);
        plVar8 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(param_2 + 0x15) * 0x28);
        if (0xf < (ulonglong)plVar8[3]) {
          plVar8 = (longlong *)*plVar8;
        }
        FUN_14029d9b0(plVar8,*(undefined4 *)((longlong)param_2 + 0xbc));
        if (0xf < uStack_70) {
          if ((0xfff < uStack_70 + 1) &&
             (0x1f < (CONCAT71(uStack_87,local_88) -
                     *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_78 = 0;
        uStack_70 = 0xf;
        local_88 = 0;
        if (0xf < local_90) {
          if ((0xfff < local_90 + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
  if ((*(byte *)((longlong)param_3 + 0xa4) & 1) != 0) {
    if ((*(byte *)((longlong)param_2 + 0xa4) & 1) != 0) {
      return 0;
    }
    if (DAT_140807ba0 != 0) {
      if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
        iVar13 = *(int *)(DAT_1407facf0 + 0x20 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28);
        if (DAT_140807ba0 < iVar13) {
          iVar13 = DAT_140807ba0;
        }
        if (iVar13 < 2) goto LAB_14005f53e;
      }
      else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_14005f53e;
      (**(code **)*param_2)(param_2,local_a8);
      plVar8 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28);
      if (0xf < (ulonglong)plVar8[3]) {
        plVar8 = (longlong *)*plVar8;
      }
      FUN_14029dbb0(plVar8,*(undefined4 *)((longlong)param_3 + 0xbc));
      if (0xf < local_90) {
        if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
LAB_14005f53e:
    plVar8 = param_2 + 0x19;
    param_2[0x1b] = 0;
    if (7 < (ulonglong)param_2[0x1c]) {
      plVar8 = (longlong *)*plVar8;
    }
    *(undefined2 *)plVar8 = 0;
    plVar8 = param_2 + 0x1d;
    param_2[0x1f] = 0;
    if (0xf < (ulonglong)param_2[0x20]) {
      plVar8 = (longlong *)*plVar8;
    }
    *(undefined1 *)plVar8 = 0;
    plVar8 = param_2 + 0x21;
    param_2[0x23] = 0;
    if (7 < (ulonglong)param_2[0x24]) {
      plVar8 = (longlong *)*plVar8;
    }
    *(undefined2 *)plVar8 = 0;
    plVar8 = param_2 + 0x25;
    param_2[0x27] = 0;
    if (0xf < (ulonglong)param_2[0x28]) {
      plVar8 = (longlong *)*plVar8;
    }
    *(undefined1 *)plVar8 = 0;
    param_2[1] = (longlong)&DAT_140807c20;
    *(uint *)((longlong)param_2 + 0x54) =
         *(uint *)((longlong)param_2 + 0x54) & 0xf0ffffff | 0xffffff;
    *(undefined4 *)(param_2 + 8) = 0xfe967699;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0xfe967699;
    *(undefined4 *)((longlong)param_2 + 0x44) = 0xfe967699;
    *(undefined4 *)(param_2 + 9) = 0xfe967699;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0xfe967699;
    *(undefined4 *)(param_2 + 6) = 0xfe967699;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0xfe967699;
    *(undefined4 *)(param_2 + 2) = 0xfe967699;
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0xfe967699;
    *(undefined4 *)(param_2 + 10) = 0;
    *(byte *)(param_2 + 0xb) = *(byte *)(param_2 + 0xb) & 0xfe;
    *(undefined4 *)((longlong)param_2 + 100) = 0;
    *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
    *(ushort *)((longlong)param_2 + 0xa4) = *(ushort *)((longlong)param_2 + 0xa4) | 2;
    *(ushort *)((longlong)param_3 + 0xa4) = *(ushort *)((longlong)param_3 + 0xa4) | 2;
    DAT_1407fab70 = DAT_1407fab70 + 1;
    return 1;
  }
  if ((DAT_14075a68d == '\0') ||
     (*(char *)(DAT_1407facf0 + 0x24 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
    plVar8 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(param_2 + 0x15) * 0x28);
    if (0xf < (ulonglong)plVar8[3]) {
      plVar8 = (longlong *)*plVar8;
    }
    plVar12 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28);
    if (0xf < (ulonglong)plVar12[3]) {
      plVar12 = (longlong *)*plVar12;
    }
    FUN_14029dfe0("Catalog \"%s\" updates the catalog \"%s\" - check the file modification date!\n",
                  plVar12,plVar8);
  }
  iVar13 = 0;
  if (0 < DAT_1407fad24) {
    do {
      if (((*(byte *)((longlong)param_3 + 0xa4) & 0x20) == 0) &&
         (iVar5 = (**(code **)(*param_3 + 0x10))(param_3,iVar13), 0 < iVar5)) {
        if (((*(byte *)((longlong)param_2 + 0xa4) & 0x20) == 0) &&
           (iVar5 = (**(code **)(*param_2 + 0x10))(param_2,iVar13), 0 < iVar5)) {
          pcVar2 = *(code **)(*param_2 + 0x10);
          iVar5 = (**(code **)(*param_3 + 0x10))(param_3,iVar13);
          iVar6 = (*pcVar2)(param_2,iVar13);
          if (iVar6 != iVar5) {
            if ((bVar3) ||
               (cVar4 = FUN_14001fa60(&DAT_1407fab60,(short)param_3[0x15]), cVar4 != '\0')) {
              (**(code **)*param_2)(param_2,local_a8);
              (**(code **)*param_3)(param_3,&local_88);
              plVar8 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28);
              if (0xf < (ulonglong)plVar8[3]) {
                plVar8 = (longlong *)*plVar8;
              }
              FUN_14029ddb0(plVar8,*(undefined4 *)((longlong)param_3 + 0xbc));
              if (0xf < uStack_70) {
                if ((0xfff < uStack_70 + 1) &&
                   (0x1f < (CONCAT71(uStack_87,local_88) -
                           *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_78 = 0;
              uStack_70 = 0xf;
              local_88 = 0;
              if (0xf < local_90) {
                if ((0xfff < local_90 + 1) &&
                   (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            DAT_1407fab74 = DAT_1407fab74 + 1;
            return 0;
          }
        }
        pcVar2 = *(code **)(*param_2 + 0x18);
        uVar7 = (**(code **)(*param_3 + 0x10))(param_3,iVar13);
        (*pcVar2)(param_2,iVar13,uVar7);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_1407fad24);
  }
  cVar4 = (**(code **)(DAT_1407fab60 + 8))(&DAT_1407fab60,param_2,param_3);
  if (cVar4 == '\0') {
    return 0;
  }
  if (bVar3) goto LAB_14005f92d;
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar13 = *(int *)(DAT_1407facf0 + 0x20 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28);
      if (DAT_140807ba0 < iVar13) {
        iVar13 = DAT_140807ba0;
      }
      if (1 < iVar13) goto LAB_14005f92d;
    }
    else if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
LAB_14005f92d:
      (**(code **)*param_2)(param_2,local_a8);
      (**(code **)*param_3)(param_3,&local_88);
      plVar8 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28);
      if (0xf < (ulonglong)plVar8[3]) {
        plVar8 = (longlong *)*plVar8;
      }
      FUN_14029dbb0(plVar8,*(undefined4 *)((longlong)param_3 + 0xbc));
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (CONCAT71(uStack_87,local_88) - *(longlong *)(CONCAT71(uStack_87,local_88) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78 = 0;
      uStack_70 = 0xf;
      local_88 = 0;
      if (0xf < local_90) {
        if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  uVar9 = FUN_140435e60(local_a8,param_2 + 0x19);
  FUN_14001cba0(param_2 + 0x19,uVar9);
  if (7 < local_90) {
    if ((0xfff < local_90 * 2 + 2) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(short *)(param_2 + 0x15) = (short)param_3[0x15];
  *(undefined4 *)((longlong)param_2 + 0xbc) = *(undefined4 *)((longlong)param_3 + 0xbc);
  *(ushort *)((longlong)param_2 + 0xa4) = *(ushort *)((longlong)param_2 + 0xa4) | 4;
  *(ushort *)((longlong)param_3 + 0xa4) = *(ushort *)((longlong)param_3 + 0xa4) | 2;
  *(ushort *)((longlong)param_2 + 0xa4) = *(ushort *)((longlong)param_2 + 0xa4) & 0xfffd;
  if (!bVar3) {
    if (DAT_140807ba0 == 0) goto LAB_14005fb8d;
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar13 = *(int *)(DAT_1407facf0 + 0x20 + (ulonglong)*(ushort *)(param_3 + 0x15) * 0x28);
      if (DAT_140807ba0 < iVar13) {
        iVar13 = DAT_140807ba0;
      }
      if (iVar13 < 2) goto LAB_14005fb8d;
    }
    else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_14005fb8d;
  }
  puVar10 = (undefined8 *)(**(code **)*param_2)(param_2,local_a8);
  if (0xf < (ulonglong)puVar10[3]) {
    puVar10 = (undefined8 *)*puVar10;
  }
  FUN_14029dac0("   =   \"%s\"\n",puVar10);
  if (0xf < local_90) {
    if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_14005fb8d:
  DAT_1407fab6c = DAT_1407fab6c + 1;
  return 1;
}



/* 14005fcf0  FUN_14005fcf0  size=1336 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1336 bytes, 314 instrs, 48 branches; api: FUN_14014aa00; text: "%s with the
   same name but different parent name: "%s" (parent "%s") --..."; callers: 2, callees: 6 */

undefined8 FUN_14005fcf0(undefined8 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  bool bVar10;
  bool bVar11;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_108 [32];
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  lVar4 = DAT_1407facd8;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (param_2 != param_3) {
    lVar7 = (longlong)param_2;
    plVar8 = (longlong *)(lVar7 * 0x158 + DAT_1407facd8);
    lVar9 = (longlong)param_3;
    plVar6 = (longlong *)(lVar9 * 0x158 + DAT_1407facd8);
    cVar3 = (**(code **)(DAT_1407fab60 + 0x10))(&DAT_1407fab60,plVar8,plVar6);
    if (cVar3 == '\0') {
      cVar3 = FUN_140060580(extraout_XMM0_Qa,(short)plVar8[0x15]);
      if (cVar3 != '\0') {
        (**(code **)(*plVar6 + 8))(plVar6,local_58);
        (**(code **)*plVar6)(plVar6,&local_78);
        (**(code **)(*plVar8 + 8))(plVar8,&local_98);
        (**(code **)*plVar8)(plVar8,&local_b8);
        plVar6 = (longlong *)(DAT_1407facf0 + (ulonglong)*(ushort *)(plVar8 + 0x15) * 0x28);
        if (0xf < (ulonglong)plVar6[3]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029d9b0(plVar6,*(undefined4 *)((longlong)plVar8 + 0xbc));
        if (0xf < uStack_a0) {
          if ((0xfff < uStack_a0 + 1) &&
             (0x1f < (CONCAT71(uStack_b7,local_b8) -
                     *(longlong *)(CONCAT71(uStack_b7,local_b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8 = 0;
        uStack_a0 = 0xf;
        local_b8 = 0;
        if (0xf < uStack_80) {
          if ((0xfff < uStack_80 + 1) &&
             (0x1f < (CONCAT71(uStack_97,local_98) -
                     *(longlong *)(CONCAT71(uStack_97,local_98) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_88 = 0;
        uStack_80 = 0xf;
        local_98 = 0;
        if (0xf < uStack_60) {
          if ((0xfff < uStack_60 + 1) &&
             (0x1f < (CONCAT71(uStack_77,local_78) -
                     *(longlong *)(CONCAT71(uStack_77,local_78) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_68 = 0;
        uStack_60 = 0xf;
        local_78 = 0;
        if (0xf < local_40) {
          if ((0xfff < local_40 + 1) &&
             (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
    else {
      cVar3 = FUN_140060500(extraout_XMM0_Qa,plVar8,plVar6);
      lVar5 = lVar9;
      if (cVar3 == '\0') {
        lVar5 = lVar7;
      }
      lVar5 = lVar5 * 0x158 + lVar4;
      if (cVar3 == '\0') {
        lVar7 = lVar9;
      }
      lVar4 = lVar7 * 0x158 + lVar4;
      lVar7 = lVar4;
      for (lVar9 = *(longlong *)(lVar4 + 0x148); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x148)) {
        lVar7 = lVar9;
      }
      for (lVar9 = *(longlong *)(lVar4 + 0x150); lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x150)) {
        lVar4 = lVar9;
      }
      lVar9 = lVar5;
      for (lVar1 = *(longlong *)(lVar5 + 0x148); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x148)) {
        lVar9 = lVar1;
      }
      for (lVar1 = *(longlong *)(lVar5 + 0x150); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x150)) {
        lVar5 = lVar1;
      }
      if ((lVar7 != lVar9) && (lVar4 != lVar5)) {
        cVar3 = FUN_140060500(lVar4,lVar7,lVar9);
        if (cVar3 == '\0') {
          lVar1 = *(longlong *)(lVar9 + 0x150);
          lVar4 = lVar9;
          lVar5 = lVar7;
        }
        else {
          lVar1 = lVar9;
          lVar4 = lVar7;
          lVar5 = *(longlong *)(lVar7 + 0x150);
          lVar9 = lVar7;
        }
        do {
          lVar7 = lVar1;
          if (lVar5 == 0) {
            if (lVar7 != 0) {
              *(longlong *)(lVar4 + 0x150) = lVar7;
            }
LAB_140060191:
            if (lVar9 != 0) {
              while (lVar4 = *(longlong *)(lVar9 + 0x150), lVar4 != 0) {
                *(longlong *)(lVar4 + 0x148) = lVar9;
                lVar9 = lVar4;
              }
            }
            return 1;
          }
          if (lVar7 == 0) {
            *(longlong *)(lVar4 + 0x150) = lVar5;
            goto LAB_140060191;
          }
          lVar1 = *(longlong *)(lVar7 + 0xb0);
          lVar2 = *(longlong *)(lVar5 + 0xb0);
          bVar11 = SBORROW8(lVar2,lVar1);
          bVar10 = lVar2 - lVar1 < 0;
          if (lVar2 == lVar1) {
            if (*(ushort *)(lVar5 + 0xa6) == *(ushort *)(lVar7 + 0xa6)) {
              bVar11 = SBORROW4(*(int *)(lVar5 + 0xb8),*(int *)(lVar7 + 0xb8));
              bVar10 = *(int *)(lVar5 + 0xb8) - *(int *)(lVar7 + 0xb8) < 0;
              goto LAB_14006010d;
            }
            cVar3 = *(char *)(DAT_1407facf0 + 0x24 + (ulonglong)*(ushort *)(lVar5 + 0xa8) * 0x28);
            if (cVar3 == *(char *)(DAT_1407facf0 + 0x24 +
                                  (ulonglong)*(ushort *)(lVar7 + 0xa8) * 0x28)) {
              cVar3 = FUN_14001ea90(DAT_1407facf0 + (ulonglong)*(ushort *)(lVar5 + 0xa6) * 0x28,
                                    DAT_1407facf0 + (ulonglong)*(ushort *)(lVar7 + 0xa6) * 0x28);
            }
          }
          else {
LAB_14006010d:
            cVar3 = bVar11 != bVar10;
          }
          if (cVar3 == '\0') {
            *(longlong *)(lVar4 + 0x150) = lVar7;
            lVar1 = *(longlong *)(lVar7 + 0x150);
            lVar4 = lVar7;
          }
          else {
            *(longlong *)(lVar4 + 0x150) = lVar5;
            lVar1 = lVar7;
            lVar4 = lVar5;
            lVar5 = *(longlong *)(lVar5 + 0x150);
          }
        } while( true );
      }
    }
  }
  return 0;
}



