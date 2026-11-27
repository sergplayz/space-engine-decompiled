/* SpaceEngine decompilation, addresses 0x140030000-0x14003ffff */

/* 140030080  FUN_140030080  size=36 */

/* [analysis] engine; 36 bytes, 11 instrs, 3 branches; callers: 1, callees: 0 */

undefined1 FUN_140030080(double param_1)

{
  if ((param_1 <= 1.7976931348623157e+308) && (-1.7976931348623157e+308 <= param_1)) {
    return 1;
  }
  return 0;
}



/* 1400300b0  FUN_1400300b0  size=335 */

/* [analysis] engine; 335 bytes, 77 instrs, 0 branches; callers: 5, callees: 2 */

double * FUN_1400300b0(double *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = (double)FUN_1405ea080(param_2);
  dVar2 = (double)FUN_1405ed8d0(param_2);
  dVar3 = (double)FUN_1405ea080(param_3);
  dVar4 = (double)FUN_1405ed8d0(param_3);
  dVar5 = (double)FUN_1405ea080(param_4);
  dVar6 = (double)FUN_1405ed8d0(param_4);
  *param_1 = dVar5 * dVar3;
  param_1[2] = -dVar4;
  param_1[1] = dVar6 * dVar3;
  param_1[3] = dVar4 * dVar2 * dVar5 - dVar6 * dVar1;
  param_1[5] = dVar3 * dVar2;
  param_1[8] = dVar3 * dVar1;
  param_1[4] = dVar4 * dVar2 * dVar6 + dVar5 * dVar1;
  param_1[6] = dVar4 * dVar1 * dVar5 + dVar6 * dVar2;
  param_1[7] = dVar4 * dVar1 * dVar6 - dVar5 * dVar2;
  return param_1;
}



/* 140030200  seRotationJPL::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seRotationJPL * __thiscall
seRotationJPL::scalar_deleting_destructor(seRotationJPL *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalRotation::~seiAnalyticalRotation */
  this->vftablePtr = (seRotationJPL_vftable *)&seiAnalyticalRotation::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x78);
  }
  return this;
}



/* 140030230  seiAnalyticalRotation::vfunction8  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seiAnalyticalRotation::vfunction8(void)

{
  return 0;
}



/* 140030240  seiAnalyticalRotation::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seiAnalyticalRotation * __thiscall
seiAnalyticalRotation::scalar_deleting_destructor(seiAnalyticalRotation *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalRotation::~seiAnalyticalRotation */
  this->vftablePtr = &vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x30);
  }
  return this;
}



/* 140030270  seOrbitJPL::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitJPL * __thiscall seOrbitJPL::scalar_deleting_destructor(seOrbitJPL *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitJPL_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0xc0);
  }
  return this;
}



/* 1400302a0  seOrbitGUST86::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitGUST86 * __thiscall
seOrbitGUST86::scalar_deleting_destructor(seOrbitGUST86 *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitGUST86_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x100);
  }
  return this;
}



/* 1400302d0  seRotationIAU::vfunction1  size=125 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 125 bytes, 29 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

seRotationIAU * __thiscall seRotationIAU::vfunction1(seRotationIAU *this,ulonglong param_1)

{
  this->vftablePtr = (seRotationIAU_vftable *)&seiAnalyticalRotation::vftable;
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbcc0);
      *(seRotationIAU **)&this[0x14].field_0x8 = DAT_1407fbc88;
      _DAT_1407fbcb8 = _DAT_1407fbcb8 - DAT_1407fbc90;
      _DAT_1407fbca8 = _DAT_1407fbca8 + -1;
      DAT_1407fbc88 = this;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbcc0);
      return this;
    }
    seCatObject<seGalaxy>::vfunction4();
  }
  return this;
}



/* 140030350  FUN_140030350  size=63 */

/* [analysis] engine; 63 bytes, 19 instrs, 2 branches; api: FUN_14014aa00; callers: 11, callees: 0
    */

longlong * FUN_140030350(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_140030350(*param_1,1);
  }
  if (param_1[1] != 0) {
    thunk_FUN_14014aa00();
  }
  thunk_FUN_14014aa00(param_1,0x10);
  return param_1;
}



/* 140030390  seRotationIAU::vfunction9  size=12 */

/* [analysis] engine; 12 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

bool __thiscall seRotationIAU::vfunction9(seRotationIAU *this)

{
  return (double)this[1].seMemManagedList<seRotationIAU,65536,8> <= 0.0 &&
         (double)this[1].seMemManagedList<seRotationIAU,65536,8> != 0.0;
}



/* 1400303a0  seOrbitNOE4::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitL1 * __thiscall seOrbitNOE4::scalar_deleting_destructor(seOrbitNOE4 *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitNOE4_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x108);
  }
  return (seOrbitL1 *)this;
}



/* 1400303d0  seOrbitNEP::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitNEP * __thiscall seOrbitNEP::scalar_deleting_destructor(seOrbitNEP *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitNEP_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0xd8);
  }
  return this;
}



/* 140030400  FUN_140030400  size=161 */

/* [analysis] engine; 161 bytes, 27 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_140030400(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  FUN_1401d0370(param_1 + 1);
  FUN_1401d0370(param_1 + 0x22);
  FUN_1401d0370(param_1 + 0x43);
  param_1[100] = uVar2;
  param_1[0x65] = uVar2;
  uVar1 = (undefined1)uVar2;
  *(undefined1 *)(param_1 + 0x66) = uVar1;
  *(int *)(param_1 + 0x67) = (int)uVar2;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = uVar2;
  param_1[0x6b] = 0xf;
  *(undefined1 *)(param_1 + 0x68) = uVar1;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = uVar2;
  param_1[0x6f] = 0xf;
  *(undefined1 *)(param_1 + 0x6c) = uVar1;
  *(undefined2 *)(param_1 + 0x70) = 0x100;
  return param_1;
}



/* 1400304b0  FUN_1400304b0  size=38 */

/* [analysis] engine; 38 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400304b0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x360);
  FUN_14001b7b0(param_1 + 0x340);
  return;
}



/* 1400304e0  FUN_1400304e0  size=181 */

/* [analysis] engine; 181 bytes, 62 instrs, 14 branches; callers: 6, callees: 0 */

undefined8 FUN_1400304e0(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 1;
  }
  uVar1 = *(ulonglong *)(param_1 + 0xc);
  uVar2 = *(ulonglong *)(param_1 + 0x1c);
  bVar6 = 0x7fffffffffffffff < uVar1;
  bVar4 = 0x7fffffffffffffff < uVar2;
  bVar5 = bVar4;
  if ((bVar4 == bVar6) && (bVar5 = uVar2 < uVar1, uVar2 == uVar1)) {
    bVar5 = *(ulonglong *)(param_1 + 0x24) <= *(ulonglong *)(param_1 + 0x14);
  }
  if (bVar5) {
    return 1;
  }
  uVar3 = *param_2;
  bVar5 = 0x7fffffffffffffff < uVar3;
  if ((bVar6 == bVar5) && (bVar6 = uVar1 < uVar3, uVar1 == uVar3)) {
    bVar6 = *(ulonglong *)(param_1 + 0x14) <= param_2[1];
  }
  if (bVar6) {
    if ((bVar5 == bVar4) && (bVar5 = uVar3 < uVar2, uVar3 == uVar2)) {
      bVar5 = param_2[1] <= *(ulonglong *)(param_1 + 0x24);
    }
    if (bVar5) {
      return 1;
    }
  }
  return 0;
}



/* 1400305a0  FUN_1400305a0  size=219 */

/* [analysis] engine; 219 bytes, 39 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_1400305a0(undefined8 *param_1)

{
  param_1[9] = 0x3ff0000000000000;
  param_1[5] = 0x3ff0000000000000;
  param_1[1] = 0x3ff0000000000000;
  param_1[0x12] = 0x3ff0000000000000;
  param_1[0xe] = 0x3ff0000000000000;
  param_1[10] = 0x3ff0000000000000;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *param_1 = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0xf;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0xf;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 7;
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0x100;
  return param_1;
}



/* 140030680  FUN_140030680  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140030680(longlong param_1)

{
  FUN_14001b890(param_1 + 0x108);
  FUN_14001b7b0(param_1 + 0xe8);
  FUN_14001b7b0(param_1 + 200);
  return;
}



/* 1400306c0  seOrbitTASS::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitTASS * __thiscall
seOrbitTASS::scalar_deleting_destructor(seOrbitTASS *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitTASS_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x118);
  }
  return this;
}



/* 1400306f0  seOrbitVSOP87Polar::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

seOrbitVSOP87Rect * __thiscall
seOrbitVSOP87Polar::scalar_deleting_destructor(seOrbitVSOP87Polar *this,ulonglong param_1)

{
                    /* inlined destructor: seiAnalyticalOrbit::~seiAnalyticalOrbit */
  this->vftablePtr = (seOrbitVSOP87Polar_vftable *)&seiAnalyticalOrbit::vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0xa0);
  }
  return (seOrbitVSOP87Rect *)this;
}



/* 140030720  FUN_140030720  size=286 */

/* [analysis] engine; 286 bytes, 81 instrs, 7 branches; callers: 18, callees: 4 */

void FUN_140030720(longlong *param_1,undefined1 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    if (0xf < uVar3) {
      param_1 = (longlong *)*param_1;
    }
    *(undefined1 *)(uVar2 + (longlong)param_1) = param_2;
    *(undefined1 *)(uVar2 + 1 + (longlong)param_1) = 0;
    return;
  }
  if (uVar2 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  uVar6 = uVar2 + 1 | 0xf;
  uVar7 = 0x7fffffffffffffff;
  if (((uVar6 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
     (uVar1 = uVar3 + (uVar3 >> 1), uVar7 = uVar6, uVar6 < uVar1)) {
    uVar7 = uVar1;
  }
  lVar5 = FUN_14001ae20(uVar7 + 1);
  param_1[2] = uVar2 + 1;
  param_1[3] = uVar7;
  if (uVar3 < 0x10) {
    FUN_1405f3b80(lVar5,param_1,uVar2);
    *(undefined1 *)(uVar2 + lVar5) = param_2;
    *(undefined1 *)(uVar2 + 1 + lVar5) = 0;
  }
  else {
    lVar4 = *param_1;
    FUN_1405f3b80(lVar5,lVar4,uVar2);
    *(undefined1 *)(uVar2 + lVar5) = param_2;
    *(undefined1 *)(uVar2 + 1 + lVar5) = 0;
    FUN_14001b750(param_1,lVar4,uVar3);
  }
  *param_1 = lVar5;
  return;
}



/* 140030840  FUN_140030840  size=597 */

/* [analysis] engine; 597 bytes, 163 instrs, 10 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

longlong FUN_140030840(longlong *param_1,longlong param_2,longlong param_3)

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
  *(undefined4 *)(lVar3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(lVar3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(lVar3 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(lVar3 + 0x30) = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)(lVar3 + 0x34) = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(param_3 + 0x38);
  *(undefined4 *)(lVar3 + 0x3c) = *(undefined4 *)(param_3 + 0x3c);
  *(undefined4 *)(lVar3 + 0x40) = *(undefined4 *)(param_3 + 0x40);
  lVar7 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar4;
  if (param_2 != lVar7) {
    FUN_140030aa0(*param_1,param_2,lVar4);
    lVar7 = param_1[1];
    lVar5 = param_2;
    lVar8 = lVar3 + 0x48;
  }
  FUN_140030aa0(lVar5,lVar7,lVar8);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar5 = param_1[1];
    for (; lVar7 != lVar5; lVar7 = lVar7 + 0x48) {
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



/* 140030aa0  FUN_140030aa0  size=191 */

/* [analysis] engine; 191 bytes, 44 instrs, 2 branches; callers: 2, callees: 0 */

undefined8 * FUN_140030aa0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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
      param_3 = param_3 + 9;
      *puVar3 = 7;
      *(undefined2 *)(puVar3 + -3) = 0;
      *(undefined4 *)((longlong)puVar3 + lVar4 + 8) = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0xc) = *(undefined4 *)((longlong)puVar3 + 0xc);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x10) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x14) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x18) = *(undefined4 *)(puVar3 + 3);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x1c) = *(undefined4 *)((longlong)puVar3 + 0x1c);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x20) = *(undefined4 *)(puVar3 + 4);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x24) = *(undefined4 *)((longlong)puVar3 + 0x24);
      *(undefined4 *)((longlong)puVar3 + lVar4 + 0x28) = *(undefined4 *)(puVar3 + 5);
      puVar1 = puVar3 + 6;
      puVar3 = puVar3 + 9;
    } while (puVar1 != param_2);
  }
  return param_3;
}



/* 140030b60  FUN_140030b60  size=155 */

/* [analysis] engine; 155 bytes, 43 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140030b60(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x48) {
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



/* 140030c00  FUN_140030c00  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140030c00(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x68);
  FUN_14001b7b0(param_1 + 0x48);
  FUN_140030c30(param_1);
  return;
}



/* 140030c30  FUN_140030c30  size=193 */

/* [analysis] engine; 193 bytes, 54 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140030c30(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x48) {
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



/* 140030d00  FUN_140030d00  size=422 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 422 bytes, 84 instrs, 6 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 6
    */

longlong FUN_140030d00(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xf44) != *(longlong *)(param_1 + 0xf4c)) {
    FUN_140065610();
    *(undefined8 *)(param_1 + 0xf4c) = *(undefined8 *)(param_1 + 0xf44);
  }
  if (*(longlong *)(param_1 + 0xf60) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x116c) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0xf60) = 0;
  *(undefined8 *)(param_1 + 0x116c) = 0;
  *(undefined2 *)(param_1 + 0xf5c) = 0;
  *(undefined2 *)(param_1 + 0xf40) = 0;
  *(undefined1 *)(param_1 + 0x116a) = 0;
  if (*(longlong *)(param_1 + 0x1180) != *(longlong *)(param_1 + 0x1188)) {
    *(longlong *)(param_1 + 0x1188) = *(longlong *)(param_1 + 0x1180);
  }
  *(undefined4 *)(param_1 + 0x117c) = 0;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x11cc),0xcc0,2,FUN_140057940);
  if (*(longlong *)(param_1 + 0x11c4) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x11c4),8);
  }
  if (*(longlong *)(param_1 + 0x119c) != 0) {
    (*DAT_140800db8)();
  }
  FUN_140043cf0(param_1 + 0x1180);
  FUN_140065290(param_1 + 0xf44);
  FUN_14001b890(param_1 + 0x690);
  FUN_14001b890(param_1 + 0x3fc);
  FUN_14001b890(param_1 + 0x168);
  FUN_14001b7b0(param_1 + 0x80);
  FUN_14001b890(param_1 + 0x60);
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
  *(longlong *)(param_1 + 0x2b78) = DAT_1407fbd68;
  _DAT_1407fbd88 = _DAT_1407fbd88 + -1;
  _DAT_1407fbd98 = _DAT_1407fbd98 - DAT_1407fbd70;
  DAT_1407fbd68 = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
  return param_1;
}



/* 140030eb0  FUN_140030eb0  size=87 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 87 bytes, 18 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_140030eb0(longlong param_1)

{
  if (param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
    *(longlong *)(param_1 + 0x2b78) = DAT_1407fbd68;
    _DAT_1407fbd98 = _DAT_1407fbd98 - DAT_1407fbd70;
    _DAT_1407fbd88 = _DAT_1407fbd88 + -1;
    DAT_1407fbd68 = param_1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
  }
  return;
}



/* 140030f10  FUN_140030f10  size=99 */

/* [analysis] engine; 99 bytes, 30 instrs, 2 branches; callers: 6, callees: 2 */

undefined8 * FUN_140030f10(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_1[2];
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (uVar1 - param_2 < param_3) {
    param_3 = uVar1 - param_2;
  }
  puVar2 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  FUN_1405f3b80((longlong)puVar2 + param_2,(longlong)puVar2 + param_2 + param_3,
                ((uVar1 - param_3) - param_2) + 1);
  param_1[2] = uVar1 - param_3;
  return param_1;
}



/* 140030f80  FUN_140030f80  size=37 */

/* [analysis] engine; 37 bytes, 15 instrs, 5 branches; callers: 30, callees: 0 */

longlong FUN_140030f80(undefined8 param_1,longlong param_2,int *param_3)

{
  if (param_2 != 0) {
    do {
      if (*param_3 < *(int *)(param_2 + 8)) {
        param_2 = *(longlong *)(param_2 + 0x18);
      }
      else {
        if (*param_3 <= *(int *)(param_2 + 8)) {
          return param_2;
        }
        param_2 = *(longlong *)(param_2 + 0x20);
      }
    } while (param_2 != 0);
  }
  return 0;
}



/* 140030fb0  FUN_140030fb0  size=560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 560 bytes, 140 instrs, 15 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 3 */

undefined8
FUN_140030fb0(longlong param_1,longlong *param_2,undefined8 param_3,int *param_4,undefined8 *param_5
             )

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  lVar5 = *param_2;
  if (lVar5 != 0) {
    if (*param_4 < *(int *)(lVar5 + 8)) {
      cVar2 = FUN_140030fb0(param_1,lVar5 + 0x18,lVar5,param_4,param_5);
    }
    else {
      if (*param_4 <= *(int *)(lVar5 + 8)) {
        return 1;
      }
      cVar2 = FUN_140030fb0(param_1,lVar5 + 0x20,lVar5,param_4,param_5);
    }
    if (cVar2 == '\0') {
      return 0;
    }
    FUN_140031930();
    return 1;
  }
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 8)) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
  puVar3 = DAT_1407fbdd8;
  if (DAT_1407fbdd8 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
    uVar6 = DAT_1407fbde8;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar6;
      uVar4 = SUB168(ZEXT816(0x38) * auVar1,0);
      if (SUB168(ZEXT816(0x38) * auVar1,8) != 0) {
        uVar4 = 0xffffffffffffffff;
      }
      lVar5 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
      puVar3[1] = lVar5;
      if (lVar5 != 0) {
        uVar6 = 0;
        *puVar3 = DAT_1407fbdd0;
        DAT_1407fbdd0 = puVar3;
        if (DAT_1407fbde8 != 0) {
          plVar7 = puVar3 + 1;
          lVar5 = 0;
          do {
            uVar6 = uVar6 + 1;
            *(undefined8 **)(*plVar7 + 0x28 + lVar5) = DAT_1407fbdd8;
            *(undefined8 **)(DAT_1407fbdd0[1] + 0x30 + lVar5) = DAT_1407fbdd0;
            plVar7 = DAT_1407fbdd0 + 1;
            DAT_1407fbdd8 = (undefined8 *)(*plVar7 + lVar5);
            lVar5 = lVar5 + 0x38;
          } while (uVar6 < DAT_1407fbde8);
        }
        _DAT_1407fbdf0 = _DAT_1407fbdf0 + DAT_1407fbde8;
        _DAT_1407fbe00 = _DAT_1407fbe00 + DAT_1407fbde0 * DAT_1407fbde8;
        puVar3 = DAT_1407fbdd8;
        goto LAB_140031131;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
  }
  else {
LAB_140031131:
    DAT_1407fbdd8 = (undefined8 *)puVar3[5];
    _DAT_1407fbdf8 = _DAT_1407fbdf8 + 1;
    _DAT_1407fbe08 = _DAT_1407fbe08 + DAT_1407fbde0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = *param_5;
      *(int *)(puVar3 + 1) = *param_4;
      puVar3[2] = param_3;
      puVar3[4] = 0;
      puVar3[3] = 0;
      *(undefined1 *)((longlong)puVar3 + 0xc) = 1;
      goto LAB_14003110a;
    }
  }
  puVar3 = (undefined8 *)0x0;
LAB_14003110a:
  *param_2 = (longlong)puVar3;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 1;
}



/* 1400311e0  FUN_1400311e0  size=348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 348 bytes, 93 instrs, 12 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 3 */

void FUN_1400311e0(longlong param_1,longlong *param_2,int *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *param_2;
  if (lVar3 != 0) {
    if (*param_3 < *(int *)(lVar3 + 8)) {
      FUN_1400311e0(param_1,lVar3 + 0x18);
      FUN_140031930();
      return;
    }
    if (*(int *)(lVar3 + 8) < *param_3) {
      FUN_1400311e0(param_1,lVar3 + 0x20);
      FUN_140031930();
      return;
    }
    lVar4 = *(longlong *)(lVar3 + 0x20);
    lVar1 = *(longlong *)(lVar3 + 0x18);
    uVar2 = *(undefined8 *)(lVar3 + 0x10);
    if (lVar1 != 0) {
      *(undefined8 *)(lVar1 + 0x10) = uVar2;
    }
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x10) = uVar2;
    }
    lVar3 = *param_2;
    if (lVar3 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
      *(longlong *)(lVar3 + 0x28) = DAT_1407fbdd8;
      _DAT_1407fbe08 = _DAT_1407fbe08 - DAT_1407fbde0;
      _DAT_1407fbdf8 = _DAT_1407fbdf8 + -1;
      DAT_1407fbdd8 = lVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    if (lVar4 == 0) {
      *param_2 = lVar1;
    }
    else {
      if (*(longlong *)(lVar4 + 0x18) == 0) {
        lVar3 = lVar4;
      }
      else {
        lVar3 = FUN_140031a40(param_1);
      }
      *(undefined8 *)(lVar3 + 0x10) = uVar2;
      lVar4 = FUN_140031a70(param_1,lVar4);
      *(longlong *)(lVar3 + 0x20) = lVar4;
      if (lVar4 != 0) {
        *(longlong *)(lVar4 + 0x10) = lVar3;
      }
      *(longlong *)(lVar3 + 0x18) = lVar1;
      if (lVar1 != 0) {
        *(longlong *)(lVar1 + 0x10) = lVar3;
      }
      FUN_140031930();
      *param_2 = lVar3;
    }
  }
  return;
}



/* 140031340  FUN_140031340  size=168 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 168 bytes, 39 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 8, callees: 0 */

void FUN_140031340(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (*param_2 != 0) {
    if (*(longlong *)(*param_2 + 0x18) != 0) {
      FUN_140031340();
    }
    if (*(longlong *)(*param_2 + 0x20) != 0) {
      FUN_140031340(param_1);
    }
    lVar1 = *param_2;
    if (lVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
      *(longlong *)(lVar1 + 0x28) = DAT_1407fbdd8;
      _DAT_1407fbe08 = _DAT_1407fbe08 - DAT_1407fbde0;
      _DAT_1407fbdf8 = _DAT_1407fbdf8 + -1;
      DAT_1407fbdd8 = lVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe10);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *param_2 = 0;
  }
  return;
}



/* 1400313f0  FUN_1400313f0  size=116 */

/* [analysis] engine; 116 bytes, 36 instrs, 5 branches; callers: 5, callees: 1 */

longlong FUN_1400313f0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  
  while( true ) {
    while( true ) {
      if (param_2 == 0) {
        return 0;
      }
      cVar1 = FUN_140024d60(param_3,param_2 + 8);
      if (cVar1 == '\0') break;
      param_2 = *(longlong *)(param_2 + 0x38);
    }
    cVar1 = FUN_140024d60(param_2 + 8,param_3);
    if (cVar1 == '\0') break;
    param_2 = *(longlong *)(param_2 + 0x40);
  }
  return param_2;
}



/* 140031470  FUN_140031470  size=634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 634 bytes, 156 instrs, 20 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 5, callees: 5 */

undefined8
FUN_140031470(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  
  if (*param_2 != 0) {
    cVar5 = FUN_140024d60(param_4,*param_2 + 8);
    lVar8 = *param_2;
    if (cVar5 == '\0') {
      cVar5 = FUN_140024d60(lVar8 + 8,param_4);
      if (cVar5 == '\0') {
        return 1;
      }
      cVar5 = FUN_140031470(param_1,*param_2 + 0x40,*param_2,param_4,param_5);
      uVar4 = extraout_XMM0_Da_00;
    }
    else {
      cVar5 = FUN_140031470(param_1,lVar8 + 0x38,lVar8,param_4,param_5);
      uVar4 = extraout_XMM0_Da;
    }
    if (cVar5 == '\0') {
      return 0;
    }
    FUN_140031ac0(uVar4,param_2);
    return 1;
  }
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 8)) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
  puVar6 = DAT_1407fbe48;
  if (DAT_1407fbe48 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
    uVar9 = DAT_1407fbe58;
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar9;
      uVar7 = SUB168(ZEXT816(0x58) * auVar3,0);
      if (SUB168(ZEXT816(0x58) * auVar3,8) != 0) {
        uVar7 = 0xffffffffffffffff;
      }
      lVar8 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
      puVar6[1] = lVar8;
      if (lVar8 != 0) {
        *puVar6 = DAT_1407fbe40;
        uVar9 = 0;
        DAT_1407fbe40 = puVar6;
        if (DAT_1407fbe58 != 0) {
          lVar8 = 0;
          plVar10 = puVar6 + 1;
          do {
            *(undefined8 **)(lVar8 + 0x48 + *plVar10) = DAT_1407fbe48;
            *(undefined8 **)(DAT_1407fbe40[1] + 0x50 + lVar8) = DAT_1407fbe40;
            plVar10 = DAT_1407fbe40 + 1;
            DAT_1407fbe48 = (undefined8 *)(*plVar10 + lVar8);
            uVar9 = uVar9 + 1;
            lVar8 = lVar8 + 0x58;
          } while (uVar9 < DAT_1407fbe58);
        }
        _DAT_1407fbe60 = _DAT_1407fbe60 + DAT_1407fbe58;
        _DAT_1407fbe70 = _DAT_1407fbe70 + DAT_1407fbe50 * DAT_1407fbe58;
        puVar6 = DAT_1407fbe48;
        goto LAB_1400315d3;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
    puVar6 = (undefined8 *)0x0;
  }
  else {
LAB_1400315d3:
    DAT_1407fbe48 = (undefined8 *)puVar6[9];
    _DAT_1407fbe68 = _DAT_1407fbe68 + 1;
    _DAT_1407fbe78 = _DAT_1407fbe78 + DAT_1407fbe50;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
  }
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    puVar1 = puVar6 + 1;
    *puVar1 = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 7;
    *(undefined2 *)puVar1 = 0;
    *puVar6 = *param_5;
    if (puVar1 != param_4) {
      puVar2 = param_4 + 2;
      if (7 < (ulonglong)param_4[3]) {
        param_4 = (undefined8 *)*param_4;
      }
      FUN_140018ff0(puVar1,param_4,*puVar2);
    }
    puVar6[6] = param_3;
    puVar6[8] = 0;
    puVar6[7] = 0;
    *(undefined1 *)(puVar6 + 5) = 1;
  }
  *param_2 = (longlong)puVar6;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 1;
}



/* 1400316f0  FUN_1400316f0  size=381 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 381 bytes, 104 instrs, 13 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 5, callees: 5 */

void FUN_1400316f0(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (*param_2 != 0) {
    cVar3 = FUN_140024d60(param_3,*param_2 + 8);
    if (cVar3 != '\0') {
      FUN_1400316f0(param_1,*param_2 + 0x38,param_3);
      FUN_140031ac0();
      return;
    }
    cVar3 = FUN_140024d60(*param_2 + 8,param_3);
    lVar4 = *param_2;
    if (cVar3 == '\0') {
      lVar5 = *(longlong *)(lVar4 + 0x40);
      lVar1 = *(longlong *)(lVar4 + 0x38);
      uVar2 = *(undefined8 *)(lVar4 + 0x30);
      if (lVar1 != 0) {
        *(undefined8 *)(lVar1 + 0x30) = uVar2;
      }
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x30) = uVar2;
      }
      lVar4 = *param_2;
      if (lVar4 != 0) {
        FUN_14001b890(lVar4 + 8);
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
        *(longlong *)(lVar4 + 0x48) = DAT_1407fbe48;
        _DAT_1407fbe78 = _DAT_1407fbe78 - DAT_1407fbe50;
        _DAT_1407fbe68 = _DAT_1407fbe68 + -1;
        DAT_1407fbe48 = lVar4;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      if (lVar5 == 0) {
        *param_2 = lVar1;
      }
      else {
        if (*(longlong *)(lVar5 + 0x38) == 0) {
          lVar4 = lVar5;
        }
        else {
          lVar4 = FUN_140031bd0(param_1);
        }
        *(undefined8 *)(lVar4 + 0x30) = uVar2;
        lVar5 = FUN_140031c00(param_1,lVar5);
        *(longlong *)(lVar4 + 0x40) = lVar5;
        if (lVar5 != 0) {
          *(longlong *)(lVar5 + 0x30) = lVar4;
        }
        *(longlong *)(lVar4 + 0x38) = lVar1;
        if (lVar1 != 0) {
          *(longlong *)(lVar1 + 0x30) = lVar4;
        }
        FUN_140031ac0();
        *param_2 = lVar4;
      }
    }
    else {
      FUN_1400316f0(param_1,lVar4 + 0x40,param_3);
      FUN_140031ac0();
    }
  }
  return;
}



/* 140031870  FUN_140031870  size=177 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 177 bytes, 41 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 8, callees: 1 */

void FUN_140031870(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (*param_2 != 0) {
    if (*(longlong *)(*param_2 + 0x38) != 0) {
      FUN_140031870();
    }
    if (*(longlong *)(*param_2 + 0x40) != 0) {
      FUN_140031870(param_1);
    }
    lVar1 = *param_2;
    if (lVar1 != 0) {
      FUN_14001b890(lVar1 + 8);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
      *(longlong *)(lVar1 + 0x48) = DAT_1407fbe48;
      _DAT_1407fbe78 = _DAT_1407fbe78 - DAT_1407fbe50;
      _DAT_1407fbe68 = _DAT_1407fbe68 + -1;
      DAT_1407fbe48 = lVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *param_2 = 0;
  }
  return;
}



/* 140031930  FUN_140031930  size=260 */

/* [analysis] engine; 260 bytes, 84 instrs, 17 branches; callers: 5, callees: 2 */

void FUN_140031930(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  
  lVar1 = *param_2;
  bVar6 = 0;
  if (*(longlong *)(lVar1 + 0x18) != 0) {
    bVar6 = *(byte *)(*(longlong *)(lVar1 + 0x18) + 0xc);
  }
  if (*(longlong *)(lVar1 + 0x20) == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)(*(longlong *)(lVar1 + 0x20) + 0xc);
  }
  if (bVar4 < bVar6) {
    bVar4 = bVar6;
  }
  *(byte *)(lVar1 + 0xc) = bVar4 + 1;
  lVar1 = *param_2;
  lVar2 = *(longlong *)(lVar1 + 0x20);
  if (lVar2 == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = *(byte *)(lVar2 + 0xc);
  }
  lVar3 = *(longlong *)(lVar1 + 0x18);
  if (lVar3 == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)(lVar3 + 0xc);
  }
  if ((uint)bVar6 - (uint)bVar4 == 2) {
    if (*(longlong *)(lVar2 + 0x20) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (uint)*(byte *)(*(longlong *)(lVar2 + 0x20) + 0xc);
    }
    uVar5 = 0;
    if (*(longlong *)(lVar2 + 0x18) != 0) {
      uVar5 = (uint)*(byte *)(*(longlong *)(lVar2 + 0x18) + 0xc);
    }
    if ((int)(uVar7 - uVar5) < 0) {
      FUN_140031d50(uVar5,lVar1 + 0x20);
    }
    FUN_140031df0();
    return;
  }
  if ((uint)bVar6 - (uint)bVar4 != -2) {
    return;
  }
  if (*(longlong *)(lVar3 + 0x20) == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = *(byte *)(*(longlong *)(lVar3 + 0x20) + 0xc);
  }
  uVar7 = 0;
  if (*(longlong *)(lVar3 + 0x18) != 0) {
    uVar7 = (uint)*(byte *)(*(longlong *)(lVar3 + 0x18) + 0xc);
  }
  if (0 < (int)(bVar6 - uVar7)) {
    FUN_140031df0(bVar6 - uVar7,lVar1 + 0x18);
  }
  FUN_140031d50();
  return;
}



/* 140031a40  FUN_140031a40  size=44 */

/* [analysis] engine; 44 bytes, 15 instrs, 2 branches; callers: 2, callees: 0 */

longlong FUN_140031a40(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (*(longlong *)(param_2 + 0x18) != 0) {
    param_2 = FUN_140031a40(param_1,*(longlong *)(param_2 + 0x18));
  }
  return param_2;
}



/* 140031a70  FUN_140031a70  size=71 */

/* [analysis] engine; 71 bytes, 22 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_140031a70(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong local_res10 [3];
  
  if (*(longlong *)(param_2 + 0x18) == 0) {
    return *(longlong *)(param_2 + 0x20);
  }
  local_res10[0] = param_2;
  lVar1 = FUN_140031a70();
  *(longlong *)(param_2 + 0x18) = lVar1;
  if (lVar1 != 0) {
    *(longlong *)(lVar1 + 0x10) = param_2;
  }
  FUN_140031930(param_1,local_res10);
  return local_res10[0];
}



/* 140031ac0  FUN_140031ac0  size=260 */

/* [analysis] engine; 260 bytes, 84 instrs, 17 branches; callers: 5, callees: 2 */

void FUN_140031ac0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  
  lVar1 = *param_2;
  bVar6 = 0;
  if (*(longlong *)(lVar1 + 0x38) != 0) {
    bVar6 = *(byte *)(*(longlong *)(lVar1 + 0x38) + 0x28);
  }
  if (*(longlong *)(lVar1 + 0x40) == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)(*(longlong *)(lVar1 + 0x40) + 0x28);
  }
  if (bVar4 < bVar6) {
    bVar4 = bVar6;
  }
  *(byte *)(lVar1 + 0x28) = bVar4 + 1;
  lVar1 = *param_2;
  lVar2 = *(longlong *)(lVar1 + 0x40);
  if (lVar2 == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = *(byte *)(lVar2 + 0x28);
  }
  lVar3 = *(longlong *)(lVar1 + 0x38);
  if (lVar3 == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *(byte *)(lVar3 + 0x28);
  }
  if ((uint)bVar6 - (uint)bVar4 == 2) {
    if (*(longlong *)(lVar2 + 0x40) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (uint)*(byte *)(*(longlong *)(lVar2 + 0x40) + 0x28);
    }
    uVar5 = 0;
    if (*(longlong *)(lVar2 + 0x38) != 0) {
      uVar5 = (uint)*(byte *)(*(longlong *)(lVar2 + 0x38) + 0x28);
    }
    if ((int)(uVar7 - uVar5) < 0) {
      FUN_140031e90(uVar5,lVar1 + 0x40);
    }
    FUN_140031f30();
    return;
  }
  if ((uint)bVar6 - (uint)bVar4 != -2) {
    return;
  }
  if (*(longlong *)(lVar3 + 0x40) == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = *(byte *)(*(longlong *)(lVar3 + 0x40) + 0x28);
  }
  uVar7 = 0;
  if (*(longlong *)(lVar3 + 0x38) != 0) {
    uVar7 = (uint)*(byte *)(*(longlong *)(lVar3 + 0x38) + 0x28);
  }
  if (0 < (int)(bVar6 - uVar7)) {
    FUN_140031f30(bVar6 - uVar7,lVar1 + 0x38);
  }
  FUN_140031e90();
  return;
}



/* 140031bd0  FUN_140031bd0  size=44 */

/* [analysis] engine; 44 bytes, 15 instrs, 2 branches; callers: 2, callees: 0 */

longlong FUN_140031bd0(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (*(longlong *)(param_2 + 0x38) != 0) {
    param_2 = FUN_140031bd0(param_1,*(longlong *)(param_2 + 0x38));
  }
  return param_2;
}



/* 140031c00  FUN_140031c00  size=71 */

/* [analysis] engine; 71 bytes, 22 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_140031c00(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong local_res10 [3];
  
  if (*(longlong *)(param_2 + 0x38) == 0) {
    return *(longlong *)(param_2 + 0x40);
  }
  local_res10[0] = param_2;
  lVar1 = FUN_140031c00();
  *(longlong *)(param_2 + 0x38) = lVar1;
  if (lVar1 != 0) {
    *(longlong *)(lVar1 + 0x30) = param_2;
  }
  FUN_140031ac0(param_1,local_res10);
  return local_res10[0];
}



/* 140031c50  FUN_140031c50  size=84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 84 bytes, 18 instrs, 1 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 0 */

void FUN_140031c50(longlong param_1)

{
  if (param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
    *(longlong *)(param_1 + 0x48) = DAT_1407fbe48;
    _DAT_1407fbe78 = _DAT_1407fbe78 - DAT_1407fbe50;
    _DAT_1407fbe68 = _DAT_1407fbe68 + -1;
    DAT_1407fbe48 = param_1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbe80);
  }
  return;
}



/* 140031cb0  FUN_140031cb0  size=153 */

/* [analysis] engine; 153 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 4, callees: 1
    */

void FUN_140031cb0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (param_1[2] - lVar1 & 0xfffffffffffffff8U)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 8;
  param_1[2] = param_2 + param_4 * 8;
  return;
}



/* 140031d50  FUN_140031d50  size=158 */

/* [analysis] engine; 158 bytes, 48 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140031d50(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  
  lVar1 = *(longlong *)(*param_2 + 0x18);
  *(undefined8 *)(*param_2 + 0x18) = *(undefined8 *)(lVar1 + 0x20);
  lVar2 = *(longlong *)(*param_2 + 0x18);
  if (lVar2 != 0) {
    *(longlong *)(lVar2 + 0x10) = *param_2;
  }
  *(longlong *)(lVar1 + 0x20) = *param_2;
  *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(*param_2 + 0x10);
  *(longlong *)(*param_2 + 0x10) = lVar1;
  lVar2 = *param_2;
  bVar4 = 0;
  if (*(longlong *)(lVar2 + 0x18) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar2 + 0x18) + 0xc);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar2 + 0x20) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar2 + 0x20) + 0xc);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar2 + 0xc) = bVar3 + 1;
  bVar4 = 0;
  if (*(longlong *)(lVar1 + 0x18) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar1 + 0x18) + 0xc);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar1 + 0x20) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar1 + 0x20) + 0xc);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar1 + 0xc) = bVar3 + 1;
  *param_2 = lVar1;
  return;
}



/* 140031df0  FUN_140031df0  size=158 */

/* [analysis] engine; 158 bytes, 48 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140031df0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  
  lVar1 = *(longlong *)(*param_2 + 0x20);
  *(undefined8 *)(*param_2 + 0x20) = *(undefined8 *)(lVar1 + 0x18);
  lVar2 = *(longlong *)(*param_2 + 0x20);
  if (lVar2 != 0) {
    *(longlong *)(lVar2 + 0x10) = *param_2;
  }
  *(longlong *)(lVar1 + 0x18) = *param_2;
  *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(*param_2 + 0x10);
  *(longlong *)(*param_2 + 0x10) = lVar1;
  lVar2 = *param_2;
  bVar4 = 0;
  if (*(longlong *)(lVar2 + 0x18) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar2 + 0x18) + 0xc);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar2 + 0x20) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar2 + 0x20) + 0xc);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar2 + 0xc) = bVar3 + 1;
  bVar4 = 0;
  if (*(longlong *)(lVar1 + 0x18) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar1 + 0x18) + 0xc);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar1 + 0x20) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar1 + 0x20) + 0xc);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar1 + 0xc) = bVar3 + 1;
  *param_2 = lVar1;
  return;
}



/* 140031e90  FUN_140031e90  size=158 */

/* [analysis] engine; 158 bytes, 48 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140031e90(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  
  lVar1 = *(longlong *)(*param_2 + 0x38);
  *(undefined8 *)(*param_2 + 0x38) = *(undefined8 *)(lVar1 + 0x40);
  lVar2 = *(longlong *)(*param_2 + 0x38);
  if (lVar2 != 0) {
    *(longlong *)(lVar2 + 0x30) = *param_2;
  }
  *(longlong *)(lVar1 + 0x40) = *param_2;
  *(undefined8 *)(lVar1 + 0x30) = *(undefined8 *)(*param_2 + 0x30);
  *(longlong *)(*param_2 + 0x30) = lVar1;
  lVar2 = *param_2;
  bVar4 = 0;
  if (*(longlong *)(lVar2 + 0x38) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar2 + 0x38) + 0x28);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar2 + 0x40) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar2 + 0x40) + 0x28);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar2 + 0x28) = bVar3 + 1;
  bVar4 = 0;
  if (*(longlong *)(lVar1 + 0x38) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar1 + 0x38) + 0x28);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar1 + 0x40) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar1 + 0x40) + 0x28);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar1 + 0x28) = bVar3 + 1;
  *param_2 = lVar1;
  return;
}



/* 140031f30  FUN_140031f30  size=158 */

/* [analysis] engine; 158 bytes, 48 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140031f30(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  
  lVar1 = *(longlong *)(*param_2 + 0x40);
  *(undefined8 *)(*param_2 + 0x40) = *(undefined8 *)(lVar1 + 0x38);
  lVar2 = *(longlong *)(*param_2 + 0x40);
  if (lVar2 != 0) {
    *(longlong *)(lVar2 + 0x30) = *param_2;
  }
  *(longlong *)(lVar1 + 0x38) = *param_2;
  *(undefined8 *)(lVar1 + 0x30) = *(undefined8 *)(*param_2 + 0x30);
  *(longlong *)(*param_2 + 0x30) = lVar1;
  lVar2 = *param_2;
  bVar4 = 0;
  if (*(longlong *)(lVar2 + 0x38) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar2 + 0x38) + 0x28);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar2 + 0x40) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar2 + 0x40) + 0x28);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar2 + 0x28) = bVar3 + 1;
  bVar4 = 0;
  if (*(longlong *)(lVar1 + 0x38) != 0) {
    bVar4 = *(byte *)(*(longlong *)(lVar1 + 0x38) + 0x28);
  }
  bVar3 = 0;
  if (*(longlong *)(lVar1 + 0x40) != 0) {
    bVar3 = *(byte *)(*(longlong *)(lVar1 + 0x40) + 0x28);
  }
  if (bVar3 < bVar4) {
    bVar3 = bVar4;
  }
  *(byte *)(lVar1 + 0x28) = bVar3 + 1;
  *param_2 = lVar1;
  return;
}



/* 140031fd0  FUN_140031fd0  size=125 */

/* [analysis] engine; 125 bytes, 32 instrs, 0 branches; callers: 4, callees: 1 */

undefined8 * FUN_140031fd0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_140440660(&local_18,*param_2);
  *(undefined4 *)param_1 = local_18;
  *(undefined4 *)((longlong)param_1 + 4) = uStack_14;
  *(undefined4 *)(param_1 + 1) = uStack_10;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_c;
  FUN_140440660(&local_18,param_2[1]);
  *(undefined4 *)(param_1 + 2) = local_18;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_14;
  *(undefined4 *)(param_1 + 3) = uStack_10;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_c;
  FUN_140440660(&local_18,param_2[2]);
  param_1[4] = CONCAT44(uStack_14,local_18);
  param_1[5] = CONCAT44(uStack_c,uStack_10);
  return param_1;
}



/* 140032050  FUN_140032050  size=14 */

/* [analysis] engine; 14 bytes, 6 instrs, 1 branches; callers: 2, callees: 0 */

undefined8 FUN_140032050(longlong param_1)

{
  if (*(int *)(param_1 + 0x20) == 7) {
    return *(undefined8 *)(param_1 + 0x58);
  }
  return 0;
}



/* 140032060  FUN_140032060  size=35 */

/* [analysis] engine; 35 bytes, 11 instrs, 2 branches; callers: 1, callees: 0 */

longlong FUN_140032060(longlong param_1)

{
  uint7 uVar1;
  
  uVar1 = (uint7)(uint3)(*(uint *)(param_1 + 0xb8) >> 8);
  if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) == 0) && (*(float *)(param_1 + 0xdf4) <= 0.0)) {
    return (ulonglong)uVar1 << 8;
  }
  return CONCAT71(uVar1,1);
}



/* 140032090  FUN_140032090  size=88 */

/* [analysis] engine; 88 bytes, 24 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_140032090(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x318) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x300) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x2f0) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x2e0) == 0) {
    return;
  }
  thunk_FUN_14014aa00();
  return;
}



/* 1400320f0  seToolbar::vfunction9  size=27 */

/* [analysis] engine; 27 bytes, 10 instrs, 2 branches; callers: 0, callees: 0 */

longlong __thiscall seToolbar::vfunction9(seToolbar *this)

{
  uint uVar1;
  ulonglong in_RAX;
  
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    uVar1 = (this->seDialogWindow_data).offset_0x5ac;
    in_RAX = (ulonglong)uVar1 & 0xffffffffffffff03;
    if ((char)in_RAX == '\x02') {
      return (ulonglong)(uVar1 >> 8) << 8;
    }
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}



/* 140032110  seToolbar::vfunction7  size=114 */

/* [analysis] engine; 114 bytes, 33 instrs, 5 branches; callers: 0, callees: 1 */

void __thiscall seToolbar::vfunction7(seToolbar *this)

{
  undefined ***pppuVar1;
  uint uVar2;
  uint uVar3;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  uVar2 = (this->seDialogWindow_data).offset_0x5ac;
  uVar3 = uVar2 & 0xfffffffc;
  if (((this->seDialogWindow_data).offset_0x5b0 & 1) != 0) {
    uVar3 = uVar2 & 0xfffffffd | 1;
  }
  (this->seDialogWindow_data).offset_0x5ac = uVar3;
  FUN_14035a9f0(pppuVar1);
  uVar2 = (this->seDialogWindow_data).offset_0x5ac & 3;
  if ((uVar2 == 0) || (uVar2 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x000140032175. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*pppuVar1)[0x15])(pppuVar1);
    return;
  }
  if (uVar2 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140032163. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*pppuVar1)[0x16])(pppuVar1);
    return;
  }
  return;
}



/* 140032190  seToolbar::vfunction6  size=95 */

/* [analysis] engine; 95 bytes, 27 instrs, 5 branches; callers: 0, callees: 1 */

void __thiscall seToolbar::vfunction6(seToolbar *this)

{
  undefined ***pppuVar1;
  uint *puVar2;
  uint uVar3;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  puVar2 = &(this->seDialogWindow_data).offset_0x5ac;
  *puVar2 = *puVar2 & 0xfffffffe;
  puVar2 = &(this->seDialogWindow_data).offset_0x5ac;
  *puVar2 = *puVar2 | 2;
  FUN_14035a9f0(pppuVar1);
  uVar3 = (this->seDialogWindow_data).offset_0x5ac & 3;
  if ((uVar3 == 0) || (uVar3 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x0001400321e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*pppuVar1)[0x15])(pppuVar1);
    return;
  }
  if (uVar3 == 2) {
                    /* WARNING: Could not recover jumptable at 0x0001400321d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*pppuVar1)[0x16])(pppuVar1);
    return;
  }
  return;
}



/* 1400321f0  FUN_1400321f0  size=39 */

/* [analysis] engine; 39 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400321f0(longlong param_1)

{
  FUN_14035a9f0(param_1 + 0x10);
  *(uint *)(param_1 + 0x5c0) = *(uint *)(param_1 + 0x5b4) & 3;
  return;
}



/* 140032220  FUN_140032220  size=102 */

/* [analysis] engine; 102 bytes, 30 instrs, 1 branches; callers: 2, callees: 1 */

undefined8 * FUN_140032220(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  puVar2 = (undefined8 *)FUN_140019750(param_3,0,param_2,*puVar2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  return param_1;
}



/* 140032290  FUN_140032290  size=40 */

/* [analysis] engine; 40 bytes, 12 instrs, 1 branches; api: FUN_14014aa00; callers: 4, callees: 0 */

void FUN_140032290(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  *param_1 = 0;
  return;
}



/* 1400322c0  seEventFinder::vfunction12  size=24 */

/* [analysis] engine; 24 bytes, 8 instrs, 2 branches; callers: 0, callees: 0 */

undefined1 __thiscall seEventFinder::vfunction12(seEventFinder *this)

{
  if ((((this->seDialogWindow_data).offset_0x250 & 8) == 0) ||
     (*(char *)((longlong)&this[0xe].vftablePtr + 4) != '\0')) {
    return 1;
  }
  return 0;
}



/* 1400322e0  FUN_1400322e0  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 2
    */

void FUN_1400322e0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seScreenCapture::seSImageFormat,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>
                        */
  *puVar1 = &seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = &LAB_1401fd740;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seScreenCapture::seSImageFormat,seNIL,seNIL> */
  local_18 = &seArguments<seScreenCapture::seSImageFormat,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140032370  FUN_140032370  size=117 */

/* [analysis] engine; 117 bytes, 29 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 8, callees: 2 */

void FUN_140032370(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar2 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
    return;
  }
  if (*(undefined4 **)(param_1 + 0x20) == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = param_2;
  }
  else {
    **(undefined4 **)(param_1 + 0x20) = param_2;
  }
  if (DAT_14075e8a8 != '\0') {
    *(undefined4 *)(param_1 + 0x40) = param_2;
    *(undefined4 *)(param_1 + 0x58) = param_2;
    *(undefined4 *)(param_1 + 0x70) = param_2;
    *(undefined4 *)(param_1 + 0x88) = param_2;
  }
  return;
}



/* 1400323f0  FUN_1400323f0  size=111 */

/* [analysis] engine; 111 bytes, 29 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 5, callees: 2 */

void FUN_1400323f0(longlong param_1,undefined1 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<bool>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar2 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
    return;
  }
  if (*(undefined1 **)(param_1 + 0x10) == (undefined1 *)0x0) {
    *(undefined1 *)(param_1 + 0x18) = param_2;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = param_2;
  }
  if (DAT_14075e8a8 != '\0') {
    *(undefined1 *)(param_1 + 0x28) = param_2;
    *(undefined1 *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x48) = param_2;
    *(undefined1 *)(param_1 + 0x58) = param_2;
  }
  return;
}



/* 140032460  seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>
::vfunction3(seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>
             *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seScreenCapture::seSImageFormat,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400324a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 1400324b0  seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>
::vfunction1(seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64>
             *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seScreenCapture::seSImageFormat,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 1400324f0  FUN_1400324f0  size=63 */

/* [analysis] engine; 63 bytes, 13 instrs, 1 branches; text: "Attempt to change read-only variable
   %s "; callers: 1, callees: 2 */

void FUN_1400324f0(undefined8 param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                        &seVariable::RTTI_Type_Descriptor,0);
  plVar2 = (longlong *)(lVar1 + 0x30);
  if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar2);
  return;
}



/* 140032530  FUN_140032530  size=319 */

/* [analysis] engine; 319 bytes, 80 instrs, 13 branches; text: "Attempt to change read-only variable
   %s " "seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s "; callers: 33, callees: 2
    */

void FUN_140032530(undefined8 *param_1,undefined4 param_2)

{
  longlong lVar1;
  int *piVar2;
  longlong *plVar3;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  if (param_1[4] == 0) {
    if (((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) ||
       (*(undefined4 *)(param_1 + (longlong)DAT_14075ebb0 * 3 + 8) = param_2,
       (*(byte *)(param_1 + 0x15) & 4) != 0)) {
      *(undefined4 *)(param_1 + 5) = param_2;
    }
  }
  else {
    if (*(int *)PTR_DAT_14075eba8 == 0) {
      lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar3 = (longlong *)(lVar1 + 0x30);
      if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_14029dfe0("seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s\n",plVar3);
    }
    *(undefined4 *)param_1[4] = param_2;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if ((code *)param_1[0x14] != (code *)0x0) {
    piVar2 = (int *)(param_1 + 5);
    if ((int *)param_1[4] != (int *)0x0) {
      piVar2 = (int *)param_1[4];
    }
    if (*(int *)((longlong)param_1 + 0x14) != *piVar2) {
      (*(code *)param_1[0x14])();
      piVar2 = (int *)(param_1 + 5);
      if ((int *)param_1[4] != (int *)0x0) {
        piVar2 = (int *)param_1[4];
      }
      *(int *)((longlong)param_1 + 0x14) = *piVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014003266c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140032670  FUN_140032670  size=164 */

/* [analysis] engine; 164 bytes, 43 instrs, 7 branches; text: "seVariable::GetForUI(): Reading
   attachment in GM_MENU mode: %s "; callers: 70, callees: 2 */

undefined4 FUN_140032670(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    if (((DAT_14075e8a8 != '\0') && ((*(byte *)(param_1 + 0xa8) & 4) == 0)) &&
       (*(int *)PTR_DAT_14075eba8 == 0)) {
      lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar2 = (longlong *)(lVar1 + 0x30);
      if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_14029dfe0("seVariable::GetForUI(): Reading attachment in GM_MENU mode: %s\n",plVar2);
    }
    return **(undefined4 **)(param_1 + 0x20);
  }
  if ((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  return *(undefined4 *)(param_1 + 0x40 + (longlong)DAT_14075ebb0 * 0x18);
}



/* 140032720  seExportSkyboxDialog::~seExportSkyboxDialog  size=627 */

/* [analysis] engine; 627 bytes, 119 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

void __thiscall seExportSkyboxDialog::~seExportSkyboxDialog(seExportSkyboxDialog *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  seLabel::~seLabel((seLabel *)&this[9].seDialogWindow_data.field_0x1c8);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0x4a0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[9].seDialogWindow_data.field_0x1c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[9].seDialogWindow_data.field_0x178);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x130);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0x4a0);
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0x1b8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[8].seDialogWindow_data.field_0x498;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[8].seDialogWindow_data.field_0x450);
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x408);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0x1b8);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[7].seDialogWindow_data.field_0x4c8 = &seCheckBox::vftable;
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x168);
  lVar1 = *(longlong *)&this[8].seDialogWindow_data.field_0x160;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[7].seDialogWindow_data.field_0x4c8);
  *(seCheckBox_vftable **)&this[7].seDialogWindow_data.field_0x218 = &seCheckBox::vftable;
  FUN_14001b890(&this[7].seDialogWindow_data.field_0x478);
  lVar1 = *(longlong *)&this[7].seDialogWindow_data.field_0x470;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[7].seDialogWindow_data.field_0x218);
  *(seCheckBox_vftable **)&this[6].seDialogWindow_data.field_0x528 = &seCheckBox::vftable;
  FUN_14001b890(&this[7].seDialogWindow_data.field_0x1c8);
  lVar1 = *(longlong *)&this[7].seDialogWindow_data.field_0x1c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[6].seDialogWindow_data.field_0x528);
  this[6].seDialogWindow_data.offset_0x278 = &seCheckBox::vftable;
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x4d8);
  lVar1 = *(longlong *)&this[6].seDialogWindow_data.field_0x4d0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[6].seDialogWindow_data.offset_0x278);
  *(seCheckBox_vftable **)&this[5].seDialogWindow_data.field_0x588 = &seCheckBox::vftable;
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x228);
  lVar1 = *(longlong *)&this[6].seDialogWindow_data.field_0x220;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[5].seDialogWindow_data.field_0x588);
  seLabel::~seLabel((seLabel *)&this[4].seDialogWindow_data.field_0x588);
  *(seCheckBox_vftable **)&this[4].seDialogWindow_data.field_0x2d8 = &seCheckBox::vftable;
  FUN_14001b890(&this[4].seDialogWindow_data.field_0x538);
  lVar1 = *(longlong *)&this[4].seDialogWindow_data.field_0x530;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[4].seDialogWindow_data.field_0x2d8);
  *(seCheckBox_vftable **)&this[4].seDialogWindow_data.field_0x28 = &seCheckBox::vftable;
  FUN_14001b890(&this[4].seDialogWindow_data.field_0x288);
  lVar1 = this[4].seDialogWindow_data.offset_0x280;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[4].seDialogWindow_data.field_0x28);
  seListBox::~seListBox((seListBox *)&this[2].seDialogWindow_data.field_0x320);
  seInput::~seInput((seInput *)(this + 2));
  seLabel::~seLabel((seLabel *)(this + 1));
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1400329a0  seExportPlanetTexturesDialog::~seExportPlanetTexturesDialog  size=1221 */

/* [analysis] engine; 1221 bytes, 237 instrs, 19 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void __thiscall
seExportPlanetTexturesDialog::~seExportPlanetTexturesDialog(seExportPlanetTexturesDialog *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  FUN_1402e58f0(&this[0x11].seDialogWindow_data.field_0x3d0);
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x360 = 0;
  FUN_14001b7b0(&this[0x11].seDialogWindow_data.field_0x388);
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x378 != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(&this[0x11].seDialogWindow_data.field_0x328);
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x2b8 = 0;
  FUN_14001b7b0(&this[0x11].seDialogWindow_data.field_0x2e0);
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x2d0 != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(&this[0x11].seDialogWindow_data.offset_0x280);
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x210 = 0;
  FUN_14001b7b0(&this[0x11].seDialogWindow_data.field_0x238);
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x228 != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(&this[0x11].seDialogWindow_data.field_0x1d8);
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0x168 = 0;
  FUN_14001b7b0(&this[0x11].seDialogWindow_data.field_0x190);
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x180 != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(&this[0x11].seDialogWindow_data.field_0x130);
  *(undefined8 *)&this[0x11].seDialogWindow_data.field_0xc0 = 0;
  FUN_14001b7b0(&this[0x11].seDialogWindow_data.field_0xe8);
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0xd8 != 0) {
    (*DAT_140800db8)();
  }
  FUN_1404bae10(&this[0xe].seDialogWindow_data.field_0x490);
  FUN_14001b7b0(&this[0xe].seDialogWindow_data.field_0x470);
  FUN_14001b890(&this[0xe].seDialogWindow_data.field_0x450);
  FUN_14001b890(&this[0xe].seDialogWindow_data.field_0x430);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xe].seDialogWindow_data.field_0xd0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x3b0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xe].seDialogWindow_data.field_0x368);
  FUN_14001b890(&this[0xe].seDialogWindow_data.field_0x320);
  seWidget::~seWidget((seWidget *)&this[0xe].seDialogWindow_data.field_0xd0);
  *(seButton_vftable **)&this[0xd].seDialogWindow_data.field_0x3a8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xe].seDialogWindow_data.field_0xc8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xe].seDialogWindow_data.field_0x80);
  FUN_14001b890(&this[0xe].seDialogWindow_data.field_0x38);
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.field_0x3a8);
  seLabel::~seLabel((seLabel *)&this[0xc].seDialogWindow_data.field_0x3a8);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0xc].seDialogWindow_data.field_0xf8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x358);
  lVar1 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x350;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0xf8);
  *(seCheckBox_vftable **)&this[0xb].seDialogWindow_data.field_0x408 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0xa8);
  lVar1 = *(longlong *)&this[0xc].seDialogWindow_data.field_0xa0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x408);
  *(seCheckBox_vftable **)&this[0xb].seDialogWindow_data.field_0x158 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x3b8);
  lVar1 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x3b0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x158);
  *(seCheckBox_vftable **)&this[10].seDialogWindow_data.field_0x468 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x108);
  lVar1 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x100;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x468);
  *(seCheckBox_vftable **)&this[10].seDialogWindow_data.field_0x1b8 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x418);
  lVar1 = *(longlong *)&this[10].seDialogWindow_data.field_0x410;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x1b8);
  *(seCheckBox_vftable **)&this[9].seDialogWindow_data.field_0x4c8 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x168);
  lVar1 = *(longlong *)&this[10].seDialogWindow_data.field_0x160;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x4c8);
  seLabel::~seLabel((seLabel *)&this[8].seDialogWindow_data.field_0x4c8);
  *(seCheckBox_vftable **)&this[8].seDialogWindow_data.field_0x218 = &seCheckBox::vftable;
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x478);
  lVar1 = *(longlong *)&this[8].seDialogWindow_data.field_0x470;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0x218);
  *(seCheckBox_vftable **)&this[7].seDialogWindow_data.field_0x528 = &seCheckBox::vftable;
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x1c8);
  lVar1 = *(longlong *)&this[8].seDialogWindow_data.field_0x1c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[7].seDialogWindow_data.field_0x528);
  this[7].seDialogWindow_data.offset_0x278 = &seCheckBox::vftable;
  FUN_14001b890(&this[7].seDialogWindow_data.field_0x4d8);
  lVar1 = *(longlong *)&this[7].seDialogWindow_data.field_0x4d0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[7].seDialogWindow_data.offset_0x278);
  *(seCheckBox_vftable **)&this[6].seDialogWindow_data.field_0x588 = &seCheckBox::vftable;
  FUN_14001b890(&this[7].seDialogWindow_data.field_0x228);
  lVar1 = *(longlong *)&this[7].seDialogWindow_data.field_0x220;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[6].seDialogWindow_data.field_0x588);
  seLabel::~seLabel((seLabel *)&this[5].seDialogWindow_data.field_0x588);
  seListBox::~seListBox((seListBox *)&this[4].seDialogWindow_data.field_0x2c0);
  seInput::~seInput((seInput *)&this[3].seDialogWindow_data.field_0x558);
  seLabel::~seLabel((seLabel *)&this[2].seDialogWindow_data.field_0x558);
  *(seCheckBox_vftable **)&this[2].seDialogWindow_data.field_0x2a8 = &seCheckBox::vftable;
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x508);
  lVar1 = *(longlong *)&this[2].seDialogWindow_data.field_0x500;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[2].seDialogWindow_data.field_0x2a8);
  this[2].vftablePtr = (seExportPlanetTexturesDialog_vftable *)&seCheckBox::vftable;
  FUN_14001b890(&this[2].seDialogWindow_data.offset_0x258);
  lVar1 = *(longlong *)&this[2].seDialogWindow_data.offset_0x250;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)(this + 2));
  seLabel::~seLabel((seLabel *)(this + 1));
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140032e70  seExportPlanetTexturesDialog::seExportPlanetTexturesDialog  size=535 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 535 bytes, 112 instrs, 0 branches; callers: 1, callees: 8 */

seExportPlanetTexturesDialog * __thiscall
seExportPlanetTexturesDialog::seExportPlanetTexturesDialog(void)

{
  seDialog::seDialog((seDialog *)&DAT_14086bcc0);
  DAT_14086bcc0 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_14086c280);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086c840);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086caf0);
  seLabel::seLabel((seLabel *)&DAT_14086cda0);
  seInput::seInput((seInput *)&DAT_14086d360);
  seListBox::seListBox((seListBox *)&DAT_14086d688);
  seLabel::seLabel((seLabel *)&DAT_14086df10);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086e4d0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086e780);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086ea30);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086ece0);
  seLabel::seLabel((seLabel *)&DAT_14086ef90);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086f550);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086f800);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086fab0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14086fd60);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140870010);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1408702c0);
  seLabel::seLabel((seLabel *)&DAT_140870570);
  seButton::seButton((seButton *)&DAT_140870b30);
  seButton::seButton((seButton *)&DAT_140870e18);
  _DAT_140871148 = 0;
  _DAT_140871150 = 0;
  DAT_140871158 = 0x400;
  uRam0000000140871180 = 0;
  _DAT_140871188 = 0;
  _DAT_140871190 = 7;
  _DAT_140871178 = 0;
  uRam00000001408711a0 = 0;
  _DAT_1408711a8 = 0;
  _DAT_1408711b0 = 7;
  _DAT_140871198 = 0;
  uRam00000001408711c0 = 0;
  _DAT_1408711c8 = 0;
  _DAT_1408711d0 = 0xf;
  _DAT_1408711b8 = 0;
  FUN_1404baea0(&DAT_1408711d8);
  FUN_1402e6ce0(&DAT_140871f30);
  FUN_1402e6ce0(&DAT_140871fd8);
  FUN_1402e6ce0(&DAT_140872080);
  FUN_1402e6ce0(&DAT_140872128);
  FUN_1402e6ce0(&DAT_1408721d0);
  DAT_14087227a = 1;
  return (seExportPlanetTexturesDialog *)&DAT_14086bcc0;
}



/* 140033090  seButton::~seButton  size=417 */

/* [analysis] engine; 417 bytes, 78 instrs, 4 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
  FUN_14001b890(&this[4].seButton_data.field_0x6a0);
  FUN_14001b890(&this[4].seButton_data.field_0x680);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[4].seButton_data.field_0x398 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x678;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x630);
  FUN_14001b890(&this[4].seButton_data.field_0x5e8);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x398);
  *(seButton_vftable **)&this[4].seButton_data.field_0xb0 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x390;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x348);
  FUN_14001b890(&this[4].seButton_data.field_0x300);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0xb0);
  this[4].seWidget_data.offset_0x8 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0xa8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.offset_0x60);
  FUN_14001b890(&this[4].seButton_data.offset_0x18);
  seWidget::~seWidget((seWidget *)&this[4].seWidget_data.offset_0x8);
  *(seButton_vftable **)&this[3].seButton_data.field_0x948 = &vftable;
  lVar1 = this[4].seWidget_data.offset_0x0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0xbe0);
  FUN_14001b890(&this[3].seButton_data.field_0xb98);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x948);
  seSlider::~seSlider((seSlider *)&this[2].seButton_data.field_0x3a8);
  seTable::~seTable((seTable *)&this[2].seButton_data.field_0xc8);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x970);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x3b0);
  seLabel::~seLabel((seLabel *)&this[1].seWidget_data.offset_0x30);
  seInput::~seInput((seInput *)&(this->seButton_data).field_0x930);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0x370);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140033240  seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::vfunction4  size=15 */

/* [analysis] engine; 15 bytes, 4 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::vfunction4
          (seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64> *this)

{
                    /* WARNING: Could not recover jumptable at 0x00014003324c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined1 *)&this[3].vftablePtr);
  return;
}



/* 140033250  seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::vfunction3  size=75 */

/* [analysis] engine; 75 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::vfunction3
          (seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<bool,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140033292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined1 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 1400332a0  seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::vfunction1  size=57 */

/* [analysis] engine; 57 bytes, 15 instrs, 0 branches; callers: 4, callees: 1 */

void __thiscall
seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64>::vfunction1
          (seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64> *this,
          undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<bool,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined1 *)&this[3].vftablePtr = *(undefined1 *)(lVar1 + 8);
  return;
}



/* 1400332f0  FUN_1400332f0  size=129 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 129 bytes, 30 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 18, callees: 0 */

longlong * FUN_1400332f0(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_1400332f0(*param_1,1);
  }
  if (param_1[1] != 0) {
    FUN_1400332f0(param_1[1],1);
  }
  param_1[1] = 0;
  *param_1 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  param_1[5] = (longlong)DAT_1407fbeb8;
  _DAT_1407fbee8 = _DAT_1407fbee8 - DAT_1407fbec0;
  _DAT_1407fbed8 = _DAT_1407fbed8 + -1;
  DAT_1407fbeb8 = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  return param_1;
}



/* 140033380  FUN_140033380  size=368 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 368 bytes, 79 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 5, callees: 2 */

longlong FUN_140033380(void)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  lVar5 = DAT_1407fbeb8;
  if (DAT_1407fbeb8 != 0) {
LAB_1400334bc:
    DAT_1407fbeb8 = *(undefined8 *)(lVar5 + 0x28);
    _DAT_1407fbed8 = _DAT_1407fbed8 + 1;
    _DAT_1407fbee8 = _DAT_1407fbee8 + DAT_1407fbec0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
    return lVar5;
  }
  puVar3 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
  uVar2 = DAT_1407fbec8;
  uVar6 = 0;
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = 0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar2;
    uVar4 = SUB168(ZEXT816(0x38) * auVar1,0);
    if (SUB168(ZEXT816(0x38) * auVar1,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
    puVar3[1] = lVar5;
    if (lVar5 != 0) {
      *puVar3 = DAT_1407fbeb0;
      DAT_1407fbeb0 = puVar3;
      if (DAT_1407fbec8 != 0) {
        plVar7 = puVar3 + 1;
        lVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(longlong *)(lVar5 + 0x28 + *plVar7) = DAT_1407fbeb8;
          *(undefined8 **)(DAT_1407fbeb0[1] + 0x30 + lVar5) = DAT_1407fbeb0;
          plVar7 = DAT_1407fbeb0 + 1;
          DAT_1407fbeb8 = *plVar7 + lVar5;
          lVar5 = lVar5 + 0x38;
        } while (uVar6 < DAT_1407fbec8);
      }
      _DAT_1407fbed0 = _DAT_1407fbed0 + DAT_1407fbec8;
      _DAT_1407fbee0 = _DAT_1407fbee0 + DAT_1407fbec0 * DAT_1407fbec8;
      lVar5 = DAT_1407fbeb8;
      goto LAB_1400334bc;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbef0);
  return 0;
}



/* 1400334f0  FUN_1400334f0  size=99 */

/* [analysis] engine; 99 bytes, 26 instrs, 0 branches; callers: 1, callees: 2 */

int FUN_1400334f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_14001af90();
  iVar1 = FUN_140135898(*puVar2,param_1,param_2,param_3,0,param_4);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



/* 140033560  seGallery::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seGallery * __thiscall seGallery::scalar_deleting_destructor(seGallery *this,uint param_1)

{
  ~seGallery(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x3068);
  }
  return this;
}



/* 1400335a0  seWidget::vfunction14  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seWidget::vfunction14(seWidget *this)

{
  return *(undefined4 *)&(this->seWidget_data).offset_0x1ac;
}



/* 1400335b0  seWidget::vfunction13  size=9 */

/* [analysis] engine; 9 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined4 __thiscall seWidget::vfunction13(seWidget *this)

{
  return (this->seWidget_data).offset_0x1a8;
}



/* 1400335c0  FUN_1400335c0  size=25 */

/* [analysis] engine; 25 bytes, 4 instrs, 0 branches; callers: 4, callees: 0 */

float FUN_1400335c0(longlong param_1)

{
  return *(float *)(param_1 + 0x2a80) + *(float *)(param_1 + 0x1b0) + 1.0;
}



/* 1400335e0  FUN_1400335e0  size=25 */

/* [analysis] engine; 25 bytes, 4 instrs, 0 branches; callers: 4, callees: 0 */

float FUN_1400335e0(longlong param_1)

{
  return *(float *)(param_1 + 0x2a80) + *(float *)(param_1 + 0x1b4) + 1.0;
}



/* 140033600  seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>::vfunction3  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>::vfunction3
          (seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64> *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140033620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            ((longlong)&(this[1].vftablePtr)->vfunction4 +
             (longlong)*(int *)&this[3].vftablePtr +
             (longlong)
             *(int *)((this[1].vftablePtr)->vfunction4 + *(int *)((longlong)&this[3].vftablePtr + 4)
                     ));
  return;
}



/* 140033630  FUN_140033630  size=715 */

/* [analysis] engine; 715 bytes, 184 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

longlong FUN_140033630(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  seButton *psVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  seButton *this;
  longlong lVar8;
  longlong lVar9;
  
  lVar3 = *param_1;
  lVar8 = (param_1[1] - lVar3) / 0x458;
  uVar7 = 0x3aef6ca9705867;
  if (lVar8 == 0x3aef6ca9705867) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar8 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x458;
  if (uVar2 <= 0x3aef6ca9705867 - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar7 = uVar1;
    if (uVar1 <= uVar2) {
      uVar7 = uVar2;
    }
    if (0x3aef6ca9705867 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar6 = FUN_14001ae20(uVar7 * 0x458);
  lVar9 = ((param_2 - lVar3) / 0x458) * 0x458 + lVar6;
  FUN_1400347a0(lVar9,param_3);
  seButton::seButton((seButton *)(lVar9 + 0x150),param_3 + 0x150);
  FUN_14001a040(lVar9 + 0x438,param_3 + 0x438);
  lVar3 = param_1[1];
  lVar8 = *param_1;
  lVar5 = lVar6;
  if (param_2 == lVar3) {
    for (; lVar8 != lVar3; lVar8 = lVar8 + 0x458) {
      FUN_1400347a0(lVar5,lVar8);
      seButton::seButton((seButton *)(lVar5 + 0x150),lVar8 + 0x150);
      FUN_14001a040(lVar5 + 0x438,lVar8 + 0x438);
      lVar5 = lVar5 + 0x458;
    }
  }
  else {
    FUN_1400340d0(lVar8,param_2,lVar6,param_1);
    FUN_1400340d0(param_2,param_1[1],lVar9 + 0x458);
  }
  this = (seButton *)*param_1;
  if (this != (seButton *)0x0) {
    psVar4 = (seButton *)param_1[1];
    for (; this != psVar4; this = (seButton *)&(this->seButton_data).field_0x208) {
      seButton::~seButton(this);
    }
    lVar3 = *param_1;
    lVar8 = lVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x458) * 0x458)) &&
       (lVar8 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar8);
  }
  *param_1 = lVar6;
  param_1[1] = uVar1 * 0x458 + lVar6;
  param_1[2] = uVar7 * 0x458 + lVar6;
  return lVar9;
}



/* 140033900  FUN_140033900  size=608 */

/* [analysis] engine; 608 bytes, 160 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140033900(longlong *param_1,longlong param_2,undefined8 param_3)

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
  lVar7 = (param_1[1] - lVar3) / 0xc4b8;
  uVar6 = 0x14d254ab4a4c8;
  if (lVar7 == 0x14d254ab4a4c8) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (param_1[2] - lVar3) / 0xc4b8;
  if (uVar2 <= 0x14d254ab4a4c8 - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x14d254ab4a4c8 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar5 = FUN_14001ae20(uVar6 * 0xc4b8);
  lVar8 = ((param_2 - lVar3) / 0xc4b8) * 0xc4b8 + lVar5;
  FUN_140035130(lVar8,param_3);
  lVar3 = param_1[1];
  lVar7 = *param_1;
  lVar4 = lVar5;
  if (param_2 == lVar3) {
    for (; lVar7 != lVar3; lVar7 = lVar7 + 0xc4b8) {
      FUN_140035130(lVar4,lVar7);
      lVar4 = lVar4 + 0xc4b8;
    }
    FUN_1400365d0(lVar4,lVar4);
  }
  else {
    FUN_1400341b0(lVar7,param_2,lVar5,param_1);
    FUN_1400341b0(param_2,param_1[1],lVar8 + 0xc4b8);
  }
  if (*param_1 != 0) {
    FUN_1400365d0(*param_1,param_1[1]);
    lVar3 = *param_1;
    lVar7 = lVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0xc4b8) * 0xc4b8)) &&
       (lVar7 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  *param_1 = lVar5;
  param_1[1] = uVar1 * 0xc4b8 + lVar5;
  param_1[2] = uVar6 * 0xc4b8 + lVar5;
  return lVar8;
}



/* 140033b70  FUN_140033b70  size=721 */

/* [analysis] engine; 721 bytes, 181 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

longlong FUN_140033b70(longlong *param_1,longlong param_2,longlong param_3)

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
  lVar7 = (param_1[1] - lVar3) / 0x730;
  uVar6 = 0x239e0d5b450239;
  if (lVar7 == 0x239e0d5b450239) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x730;
  if (uVar2 <= 0x239e0d5b450239 - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x239e0d5b450239 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar5 = FUN_14001ae20(uVar6 * 0x730);
  lVar8 = ((param_2 - lVar3) / 0x730) * 0x730 + lVar5;
  FUN_1400347a0(lVar8,param_3);
  seLabel::seLabel((seLabel *)(lVar8 + 0x150),param_3 + 0x150);
  FUN_14001a040(lVar8 + 0x710,param_3 + 0x710);
  lVar3 = param_1[1];
  lVar7 = *param_1;
  lVar4 = lVar5;
  if (param_2 == lVar3) {
    for (; lVar7 != lVar3; lVar7 = lVar7 + 0x730) {
      FUN_1400347a0(lVar4,lVar7);
      seLabel::seLabel((seLabel *)(lVar4 + 0x150),lVar7 + 0x150);
      FUN_14001a040(lVar4 + 0x710,lVar7 + 0x710);
      lVar4 = lVar4 + 0x730;
    }
    FUN_140036470(lVar4,lVar4);
  }
  else {
    FUN_1400342e0(lVar7,param_2,lVar5,param_1);
    FUN_1400342e0(param_2,param_1[1],lVar8 + 0x730);
  }
  if (*param_1 != 0) {
    FUN_140036470(*param_1,param_1[1]);
    lVar3 = *param_1;
    lVar7 = lVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x730) * 0x730)) &&
       (lVar7 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  *param_1 = lVar5;
  param_1[1] = uVar1 * 0x730 + lVar5;
  param_1[2] = uVar6 * 0x730 + lVar5;
  return lVar8;
}



/* 140033e50  FUN_140033e50  size=626 */

/* [analysis] engine; 626 bytes, 165 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140033e50(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  seForm *psVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  seForm *this;
  longlong lVar9;
  
  lVar6 = *param_1;
  lVar2 = (param_2 - lVar6) + SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_2 - lVar6),8);
  lVar5 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[1] - lVar6),8) +
          (param_1[1] - lVar6);
  lVar5 = (lVar5 >> 0xd) - (lVar5 >> 0x3f);
  uVar8 = 0x590b21642c859;
  if (lVar5 == 0x590b21642c859) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar5 + 1;
  lVar6 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - lVar6),8) +
          (param_1[2] - lVar6);
  uVar7 = (lVar6 >> 0xd) - (lVar6 >> 0x3f);
  if (uVar7 <= 0x590b21642c859 - (uVar7 >> 1)) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar8 = uVar1;
    if (uVar1 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x590b21642c859 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar8 * 0x2e00);
  lVar9 = ((lVar2 >> 0xd) - (lVar2 >> 0x3f)) * 0x2e00 + lVar4;
  FUN_1400356b0(lVar9,param_3);
  lVar2 = param_1[1];
  lVar6 = *param_1;
  lVar5 = lVar4;
  if (param_2 == lVar2) {
    for (; lVar6 != lVar2; lVar6 = lVar6 + 0x2e00) {
      FUN_1400356b0(lVar5,lVar6);
      lVar5 = lVar5 + 0x2e00;
    }
  }
  else {
    FUN_1400343d0(lVar6,param_2,lVar4,param_1);
    FUN_1400343d0(param_2,param_1[1],lVar9 + 0x2e00);
  }
  this = (seForm *)*param_1;
  if (this != (seForm *)0x0) {
    psVar3 = (seForm *)param_1[1];
    for (; this != psVar3; this = (seForm *)&this[8].seWidget_data.offset_0x130) {
      seForm::~seForm(this);
    }
    lVar2 = *param_1;
    lVar5 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - lVar2),8) +
            (param_1[2] - lVar2);
    lVar6 = lVar2;
    if ((0xfff < (ulonglong)(((lVar5 >> 0xd) - (lVar5 >> 0x3f)) * 0x2e00)) &&
       (lVar6 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x2e00 + lVar4;
  param_1[2] = uVar8 * 0x2e00 + lVar4;
  return lVar9;
}



/* 1400340d0  FUN_1400340d0  size=224 */

/* [analysis] engine; 224 bytes, 47 instrs, 2 branches; callers: 2, callees: 2 */

longlong FUN_1400340d0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  if (param_1 != param_2) {
    puVar5 = param_1 + 0x8a;
    do {
      FUN_140035e70(param_3,puVar5 + -0x8a);
      seButton::seButton((seButton *)(param_3 + 0x150),(longlong)(puVar5 + -0x60));
      *(undefined8 *)(param_3 + 0x438) = 0;
      *(undefined8 *)(param_3 + 0x440) = 0;
      *(undefined8 *)(param_3 + 0x448) = 0;
      *(undefined8 *)(param_3 + 0x450) = 0;
      uVar2 = *(undefined4 *)((longlong)puVar5 + -0x14);
      uVar3 = *(undefined4 *)(puVar5 + -2);
      uVar4 = *(undefined4 *)((longlong)puVar5 + -0xc);
      *(undefined4 *)(param_3 + 0x438) = *(undefined4 *)(puVar5 + -3);
      *(undefined4 *)(param_3 + 0x43c) = uVar2;
      *(undefined4 *)(param_3 + 0x440) = uVar3;
      *(undefined4 *)(param_3 + 0x444) = uVar4;
      uVar2 = *(undefined4 *)((longlong)puVar5 + -4);
      uVar3 = *(undefined4 *)puVar5;
      uVar4 = *(undefined4 *)((longlong)puVar5 + 4);
      *(undefined4 *)(param_3 + 0x448) = *(undefined4 *)(puVar5 + -1);
      *(undefined4 *)(param_3 + 0x44c) = uVar2;
      *(undefined4 *)(param_3 + 0x450) = uVar3;
      *(undefined4 *)(param_3 + 0x454) = uVar4;
      puVar5[-1] = 0;
      *puVar5 = 7;
      *(undefined2 *)(puVar5 + -3) = 0;
      param_3 = param_3 + 0x458;
      puVar1 = puVar5 + 1;
      puVar5 = puVar5 + 0x8b;
    } while (puVar1 != param_2);
  }
  return param_3;
}



/* 1400341b0  FUN_1400341b0  size=297 */

/* [analysis] engine; 297 bytes, 61 instrs, 2 branches; callers: 2, callees: 3 */

longlong FUN_1400341b0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  if (param_1 != param_2) {
    puVar6 = param_1 + 0x1892;
    do {
      FUN_140035e70(param_3,puVar6 + -0x1892);
      seEdit::seEdit((seEdit *)(param_3 + 0x150),(longlong)(puVar6 + -0x1868));
      *(undefined8 *)(param_3 + 0xc478) = 0;
      *(undefined8 *)(param_3 + 0xc480) = 0;
      *(undefined8 *)(param_3 + 0xc488) = 0;
      *(undefined8 *)(param_3 + 0xc490) = 0;
      uVar5 = puVar6[-2];
      *(undefined8 *)(param_3 + 0xc478) = puVar6[-3];
      *(undefined8 *)(param_3 + 0xc480) = uVar5;
      uVar5 = *puVar6;
      *(undefined8 *)(param_3 + 0xc488) = puVar6[-1];
      *(undefined8 *)(param_3 + 0xc490) = uVar5;
      puVar6[-1] = 0;
      *puVar6 = 7;
      *(undefined2 *)(puVar6 + -3) = 0;
      *(undefined8 *)(param_3 + 0xc498) = 0;
      *(undefined8 *)(param_3 + 0xc4a0) = 0;
      *(undefined8 *)(param_3 + 0xc4a8) = 0;
      *(undefined8 *)(param_3 + 0xc4b0) = 0;
      uVar2 = *(undefined4 *)((longlong)puVar6 + 0xc);
      uVar3 = *(undefined4 *)(puVar6 + 2);
      uVar4 = *(undefined4 *)((longlong)puVar6 + 0x14);
      *(undefined4 *)(param_3 + 0xc498) = *(undefined4 *)(puVar6 + 1);
      *(undefined4 *)(param_3 + 0xc49c) = uVar2;
      *(undefined4 *)(param_3 + 0xc4a0) = uVar3;
      *(undefined4 *)(param_3 + 0xc4a4) = uVar4;
      uVar2 = *(undefined4 *)((longlong)puVar6 + 0x1c);
      uVar3 = *(undefined4 *)(puVar6 + 4);
      uVar4 = *(undefined4 *)((longlong)puVar6 + 0x24);
      *(undefined4 *)(param_3 + 0xc4a8) = *(undefined4 *)(puVar6 + 3);
      *(undefined4 *)(param_3 + 0xc4ac) = uVar2;
      *(undefined4 *)(param_3 + 0xc4b0) = uVar3;
      *(undefined4 *)(param_3 + 0xc4b4) = uVar4;
      puVar6[3] = 0;
      puVar6[4] = 0xf;
      *(undefined1 *)(puVar6 + 1) = 0;
      param_3 = param_3 + 0xc4b8;
      puVar1 = puVar6 + 5;
      puVar6 = puVar6 + 0x1897;
    } while (puVar1 != param_2);
  }
  FUN_1400365d0(param_3,param_3);
  return param_3;
}



/* 1400342e0  FUN_1400342e0  size=235 */

/* [analysis] engine; 235 bytes, 50 instrs, 2 branches; callers: 2, callees: 3 */

longlong FUN_1400342e0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  if (param_1 != param_2) {
    puVar5 = param_1 + 0xe5;
    do {
      FUN_140035e70(param_3,puVar5 + -0xe5);
      seLabel::seLabel((seLabel *)(param_3 + 0x150),(longlong)(puVar5 + -0xbb));
      *(undefined8 *)(param_3 + 0x710) = 0;
      *(undefined8 *)(param_3 + 0x718) = 0;
      *(undefined8 *)(param_3 + 0x720) = 0;
      *(undefined8 *)(param_3 + 0x728) = 0;
      uVar2 = *(undefined4 *)((longlong)puVar5 + -0x14);
      uVar3 = *(undefined4 *)(puVar5 + -2);
      uVar4 = *(undefined4 *)((longlong)puVar5 + -0xc);
      *(undefined4 *)(param_3 + 0x710) = *(undefined4 *)(puVar5 + -3);
      *(undefined4 *)(param_3 + 0x714) = uVar2;
      *(undefined4 *)(param_3 + 0x718) = uVar3;
      *(undefined4 *)(param_3 + 0x71c) = uVar4;
      uVar2 = *(undefined4 *)((longlong)puVar5 + -4);
      uVar3 = *(undefined4 *)puVar5;
      uVar4 = *(undefined4 *)((longlong)puVar5 + 4);
      *(undefined4 *)(param_3 + 0x720) = *(undefined4 *)(puVar5 + -1);
      *(undefined4 *)(param_3 + 0x724) = uVar2;
      *(undefined4 *)(param_3 + 0x728) = uVar3;
      *(undefined4 *)(param_3 + 0x72c) = uVar4;
      puVar5[-1] = 0;
      *puVar5 = 7;
      *(undefined2 *)(puVar5 + -3) = 0;
      param_3 = param_3 + 0x730;
      puVar1 = puVar5 + 1;
      puVar5 = puVar5 + 0xe6;
    } while (puVar1 != param_2);
  }
  FUN_140036470(param_3,param_3);
  return param_3;
}



/* 1400343d0  FUN_1400343d0  size=395 */

/* [analysis] engine; 395 bytes, 89 instrs, 2 branches; callers: 2, callees: 2 */

undefined4 * FUN_1400343d0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  if (param_1 != param_2) {
    puVar6 = param_1 + 5;
    do {
      *param_3 = *(undefined4 *)(puVar6 + -5);
      param_3[1] = *(undefined4 *)((longlong)puVar6 + -0x24);
      param_3[2] = *(undefined4 *)(puVar6 + -4);
      *(undefined8 *)(param_3 + 4) = 0;
      *(undefined8 *)(param_3 + 6) = 0;
      *(undefined8 *)(param_3 + 8) = 0;
      *(undefined8 *)(param_3 + 10) = 0;
      uVar5 = puVar6[-2];
      *(undefined8 *)(param_3 + 4) = puVar6[-3];
      *(undefined8 *)(param_3 + 6) = uVar5;
      uVar5 = *puVar6;
      *(undefined8 *)(param_3 + 8) = puVar6[-1];
      *(undefined8 *)(param_3 + 10) = uVar5;
      puVar6[-1] = 0;
      *puVar6 = 7;
      *(undefined2 *)(puVar6 + -3) = 0;
      *(undefined8 *)(param_3 + 0xc) = 0;
      *(undefined8 *)(param_3 + 0xe) = 0;
      *(undefined8 *)(param_3 + 0x10) = 0;
      *(undefined8 *)(param_3 + 0x12) = 0;
      uVar5 = puVar6[2];
      *(undefined8 *)(param_3 + 0xc) = puVar6[1];
      *(undefined8 *)(param_3 + 0xe) = uVar5;
      uVar5 = puVar6[4];
      *(undefined8 *)(param_3 + 0x10) = puVar6[3];
      *(undefined8 *)(param_3 + 0x12) = uVar5;
      puVar6[3] = 0;
      puVar6[4] = 7;
      *(undefined2 *)(puVar6 + 1) = 0;
      *(undefined8 *)(param_3 + 0x14) = 0;
      *(undefined8 *)(param_3 + 0x16) = 0;
      *(undefined8 *)(param_3 + 0x18) = 0;
      *(undefined8 *)(param_3 + 0x1a) = 0;
      uVar2 = *(undefined4 *)((longlong)puVar6 + 0x2c);
      uVar3 = *(undefined4 *)(puVar6 + 6);
      uVar4 = *(undefined4 *)((longlong)puVar6 + 0x34);
      param_3[0x14] = *(undefined4 *)(puVar6 + 5);
      param_3[0x15] = uVar2;
      param_3[0x16] = uVar3;
      param_3[0x17] = uVar4;
      uVar2 = *(undefined4 *)((longlong)puVar6 + 0x3c);
      uVar3 = *(undefined4 *)(puVar6 + 8);
      uVar4 = *(undefined4 *)((longlong)puVar6 + 0x44);
      param_3[0x18] = *(undefined4 *)(puVar6 + 7);
      param_3[0x19] = uVar2;
      param_3[0x1a] = uVar3;
      param_3[0x1b] = uVar4;
      puVar6[7] = 0;
      puVar6[8] = 7;
      *(undefined2 *)(puVar6 + 5) = 0;
      FUN_140035e70(param_3 + 0x1c,puVar6 + 9);
      FUN_140035e70(param_3 + 0x70,puVar6 + 0x33);
      param_3[0xc4] = *(undefined4 *)(puVar6 + 0x5d);
      param_3[0xc5] = *(undefined4 *)((longlong)puVar6 + 0x2ec);
      param_3[0xc6] = *(undefined4 *)(puVar6 + 0x5e);
      seForm::seForm((seForm *)(param_3 + 200),(longlong)(puVar6 + 0x5f));
      param_3[0xb7e] = *(undefined4 *)(puVar6 + 0x5ba);
      param_3[0xb7f] = *(undefined4 *)((longlong)puVar6 + 0x2dd4);
      param_3 = param_3 + 0xb80;
      puVar1 = puVar6 + 0x5bb;
      puVar6 = puVar6 + 0x5c0;
    } while (puVar1 != param_2);
  }
  return param_3;
}



/* 140034560  FUN_140034560  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140034560(longlong param_1)

{
  seButton *psVar1;
  longlong lVar2;
  longlong lVar3;
  seButton *this;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  psVar1 = *(seButton **)(param_1 + 0x20);
  for (this = *(seButton **)(param_1 + 0x18); this != psVar1;
      this = (seButton *)&(this->seButton_data).field_0x208) {
    seButton::~seButton(this);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x458)) &&
     (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar3);
  return;
}



/* 140034600  FUN_140034600  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140034600(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  FUN_1400365d0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0xc4b8)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 140034680  FUN_140034680  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140034680(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  FUN_140036470(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x730)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 140034700  FUN_140034700  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140034700(longlong param_1)

{
  seForm *psVar1;
  longlong lVar2;
  longlong lVar3;
  seForm *this;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  psVar1 = *(seForm **)(param_1 + 0x20);
  for (this = *(seForm **)(param_1 + 0x18); this != psVar1;
      this = (seForm *)&this[8].seWidget_data.offset_0x130) {
    seForm::~seForm(this);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x2e00)) &&
     (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar3);
  return;
}



/* 1400347a0  FUN_1400347a0  size=588 */

/* [analysis] engine; 588 bytes, 130 instrs, 0 branches; callers: 9, callees: 2 */

longlong FUN_1400347a0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  byte bVar2;
  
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
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(param_2 + 0xa4);
  *(undefined1 *)(param_1 + 0xa5) = *(undefined1 *)(param_2 + 0xa5);
  bVar2 = (*(byte *)(param_1 + 0xa6) ^ *(byte *)(param_2 + 0xa6)) & 1 ^ *(byte *)(param_1 + 0xa6);
  *(byte *)(param_1 + 0xa6) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)(param_2 + 0xa6)) & 2 ^ bVar2;
  *(byte *)(param_1 + 0xa6) = bVar2;
  *(byte *)(param_1 + 0xa6) = (bVar2 ^ *(byte *)(param_2 + 0xa6)) & 4 ^ bVar2;
  *(undefined1 *)(param_1 + 0xa7) = *(undefined1 *)(param_2 + 0xa7);
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0xa8);
  FUN_14001a730(param_1 + 0xb0,param_2 + 0xb0);
  uVar1 = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_1 + 0xd8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xe8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_2 + 0x110);
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = uVar1;
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 0x140);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_2 + 0x144);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_2 + 0x148);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_2 + 0x14c);
  return param_1;
}



/* 1400349f0  seButton::seButton  size=357 */

/* [analysis] engine; 357 bytes, 76 instrs, 0 branches; callers: 6, callees: 3 */

seButton * __thiscall seButton::seButton(seButton *this,longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  byte bVar3;
  uint uVar4;
  
  seWidget::seWidget((seWidget *)this,param_1);
  this->vftablePtr = &vftable;
  FUN_14001a040(&this->seButton_data,param_1 + 0x250);
  (this->seButton_data).offset_0x20 = *(undefined4 *)(param_1 + 0x270);
  (this->seButton_data).offset_0x24 = *(undefined4 *)(param_1 + 0x274);
  (this->seButton_data).offset_0x28 = *(undefined4 *)(param_1 + 0x278);
  uVar4 = (this->seButton_data).offset_0x2c;
  uVar4 = (uVar4 ^ *(uint *)(param_1 + 0x27c)) & 0x1f ^ uVar4;
  (this->seButton_data).offset_0x2c = uVar4;
  (this->seButton_data).offset_0x2c = (uVar4 ^ *(uint *)(param_1 + 0x27c)) & 0x60 ^ uVar4;
  bVar3 = (this->seButton_data).offset_0x30;
  bVar3 = (bVar3 ^ *(byte *)(param_1 + 0x280)) & 7 ^ bVar3;
  (this->seButton_data).offset_0x30 = bVar3;
  bVar3 = (bVar3 ^ *(byte *)(param_1 + 0x280)) & 8 ^ bVar3;
  (this->seButton_data).offset_0x30 = bVar3;
  bVar3 = (bVar3 ^ *(byte *)(param_1 + 0x280)) & 0x10 ^ bVar3;
  (this->seButton_data).offset_0x30 = bVar3;
  (this->seButton_data).offset_0x30 = (bVar3 ^ *(byte *)(param_1 + 0x280)) & 0x20 ^ bVar3;
  (this->seButton_data).offset_0x38 = *(undefined8 *)(param_1 + 0x288);
  (this->seButton_data).offset_0x40 = *(undefined4 *)(param_1 + 0x290);
  (this->seButton_data).offset_0x44 = *(undefined4 *)(param_1 + 0x294);
  FUN_14001a730(&(this->seButton_data).offset_0x48,param_1 + 0x298);
  (this->seButton_data).offset_0x68 = *(undefined4 *)(param_1 + 0x2b8);
  (this->seButton_data).offset_0x6c = *(undefined4 *)(param_1 + 700);
  (this->seButton_data).offset_0x70 = *(undefined4 *)(param_1 + 0x2c0);
  uVar1 = *(undefined8 *)(param_1 + 0x2d0);
  (this->seButton_data).offset_0x78 = *(undefined8 *)(param_1 + 0x2c8);
  (this->seButton_data).offset_0x80 = uVar1;
  lVar2 = *(longlong *)(param_1 + 0x2e0);
  (this->seButton_data).offset_0x88 = *(undefined8 *)(param_1 + 0x2d8);
  (this->seButton_data).offset_0x90 = lVar2;
  return this;
}



/* 140034b60  seWidget::seWidget  size=1393 */

/* [analysis] engine; 1393 bytes, 264 instrs, 0 branches; callers: 5, callees: 2 */

seWidget * __thiscall seWidget::seWidget(seWidget *this,longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte bVar5;
  uint uVar6;
  
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  this->seWidgetProperties = *(seWidgetProperties *)(param_1 + 8);
  (this->seWidget_data).offset_0x0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  (this->seWidget_data).offset_0x8 = *(undefined8 *)(param_1 + 0x18);
  (this->seWidget_data).offset_0x10 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  (this->seWidget_data).offset_0x18 = *(undefined8 *)(param_1 + 0x28);
  (this->seWidget_data).offset_0x20 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x40);
  (this->seWidget_data).offset_0x28 = *(undefined8 *)(param_1 + 0x38);
  (this->seWidget_data).offset_0x30 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  (this->seWidget_data).offset_0x38 = *(undefined8 *)(param_1 + 0x48);
  (this->seWidget_data).offset_0x40 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  (this->seWidget_data).offset_0x48 = *(undefined8 *)(param_1 + 0x58);
  (this->seWidget_data).offset_0x50 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  (this->seWidget_data).offset_0x58 = *(undefined8 *)(param_1 + 0x68);
  (this->seWidget_data).offset_0x60 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x80);
  (this->seWidget_data).offset_0x68 = *(undefined8 *)(param_1 + 0x78);
  (this->seWidget_data).offset_0x70 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x90);
  (this->seWidget_data).offset_0x78 = *(undefined8 *)(param_1 + 0x88);
  (this->seWidget_data).offset_0x80 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xa0);
  (this->seWidget_data).offset_0x88 = *(undefined8 *)(param_1 + 0x98);
  (this->seWidget_data).offset_0x90 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xb0);
  (this->seWidget_data).offset_0x98 = *(undefined8 *)(param_1 + 0xa8);
  (this->seWidget_data).offset_0xa0 = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0xc0);
  (this->seWidget_data).offset_0xa8 = *(undefined8 *)(param_1 + 0xb8);
  (this->seWidget_data).offset_0xb0 = uVar4;
  uVar1 = *(undefined4 *)(param_1 + 0xcc);
  uVar2 = *(undefined4 *)(param_1 + 0xd0);
  uVar3 = *(undefined4 *)(param_1 + 0xd4);
  (this->seWidget_data).offset_0xb8 = *(undefined4 *)(param_1 + 200);
  (this->seWidget_data).offset_0xbc = uVar1;
  (this->seWidget_data).offset_0xc0 = uVar2;
  (this->seWidget_data).offset_0xc4 = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xdc);
  uVar2 = *(undefined4 *)(param_1 + 0xe0);
  uVar3 = *(undefined4 *)(param_1 + 0xe4);
  (this->seWidget_data).offset_0xc8 = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)&(this->seWidget_data).offset_0xcc = uVar1;
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0xcc + 4) = uVar2;
  (this->seWidget_data).offset_0xd4 = uVar3;
  this->vftablePtr = &vftable;
  (this->seWidget_data).offset_0xd8 = *(longlong *)(param_1 + 0xe8);
  (this->seWidget_data).offset_0xe0 = *(longlong *)(param_1 + 0xf0);
  (this->seWidget_data).offset_0xe8 = *(longlong *)(param_1 + 0xf8);
  (this->seWidget_data).offset_0xf0 = *(longlong *)(param_1 + 0x100);
  (this->seWidget_data).offset_0xf8 = *(undefined8 *)(param_1 + 0x108);
  (this->seWidget_data).offset_0x100 = *(undefined8 *)(param_1 + 0x110);
  (this->seWidget_data).offset_0x108 = *(undefined8 *)(param_1 + 0x118);
  (this->seWidget_data).offset_0x110 = *(undefined8 *)(param_1 + 0x120);
  (this->seWidget_data).offset_0x118 = *(undefined8 *)(param_1 + 0x128);
  (this->seWidget_data).offset_0x120 = *(undefined8 *)(param_1 + 0x130);
  (this->seWidget_data).offset_0x128 = *(undefined8 *)(param_1 + 0x138);
  (this->seWidget_data).offset_0x130 = *(longlong *)(param_1 + 0x140);
  (this->seWidget_data).offset_0x138 = *(longlong *)(param_1 + 0x148);
  (this->seWidget_data).offset_0x140 = *(longlong *)(param_1 + 0x150);
  (this->seWidget_data).offset_0x148 = *(longlong *)(param_1 + 0x158);
  (this->seWidget_data).offset_0x150 = *(longlong *)(param_1 + 0x160);
  (this->seWidget_data).offset_0x158 = *(longlong *)(param_1 + 0x168);
  (this->seWidget_data).offset_0x160 = *(longlong *)(param_1 + 0x170);
  (this->seWidget_data).offset_0x168 = *(longlong *)(param_1 + 0x178);
  (this->seWidget_data).offset_0x170 = *(undefined4 *)(param_1 + 0x180);
  FUN_14001a040(&(this->seWidget_data).offset_0x178,param_1 + 0x188);
  (this->seWidget_data).offset_0x198 = *(undefined8 *)(param_1 + 0x1a8);
  *(undefined4 *)&(this->seWidget_data).offset_0x1a0 = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4) =
       *(undefined4 *)(param_1 + 0x1b4);
  (this->seWidget_data).offset_0x1a8 = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)&(this->seWidget_data).offset_0x1ac = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1ac + 4) =
       *(undefined4 *)(param_1 + 0x1c0);
  (this->seWidget_data).offset_0x1b4 = *(undefined4 *)(param_1 + 0x1c4);
  (this->seWidget_data).offset_0x1b8 = *(undefined4 *)(param_1 + 0x1c8);
  (this->seWidget_data).offset_0x1bc = *(undefined4 *)(param_1 + 0x1cc);
  (this->seWidget_data).offset_0x1c0 = *(undefined4 *)(param_1 + 0x1d0);
  (this->seWidget_data).offset_0x1c4 = *(undefined8 *)(param_1 + 0x1d4);
  *(undefined4 *)&(this->seWidget_data).offset_0x1cc = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1cc + 4) =
       *(undefined4 *)(param_1 + 0x1e0);
  (this->seWidget_data).offset_0x1d4 = *(undefined4 *)(param_1 + 0x1e4);
  (this->seWidget_data).offset_0x1d8 = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)&(this->seWidget_data).offset_0x1dc = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1dc + 4) =
       *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)&(this->seWidget_data).offset_0x1e4 = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1e4 + 4) =
       *(undefined4 *)(param_1 + 0x1f8);
  FUN_14001a730(&(this->seWidget_data).offset_0x1f0,param_1 + 0x200);
  uVar4 = *(undefined8 *)(param_1 + 0x228);
  *(undefined8 *)&(this->seWidget_data).offset_0x210 = *(undefined8 *)(param_1 + 0x220);
  *(undefined8 *)((longlong)&(this->seWidget_data).offset_0x214 + 4) = uVar4;
  (this->seWidget_data).offset_0x220 = *(undefined4 *)(param_1 + 0x230);
  (this->seWidget_data).offset_0x224 = *(undefined4 *)(param_1 + 0x234);
  (this->seWidget_data).offset_0x228 = *(undefined4 *)(param_1 + 0x238);
  *(undefined2 *)&(this->seWidget_data).offset_0x22c = *(undefined2 *)(param_1 + 0x23c);
  *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x22c + 2) =
       *(undefined1 *)(param_1 + 0x23e);
  *(undefined1 *)((longlong)&(this->seWidget_data).offset_0x22c + 3) =
       *(undefined1 *)(param_1 + 0x23f);
  (this->seWidget_data).offset_0x230 = *(undefined1 *)(param_1 + 0x240);
  (this->seWidget_data).offset_0x231 = *(undefined1 *)(param_1 + 0x241);
  (this->seWidget_data).offset_0x232 = *(undefined1 *)(param_1 + 0x242);
  uVar6 = (this->seWidget_data).offset_0x234;
  uVar6 = (uVar6 ^ *(uint *)(param_1 + 0x244)) & 0xf ^ uVar6;
  (this->seWidget_data).offset_0x234 = uVar6;
  uVar6 = (uVar6 ^ *(uint *)(param_1 + 0x244)) & 0xf0 ^ uVar6;
  (this->seWidget_data).offset_0x234 = uVar6;
  uVar6 = (uVar6 ^ *(uint *)(param_1 + 0x244)) & 0xf00 ^ uVar6;
  (this->seWidget_data).offset_0x234 = uVar6;
  uVar6 = (uVar6 ^ *(uint *)(param_1 + 0x244)) & 0xf000 ^ uVar6;
  (this->seWidget_data).offset_0x234 = uVar6;
  (this->seWidget_data).offset_0x234 = (uVar6 ^ *(uint *)(param_1 + 0x244)) & 0xf0000 ^ uVar6;
  bVar5 = (this->seWidget_data).offset_0x238;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x248)) & 3 ^ bVar5;
  (this->seWidget_data).offset_0x238 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x248)) & 4 ^ bVar5;
  (this->seWidget_data).offset_0x238 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x248)) & 8 ^ bVar5;
  (this->seWidget_data).offset_0x238 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x248)) & 0x10 ^ bVar5;
  (this->seWidget_data).offset_0x238 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x248)) & 0x20 ^ bVar5;
  (this->seWidget_data).offset_0x238 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x248)) & 0x40 ^ bVar5;
  (this->seWidget_data).offset_0x238 = bVar5;
  (this->seWidget_data).offset_0x238 =
       (bVar5 ^ *(byte *)(param_1 + 0x248)) & 0x7f ^ *(byte *)(param_1 + 0x248);
  bVar5 = (this->seWidget_data).offset_0x239;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x249)) & 1 ^ bVar5;
  (this->seWidget_data).offset_0x239 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x249)) & 2 ^ bVar5;
  (this->seWidget_data).offset_0x239 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x249)) & 4 ^ bVar5;
  (this->seWidget_data).offset_0x239 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x249)) & 8 ^ bVar5;
  (this->seWidget_data).offset_0x239 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x249)) & 0x10 ^ bVar5;
  (this->seWidget_data).offset_0x239 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x249)) & 0x20 ^ bVar5;
  (this->seWidget_data).offset_0x239 = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_1 + 0x249)) & 0x40 ^ bVar5;
  (this->seWidget_data).offset_0x239 = bVar5;
  (this->seWidget_data).offset_0x239 =
       (*(byte *)(param_1 + 0x249) ^ bVar5) & 0x7f ^ *(byte *)(param_1 + 0x249);
  bVar5 = (this->seWidget_data).offset_0x23a;
  (this->seWidget_data).offset_0x23a = (bVar5 ^ *(byte *)(param_1 + 0x24a)) & 1 ^ bVar5;
  (this->seWidget_data).offset_0x23b = *(undefined2 *)(param_1 + 0x24b);
  return this;
}



/* 1400350e0  FUN_1400350e0  size=73 */

/* [analysis] engine; 73 bytes, 23 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_1400350e0(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)((longlong)param_2 + 0xc);
  FUN_14001a730(param_1 + 2,param_2 + 2);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  return param_1;
}



/* 140035130  FUN_140035130  size=101 */

/* [analysis] engine; 101 bytes, 25 instrs, 0 branches; callers: 3, callees: 4 */

longlong FUN_140035130(longlong param_1,longlong param_2)

{
  FUN_1400347a0();
  seEdit::seEdit((seEdit *)(param_1 + 0x150),param_2 + 0x150);
  FUN_14001a040(param_1 + 0xc478,param_2 + 0xc478);
  FUN_14001a730(param_1 + 0xc498,param_2 + 0xc498);
  return param_1;
}



/* 1400351a0  seEdit::seEdit  size=767 */

/* [analysis] engine; 767 bytes, 142 instrs, 0 branches; callers: 2, callees: 4 */

seEdit * __thiscall seEdit::seEdit(seEdit *this,longlong param_1)

{
  uint uVar1;
  byte bVar2;
  
  seWidget::seWidget((seWidget *)this,param_1);
  this->vftablePtr = &vftable;
  (this->seEdit_data).offset_0x0 = *(undefined8 *)(param_1 + 0x250);
  (this->seEdit_data).offset_0x8 = *(undefined8 *)(param_1 + 600);
  (this->seEdit_data).offset_0x10 = *(undefined8 *)(param_1 + 0x260);
  (this->seEdit_data).offset_0x18 = *(undefined8 *)(param_1 + 0x268);
  (this->seEdit_data).offset_0x20 = *(longlong *)(param_1 + 0x270);
  (this->seEdit_data).offset_0x28 = *(longlong *)(param_1 + 0x278);
  (this->seEdit_data).offset_0x30 = *(longlong *)(param_1 + 0x280);
  (this->seEdit_data).offset_0x38 = *(longlong *)(param_1 + 0x288);
  (this->seEdit_data).offset_0x40 = *(void **)(param_1 + 0x290);
  (this->seEdit_data).offset_0x48 = *(longlong *)(param_1 + 0x298);
  (this->seEdit_data).offset_0x50 = *(undefined4 *)(param_1 + 0x2a0);
  (this->seEdit_data).offset_0x54 = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined4 *)&(this->seEdit_data).offset_0x58 = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)((longlong)&(this->seEdit_data).offset_0x58 + 4) = *(undefined4 *)(param_1 + 0x2ac)
  ;
  _eh_vector_copy_constructor_iterator_
            (&(this->seEdit_data).field_0x60,(void *)(param_1 + 0x2b0),0x28,0x400,FUN_140035d20,
             thunk_FUN_14001b890);
  FUN_1405f3b80(&this[0x3b].seWidget_data.offset_0x238,param_1 + 0xa2b0,0x1000);
  FUN_1405f3b80((undefined1 *)((longlong)&this[0x41].seWidget_data.offset_0x1e4 + 4),
                param_1 + 0xb2b0,0x1000);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x198 = *(undefined4 *)(param_1 + 0xc2b0);
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x198 + 4) =
       *(undefined4 *)(param_1 + 0xc2b4);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1a0 = *(undefined4 *)(param_1 + 0xc2b8);
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1a0 + 4) =
       *(undefined4 *)(param_1 + 0xc2bc);
  FUN_14001a040(&this[0x47].seWidget_data.offset_0x1a8,param_1 + 0xc2c0);
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1c4 + 4) =
       *(undefined4 *)(param_1 + 0xc2e0);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1cc = *(undefined4 *)(param_1 + 0xc2e4);
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1cc + 4) =
       *(undefined4 *)(param_1 + 0xc2e8);
  this[0x47].seWidget_data.offset_0x1d4 = *(undefined4 *)(param_1 + 0xc2ec);
  this[0x47].seWidget_data.offset_0x1d8 = *(undefined4 *)(param_1 + 0xc2f0);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1dc = *(undefined4 *)(param_1 + 0xc2f4);
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1dc + 4) =
       *(undefined4 *)(param_1 + 0xc2f8);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1e4 = *(undefined4 *)(param_1 + 0xc2fc);
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1e4 + 4) =
       *(undefined4 *)(param_1 + 0xc300);
  *(undefined4 *)&this[0x47].seWidget_data.field_0x1ec = *(undefined4 *)(param_1 + 0xc304);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f0 = *(undefined4 *)(param_1 + 0xc308);
  *(undefined4 *)&this[0x47].seWidget_data.field_0x1f4 = *(undefined4 *)(param_1 + 0xc30c);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x1f8 = *(undefined4 *)(param_1 + 0xc310);
  *(undefined4 *)((longlong)&this[0x47].seWidget_data.offset_0x1f8 + 4) =
       *(undefined4 *)(param_1 + 0xc314);
  *(undefined4 *)&this[0x47].seWidget_data.offset_0x200 = *(undefined4 *)(param_1 + 0xc318);
  *(undefined2 *)((longlong)&this[0x47].seWidget_data.offset_0x200 + 4) =
       *(undefined2 *)(param_1 + 0xc31c);
  *(undefined1 *)((longlong)&this[0x47].seWidget_data.offset_0x200 + 6) =
       *(undefined1 *)(param_1 + 0xc31e);
  uVar1 = *(uint *)&this[0x47].seWidget_data.offset_0x208;
  *(uint *)&this[0x47].seWidget_data.offset_0x208 =
       (uVar1 ^ *(uint *)(param_1 + 0xc320)) & 3 ^ uVar1;
  bVar2 = *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4);
  bVar2 = (bVar2 ^ *(byte *)(param_1 + 0xc324)) & 1 ^ bVar2;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)(param_1 + 0xc324)) & 2 ^ bVar2;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)(param_1 + 0xc324)) & 4 ^ bVar2;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)(param_1 + 0xc324)) & 8 ^ bVar2;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)(param_1 + 0xc324)) & 0x10 ^ bVar2;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) = bVar2;
  *(byte *)((longlong)&this[0x47].seWidget_data.offset_0x208 + 4) =
       (bVar2 ^ *(byte *)(param_1 + 0xc324)) & 0x20 ^ bVar2;
  return this;
}



/* 1400354a0  seLabel::seLabel  size=526 */

/* [analysis] engine; 526 bytes, 109 instrs, 0 branches; callers: 6, callees: 4 */

seLabel * __thiscall seLabel::seLabel(seLabel *this,longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  
  seWidget::seWidget((seWidget *)this,param_1);
  this->vftablePtr = &vftable;
  FUN_14001a040(&this->seLabel_data,param_1 + 0x250);
  FUN_14001a040(&(this->seLabel_data).offset_0x20,param_1 + 0x270);
  FUN_14001a040(&(this->seLabel_data).offset_0x40,param_1 + 0x290);
  FUN_14001a040(&(this->seLabel_data).offset_0x60,param_1 + 0x2b0);
  (this->seLabel_data).offset_0x80 = *(undefined4 *)(param_1 + 0x2d0);
  bVar4 = (this->seLabel_data).offset_0x84;
  bVar4 = (bVar4 ^ *(byte *)(param_1 + 0x2d4)) & 7 ^ bVar4;
  (this->seLabel_data).offset_0x84 = bVar4;
  bVar4 = (bVar4 ^ *(byte *)(param_1 + 0x2d4)) & 8 ^ bVar4;
  (this->seLabel_data).offset_0x84 = bVar4;
  bVar4 = (bVar4 ^ *(byte *)(param_1 + 0x2d4)) & 0x10 ^ bVar4;
  (this->seLabel_data).offset_0x84 = bVar4;
  bVar4 = (bVar4 ^ *(byte *)(param_1 + 0x2d4)) & 0x20 ^ bVar4;
  (this->seLabel_data).offset_0x84 = bVar4;
  bVar4 = (bVar4 ^ *(byte *)(param_1 + 0x2d4)) & 0x40 ^ bVar4;
  (this->seLabel_data).offset_0x84 = bVar4;
  (this->seLabel_data).offset_0x84 =
       (bVar4 ^ *(byte *)(param_1 + 0x2d4)) & 0x7f ^ *(byte *)(param_1 + 0x2d4);
  bVar4 = (this->seLabel_data).offset_0x85;
  bVar4 = (bVar4 ^ *(byte *)(param_1 + 0x2d5)) & 1 ^ bVar4;
  (this->seLabel_data).offset_0x85 = bVar4;
  (this->seLabel_data).offset_0x85 = (bVar4 ^ *(byte *)(param_1 + 0x2d5)) & 2 ^ bVar4;
  (this->seLabel_data).offset_0x88 = *(undefined4 *)(param_1 + 0x2d8);
  (this->seLabel_data).offset_0x8c = *(undefined4 *)(param_1 + 0x2dc);
  uVar1 = *(undefined4 *)(param_1 + 0x2e4);
  uVar2 = *(undefined4 *)(param_1 + 0x2e8);
  uVar3 = *(undefined4 *)(param_1 + 0x2ec);
  (this->seLabel_data).offset_0x90 = *(undefined4 *)(param_1 + 0x2e0);
  (this->seLabel_data).offset_0x94 = uVar1;
  (this->seLabel_data).offset_0x98 = uVar2;
  (this->seLabel_data).offset_0x9c = uVar3;
  (this->seLabel_data).offset_0xa0 = *(undefined8 *)(param_1 + 0x2f0);
  (this->seLabel_data).offset_0xa8 = *(undefined8 *)(param_1 + 0x2f8);
  (this->seLabel_data).offset_0xb0 = *(undefined4 *)(param_1 + 0x300);
  (this->seLabel_data).offset_0xb4 = *(undefined4 *)(param_1 + 0x304);
  FUN_14001a730(&(this->seLabel_data).offset_0xb8,param_1 + 0x308);
  (this->seLabel_data).offset_0xd8 = *(undefined4 *)(param_1 + 0x328);
  (this->seLabel_data).offset_0xdc = *(undefined4 *)(param_1 + 0x32c);
  (this->seLabel_data).offset_0xe0 = *(undefined4 *)(param_1 + 0x330);
  _eh_vector_copy_constructor_iterator_
            (&(this->seLabel_data).field_0xe8,(void *)(param_1 + 0x338),0x28,0x10,FUN_140035d20,
             thunk_FUN_14001b890);
  (this->seLabel_data).offset_0x368 = *(undefined4 *)(param_1 + 0x5b8);
  return this;
}



/* 1400356b0  FUN_1400356b0  size=206 */

/* [analysis] engine; 206 bytes, 50 instrs, 0 branches; callers: 3, callees: 3 */

undefined4 * FUN_1400356b0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  FUN_14001a040(param_1 + 4,param_2 + 4);
  FUN_14001a040(param_1 + 0xc,param_2 + 0xc);
  FUN_14001a040(param_1 + 0x14,param_2 + 0x14);
  FUN_1400347a0(param_1 + 0x1c,param_2 + 0x1c);
  FUN_1400347a0(param_1 + 0x70,param_2 + 0x70);
  param_1[0xc4] = param_2[0xc4];
  param_1[0xc5] = param_2[0xc5];
  param_1[0xc6] = param_2[0xc6];
  seForm::seForm((seForm *)(param_1 + 200),(longlong)(param_2 + 200));
  param_1[0xb7e] = param_2[0xb7e];
  param_1[0xb7f] = param_2[0xb7f];
  return param_1;
}



/* 140035780  seForm::seForm  size=440 */

/* [analysis] engine; 440 bytes, 92 instrs, 0 branches; callers: 2, callees: 3 */

seForm * __thiscall seForm::seForm(seForm *this,longlong param_1)

{
  byte bVar1;
  
  seWidget::seWidget((seWidget *)this,param_1);
  this->vftablePtr = &vftable;
  FUN_14001a040(&this->seForm_data,param_1 + 0x250);
  seSlider::seSlider((seSlider *)&(this->seForm_data).field_0x20,param_1 + 0x270);
  seSlider::seSlider((seSlider *)&this[4].seWidget_data.offset_0x8,param_1 + 0x1678);
  *(undefined4 *)&this[7].seForm_data.field_0x108 = *(undefined4 *)(param_1 + 0x2a80);
  *(undefined4 *)&this[7].seForm_data.field_0x10c = *(undefined4 *)(param_1 + 0x2a84);
  *(undefined4 *)&this[7].seForm_data.field_0x110 = *(undefined4 *)(param_1 + 0x2a88);
  *(undefined4 *)&this[7].seForm_data.field_0x114 = *(undefined4 *)(param_1 + 0x2a8c);
  *(undefined4 *)&this[7].seForm_data.field_0x118 = *(undefined4 *)(param_1 + 0x2a90);
  *(undefined4 *)&this[7].seForm_data.field_0x11c = *(undefined4 *)(param_1 + 0x2a94);
  *(undefined4 *)&this[7].seForm_data.field_0x120 = *(undefined4 *)(param_1 + 0x2a98);
  *(undefined4 *)&this[7].seForm_data.field_0x124 = *(undefined4 *)(param_1 + 0x2a9c);
  *(undefined4 *)&this[7].seForm_data.field_0x128 = *(undefined4 *)(param_1 + 0x2aa0);
  *(undefined8 *)&this[7].seForm_data.field_0x130 = *(undefined8 *)(param_1 + 0x2aa8);
  *(undefined8 *)&this[7].seForm_data.field_0x138 = *(undefined8 *)(param_1 + 0x2ab0);
  *(undefined4 *)&this[7].seForm_data.field_0x140 = *(undefined4 *)(param_1 + 0x2ab8);
  *(undefined4 *)&this[7].seForm_data.field_0x144 = *(undefined4 *)(param_1 + 0x2abc);
  *(undefined4 *)&this[7].seForm_data.field_0x148 = *(undefined4 *)(param_1 + 0x2ac0);
  *(undefined8 *)&this[7].seForm_data.field_0x150 = *(undefined8 *)(param_1 + 0x2ac8);
  bVar1 = this[7].seForm_data.field_0x158;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x2ad0)) & 1 ^ bVar1;
  this[7].seForm_data.field_0x158 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x2ad0)) & 2 ^ bVar1;
  this[7].seForm_data.field_0x158 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x2ad0)) & 4 ^ bVar1;
  this[7].seForm_data.field_0x158 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x2ad0)) & 8 ^ bVar1;
  this[7].seForm_data.field_0x158 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x2ad0)) & 0x10 ^ bVar1;
  this[7].seForm_data.field_0x158 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x2ad0)) & 0x20 ^ bVar1;
  this[7].seForm_data.field_0x158 = bVar1;
  this[7].seForm_data.field_0x158 = (bVar1 ^ *(byte *)(param_1 + 0x2ad0)) & 0x40 ^ bVar1;
  return this;
}



/* 140035940  seSlider::seSlider  size=731 */

/* [analysis] engine; 731 bytes, 157 instrs, 0 branches; callers: 2, callees: 3 */

seSlider * __thiscall seSlider::seSlider(seSlider *this,longlong param_1)

{
  byte bVar1;
  
  seWidget::seWidget((seWidget *)this,param_1);
  this->vftablePtr = &vftable;
  (this->seSlider_data).offset_0x0 = *(undefined8 *)(param_1 + 0x250);
  (this->seSlider_data).offset_0x8 = *(undefined8 *)(param_1 + 600);
  (this->seSlider_data).offset_0x10 = *(undefined8 *)(param_1 + 0x260);
  (this->seSlider_data).offset_0x18 = *(longlong *)(param_1 + 0x268);
  seButton::seButton((seButton *)&(this->seSlider_data).offset_0x20,param_1 + 0x270);
  seButton::seButton((seButton *)&(this->seSlider_data).offset_0x308,param_1 + 0x558);
  seLabel::seLabel((seLabel *)&(this->seSlider_data).field_0x5f0,param_1 + 0x840);
  seLabel::seLabel((seLabel *)&(this->seSlider_data).field_0xbb0,param_1 + 0xe00);
  *(undefined4 *)&this[1].seSlider_data.field_0x368 = *(undefined4 *)(param_1 + 0x13c0);
  *(undefined8 *)&this[1].seSlider_data.field_0x370 = *(undefined8 *)(param_1 + 0x13c8);
  *(undefined8 *)&this[1].seSlider_data.field_0x378 = *(undefined8 *)(param_1 + 0x13d0);
  *(undefined8 *)&this[1].seSlider_data.field_0x380 = *(undefined8 *)(param_1 + 0x13d8);
  *(undefined4 *)&this[1].seSlider_data.field_0x380 = *(undefined4 *)(param_1 + 0x13d8);
  *(undefined8 *)&this[1].seSlider_data.field_0x388 = *(undefined8 *)(param_1 + 0x13e0);
  *(undefined4 *)&this[1].seSlider_data.field_0x388 = *(undefined4 *)(param_1 + 0x13e0);
  *(undefined8 *)&this[1].seSlider_data.field_0x390 = *(undefined8 *)(param_1 + 0x13e8);
  *(undefined4 *)&this[1].seSlider_data.field_0x390 = *(undefined4 *)(param_1 + 0x13e8);
  *(undefined8 *)&this[1].seSlider_data.field_0x398 = *(undefined8 *)(param_1 + 0x13f0);
  *(undefined4 *)&this[1].seSlider_data.field_0x398 = *(undefined4 *)(param_1 + 0x13f0);
  *(undefined8 *)&this[1].seSlider_data.field_0x3a0 = *(undefined8 *)(param_1 + 0x13f8);
  *(undefined4 *)&this[1].seSlider_data.field_0x3a0 = *(undefined4 *)(param_1 + 0x13f8);
  bVar1 = this[1].seSlider_data.field_0x3a8;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1400)) & 3 ^ bVar1;
  this[1].seSlider_data.field_0x3a8 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1400)) & 4 ^ bVar1;
  this[1].seSlider_data.field_0x3a8 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1400)) & 8 ^ bVar1;
  this[1].seSlider_data.field_0x3a8 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1400)) & 0x10 ^ bVar1;
  this[1].seSlider_data.field_0x3a8 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1400)) & 0x20 ^ bVar1;
  this[1].seSlider_data.field_0x3a8 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1400)) & 0x40 ^ bVar1;
  this[1].seSlider_data.field_0x3a8 = bVar1;
  this[1].seSlider_data.field_0x3a8 =
       (bVar1 ^ *(byte *)(param_1 + 0x1400)) & 0x7f ^ *(byte *)(param_1 + 0x1400);
  bVar1 = this[1].seSlider_data.field_0x3a9;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 1 ^ bVar1;
  this[1].seSlider_data.field_0x3a9 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 2 ^ bVar1;
  this[1].seSlider_data.field_0x3a9 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 4 ^ bVar1;
  this[1].seSlider_data.field_0x3a9 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 8 ^ bVar1;
  this[1].seSlider_data.field_0x3a9 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 0x10 ^ bVar1;
  this[1].seSlider_data.field_0x3a9 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 0x20 ^ bVar1;
  this[1].seSlider_data.field_0x3a9 = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 0x40 ^ bVar1;
  this[1].seSlider_data.field_0x3a9 = bVar1;
  this[1].seSlider_data.field_0x3a9 =
       (bVar1 ^ *(byte *)(param_1 + 0x1401)) & 0x7f ^ *(byte *)(param_1 + 0x1401);
  bVar1 = this[1].seSlider_data.field_0x3aa;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1402)) & 1 ^ bVar1;
  this[1].seSlider_data.field_0x3aa = bVar1;
  bVar1 = (bVar1 ^ *(byte *)(param_1 + 0x1402)) & 2 ^ bVar1;
  this[1].seSlider_data.field_0x3aa = bVar1;
  this[1].seSlider_data.field_0x3aa = (bVar1 ^ *(byte *)(param_1 + 0x1402)) & 4 ^ bVar1;
  return this;
}



/* 140035c20  seButton::scalar_deleting_destructor  size=112 */

/* [analysis] engine; 112 bytes, 28 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

seButton * __thiscall seButton::scalar_deleting_destructor(seButton *this,uint param_1)

{
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  this->vftablePtr = &vftable;
  lVar1 = (this->seButton_data).offset_0x90;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).offset_0x48);
  FUN_14001b890(&this->seButton_data);
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x2e8);
  }
  return this;
}



/* 140035c90  seWidget::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seWidget * __thiscall seWidget::scalar_deleting_destructor(seWidget *this,uint param_1)

{
  ~seWidget(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x250);
  }
  return this;
}



/* 140035cd0  seEdit::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seEdit * __thiscall seEdit::scalar_deleting_destructor(seEdit *this,uint param_1)

{
  ~seEdit(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0xc328);
  }
  return this;
}



/* 140035d20  FUN_140035d20  size=47 */

/* [analysis] engine; 47 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

longlong FUN_140035d20(longlong param_1,longlong param_2)

{
  FUN_14001a040();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  return param_1;
}



/* 140035d50  seForm::scalar_deleting_destructor  size=124 */

/* [analysis] engine; 124 bytes, 30 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

seForm * __thiscall seForm::scalar_deleting_destructor(seForm *this,uint param_1)

{
  longlong lVar1;
  
                    /* inlined destructor: seForm::~seForm */
  this->vftablePtr = &vftable;
  lVar1 = *(longlong *)&this[7].seForm_data.field_0x138;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seSlider::~seSlider((seSlider *)&this[4].seWidget_data.offset_0x8);
  seSlider::~seSlider((seSlider *)&(this->seForm_data).field_0x20);
  FUN_14001b890(&this->seForm_data);
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x2ad8);
  }
  return this;
}



/* 140035dd0  FUN_140035dd0  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140035dd0(undefined8 *param_1)

{
  seForm *psVar1;
  seForm *this;
  
  psVar1 = (seForm *)param_1[1];
  for (this = (seForm *)*param_1; this != psVar1;
      this = (seForm *)&this[8].seWidget_data.offset_0x130) {
    seForm::~seForm(this);
  }
  return;
}



/* 140035e30  FUN_140035e30  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140035e30(undefined8 *param_1)

{
  seButton *psVar1;
  seButton *this;
  
  psVar1 = (seButton *)param_1[1];
  for (this = (seButton *)*param_1; this != psVar1;
      this = (seButton *)&(this->seButton_data).field_0x208) {
    seButton::~seButton(this);
  }
  return;
}



/* 140035e70  FUN_140035e70  size=698 */

/* [analysis] engine; 698 bytes, 141 instrs, 0 branches; callers: 5, callees: 0 */

undefined8 * FUN_140035e70(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  byte bVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_2 + 0x44);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_2 + 100);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)((longlong)param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)((longlong)param_1 + 0x9c) = *(undefined4 *)((longlong)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)((longlong)param_1 + 0xa4) = *(undefined1 *)((longlong)param_2 + 0xa4);
  *(undefined1 *)((longlong)param_1 + 0xa5) = *(undefined1 *)((longlong)param_2 + 0xa5);
  bVar2 = (*(byte *)((longlong)param_1 + 0xa6) ^ *(byte *)((longlong)param_2 + 0xa6)) & 1 ^
          *(byte *)((longlong)param_1 + 0xa6);
  *(byte *)((longlong)param_1 + 0xa6) = bVar2;
  bVar2 = (bVar2 ^ *(byte *)((longlong)param_2 + 0xa6)) & 2 ^ bVar2;
  *(byte *)((longlong)param_1 + 0xa6) = bVar2;
  *(byte *)((longlong)param_1 + 0xa6) = (bVar2 ^ *(byte *)((longlong)param_2 + 0xa6)) & 4 ^ bVar2;
  *(undefined1 *)((longlong)param_1 + 0xa7) = *(undefined1 *)((longlong)param_2 + 0xa7);
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x15);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  uVar1 = param_2[0x17];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = uVar1;
  uVar1 = param_2[0x19];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = uVar1;
  param_2[0x18] = 0;
  param_2[0x19] = 0xf;
  *(undefined1 *)(param_2 + 0x16) = 0;
  uVar1 = param_2[0x1b];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = uVar1;
  uVar1 = param_2[0x1d];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = uVar1;
  uVar1 = param_2[0x1f];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = uVar1;
  uVar1 = param_2[0x21];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = uVar1;
  uVar1 = param_2[0x23];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = uVar1;
  uVar1 = param_2[0x25];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = uVar1;
  *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_2 + 0x26);
  param_1[0x27] = param_2[0x27];
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x144) = *(undefined4 *)((longlong)param_2 + 0x144);
  *(undefined4 *)(param_1 + 0x29) = *(undefined4 *)(param_2 + 0x29);
  *(undefined4 *)((longlong)param_1 + 0x14c) = *(undefined4 *)((longlong)param_2 + 0x14c);
  return param_1;
}



/* 140036130  seForm::vfunction14  size=33 */

/* [analysis] engine; 33 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

float __thiscall seForm::vfunction14(seForm *this)

{
  float fVar1;
  
  fVar1 = *(float *)&this[7].seForm_data.field_0x108;
  return (*(float *)&(this->seWidget_data).offset_0x1ac - (fVar1 + fVar1)) - 26.0;
}



/* 140036160  seForm::vfunction13  size=33 */

/* [analysis] engine; 33 bytes, 6 instrs, 0 branches; callers: 0, callees: 0 */

float __thiscall seForm::vfunction13(seForm *this)

{
  float fVar1;
  
  fVar1 = *(float *)&this[7].seForm_data.field_0x108;
  return ((float)(this->seWidget_data).offset_0x1a8 - (fVar1 + fVar1)) - 26.0;
}



/* 140036190  seSlider::vfunction20  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seSlider::vfunction20(seSlider *this)

{
  FUN_14034ed60(this,0);
  return;
}



/* 1400361a0  seIVRDevice::vfunction25  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * __thiscall seIVRDevice::vfunction25(seIVRDevice *this,undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_14001f2d0(param_1,&DAT_140682e1c,0);
  return param_1;
}



/* 1400361d4  seDomeMenu::vfunction1  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seDomeMenu::vfunction1(seDomeMenu *this)

{
  seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>::
  ~seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64>
            ((seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64> *)
             ((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4)));
  return;
}



/* 1400361e0  seDomeMenu::vfunction7  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seDomeMenu::vfunction7(seDomeMenu *this)

{
  FUN_14020ec10((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 1400361ec  seDomeMenu::vfunction19  size=15 */

/* [analysis] engine; 15 bytes, 4 instrs, 1 branches; callers: 0, callees: 0 */

longlong __thiscall seDomeMenu::vfunction19(seDomeMenu *this)

{
  return (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4);
}



/* 140036200  FUN_140036200  size=155 */

/* [analysis] engine; 155 bytes, 27 instrs, 0 branches; callers: 7, callees: 1 */

undefined8 * FUN_140036200(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xf;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  FUN_140216dd0();
  return param_1;
}



/* 1400362a0  seForm::~seForm  size=178 */

/* [analysis] engine; 178 bytes, 37 instrs, 1 branches; api: FUN_14014aa00; callers: 6, callees: 4
    */

void __thiscall seForm::~seForm(seForm *this)

{
  undefined ***this_00;
  longlong lVar1;
  
  this_00 = &(this->seForm_data).offset_0xd0;
  *this_00 = &vftable.deleting_destructor;
  lVar1 = this[8].seWidget_data.offset_0x100;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seSlider::~seSlider((seSlider *)&this[4].seForm_data.field_0xe8);
  seSlider::~seSlider((seSlider *)&(this->seForm_data).field_0x340);
  FUN_14001b890(&(this->seForm_data).field_0x320);
  seWidget::~seWidget((seWidget *)this_00);
  FUN_14001b7b0(&(this->seForm_data).field_0x20);
  FUN_14001b890((undefined1 *)((longlong)&(this->seWidget_data).offset_0x1ac + 4));
  FUN_14001b7b0(&(this->seWidget_data).offset_0x110);
  FUN_14001b890(&(this->seWidget_data).offset_0x60);
  FUN_14001b890(&(this->seWidget_data).offset_0x40);
  FUN_14001b890(&(this->seWidget_data).offset_0x20);
  FUN_14001b890(&this->seWidget_data);
  return;
}



/* 140036360  FUN_140036360  size=198 */

/* [analysis] engine; 198 bytes, 54 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140036360(longlong *param_1)

{
  seForm *psVar1;
  longlong lVar2;
  longlong lVar3;
  seForm *this;
  longlong lVar4;
  
  this = (seForm *)*param_1;
  if (this != (seForm *)0x0) {
    psVar1 = (seForm *)param_1[1];
    for (; this != psVar1; this = (seForm *)&this[8].seWidget_data.offset_0x130) {
      seForm::~seForm(this);
    }
    lVar2 = *param_1;
    lVar3 = SUB168(SEXT816(-0x4de9bd37a6f4de9b) * SEXT816(param_1[2] - lVar2),8) +
            (param_1[2] - lVar2);
    lVar4 = lVar2;
    if ((0xfff < (ulonglong)(((lVar3 >> 0xd) - (lVar3 >> 0x3f)) * 0x2e00)) &&
       (lVar4 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* 140036430  FUN_140036430  size=58 */

/* [analysis] engine; 58 bytes, 13 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140036430(longlong param_1)

{
  FUN_14001b890(param_1 + 0x710);
  seLabel::~seLabel((seLabel *)(param_1 + 0x150));
  FUN_14001b7b0(param_1 + 0xb0);
  FUN_14001b890(param_1);
  return;
}



/* 140036470  FUN_140036470  size=106 */

/* [analysis] engine; 106 bytes, 24 instrs, 2 branches; callers: 6, callees: 3 */

void FUN_140036470(undefined1 *param_1,undefined1 *param_2)

{
  seLabel *psVar1;
  seLabel *this;
  
  if (param_1 != param_2) {
    this = (seLabel *)(param_1 + 0x150);
    do {
      FUN_14001b890(this + 1);
      seLabel::~seLabel(this);
      FUN_14001b7b0(&this[-1].seLabel_data.field_0x2d0);
      FUN_14001b890(&this[-1].seLabel_data.field_0x220);
      psVar1 = this + 1;
      this = (seLabel *)&this[1].seWidget_data.offset_0x160;
    } while (&(psVar1->seWidget_data).offset_0x10 != (undefined8 *)param_2);
  }
  return;
}



/* 1400364e0  FUN_1400364e0  size=149 */

/* [analysis] engine; 149 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_1400364e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_140036470(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x730) * 0x730)) &&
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



/* 140036580  FUN_140036580  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_140036580(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0xc498);
  FUN_14001b890(param_1 + 0xc478);
  seEdit::~seEdit((seEdit *)(param_1 + 0x150));
  FUN_14001b7b0(param_1 + 0xb0);
  FUN_14001b890(param_1);
  return;
}



/* 1400365d0  FUN_1400365d0  size=115 */

/* [analysis] engine; 115 bytes, 26 instrs, 2 branches; callers: 6, callees: 3 */

void FUN_1400365d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0xc478;
    do {
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b890(lVar2);
      seEdit::~seEdit((seEdit *)(lVar2 + -0xc328));
      FUN_14001b7b0(lVar2 + -0xc3c8);
      FUN_14001b890(lVar2 + -0xc478);
      lVar1 = lVar2 + 0x40;
      lVar2 = lVar2 + 0xc4b8;
    } while (lVar1 != param_2);
  }
  return;
}



/* 140036650  FUN_140036650  size=149 */

/* [analysis] engine; 149 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140036650(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_1400365d0(*param_1,param_1[1]);
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0xc4b8) * 0xc4b8)) &&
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



/* 1400366f0  FUN_1400366f0  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400366f0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0xb0);
  FUN_14001b890(param_1);
  return;
}



/* 140036720  seButton::~seButton  size=127 */

/* [analysis] engine; 127 bytes, 26 instrs, 1 branches; api: FUN_14014aa00; callers: 5, callees: 3
    */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
  FUN_14001b890(&(this->seButton_data).field_0x1e8);
  (this->seWidget_data).offset_0x140 = (longlong)&vftable;
  lVar1 = (this->seButton_data).offset_0x1e0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).field_0x198);
  FUN_14001b890(&(this->seButton_data).field_0x150);
  seWidget::~seWidget((seWidget *)&(this->seWidget_data).offset_0x140);
  FUN_14001b7b0(&(this->seWidget_data).offset_0xa0);
  FUN_14001b890(this);
  return;
}



/* 1400367a0  FUN_1400367a0  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_1400367a0(longlong *param_1)

{
  seButton *psVar1;
  longlong lVar2;
  seButton *this;
  longlong lVar3;
  
  this = (seButton *)*param_1;
  if (this != (seButton *)0x0) {
    psVar1 = (seButton *)param_1[1];
    for (; this != psVar1; this = (seButton *)&(this->seButton_data).field_0x208) {
      seButton::~seButton(this);
    }
    lVar2 = *param_1;
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar2) / 0x458) * 0x458)) &&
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



/* 140036870  seProgrammableMenu::~seProgrammableMenu  size=210 */

/* [analysis] engine; 210 bytes, 39 instrs, 0 branches; callers: 3, callees: 9 */

void __thiscall seProgrammableMenu::~seProgrammableMenu(seProgrammableMenu *this)

{
  this->vftablePtr = &vftable;
  FUN_1402c7bb0(&(this->seProgrammableMenu_data).offset_0x350);
  FUN_14001b7b0(&(this->seProgrammableMenu_data).offset_0x778);
  FUN_14001b7b0(&(this->seProgrammableMenu_data).offset_0x758);
  FUN_14001b7b0(&(this->seProgrammableMenu_data).offset_0x728);
  FUN_14001b190(&(this->seProgrammableMenu_data).offset_0x350);
  FUN_1400367a0(&(this->seProgrammableMenu_data).offset_0x328);
  FUN_140036650(&(this->seProgrammableMenu_data).offset_0x310);
  FUN_1400364e0(&(this->seProgrammableMenu_data).offset_0x2f8);
  FUN_140036360(&(this->seProgrammableMenu_data).offset_0x2e0);
  FUN_14001b7b0(&(this->seProgrammableMenu_data).field_0x240);
  FUN_14001b890(&(this->seProgrammableMenu_data).offset_0x190);
  FUN_14001b7b0(&(this->seProgrammableMenu_data).field_0xf0);
  FUN_14001b890(&(this->seProgrammableMenu_data).offset_0x40);
  FUN_14001b7b0(&this->seProgrammableMenu_data);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140036944  seMainMenu::vfunction1  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMainMenu::vfunction1(seMainMenu *this)

{
  FUN_1402102d0((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 140036950  seMainMenu::vfunction3  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMainMenu::vfunction3(seMainMenu *this)

{
  FUN_14020ff60((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 14003695c  seMainMenu::vfunction7  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMainMenu::vfunction7(seMainMenu *this)

{
  seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>::
  seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 140036968  seMainMenu::vfunction19  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMainMenu::vfunction19(seMainMenu *this)

{
  FUN_14020fe90((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 140036974  seMainMenu::vfunction20  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMainMenu::vfunction20(seMainMenu *this)

{
  FUN_14020fe70((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 140036980  seMainMenu::vfunction21  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMainMenu::vfunction21(seMainMenu *this)

{
  FUN_14020fe50((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 14003698c  seMainMenu::vfunction24  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seMainMenu::vfunction24(seMainMenu *this)

{
  FUN_14020ff10((longlong)this - (longlong)*(int *)((longlong)&this[-1].vftablePtr + 4));
  return;
}



/* 1400369a0  seLabel::scalar_deleting_destructor  size=135 */

/* [analysis] engine; 135 bytes, 37 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

seLabel * __thiscall seLabel::scalar_deleting_destructor(seLabel *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    ~seLabel(this);
    if ((param_1 & 1) != 0) {
      thunk_FUN_14014aa00(this,0x5c0);
    }
    return this;
  }
  _eh_vector_destructor_iterator_
            (this,0x5c0,*(__uint64 *)&this[-1].seLabel_data.offset_0x368,~seLabel);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(&this[-1].seLabel_data.offset_0x368,
                        *(longlong *)&this[-1].seLabel_data.offset_0x368 * 0x5c0 + 8);
  }
  return (seLabel *)&this[-1].seLabel_data.offset_0x368;
}



/* 140036a30  seCheckBox::scalar_deleting_destructor  size=183 */

/* [analysis] engine; 183 bytes, 46 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

seCheckBox * __thiscall seCheckBox::scalar_deleting_destructor(seCheckBox *this,ulonglong param_1)

{
  longlong lVar1;
  
  if ((param_1 & 2) != 0) {
    _eh_vector_destructor_iterator_
              (this,0x2b0,*(__uint64 *)((longlong)&this[-1].seCheckBox_data.offset_0x44 + 4),
               ~seCheckBox);
    if ((param_1 & 1) != 0) {
      thunk_FUN_14014aa00((undefined1 *)((longlong)&this[-1].seCheckBox_data.offset_0x44 + 4),
                          *(longlong *)((longlong)&this[-1].seCheckBox_data.offset_0x44 + 4) * 0x2b0
                          + 8);
    }
    return (seCheckBox *)((longlong)&this[-1].seCheckBox_data.offset_0x44 + 4);
  }
                    /* inlined destructor: seCheckBox::~seCheckBox */
  this->vftablePtr = &vftable;
  FUN_14001b890(&(this->seCheckBox_data).offset_0x10);
  lVar1 = (this->seCheckBox_data).offset_0x8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x2b0);
  }
  return this;
}



/* 140036af0  seSlider::scalar_deleting_destructor  size=135 */

/* [analysis] engine; 135 bytes, 37 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

seSlider * __thiscall seSlider::scalar_deleting_destructor(seSlider *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    ~seSlider(this);
    if ((param_1 & 1) != 0) {
      thunk_FUN_14014aa00(this,0x1408);
    }
    return this;
  }
  _eh_vector_destructor_iterator_
            (this,0x1408,*(__uint64 *)&this[-1].seSlider_data.field_0xbb0,~seSlider);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(&this[-1].seSlider_data.field_0xbb0,
                        *(longlong *)&this[-1].seSlider_data.field_0xbb0 * 0x1408 + 8);
  }
  return (seSlider *)&this[-1].seSlider_data.field_0xbb0;
}



/* 140036b80  seColorBar::scalar_deleting_destructor  size=145 */

/* [analysis] engine; 145 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

seColorBar * __thiscall seColorBar::scalar_deleting_destructor(seColorBar *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
                    /* inlined destructor: seColorBar::~seColorBar */
    this->vftablePtr = &vftable;
    seWidget::~seWidget((seWidget *)this);
    if ((param_1 & 1) != 0) {
      thunk_FUN_14014aa00(this,0x2b8);
    }
    return this;
  }
  _eh_vector_destructor_iterator_
            (this,0x2b8,*(__uint64 *)((longlong)&this[-1].seColorBar_data.offset_0x54 + 4),
             ~seColorBar);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00((undefined1 *)((longlong)&this[-1].seColorBar_data.offset_0x54 + 4),
                        *(longlong *)((longlong)&this[-1].seColorBar_data.offset_0x54 + 4) * 0x2b8 +
                        8);
  }
  return (seColorBar *)((longlong)&this[-1].seColorBar_data.offset_0x54 + 4);
}



/* 140036c20  seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 17, callees: 1
    */

void seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
     seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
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



/* 140036c80  FUN_140036c80  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140036c80(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(int)___ptr64> */
  *puVar1 = &seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(int)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>::
              seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor
  ;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140036d10  FUN_140036d10  size=403 */

/* [analysis] engine; 403 bytes, 75 instrs, 0 branches; callers: 2, callees: 3 */

undefined8 * FUN_140036d10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0xf;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0xf;
  *(undefined1 *)(param_1 + 0x19) = 0;
  FUN_1402d31c0(param_1 + 0x1e);
  FUN_1402d31c0(param_1 + 0x3f);
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x69,0x38,4,(_func_void_void_ptr *)&LAB_1402e8c70,
             (_func_void_void_ptr *)&LAB_140023770);
  _eh_vector_constructor_iterator_
            (param_1 + 0x85,0x38,4,(_func_void_void_ptr *)&LAB_1402e8c70,
             (_func_void_void_ptr *)&LAB_140023770);
  param_1[0xa2] = 0;
  *(uint *)(param_1 + 0xa3) = *(uint *)(param_1 + 0xa3) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0x51c) = *(byte *)((longlong)param_1 + 0x51c) & 0xfe;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0xf;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  FUN_14048af60(param_1);
  return param_1;
}



/* 140036eb0  FUN_140036eb0  size=195 */

/* [analysis] engine; 195 bytes, 39 instrs, 1 branches; callers: 7, callees: 5 */

void FUN_140036eb0(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x528);
  if (*(longlong *)(param_1 + 0x510) != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_
            ((void *)(param_1 + 0x428),0x38,4,(_func_void_void_ptr *)&LAB_140023770);
  _eh_vector_destructor_iterator_
            ((void *)(param_1 + 0x348),0x38,4,(_func_void_void_ptr *)&LAB_140023770);
  FUN_14001b360(param_1 + 0x328);
  FUN_14001b360(param_1 + 0x310);
  FUN_1402d3150(param_1 + 0x1f8);
  FUN_1402d3150(param_1 + 0xf0);
  FUN_14001b7b0(param_1 + 200);
  FUN_14001b7b0(param_1 + 0xa8);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140036f80  seNebulaEditor::~seNebulaEditor  size=1116 */

/* [analysis] engine; 1116 bytes, 206 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

void __thiscall seNebulaEditor::~seNebulaEditor(seNebulaEditor *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  
  this->vftablePtr = &vftable;
  FUN_140036eb0(&this[0x4e].seDialogWindow_data.field_0x1a0);
  FUN_14001b7b0(&this[0x4e].seDialogWindow_data.field_0x180);
  if (*(longlong *)&this[0x4e].seDialogWindow_data.field_0x168 != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_
            (&this[0x4e].seDialogWindow_data.field_0x120,0x20,2,thunk_FUN_14001b890);
  seSlider::~seSlider((seSlider *)&this[0x4a].seDialogWindow_data.field_0x3c8);
  seSlider::~seSlider((seSlider *)&this[0x47].seDialogWindow_data.field_0x100);
  puVar1 = &this[0x46].seDialogWindow_data.field_0x408;
                    /* inlined destructor: seColorBar::~seColorBar */
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seLabel::~seLabel((seLabel *)&this[0x45].seDialogWindow_data.field_0x408);
  seSlider::~seSlider((seSlider *)&this[0x42].seDialogWindow_data.field_0x140);
  seSlider::~seSlider((seSlider *)&this[0x3e].seDialogWindow_data.field_0x438);
  seSlider::~seSlider((seSlider *)&this[0x3b].seDialogWindow_data.field_0x170);
  seSlider::~seSlider((seSlider *)&this[0x37].seDialogWindow_data.field_0x468);
  seSlider::~seSlider((seSlider *)&this[0x34].seDialogWindow_data.field_0x1a0);
  seSlider::~seSlider((seSlider *)&this[0x30].seDialogWindow_data.field_0x498);
  seSlider::~seSlider((seSlider *)&this[0x2d].seDialogWindow_data.field_0x1d0);
  seSlider::~seSlider((seSlider *)&this[0x29].seDialogWindow_data.field_0x4c8);
  seSlider::~seSlider((seSlider *)&this[0x26].seDialogWindow_data.field_0x200);
  seSlider::~seSlider((seSlider *)&this[0x22].seDialogWindow_data.field_0x4f8);
  seSlider::~seSlider((seSlider *)&this[0x1f].seDialogWindow_data.field_0x230);
  seSlider::~seSlider((seSlider *)&this[0x1b].seDialogWindow_data.field_0x528);
  seSlider::~seSlider((seSlider *)&this[0x18].seDialogWindow_data.offset_0x260);
  seListBox::~seListBox((seListBox *)&this[0x16].seDialogWindow_data.field_0x558);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x16].seDialogWindow_data.field_0x2a8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x16].seDialogWindow_data.field_0x508);
  lVar2 = *(longlong *)&this[0x16].seDialogWindow_data.field_0x500;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x16].seDialogWindow_data.field_0x2a8);
  this[0x16].vftablePtr = (seNebulaEditor_vftable *)&seCheckBox::vftable;
  FUN_14001b890(&this[0x16].seDialogWindow_data.offset_0x258);
  lVar2 = *(longlong *)&this[0x16].seDialogWindow_data.offset_0x250;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)(this + 0x16));
  *(seCheckBox_vftable **)&this[0x15].seDialogWindow_data.field_0x308 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x15].seDialogWindow_data.field_0x568);
  lVar2 = *(longlong *)&this[0x15].seDialogWindow_data.field_0x560;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x15].seDialogWindow_data.field_0x308);
  seListBox::~seListBox((seListBox *)&this[0x14].seDialogWindow_data.field_0x40);
  seListBox::~seListBox((seListBox *)&this[0x12].seDialogWindow_data.field_0x338);
  seInput::~seInput((seInput *)&this[0x12].seDialogWindow_data.field_0x10);
  seInput::~seInput((seInput *)&this[0x11].seDialogWindow_data.field_0x2a8);
  seInput::~seInput((seInput *)&this[0x10].seDialogWindow_data.field_0x540);
  seLabel::~seLabel((seLabel *)&this[0xf].seDialogWindow_data.field_0x540);
  seLabel::~seLabel((seLabel *)&this[0xe].seDialogWindow_data.field_0x540);
  seLabel::~seLabel((seLabel *)&this[0xd].seDialogWindow_data.field_0x540);
  seListBox::~seListBox((seListBox *)&this[0xc].seDialogWindow_data.offset_0x278);
  seInput::~seInput((seInput *)&this[0xb].seDialogWindow_data.field_0x510);
  puVar1 = &this[0xb].seDialogWindow_data.field_0x2b8;
                    /* inlined destructor: seLine::~seLine */
  *(seLine_vftable **)puVar1 = &seLine::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  this[0xb].seDialogWindow_data.offset_0x8 = &seCheckBox::vftable.deleting_destructor;
  FUN_14001b890(&this[0xb].seDialogWindow_data.offset_0x268);
  lVar2 = this[0xb].seDialogWindow_data.offset_0x260;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.offset_0x8);
  *(seCheckBox_vftable **)&this[10].seDialogWindow_data.field_0x318 = &seCheckBox::vftable;
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x578);
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0x570;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x318);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x30 = &seButton::vftable;
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0x310;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x2c8);
  FUN_14001b890(&this[10].seDialogWindow_data.offset_0x280);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x30);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x308 = &seButton::vftable;
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0x28;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[9].seDialogWindow_data.offset_0x5a0);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x558);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x308);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x20 = &seButton::vftable;
  lVar2 = *(longlong *)&this[9].seDialogWindow_data.field_0x300;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[9].seDialogWindow_data.field_0x2b8);
  FUN_14001b890(&this[9].seDialogWindow_data.offset_0x270);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x20);
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0x2f8 = &seButton::vftable;
  lVar2 = *(longlong *)&this[9].seDialogWindow_data.field_0x18;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[8].seDialogWindow_data.field_0x590);
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x548);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0x2f8);
  puVar1 = &this[1].seDialogWindow_data.field_0x60;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)puVar1 = &seForm::vftable;
  lVar2 = *(longlong *)&this[8].seDialogWindow_data.field_0x2d0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seSlider::~seSlider((seSlider *)&this[4].seDialogWindow_data.offset_0x598);
  seSlider::~seSlider((seSlider *)&this[1].seDialogWindow_data.field_0x2d0);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x2b0);
  seWidget::~seWidget((seWidget *)puVar1);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1400373f0  sePathEditor::vfunction11  size=20 */

/* [analysis] engine; 20 bytes, 5 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall sePathEditor::vfunction11(sePathEditor *this)

{
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000140037400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400373fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 140037410  sePathEditor::~sePathEditor  size=1096 */

/* [analysis] engine; 1096 bytes, 203 instrs, 14 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void __thiscall sePathEditor::~sePathEditor(sePathEditor *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  FUN_14001b890(&this[0x17].seDialogWindow_data.field_0xb8);
  seSelectionBasic::~seSelectionBasic
            ((seSelectionBasic *)&this[0x16].seDialogWindow_data.field_0x2e0);
  seLabel::~seLabel((seLabel *)&this[0x15].seDialogWindow_data.field_0x2e0);
  seLabel::~seLabel((seLabel *)&this[0x14].seDialogWindow_data.field_0x2e0);
  seInput::~seInput((seInput *)&this[0x13].seDialogWindow_data.field_0x578);
  seLabel::~seLabel((seLabel *)&this[0x12].seDialogWindow_data.field_0x578);
  seInput::~seInput((seInput *)&this[0x12].seDialogWindow_data.offset_0x250);
  seLabel::~seLabel((seLabel *)&this[0x11].seDialogWindow_data.offset_0x250);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x10].seDialogWindow_data.field_0x560 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seDialogWindow_data.field_0x200);
  lVar1 = *(longlong *)&this[0x11].seDialogWindow_data.field_0x1f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seDialogWindow_data.field_0x560);
  *(seCheckBox_vftable **)&this[0x10].seDialogWindow_data.field_0x2b0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seDialogWindow_data.field_0x510);
  lVar1 = *(longlong *)&this[0x10].seDialogWindow_data.field_0x508;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seDialogWindow_data.field_0x2b0);
  this[0x10].seDialogWindow_data.offset_0x0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x10].seDialogWindow_data.offset_0x260);
  lVar1 = *(longlong *)&this[0x10].seDialogWindow_data.offset_0x258;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seDialogWindow_data);
  *(seCheckBox_vftable **)&this[0xf].seDialogWindow_data.field_0x310 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf].seDialogWindow_data.field_0x570);
  lVar1 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x568;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf].seDialogWindow_data.field_0x310);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xf].seDialogWindow_data.field_0x28 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x308;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xf].seDialogWindow_data.field_0x2c0);
  FUN_14001b890(&this[0xf].seDialogWindow_data.offset_0x278);
  seWidget::~seWidget((seWidget *)&this[0xf].seDialogWindow_data.field_0x28);
  *(seButton_vftable **)&this[0xe].seDialogWindow_data.field_0x300 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x20;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xe].seDialogWindow_data.offset_0x598);
  FUN_14001b890(&this[0xe].seDialogWindow_data.field_0x550);
  seWidget::~seWidget((seWidget *)&this[0xe].seDialogWindow_data.field_0x300);
  *(seButton_vftable **)&this[0xe].seDialogWindow_data.field_0x18 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x2f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xe].seDialogWindow_data.field_0x2b0);
  FUN_14001b890(&this[0xe].seDialogWindow_data.offset_0x268);
  seWidget::~seWidget((seWidget *)&this[0xe].seDialogWindow_data.field_0x18);
  *(seButton_vftable **)&this[0xd].seDialogWindow_data.field_0x2f0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x10;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xd].seDialogWindow_data.field_0x588);
  FUN_14001b890(&this[0xd].seDialogWindow_data.field_0x540);
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.field_0x2f0);
  this[0xd].seDialogWindow_data.offset_0x8 = &seButton::vftable.deleting_destructor;
  lVar1 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x2e8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xd].seDialogWindow_data.field_0x2a0);
  FUN_14001b890(&this[0xd].seDialogWindow_data.offset_0x258);
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.offset_0x8);
  *(seButton_vftable **)&this[0xc].seDialogWindow_data.field_0x2e0 = &seButton::vftable;
  lVar1 = this[0xd].seDialogWindow_data.offset_0x0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xc].seDialogWindow_data.field_0x578);
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x530);
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0x2e0);
  seSlider::~seSlider((seSlider *)&this[9].seDialogWindow_data.field_0x18);
  seListBox::~seListBox((seListBox *)&this[7].seDialogWindow_data.field_0x310);
  seListBox::~seListBox((seListBox *)&this[6].seDialogWindow_data.field_0x48);
  seListBox::~seListBox((seListBox *)&this[4].seDialogWindow_data.field_0x340);
  *(seButton_vftable **)&this[4].seDialogWindow_data.field_0x58 = &seButton::vftable;
  lVar1 = *(longlong *)&this[4].seDialogWindow_data.field_0x338;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seDialogWindow_data.field_0x2f0);
  FUN_14001b890(&this[4].seDialogWindow_data.field_0x2a8);
  seWidget::~seWidget((seWidget *)&this[4].seDialogWindow_data.field_0x58);
  *(seButton_vftable **)&this[3].seDialogWindow_data.field_0x330 = &seButton::vftable;
  lVar1 = *(longlong *)&this[4].seDialogWindow_data.field_0x50;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seDialogWindow_data.offset_0x8);
  FUN_14001b890(&this[3].seDialogWindow_data.field_0x580);
  seWidget::~seWidget((seWidget *)&this[3].seDialogWindow_data.field_0x330);
  seInput::~seInput((seInput *)&this[3].seDialogWindow_data.offset_0x8);
  seLabel::~seLabel((seLabel *)&this[2].seDialogWindow_data.offset_0x8);
  *(seButton_vftable **)&this[1].seDialogWindow_data.field_0x2e0 = &seButton::vftable;
  lVar1 = this[2].seDialogWindow_data.offset_0x0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x578);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x530);
  seWidget::~seWidget((seWidget *)&this[1].seDialogWindow_data.field_0x2e0);
  this[1].vftablePtr = (sePathEditor_vftable *)&seButton::vftable;
  lVar1 = *(longlong *)&this[1].seDialogWindow_data.field_0x2d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x290);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x248);
  seWidget::~seWidget((seWidget *)(this + 1));
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140037860  FUN_140037860  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140037860(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(int)___ptr64>
                        */
  *puVar1 = &seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(int)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = &LAB_140222e10;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 1400378f0  FUN_1400378f0  size=175 */

/* [analysis] engine; 175 bytes, 49 instrs, 7 branches; text: "Attempt to change read-only variable
   %s "; callers: 3, callees: 2 */

void FUN_1400378f0(undefined8 *param_1,char param_2)

{
  longlong lVar1;
  char *pcVar2;
  longlong *plVar3;
  char *pcVar4;
  
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<bool>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  pcVar4 = (char *)(param_1 + 3);
  if ((char *)param_1[2] == (char *)0x0) {
    *pcVar4 = param_2;
  }
  else {
    *(char *)param_1[2] = param_2;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if ((code *)param_1[0xd] != (code *)0x0) {
    pcVar2 = pcVar4;
    if ((char *)param_1[2] != (char *)0x0) {
      pcVar2 = (char *)param_1[2];
    }
    if (*(char *)((longlong)param_1 + 0xb) != *pcVar2) {
      (*(code *)param_1[0xd])();
      if ((char *)param_1[2] != (char *)0x0) {
        pcVar4 = (char *)param_1[2];
      }
      *(char *)((longlong)param_1 + 0xb) = *pcVar4;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014003799c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 1400379a0  FUN_1400379a0  size=73 */

/* [analysis] engine; 73 bytes, 20 instrs, 2 branches; callers: 1, callees: 0 */

undefined4 FUN_1400379a0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  
  piVar1 = *(int **)(param_1 + 0x280);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x288);
  }
  lVar2 = 0x2848;
  if (*piVar1 != 1) {
    lVar2 = 0x2718;
  }
  if (*(undefined4 **)(lVar2 + param_1) != (undefined4 *)0x0) {
    return **(undefined4 **)(lVar2 + param_1);
  }
  lVar2 = 0x2850;
  if (*piVar1 != 1) {
    lVar2 = 0x2720;
  }
  return *(undefined4 *)(lVar2 + param_1);
}



/* 1400379f0  seScreenshotTool::vfunction12  size=11 */

/* [analysis] engine; 11 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

bool __thiscall seScreenshotTool::vfunction12(seScreenshotTool *this)

{
  return this[1].seDialogWindow_data.field_0x2c0 == '\0';
}



/* 140037a00  seScreenshotTool::~seScreenshotTool  size=975 */

/* [analysis] engine; 975 bytes, 181 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees:
   12 */

void __thiscall seScreenshotTool::~seScreenshotTool(seScreenshotTool *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0x1d].seDialogWindow_data.field_0xd0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0x1d].seDialogWindow_data.field_0x3b0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x1d].seDialogWindow_data.field_0x368);
  FUN_14001b890(&this[0x1d].seDialogWindow_data.field_0x320);
  seWidget::~seWidget((seWidget *)&this[0x1d].seDialogWindow_data.field_0xd0);
  *(seButton_vftable **)&this[0x1c].seDialogWindow_data.field_0x3a8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0x1d].seDialogWindow_data.field_0xc8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x1d].seDialogWindow_data.field_0x80);
  FUN_14001b890(&this[0x1d].seDialogWindow_data.field_0x38);
  seWidget::~seWidget((seWidget *)&this[0x1c].seDialogWindow_data.field_0x3a8);
  *(seButton_vftable **)&this[0x1c].seDialogWindow_data.field_0xc0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0x1c].seDialogWindow_data.field_0x3a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x1c].seDialogWindow_data.field_0x358);
  FUN_14001b890(&this[0x1c].seDialogWindow_data.field_0x310);
  seWidget::~seWidget((seWidget *)&this[0x1c].seDialogWindow_data.field_0xc0);
                    /* inlined destructor: seSlideBar::~seSlideBar */
  *(seSlideBar_vftable **)&this[0x19].seDialogWindow_data.field_0x3d8 = &seSlideBar::vftable;
  lVar1 = *(longlong *)&this[0x1c].seDialogWindow_data.field_0x80;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&this[0x1b].seDialogWindow_data.field_0x78);
  seLabel::~seLabel((seLabel *)&this[0x1a].seDialogWindow_data.field_0x78);
  seWidget::~seWidget((seWidget *)&this[0x19].seDialogWindow_data.field_0x3d8);
  *(seSlideBar_vftable **)&this[0x17].seDialogWindow_data.field_0x130 = &seSlideBar::vftable;
  lVar1 = *(longlong *)&this[0x19].seDialogWindow_data.field_0x398;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seLabel::~seLabel((seLabel *)&this[0x18].seDialogWindow_data.field_0x390);
  seLabel::~seLabel((seLabel *)&this[0x17].seDialogWindow_data.field_0x390);
  seWidget::~seWidget((seWidget *)&this[0x17].seDialogWindow_data.field_0x130);
  seLabel::~seLabel((seLabel *)&this[0x16].seDialogWindow_data.field_0x130);
  seLabel::~seLabel((seLabel *)&this[0x15].seDialogWindow_data.field_0x130);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x14].seDialogWindow_data.field_0x440 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x15].seDialogWindow_data.field_0xe0);
  lVar1 = *(longlong *)&this[0x15].seDialogWindow_data.field_0xd8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x14].seDialogWindow_data.field_0x440);
  *(seCheckBox_vftable **)&this[0x14].seDialogWindow_data.field_0x190 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x14].seDialogWindow_data.field_0x3f0);
  lVar1 = *(longlong *)&this[0x14].seDialogWindow_data.field_0x3e8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x14].seDialogWindow_data.field_0x190);
  seLabel::~seLabel((seLabel *)&this[0x13].seDialogWindow_data.field_0x190);
  *(seCheckBox_vftable **)&this[0x12].seDialogWindow_data.field_0x4a0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x13].seDialogWindow_data.field_0x140);
  lVar1 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x138;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x12].seDialogWindow_data.field_0x4a0);
  *(seCheckBox_vftable **)&this[0x12].seDialogWindow_data.field_0x1f0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seDialogWindow_data.field_0x450);
  lVar1 = *(longlong *)&this[0x12].seDialogWindow_data.field_0x448;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x12].seDialogWindow_data.field_0x1f0);
  *(seCheckBox_vftable **)&this[0x11].seDialogWindow_data.field_0x500 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x12].seDialogWindow_data.field_0x1a0);
  lVar1 = *(longlong *)&this[0x12].seDialogWindow_data.field_0x198;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x11].seDialogWindow_data.field_0x500);
  seSlider::~seSlider((seSlider *)&this[0xe].seDialogWindow_data.field_0x238);
  seSlider::~seSlider((seSlider *)&this[10].seDialogWindow_data.field_0x530);
  seListBox::~seListBox((seListBox *)&this[9].seDialogWindow_data.offset_0x268);
  seInput::~seInput((seInput *)&this[8].seDialogWindow_data.field_0x500);
  seInput::~seInput((seInput *)&this[8].seDialogWindow_data.field_0x1d8);
  seLabel::~seLabel((seLabel *)&this[7].seDialogWindow_data.field_0x1d8);
  seLabel::~seLabel((seLabel *)&this[6].seDialogWindow_data.field_0x1d8);
  if (*(int *)&this[6].seDialogWindow_data.field_0x160 != 0) {
    FUN_140297ba0(&this[6].seDialogWindow_data.field_0x140);
  }
  FUN_14001b7b0(&this[6].seDialogWindow_data.field_0x140);
  FUN_140189e30(&this[6].seDialogWindow_data.field_0x50);
  FUN_14001b7b0(&this[6].seDialogWindow_data.field_0x30);
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x10);
  FUN_14001b890(&this[5].seDialogWindow_data.offset_0x5b0);
  FUN_140300ee0(&this[5].seDialogWindow_data.field_0x548);
  FUN_140300ee0(&this[5].seDialogWindow_data.field_0x4e0);
  FUN_140300610(&this[5].seDialogWindow_data.field_0x220);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x228);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x208);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x1e8);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0xf8);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0xd8);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0xb8);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140037dd0  FUN_140037dd0  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 9, callees: 2
    */

void FUN_140037dd0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seUberSettingsDialog::seDialogMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seDialogMode)___ptr64>
                        */
  *puVar1 = &seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seDialogMode)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_14022efa0;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seUberSettingsDialog::seDialogMode,seNIL,seNIL> */
  local_18 = &seArguments<seUberSettingsDialog::seDialogMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140037e60  FUN_140037e60  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 4, callees: 2
    */

void FUN_140037e60(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seUberSettingsDialog::seControlsMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>
                        */
  *puVar1 = &seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_14022eee0;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seUberSettingsDialog::seControlsMode,seNIL,seNIL> */
  local_18 = &seArguments<seUberSettingsDialog::seControlsMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140037ef0  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(void)___ptr64>::seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 51, callees: 1
    */

void seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(void)___ptr64>::
     seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(void)___ptr64>_Constructor_or_Destructor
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



/* 140037f50  FUN_140037f50  size=141 */

/* [analysis] engine; 141 bytes, 37 instrs, 1 branches; api: FUN_14014aa00; callers: 7, callees: 2
    */

void FUN_140037f50(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(int)___ptr64>
                        */
  *puVar1 = &seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(int)___ptr64>::
             vftable;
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



/* 140037fe0  seContainer<seWindow,void_(__cdecl_seWindow::*)(void)___ptr64>::seContainer<seWindow,void_(__cdecl_seWindow::*)(void)___ptr64>_Constructor_or_Destructor  size=88 */

/* [analysis] engine; 88 bytes, 23 instrs, 1 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

void seContainer<seWindow,void_(__cdecl_seWindow::*)(void)___ptr64>::
     seContainer<seWindow,void_(__cdecl_seWindow::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x18);
  *puVar1 = &vftable;
  puVar1[2] = FUN_1405d8020;
  puVar1[1] = param_2;
  *param_1 = (longlong)puVar1;
  return;
}



/* 140038040  FUN_140038040  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 4, callees: 2
    */

void FUN_140038040(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seRndProjModes,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>
                        */
  *puVar1 = &seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_14022bd70;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seRndProjModes,seNIL,seNIL> */
  local_18 = &seArguments<seRndProjModes,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 1400380d0  FUN_1400380d0  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 7, callees: 2
    */

void FUN_1400380d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seRndStereoModes,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>
                        */
  *puVar1 = &seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_14022bd30;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seRndStereoModes,seNIL,seNIL> */
  local_18 = &seArguments<seRndStereoModes,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140038160  seContainer<seRenderer,void_(__cdecl_seRenderer::*)(void)___ptr64>::seContainer<seRenderer,void_(__cdecl_seRenderer::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 1 */

void seContainer<seRenderer,void_(__cdecl_seRenderer::*)(void)___ptr64>::
     seContainer<seRenderer,void_(__cdecl_seRenderer::*)(void)___ptr64>_Constructor_or_Destructor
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



/* 1400381c0  seContainer<seController,void_(__cdecl_seController::*)(void)___ptr64>::seContainer<seController,void_(__cdecl_seController::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 1 */

void seContainer<seController,void_(__cdecl_seController::*)(void)___ptr64>::
     seContainer<seController,void_(__cdecl_seController::*)(void)___ptr64>_Constructor_or_Destructor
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



/* 140038220  seContainer<seVRHelmet,void_(__cdecl_seVRHelmet::*)(void)___ptr64>::seContainer<seVRHelmet,void_(__cdecl_seVRHelmet::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 5, callees: 1 */

void seContainer<seVRHelmet,void_(__cdecl_seVRHelmet::*)(void)___ptr64>::
     seContainer<seVRHelmet,void_(__cdecl_seVRHelmet::*)(void)___ptr64>_Constructor_or_Destructor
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



/* 140038280  FUN_140038280  size=188 */

/* [analysis] engine; 188 bytes, 50 instrs, 8 branches; text: "Attempt to change read-only variable
   %s "; callers: 16, callees: 2 */

void FUN_140038280(undefined8 *param_1,float param_2)

{
  longlong lVar1;
  float *pfVar2;
  longlong *plVar3;
  float *pfVar4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  pfVar4 = (float *)(param_1 + 5);
  if ((float *)param_1[4] == (float *)0x0) {
    *pfVar4 = param_2;
  }
  else {
    *(float *)param_1[4] = param_2;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if ((code *)param_1[0x14] != (code *)0x0) {
    pfVar2 = pfVar4;
    if ((float *)param_1[4] != (float *)0x0) {
      pfVar2 = (float *)param_1[4];
    }
    if (*(float *)((longlong)param_1 + 0x14) != *pfVar2) {
      (*(code *)param_1[0x14])();
      if ((float *)param_1[4] != (float *)0x0) {
        pfVar4 = (float *)param_1[4];
      }
      *(float *)((longlong)param_1 + 0x14) = *pfVar4;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140038339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140038340  FUN_140038340  size=171 */

/* [analysis] engine; 171 bytes, 47 instrs, 6 branches; text: "Attempt to change read-only variable
   %s "; callers: 7, callees: 2 */

void FUN_140038340(longlong param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  longlong *plVar3;
  int *piVar4;
  
  if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  piVar4 = (int *)(param_1 + 0x28);
  if (*(int **)(param_1 + 0x20) == (int *)0x0) {
    *piVar4 = param_2;
  }
  else {
    **(int **)(param_1 + 0x20) = param_2;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(code **)(param_1 + 0xa0) != (code *)0x0) {
    piVar2 = piVar4;
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      piVar2 = *(int **)(param_1 + 0x20);
    }
    if (*(int *)(param_1 + 0x14) != *piVar2) {
      (**(code **)(param_1 + 0xa0))();
      if (*(int **)(param_1 + 0x20) != (int *)0x0) {
        piVar4 = *(int **)(param_1 + 0x20);
      }
      *(int *)(param_1 + 0x14) = *piVar4;
    }
  }
  return;
}



/* 1400383f0  FUN_1400383f0  size=167 */

/* [analysis] engine; 167 bytes, 47 instrs, 6 branches; text: "Attempt to change read-only variable
   %s "; callers: 179, callees: 2 */

void FUN_1400383f0(longlong param_1,char param_2)

{
  longlong lVar1;
  char *pcVar2;
  longlong *plVar3;
  char *pcVar4;
  
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<bool>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  pcVar4 = (char *)(param_1 + 0x18);
  if (*(char **)(param_1 + 0x10) == (char *)0x0) {
    *pcVar4 = param_2;
  }
  else {
    **(char **)(param_1 + 0x10) = param_2;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    pcVar2 = pcVar4;
    if (*(char **)(param_1 + 0x10) != (char *)0x0) {
      pcVar2 = *(char **)(param_1 + 0x10);
    }
    if (*(char *)(param_1 + 0xb) != *pcVar2) {
      (**(code **)(param_1 + 0x68))();
      if (*(char **)(param_1 + 0x10) != (char *)0x0) {
        pcVar4 = *(char **)(param_1 + 0x10);
      }
      *(char *)(param_1 + 0xb) = *pcVar4;
    }
  }
  return;
}



/* 1400384a0  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>::
vfunction3(seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seRndStereoModes,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400384e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 1400384f0  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>::
vfunction1(seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seRndStereoModes,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 140038530  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>::
vfunction3(seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seRndProjModes,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140038571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140038580  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>::
vfunction1(seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seRndProjModes,seNIL,seNIL>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 1400385c0  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>
::vfunction3(seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>
             *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seUberSettingsDialog::seControlsMode,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140038601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140038610  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>
::vfunction1(seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64>
             *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seUberSettingsDialog::seControlsMode,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 140038650  FUN_140038650  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140038650(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_2,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seUberSettingsDialog::seDialogMode,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140038691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))
            (*(undefined8 *)(param_1 + 8),*(undefined4 *)(lVar1 + 8),*(code **)(param_1 + 0x10));
  return;
}



/* 1400386a0  seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seDialogMode)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seDialogMode)___ptr64>
::vfunction1(seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seDialogMode)___ptr64>
             *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seUberSettingsDialog::seDialogMode,seNIL,seNIL>::
                         RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 1400386e0  seUberSettingsDialog::vfunction5  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seUberSettingsDialog::vfunction5(seUberSettingsDialog *this)

{
  FUN_140232370(this,0);
  return;
}



/* 1400386f0  FUN_1400386f0  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 FUN_1400386f0(longlong param_1,undefined8 param_2)

{
  FUN_1402549e0(param_2,param_1 + 0x3750);
  return param_2;
}



/* 140038720  FUN_140038720  size=669 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 669 bytes, 162 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

undefined8 * FUN_140038720(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 ****ppppuVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined1 auStackY_c8 [32];
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if (*(longlong *)(param_1 + 0x50) == 0) {
    FUN_1402549e0(param_2,param_1);
  }
  else {
    plVar11 = (longlong *)(param_1 + 0x60);
    lVar2 = *(longlong *)(param_1 + 0x70);
    if (0x7ffffffffffffffeU - lVar2 < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < *(ulonglong *)(param_1 + 0x78)) {
      plVar11 = (longlong *)*plVar11;
    }
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    uVar1 = lVar2 + 2;
    uVar12 = 7;
    ppppuVar7 = &local_68;
    if (7 < uVar1) {
      uVar12 = uVar1 | 7;
      if (uVar12 < 0x7fffffffffffffff) {
        if (uVar12 < 10) {
          uVar12 = 10;
        }
        uVar10 = uVar12 + 1;
        if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar12 = 0x7ffffffffffffffe;
        uVar10 = 0x7fffffffffffffff;
      }
      ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar10 * 2);
      local_68 = ppppuVar7;
    }
    local_58 = uVar1;
    uStack_50 = uVar12;
    FUN_1405f3b80(ppppuVar7,plVar11,lVar2 * 2);
    *(undefined4 *)(lVar2 * 2 + (longlong)ppppuVar7) = 0x280020;
    *(undefined2 *)((longlong)ppppuVar7 + uVar1 * 2) = 0;
    plVar11 = (longlong *)(param_1 + 0x40);
    if (7 < *(ulonglong *)(param_1 + 0x58)) {
      plVar11 = (longlong *)*plVar11;
    }
    puVar8 = (ulonglong *)FUN_1400225a0(&local_68,plVar11,*(undefined8 *)(param_1 + 0x50));
    local_88 = *puVar8;
    uStack_80 = puVar8[1];
    local_78 = puVar8[2];
    uStack_70 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    puVar9 = (undefined8 *)FUN_1400225a0(&local_88,&DAT_14068d198);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar6 = puVar9[1];
    *param_2 = *puVar9;
    param_2[1] = uVar6;
    uVar3 = *(undefined4 *)((longlong)puVar9 + 0x14);
    uVar4 = *(undefined4 *)(puVar9 + 3);
    uVar5 = *(undefined4 *)((longlong)puVar9 + 0x1c);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar9 + 2);
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar3;
    *(undefined4 *)(param_2 + 3) = uVar4;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar5;
    puVar9[2] = 0;
    puVar9[3] = 7;
    *(undefined2 *)puVar9 = 0;
    if (7 < uStack_70) {
      if ((0xfff < uStack_70 * 2 + 2) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_78 = 0;
    uStack_70 = 7;
    local_88 = local_88 & 0xffffffffffff0000;
    if (7 < uStack_50) {
      if ((0xfff < uStack_50 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 140038a30  FUN_140038a30  size=113 */

/* [analysis] engine; 113 bytes, 37 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140038a30(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)param_1[2];
  pcVar2 = (char *)(param_1 + 3);
  if (pcVar1 == (char *)0x0) {
    *pcVar2 = *pcVar2 == '\0';
  }
  else {
    *pcVar1 = *pcVar1 == '\0';
  }
  if ((code *)param_1[0xd] != (code *)0x0) {
    pcVar1 = pcVar2;
    if ((char *)param_1[2] != (char *)0x0) {
      pcVar1 = (char *)param_1[2];
    }
    if (*(char *)((longlong)param_1 + 0xb) != *pcVar1) {
      (*(code *)param_1[0xd])();
      if ((char *)param_1[2] != (char *)0x0) {
        pcVar2 = (char *)param_1[2];
      }
      *(char *)((longlong)param_1 + 0xb) = *pcVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140038a9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140038ab0  FUN_140038ab0  size=421 */

/* [analysis] engine; 421 bytes, 119 instrs, 21 branches; text: "Attempt to change read-only
   variable %s " "seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s "; callers: 12,
   callees: 2 */

void FUN_140038ab0(undefined8 *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  longlong *plVar5;
  int *piVar6;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar2 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar5 = (longlong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar5);
    return;
  }
  piVar3 = (int *)param_1[4];
  if (piVar3 == (int *)0x0) {
    if ((DAT_14075e8a8 != '\0') && (*(int *)PTR_DAT_14075eba8 == 0)) {
      iVar4 = *(int *)(param_1 + 1);
      if ((*(int *)(param_1 + 1) <= param_2) &&
         (iVar4 = param_2, *(int *)((longlong)param_1 + 0xc) < param_2)) {
        iVar4 = *(int *)((longlong)param_1 + 0xc);
      }
      *(int *)(param_1 + (longlong)DAT_14075ebb0 * 3 + 8) = iVar4;
      if ((*(byte *)(param_1 + 0x15) & 4) == 0) goto LAB_140038bd6;
    }
    iVar4 = *(int *)(param_1 + 1);
    if ((*(int *)(param_1 + 1) <= param_2) &&
       (iVar4 = param_2, *(int *)((longlong)param_1 + 0xc) < param_2)) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    *(int *)(param_1 + 5) = iVar4;
  }
  else {
    if ((DAT_14075e8a8 != '\0') && (*(int *)PTR_DAT_14075eba8 == 0)) {
      lVar2 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar5 = (longlong *)(lVar2 + 0x30);
      if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
        plVar5 = (longlong *)*plVar5;
      }
      FUN_14029dfe0("seVariable::SetForUI(): Writing attachment in GM_MENU mode: %s\n",plVar5);
      piVar3 = (int *)param_1[4];
    }
    iVar4 = *(int *)(param_1 + 1);
    if ((*(int *)(param_1 + 1) <= param_2) &&
       (iVar4 = param_2, *(int *)((longlong)param_1 + 0xc) < param_2)) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    *piVar3 = iVar4;
  }
LAB_140038bd6:
  piVar6 = (int *)(param_1 + 5);
  piVar3 = (int *)param_1[4];
  iVar4 = *(int *)(param_1 + 1);
  *(undefined4 *)(param_1 + 7) = 0;
  if (piVar3 == (int *)0x0) {
    iVar1 = *piVar6;
    if ((iVar4 <= iVar1) && (iVar4 = iVar1, *(int *)((longlong)param_1 + 0xc) < iVar1)) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    *piVar6 = iVar4;
  }
  else {
    iVar1 = *piVar3;
    if ((iVar4 <= iVar1) && (iVar4 = iVar1, *(int *)((longlong)param_1 + 0xc) < iVar1)) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    *piVar3 = iVar4;
  }
  if ((code *)param_1[0x14] != (code *)0x0) {
    piVar3 = piVar6;
    if ((int *)param_1[4] != (int *)0x0) {
      piVar3 = (int *)param_1[4];
    }
    if (*(int *)((longlong)param_1 + 0x14) != *piVar3) {
      (*(code *)param_1[0x14])();
      if ((int *)param_1[4] != (int *)0x0) {
        piVar6 = (int *)param_1[4];
      }
      *(int *)((longlong)param_1 + 0x14) = *piVar6;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140038c52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140038c60  seCheckBox::~seCheckBox  size=1187 */

/* [analysis] engine; 1187 bytes, 218 instrs, 13 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void __thiscall seCheckBox::~seCheckBox(seCheckBox *this)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  FUN_14001b7b0(&this[0x9f].seWidget_data.offset_0x68);
  FUN_14001b890(&this[0x9f].seWidget_data.offset_0x48);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  this[0x9e].vftablePtr = &vftable;
  FUN_14001b890(&this[0x9e].seCheckBox_data.offset_0x10);
  lVar2 = this[0x9e].seCheckBox_data.offset_0x8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)(this + 0x9e));
  *(seCheckBox_vftable **)((longlong)&this[0x9c].seCheckBox_data.offset_0x3c + 4) = &vftable;
  FUN_14001b890(&this[0x9d].seCheckBox_data);
  lVar2._0_1_ = this[0x9d].seWidget_data.offset_0x238;
  lVar2._1_1_ = this[0x9d].seWidget_data.offset_0x239;
  lVar2._2_1_ = this[0x9d].seWidget_data.offset_0x23a;
  lVar2._3_2_ = this[0x9d].seWidget_data.offset_0x23b;
  lVar2._5_3_ = *(undefined3 *)&this[0x9d].seWidget_data.field_0x23d;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)((longlong)&this[0x9c].seCheckBox_data.offset_0x3c + 4));
  this[0x9b].seCheckBox_data.offset_0x30 = &vftable;
  FUN_14001b890(&this[0x9c].seWidget_data.offset_0x230);
  lVar3._0_4_ = this[0x9c].seWidget_data.offset_0x228;
  lVar3._4_4_ = this[0x9c].seWidget_data.offset_0x22c;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x9b].seCheckBox_data.offset_0x30);
  this[0x9a].seCheckBox_data.offset_0x20 = &vftable;
  FUN_14001b890(&this[0x9b].seWidget_data.offset_0x220);
  lVar2 = *(longlong *)((longlong)&this[0x9b].seWidget_data.offset_0x214 + 4);
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x9a].seCheckBox_data.offset_0x20);
  *(seCheckBox_vftable **)&this[0x99].seCheckBox_data.offset_0x10 = &vftable;
  FUN_14001b890(&this[0x9a].seWidget_data.offset_0x210);
  lVar2 = this[0x9a].seWidget_data.offset_0x208;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x99].seCheckBox_data.offset_0x10);
  this[0x98].seCheckBox_data.offset_0x0 = &vftable;
  FUN_14001b890(&this[0x99].seWidget_data.offset_0x200);
  lVar2 = this[0x99].seWidget_data.offset_0x1f8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x98].seCheckBox_data);
  seSlider::~seSlider((seSlider *)&this[0x91].seWidget_data.offset_0x98);
  seLabel::~seLabel((seLabel *)&this[0x8f].seWidget_data.offset_0x18);
  seSlider::~seSlider((seSlider *)&this[0x87].seWidget_data.offset_0x110);
  seSlider::~seSlider((seSlider *)&this[0x7f].seWidget_data.offset_0x208);
  seSlider::~seSlider((seSlider *)&this[0x78].seWidget_data.offset_0x60);
  seSlider::~seSlider((seSlider *)&this[0x70].seWidget_data.offset_0x158);
  seSlider::~seSlider((seSlider *)&this[0x68].seCheckBox_data.offset_0x10);
  seSlider::~seSlider((seSlider *)&this[0x61].seWidget_data.offset_0xa8);
  seSlider::~seSlider((seSlider *)&this[0x59].seWidget_data.offset_0x1a0);
  seSlider::~seSlider((seSlider *)&this[0x52].seWidgetProperties);
  _eh_vector_destructor_iterator_
            ((void *)((longlong)&this[0x42].seWidget_data.offset_0x1e4 + 4),0x1408,2,
             seSlider::~seSlider);
  _eh_vector_destructor_iterator_
            (&this[0x33].seWidget_data.offset_0x138,0x1408,2,seSlider::~seSlider);
  _eh_vector_destructor_iterator_(&this[0x2f].seWidget_data.offset_0x38,0x5c0,2,seLabel::~seLabel);
  puVar1 = &this[0x2e].seWidget_data.offset_0x20;
                    /* inlined destructor: seColorBar::~seColorBar */
  *puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seLabel::~seLabel((seLabel *)&this[0x2b].seCheckBox_data);
  seSlider::~seSlider((seSlider *)&this[0x24].seWidget_data.offset_0x98);
  seListBox::~seListBox((seListBox *)(this + 0x21));
                    /* inlined destructor: seButton::~seButton */
  this[0x1f].seCheckBox_data.offset_0x8 = (longlong)&seButton::vftable;
  lVar2 = *(longlong *)((longlong)&this[0x20].seCheckBox_data.offset_0x44 + 4);
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x20].seCheckBox_data);
  FUN_14001b890(&this[0x20].seWidget_data.offset_0x1f8);
  seWidget::~seWidget((seWidget *)&this[0x1f].seCheckBox_data.offset_0x8);
  this[0x1e].seWidget_data.offset_0x200 = &seButton::vftable;
  lVar2 = this[0x1f].seCheckBox_data.offset_0x0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x1f].seWidget_data.offset_0x1f8);
  FUN_14001b890((undefined1 *)((longlong)&this[0x1f].seWidget_data.offset_0x1ac + 4));
  seWidget::~seWidget((seWidget *)&this[0x1e].seWidget_data.offset_0x200);
  seListBox::~seListBox((seListBox *)&this[0x1b].seWidget_data.offset_0x158);
  seInput::~seInput((seInput *)((longlong)&this[0x1a].seWidget_data.offset_0xcc + 4));
  seLabel::~seLabel((seLabel *)&this[0x18].seWidget_data.offset_0x50);
  seInput::~seInput((seInput *)&this[0x16].seCheckBox_data.offset_0x28);
  *(seButton_vftable **)&this[0x15].seWidget_data.offset_0x220 = &seButton::vftable;
  lVar2 = this[0x16].seCheckBox_data.offset_0x20;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x16].seWidget_data.offset_0x214 + 4));
  FUN_14001b890((undefined1 *)((longlong)&this[0x16].seWidget_data.offset_0x1cc + 4));
  seWidget::~seWidget((seWidget *)&this[0x15].seWidget_data.offset_0x220);
  *(seButton_vftable **)&this[0x14].seWidget_data.offset_0x1d8 = &seButton::vftable;
  lVar2 = *(longlong *)((longlong)&this[0x15].seWidget_data.offset_0x214 + 4);
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0((undefined1 *)((longlong)&this[0x15].seWidget_data.offset_0x1cc + 4));
  FUN_14001b890(&this[0x15].seWidget_data.offset_0x188);
  seWidget::~seWidget((seWidget *)&this[0x14].seWidget_data.offset_0x1d8);
  this[0x13].seWidget_data.offset_0x190 = &seButton::vftable;
  lVar2 = *(longlong *)((longlong)&this[0x14].seWidget_data.offset_0x1cc + 4);
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x14].seWidget_data.offset_0x188);
  FUN_14001b890(&this[0x14].seWidget_data.offset_0x140);
  seWidget::~seWidget((seWidget *)&this[0x13].seWidget_data.offset_0x190);
  this[0x12].seWidget_data.offset_0x148 = (longlong)&seButton::vftable;
  lVar2 = this[0x13].seWidget_data.offset_0x188;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0x13].seWidget_data.offset_0x140);
  FUN_14001b890(&this[0x13].seWidget_data.offset_0xf8);
  seWidget::~seWidget((seWidget *)&this[0x12].seWidget_data.offset_0x148);
  puVar1 = &this[2].seWidget_data.offset_0x70;
                    /* inlined destructor: seForm::~seForm */
  *puVar1 = &seForm::vftable;
  lVar2 = this[0x12].seWidget_data.offset_0x120;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seSlider::~seSlider((seSlider *)((longlong)&this[10].seWidget_data.offset_0x1e4 + 4));
  seSlider::~seSlider((seSlider *)&this[3].seWidget_data.offset_0x40);
  FUN_14001b890(&this[3].seWidget_data.offset_0x20);
  seWidget::~seWidget((seWidget *)puVar1);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140039110  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor  size=94 */

/* [analysis] engine; 94 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 20, callees: 1
    */

void seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
     seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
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



/* 140039170  FUN_140039170  size=141 */

/* [analysis] engine; 141 bytes, 37 instrs, 1 branches; api: FUN_14014aa00; callers: 3, callees: 2
    */

void FUN_140039170(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>
                        */
  *puVar1 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::
             vftable;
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



/* 140039200  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>::vfunction4  size=26 */

/* [analysis] engine; 26 bytes, 6 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>::
vfunction4(seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>
           *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140039217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            (this[1].vftablePtr,*(undefined4 *)&this[3].vftablePtr,
             *(undefined4 *)((longlong)&this[3].vftablePtr + 4),*(undefined4 *)&this[4].vftablePtr);
  return;
}



/* 140039220  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>::vfunction3  size=86 */

/* [analysis] engine; 86 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>::
vfunction3(seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<float,float,float>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014003926d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            (this[1].vftablePtr,this[2].vftablePtr,*(undefined4 *)(lVar1 + 0xc),
             *(undefined4 *)(lVar1 + 0x10));
  return;
}



/* 140039280  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>::vfunction1  size=68 */

/* [analysis] engine; 68 bytes, 19 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>::
vfunction1(seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<float,float,float>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  *(undefined4 *)((longlong)&this[3].vftablePtr + 4) = *(undefined4 *)(lVar1 + 0xc);
  *(undefined4 *)&this[4].vftablePtr = *(undefined4 *)(lVar1 + 0x10);
  return;
}



/* 1400392d0  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>::vfunction4  size=22 */

/* [analysis] engine; 22 bytes, 6 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>::
vfunction4(seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>
           *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001400392e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            (this[1].vftablePtr,*(undefined4 *)&this[3].vftablePtr,
             *(undefined4 *)((longlong)&this[3].vftablePtr + 4),*(undefined4 *)&this[4].vftablePtr);
  return;
}



/* 1400392f0  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>::vfunction3  size=82 */

/* [analysis] engine; 82 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>::
vfunction3(seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<int,int,int>::RTTI_Type_Descriptor,0);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140039339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)
            (this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 0xc),
             *(undefined4 *)(lVar1 + 0x10));
  return;
}



/* 140039350  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>::vfunction1  size=68 */

/* [analysis] engine; 68 bytes, 19 instrs, 0 branches; callers: 2, callees: 1 */

void __thiscall
seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>::
vfunction1(seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<int,int,int>::RTTI_Type_Descriptor,0);
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  *(undefined4 *)((longlong)&this[3].vftablePtr + 4) = *(undefined4 *)(lVar1 + 0xc);
  *(undefined4 *)&this[4].vftablePtr = *(undefined4 *)(lVar1 + 0x10);
  return;
}



/* 1400393a0  seButton::~seButton  size=1024 */

/* [analysis] engine; 1024 bytes, 192 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees:
   4 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[3].seButton_data.field_0xf8 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x3d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x390);
  FUN_14001b890(&this[3].seButton_data.field_0x348);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0xf8);
  this[3].seWidget_data.offset_0x50 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0xf0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0xa8);
  FUN_14001b890(&this[3].seButton_data.offset_0x60);
  seWidget::~seWidget((seWidget *)&this[3].seWidget_data.offset_0x50);
  *(seButton_vftable **)&this[2].seButton_data.field_0x990 = &vftable;
  lVar1 = this[3].seWidget_data.offset_0x48;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seWidget_data);
  FUN_14001b890(&this[2].seButton_data.field_0xbe0);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x990);
  *(seButton_vftable **)&this[2].seButton_data.field_0x6a8 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x988;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x940);
  FUN_14001b890(&this[2].seButton_data.field_0x8f8);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x6a8);
  *(seButton_vftable **)&this[2].seButton_data.field_0x3c0 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x6a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x658);
  FUN_14001b890(&this[2].seButton_data.field_0x610);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x3c0);
  *(seButton_vftable **)&this[2].seButton_data.field_0xd8 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x3b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x370);
  FUN_14001b890(&this[2].seButton_data.field_0x328);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0xd8);
  this[2].seWidget_data.offset_0x30 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0xd0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.offset_0x88);
  FUN_14001b890(&this[2].seButton_data.offset_0x40);
  seWidget::~seWidget((seWidget *)&this[2].seWidget_data.offset_0x30);
  *(seButton_vftable **)&this[1].seButton_data.field_0x970 = &vftable;
  lVar1 = this[2].seWidget_data.offset_0x28;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0xc08);
  FUN_14001b890(&this[1].seButton_data.field_0xbc0);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x970);
  *(seButton_vftable **)&this[1].seButton_data.field_0x688 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x968;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0x920);
  FUN_14001b890(&this[1].seButton_data.field_0x8d8);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x688);
  *(seButton_vftable **)&this[1].seButton_data.field_0x3a0 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x680;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0x638);
  FUN_14001b890(&this[1].seButton_data.field_0x5f0);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x3a0);
  *(seButton_vftable **)&this[1].seButton_data.field_0xb8 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x398;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0x350);
  FUN_14001b890(&this[1].seButton_data.field_0x308);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0xb8);
  this[1].seWidget_data.offset_0x10 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0xb0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.offset_0x68);
  FUN_14001b890(&this[1].seButton_data.offset_0x20);
  seWidget::~seWidget((seWidget *)&this[1].seWidget_data.offset_0x10);
  *(seButton_vftable **)&(this->seButton_data).field_0x950 = &vftable;
  lVar1 = this[1].seWidget_data.offset_0x8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).field_0xbe8);
  FUN_14001b890(&(this->seButton_data).field_0xba0);
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x950);
  *(seButton_vftable **)&(this->seButton_data).field_0x668 = &vftable;
  lVar1 = *(longlong *)&(this->seButton_data).field_0x948;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).field_0x900);
  FUN_14001b890(&(this->seButton_data).field_0x8b8);
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x668);
  *(seButton_vftable **)&(this->seButton_data).field_0x380 = &vftable;
  lVar1 = *(longlong *)&(this->seButton_data).field_0x660;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).field_0x618);
  FUN_14001b890(&(this->seButton_data).field_0x5d0);
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x380);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 1400397a0  seButton::~seButton  size=1284 */

/* [analysis] engine; 1284 bytes, 240 instrs, 19 branches; api: FUN_14014aa00; callers: 1, callees:
   4 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  this[4].seWidget_data.offset_0x70 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x110;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0xc8);
  FUN_14001b890(&this[4].seButton_data.offset_0x80);
  seWidget::~seWidget((seWidget *)&this[4].seWidget_data.offset_0x70);
  *(seButton_vftable **)&this[3].seButton_data.field_0x9b0 = &vftable;
  lVar1 = this[4].seWidget_data.offset_0x68;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x20);
  FUN_14001b890(&this[3].seButton_data.field_0xc00);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x9b0);
  *(seButton_vftable **)&this[3].seButton_data.field_0x6c8 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x9a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x960);
  FUN_14001b890(&this[3].seButton_data.field_0x918);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x6c8);
  *(seButton_vftable **)&this[3].seButton_data.field_0x3e0 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x6c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x678);
  FUN_14001b890(&this[3].seButton_data.field_0x630);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x3e0);
  *(seButton_vftable **)&this[3].seButton_data.field_0xf8 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x3d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x390);
  FUN_14001b890(&this[3].seButton_data.field_0x348);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0xf8);
  this[3].seWidget_data.offset_0x50 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0xf0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0xa8);
  FUN_14001b890(&this[3].seButton_data.offset_0x60);
  seWidget::~seWidget((seWidget *)&this[3].seWidget_data.offset_0x50);
  *(seButton_vftable **)&this[2].seButton_data.field_0x990 = &vftable;
  lVar1 = this[3].seWidget_data.offset_0x48;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seWidget_data);
  FUN_14001b890(&this[2].seButton_data.field_0xbe0);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x990);
  *(seButton_vftable **)&this[2].seButton_data.field_0x6a8 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x988;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x940);
  FUN_14001b890(&this[2].seButton_data.field_0x8f8);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x6a8);
  *(seButton_vftable **)&this[2].seButton_data.field_0x3c0 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x6a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x658);
  FUN_14001b890(&this[2].seButton_data.field_0x610);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x3c0);
  *(seButton_vftable **)&this[2].seButton_data.field_0xd8 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x3b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x370);
  FUN_14001b890(&this[2].seButton_data.field_0x328);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0xd8);
  this[2].seWidget_data.offset_0x30 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0xd0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.offset_0x88);
  FUN_14001b890(&this[2].seButton_data.offset_0x40);
  seWidget::~seWidget((seWidget *)&this[2].seWidget_data.offset_0x30);
  *(seButton_vftable **)&this[1].seButton_data.field_0x970 = &vftable;
  lVar1 = this[2].seWidget_data.offset_0x28;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0xc08);
  FUN_14001b890(&this[1].seButton_data.field_0xbc0);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x970);
  *(seButton_vftable **)&this[1].seButton_data.field_0x688 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x968;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0x920);
  FUN_14001b890(&this[1].seButton_data.field_0x8d8);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x688);
  *(seButton_vftable **)&this[1].seButton_data.field_0x3a0 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x680;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0x638);
  FUN_14001b890(&this[1].seButton_data.field_0x5f0);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0x3a0);
  *(seButton_vftable **)&this[1].seButton_data.field_0xb8 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0x398;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.field_0x350);
  FUN_14001b890(&this[1].seButton_data.field_0x308);
  seWidget::~seWidget((seWidget *)&this[1].seButton_data.field_0xb8);
  this[1].seWidget_data.offset_0x10 = &vftable;
  lVar1 = *(longlong *)&this[1].seButton_data.field_0xb0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[1].seButton_data.offset_0x68);
  FUN_14001b890(&this[1].seButton_data.offset_0x20);
  seWidget::~seWidget((seWidget *)&this[1].seWidget_data.offset_0x10);
  *(seButton_vftable **)&(this->seButton_data).field_0x950 = &vftable;
  lVar1 = this[1].seWidget_data.offset_0x8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).field_0xbe8);
  FUN_14001b890(&(this->seButton_data).field_0xba0);
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x950);
  *(seButton_vftable **)&(this->seButton_data).field_0x668 = &vftable;
  lVar1 = *(longlong *)&(this->seButton_data).field_0x948;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).field_0x900);
  FUN_14001b890(&(this->seButton_data).field_0x8b8);
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x668);
  *(seButton_vftable **)&(this->seButton_data).field_0x380 = &vftable;
  lVar1 = *(longlong *)&(this->seButton_data).field_0x660;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&(this->seButton_data).field_0x618);
  FUN_14001b890(&(this->seButton_data).field_0x5d0);
  seWidget::~seWidget((seWidget *)&(this->seButton_data).field_0x380);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140039cb0  seButton::~seButton  size=1084 */

/* [analysis] engine; 1084 bytes, 202 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  this[5].seWidget_data.offset_0x90 = &vftable;
  lVar1 = *(longlong *)&this[5].seButton_data.field_0x130;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seButton_data.field_0xe8);
  FUN_14001b890(&this[5].seButton_data.field_0xa0);
  seWidget::~seWidget((seWidget *)&this[5].seWidget_data.offset_0x90);
  *(seButton_vftable **)&this[4].seButton_data.field_0x9d0 = &vftable;
  lVar1 = this[5].seWidget_data.offset_0x88;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seWidget_data.offset_0x40);
  FUN_14001b890(&this[5].seWidgetProperties);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x9d0);
  *(seButton_vftable **)&this[4].seButton_data.field_0x6e8 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x9c8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x980);
  FUN_14001b890(&this[4].seButton_data.field_0x938);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x6e8);
  *(seButton_vftable **)&this[4].seButton_data.field_0x400 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x6e0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x698);
  FUN_14001b890(&this[4].seButton_data.field_0x650);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x400);
  *(seButton_vftable **)&this[4].seButton_data.field_0x118 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x3f8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x3b0);
  FUN_14001b890(&this[4].seButton_data.field_0x368);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x118);
  this[4].seWidget_data.offset_0x70 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x110;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0xc8);
  FUN_14001b890(&this[4].seButton_data.offset_0x80);
  seWidget::~seWidget((seWidget *)&this[4].seWidget_data.offset_0x70);
  *(seButton_vftable **)&this[3].seButton_data.field_0x9b0 = &vftable;
  lVar1 = this[4].seWidget_data.offset_0x68;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x20);
  FUN_14001b890(&this[3].seButton_data.field_0xc00);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x9b0);
  *(seButton_vftable **)&this[3].seButton_data.field_0x6c8 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x9a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x960);
  FUN_14001b890(&this[3].seButton_data.field_0x918);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x6c8);
  *(seButton_vftable **)&this[3].seButton_data.field_0x3e0 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x6c0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x678);
  FUN_14001b890(&this[3].seButton_data.field_0x630);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0x3e0);
  *(seButton_vftable **)&this[3].seButton_data.field_0xf8 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0x3d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0x390);
  FUN_14001b890(&this[3].seButton_data.field_0x348);
  seWidget::~seWidget((seWidget *)&this[3].seButton_data.field_0xf8);
  this[3].seWidget_data.offset_0x50 = &vftable;
  lVar1 = *(longlong *)&this[3].seButton_data.field_0xf0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seButton_data.field_0xa8);
  FUN_14001b890(&this[3].seButton_data.offset_0x60);
  seWidget::~seWidget((seWidget *)&this[3].seWidget_data.offset_0x50);
  *(seButton_vftable **)&this[2].seButton_data.field_0x990 = &vftable;
  lVar1 = this[3].seWidget_data.offset_0x48;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seWidget_data);
  FUN_14001b890(&this[2].seButton_data.field_0xbe0);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x990);
  *(seButton_vftable **)&this[2].seButton_data.field_0x6a8 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x988;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x940);
  FUN_14001b890(&this[2].seButton_data.field_0x8f8);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x6a8);
  *(seButton_vftable **)&this[2].seButton_data.field_0x3c0 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x6a0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x658);
  FUN_14001b890(&this[2].seButton_data.field_0x610);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0x3c0);
  *(seButton_vftable **)&this[2].seButton_data.field_0xd8 = &vftable;
  lVar1 = *(longlong *)&this[2].seButton_data.field_0x3b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seButton_data.field_0x370);
  FUN_14001b890(&this[2].seButton_data.field_0x328);
  seWidget::~seWidget((seWidget *)&this[2].seButton_data.field_0xd8);
  seInput::~seInput((seInput *)(this + 2));
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x658);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x98);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0x940);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0x380);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 14003a0f0  seButton::~seButton  size=1014 */

/* [analysis] engine; 1014 bytes, 188 instrs, 13 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

void __thiscall seButton::~seButton(seButton *this)

{
  longlong lVar1;
  
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[6].seButton_data.field_0x6d8 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x9b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0x970);
  FUN_14001b890(&this[6].seButton_data.field_0x928);
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0x6d8);
  *(seButton_vftable **)&this[6].seButton_data.field_0x3f0 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x6d0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0x688);
  FUN_14001b890(&this[6].seButton_data.field_0x640);
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0x3f0);
  *(seButton_vftable **)&this[6].seButton_data.field_0x108 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x3e8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0x3a0);
  FUN_14001b890(&this[6].seButton_data.field_0x358);
  seWidget::~seWidget((seWidget *)&this[6].seButton_data.field_0x108);
  this[6].seWidget_data.offset_0x60 = &vftable;
  lVar1 = *(longlong *)&this[6].seButton_data.field_0x100;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seButton_data.field_0xb8);
  FUN_14001b890(&this[6].seButton_data.offset_0x70);
  seWidget::~seWidget((seWidget *)&this[6].seWidget_data.offset_0x60);
  *(seButton_vftable **)&this[5].seButton_data.field_0x9a0 = &vftable;
  lVar1 = this[6].seWidget_data.offset_0x58;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seWidget_data.offset_0x10);
  FUN_14001b890(&this[5].seButton_data.field_0xbf0);
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0x9a0);
  *(seButton_vftable **)&this[5].seButton_data.field_0x6b8 = &vftable;
  lVar1 = *(longlong *)&this[5].seButton_data.field_0x998;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seButton_data.field_0x950);
  FUN_14001b890(&this[5].seButton_data.field_0x908);
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0x6b8);
  *(seButton_vftable **)&this[5].seButton_data.field_0x3d0 = &vftable;
  lVar1 = *(longlong *)&this[5].seButton_data.field_0x6b0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seButton_data.field_0x668);
  FUN_14001b890(&this[5].seButton_data.field_0x620);
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0x3d0);
  *(seButton_vftable **)&this[5].seButton_data.field_0xe8 = &vftable;
  lVar1 = *(longlong *)&this[5].seButton_data.field_0x3c8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seButton_data.field_0x380);
  FUN_14001b890(&this[5].seButton_data.field_0x338);
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0xe8);
  this[5].seWidget_data.offset_0x40 = &vftable;
  lVar1 = *(longlong *)&this[5].seButton_data.field_0xe0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seButton_data.field_0x98);
  FUN_14001b890(&this[5].seButton_data.offset_0x50);
  seWidget::~seWidget((seWidget *)&this[5].seWidget_data.offset_0x40);
  *(seButton_vftable **)&this[4].seButton_data.field_0x980 = &vftable;
  lVar1 = this[5].seWidget_data.offset_0x38;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(this + 5);
  FUN_14001b890(&this[4].seButton_data.field_0xbd0);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x980);
  *(seButton_vftable **)&this[4].seButton_data.field_0x698 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x978;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x930);
  FUN_14001b890(&this[4].seButton_data.field_0x8e8);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x698);
  *(seButton_vftable **)&this[4].seButton_data.field_0x3b0 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x690;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x648);
  FUN_14001b890(&this[4].seButton_data.field_0x600);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0x3b0);
  *(seButton_vftable **)&this[4].seButton_data.field_0xc8 = &vftable;
  lVar1 = *(longlong *)&this[4].seButton_data.field_0x3a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seButton_data.field_0x360);
  FUN_14001b890(&this[4].seButton_data.field_0x318);
  seWidget::~seWidget((seWidget *)&this[4].seButton_data.field_0xc8);
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x970);
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x3b0);
  seLabel::~seLabel((seLabel *)&this[3].seWidget_data.offset_0x30);
  seLabel::~seLabel((seLabel *)&this[2].seButton_data.field_0x698);
  seLabel::~seLabel((seLabel *)&this[2].seButton_data.field_0xd8);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x980);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x3c0);
  seLabel::~seLabel((seLabel *)&this[1].seWidget_data.offset_0x40);
  seLabel::~seLabel((seLabel *)&(this->seButton_data).field_0x6a8);
  seInput::~seInput((seInput *)&(this->seButton_data).field_0x380);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 14003a4f0  seButton::~seButton  size=443 */

/* [analysis] engine; 443 bytes, 84 instrs, 4 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void __thiscall seButton::~seButton(seButton *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)&this[5].seButton_data.field_0xaa8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  lVar2 = *(longlong *)&this[5].seButton_data.field_0xaa0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  *(seButton_vftable **)&this[5].seButton_data.field_0x750 = &vftable;
  lVar2 = *(longlong *)&this[5].seButton_data.field_0xa30;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[5].seButton_data.field_0x9e8);
  FUN_14001b890(&this[5].seButton_data.field_0x9a0);
  seWidget::~seWidget((seWidget *)&this[5].seButton_data.field_0x750);
  seInput::~seInput((seInput *)&this[5].seButton_data.field_0x428);
  seInput::~seInput((seInput *)&this[5].seButton_data.field_0x100);
  seInput::~seInput((seInput *)&this[5].seWidget_data.offset_0x18);
  seInput::~seInput((seInput *)&this[4].seButton_data.field_0x918);
  seInput::~seInput((seInput *)&this[4].seButton_data.field_0x5f0);
  seInput::~seInput((seInput *)&this[4].seButton_data.field_0x2c8);
  seInput::~seInput((seInput *)((longlong)&this[4].seWidget_data.offset_0x1dc + 4));
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x848);
  seLabel::~seLabel((seLabel *)&this[3].seButton_data.field_0x288);
  seLabel::~seLabel((seLabel *)&this[2].seButton_data.field_0xb30);
  seLabel::~seLabel((seLabel *)&this[2].seButton_data.field_0x570);
  seLabel::~seLabel((seLabel *)&this[2].seWidget_data.offset_0x1f0);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x858);
  seLabel::~seLabel((seLabel *)&this[1].seButton_data.field_0x298);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[1].seWidget_data.offset_0x228 = &seCheckBox::vftable;
  FUN_14001b890(&this[1].seButton_data.field_0x248);
  lVar2 = *(longlong *)&this[1].seButton_data.field_0x240;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[1].seWidget_data.offset_0x228);
  puVar1 = &(this->seButton_data).field_0xb98;
                    /* inlined destructor: seColorBar::~seColorBar */
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  puVar1 = &(this->seButton_data).field_0x8e0;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  puVar1 = &(this->seButton_data).field_0x628;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  puVar1 = &(this->seButton_data).field_0x370;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 14003a6b0  FUN_14003a6b0  size=225 */

/* [analysis] engine; 225 bytes, 60 instrs, 10 branches; text: "Attempt to change read-only variable
   %s "; callers: 20, callees: 2 */

void FUN_14003a6b0(undefined8 *param_1,float param_2)

{
  longlong lVar1;
  float *pfVar2;
  longlong *plVar3;
  float fVar4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  fVar4 = *(float *)(param_1 + 1);
  if ((float *)param_1[4] == (float *)0x0) {
    if ((fVar4 <= param_2) &&
       (fVar4 = *(float *)((longlong)param_1 + 0xc), param_2 <= *(float *)((longlong)param_1 + 0xc))
       ) {
      fVar4 = param_2;
    }
    *(float *)(param_1 + 5) = fVar4;
  }
  else {
    if ((fVar4 <= param_2) &&
       (fVar4 = *(float *)((longlong)param_1 + 0xc), param_2 <= *(float *)((longlong)param_1 + 0xc))
       ) {
      fVar4 = param_2;
    }
    *(float *)param_1[4] = fVar4;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if ((code *)param_1[0x14] != (code *)0x0) {
    pfVar2 = (float *)(param_1 + 5);
    if ((float *)param_1[4] != (float *)0x0) {
      pfVar2 = (float *)param_1[4];
    }
    if (*(float *)((longlong)param_1 + 0x14) != *pfVar2) {
      (*(code *)param_1[0x14])();
      pfVar2 = (float *)(param_1 + 5);
      if ((float *)param_1[4] != (float *)0x0) {
        pfVar2 = (float *)param_1[4];
      }
      *(float *)((longlong)param_1 + 0x14) = *pfVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014003a78e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 14003a7c0  seSmoothMultiSwitch::vfunction5  size=11 */

/* [analysis] engine; 11 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

bool __thiscall seSmoothMultiSwitch::vfunction5(seSmoothMultiSwitch *this)

{
  return 0 < *(int *)&this[1].seSwitch_data.offset_0x0;
}



/* 14003a7d0  seSmoothSwitch::vfunction5  size=12 */

/* [analysis] engine; 12 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

byte __thiscall seSmoothSwitch::vfunction5(seSmoothSwitch *this)

{
  return (this->seSmoothSwitch_data).offset_0x0 >> 1 & 1;
}



/* 14003a7e0  FUN_14003a7e0  size=109 */

/* [analysis] engine; 109 bytes, 35 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 * FUN_14003a7e0(undefined8 *param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  
  lVar2 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar2) < param_2) {
    puVar3 = (undefined8 *)FUN_14003a9a0(param_1,param_2,param_3,param_2,(short)param_3);
    return puVar3;
  }
  lVar1 = lVar2 + param_2;
  param_1[2] = lVar1;
  puVar3 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar3 = (undefined8 *)*param_1;
  }
  if (param_2 != 0) {
    puVar4 = (undefined2 *)((longlong)puVar3 + lVar2 * 2);
    for (; param_2 != 0; param_2 = param_2 - 1) {
      *puVar4 = (short)param_3;
      puVar4 = puVar4 + 1;
    }
  }
  *(undefined2 *)((longlong)puVar3 + lVar1 * 2) = 0;
  return param_1;
}



/* 14003a850  FUN_14003a850  size=323 */

/* [analysis] engine; 323 bytes, 94 instrs, 8 branches; callers: 2, callees: 5 */

longlong * FUN_14003a850(longlong *param_1,ulonglong param_2,char param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  
  uVar3 = param_1[3];
  lVar4 = param_1[2];
  iVar10 = (int)param_3;
  if (uVar3 - lVar4 < param_2) {
    if (0x7fffffffffffffffU - lVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    uVar8 = lVar4 + param_2 | 0xf;
    uVar9 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar9 = uVar8, uVar8 < uVar1)) {
      uVar9 = uVar1;
    }
    lVar7 = FUN_14001ae20(uVar9 + 1);
    param_1[2] = lVar4 + param_2;
    param_1[3] = uVar9;
    lVar2 = lVar4 + lVar7;
    if (uVar3 < 0x10) {
      FUN_1405f3b80(lVar7,param_1,lVar4);
      FUN_1405f43a0(lVar2,iVar10,param_2);
      *(undefined1 *)(lVar2 + param_2) = 0;
    }
    else {
      lVar5 = *param_1;
      FUN_1405f3b80(lVar7,lVar5,lVar4);
      FUN_1405f43a0(lVar2,iVar10,param_2);
      *(undefined1 *)(lVar2 + param_2) = 0;
      FUN_14001b750(param_1,lVar5,uVar3);
    }
    *param_1 = lVar7;
  }
  else {
    param_1[2] = lVar4 + param_2;
    plVar6 = param_1;
    if (0xf < uVar3) {
      plVar6 = (longlong *)*param_1;
    }
    FUN_1405f43a0(lVar4 + (longlong)plVar6,iVar10,param_2);
    *(undefined1 *)(lVar4 + (longlong)plVar6 + param_2) = 0;
  }
  return param_1;
}



/* 14003a9a0  FUN_14003a9a0  size=317 */

/* [analysis] engine; 317 bytes, 87 instrs, 9 branches; callers: 5, callees: 5 */

longlong *
FUN_14003a9a0(longlong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
             undefined2 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined2 *puVar9;
  
  lVar2 = param_1[2];
  uVar8 = 0x7ffffffffffffffe;
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  uVar3 = param_1[3];
  uVar7 = lVar2 + param_2 | 7;
  if ((uVar7 < 0x7fffffffffffffff) && (uVar3 <= 0x7ffffffffffffffe - (uVar3 >> 1))) {
    uVar1 = uVar3 + (uVar3 >> 1);
    uVar8 = uVar7;
    if (uVar7 < uVar1) {
      uVar8 = uVar1;
    }
    uVar7 = uVar8 + 1;
    if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  else {
    uVar7 = 0x7fffffffffffffff;
  }
  lVar4 = FUN_14001ae20(uVar7 * 2);
  param_1[3] = uVar8;
  param_1[2] = lVar2 + param_2;
  puVar9 = (undefined2 *)(lVar2 * 2 + lVar4);
  if (uVar3 < 8) {
    FUN_1405f3b80(lVar4,param_1);
    if (param_4 != 0) {
      for (lVar6 = param_4; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar9 = param_5;
        puVar9 = puVar9 + 1;
      }
    }
    *(undefined2 *)(lVar4 + (lVar2 + param_4) * 2) = 0;
  }
  else {
    lVar6 = *param_1;
    FUN_1405f3b80(lVar4,lVar6);
    if (param_4 != 0) {
      for (lVar5 = param_4; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar9 = param_5;
        puVar9 = puVar9 + 1;
      }
    }
    *(undefined2 *)(lVar4 + (lVar2 + param_4) * 2) = 0;
    FUN_14001b830(param_1,lVar6,uVar3);
  }
  *param_1 = lVar4;
  return param_1;
}



/* 14003aae0  FUN_14003aae0  size=142 */

/* [analysis] engine; 142 bytes, 44 instrs, 6 branches; api: FUN_14014aa00, _malloc_base; callers:
   4, callees: 1 */

longlong * FUN_14003aae0(longlong *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  
  if ((char *)*param_1 != param_2) {
    if ((char *)*param_1 != (char *)0x0) {
      thunk_FUN_14014aa00();
    }
    *param_1 = 0;
    if (param_2 != (char *)0x0) {
      cVar1 = *param_2;
      pcVar2 = param_2;
      while (cVar1 != '\0') {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      }
      lVar3 = _malloc_base(pcVar2 + (1 - (longlong)param_2));
      *param_1 = lVar3;
      if (lVar3 != 0) {
        FUN_1405f3b80(lVar3,param_2,pcVar2 + (1 - (longlong)param_2));
      }
      return param_1;
    }
  }
  return param_1;
}



/* 14003ab70  FUN_14003ab70  size=35 */

/* [analysis] engine; 35 bytes, 11 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14003ab70(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00();
  }
  *param_1 = 0;
  return;
}



/* 14003aba0  std::runtime_error::runtime_error  size=71 */

/* [analysis] engine; 71 bytes, 19 instrs, 0 branches; callers: 1, callees: 1 */

runtime_error * __thiscall std::runtime_error::runtime_error(runtime_error *this,undefined8 param_1)

{
  undefined8 local_18;
  undefined1 local_10;
  
  local_10 = 1;
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (runtime_error_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  local_18 = param_1;
  FUN_14012b3e0(&local_18);
  this->vftablePtr = &vftable;
  return this;
}



/* 14003abf0  std::runtime_error::runtime_error  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

runtime_error * __thiscall std::runtime_error::runtime_error(runtime_error *this,longlong param_1)

{
                    /* inlined constructor: std::exception::exception */
  this->vftablePtr = (runtime_error_vftable *)&exception::vftable;
  (this->exception_data).offset_0x0 = (undefined8 ****)0x0;
  (this->exception_data).offset_0x8 = (undefined8 ****)0x0;
  FUN_14012b3e0(param_1 + 8);
  this->vftablePtr = &vftable;
  return this;
}



/* 14003ac30  std::codecvt<char,char,_Mbstatet>::vfunction5  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall std::codecvt<char,char,_Mbstatet>::vfunction5(void)

{
  return 1;
}



/* 14003ac40  std::ctype<char>::vfunction2  size=5 */

/* [analysis] engine; 5 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall std::ctype<char>::vfunction2(ctype<char> *this)

{
  LOCK();
  *(int *)&this->_Crt_new_delete = *(int *)&this->_Crt_new_delete + 1;
  UNLOCK();
  return;
}



/* 14003ac50  std::ctype<char>::vfunction3  size=15 */

/* [analysis] engine; 15 bytes, 4 instrs, 0 branches; callers: 0, callees: 0 */

ctype<char> * __thiscall std::ctype<char>::vfunction3(ctype<char> *this)

{
  _Crt_new_delete *p_Var1;
  ctype<char> *pcVar2;
  
  LOCK();
  p_Var1 = &this->_Crt_new_delete;
  *(int *)p_Var1 = *(int *)p_Var1 + -1;
  UNLOCK();
  pcVar2 = (ctype<char> *)0x0;
  if (*(int *)p_Var1 == 0) {
    pcVar2 = this;
  }
  return pcVar2;
}



/* 14003ac60  std::_Facet_base::scalar_deleting_destructor  size=43 */

/* [analysis] engine; 43 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

_Facet_base * __thiscall
std::_Facet_base::scalar_deleting_destructor(_Facet_base *this,ulonglong param_1)

{
                    /* inlined destructor: std::_Facet_base::~_Facet_base */
  this->vftablePtr = &vftable;
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,8);
  }
  return this;
}



/* 14003ac90  FUN_14003ac90  size=50 */

/* [analysis] engine; 50 bytes, 16 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_14003ac90(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014003acba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)(puVar1,1,*(code **)*puVar1);
      return;
    }
  }
  return;
}



/* 14003acd0  FUN_14003acd0  size=19 */

/* [analysis] engine; 19 bytes, 7 instrs, 1 branches; callers: 10, callees: 0 */

longlong FUN_14003acd0(longlong *param_1,longlong param_2)

{
  if ((ulonglong)param_1[3] < 0x10) {
    return (longlong)param_1 + param_2;
  }
  return *param_1 + param_2;
}



/* 14003acf0  FUN_14003acf0  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 0 branches; callers: 1, callees: 0 */

longlong FUN_14003acf0(void)

{
  return (DAT_140d8acb8 - DAT_140d8acb0) / 0x88;
}



/* 14003ad20  FUN_14003ad20  size=148 */

/* [analysis] engine; 148 bytes, 39 instrs, 2 branches; callers: 5, callees: 4 */

void FUN_14003ad20(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
  if ((ulonglong)(param_1[2] - lVar1 >> 2) < param_2) {
    if (0x3fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar2 = param_1[1];
    uVar3 = FUN_14001ae20(param_2 * 4);
    FUN_1405f3b80(uVar3,*param_1,param_1[1] - *param_1);
    FUN_140019a50(param_1,uVar3,lVar2 - lVar1 >> 2,param_2);
  }
  return;
}



/* 14003adc0  FUN_14003adc0  size=172 */

/* [analysis] engine; 172 bytes, 45 instrs, 6 branches; callers: 2, callees: 1 */

ulonglong FUN_14003adc0(byte *param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulonglong)param_2 >> 0x20);
  fVar4 = (float)param_2;
  lVar2 = (longlong)*(int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  pfVar3 = *(float **)(param_1 + 0x10);
  if ((*param_1 & 0x10) == 0) {
    if (*pfVar3 < fVar4) goto LAB_14003ae07;
    if (fVar4 < pfVar3[lVar2 * 5 + -5]) {
      return (ulonglong)(uint)pfVar3[lVar2 * 5 + -4];
    }
  }
  else {
    if (fVar4 < *pfVar3) {
LAB_14003ae07:
      return (ulonglong)(uint)pfVar3[1];
    }
    if (pfVar3[lVar2 * 5 + -5] <= fVar4 && fVar4 != pfVar3[lVar2 * 5 + -5]) {
      return (ulonglong)(uint)pfVar3[lVar2 * 5 + -4];
    }
  }
  iVar1 = FUN_14003ae70();
  lVar2 = (longlong)iVar1;
  fVar4 = fVar4 - pfVar3[lVar2 * 5];
  return CONCAT44(uVar5,((fVar4 * pfVar3[lVar2 * 5 + 4] + pfVar3[lVar2 * 5 + 3]) * fVar4 +
                        pfVar3[lVar2 * 5 + 2]) * fVar4 + pfVar3[lVar2 * 5 + 1]);
}



/* 14003ae70  FUN_14003ae70  size=207 */

/* [analysis] engine; 207 bytes, 69 instrs, 8 branches; callers: 1, callees: 0 */

int FUN_14003ae70(uint *param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = param_1[1];
  if (uVar1 == 0) {
    return 0;
  }
  if ((*param_1 & 0x40) == 0) {
    iVar4 = (int)((param_2 - **(float **)(param_1 + 4)) * (float)param_1[2]);
    if (iVar4 < 0) {
      return 0;
    }
    if ((int)(uVar1 - 2) < iVar4) {
      iVar4 = uVar1 - 2;
    }
  }
  else {
    iVar4 = 0;
    iVar5 = uVar1 - 1;
    if ((*param_1 & 0x10) == 0) {
      if (uVar1 != 2) {
        do {
          iVar2 = (iVar4 + iVar5) / 2;
          iVar3 = iVar2;
          if (*(float *)(*(longlong *)(param_1 + 4) + (longlong)iVar2 * 0x14) < param_2) {
            iVar3 = iVar4;
            iVar5 = iVar2;
          }
          iVar4 = iVar3;
        } while (iVar3 != iVar5 + -1);
      }
      return iVar5 + -1;
    }
    if (uVar1 != 2) {
      do {
        iVar2 = (iVar5 + iVar4) / 2;
        iVar3 = iVar2;
        if (*(float *)(*(longlong *)(param_1 + 4) + (longlong)iVar2 * 0x14) < param_2) {
          iVar3 = iVar5;
          iVar4 = iVar2;
        }
        iVar5 = iVar3;
      } while (iVar4 != iVar3 + -1);
      return iVar4;
    }
  }
  return iVar4;
}



/* 14003af40  FUN_14003af40  size=699 */

/* [analysis] engine; 699 bytes, 168 instrs, 13 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

longlong FUN_14003af40(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar5 = param_2 - DAT_140d8acb0;
  lVar7 = (DAT_140d8acb8 - DAT_140d8acb0) / 0x88;
  if (lVar7 == 0x1e1e1e1e1e1e1e1) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (DAT_140d8acc0 - DAT_140d8acb0) / 0x88;
  if (0x1e1e1e1e1e1e1e1 - (uVar2 >> 1) < uVar2) {
    uVar6 = 0x1e1e1e1e1e1e1e1;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x1e1e1e1e1e1e1e1 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar6 * 0x88);
  lVar8 = (lVar5 / 0x88) * 0x88 + lVar4;
  FUN_14003b600(lVar8,param_3);
  lVar3 = DAT_140d8acb8;
  lVar7 = lVar4;
  lVar5 = DAT_140d8acb0;
  if (param_2 == DAT_140d8acb8) {
    for (; lVar5 != lVar3; lVar5 = lVar5 + 0x88) {
      FUN_14003b600(lVar7,lVar5);
      lVar7 = lVar7 + 0x88;
    }
  }
  else {
    FUN_14003b200(DAT_140d8acb0,param_2,lVar4,&DAT_140d8acb0);
    FUN_14003b200(param_2,DAT_140d8acb8,lVar8 + 0x88);
  }
  lVar5 = DAT_140d8acb8;
  lVar7 = DAT_140d8acb0;
  if (DAT_140d8acb0 != 0) {
    for (; lVar7 != lVar5; lVar7 = lVar7 + 0x88) {
      FUN_14001b7b0(lVar7 + 0x60);
      FUN_14003b8d0(lVar7 + 0x48);
      FUN_14001b7b0(lVar7);
    }
    lVar7 = DAT_140d8acb0;
    if ((0xfff < (ulonglong)(((DAT_140d8acc0 - DAT_140d8acb0) / 0x88) * 0x88)) &&
       (lVar7 = *(longlong *)(DAT_140d8acb0 + -8), 0x1f < (DAT_140d8acb0 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  DAT_140d8acb0 = lVar4;
  DAT_140d8acb8 = uVar1 * 0x88 + lVar4;
  DAT_140d8acc0 = lVar4 + uVar6 * 0x88;
  return lVar8;
}



/* 14003b200  FUN_14003b200  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_14003b200(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x88) {
    FUN_14003b600(param_3,param_1);
    param_3 = param_3 + 0x88;
  }
  return param_3;
}



/* 14003b270  FUN_14003b270  size=353 */

/* [analysis] engine; 353 bytes, 100 instrs, 6 branches; callers: 1, callees: 5 */

undefined4 * FUN_14003b270(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  lVar4 = *param_1;
  lVar11 = (param_1[1] - lVar4) / 0x14;
  if (lVar11 == 0xccccccccccccccc) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar11 + 1;
  uVar3 = (param_1[2] - lVar4) / 0x14;
  if (0xccccccccccccccc - (uVar3 >> 1) < uVar3) {
    uVar10 = 0xccccccccccccccc;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar10 = uVar1;
    if (uVar1 <= uVar3) {
      uVar10 = uVar3;
    }
    if (0xccccccccccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar8 = (undefined4 *)FUN_14001ae20(uVar10 * 0x14);
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  puVar2 = puVar8 + ((param_2 - lVar4) / 0x14) * 5;
  *puVar2 = *param_3;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar7;
  puVar2[4] = param_3[4];
  lVar4 = *param_1;
  if (param_2 == param_1[1]) {
    lVar11 = param_1[1] - lVar4;
    puVar9 = puVar8;
    param_2 = lVar4;
  }
  else {
    FUN_1405f3b80(puVar8,lVar4,param_2 - lVar4);
    puVar9 = puVar2 + 5;
    lVar11 = param_1[1] - param_2;
  }
  FUN_1405f3b80(puVar9,param_2,lVar11);
  FUN_14003b790(param_1,puVar8,uVar1,uVar10);
  return puVar2;
}



/* 14003b3e0  FUN_14003b3e0  size=355 */

/* [analysis] engine; 355 bytes, 95 instrs, 8 branches; callers: 1, callees: 5 */

void FUN_14003b3e0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  uVar1 = (param_1[2] - lVar2) / 0x14;
  if (uVar1 < param_3) {
    if (0xccccccccccccccc < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    uVar3 = uVar1 >> 1;
    if (0xccccccccccccccc - uVar3 < uVar1) {
      uVar4 = 0xccccccccccccccc;
    }
    else {
      uVar4 = uVar1 + uVar3;
      if (uVar1 + uVar3 < param_3) {
        uVar4 = param_3;
      }
    }
    if (lVar2 != 0) {
      FUN_14003b870(uVar3,lVar2,uVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0xccccccccccccccc < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
    lVar2 = FUN_14001ae20(uVar4 * 0x14);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + uVar4 * 0x14;
  }
  else {
    uVar1 = (param_1[1] - lVar2) / 0x14;
    if (uVar1 < param_3) {
      FUN_1405f3b80(lVar2,param_2,uVar1 * 0x14);
      lVar2 = param_1[1];
      param_2 = uVar1 * 0x14 + param_2;
      param_3 = param_3 - uVar1;
    }
  }
  FUN_1405f3b80(lVar2,param_2,param_3 * 0x14);
  param_1[1] = param_3 * 0x14 + lVar2;
  return;
}



/* 14003b550  FUN_14003b550  size=172 */

/* [analysis] engine; 172 bytes, 45 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_14003b550(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x88) {
    FUN_14001b7b0(lVar2 + 0x60);
    FUN_14003b8d0(lVar2 + 0x48);
    FUN_14001b7b0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x88)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14003b600  FUN_14003b600  size=310 */

/* [analysis] engine; 310 bytes, 84 instrs, 2 branches; callers: 4, callees: 4 */

longlong FUN_14003b600(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  FUN_14001a730();
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  uVar1 = (*(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48)) / 0x14;
  if (uVar1 != 0) {
    if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar2 = FUN_14001ae20(uVar1 * 0x14);
    *(longlong *)(param_1 + 0x48) = lVar2;
    *(longlong *)(param_1 + 0x50) = lVar2;
    *(ulonglong *)(param_1 + 0x58) = uVar1 * 0x14 + lVar2;
    lVar2 = *(longlong *)(param_1 + 0x48);
    lVar3 = *(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48);
    FUN_1405f3b80(lVar2,*(longlong *)(param_2 + 0x48),lVar3);
    *(longlong *)(param_1 + 0x50) = lVar2 + (lVar3 / 0x14) * 0x14;
  }
  FUN_14001a730(param_1 + 0x60,param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  return param_1;
}



/* 14003b740  FUN_14003b740  size=71 */

/* [analysis] engine; 71 bytes, 20 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14003b740(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x88) {
    FUN_14001b7b0(lVar2 + 0x60);
    FUN_14003b8d0(lVar2 + 0x48);
    FUN_14001b7b0(lVar2);
  }
  return;
}



/* 14003b790  FUN_14003b790  size=194 */

/* [analysis] engine; 194 bytes, 51 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_14003b790(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x14) * 0x14)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 0x14;
  param_1[2] = param_2 + param_4 * 0x14;
  return;
}



/* 14003b860  FUN_14003b860  size=11 */

/* [analysis] engine; 11 bytes, 3 instrs, 0 branches; callers: 1, callees: 0 */

longlong FUN_14003b860(longlong *param_1,longlong param_2)

{
  return param_2 * 0x88 + *param_1;
}



/* 14003b870  FUN_14003b870  size=84 */

/* [analysis] engine; 84 bytes, 22 instrs, 2 branches; api: FUN_14014aa00; callers: 1, callees: 1 */

void FUN_14003b870(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  lVar1 = param_2;
  if ((0xfff < (ulonglong)(param_3 * 0x14)) &&
     (lVar1 = *(longlong *)(param_2 + -8), 0x1f < (param_2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14003b8d0  FUN_14003b8d0  size=138 */

/* [analysis] engine; 138 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 7, callees: 1
    */

void FUN_14003b8d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x14) * 0x14)) &&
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



/* 14003b970  FUN_14003b970  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14003b970(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x60);
  FUN_14003b8d0(param_1 + 0x48);
  FUN_14001b7b0(param_1);
  return;
}



/* 14003b9a0  FUN_14003b9a0  size=213 */

/* [analysis] engine; 213 bytes, 57 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

void FUN_14003b9a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x88) {
      FUN_14001b7b0(lVar1 + 0x60);
      FUN_14003b8d0(lVar1 + 0x48);
      FUN_14001b7b0(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x88) * 0x88)) &&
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



/* 14003ba80  FUN_14003ba80  size=155 */

/* [analysis] engine; 155 bytes, 20 instrs, 0 branches; callers: 0, callees: 1 */

longlong FUN_14003ba80(longlong param_1)

{
  FUN_1400243f0();
  *(undefined8 *)(param_1 + 0x18a8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18b0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18c0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18c8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18d0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18d8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18e0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18e8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18f0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18f8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1900) = 0xffffffffffffffff;
  return param_1;
}



/* 14003bb20  FUN_14003bb20  size=65 */

/* [analysis] engine; 65 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14003bb20(longlong param_1)

{
  FUN_140300ee0(param_1 + 0x1748);
  *(undefined8 *)(param_1 + 0x18a0) = 0;
  *(undefined8 *)(param_1 + 0x1898) = 0;
  FUN_140300ee0(param_1 + 0x1748);
  return;
}



/* 14003bb70  FUN_14003bb70  size=367 */

/* [analysis] engine; 367 bytes, 56 instrs, 0 branches; callers: 4, callees: 0 */

longlong FUN_14003bb70(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x100) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xd8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xb0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1a8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x180) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x158) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x130) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  return param_1;
}



/* 14003bce0  FUN_14003bce0  size=93 */

/* [analysis] engine; 93 bytes, 32 instrs, 4 branches; callers: 44, callees: 0 */

uint FUN_14003bce0(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *param_1;
  uVar7 = uVar1 & 0x3ff;
  uVar6 = (uVar1 & 0x8000) << 0x10;
  uVar5 = uVar1 >> 10 & 0x1f;
  if ((uVar1 >> 10 & 0x1f) == 0) {
    uVar4 = uVar5;
    if ((uVar1 & 0x3ff) == 0) {
      return uVar6;
    }
    do {
      uVar5 = uVar4;
      uVar2 = uVar7 * 2;
      uVar3 = uVar7 & 0x7fffffff;
      uVar7 = uVar2;
      uVar4 = uVar5 - 1;
    } while ((uVar3 >> 9 & 1) == 0);
    uVar7 = uVar2 & 0xfffffbff;
  }
  else if (uVar5 == 0x1f) {
    return (uVar7 | 0x3fc00) << 0xd | uVar6;
  }
  return uVar6 | (uVar5 + 0x70) * 0x800000 | uVar7 << 0xd;
}



/* 14003bd40  FUN_14003bd40  size=128 */

/* [analysis] engine; 128 bytes, 32 instrs, 0 branches; callers: 2, callees: 2 */

undefined4 * FUN_14003bd40(undefined4 *param_1,double param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  FUN_140440660(local_28,1.0 / param_2);
  puVar5 = (undefined4 *)FUN_14043fb80(local_18,param_1,local_28);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_1 = *puVar5;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  puVar5 = (undefined4 *)FUN_14043fb80(local_18,param_1 + 4,local_28);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  param_1[4] = *puVar5;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  puVar6 = (undefined8 *)FUN_14043fb80(local_18,param_1 + 8,local_28);
  uVar4 = puVar6[1];
  *(undefined8 *)(param_1 + 8) = *puVar6;
  *(undefined8 *)(param_1 + 10) = uVar4;
  return param_1;
}



/* 14003bdc0  FUN_14003bdc0  size=188 */

/* [analysis] engine; 188 bytes, 48 instrs, 4 branches; callers: 58, callees: 1 */

double * FUN_14003bdc0(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  dVar1 = param_2[2];
  dVar2 = *param_2;
  dVar3 = param_2[1];
  dVar4 = dVar3 * dVar3 + dVar2 * dVar2 + dVar1 * dVar1;
  if (0.0 < dVar4) {
    if (dVar4 < 0.0) {
      dVar4 = (double)FUN_14014eb10();
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar4;
      auVar5 = sqrtpd(ZEXT816(0),auVar5);
      dVar4 = auVar5._0_8_;
    }
    dVar4 = 1.0 / dVar4;
    *param_1 = dVar4 * dVar2;
    param_1[1] = dVar4 * dVar3;
    param_1[2] = dVar4 * dVar1;
  }
  else {
    dVar2 = param_2[1];
    dVar1 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = dVar2;
    param_1[2] = dVar1;
  }
  return param_1;
}



/* 14003be80  FUN_14003be80  size=37 */

/* [analysis] engine; 37 bytes, 12 instrs, 2 branches; callers: 1, callees: 0 */

longlong FUN_14003be80(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24) & 0x7800;
  if ((uVar1 == 0x5800) && ((*(uint *)(param_1 + 0x24) & 0x780) == 0x700)) {
    return 0x5801;
  }
  return (ulonglong)(uint3)(uVar1 >> 8) << 8;
}



/* 14003beb0  FUN_14003beb0  size=431 */

/* [analysis] engine; 431 bytes, 93 instrs, 6 branches; callers: 1, callees: 4 */

void FUN_14003beb0(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xa20),0x108,2,FUN_1402d3150);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x810),0x108,2,FUN_1402d3150);
  FUN_1402d3150(param_1 + 0x708);
  FUN_1402d3150(param_1 + 0x600);
  FUN_1402d3150(param_1 + 0x4f8);
  FUN_1402d3150(param_1 + 0x3f0);
  FUN_1402e58f0(param_1 + 0x3d0);
  *(undefined8 *)(param_1 + 0x360) = 0;
  FUN_14001b7b0(param_1 + 0x388);
  if (*(longlong *)(param_1 + 0x378) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x328);
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  FUN_14001b7b0(param_1 + 0x2e0);
  if (*(longlong *)(param_1 + 0x2d0) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x280);
  *(undefined8 *)(param_1 + 0x210) = 0;
  FUN_14001b7b0(param_1 + 0x238);
  if (*(longlong *)(param_1 + 0x228) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x168) = 0;
  FUN_14001b7b0(param_1 + 400);
  if (*(longlong *)(param_1 + 0x180) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  FUN_14001b7b0(param_1 + 0xe8);
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_14001b7b0(param_1 + 0x40);
  if (*(longlong *)(param_1 + 0x30) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14003c060  FUN_14003c060  size=107 */

/* [analysis] engine; 107 bytes, 33 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

void FUN_14003c060(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (param_1[2] - lVar1 & 0xffffffffffffffe0U)) &&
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



/* 14003c0d0  FUN_14003c0d0  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_14003c0d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x1a0) {
      FUN_140263a80(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x1a0) * 0x1a0)) &&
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



/* 14003c1c0  FUN_14003c1c0  size=620 */

/* [analysis] engine; 620 bytes, 164 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_14003c1c0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = *param_1;
  lVar6 = (param_1[1] - lVar7) / 0x1a0;
  uVar5 = 0x9d89d89d89d89d;
  if (lVar6 == 0x9d89d89d89d89d) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar6 + 1;
  uVar2 = (param_1[2] - lVar7) / 0x1a0;
  if (uVar2 <= 0x9d89d89d89d89d - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x9d89d89d89d89d < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar5 * 0x1a0);
  lVar8 = ((param_2 - lVar7) / 0x1a0) * 0x1a0 + lVar4;
  FUN_14003c6c0(lVar8,param_3);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar3 = lVar4;
  if (param_2 == lVar7) {
    for (; lVar6 != lVar7; lVar6 = lVar6 + 0x1a0) {
      FUN_14003c6c0(lVar3,lVar6);
      lVar3 = lVar3 + 0x1a0;
    }
  }
  else {
    FUN_14003c5b0(lVar6,param_2,lVar4,param_1);
    FUN_14003c5b0(param_2,param_1[1],lVar8 + 0x1a0);
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar6 = param_1[1];
    for (; lVar7 != lVar6; lVar7 = lVar7 + 0x1a0) {
      FUN_140263a80(lVar7);
    }
    lVar7 = *param_1;
    lVar6 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x1a0) * 0x1a0)) &&
       (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x1a0 + lVar4;
  param_1[2] = uVar5 * 0x1a0 + lVar4;
  return lVar8;
}



/* 14003c430  FUN_14003c430  size=373 */

/* [analysis] engine; 373 bytes, 103 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

undefined4 * FUN_14003c430(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  lVar7 = *param_1;
  lVar9 = param_1[1] - lVar7 >> 5;
  if (lVar9 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar10 = lVar9 + 1;
  uVar5 = param_1[2] - lVar7 >> 5;
  if (0x7ffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar11 = 0x7ffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar11 = uVar10;
    if (uVar10 <= uVar5) {
      uVar11 = uVar5;
    }
    if (0x7ffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar4 = (undefined4 *)FUN_14001ae20(uVar11 * 0x20);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  puVar8 = (undefined4 *)((param_2 - lVar7 & 0xffffffffffffffe0U) + (longlong)puVar4);
  *puVar8 = *param_3;
  puVar8[1] = uVar1;
  puVar8[2] = uVar2;
  puVar8[3] = uVar3;
  uVar1 = param_3[5];
  uVar2 = param_3[6];
  uVar3 = param_3[7];
  puVar8[4] = param_3[4];
  puVar8[5] = uVar1;
  puVar8[6] = uVar2;
  puVar8[7] = uVar3;
  lVar7 = *param_1;
  puVar6 = puVar4;
  if (param_2 != param_1[1]) {
    FUN_1405f3b80(puVar4,lVar7,param_2 - lVar7);
    puVar6 = puVar8 + 8;
    lVar7 = param_2;
  }
  FUN_1405f3b80(puVar6,lVar7);
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar9 = lVar7;
    if ((0xfff < (param_1[2] - lVar7 & 0xffffffffffffffe0U)) &&
       (lVar9 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar9) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar9);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar4 + uVar10 * 8);
  param_1[2] = (longlong)(puVar4 + uVar11 * 8);
  return puVar8;
}



/* 14003c5b0  FUN_14003c5b0  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_14003c5b0(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x1a0) {
    FUN_14003c6c0(param_3,param_1);
    param_3 = param_3 + 0x1a0;
  }
  return param_3;
}



/* 14003c620  FUN_14003c620  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14003c620(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x1a0) {
    FUN_140263a80(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x1a0)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14003c6c0  FUN_14003c6c0  size=668 */

/* [analysis] engine; 668 bytes, 130 instrs, 4 branches; callers: 4, callees: 4 */

longlong FUN_14003c6c0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  FUN_14001a040();
  FUN_14001a040(param_1 + 0x20,param_2 + 0x20);
  FUN_14001a040(param_1 + 0x40,param_2 + 0x40);
  FUN_14001a040(param_1 + 0x60,param_2 + 0x60);
  FUN_14001a040(param_1 + 0x80,param_2 + 0x80);
  FUN_14001a040(param_1 + 0xa0,param_2 + 0xa0);
  FUN_14001a040(param_1 + 0xc0,param_2 + 0xc0);
  *(undefined1 *)(param_1 + 0xe0) = *(undefined1 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xe4) = *(undefined8 *)(param_2 + 0xe4);
  *(undefined8 *)(param_1 + 0xec) = *(undefined8 *)(param_2 + 0xec);
  uVar4 = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0x100) = uVar4;
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x11c);
  uVar4 = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x138);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x138) = uVar4;
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_2 + 0x140);
  uVar4 = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  *(undefined8 *)(param_1 + 0x150) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x15c);
  uVar2 = *(undefined4 *)(param_2 + 0x160);
  uVar3 = *(undefined4 *)(param_2 + 0x164);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x158);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  *(undefined4 *)(param_1 + 0x160) = uVar2;
  *(undefined4 *)(param_1 + 0x164) = uVar3;
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  uVar6 = *(longlong *)(param_2 + 0x178) - *(longlong *)(param_2 + 0x170) >> 5;
  if (uVar6 != 0) {
    if (0x7ffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar5 = FUN_14001ae20(uVar6 * 0x20);
    *(longlong *)(param_1 + 0x170) = lVar5;
    *(longlong *)(param_1 + 0x178) = lVar5;
    *(ulonglong *)(param_1 + 0x180) = lVar5 + uVar6 * 0x20;
    lVar5 = *(longlong *)(param_1 + 0x170);
    uVar6 = *(longlong *)(param_2 + 0x178) - *(longlong *)(param_2 + 0x170);
    FUN_1405f3b80(lVar5,*(longlong *)(param_2 + 0x170),uVar6);
    *(ulonglong *)(param_1 + 0x178) = (uVar6 & 0xffffffffffffffe0) + lVar5;
  }
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  uVar6 = *(longlong *)(param_2 + 400) - *(longlong *)(param_2 + 0x188) >> 3;
  if (uVar6 != 0) {
    if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar5 = FUN_14001ae20(uVar6 * 8);
    *(longlong *)(param_1 + 0x188) = lVar5;
    *(longlong *)(param_1 + 400) = lVar5;
    *(ulonglong *)(param_1 + 0x198) = lVar5 + uVar6 * 8;
    lVar5 = *(longlong *)(param_1 + 0x188);
    lVar7 = *(longlong *)(param_2 + 400) - *(longlong *)(param_2 + 0x188);
    FUN_1405f3b80(lVar5,*(longlong *)(param_2 + 0x188),lVar7);
    *(longlong *)(param_1 + 400) = lVar5 + (lVar7 >> 3) * 8;
  }
  return param_1;
}



/* 14003c960  FUN_14003c960  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14003c960(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x1a0) {
    FUN_140263a80(lVar2);
  }
  return;
}



/* 14003c9a0  seSwitch::~seSwitch  size=51 */

/* [analysis] engine; 51 bytes, 13 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seSwitch::~seSwitch(seSwitch *this)

{
  this->vftablePtr = &vftable;
  FUN_14001b7b0(&(this->seSwitch_data).offset_0x60);
  FUN_14001b890(&(this->seSwitch_data).offset_0x40);
  FUN_14001b7b0(&(this->seSwitch_data).offset_0x20);
  return;
}



/* 14003c9e0  FUN_14003c9e0  size=782 */

/* [analysis] engine; 782 bytes, 154 instrs, 12 branches; callers: 1, callees: 4 */

undefined8 * FUN_14003c9e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  
  if (param_1 != param_2) {
    puVar5 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    FUN_140019160(param_1,puVar5,param_2[2]);
  }
  plVar6 = param_2 + 4;
  if (param_1 + 4 != plVar6) {
    if (7 < (ulonglong)param_2[7]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140018ff0(param_1 + 4,plVar6,param_2[6]);
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)((longlong)param_1 + 0x44) = *(undefined1 *)((longlong)param_2 + 0x44);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined8 *)((longlong)param_1 + 0x4c) = *(undefined8 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  param_1[0xb] = param_2[0xb];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x6c);
  *(undefined8 *)((longlong)param_1 + 100) = *(undefined8 *)((longlong)param_2 + 100);
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x7c);
  *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)((longlong)param_2 + 0x74);
  *(undefined8 *)((longlong)param_1 + 0x7c) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_2 + 0x84);
  uVar4 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = uVar4;
  uVar4 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xac);
  uVar2 = *(undefined4 *)(param_2 + 0x16);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  *(undefined4 *)((longlong)param_1 + 0xac) = uVar1;
  *(undefined4 *)(param_1 + 0x16) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0xb4) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xbc);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  *(undefined4 *)((longlong)param_1 + 0xbc) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0xc4) = uVar3;
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)((longlong)param_1 + 0xcc) = *(undefined4 *)((longlong)param_2 + 0xcc);
  FUN_14003ccf0(param_1 + 0x1a,param_2 + 0x1a);
  plVar6 = param_2 + 0xfc8;
  *(undefined4 *)(param_1 + 0xfbd) = *(undefined4 *)(param_2 + 0xfbd);
  *(undefined4 *)((longlong)param_1 + 0x7dec) = *(undefined4 *)((longlong)param_2 + 0x7dec);
  *(undefined4 *)(param_1 + 0xfbe) = *(undefined4 *)(param_2 + 0xfbe);
  *(undefined4 *)((longlong)param_1 + 0x7df4) = *(undefined4 *)((longlong)param_2 + 0x7df4);
  *(undefined1 *)(param_1 + 0xfbf) = *(undefined1 *)(param_2 + 0xfbf);
  *(undefined1 *)((longlong)param_1 + 0x7df9) = *(undefined1 *)((longlong)param_2 + 0x7df9);
  *(undefined1 *)((longlong)param_1 + 0x7dfa) = *(undefined1 *)((longlong)param_2 + 0x7dfa);
  uVar4 = param_2[0xfc1];
  param_1[0xfc0] = param_2[0xfc0];
  param_1[0xfc1] = uVar4;
  param_1[0xfc2] = param_2[0xfc2];
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x7e1c);
  uVar2 = *(undefined4 *)(param_2 + 0xfc4);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x7e24);
  *(undefined4 *)(param_1 + 0xfc3) = *(undefined4 *)(param_2 + 0xfc3);
  *(undefined4 *)((longlong)param_1 + 0x7e1c) = uVar1;
  *(undefined4 *)(param_1 + 0xfc4) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x7e24) = uVar3;
  param_1[0xfc5] = param_2[0xfc5];
  param_1[0xfc6] = param_2[0xfc6];
  *(undefined4 *)(param_1 + 0xfc7) = *(undefined4 *)(param_2 + 0xfc7);
  *(undefined4 *)((longlong)param_1 + 0x7e3c) = *(undefined4 *)((longlong)param_2 + 0x7e3c);
  if (param_1 + 0xfc8 != plVar6) {
    if (0xf < (ulonglong)param_2[0xfcb]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140019160(param_1 + 0xfc8,plVar6,param_2[0xfca]);
  }
  plVar6 = param_2 + 0xfcf;
  *(undefined4 *)(param_1 + 0xfcc) = *(undefined4 *)(param_2 + 0xfcc);
  *(undefined4 *)((longlong)param_1 + 0x7e64) = *(undefined4 *)((longlong)param_2 + 0x7e64);
  param_1[0xfcd] = param_2[0xfcd];
  *(undefined4 *)(param_1 + 0xfce) = *(undefined4 *)(param_2 + 0xfce);
  *(undefined4 *)((longlong)param_1 + 0x7e74) = *(undefined4 *)((longlong)param_2 + 0x7e74);
  if (param_1 + 0xfcf != plVar6) {
    if (0xf < (ulonglong)param_2[0xfd2]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140019160(param_1 + 0xfcf,plVar6,param_2[0xfd1]);
  }
  plVar6 = param_2 + 0xfd4;
  *(undefined4 *)(param_1 + 0xfd3) = *(undefined4 *)(param_2 + 0xfd3);
  *(undefined4 *)((longlong)param_1 + 0x7e9c) = *(undefined4 *)((longlong)param_2 + 0x7e9c);
  if (param_1 + 0xfd4 != plVar6) {
    if (0xf < (ulonglong)param_2[0xfd7]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140019160(param_1 + 0xfd4,plVar6,param_2[0xfd6]);
  }
  FUN_14003cf10(param_1 + 0xfd8,param_2 + 0xfd8);
  plVar6 = param_2 + 0xff0;
  *(undefined4 *)(param_1 + 0xfed) = *(undefined4 *)(param_2 + 0xfed);
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x7f74);
  uVar2 = *(undefined4 *)(param_2 + 0xfef);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x7f7c);
  *(undefined4 *)(param_1 + 0xfee) = *(undefined4 *)(param_2 + 0xfee);
  *(undefined4 *)((longlong)param_1 + 0x7f74) = uVar1;
  *(undefined4 *)(param_1 + 0xfef) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x7f7c) = uVar3;
  if (param_1 + 0xff0 != plVar6) {
    if (0xf < (ulonglong)param_2[0xff3]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140019160(param_1 + 0xff0,plVar6,param_2[0xff2]);
  }
  param_1[0xff4] = param_2[0xff4];
  *(undefined4 *)(param_1 + 0xff5) = *(undefined4 *)(param_2 + 0xff5);
  *(undefined4 *)((longlong)param_1 + 0x7fac) = *(undefined4 *)((longlong)param_2 + 0x7fac);
  *(undefined4 *)(param_1 + 0xff6) = *(undefined4 *)(param_2 + 0xff6);
  return param_1;
}



/* 14003ccf0  FUN_14003ccf0  size=531 */

/* [analysis] engine; 531 bytes, 96 instrs, 0 branches; callers: 2, callees: 1 */

longlong FUN_14003ccf0(longlong param_1,longlong param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  FUN_1405f3b80(param_1 + 0x20,param_2 + 0x20,0x998);
  FUN_1405f3b80(param_1 + 0x9b8,param_2 + 0x9b8,0x998);
  FUN_1405f3b80(param_1 + 0x1350,param_2 + 0x1350,0x998);
  FUN_1405f3b80(param_1 + 0x1ce8,param_2 + 0x1ce8,0x998);
  FUN_1405f3b80(param_1 + 0x2680,param_2 + 0x2680,0x998);
  FUN_1405f3b80(param_1 + 0x3018,param_2 + 0x3018,0x998);
  FUN_1405f3b80(param_1 + 0x39b0,param_2 + 0x39b0,0x998);
  FUN_1405f3b80(param_1 + 0x4348,param_2 + 0x4348,0x998);
  FUN_1405f3b80(param_1 + 0x4ce0,param_2 + 0x4ce0,0x998);
  FUN_1405f3b80(param_1 + 0x5678,param_2 + 0x5678,0x998);
  FUN_1405f3b80(param_1 + 0x6010,param_2 + 0x6010,0x998);
  FUN_1405f3b80(param_1 + 0x69a8,param_2 + 0x69a8,0x998);
  FUN_1405f3b80(param_1 + 0x7340,param_2 + 0x7340,0x998);
  *(undefined4 *)(param_1 + 0x7cd8) = *(undefined4 *)(param_2 + 0x7cd8);
  *(undefined8 *)(param_1 + 0x7ce0) = *(undefined8 *)(param_2 + 0x7ce0);
  *(undefined4 *)(param_1 + 0x7ce8) = *(undefined4 *)(param_2 + 0x7ce8);
  *(undefined4 *)(param_1 + 0x7cec) = *(undefined4 *)(param_2 + 0x7cec);
  *(undefined4 *)(param_1 + 0x7cf0) = *(undefined4 *)(param_2 + 0x7cf0);
  *(undefined4 *)(param_1 + 0x7cf4) = *(undefined4 *)(param_2 + 0x7cf4);
  *(undefined8 *)(param_1 + 0x7cf8) = *(undefined8 *)(param_2 + 0x7cf8);
  *(undefined4 *)(param_1 + 32000) = *(undefined4 *)(param_2 + 32000);
  *(undefined8 *)(param_1 + 0x7d04) = *(undefined8 *)(param_2 + 0x7d04);
  *(undefined4 *)(param_1 + 0x7d0c) = *(undefined4 *)(param_2 + 0x7d0c);
  *(undefined4 *)(param_1 + 0x7d10) = *(undefined4 *)(param_2 + 0x7d10);
  *(undefined4 *)(param_1 + 0x7d14) = *(undefined4 *)(param_2 + 0x7d14);
  return param_1;
}



/* 14003cf10  FUN_14003cf10  size=228 */

/* [analysis] engine; 228 bytes, 61 instrs, 2 branches; callers: 5, callees: 1 */

undefined4 * FUN_14003cf10(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  *(undefined1 *)((longlong)param_1 + 0x2d) = *(undefined1 *)((longlong)param_2 + 0x2d);
  *(undefined1 *)((longlong)param_1 + 0x2e) = *(undefined1 *)((longlong)param_2 + 0x2e);
  *(undefined1 *)((longlong)param_1 + 0x2f) = *(undefined1 *)((longlong)param_2 + 0x2f);
  uVar1 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar3 = param_2[0xf];
  puVar5 = (undefined8 *)(param_2 + 0x10);
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  if ((undefined8 *)(param_1 + 0x10) != puVar5) {
    if (0xf < *(ulonglong *)(param_2 + 0x16)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_140019160(param_1 + 0x10,puVar5,*(undefined8 *)(param_2 + 0x14));
  }
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  uVar4 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  return param_1;
}



/* 14003d000  FUN_14003d000  size=198 */

/* [analysis] engine; 198 bytes, 54 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14003d000(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = param_1[1];
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x7fb8) {
      FUN_14003dd90(lVar2);
    }
    lVar2 = *param_1;
    lVar1 = SUB168(SEXT816(-0x7fb7d7692b2846a7) * SEXT816(param_1[2] - lVar2),8) +
            (param_1[2] - lVar2);
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(((lVar1 >> 0xe) - (lVar1 >> 0x3f)) * 0x7fb8)) &&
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



/* 14003d0d0  FUN_14003d0d0  size=626 */

/* [analysis] engine; 626 bytes, 165 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_14003d0d0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar4 = *param_1;
  lVar7 = (param_2 - lVar4) + SUB168(SEXT816(-0x7fb7d7692b2846a7) * SEXT816(param_2 - lVar4),8);
  lVar3 = SUB168(SEXT816(-0x7fb7d7692b2846a7) * SEXT816(param_1[1] - lVar4),8) +
          (param_1[1] - lVar4);
  lVar3 = (lVar3 >> 0xe) - (lVar3 >> 0x3f);
  uVar6 = 0x20120a25b535e;
  if (lVar3 == 0x20120a25b535e) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar3 + 1;
  lVar4 = SUB168(SEXT816(-0x7fb7d7692b2846a7) * SEXT816(param_1[2] - lVar4),8) +
          (param_1[2] - lVar4);
  uVar5 = (lVar4 >> 0xe) - (lVar4 >> 0x3f);
  if (uVar5 <= 0x20120a25b535e - (uVar5 >> 1)) {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar6 = uVar1;
    if (uVar1 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x20120a25b535e < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar6 * 0x7fb8);
  lVar8 = ((lVar7 >> 0xe) - (lVar7 >> 0x3f)) * 0x7fb8 + lVar2;
  FUN_14003d460(lVar8,param_3);
  lVar7 = param_1[1];
  lVar4 = *param_1;
  lVar3 = lVar2;
  if (param_2 == lVar7) {
    for (; lVar4 != lVar7; lVar4 = lVar4 + 0x7fb8) {
      FUN_14003d460(lVar3,lVar4);
      lVar3 = lVar3 + 0x7fb8;
    }
  }
  else {
    FUN_14003d350(lVar4,param_2,lVar2,param_1);
    FUN_14003d350(param_2,param_1[1],lVar8 + 0x7fb8);
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar4 = param_1[1];
    for (; lVar7 != lVar4; lVar7 = lVar7 + 0x7fb8) {
      FUN_14003dd90(lVar7);
    }
    lVar7 = *param_1;
    lVar3 = SUB168(SEXT816(-0x7fb7d7692b2846a7) * SEXT816(param_1[2] - lVar7),8) +
            (param_1[2] - lVar7);
    lVar4 = lVar7;
    if ((0xfff < (ulonglong)(((lVar3 >> 0xe) - (lVar3 >> 0x3f)) * 0x7fb8)) &&
       (lVar4 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  *param_1 = lVar2;
  param_1[1] = uVar1 * 0x7fb8 + lVar2;
  param_1[2] = uVar6 * 0x7fb8 + lVar2;
  return lVar8;
}



/* 14003d350  FUN_14003d350  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_14003d350(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x7fb8) {
    FUN_14003d460(param_3,param_1);
    param_3 = param_3 + 0x7fb8;
  }
  return param_3;
}



/* 14003d3c0  FUN_14003d3c0  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14003d3c0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x7fb8) {
    FUN_14003dd90(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x7fb8)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14003d460  FUN_14003d460  size=666 */

/* [analysis] engine; 666 bytes, 122 instrs, 0 branches; callers: 4, callees: 4 */

longlong FUN_14003d460(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  FUN_14001a730();
  FUN_14001a040(param_1 + 0x20,param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  uVar4 = *(undefined8 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)(param_1 + 0x6c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x7c);
  *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(param_2 + 0x74);
  *(undefined8 *)(param_1 + 0x7c) = uVar4;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  uVar4 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xb0) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xc0) = uVar4;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  seSpriteVBO::seSpriteVBO((seSpriteVBO *)(param_1 + 0xd0),param_2 + 0xd0);
  *(undefined4 *)(param_1 + 0x7de8) = *(undefined4 *)(param_2 + 0x7de8);
  *(undefined4 *)(param_1 + 0x7dec) = *(undefined4 *)(param_2 + 0x7dec);
  *(undefined4 *)(param_1 + 0x7df0) = *(undefined4 *)(param_2 + 0x7df0);
  *(undefined4 *)(param_1 + 0x7df4) = *(undefined4 *)(param_2 + 0x7df4);
  *(undefined2 *)(param_1 + 0x7df8) = *(undefined2 *)(param_2 + 0x7df8);
  *(undefined1 *)(param_1 + 0x7dfa) = *(undefined1 *)(param_2 + 0x7dfa);
  uVar4 = *(undefined8 *)(param_2 + 0x7e08);
  *(undefined8 *)(param_1 + 0x7e00) = *(undefined8 *)(param_2 + 0x7e00);
  *(undefined8 *)(param_1 + 0x7e08) = uVar4;
  *(undefined8 *)(param_1 + 0x7e10) = *(undefined8 *)(param_2 + 0x7e10);
  uVar1 = *(undefined4 *)(param_2 + 0x7e1c);
  uVar2 = *(undefined4 *)(param_2 + 0x7e20);
  uVar3 = *(undefined4 *)(param_2 + 0x7e24);
  *(undefined4 *)(param_1 + 0x7e18) = *(undefined4 *)(param_2 + 0x7e18);
  *(undefined4 *)(param_1 + 0x7e1c) = uVar1;
  *(undefined4 *)(param_1 + 0x7e20) = uVar2;
  *(undefined4 *)(param_1 + 0x7e24) = uVar3;
  *(undefined8 *)(param_1 + 0x7e28) = *(undefined8 *)(param_2 + 0x7e28);
  *(undefined8 *)(param_1 + 0x7e30) = *(undefined8 *)(param_2 + 0x7e30);
  *(undefined4 *)(param_1 + 0x7e38) = *(undefined4 *)(param_2 + 0x7e38);
  *(undefined4 *)(param_1 + 0x7e3c) = *(undefined4 *)(param_2 + 0x7e3c);
  FUN_14001a730(param_1 + 0x7e40,param_2 + 0x7e40);
  *(undefined4 *)(param_1 + 0x7e60) = *(undefined4 *)(param_2 + 0x7e60);
  *(undefined4 *)(param_1 + 0x7e64) = *(undefined4 *)(param_2 + 0x7e64);
  *(undefined8 *)(param_1 + 0x7e68) = *(undefined8 *)(param_2 + 0x7e68);
  *(undefined4 *)(param_1 + 0x7e70) = *(undefined4 *)(param_2 + 0x7e70);
  *(undefined4 *)(param_1 + 0x7e74) = *(undefined4 *)(param_2 + 0x7e74);
  FUN_14001a730(param_1 + 0x7e78,param_2 + 0x7e78);
  *(undefined4 *)(param_1 + 0x7e98) = *(undefined4 *)(param_2 + 0x7e98);
  *(undefined4 *)(param_1 + 0x7e9c) = *(undefined4 *)(param_2 + 0x7e9c);
  FUN_14001a730(param_1 + 0x7ea0,param_2 + 0x7ea0);
  FUN_140019f00(param_1 + 0x7ec0,param_2 + 0x7ec0);
  *(undefined4 *)(param_1 + 0x7f68) = *(undefined4 *)(param_2 + 0x7f68);
  uVar1 = *(undefined4 *)(param_2 + 0x7f74);
  uVar2 = *(undefined4 *)(param_2 + 0x7f78);
  uVar3 = *(undefined4 *)(param_2 + 0x7f7c);
  *(undefined4 *)(param_1 + 0x7f70) = *(undefined4 *)(param_2 + 0x7f70);
  *(undefined4 *)(param_1 + 0x7f74) = uVar1;
  *(undefined4 *)(param_1 + 0x7f78) = uVar2;
  *(undefined4 *)(param_1 + 0x7f7c) = uVar3;
  FUN_14001a730(param_1 + 0x7f80,param_2 + 0x7f80);
  *(undefined8 *)(param_1 + 0x7fa0) = *(undefined8 *)(param_2 + 0x7fa0);
  *(undefined4 *)(param_1 + 0x7fa8) = *(undefined4 *)(param_2 + 0x7fa8);
  *(undefined4 *)(param_1 + 0x7fac) = *(undefined4 *)(param_2 + 0x7fac);
  *(undefined4 *)(param_1 + 0x7fb0) = *(undefined4 *)(param_2 + 0x7fb0);
  return param_1;
}



/* 14003d700  seSpriteVBO::seSpriteVBO  size=233 */

/* [analysis] engine; 233 bytes, 48 instrs, 0 branches; callers: 2, callees: 1 */

seSpriteVBO * __thiscall seSpriteVBO::seSpriteVBO(seSpriteVBO *this,longlong param_1)

{
  this->vftablePtr = &vftable;
  (this->seSpriteVBO_data).offset_0x0 = *(undefined4 *)(param_1 + 8);
  (this->seSpriteVBO_data).offset_0x4 = *(undefined4 *)(param_1 + 0xc);
  (this->seSpriteVBO_data).offset_0x8 = *(int *)(param_1 + 0x10);
  (this->seSpriteVBO_data).offset_0xc = *(int *)(param_1 + 0x14);
  (this->seSpriteVBO_data).offset_0x10 = *(int *)(param_1 + 0x18);
  FUN_1405f3b80(&(this->seSpriteVBO_data).field_0x18,param_1 + 0x20,0x7cb8);
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x770 = *(undefined4 *)(param_1 + 0x7cd8);
  *(undefined8 *)&this[0xc].seSpriteVBO_data.field_0x778 = *(undefined8 *)(param_1 + 0x7ce0);
  *(undefined8 *)&this[0xc].seSpriteVBO_data.field_0x780 = *(undefined8 *)(param_1 + 0x7ce8);
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x788 = *(undefined4 *)(param_1 + 0x7cf0);
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x78c = *(undefined4 *)(param_1 + 0x7cf4);
  *(undefined8 *)&this[0xc].seSpriteVBO_data.field_0x790 = *(undefined8 *)(param_1 + 0x7cf8);
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x798 = *(undefined4 *)(param_1 + 32000);
  *(undefined8 *)&this[0xc].seSpriteVBO_data.field_0x79c = *(undefined8 *)(param_1 + 0x7d04);
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x7a4 = *(undefined4 *)(param_1 + 0x7d0c);
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x7a8 = *(undefined4 *)(param_1 + 0x7d10);
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x7ac = *(undefined4 *)(param_1 + 0x7d14);
  return this;
}



/* 14003d7f0  FUN_14003d7f0  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14003d7f0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x7fb8) {
    FUN_14003dd90(lVar2);
  }
  return;
}



/* 14003d830  FUN_14003d830  size=975 */

/* [analysis] engine; 975 bytes, 185 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

undefined8 * FUN_14003d830(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  puVar3 = param_1 + 4;
  *puVar3 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)puVar3 = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 100) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x15] = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  seSpriteVBO::seSpriteVBO((seSpriteVBO *)(param_1 + 0x1a));
  param_1[0xfc0] = 0;
  param_1[0xfc1] = 0;
  *(undefined4 *)(param_1 + 0xfc2) = 0;
  param_1[0xfc3] = 0;
  param_1[0xfc4] = 0;
  *(undefined4 *)(param_1 + 0xfc5) = 0;
  puVar1 = param_1 + 0xfc8;
  *puVar1 = 0;
  param_1[0xfc9] = 0;
  param_1[0xfcb] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0xfc6] = 0;
  param_1[0xfca] = 0;
  if (0xf < (ulonglong)param_1[0xfcb]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0xfc7] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xfcc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x7e64) = 0x40000000;
  puVar1 = param_1 + 0xfcf;
  *puVar1 = 0;
  param_1[0xfd0] = 0;
  param_1[0xfd2] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0xfcd] = 0;
  param_1[0xfd1] = 0;
  if (0xf < (ulonglong)param_1[0xfd2]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0xfce] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xfd3) = 0;
  *(undefined4 *)((longlong)param_1 + 0x7e9c) = 0x40000000;
  puVar1 = param_1 + 0xfd4;
  *puVar1 = 0;
  param_1[0xfd5] = 0;
  param_1[0xfd6] = 0;
  param_1[0xfd7] = 0xf;
  *(undefined1 *)puVar1 = 0;
  FUN_1402e6ce0(param_1 + 0xfd8);
  param_1[0xfee] = 0;
  *(uint *)(param_1 + 0xfef) = *(uint *)(param_1 + 0xfef) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0x7f7c) = *(byte *)((longlong)param_1 + 0x7f7c) & 0xfe;
  puVar4 = param_1 + 0xff0;
  *puVar4 = 0;
  param_1[0xff1] = 0;
  param_1[0xff2] = 0;
  param_1[0xff3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  param_1[2] = 0;
  puVar2 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar2 = 0;
  param_1[6] = 0;
  if (7 < (ulonglong)param_1[7]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined2 *)puVar3 = 0;
  param_1[10] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 100) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x15] = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x19] = 0;
  param_1[0xfbd] = 0;
  *(undefined2 *)(param_1 + 0xfbf) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7dfa) = 0;
  *(undefined4 *)(param_1 + 0xfbe) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x7df4) = 0x3f800000;
  if (param_1[0xfc0] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc0] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e0c) = 0;
  *(undefined4 *)(param_1 + 0xfc1) = 0;
  if (param_1[0xfc3] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc3] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e24) = 0;
  *(undefined4 *)(param_1 + 0xfc4) = 0;
  puVar3 = param_1 + 0xfcf;
  param_1[0xfd1] = 0;
  if (0xf < (ulonglong)param_1[0xfd2]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  puVar3 = param_1 + 0xfc8;
  param_1[0xfca] = 0;
  if (0xf < (ulonglong)param_1[0xfcb]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  param_1[0xfd6] = 0;
  if (0xf < (ulonglong)param_1[0xfd7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)((longlong)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0xfed) = 0;
  if (param_1[0xfee] != 0) {
    (*DAT_140800db8)();
    param_1[0xfee] = 0;
  }
  *(uint *)(param_1 + 0xfef) = *(uint *)(param_1 + 0xfef) & 0xc8000000;
  *(uint *)(param_1 + 0xfef) = *(uint *)(param_1 + 0xfef) | 0x8000000;
  *(byte *)((longlong)param_1 + 0x7f7c) = *(byte *)((longlong)param_1 + 0x7f7c) & 0xfe;
  param_1[0xff2] = 0;
  if (0xf < (ulonglong)param_1[0xff3]) {
    puVar4 = (undefined8 *)*puVar4;
  }
  *(undefined1 *)puVar4 = 0;
  param_1[0xff4] = 0;
  param_1[0xff5] = 0;
  *(undefined4 *)(param_1 + 0xff6) = 0;
  return param_1;
}



/* 14003dc00  seSpriteVBO::scalar_deleting_destructor  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seSpriteVBO * __thiscall seSpriteVBO::scalar_deleting_destructor(seSpriteVBO *this,uint param_1)

{
  ~seSpriteVBO(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x7d18);
  }
  return this;
}



/* 14003dc40  FUN_14003dc40  size=28 */

/* [analysis] engine; 28 bytes, 8 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_14003dc40(longlong param_1)

{
  if (*(longlong *)(param_1 + 800) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14003dc60  FUN_14003dc60  size=48 */

/* [analysis] engine; 48 bytes, 13 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14003dc60(longlong param_1)

{
  FUN_1403354f0();
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x330,3,FUN_14003dc40);
  return;
}



/* 14003dc90  seSpriteVBO::~seSpriteVBO  size=192 */

/* [analysis] engine; 192 bytes, 47 instrs, 3 branches; text: "seSpriteVBO::Destroy"; callers: 3,
   callees: 3 */

void __thiscall seSpriteVBO::~seSpriteVBO(seSpriteVBO *this)

{
  this->vftablePtr = &vftable;
  if ((this->seSpriteVBO_data).offset_0x10 != 0) {
    (*DAT_140802030)(1,&(this->seSpriteVBO_data).offset_0x10);
    (this->seSpriteVBO_data).offset_0x10 = 0;
  }
  if ((this->seSpriteVBO_data).offset_0xc != 0) {
    (*DAT_140802030)(1,&(this->seSpriteVBO_data).offset_0xc);
    (this->seSpriteVBO_data).offset_0xc = 0;
  }
  if ((this->seSpriteVBO_data).offset_0x8 != 0) {
    (*DAT_140801200)(1,&(this->seSpriteVBO_data).offset_0x8);
    (this->seSpriteVBO_data).offset_0x8 = 0;
  }
  FUN_14030fb00(L"seSpriteVBO::Destroy");
  (this->seSpriteVBO_data).offset_0x8 = 0;
  (this->seSpriteVBO_data).offset_0xc = 0;
  (this->seSpriteVBO_data).offset_0x10 = 0;
  FUN_140333040(this);
  _eh_vector_destructor_iterator_(&(this->seSpriteVBO_data).field_0x18,0x998,0xd,FUN_14003dc60);
  return;
}



/* 14003dd50  FUN_14003dd50  size=49 */

/* [analysis] engine; 49 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14003dd50(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00();
    *param_1 = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}



/* 14003dd90  FUN_14003dd90  size=247 */

/* [analysis] engine; 247 bytes, 53 instrs, 4 branches; api: FUN_14014aa00; callers: 6, callees: 4
    */

void FUN_14003dd90(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x7f80);
  if (*(longlong *)(param_1 + 0x7f70) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x7f48);
  *(undefined8 *)(param_1 + 0x7ed8) = 0;
  FUN_14001b7b0(param_1 + 0x7f00);
  if (*(longlong *)(param_1 + 0x7ef0) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(param_1 + 0x7ea0);
  FUN_14001b7b0(param_1 + 0x7e78);
  FUN_14001b7b0(param_1 + 0x7e40);
  if (*(longlong *)(param_1 + 0x7e18) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x7e18) = 0;
  }
  *(undefined8 *)(param_1 + 0x7e24) = 0;
  *(undefined4 *)(param_1 + 0x7e20) = 0;
  if (*(longlong *)(param_1 + 0x7e00) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x7e00) = 0;
  }
  *(undefined8 *)(param_1 + 0x7e0c) = 0;
  *(undefined4 *)(param_1 + 0x7e08) = 0;
  seSpriteVBO::~seSpriteVBO((seSpriteVBO *)(param_1 + 0xd0));
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 14003de90  FUN_14003de90  size=719 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 719 bytes, 80 instrs, 0 branches; callers: 1, callees: 0 */

undefined * FUN_14003de90(void)

{
  _DAT_140d8cef0 = 0x3ff0000000000000;
  _DAT_140d8ced0 = 0x3ff0000000000000;
  _DAT_140d8ceb0 = 0x3ff0000000000000;
  _DAT_140d8ced8 = 0;
  _DAT_140d8ceb8 = 0;
  _DAT_140d8cf38 = 0x3ff0000000000000;
  _DAT_140d8cf18 = 0x3ff0000000000000;
  _DAT_140d8cef8 = 0x3ff0000000000000;
  _DAT_140d8cf20 = 0;
  _DAT_140d8cf00 = 0;
  _DAT_140d8cf80 = 0x3ff0000000000000;
  _DAT_140d8cf60 = 0x3ff0000000000000;
  _DAT_140d8cf40 = 0x3ff0000000000000;
  _DAT_140d8cf68 = 0;
  _DAT_140d8cf48 = 0;
  _DAT_140d8cfc8 = 0x3ff0000000000000;
  _DAT_140d8cfa8 = 0x3ff0000000000000;
  _DAT_140d8cf88 = 0x3ff0000000000000;
  _DAT_140d8cfb0 = 0;
  _DAT_140d8cf90 = 0;
  _DAT_140d8cee0 = 0;
  _DAT_140d8cee8 = 0;
  _DAT_140d8cec0 = 0;
  _DAT_140d8cec8 = 0;
  _DAT_140d8cf28 = 0;
  uRam0000000140d8cf30 = 0;
  _DAT_140d8cdec = 0x3f800000;
  _DAT_140d8cf08 = 0;
  uRam0000000140d8cf10 = 0;
  _DAT_140d8cdd8 = 0x3f800000;
  _DAT_140d8cf70 = 0;
  uRam0000000140d8cf78 = 0;
  _DAT_140d8cf50 = 0;
  uRam0000000140d8cf58 = 0;
  _DAT_140d8cfb8 = 0;
  uRam0000000140d8cfc0 = 0;
  _DAT_140d8cdc4 = 0x3f800000;
  _DAT_140d8cf98 = 0;
  uRam0000000140d8cfa0 = 0;
  _DAT_140d8cdb0 = 0x3f800000;
  _DAT_140d8cfd0 = 0x3f19999a00000000;
  uRam0000000140d8cfd8 = 0x3f8000003f19999a;
  _DAT_140d8cfe0 = 0x3f4ccccd00000000;
  uRam0000000140d8cfe8 = 0x3f80000000000000;
  _DAT_140d8cff0 = 0x3f19999a3f4ccccd;
  uRam0000000140d8cff8 = 0x3f80000000000000;
  _DAT_140d8d000 = 0x3f4ccccd3f4ccccd;
  uRam0000000140d8d008 = 0x3f8000003f4ccccd;
  _DAT_140d8cde4 = 0;
  _DAT_140d8cde0 = 0;
  _DAT_140d8cdd0 = 0;
  _DAT_140d8cdcc = 0;
  _DAT_140d8cdbc = 0;
  _DAT_140d8cdb8 = 0;
  _DAT_140d8ce2c = 0x3f800000;
  _DAT_140d8ce18 = 0x3f800000;
  _DAT_140d8ce04 = 0x3f800000;
  _DAT_140d8cdf0 = 0x3f800000;
  _DAT_140d8ce24 = 0;
  _DAT_140d8ce20 = 0;
  _DAT_140d8ce10 = 0;
  _DAT_140d8ce0c = 0;
  _DAT_140d8cdfc = 0;
  _DAT_140d8cdf8 = 0;
  _DAT_140d8ce6c = 0x3f800000;
  _DAT_140d8ce58 = 0x3f800000;
  _DAT_140d8ce44 = 0x3f800000;
  _DAT_140d8ce30 = 0x3f800000;
  _DAT_140d8ce64 = 0;
  _DAT_140d8ce60 = 0;
  _DAT_140d8ce50 = 0;
  _DAT_140d8ce4c = 0;
  _DAT_140d8ce3c = 0;
  _DAT_140d8ce38 = 0;
  _DAT_140d8ceac = 0x3f800000;
  _DAT_140d8ce98 = 0x3f800000;
  _DAT_140d8ce84 = 0x3f800000;
  _DAT_140d8ce70 = 0x3f800000;
  _DAT_140d8cea4 = 0;
  _DAT_140d8cea0 = 0;
  _DAT_140d8ce90 = 0;
  _DAT_140d8ce8c = 0;
  _DAT_140d8ce7c = 0;
  _DAT_140d8ce78 = 0;
  return &DAT_140d8cdb0;
}



/* 14003e160  FUN_14003e160  size=112 */

/* [analysis] engine; 112 bytes, 33 instrs, 2 branches; api: FUN_1400a35a0; callers: 4, callees: 0
    */

longlong FUN_14003e160(undefined8 *param_1,undefined1 param_2,ulonglong param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*plVar1 == 0) {
    return -1;
  }
  uVar2 = *plVar1 - 1;
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  lVar5 = param_3 + 1 + (longlong)param_1;
  lVar3 = thunk_FUN_1400a35a0(param_1,lVar5,param_2);
  lVar4 = -1;
  if (lVar3 != lVar5) {
    lVar4 = lVar3 - (longlong)param_1;
  }
  return lVar4;
}



/* 14003e1d0  FUN_14003e1d0  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14003e1d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x7e78) {
      FUN_14003e970(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x7e78) * 0x7e78)) &&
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



/* 14003e2a0  FUN_14003e2a0  size=620 */

/* [analysis] engine; 620 bytes, 164 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_14003e2a0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = *param_1;
  lVar6 = (param_1[1] - lVar7) / 0x7e78;
  uVar5 = 0x20632fc242ecf;
  if (lVar6 == 0x20632fc242ecf) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar6 + 1;
  uVar2 = (param_1[2] - lVar7) / 0x7e78;
  if (uVar2 <= 0x20632fc242ecf - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x20632fc242ecf < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar5 * 0x7e78);
  lVar8 = ((param_2 - lVar7) / 0x7e78) * 0x7e78 + lVar4;
  FUN_14003e620(lVar8,param_3);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar3 = lVar4;
  if (param_2 == lVar7) {
    for (; lVar6 != lVar7; lVar6 = lVar6 + 0x7e78) {
      FUN_14003e620(lVar3,lVar6);
      lVar3 = lVar3 + 0x7e78;
    }
  }
  else {
    FUN_14003e510(lVar6,param_2,lVar4,param_1);
    FUN_14003e510(param_2,param_1[1],lVar8 + 0x7e78);
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar6 = param_1[1];
    for (; lVar7 != lVar6; lVar7 = lVar7 + 0x7e78) {
      FUN_14003e970(lVar7);
    }
    lVar7 = *param_1;
    lVar6 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x7e78) * 0x7e78)) &&
       (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x7e78 + lVar4;
  param_1[2] = uVar5 * 0x7e78 + lVar4;
  return lVar8;
}



/* 14003e510  FUN_14003e510  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_14003e510(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x7e78) {
    FUN_14003e620(param_3,param_1);
    param_3 = param_3 + 0x7e78;
  }
  return param_3;
}



/* 14003e580  FUN_14003e580  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14003e580(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x7e78) {
    FUN_14003e970(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x7e78)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14003e620  FUN_14003e620  size=440 */

/* [analysis] engine; 440 bytes, 86 instrs, 0 branches; callers: 4, callees: 3 */

longlong FUN_14003e620(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  FUN_14001a730();
  FUN_14001a040(param_1 + 0x20,param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  uVar4 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  uVar4 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = uVar4;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  uVar4 = *(undefined8 *)(param_2 + 0xb4);
  *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(param_2 + 0xac);
  *(undefined8 *)(param_1 + 0xb4) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xc4);
  *(undefined8 *)(param_1 + 0xbc) = *(undefined8 *)(param_2 + 0xbc);
  *(undefined8 *)(param_1 + 0xc4) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xd4);
  *(undefined8 *)(param_1 + 0xcc) = *(undefined8 *)(param_2 + 0xcc);
  *(undefined8 *)(param_1 + 0xd4) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xe4);
  *(undefined8 *)(param_1 + 0xdc) = *(undefined8 *)(param_2 + 0xdc);
  *(undefined8 *)(param_1 + 0xe4) = uVar4;
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0xec);
  seSpriteVBO::seSpriteVBO((seSpriteVBO *)(param_1 + 0xf0),param_2 + 0xf0);
  uVar4 = *(undefined8 *)(param_2 + 0x7e10);
  *(undefined8 *)(param_1 + 0x7e08) = *(undefined8 *)(param_2 + 0x7e08);
  *(undefined8 *)(param_1 + 0x7e10) = uVar4;
  *(undefined8 *)(param_1 + 0x7e18) = *(undefined8 *)(param_2 + 0x7e18);
  uVar1 = *(undefined4 *)(param_2 + 0x7e24);
  uVar2 = *(undefined4 *)(param_2 + 0x7e28);
  uVar3 = *(undefined4 *)(param_2 + 0x7e2c);
  *(undefined4 *)(param_1 + 0x7e20) = *(undefined4 *)(param_2 + 0x7e20);
  *(undefined4 *)(param_1 + 0x7e24) = uVar1;
  *(undefined4 *)(param_1 + 0x7e28) = uVar2;
  *(undefined4 *)(param_1 + 0x7e2c) = uVar3;
  *(undefined8 *)(param_1 + 0x7e30) = *(undefined8 *)(param_2 + 0x7e30);
  *(undefined2 *)(param_1 + 0x7e38) = *(undefined2 *)(param_2 + 0x7e38);
  *(undefined1 *)(param_1 + 0x7e3a) = *(undefined1 *)(param_2 + 0x7e3a);
  *(undefined4 *)(param_1 + 0x7e3c) = *(undefined4 *)(param_2 + 0x7e3c);
  *(undefined4 *)(param_1 + 0x7e40) = *(undefined4 *)(param_2 + 0x7e40);
  *(undefined4 *)(param_1 + 0x7e44) = *(undefined4 *)(param_2 + 0x7e44);
  FUN_14001a730(param_1 + 0x7e48,param_2 + 0x7e48);
  *(undefined8 *)(param_1 + 0x7e68) = *(undefined8 *)(param_2 + 0x7e68);
  *(undefined4 *)(param_1 + 0x7e70) = *(undefined4 *)(param_2 + 0x7e70);
  return param_1;
}



/* 14003e7e0  FUN_14003e7e0  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14003e7e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x7e78) {
    FUN_14003e970(lVar2);
  }
  return;
}



/* 14003e820  FUN_14003e820  size=330 */

/* [analysis] engine; 330 bytes, 58 instrs, 0 branches; callers: 1, callees: 2 */

undefined8 * FUN_14003e820(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[0xb] = 0;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xc0000000;
  *(byte *)((longlong)param_1 + 100) = *(byte *)((longlong)param_1 + 100) & 0xfe;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0x3f800000;
  param_1[0x13] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xd4) = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xac) = 0x3f800000;
  param_1[0x1c] = 0;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0;
  seSpriteVBO::seSpriteVBO((seSpriteVBO *)(param_1 + 0x1e));
  param_1[0xfc1] = 0;
  param_1[0xfc2] = 0;
  *(undefined4 *)(param_1 + 0xfc3) = 0;
  param_1[0xfc4] = 0;
  param_1[0xfc5] = 0;
  *(undefined4 *)(param_1 + 0xfc6) = 0;
  param_1[0xfc9] = 0;
  param_1[0xfca] = 0;
  param_1[0xfcb] = 0;
  param_1[0xfcc] = 0xf;
  *(undefined1 *)(param_1 + 0xfc9) = 0;
  FUN_1402b0500(param_1);
  return param_1;
}



/* 14003e970  FUN_14003e970  size=157 */

/* [analysis] engine; 157 bytes, 36 instrs, 3 branches; api: FUN_14014aa00; callers: 6, callees: 3
    */

void FUN_14003e970(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x7e48);
  if (*(longlong *)(param_1 + 0x7e20) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x7e20) = 0;
  }
  *(undefined8 *)(param_1 + 0x7e2c) = 0;
  *(undefined4 *)(param_1 + 0x7e28) = 0;
  if (*(longlong *)(param_1 + 0x7e08) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x7e08) = 0;
  }
  *(undefined8 *)(param_1 + 0x7e14) = 0;
  *(undefined4 *)(param_1 + 0x7e10) = 0;
  seSpriteVBO::~seSpriteVBO((seSpriteVBO *)(param_1 + 0xf0));
  if (*(longlong *)(param_1 + 0x58) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 14003ea10  FUN_14003ea10  size=1594 */

/* [analysis] engine; 1594 bytes, 333 instrs, 0 branches; callers: 3, callees: 0 */

double * FUN_14003ea10(double *param_1,double *param_2)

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
  double dVar28;
  double dVar29;
  double dVar30;
  
  dVar1 = param_2[0xf];
  dVar2 = param_2[0xe];
  dVar3 = param_2[0xb];
  dVar4 = param_2[2];
  dVar5 = param_2[7];
  dVar6 = param_2[10];
  dVar7 = param_2[6];
  dVar25 = dVar6 * dVar1 - dVar3 * dVar2;
  dVar8 = param_2[9];
  dVar9 = param_2[0xd];
  dVar26 = dVar7 * dVar1 - dVar5 * dVar2;
  dVar27 = dVar7 * dVar3 - dVar5 * dVar6;
  dVar24 = param_2[3];
  dVar21 = dVar4 * dVar1 - dVar24 * dVar2;
  dVar11 = dVar4 * dVar3 - dVar24 * dVar6;
  dVar12 = dVar4 * dVar5 - dVar24 * dVar7;
  dVar13 = dVar8 * dVar1 - dVar9 * dVar3;
  dVar14 = dVar8 * dVar2 - dVar9 * dVar6;
  dVar28 = param_2[5];
  dVar15 = dVar28 * dVar1 - dVar9 * dVar5;
  dVar16 = dVar28 * dVar2 - dVar9 * dVar7;
  dVar17 = dVar28 * dVar3 - dVar8 * dVar5;
  dVar18 = dVar28 * dVar6 - dVar8 * dVar7;
  dVar10 = param_2[1];
  dVar20 = dVar10 * dVar1 - dVar9 * dVar24;
  dVar22 = dVar10 * dVar2 - dVar9 * dVar4;
  dVar19 = dVar10 * dVar3 - dVar8 * dVar24;
  dVar23 = dVar10 * dVar6 - dVar8 * dVar4;
  dVar6 = dVar10 * dVar5 - dVar28 * dVar24;
  dVar24 = dVar10 * dVar7 - dVar28 * dVar4;
  dVar1 = *param_2;
  dVar2 = param_2[4];
  dVar3 = param_2[8];
  dVar4 = param_2[0xc];
  dVar30 = (dVar28 * dVar25 - dVar8 * dVar26) + dVar9 * dVar27;
  dVar29 = (dVar10 * dVar26 - dVar28 * dVar21) + dVar9 * dVar12;
  dVar28 = ((dVar10 * dVar27 - dVar28 * dVar11) + dVar8 * dVar12) * -1.0;
  dVar7 = ((dVar10 * dVar25 - dVar8 * dVar21) + dVar9 * dVar11) * -1.0;
  dVar5 = 1.0 / (dVar2 * dVar7 + dVar1 * dVar30 + dVar4 * dVar28 + dVar3 * dVar29);
  *param_1 = dVar5 * dVar30;
  param_1[1] = dVar5 * dVar7;
  param_1[2] = dVar5 * dVar29;
  param_1[3] = dVar5 * dVar28;
  param_1[4] = ((dVar2 * dVar25 - dVar3 * dVar26) + dVar4 * dVar27) * -1.0 * dVar5;
  param_1[5] = ((dVar1 * dVar25 - dVar3 * dVar21) + dVar4 * dVar11) * dVar5;
  param_1[6] = ((dVar1 * dVar26 - dVar2 * dVar21) + dVar4 * dVar12) * -1.0 * dVar5;
  param_1[7] = ((dVar1 * dVar27 - dVar2 * dVar11) + dVar3 * dVar12) * dVar5;
  param_1[8] = ((dVar2 * dVar13 - dVar3 * dVar15) + dVar4 * dVar17) * dVar5;
  param_1[9] = ((dVar1 * dVar13 - dVar3 * dVar20) + dVar4 * dVar19) * -1.0 * dVar5;
  param_1[10] = ((dVar1 * dVar15 - dVar2 * dVar20) + dVar4 * dVar6) * dVar5;
  param_1[0xb] = ((dVar1 * dVar17 - dVar2 * dVar19) + dVar3 * dVar6) * -1.0 * dVar5;
  param_1[0xc] = ((dVar2 * dVar14 - dVar3 * dVar16) + dVar4 * dVar18) * -1.0 * dVar5;
  param_1[0xd] = ((dVar1 * dVar14 - dVar3 * dVar22) + dVar4 * dVar23) * dVar5;
  param_1[0xf] = ((dVar1 * dVar18 - dVar2 * dVar23) + dVar3 * dVar24) * dVar5;
  param_1[0xe] = ((dVar1 * dVar16 - dVar2 * dVar22) + dVar4 * dVar24) * -1.0 * dVar5;
  return param_1;
}



/* 14003f050  FUN_14003f050  size=143 */

/* [analysis] engine; 143 bytes, 37 instrs, 1 branches; callers: 1, callees: 1 */

void FUN_14003f050(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  puVar2 = (undefined8 *)FUN_140195db0(param_1,0x2b0,0);
  lVar4 = 5;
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
  uVar1 = puVar5[0x15];
  puVar3[0x14] = puVar5[0x14];
  puVar3[0x15] = uVar1;
  return;
}



/* 14003f0e0  FUN_14003f0e0  size=27 */

/* [analysis] engine; 27 bytes, 8 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_14003f0e0(longlong param_1,undefined8 *param_2)

{
  *param_2 = *(undefined8 *)(param_1 + 0x60);
  param_2[1] = *(undefined8 *)(param_1 + 0x68);
  param_2[2] = *(undefined8 *)(param_1 + 0x70);
  return param_2;
}



/* 14003f100  FUN_14003f100  size=641 */

/* [analysis] engine; 641 bytes, 145 instrs, 4 branches; callers: 2, callees: 1 */

undefined8 * FUN_14003f100(undefined8 *param_1,longlong param_2)

{
  double *pdVar1;
  double *pdVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  longlong lVar21;
  undefined1 (*pauVar22) [16];
  double *pdVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  undefined1 auStack_1a8 [16];
  double local_198 [2];
  double local_188 [2];
  double local_178 [10];
  double adStack_128 [4];
  double local_108 [14];
  double local_98 [4];
  double adStack_78 [12];
  
  lVar21 = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  lVar26 = 2;
  param_1[4] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  lVar24 = param_2 - (longlong)local_108;
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  lVar25 = 2;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0x3f800000;
  *param_1 = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0x3f800000;
  param_1[8] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  pauVar22 = (undefined1 (*) [16])local_108;
  do {
    pdVar23 = (double *)((longlong)pauVar22 + lVar24 + 0x10);
    dVar15 = *pdVar23;
    dVar5 = ((double *)((longlong)pauVar22 + lVar24))[1] * 536870913.0;
    dVar14 = pdVar23[1] * 536870913.0;
    auVar3._8_4_ = SUB84(dVar5,0);
    auVar3._0_8_ = *(double *)((longlong)pauVar22 + lVar24) * 536870913.0;
    auVar3._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    pauVar22[-1] = auVar3;
    pdVar23 = (double *)((longlong)pauVar22 + lVar24 + 0x20);
    dVar16 = *pdVar23;
    dVar5 = pdVar23[1];
    auVar6._8_4_ = SUB84(dVar14,0);
    auVar6._0_8_ = dVar15 * 536870913.0;
    auVar6._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
    *pauVar22 = auVar6;
    pdVar23 = (double *)((longlong)pauVar22 + lVar24 + 0x30);
    dVar15 = *pdVar23;
    dVar5 = dVar5 * 536870913.0;
    dVar14 = pdVar23[1] * 536870913.0;
    auVar4._8_4_ = SUB84(dVar5,0);
    auVar4._0_8_ = dVar16 * 536870913.0;
    auVar4._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    pauVar22[1] = auVar4;
    auVar7._8_4_ = SUB84(dVar14,0);
    auVar7._0_8_ = dVar15 * 536870913.0;
    auVar7._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
    pauVar22[2] = auVar7;
    lVar25 = lVar25 + -1;
    pauVar22 = pauVar22 + 4;
  } while (lVar25 != 0);
  pdVar23 = (double *)(param_2 + 0x10);
  do {
    pdVar2 = (double *)((longlong)adStack_128 + -param_2 + (longlong)pdVar23);
    pdVar1 = (double *)((longlong)adStack_128 + -param_2 + 0x10 + (longlong)pdVar23);
    dVar14 = *pdVar1;
    dVar15 = pdVar1[1];
    dVar5 = pdVar2[1] - pdVar23[-1];
    dVar16 = *pdVar23;
    dVar17 = pdVar23[1];
    auVar8._8_4_ = SUB84(dVar5,0);
    auVar8._0_8_ = *pdVar2 - pdVar23[-2];
    auVar8._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    *(undefined1 (*) [16])(auStack_1a8 + -param_2 + (longlong)pdVar23) = auVar8;
    pdVar1 = (double *)(((longlong)local_108 - param_2) + (longlong)pdVar23);
    dVar18 = *pdVar1;
    dVar5 = pdVar1[1];
    dVar19 = pdVar23[2];
    dVar20 = pdVar23[3];
    pdVar1 = (double *)((longlong)local_198 + -param_2 + (longlong)pdVar23);
    *pdVar1 = dVar14 - dVar16;
    pdVar1[1] = dVar15 - dVar17;
    pdVar1 = (double *)((longlong)local_108 + (0x10 - param_2) + (longlong)pdVar23);
    dVar14 = *pdVar1;
    dVar15 = pdVar1[1];
    dVar5 = dVar5 - dVar20;
    dVar16 = pdVar23[4];
    dVar17 = pdVar23[5];
    auVar9._8_4_ = SUB84(dVar5,0);
    auVar9._0_8_ = dVar18 - dVar19;
    auVar9._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    *(undefined1 (*) [16])(((longlong)local_188 - param_2) + (longlong)pdVar23) = auVar9;
    pdVar1 = (double *)(((longlong)local_178 - param_2) + (longlong)pdVar23);
    *pdVar1 = dVar14 - dVar16;
    pdVar1[1] = dVar15 - dVar17;
    pdVar23 = pdVar23 + 8;
    lVar26 = lVar26 + -1;
  } while (lVar26 != 0);
  lVar24 = 0;
  do {
    dVar14 = *(double *)((longlong)local_108 + lVar24 + 8);
    dVar5 = *(double *)((longlong)adStack_128 + lVar24 + 0x18) -
            *(double *)((longlong)local_198 + lVar24 + 8);
    dVar15 = *(double *)((longlong)local_188 + lVar24 + 8);
    auVar10._8_4_ = SUB84(dVar5,0);
    auVar10._0_8_ =
         *(double *)((longlong)adStack_128 + lVar24 + 0x10) -
         *(double *)((longlong)local_198 + lVar24);
    auVar10._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    *(undefined1 (*) [16])((longlong)local_98 + lVar24) = auVar10;
    dVar16 = *(double *)((longlong)local_108 + lVar24 + 0x10);
    dVar5 = *(double *)((longlong)local_108 + lVar24 + 0x18);
    dVar17 = *(double *)((longlong)local_178 + lVar24);
    dVar18 = *(double *)((longlong)local_178 + lVar24 + 8);
    *(double *)((longlong)local_98 + lVar24 + 0x10) =
         *(double *)((longlong)local_108 + lVar24) - *(double *)((longlong)local_188 + lVar24);
    *(double *)((longlong)local_98 + lVar24 + 0x18) = dVar14 - dVar15;
    dVar14 = *(double *)((longlong)local_108 + lVar24 + 0x20);
    dVar15 = *(double *)((longlong)local_108 + lVar24 + 0x28);
    dVar5 = dVar5 - dVar18;
    dVar18 = *(double *)((longlong)local_178 + lVar24 + 0x10);
    dVar19 = *(double *)((longlong)local_178 + lVar24 + 0x18);
    auVar11._8_4_ = SUB84(dVar5,0);
    auVar11._0_8_ = dVar16 - dVar17;
    auVar11._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    *(undefined1 (*) [16])((longlong)adStack_78 + lVar24) = auVar11;
    *(double *)((longlong)adStack_78 + lVar24 + 0x10) = dVar14 - dVar18;
    *(double *)((longlong)adStack_78 + lVar24 + 0x18) = dVar15 - dVar19;
    lVar24 = lVar24 + 0x40;
  } while (lVar24 < 0x80);
  do {
    pdVar23 = (double *)(param_2 + 0x10 + lVar21);
    dVar14 = *pdVar23;
    dVar15 = pdVar23[1];
    dVar5 = ((double *)(param_2 + lVar21))[1] - *(double *)((longlong)local_98 + lVar21 + 8);
    dVar16 = *(double *)((longlong)local_98 + lVar21 + 0x10);
    dVar17 = *(double *)((longlong)local_98 + lVar21 + 0x18);
    auVar12._8_4_ = SUB84(dVar5,0);
    auVar12._0_8_ = *(double *)(param_2 + lVar21) - *(double *)((longlong)local_98 + lVar21);
    auVar12._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    *(undefined1 (*) [16])((longlong)local_198 + lVar21) = auVar12;
    pdVar23 = (double *)(param_2 + 0x20 + lVar21);
    dVar18 = *pdVar23;
    dVar5 = pdVar23[1];
    dVar19 = *(double *)((longlong)adStack_78 + lVar21);
    dVar20 = *(double *)((longlong)adStack_78 + lVar21 + 8);
    *(double *)((longlong)local_188 + lVar21) = dVar14 - dVar16;
    *(double *)((longlong)local_188 + lVar21 + 8) = dVar15 - dVar17;
    pdVar23 = (double *)(param_2 + 0x30 + lVar21);
    dVar14 = *pdVar23;
    dVar15 = pdVar23[1];
    dVar5 = dVar5 - dVar20;
    dVar16 = *(double *)((longlong)adStack_78 + lVar21 + 0x10);
    dVar17 = *(double *)((longlong)adStack_78 + lVar21 + 0x18);
    auVar13._8_4_ = SUB84(dVar5,0);
    auVar13._0_8_ = dVar18 - dVar19;
    auVar13._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    *(undefined1 (*) [16])((longlong)local_178 + lVar21) = auVar13;
    *(double *)((longlong)local_178 + lVar21 + 0x10) = dVar14 - dVar16;
    *(double *)((longlong)local_178 + lVar21 + 0x18) = dVar15 - dVar17;
    lVar21 = lVar21 + 0x40;
  } while (lVar21 < 0x80);
  FUN_140443c30(local_98,param_1);
  FUN_140443c30(local_198,param_1 + 8);
  return param_1;
}



/* 14003f390  FUN_14003f390  size=501 */

/* [analysis] engine; 501 bytes, 100 instrs, 0 branches; callers: 8, callees: 1 */

undefined4 * FUN_14003f390(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte bVar5;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  FUN_14001a040(param_1 + 10,param_2 + 10);
  FUN_14001a040(param_1 + 0x12,param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  uVar4 = *(undefined8 *)(param_2 + 0x35);
  *(undefined8 *)(param_1 + 0x33) = *(undefined8 *)(param_2 + 0x33);
  *(undefined8 *)(param_1 + 0x35) = uVar4;
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  uVar4 = *(undefined8 *)(param_2 + 0x3b);
  *(undefined8 *)(param_1 + 0x39) = *(undefined8 *)(param_2 + 0x39);
  *(undefined8 *)(param_1 + 0x3b) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x3f);
  *(undefined8 *)(param_1 + 0x3d) = *(undefined8 *)(param_2 + 0x3d);
  *(undefined8 *)(param_1 + 0x3f) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x43);
  *(undefined8 *)(param_1 + 0x41) = *(undefined8 *)(param_2 + 0x41);
  *(undefined8 *)(param_1 + 0x43) = uVar4;
  param_1[0x45] = param_2[0x45];
  *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x4a) = *(undefined8 *)(param_2 + 0x4a);
  bVar5 = (*(byte *)(param_1 + 0x4c) ^ *(byte *)(param_2 + 0x4c)) & 1 ^ *(byte *)(param_1 + 0x4c);
  *(byte *)(param_1 + 0x4c) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x4c)) & 2 ^ bVar5;
  *(byte *)(param_1 + 0x4c) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x4c)) & 4 ^ bVar5;
  *(byte *)(param_1 + 0x4c) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x4c)) & 8 ^ bVar5;
  *(byte *)(param_1 + 0x4c) = bVar5;
  *(byte *)(param_1 + 0x4c) = (bVar5 ^ *(byte *)(param_2 + 0x4c)) & 0x10 ^ bVar5;
  *(undefined8 *)(param_1 + 0x4d) = *(undefined8 *)(param_2 + 0x4d);
  param_1[0x4f] = param_2[0x4f];
  return param_1;
}



/* 14003f590  FUN_14003f590  size=585 */

/* [analysis] engine; 585 bytes, 126 instrs, 8 branches; callers: 7, callees: 1 */

undefined4 * FUN_14003f590(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  byte bVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  
  if (((undefined4 *)((longlong)param_2 + 0x1fU) < param_1) ||
     ((undefined4 *)((longlong)param_1 + 0x1f) < param_2)) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    uVar5 = param_2[5];
    uVar6 = param_2[6];
    uVar7 = param_2[7];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = uVar4;
    param_1[5] = uVar5;
    param_1[6] = uVar6;
    param_1[7] = uVar7;
  }
  else {
    lVar10 = 0x20;
    puVar12 = param_1;
    do {
      *(undefined1 *)puVar12 =
           *(undefined1 *)(((longlong)param_2 - (longlong)param_1) + (longlong)puVar12);
      puVar12 = (undefined4 *)((longlong)puVar12 + 1);
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  plVar11 = (longlong *)(param_2 + 10);
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  if ((longlong *)(param_1 + 10) != plVar11) {
    if (7 < *(ulonglong *)(param_2 + 0x10)) {
      plVar11 = (longlong *)*plVar11;
    }
    FUN_140018ff0(param_1 + 10,plVar11,*(undefined8 *)(param_2 + 0xe));
  }
  plVar11 = (longlong *)(param_2 + 0x12);
  if ((longlong *)(param_1 + 0x12) != plVar11) {
    if (7 < *(ulonglong *)(param_2 + 0x18)) {
      plVar11 = (longlong *)*plVar11;
    }
    FUN_140018ff0(param_1 + 0x12,plVar11,*(undefined8 *)(param_2 + 0x16));
  }
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = uVar8;
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  uVar8 = *(undefined8 *)(param_2 + 0x35);
  *(undefined8 *)(param_1 + 0x33) = *(undefined8 *)(param_2 + 0x33);
  *(undefined8 *)(param_1 + 0x35) = uVar8;
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  uVar8 = *(undefined8 *)(param_2 + 0x3b);
  *(undefined8 *)(param_1 + 0x39) = *(undefined8 *)(param_2 + 0x39);
  *(undefined8 *)(param_1 + 0x3b) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x3f);
  *(undefined8 *)(param_1 + 0x3d) = *(undefined8 *)(param_2 + 0x3d);
  *(undefined8 *)(param_1 + 0x3f) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0x43);
  *(undefined8 *)(param_1 + 0x41) = *(undefined8 *)(param_2 + 0x41);
  *(undefined8 *)(param_1 + 0x43) = uVar8;
  param_1[0x45] = param_2[0x45];
  *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x4a) = *(undefined8 *)(param_2 + 0x4a);
  bVar9 = (*(byte *)(param_1 + 0x4c) ^ *(byte *)(param_2 + 0x4c)) & 1 ^ *(byte *)(param_1 + 0x4c);
  *(byte *)(param_1 + 0x4c) = bVar9;
  bVar9 = (bVar9 ^ *(byte *)(param_2 + 0x4c)) & 2 ^ bVar9;
  *(byte *)(param_1 + 0x4c) = bVar9;
  bVar9 = (bVar9 ^ *(byte *)(param_2 + 0x4c)) & 4 ^ bVar9;
  *(byte *)(param_1 + 0x4c) = bVar9;
  bVar9 = (bVar9 ^ *(byte *)(param_2 + 0x4c)) & 8 ^ bVar9;
  *(byte *)(param_1 + 0x4c) = bVar9;
  *(byte *)(param_1 + 0x4c) = (bVar9 ^ *(byte *)(param_2 + 0x4c)) & 0x10 ^ bVar9;
  *(undefined8 *)(param_1 + 0x4d) = *(undefined8 *)(param_2 + 0x4d);
  param_1[0x4f] = param_2[0x4f];
  return param_1;
}



/* 14003f7e0  FUN_14003f7e0  size=187 */

/* [analysis] engine; 187 bytes, 49 instrs, 4 branches; callers: 2, callees: 1 */

float * FUN_14003f7e0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[2];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  if (0.0 < fVar4) {
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1405eeca0(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    fVar4 = 1.0 / fVar4;
    *param_1 = fVar4 * fVar2;
    param_1[1] = fVar4 * fVar3;
    param_1[2] = fVar4 * fVar1;
  }
  else {
    fVar1 = param_2[2];
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    param_1[2] = fVar1;
  }
  return param_1;
}



/* 14003f8a0  FUN_14003f8a0  size=129 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 129 bytes, 30 instrs, 0 branches; callers: 2, callees: 4 */

void FUN_14003f8a0(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_178 [32];
  undefined1 local_158 [40];
  undefined1 local_130 [32];
  undefined1 local_110 [248];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_178;
  FUN_14003f390(local_158,param_1);
  FUN_14003f590(param_1,param_2);
  FUN_14003f590(param_2,local_158);
  FUN_14001b890(local_110);
  FUN_14001b890(local_130);
  return;
}



/* 14003f930  FUN_14003f930  size=206 */

/* [analysis] engine; 206 bytes, 56 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14003f930(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x140) {
      FUN_14001b890(lVar1 + 0x48);
      FUN_14001b890(lVar1 + 0x28);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x140) * 0x140)) &&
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



/* 14003fa00  FUN_14003fa00  size=44 */

/* [analysis] engine; 44 bytes, 17 instrs, 6 branches; callers: 1, callees: 0 */

undefined1 FUN_14003fa00(float *param_1)

{
  if (((*param_1 == 0.0) && (param_1[1] == 0.0)) && (param_1[2] == 0.0)) {
    return 1;
  }
  return 0;
}



/* 14003fa30  FUN_14003fa30  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 3, callees: 1 */

longlong FUN_14003fa30(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x140) {
    FUN_14003f390(param_3,param_1);
    param_3 = param_3 + 0x140;
  }
  return param_3;
}



/* 14003faa0  FUN_14003faa0  size=389 */

/* [analysis] engine; 389 bytes, 110 instrs, 6 branches; callers: 2, callees: 6 */

longlong FUN_14003faa0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar6 = *param_1;
  lVar8 = (param_1[1] - lVar6) / 0x140;
  if (lVar8 == 0xcccccccccccccc) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar8 + 1;
  uVar7 = (param_1[2] - lVar6) / 0x140;
  if (0xcccccccccccccc - (uVar7 >> 1) < uVar7) {
    uVar4 = 0xcccccccccccccc;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar4 = uVar1;
    if (uVar1 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0xcccccccccccccc < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar2 = FUN_14001ae20(uVar4 * 0x140);
  lVar3 = ((param_2 - lVar6) / 0x140) * 0x140 + lVar2;
  plVar5 = param_1;
  lVar6 = lVar2;
  uVar7 = uVar4;
  lVar8 = lVar3 + 0x140;
  FUN_14003f390(lVar3,param_3);
  if (param_2 == param_1[1]) {
    FUN_14003fa30(*param_1,param_1[1],lVar2,param_1,plVar5,lVar6,uVar7,lVar3,lVar8);
  }
  else {
    FUN_14003fa30(*param_1,param_2,lVar2,param_1,plVar5,lVar6,uVar7,lVar3,lVar8);
    FUN_14003fa30(param_2,param_1[1],lVar3 + 0x140,param_1);
  }
  FUN_14003fca0(param_1,lVar2,uVar1,uVar4);
  return lVar3;
}



/* 14003fc30  FUN_14003fc30  size=99 */

/* [analysis] engine; 99 bytes, 27 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_14003fc30(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == 0) {
    return;
  }
  lVar2 = lVar1;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x140)) &&
     (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 14003fca0  FUN_14003fca0  size=262 */

/* [analysis] engine; 262 bytes, 70 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_14003fca0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x140) {
      FUN_14001b890(lVar1 + 0x48);
      FUN_14001b890(lVar1 + 0x28);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x140) * 0x140)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x140 + param_2;
  param_1[2] = param_4 * 0x140 + param_2;
  return;
}



/* 14003fdb0  FUN_14003fdb0  size=63 */

/* [analysis] engine; 63 bytes, 18 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14003fdb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x140) {
    FUN_14001b890(lVar2 + 0x48);
    FUN_14001b890(lVar2 + 0x28);
  }
  return;
}



/* 14003fdf0  FUN_14003fdf0  size=168 */

/* [analysis] engine; 168 bytes, 45 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14003fdf0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x140) {
    FUN_14001b890(lVar2 + 0x48);
    FUN_14001b890(lVar2 + 0x28);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x140)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 14003fea0  seNamedObjectList<seWaypoint>::vfunction2  size=330 */

/* [analysis] engine; 330 bytes, 98 instrs, 16 branches; callers: 0, callees: 2 */

ulonglong __thiscall
seNamedObjectList<seWaypoint>::vfunction2
          (seNamedObjectList<seWaypoint> *this,undefined8 *param_1,undefined8 param_2,
          undefined4 param_3)

{
  undefined8 *puVar1;
  double dVar2;
  seNamedObjectList<seWaypoint>_vftable *psVar3;
  deleting_destructor *pdVar4;
  ulonglong uVar5;
  seNamedObjectList<seWaypoint>_vftable *psVar6;
  undefined8 *puVar7;
  seNamedObjectList<seWaypoint>_vftable *psVar8;
  double dVar9;
  
  puVar7 = (undefined8 *)0x0;
  psVar8 = this[4].vftablePtr;
  dVar2 = 1.7976931348623157e+308;
  if (this + 1 == (seNamedObjectList<seWaypoint> *)0x0) {
    psVar6 = (seNamedObjectList<seWaypoint>_vftable *)0x0;
  }
  else {
    psVar6 = this[1].vftablePtr;
    dVar2 = 1.7976931348623157e+308;
  }
  for (; psVar3 = (seNamedObjectList<seWaypoint>_vftable *)
                  ((longlong)&(this[4].vftablePtr)->deleting_destructor +
                  (longlong)&(this[5].vftablePtr)->deleting_destructor), psVar8 != psVar3;
      psVar8 = (seNamedObjectList<seWaypoint>_vftable *)((longlong)&psVar8->deleting_destructor + 1)
      ) {
    if (psVar6 == (seNamedObjectList<seWaypoint>_vftable *)0x0) {
      pdVar4 = (deleting_destructor *)0x0;
    }
    else {
      pdVar4 = psVar6->deleting_destructor;
    }
    if ((*(byte *)(*(longlong *)
                    (*(longlong *)(pdVar4 + 8) +
                    (*(longlong *)(pdVar4 + 0x10) - 1U & (ulonglong)psVar8) * 8) + 0x1d0) & 0x40) !=
        0) {
      if (psVar6 == (seNamedObjectList<seWaypoint>_vftable *)0x0) {
        pdVar4 = (deleting_destructor *)0x0;
      }
      else {
        pdVar4 = psVar6->deleting_destructor;
      }
      dVar9 = (double)FUN_140440020(*(longlong *)
                                     (*(longlong *)(pdVar4 + 8) +
                                     (*(longlong *)(pdVar4 + 0x10) - 1U & (ulonglong)psVar8) * 8) +
                                    0x78,param_2);
      if (dVar9 < dVar2) {
        if (psVar6 == (seNamedObjectList<seWaypoint>_vftable *)0x0) {
          pdVar4 = (deleting_destructor *)0x0;
        }
        else {
          pdVar4 = psVar6->deleting_destructor;
        }
        puVar7 = *(undefined8 **)
                  (*(longlong *)(pdVar4 + 8) +
                  (*(longlong *)(pdVar4 + 0x10) - 1U & (ulonglong)psVar8) * 8);
        dVar2 = dVar9;
      }
    }
  }
  if (puVar7 == (undefined8 *)0x0) {
    return (ulonglong)psVar3 & 0xffffffffffffff00;
  }
  *(undefined4 *)(param_1 + 1) = 8;
  *(undefined4 *)((longlong)param_1 + 0x44) = param_3;
  if (param_1 + 9 != puVar7) {
    puVar1 = puVar7 + 2;
    if (7 < (ulonglong)puVar7[3]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    FUN_140018ff0(param_1 + 9,puVar7,*puVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00014003ffe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)*param_1)(param_1,1);
  return uVar5;
}



/* 14003fff0  FUN_14003fff0  size=85 */

/* [analysis] engine; 85 bytes, 24 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_14003fff0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_14001b890(lVar2 + 0x48);
      FUN_14001b890(lVar2 + 0x28);
      lVar2 = lVar2 + 0x140;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}



