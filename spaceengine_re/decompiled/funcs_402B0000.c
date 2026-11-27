/* SpaceEngine decompilation, addresses 0x1402b0000-0x1402bffff */

/* 1402b00a0  FUN_1402b00a0  size=66 */

/* [analysis] win32-platform; 66 bytes, 15 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1402b00a0(longlong *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  *param_1 = *param_1 + (ulonglong)param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  DAT_140e62fd8 = DAT_140e62fd8 + (ulonglong)param_2;
                    /* WARNING: Could not recover jumptable at 0x0001402b00d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  return;
}



/* 1402b01c0  FUN_1402b01c0  size=271 */

/* [analysis] win32-platform; 271 bytes, 59 instrs, 8 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; text: "Destroying models "
   "MemoryManager::MinusMemory():  RAM underflow " "MemoryManager::MinusMemory(): VRAM underflow "
   "seMeshCache::Destroy(): Video memory leak detected! (%ill bytes) "; callers: 0, callees: 6 */

void FUN_1402b01c0(void)

{
  __uint64 *p_Var1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  
  if (DAT_1407ecad0 != '\0') {
    FUN_14029dec0("Destroying models\n");
    lVar3 = DAT_1407ecaf0;
    while (lVar3 != 0) {
      uVar4 = FUN_1402aef60(lVar3);
      if (uVar4 != 0) {
        DAT_1407eca90 = DAT_1407eca90 - (ulonglong)uVar4;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 - (ulonglong)uVar4;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        if (DAT_140e63028 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
        }
        if (DAT_140e62fd8 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
        }
      }
      lVar2 = *(longlong *)(lVar3 + 0xf0);
      FUN_1402af240(lVar3);
      lVar3 = lVar2;
    }
    if (DAT_1407eca90 != 0) {
      FUN_14029dfe0("seMeshCache::Destroy(): Video memory leak detected! (%ill bytes)\n");
    }
    if (DAT_1407ecac8 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_1407ecac8 + -8);
      _eh_vector_destructor_iterator_(DAT_1407ecac8,0xf8,*p_Var1,FUN_140029240);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xf8 + 8);
      DAT_1407ecac8 = (void *)0x0;
    }
  }
  return;
}



/* 1402b02e0  FUN_1402b02e0  size=297 */

/* [analysis] engine; 297 bytes, 66 instrs, 7 branches; text: "seMeshCache::Init(): Can't allocate
   memory for mesh cache data "; callers: 0, callees: 3 */

void FUN_1402b02e0(void)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar5 = DAT_1407ecab0;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar6 = CONCAT44(0,DAT_1407ecab0);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar6;
    uVar2 = SUB168(ZEXT816(0xf8) * auVar1,0);
    if (SUB168(ZEXT816(0xf8) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = uVar2 + 8;
    if (0xfffffffffffffff7 < uVar2) {
      lVar3 = -1;
    }
    puVar4 = (ulonglong *)FUN_1400ca748(lVar3);
    if (puVar4 == (ulonglong *)0x0) {
      puVar4 = (ulonglong *)0x0;
    }
    else {
      *puVar4 = uVar6;
      puVar4 = puVar4 + 1;
      _eh_vector_constructor_iterator_(puVar4,0xf8,(ulonglong)uVar5,FUN_140029280,FUN_140029240);
    }
    DAT_1407ecac8 = puVar4;
    if (puVar4 == (ulonglong *)0x0) {
      FUN_14029dca0();
      DAT_1407ecab0 = 0;
    }
    uVar5 = 0;
    DAT_1407ecad8 = DAT_1407ecac8;
    if (DAT_1407ecab0 != 1) {
      lVar3 = 0;
      do {
        uVar5 = uVar5 + 1;
        *(ulonglong **)(lVar3 + 0xd0 + (longlong)DAT_1407ecac8) =
             DAT_1407ecac8 + (longlong)(int)uVar5 * 0x1f;
        lVar3 = lVar3 + 0xf8;
      } while (uVar5 < DAT_1407ecab0 - 1);
    }
    DAT_1407ecac8[(ulonglong)(DAT_1407ecab0 - 1) * 0x1f + 0x1a] = 0;
    DAT_1407ecad0 = 1;
  }
  return;
}



/* 1402b0480  FUN_1402b0480  size=109 */

/* [analysis] engine; 109 bytes, 23 instrs, 2 branches; callers: 1, callees: 2 */

float FUN_1402b0480(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0xec) /
          (((param_2 * 4.0) / *(float *)(DAT_14080b510 + 0x3584)) * *(float *)(param_1 + 0x7e44));
  if (fVar2 < 0.0) {
    fVar2 = (float)FUN_1405eeca0(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  fVar1 = (float)FUN_1405eb2b0(fVar2 + fVar2);
  fVar2 = 1.0;
  if (1.0 <= fVar1 * 0.5) {
    fVar2 = fVar1 * 0.5;
  }
  return fVar2;
}



/* 1402b0500  FUN_1402b0500  size=430 */

/* [analysis] engine; 430 bytes, 81 instrs, 6 branches; api: FUN_14014aa00; callers: 2, callees: 0
    */

void FUN_1402b0500(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (7 < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x7e44) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  if (param_1[0xb] != 0) {
    (*DAT_140800db8)();
    param_1[0xb] = 0;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xc8000000;
  puVar1 = param_1 + 0xfc9;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x8000000;
  *(byte *)((longlong)param_1 + 100) = *(byte *)((longlong)param_1 + 100) & 0xfe;
  param_1[0xfcb] = 0;
  if (0xf < (ulonglong)param_1[0xfcc]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x10] = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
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
  param_1[0xfcd] = 0;
  *(undefined4 *)(param_1 + 0xfce) = 0;
  param_1[0xd] = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x3fc00000;
  *(undefined2 *)(param_1 + 0xfc7) = 0xffff;
  *(undefined1 *)((longlong)param_1 + 0x7e3a) = 0xff;
  *(undefined4 *)((longlong)param_1 + 0x7e3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xfc8) = 0x3f800000;
  if (param_1[0xfc1] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc1] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e14) = 0;
  *(undefined4 *)(param_1 + 0xfc2) = 0;
  if (param_1[0xfc4] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc4] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e2c) = 0;
  *(undefined4 *)(param_1 + 0xfc5) = 0;
  return;
}



/* 1402b06c0  FUN_1402b06c0  size=2869 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2869 bytes, 634 instrs, 74 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void FUN_1402b06c0(longlong param_1,longlong param_2)

{
  float fVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  void *pvVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *****pppppuVar10;
  undefined8 *****pppppuVar11;
  undefined8 ****ppppuVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined8 ****ppppuVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined1 auStackY_228 [32];
  longlong local_1f8;
  undefined8 *****local_1e0;
  undefined8 *****local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 *****local_188;
  undefined8 ****ppppuStack_180;
  undefined8 ****local_178;
  undefined8 ****ppppuStack_170;
  undefined4 local_168;
  undefined8 local_164;
  undefined8 local_15c;
  undefined4 local_154;
  undefined8 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8 [64];
  undefined1 local_a8 [64];
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_228;
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x88);
  fVar18 = *(float *)(param_2 + 0x8c);
  fVar1 = *(float *)(param_2 + 0xd8);
  *(float *)(param_1 + 0x7c) = fVar18;
  *(float *)(param_1 + 0x80) = fVar18;
  *(float *)(param_1 + 0x84) = fVar18 * fVar1;
  uVar8 = *(undefined8 *)(param_2 + 0xb8);
  local_164 = 0;
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0x90) = uVar8;
  local_15c = 0;
  uVar8 = *(undefined8 *)(param_2 + 200);
  local_150 = 0;
  local_148 = 0;
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 0xa0) = uVar8;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xd0);
  local_168 = *(undefined4 *)(param_1 + 0x7c);
  local_154 = *(undefined4 *)(param_1 + 0x80);
  local_140 = *(undefined4 *)(param_1 + 0x84);
  local_128 = 0x3f800000;
  uStack_120 = 0;
  local_108 = 0;
  uStack_100 = 0x3f800000;
  local_f8 = *(undefined4 *)(param_1 + 0x70);
  local_f0 = *(undefined4 *)(param_1 + 0x78);
  local_118 = 0x3f80000000000000;
  uStack_110 = 0;
  local_f4 = *(undefined4 *)(param_1 + 0x74);
  local_1c8 = *(undefined8 ******)(param_1 + 0x88);
  local_1b8 = *(ulonglong *)(param_1 + 0x94);
  local_1a8 = *(undefined4 *)(param_1 + 0xa0);
  local_1a0 = *(undefined4 *)(param_1 + 0xa8);
  local_1a4 = *(undefined4 *)(param_1 + 0xa4);
  local_13c = 0;
  local_138 = 0;
  uStack_130 = 0x3f80000000000000;
  local_ec = 0x3f800000;
  uStack_1c0 = (ulonglong)*(uint *)(param_1 + 0x90);
  local_1b0 = (ulonglong)*(uint *)(param_1 + 0x9c);
  local_19c = 0;
  local_198 = 0;
  uStack_190 = 0x3f80000000000000;
  uVar8 = FUN_140028e30(local_e8,&local_1c8,&local_128);
  puVar9 = (undefined8 *)FUN_140028e30(local_a8,uVar8,&local_168);
  uVar8 = puVar9[1];
  *(undefined8 *)(param_1 + 0xac) = *puVar9;
  *(undefined8 *)(param_1 + 0xb4) = uVar8;
  uVar8 = puVar9[3];
  *(undefined8 *)(param_1 + 0xbc) = puVar9[2];
  *(undefined8 *)(param_1 + 0xc4) = uVar8;
  local_1f8 = param_2 + 0xf8;
  uVar8 = puVar9[5];
  uVar16 = 0xf;
  *(undefined8 *)(param_1 + 0xcc) = puVar9[4];
  *(undefined8 *)(param_1 + 0xd4) = uVar8;
  uVar8 = puVar9[7];
  *(undefined8 *)(param_1 + 0xdc) = puVar9[6];
  *(undefined8 *)(param_1 + 0xe4) = uVar8;
  *(byte *)(param_1 + 0x4c) = *(byte *)(param_2 + 0x464) & 1;
  *(undefined4 *)(param_1 + 0x7e44) = *(undefined4 *)(param_2 + 0xd4);
  lVar4 = DAT_140d94ce8;
  uVar3 = *(ulonglong *)(param_2 + 0x108);
  if (uVar3 != 0) {
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar3) goto LAB_1402b11f1;
    puVar9 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar9 = DAT_140d94cd8;
    }
    if (0xf < *(ulonglong *)(param_2 + 0x110)) {
      local_1f8 = *(longlong *)local_1f8;
    }
    uVar3 = DAT_140d94ce8 + uVar3;
    pppppuVar10 = &local_1c8;
    uVar14 = 0xf;
    local_1c8 = (undefined8 *****)0x0;
    uStack_1c0 = 0;
    if (0xf < uVar3) {
      uVar14 = uVar3 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      pppppuVar10 = (undefined8 *****)FUN_14001ae20(uVar14 + 1);
      local_1c8 = pppppuVar10;
    }
    local_1b8 = uVar3;
    local_1b0 = uVar14;
    FUN_1405f3b80(pppppuVar10,puVar9,lVar4);
    FUN_1405f3b80((longlong)pppppuVar10 + lVar4,local_1f8);
    *(undefined1 *)((longlong)pppppuVar10 + uVar3) = 0;
    FUN_14001b050(param_2 + 0xf8,&local_1c8);
    if (0xf < local_1b0) {
      if ((0xfff < local_1b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1]))))
      goto LAB_1402b11d8;
      thunk_FUN_14014aa00();
    }
  }
  lVar4 = DAT_140d94ce8;
  plVar13 = (longlong *)(param_2 + 0x118);
  uVar3 = *(ulonglong *)(param_2 + 0x128);
  if (uVar3 != 0) {
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar3) goto LAB_1402b11f1;
    puVar9 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar9 = DAT_140d94cd8;
    }
    local_1f8 = (longlong)plVar13;
    if (0xf < *(ulonglong *)(param_2 + 0x130)) {
      local_1f8 = *plVar13;
    }
    pppppuVar10 = &local_1c8;
    uVar14 = 0xf;
    local_1c8 = (undefined8 *****)0x0;
    uStack_1c0 = 0;
    if (0xf < DAT_140d94ce8 + uVar3) {
      uVar14 = DAT_140d94ce8 + uVar3 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      pppppuVar10 = (undefined8 *****)FUN_14001ae20(uVar14 + 1);
      local_1c8 = pppppuVar10;
    }
    local_1b8 = lVar4 + uVar3;
    local_1b0 = uVar14;
    FUN_1405f3b80(pppppuVar10,puVar9,lVar4);
    FUN_1405f3b80((longlong)pppppuVar10 + lVar4,local_1f8);
    *(undefined1 *)((longlong)pppppuVar10 + lVar4 + uVar3) = 0;
    FUN_14001b050(plVar13,&local_1c8);
    if (0xf < local_1b0) {
      if ((0xfff < local_1b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1]))))
      goto LAB_1402b11d8;
      thunk_FUN_14014aa00();
    }
  }
  local_1f8 = 0;
  pppppuVar10 = (undefined8 *****)(param_2 + 0x138);
  do {
    lVar4 = DAT_140d94ce8;
    ppppuVar12 = pppppuVar10[2];
    if (ppppuVar12 != (undefined8 ****)0x0) {
      if ((undefined8 ****)(0x7fffffffffffffffU - DAT_140d94ce8) < ppppuVar12) goto LAB_1402b11f1;
      puVar9 = &DAT_140d94cd8;
      if (0xf < DAT_140d94cf0) {
        puVar9 = DAT_140d94cd8;
      }
      local_1e0 = pppppuVar10;
      if ((undefined8 ****)0xf < pppppuVar10[3]) {
        local_1e0 = (undefined8 *****)*pppppuVar10;
      }
      ppppuVar12 = (undefined8 ****)(DAT_140d94ce8 + (longlong)ppppuVar12);
      pppppuVar11 = &local_188;
      ppppuVar15 = (undefined8 ****)0xf;
      local_188 = (undefined8 *****)0x0;
      ppppuStack_180 = (undefined8 ****)0x0;
      if ((undefined8 ****)0xf < ppppuVar12) {
        ppppuVar15 = (undefined8 ****)((ulonglong)ppppuVar12 | 0xf);
        if (ppppuVar15 < (undefined8 ****)0x8000000000000000) {
          if (ppppuVar15 < (undefined8 ****)0x16) {
            ppppuVar15 = (undefined8 ****)0x16;
          }
        }
        else {
          ppppuVar15 = (undefined8 ****)0x7fffffffffffffff;
        }
        pppppuVar11 = (undefined8 *****)FUN_14001ae20((longlong)ppppuVar15 + 1);
        local_188 = pppppuVar11;
      }
      local_178 = ppppuVar12;
      ppppuStack_170 = ppppuVar15;
      FUN_1405f3b80(pppppuVar11,puVar9,lVar4);
      FUN_1405f3b80((longlong)pppppuVar11 + lVar4,local_1e0);
      *(undefined1 *)((longlong)pppppuVar11 + (longlong)ppppuVar12) = 0;
      if ((undefined8 ******)pppppuVar10 == &local_188) {
        ppppuVar12 = ppppuStack_170;
      }
      else {
        if ((undefined8 ****)0xf < pppppuVar10[3]) {
          ppppuVar12 = *pppppuVar10;
          ppppuVar15 = ppppuVar12;
          if ((0xfff < (longlong)pppppuVar10[3] + 1U) &&
             (ppppuVar15 = (undefined8 ****)ppppuVar12[-1],
             0x1f < (ulonglong)((longlong)ppppuVar12 + (-8 - (longlong)ppppuVar15))))
          goto LAB_1402b11d8;
          thunk_FUN_14014aa00(ppppuVar15);
        }
        pppppuVar11 = local_188;
        local_188 = (undefined8 *****)((ulonglong)local_188 & 0xffffffffffffff00);
        *pppppuVar10 = pppppuVar11;
        pppppuVar10[1] = ppppuStack_180;
        pppppuVar10[2] = local_178;
        pppppuVar10[3] = ppppuStack_170;
        ppppuVar12 = (undefined8 ****)0xf;
      }
      if ((undefined8 ****)0xf < ppppuVar12) {
        if ((0xfff < (longlong)ppppuVar12 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
        goto LAB_1402b11d8;
        thunk_FUN_14014aa00();
      }
    }
    lVar4 = DAT_140d94ce8;
    local_1f8 = local_1f8 + 1;
    pppppuVar10 = pppppuVar10 + 4;
  } while (local_1f8 < 6);
  uVar3 = *(ulonglong *)(param_2 + 0x208);
  if (uVar3 != 0) {
    plVar13 = (longlong *)(param_2 + 0x1f8);
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar3) goto LAB_1402b11f1;
    puVar9 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar9 = DAT_140d94cd8;
    }
    if (0xf < *(ulonglong *)(param_2 + 0x210)) {
      plVar13 = (longlong *)*plVar13;
    }
    pppppuVar10 = &local_1c8;
    uVar14 = 0xf;
    local_1c8 = (undefined8 *****)0x0;
    uStack_1c0 = 0;
    if (0xf < uVar3 + DAT_140d94ce8) {
      uVar14 = uVar3 + DAT_140d94ce8 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      pppppuVar10 = (undefined8 *****)FUN_14001ae20(uVar14 + 1);
      local_1c8 = pppppuVar10;
    }
    local_1b8 = uVar3 + lVar4;
    local_1b0 = uVar14;
    FUN_1405f3b80(pppppuVar10,puVar9,lVar4);
    FUN_1405f3b80((longlong)pppppuVar10 + lVar4,plVar13);
    *(undefined1 *)((longlong)pppppuVar10 + uVar3 + lVar4) = 0;
    FUN_14001b050(param_2 + 0x1f8,&local_1c8);
    if (0xf < local_1b0) {
      if ((0xfff < local_1b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1]))))
      goto LAB_1402b11d8;
      thunk_FUN_14014aa00();
    }
  }
  lVar4 = DAT_140d94ce8;
  uVar3 = *(ulonglong *)(param_2 + 0x228);
  if (uVar3 != 0) {
    plVar13 = (longlong *)(param_2 + 0x218);
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar3) {
LAB_1402b11f1:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar9 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar9 = DAT_140d94cd8;
    }
    if (0xf < *(ulonglong *)(param_2 + 0x230)) {
      plVar13 = (longlong *)*plVar13;
    }
    uVar3 = uVar3 + DAT_140d94ce8;
    pppppuVar10 = &local_1c8;
    local_1c8 = (undefined8 *****)0x0;
    uStack_1c0 = 0;
    if (0xf < uVar3) {
      uVar16 = uVar3 | 0xf;
      if (uVar16 < 0x8000000000000000) {
        if (uVar16 < 0x16) {
          uVar16 = 0x16;
        }
      }
      else {
        uVar16 = 0x7fffffffffffffff;
      }
      pppppuVar10 = (undefined8 *****)FUN_14001ae20(uVar16 + 1);
      local_1c8 = pppppuVar10;
    }
    local_1b8 = uVar3;
    local_1b0 = uVar16;
    FUN_1405f3b80(pppppuVar10,puVar9,lVar4);
    FUN_1405f3b80((longlong)pppppuVar10 + lVar4,plVar13);
    *(undefined1 *)((longlong)pppppuVar10 + uVar3) = 0;
    FUN_14001b050(param_2 + 0x218,&local_1c8);
    if (0xf < local_1b0) {
      if ((0xfff < local_1b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1])))) {
LAB_1402b11d8:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(int *)(param_1 + 0x48) == 1) {
    uVar17 = 0x3e800000;
  }
  else {
    uVar17 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x44) = uVar17;
  plVar13 = (longlong *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0x44c);
  if ((longlong *)(param_1 + 0x20) != plVar13) {
    if (7 < *(ulonglong *)(param_2 + 0x38)) {
      plVar13 = (longlong *)*plVar13;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x20),plVar13,*(undefined8 *)(param_2 + 0x30));
  }
  uVar7 = FUN_1401709a0(param_2 + 0x40);
  *(uint *)(param_1 + 0x48) = uVar7;
  if (*(float *)(param_2 + 0x450) != -1e+38) {
    *(undefined1 *)(param_1 + 0x7e38) = *(undefined1 *)(param_2 + 0x45c);
    *(undefined1 *)(param_1 + 0x7e39) = *(undefined1 *)(param_2 + 0x45d);
    uVar6 = *(undefined1 *)(param_2 + 0x45e);
    goto LAB_1402b1184;
  }
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  if (uVar7 < 2) {
    iVar2 = *(int *)(lVar4 + 0x24);
    *(undefined1 *)(param_1 + 0x7e38) = 0xff;
    uVar7 = iVar2 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar4 + 0x24) = uVar7;
    fVar18 = (float)uVar7 * 0.2 * 2.3283064e-10 + 0.2;
    if (fVar18 < 1.0) {
      if (0.0 <= fVar18) {
        uVar6 = (undefined1)(int)(fVar18 * 255.0);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0xff;
    }
    *(undefined1 *)(param_1 + 0x7e39) = uVar6;
    uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
    fVar18 = (float)uVar7 * 0.2 * 2.3283064e-10 + 0.1;
    if (1.0 <= fVar18) goto LAB_1402b114c;
    if (0.0 <= fVar18) {
      uVar6 = (undefined1)(int)(fVar18 * 255.0);
      goto LAB_1402b1184;
    }
  }
  else {
    uVar7 = *(int *)(lVar4 + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar4 + 0x24) = uVar7;
    fVar18 = (float)uVar7 * 0.2 * 2.3283064e-10 + 0.1;
    if (fVar18 < 1.0) {
      if (0.0 <= fVar18) {
        uVar6 = (undefined1)(int)(fVar18 * 255.0);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0xff;
    }
    *(undefined1 *)(param_1 + 0x7e38) = uVar6;
    pvVar5 = ThreadLocalStoragePointer;
    *(undefined1 *)(param_1 + 0x7e39) = 0xff;
    uVar7 = *(int *)(*(longlong *)pvVar5 + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)pvVar5 + 0x24) = uVar7;
    fVar18 = (float)uVar7 * 0.2 * 2.3283064e-10 + 0.3;
    if (1.0 <= fVar18) {
LAB_1402b114c:
      uVar6 = 0xff;
      goto LAB_1402b1184;
    }
    if (0.0 <= fVar18) {
      uVar6 = (undefined1)(int)(fVar18 * 255.0);
      goto LAB_1402b1184;
    }
  }
  uVar6 = 0;
LAB_1402b1184:
  *(undefined1 *)(param_1 + 0x7e3a) = uVar6;
  *(undefined4 *)(param_1 + 0x7e3c) = *(undefined4 *)(param_2 + 0x238);
  *(undefined4 *)(param_1 + 0x7e40) = *(undefined4 *)(param_2 + 0x23c);
  return;
}



/* 1402b1200  FUN_1402b1200  size=336 */

/* [analysis] engine; 336 bytes, 78 instrs, 7 branches; api: FUN_14014aa00; text:
   "seNebulaModel::Free(): Memory leak detected " "seNebulaModel::Free(): Video memory leak detected
   "; callers: 4, callees: 2 */

void FUN_1402b1200(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar1 = *(int *)((longlong)param_1 + 0xfc);
  iVar2 = *(int *)(param_1 + 0x1f);
  if ((*(int *)(param_1 + 0xfc6) * *(int *)((longlong)param_1 + 0x7e2c) * *(int *)(param_1 + 0xfc5)
       + *(int *)(param_1 + 0xfc3) * *(int *)((longlong)param_1 + 0x7e14) *
         *(int *)(param_1 + 0xfc2) + *(int *)(param_1 + 0xfb9) * 0x4f +
      *(int *)((longlong)param_1 + 0x7de4) * 2) * 0xc != *(int *)(param_1 + 0xd)) {
    puVar3 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar3 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seNebulaModel::Free(): Memory leak detected\n",puVar3);
  }
  if (iVar1 + iVar2 != *(int *)((longlong)param_1 + 0x6c)) {
    puVar3 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar3 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seNebulaModel::Free(): Video memory leak detected\n",puVar3);
  }
  FUN_140334410(param_1 + 0x1e);
  if (param_1[0xfc1] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc1] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e14) = 0;
  *(undefined4 *)(param_1 + 0xfc2) = 0;
  if (param_1[0xfc4] != 0) {
    thunk_FUN_14014aa00();
    param_1[0xfc4] = 0;
  }
  *(undefined8 *)((longlong)param_1 + 0x7e2c) = 0;
  *(undefined4 *)(param_1 + 0xfc5) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
  if (param_1[0xb] != 0) {
    (*DAT_140800db8)();
    param_1[0xb] = 0;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xc8000000;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x8000000;
  *(byte *)((longlong)param_1 + 100) = *(byte *)((longlong)param_1 + 100) & 0xfe;
  return;
}



/* 1402b1360  FUN_1402b1360  size=2756 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 2756 bytes, 593 instrs, 62 branches; api: FUN_14014aa00; text: "New sprite
   model stats (nebula model "%s" in the script "%s"): " " clipRadius %g " " sumColor (%i %i %i) ";
   callers: 2, callees: 11 */

ulonglong FUN_1402b1360(longlong param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  undefined8 ******ppppppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 ******ppppppuVar13;
  ulonglong uVar14;
  longlong *plVar15;
  undefined1 auStackY_1f8 [32];
  longlong local_1c8;
  undefined8 *******local_1c0;
  undefined8 *******local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 *******local_168;
  undefined8 ******ppppppuStack_160;
  undefined8 ******local_158;
  undefined8 ******ppppppuStack_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined8 local_13c;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_1f8;
  *(undefined8 *)(param_1 + 0x70) = param_2[0x10];
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x11);
  fVar1 = *(float *)((longlong)param_2 + 0x8c);
  fVar2 = *(float *)(param_2 + 0x1b);
  *(float *)(param_1 + 0x7c) = fVar1;
  *(float *)(param_1 + 0x80) = fVar1;
  *(float *)(param_1 + 0x84) = fVar1 * fVar2;
  uVar6 = param_2[0x17];
  local_144 = 0;
  *(undefined8 *)(param_1 + 0x88) = param_2[0x16];
  *(undefined8 *)(param_1 + 0x90) = uVar6;
  local_13c = 0;
  uVar6 = param_2[0x19];
  local_130 = 0;
  local_128 = 0;
  *(undefined8 *)(param_1 + 0x98) = param_2[0x18];
  *(undefined8 *)(param_1 + 0xa0) = uVar6;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x1a);
  local_148 = *(undefined4 *)(param_1 + 0x7c);
  local_134 = *(undefined4 *)(param_1 + 0x80);
  local_120 = *(undefined4 *)(param_1 + 0x84);
  local_108 = 0x3f800000;
  uStack_100 = 0;
  local_e8 = 0;
  uStack_e0 = 0x3f800000;
  local_d8 = *(undefined4 *)(param_1 + 0x70);
  local_f8 = 0x3f80000000000000;
  uStack_f0 = 0;
  local_d4 = *(undefined4 *)(param_1 + 0x74);
  local_d0 = *(undefined4 *)(param_1 + 0x78);
  local_1a8 = *(undefined8 ********)(param_1 + 0x88);
  local_198 = *(ulonglong *)(param_1 + 0x94);
  local_188 = *(undefined4 *)(param_1 + 0xa0);
  local_184 = *(undefined4 *)(param_1 + 0xa4);
  local_180 = *(undefined4 *)(param_1 + 0xa8);
  local_11c = 0;
  local_118 = 0;
  uStack_110 = 0x3f80000000000000;
  local_cc = 0x3f800000;
  uStack_1a0 = (ulonglong)*(uint *)(param_1 + 0x90);
  local_190 = (ulonglong)*(uint *)(param_1 + 0x9c);
  local_17c = 0;
  local_178 = 0;
  uStack_170 = 0x3f80000000000000;
  uVar6 = FUN_140028e30(local_c8,&local_1a8,&local_108);
  puVar7 = (undefined8 *)FUN_140028e30(local_88,uVar6,&local_148);
  uVar6 = puVar7[1];
  *(undefined8 *)(param_1 + 0xac) = *puVar7;
  *(undefined8 *)(param_1 + 0xb4) = uVar6;
  uVar6 = puVar7[3];
  *(undefined8 *)(param_1 + 0xbc) = puVar7[2];
  *(undefined8 *)(param_1 + 0xc4) = uVar6;
  uVar6 = puVar7[5];
  *(undefined8 *)(param_1 + 0xcc) = puVar7[4];
  *(undefined8 *)(param_1 + 0xd4) = uVar6;
  uVar6 = puVar7[7];
  *(undefined8 *)(param_1 + 0xdc) = puVar7[6];
  *(undefined8 *)(param_1 + 0xe4) = uVar6;
  local_1c8 = (longlong)(param_2 + 0x1f);
  *(byte *)(param_1 + 0x4c) = *(byte *)((longlong)param_2 + 0x464) & 1;
  *(undefined4 *)(param_1 + 0x7e44) = *(undefined4 *)((longlong)param_2 + 0xd4);
  lVar4 = DAT_140d94ce8;
  uVar14 = param_2[0x21];
  if (uVar14 != 0) {
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar14) goto LAB_1402b1e20;
    puVar7 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar7 = DAT_140d94cd8;
    }
    if (0xf < (ulonglong)param_2[0x22]) {
      local_1c8 = *(longlong *)local_1c8;
    }
    uVar14 = DAT_140d94ce8 + uVar14;
    uVar11 = 0xf;
    pppppppuVar8 = &local_1a8;
    local_1a8 = (undefined8 *******)0x0;
    uStack_1a0 = 0;
    if (0xf < uVar14) {
      uVar11 = uVar14 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar11 + 1);
      local_1a8 = pppppppuVar8;
    }
    local_198 = uVar14;
    local_190 = uVar11;
    FUN_1405f3b80(pppppppuVar8,puVar7,lVar4);
    FUN_1405f3b80((longlong)pppppppuVar8 + lVar4,local_1c8);
    *(undefined1 *)((longlong)pppppppuVar8 + uVar14) = 0;
    FUN_14001b050(param_2 + 0x1f,&local_1a8);
    if (0xf < local_190) {
      if ((0xfff < local_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_1402b1e07;
      thunk_FUN_14014aa00();
    }
  }
  lVar4 = DAT_140d94ce8;
  plVar15 = param_2 + 0x23;
  uVar14 = param_2[0x25];
  if (uVar14 != 0) {
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar14) goto LAB_1402b1e20;
    puVar7 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar7 = DAT_140d94cd8;
    }
    local_1c8 = (longlong)plVar15;
    if (0xf < (ulonglong)param_2[0x26]) {
      local_1c8 = *plVar15;
    }
    uVar14 = DAT_140d94ce8 + uVar14;
    pppppppuVar8 = &local_1a8;
    uVar11 = 0xf;
    local_1a8 = (undefined8 *******)0x0;
    uStack_1a0 = 0;
    if (0xf < uVar14) {
      uVar11 = uVar14 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar11 + 1);
      local_1a8 = pppppppuVar8;
    }
    local_198 = uVar14;
    local_190 = uVar11;
    FUN_1405f3b80(pppppppuVar8,puVar7,lVar4);
    FUN_1405f3b80(lVar4 + (longlong)pppppppuVar8,local_1c8);
    *(undefined1 *)((longlong)pppppppuVar8 + uVar14) = 0;
    FUN_14001b050(plVar15,&local_1a8);
    if (0xf < local_190) {
      if ((0xfff < local_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_1402b1e07;
      thunk_FUN_14014aa00();
    }
  }
  local_1c8 = 0;
  pppppppuVar8 = (undefined8 *******)(param_2 + 0x27);
  do {
    lVar4 = DAT_140d94ce8;
    ppppppuVar13 = (undefined8 ******)0xf;
    ppppppuVar10 = pppppppuVar8[2];
    if (ppppppuVar10 != (undefined8 ******)0x0) {
      if ((undefined8 ******)(0x7fffffffffffffffU - DAT_140d94ce8) < ppppppuVar10)
      goto LAB_1402b1e20;
      puVar7 = &DAT_140d94cd8;
      if (0xf < DAT_140d94cf0) {
        puVar7 = DAT_140d94cd8;
      }
      local_1c0 = pppppppuVar8;
      if ((undefined8 ******)0xf < pppppppuVar8[3]) {
        local_1c0 = (undefined8 *******)*pppppppuVar8;
      }
      pppppppuVar9 = &local_168;
      local_168 = (undefined8 *******)0x0;
      ppppppuStack_160 = (undefined8 ******)0x0;
      if (0xf < (ulonglong)((longlong)ppppppuVar10 + DAT_140d94ce8)) {
        ppppppuVar13 = (undefined8 ******)((longlong)ppppppuVar10 + DAT_140d94ce8 | 0xf);
        if (ppppppuVar13 < (undefined8 ******)0x8000000000000000) {
          if (ppppppuVar13 < (undefined8 ******)0x16) {
            ppppppuVar13 = (undefined8 ******)0x16;
          }
        }
        else {
          ppppppuVar13 = (undefined8 ******)0x7fffffffffffffff;
        }
        pppppppuVar9 = (undefined8 *******)FUN_14001ae20((longlong)ppppppuVar13 + 1);
        local_168 = pppppppuVar9;
      }
      local_158 = (undefined8 ******)((longlong)ppppppuVar10 + lVar4);
      ppppppuStack_150 = ppppppuVar13;
      FUN_1405f3b80(pppppppuVar9,puVar7,lVar4);
      FUN_1405f3b80((longlong)pppppppuVar9 + lVar4,local_1c0);
      *(undefined1 *)((longlong)pppppppuVar9 + (longlong)ppppppuVar10 + lVar4) = 0;
      if ((undefined8 ********)pppppppuVar8 == &local_168) {
        ppppppuVar10 = ppppppuStack_150;
      }
      else {
        if ((undefined8 ******)0xf < pppppppuVar8[3]) {
          ppppppuVar10 = *pppppppuVar8;
          ppppppuVar13 = ppppppuVar10;
          if ((0xfff < (longlong)pppppppuVar8[3] + 1U) &&
             (ppppppuVar13 = (undefined8 ******)ppppppuVar10[-1],
             0x1f < (ulonglong)((longlong)ppppppuVar10 + (-8 - (longlong)ppppppuVar13))))
          goto LAB_1402b1e07;
          thunk_FUN_14014aa00(ppppppuVar13);
        }
        pppppppuVar9 = local_168;
        local_168 = (undefined8 *******)((ulonglong)local_168 & 0xffffffffffffff00);
        *pppppppuVar8 = pppppppuVar9;
        pppppppuVar8[1] = ppppppuStack_160;
        pppppppuVar8[2] = local_158;
        pppppppuVar8[3] = ppppppuStack_150;
        ppppppuVar10 = (undefined8 ******)0xf;
      }
      if ((undefined8 ******)0xf < ppppppuVar10) {
        if ((0xfff < (longlong)ppppppuVar10 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1]))))
        goto LAB_1402b1e07;
        thunk_FUN_14014aa00();
      }
    }
    lVar4 = DAT_140d94ce8;
    uVar14 = 0xf;
    pppppppuVar8 = pppppppuVar8 + 4;
    local_1c8 = local_1c8 + 1;
  } while (local_1c8 < 6);
  uVar11 = param_2[0x41];
  if (uVar11 != 0) {
    plVar15 = param_2 + 0x3f;
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar11) goto LAB_1402b1e20;
    puVar7 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar7 = DAT_140d94cd8;
    }
    if (0xf < (ulonglong)param_2[0x42]) {
      plVar15 = (longlong *)*plVar15;
    }
    uVar11 = uVar11 + DAT_140d94ce8;
    uVar12 = 0xf;
    pppppppuVar8 = &local_1a8;
    local_1a8 = (undefined8 *******)0x0;
    uStack_1a0 = 0;
    if (0xf < uVar11) {
      uVar12 = uVar11 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (uVar12 < 0x16) {
          uVar12 = 0x16;
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar12 + 1);
      local_1a8 = pppppppuVar8;
    }
    local_198 = uVar11;
    local_190 = uVar12;
    FUN_1405f3b80(pppppppuVar8,puVar7,lVar4);
    FUN_1405f3b80(lVar4 + (longlong)pppppppuVar8,plVar15);
    *(undefined1 *)((longlong)pppppppuVar8 + uVar11) = 0;
    FUN_14001b050(param_2 + 0x3f,&local_1a8);
    if (0xf < local_190) {
      if ((0xfff < local_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_1402b1e07;
      thunk_FUN_14014aa00();
    }
  }
  lVar4 = DAT_140d94ce8;
  uVar11 = param_2[0x45];
  if (uVar11 != 0) {
    plVar15 = param_2 + 0x43;
    if (0x7fffffffffffffffU - DAT_140d94ce8 < uVar11) {
LAB_1402b1e20:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar7 = &DAT_140d94cd8;
    if (0xf < DAT_140d94cf0) {
      puVar7 = DAT_140d94cd8;
    }
    if (0xf < (ulonglong)param_2[0x46]) {
      plVar15 = (longlong *)*plVar15;
    }
    pppppppuVar8 = &local_1a8;
    local_1a8 = (undefined8 *******)0x0;
    uStack_1a0 = 0;
    if (0xf < uVar11 + DAT_140d94ce8) {
      uVar14 = uVar11 + DAT_140d94ce8 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar14 + 1);
      local_1a8 = pppppppuVar8;
    }
    local_198 = uVar11 + lVar4;
    local_190 = uVar14;
    FUN_1405f3b80(pppppppuVar8,puVar7,lVar4);
    FUN_1405f3b80((longlong)pppppppuVar8 + lVar4,plVar15);
    *(undefined1 *)((longlong)pppppppuVar8 + uVar11 + lVar4) = 0;
    FUN_14001b050(param_2 + 0x43,&local_1a8);
    if (0xf < local_190) {
      if ((0xfff < local_190 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
LAB_1402b1e07:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  uVar14 = FUN_1402db910(param_2,param_1 + 0xf0,0);
  if ((char)uVar14 != '\0') {
    fVar1 = *(float *)((longlong)param_2 + 0x44c);
    if ((((ABS(*(float *)(param_1 + 0xec) + fVar1) * 0.001 < ABS(*(float *)(param_1 + 0xec) - fVar1)
          ) || (*(char *)(param_1 + 0x7e38) != *(char *)((longlong)param_2 + 0x45c))) ||
        (*(char *)(param_1 + 0x7e39) != *(char *)((longlong)param_2 + 0x45d))) ||
       (*(char *)(param_1 + 0x7e3a) != *(char *)((longlong)param_2 + 0x45e))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    *(float *)(param_1 + 0xec) = fVar1;
    *(undefined1 *)(param_1 + 0x7e38) = *(undefined1 *)((longlong)param_2 + 0x45c);
    *(undefined1 *)(param_1 + 0x7e39) = *(undefined1 *)((longlong)param_2 + 0x45d);
    *(undefined1 *)(param_1 + 0x7e3a) = *(undefined1 *)((longlong)param_2 + 0x45e);
    *(undefined4 *)(param_1 + 0x7e3c) = *(undefined4 *)(param_2 + 0x47);
    *(undefined4 *)(param_1 + 0x7e40) = *(undefined4 *)((longlong)param_2 + 0x23c);
    if (bVar3) {
      plVar15 = (longlong *)(param_1 + 0x7e48);
      if (0xf < *(ulonglong *)(param_1 + 0x7e60)) {
        plVar15 = (longlong *)*plVar15;
      }
      puVar7 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar7 = (undefined8 *)*param_2;
      }
      FUN_14029dec0("New sprite model stats (nebula model \"%s\" in the script \"%s\"):\n",puVar7,
                    plVar15);
      FUN_14029dac0("\tclipRadius\t%g\n",(double)*(float *)((longlong)param_2 + 0x44c));
      FUN_14029dac0("\tsumColor\t(%i %i %i)\n",*(undefined1 *)((longlong)param_2 + 0x45c),
                    *(undefined1 *)((longlong)param_2 + 0x45d),
                    *(undefined1 *)((longlong)param_2 + 0x45e));
    }
    uVar14 = FUN_140334480(param_1 + 0xf0,param_2 + 0x13);
    if ((char)uVar14 != '\0') {
      *(int *)(param_1 + 0x68) =
           *(int *)(param_1 + 0x68) +
           (*(int *)(param_1 + 0x7e30) * *(int *)(param_1 + 0x7e2c) * *(int *)(param_1 + 0x7e28) +
            *(int *)(param_1 + 0x7e18) * *(int *)(param_1 + 0x7e14) * *(int *)(param_1 + 0x7e10) +
            *(int *)(param_1 + 0x7dc8) * 0x4f + *(int *)(param_1 + 0x7de4) * 2) * 0xc;
      iVar5 = *(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0xf8);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + iVar5;
      return CONCAT71((uint7)(uint3)((uint)iVar5 >> 8),1);
    }
  }
  return uVar14 & 0xffffffffffffff00;
}



/* 1402b1e30  FUN_1402b1e30  size=1639 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1639 bytes, 394 instrs, 55 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Saving nebula model"
   "seNebulaModel::SaveToFile(): Error writing emMap " "seNebulaModel::SaveToFile(): Error writing
   absMap " "seNebulaModel::SaveToFile(): Error writing vertex data " "seNebulaModel::SaveToFile():
   Error writing octree " "seNebulaModel::SaveToFile(): Error writing header "; callers: 2, callees:
   8 */

ulonglong FUN_1402b1e30(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStackY_1c8 [32];
  longlong local_198 [4];
  ulonglong local_178;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  longlong local_148;
  longlong local_140;
  ulonglong local_138;
  undefined4 local_130;
  undefined4 local_128;
  undefined8 local_124;
  undefined4 local_11c;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_10c;
  undefined8 uStack_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  longlong local_68 [6];
  
  local_68[4] = DAT_140759980 ^ (ulonglong)auStackY_1c8;
  if (param_2[2] == 0) {
    return local_68[4] & 0xffffffffffffff00;
  }
  local_198[1] = 0;
  local_198[2] = 0;
  local_198[3] = 0xf;
  local_198[0] = 0;
  local_178 = 0;
  local_168 = 0;
  local_160 = DAT_140d946d8;
  local_158 = DAT_140d946d8;
  local_140 = 0;
  local_138 = 0x27ff;
  local_130 = 0xffffffff;
  local_150 = 0;
  local_148 = 0;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)((longlong)param_2 + lVar7) != '\0');
  FUN_14001ae90(local_68);
  cVar2 = FUN_1402974f0(local_198,local_68);
  if (0xf < (ulonglong)local_68[3]) {
    lVar7 = local_68[0];
    if ((0xfff < local_68[3] + 1U) &&
       (lVar7 = *(longlong *)(local_68[0] + -8), 0x1f < (local_68[0] - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  if (cVar2 == '\0') {
    iVar8 = (int)local_178;
  }
  else {
    local_128 = 0x31304d4e;
    local_124 = *(undefined8 *)(param_1 + 0x70);
    local_11c = *(undefined4 *)(param_1 + 0x78);
    local_118 = *(undefined8 *)(param_1 + 0x7c);
    local_110 = *(undefined4 *)(param_1 + 0x84);
    local_10c = *(undefined8 *)(param_1 + 0x88);
    uStack_104 = *(undefined8 *)(param_1 + 0x90);
    local_fc = *(undefined8 *)(param_1 + 0x98);
    uStack_f4 = *(undefined8 *)(param_1 + 0xa0);
    local_ec = *(undefined4 *)(param_1 + 0xa8);
    local_e8 = *(undefined4 *)(param_1 + 0xec);
    local_d0 = (float)*(byte *)(param_1 + 0x7e38);
    local_cc = (float)*(byte *)(param_1 + 0x7e39);
    local_c8 = (float)*(byte *)(param_1 + 0x7e3a);
    local_d8 = *(undefined4 *)(param_1 + 0x7e3c);
    local_d4 = *(undefined4 *)(param_1 + 0x7e40);
    local_c4 = 0;
    if (*(char *)(param_1 + 0x4c) != '\0') {
      local_c4 = 0x40;
    }
    local_c0 = *(undefined4 *)(param_1 + 0x7e44);
    local_9c = *(undefined4 *)(param_1 + 0x7dd8);
    local_98 = *(undefined4 *)(param_1 + 0x7ddc);
    local_94 = *(undefined4 *)(param_1 + 0x7de0);
    local_90 = *(int *)(param_1 + 0x7de4);
    local_8c = *(undefined4 *)(param_1 + 0x7df0);
    local_88 = *(undefined8 *)(param_1 + 0x7df4);
    local_80 = *(undefined4 *)(param_1 + 0x7dfc);
    local_7c = *(undefined4 *)(param_1 + 0x7e00);
    local_78 = *(undefined4 *)(param_1 + 0x7e04);
    local_74 = 0xc0;
    iVar9 = local_90 * 0x18;
    local_6c = iVar9 + 0xc0;
    local_70 = *(int *)(param_1 + 0x7dc8);
    iVar10 = local_70 * 0x40;
    iVar8 = iVar10 + local_6c;
    if (*(longlong *)(param_1 + 0x7e08) == 0) {
      local_bc = 0;
      local_b4 = 0;
      iVar6 = 0;
    }
    else {
      local_bc = *(undefined8 *)(param_1 + 0x7e10);
      local_b4 = CONCAT44(iVar8,*(int *)(param_1 + 0x7e18));
      iVar6 = *(int *)(param_1 + 0x7e18) * *(int *)(param_1 + 0x7e14) * *(int *)(param_1 + 0x7e10) *
              0xc;
    }
    if (*(longlong *)(param_1 + 0x7e20) == 0) {
      local_ac = 0;
      local_a4 = 0;
      iVar8 = 0;
    }
    else {
      local_ac = *(undefined8 *)(param_1 + 0x7e28);
      local_a4 = CONCAT44(iVar8 + iVar6,*(int *)(param_1 + 0x7e30));
      iVar8 = *(int *)(param_1 + 0x7e30) * *(int *)(param_1 + 0x7e2c) * *(int *)(param_1 + 0x7e28) *
              0xc;
    }
    if (((int)local_178 == 1) && (lVar7 = FUN_140141128(&local_128,0xc0), lVar7 == 1)) {
      if (((int)local_178 == 1) &&
         (lVar7 = FUN_140141128(*(undefined8 *)(param_1 + 0x7de8),iVar9), lVar7 == 1)) {
        uVar3 = FUN_140334ac0(param_1 + 0xf0);
        if (((int)local_178 == 1) && (lVar7 = FUN_140141128(uVar3,iVar10), lVar7 == 1)) {
          (*DAT_140802180)(0x8892);
          if ((iVar6 == 0) ||
             (((int)local_178 == 1 &&
              (lVar7 = FUN_140141128(*(undefined8 *)(param_1 + 0x7e08),iVar6), lVar7 == 1)))) {
            if ((iVar8 == 0) ||
               (((int)local_178 == 1 &&
                (lVar7 = FUN_140141128(*(undefined8 *)(param_1 + 0x7e20),iVar8), lVar7 == 1)))) {
              if ((int)local_178 != 0) {
                if (local_140 != 0) {
                  thunk_FUN_14014aa00();
                }
                local_140 = 0;
                local_138 = local_138 & 0xffffffff;
                uVar5 = local_150 >> 0x20;
                local_150 = local_150 & 0xffffffff00000000;
                if ((int)local_178 == 2) {
                  if ((local_148 != 0) &&
                     (iVar8 = Ordinal_72(*(undefined8 *)
                                          (*(longlong *)(local_148 + 0x38) +
                                          (longlong)(int)uVar5 * 8)), iVar8 == 0)) {
                    Ordinal_62(*(undefined8 *)
                                (*(longlong *)(local_148 + 0x38) + (longlong)local_150._4_4_ * 8));
                  }
                }
                else if ((int)local_178 == 1) {
                  FUN_1401405fc(local_168);
                }
                local_148 = 0;
                local_178 = local_178 & 0xffffffff00000000;
                local_168 = 0;
              }
              iVar8 = 0;
              uVar5 = 1;
              goto LAB_1402b2382;
            }
            pcVar4 = "seNebulaModel::SaveToFile(): Error writing absMap\n";
          }
          else {
            pcVar4 = "seNebulaModel::SaveToFile(): Error writing emMap\n";
          }
        }
        else {
          (*DAT_140802180)(0x8892);
          pcVar4 = "seNebulaModel::SaveToFile(): Error writing vertex data\n";
        }
      }
      else {
        pcVar4 = "seNebulaModel::SaveToFile(): Error writing octree\n";
      }
    }
    else {
      pcVar4 = "seNebulaModel::SaveToFile(): Error writing header\n";
    }
    FUN_14029dca0(pcVar4);
    iVar8 = 0;
    if ((int)local_178 != 0) {
      if (local_140 != 0) {
        thunk_FUN_14014aa00();
      }
      local_140 = 0;
      local_138 = local_138 & 0xffffffff;
      uVar5 = local_150 >> 0x20;
      local_150 = local_150 & 0xffffffff00000000;
      if ((int)local_178 == 2) {
        if ((local_148 != 0) &&
           (iVar8 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_148 + 0x38) + (longlong)(int)uVar5 * 8)),
           iVar8 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_148 + 0x38) + (longlong)local_150._4_4_ * 8));
        }
      }
      else if ((int)local_178 == 1) {
        FUN_1401405fc(local_168);
      }
      local_148 = 0;
      local_178 = local_178 & 0xffffffff00000000;
      local_168 = 0;
      iVar8 = 0;
    }
  }
  uVar5 = 0;
LAB_1402b2382:
  if ((iVar8 != 0) && (iVar8 != 0)) {
    if (local_140 != 0) {
      thunk_FUN_14014aa00();
      iVar8 = (int)local_178;
    }
    local_140 = 0;
    local_138 = local_138 & 0xffffffff;
    uVar1 = local_150 >> 0x20;
    local_150 = local_150 & 0xffffffff00000000;
    if (iVar8 == 2) {
      if ((local_148 != 0) &&
         (iVar8 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_148 + 0x38) + (longlong)(int)uVar1 * 8)),
         iVar8 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_148 + 0x38) + (longlong)local_150._4_4_ * 8))
        ;
      }
    }
    else if (iVar8 == 1) {
      FUN_1401405fc(local_168);
    }
    local_148 = 0;
    local_178 = local_178 & 0xffffffff00000000;
    local_168 = 0;
  }
  if (0xf < (ulonglong)local_198[3]) {
    if ((0xfff < local_198[3] + 1U) &&
       (0x1f < (local_198[0] - *(longlong *)(local_198[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar5;
}



/* 1402b24a0  FUN_1402b24a0  size=2922 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 2922 bytes, 641 instrs, 78 branches; api: FUN_14014aa00, Ordinal_68
   (ZLIBWAPI.DLL), Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Loading nebula
   model" "seNebulaModel::LoadFromFile(): Invalid file format " "seNebulaModel::LoadFromFile():
   Can't map VBO " "seNebulaModel::LoadFromFile(): Error creating emMap "
   "seNebulaModel::LoadFromFile(): Error creating absMap " "seNebulaModel::LoadFromFile(): Error
   reading absMap "; callers: 1, callees: 14 */

ulonglong FUN_1402b24a0(longlong param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong lVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined1 auStackY_2e8 [32];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  ulonglong local_288;
  FILE *local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  longlong local_258;
  longlong local_250;
  ulonglong local_248;
  undefined4 local_240;
  longlong local_238;
  ulonglong uStack_230;
  undefined8 local_228;
  ulonglong uStack_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  char local_1f8 [4];
  undefined8 local_1f4;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined8 local_1dc;
  undefined8 uStack_1d4;
  undefined8 local_1cc;
  undefined8 uStack_1c4;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  uint local_194;
  undefined4 local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  uint local_160;
  undefined4 local_15c;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  int local_140;
  undefined4 local_138;
  undefined8 local_134;
  undefined8 local_12c;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_2e8;
  if (param_2[2] == 0) {
    return local_38 & 0xffffffffffffff00;
  }
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0xf;
  local_2a8 = 0;
  local_288 = 0;
  local_278 = (FILE *)0x0;
  local_270 = DAT_140d946d8;
  local_268 = DAT_140d946d8;
  local_250 = 0;
  local_248 = 0x27ff;
  local_240 = 0xffffffff;
  local_260 = 0;
  local_258 = 0;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_238 = 0;
  uStack_230 = 0;
  local_228 = 0;
  uStack_220 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)((longlong)param_2 + lVar12) != '\0');
  FUN_14001ae90(&local_238);
  cVar3 = FUN_1402974f0(&local_2a8,&local_238,&DAT_14067ff88);
  if (0xf < uStack_220) {
    lVar12 = local_238;
    if ((0xfff < uStack_220 + 1) &&
       (lVar12 = *(longlong *)(local_238 + -8), 0x1f < (local_238 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar12);
  }
  iVar4 = (int)local_288;
  if (cVar3 != '\0') {
    local_1f4 = 0;
    local_1ec = 0;
    uStack_1e8 = 0;
    local_1e4 = 0;
    uStack_1e0 = 0;
    local_1bc = 0x3f800000;
    local_1cc = 0x3f800000;
    local_1dc = 0x3f800000;
    uStack_1c4 = 0;
    uStack_1d4 = 0;
    local_158 = 0;
    local_150 = 0;
    if ((int)local_288 == 0) {
LAB_1402b2eab:
      pcVar10 = "seNebulaModel::LoadFromFile(): Error reading the header\n";
LAB_1402b2eb2:
      FUN_14029dca0(pcVar10);
    }
    else {
      if ((int)local_288 == 2) {
        iVar4 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                           local_1f8,0xc0);
        uVar5 = (ulonglong)(longlong)iVar4 / 0xc0;
      }
      else {
        if ((int)local_288 != 1) goto LAB_1402b2eab;
        uVar5 = fread(local_1f8,0xc0,1,local_278);
      }
      if (uVar5 != 1) goto LAB_1402b2eab;
      iVar4 = strncmp(local_1f8,"NM01",4);
      if (iVar4 != 0) {
        pcVar10 = "seNebulaModel::LoadFromFile(): Invalid file format\n";
        goto LAB_1402b2eb2;
      }
      *(undefined8 *)(param_1 + 0x70) = local_1f4;
      *(undefined4 *)(param_1 + 0x78) = local_1ec;
      *(ulonglong *)(param_1 + 0x7c) = CONCAT44(local_1e4,uStack_1e8);
      *(undefined4 *)(param_1 + 0x84) = uStack_1e0;
      *(undefined8 *)(param_1 + 0x88) = local_1dc;
      *(undefined8 *)(param_1 + 0x90) = uStack_1d4;
      *(undefined8 *)(param_1 + 0x98) = local_1cc;
      *(undefined8 *)(param_1 + 0xa0) = uStack_1c4;
      *(undefined4 *)(param_1 + 0xa8) = local_1bc;
      local_138 = *(undefined4 *)(param_1 + 0x7c);
      local_134 = 0;
      local_12c = 0;
      local_124 = *(undefined4 *)(param_1 + 0x80);
      local_120 = 0;
      local_118 = 0;
      local_110 = *(undefined4 *)(param_1 + 0x84);
      local_10c = 0;
      local_108 = 0;
      uStack_100 = 0x3f80000000000000;
      local_f8 = 0x3f800000;
      uStack_f0 = 0;
      local_e8 = 0x3f80000000000000;
      uStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0x3f800000;
      local_c8 = *(undefined4 *)(param_1 + 0x70);
      local_c4 = *(undefined4 *)(param_1 + 0x74);
      local_c0 = *(undefined4 *)(param_1 + 0x78);
      local_bc = 0x3f800000;
      local_238 = *(longlong *)(param_1 + 0x88);
      uStack_230 = (ulonglong)*(uint *)(param_1 + 0x90);
      local_228 = *(undefined8 *)(param_1 + 0x94);
      uStack_220 = (ulonglong)*(uint *)(param_1 + 0x9c);
      local_218 = *(undefined4 *)(param_1 + 0xa0);
      local_214 = *(undefined4 *)(param_1 + 0xa4);
      local_210 = *(undefined4 *)(param_1 + 0xa8);
      local_20c = 0;
      local_208 = 0;
      uStack_200 = 0x3f80000000000000;
      uVar6 = FUN_140028e30(local_b8,&local_238,&local_f8);
      puVar7 = (undefined8 *)FUN_140028e30(local_78,uVar6,&local_138);
      uVar6 = puVar7[1];
      *(undefined8 *)(param_1 + 0xac) = *puVar7;
      *(undefined8 *)(param_1 + 0xb4) = uVar6;
      uVar6 = puVar7[3];
      *(undefined8 *)(param_1 + 0xbc) = puVar7[2];
      *(undefined8 *)(param_1 + 0xc4) = uVar6;
      uVar6 = puVar7[5];
      *(undefined8 *)(param_1 + 0xcc) = puVar7[4];
      *(undefined8 *)(param_1 + 0xd4) = uVar6;
      uVar6 = puVar7[7];
      *(undefined8 *)(param_1 + 0xdc) = puVar7[6];
      *(undefined8 *)(param_1 + 0xe4) = uVar6;
      *(undefined4 *)(param_1 + 0xec) = local_1b8;
      *(char *)(param_1 + 0x7e38) = (char)(int)local_1a0;
      *(char *)(param_1 + 0x7e39) = (char)(int)local_19c;
      *(char *)(param_1 + 0x7e3a) = (char)(int)local_198;
      *(undefined4 *)(param_1 + 0x7e3c) = local_1a8;
      *(undefined4 *)(param_1 + 0x7e40) = local_1a4;
      *(byte *)(param_1 + 0x4c) = (byte)(local_194 >> 6) & 1;
      *(undefined4 *)(param_1 + 0x7e44) = local_190;
      FUN_140334850(param_1 + 0xf0,local_140);
      *(undefined4 *)(param_1 + 0x7dd8) = local_16c;
      *(undefined4 *)(param_1 + 0x7ddc) = local_168;
      *(undefined4 *)(param_1 + 0x7de0) = local_164;
      *(uint *)(param_1 + 0x7de4) = local_160;
      *(undefined4 *)(param_1 + 0x7df0) = local_15c;
      *(undefined8 *)(param_1 + 0x7df4) = local_158;
      *(undefined4 *)(param_1 + 0x7dfc) = local_150;
      *(undefined4 *)(param_1 + 0x7e00) = local_14c;
      *(undefined4 *)(param_1 + 0x7e04) = local_148;
      uVar5 = (ulonglong)(local_160 * 0x18);
      uVar11 = (ulonglong)local_160;
      uVar6 = SUB168(ZEXT816(0x18) * ZEXT416(local_160),0);
      if (SUB168(ZEXT816(0x18) * ZEXT416(local_160),8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      pvVar8 = (void *)FUN_1400ca748(uVar6,&PTR_14062d8a0);
      if (pvVar8 == (void *)0x0) {
        pvVar8 = (void *)0x0;
      }
      else if (uVar11 != 0) {
        puVar9 = (undefined4 *)((longlong)pvVar8 + 8);
        do {
          *(undefined8 *)(puVar9 + -2) = 0;
          *puVar9 = 0;
          puVar9 = puVar9 + 6;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      *(void **)(param_1 + 0x7de8) = pvVar8;
      if ((int)local_288 == 0) {
LAB_1402b2e9b:
        FUN_14029dca0("seNebulaModel::LoadFromFile(): Error reading octree (%u bytes)\n",uVar5);
LAB_1402b2e86:
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x7de8));
        *(undefined8 *)(param_1 + 0x7de8) = 0;
      }
      else {
        if ((int)local_288 == 2) {
          iVar4 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                             pvVar8,uVar5);
          uVar11 = (ulonglong)(longlong)iVar4 / uVar5;
        }
        else {
          if ((int)local_288 != 1) goto LAB_1402b2e9b;
          uVar11 = fread(pvVar8,uVar5,1,local_278);
        }
        if (uVar11 != 1) goto LAB_1402b2e9b;
        pvVar8 = (void *)FUN_140334ac0(param_1 + 0xf0);
        if (pvVar8 == (void *)0x0) {
          FUN_14029dca0("seNebulaModel::LoadFromFile(): Can\'t map VBO\n");
          iVar4 = (int)local_288;
          goto LAB_1402b2f38;
        }
        *(int *)(param_1 + 0x7dc8) = local_140;
        uVar5 = (ulonglong)(uint)(local_140 << 6);
        if ((int)local_288 == 0) {
LAB_1402b2e6d:
          FUN_14029dca0("seNebulaModel::LoadFromFile(): Error reading vertex data (%u bytes)\n",
                        uVar5);
          (*DAT_140802180)(0x8892);
          goto LAB_1402b2e86;
        }
        if ((int)local_288 == 2) {
          iVar4 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                             pvVar8,uVar5);
          uVar11 = (ulonglong)(longlong)iVar4 / uVar5;
        }
        else {
          if ((int)local_288 != 1) goto LAB_1402b2e6d;
          uVar11 = fread(pvVar8,uVar5,1,local_278);
        }
        if (uVar11 != 1) goto LAB_1402b2e6d;
        uVar5 = 0;
        if (*(int *)(param_1 + 0x7dc8) != 0) {
          do {
            pvVar13 = (void *)((ulonglong)(uint)((int)uVar5 * 4) * 0x10 + (longlong)pvVar8);
            uVar14 = FUN_14003bce0(pvVar13);
            iVar4 = (int)uVar5;
            lVar12 = (uVar5 & 0xffffffff) * 3;
            *(undefined4 *)(*(longlong *)(param_1 + 0x7dd0) + (uVar5 & 0xffffffff) * 0xc) = uVar14;
            uVar14 = FUN_14003bce0((longlong)pvVar13 + 2);
            *(undefined4 *)(*(longlong *)(param_1 + 0x7dd0) + 4 + lVar12 * 4) = uVar14;
            uVar14 = FUN_14003bce0((longlong)pvVar13 + 4);
            *(undefined4 *)(*(longlong *)(param_1 + 0x7dd0) + 8 + lVar12 * 4) = uVar14;
            uVar5 = (ulonglong)(iVar4 + 1U);
          } while (iVar4 + 1U < *(uint *)(param_1 + 0x7dc8));
        }
        (*DAT_140802180)(0x8892);
        *(int *)(param_1 + 0x68) =
             *(int *)(param_1 + 0x68) +
             *(int *)(param_1 + 0x7dc8) * 0x3b4 + *(int *)(param_1 + 0x7de4) * 0x18;
        *(int *)(param_1 + 0x6c) =
             *(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0xf8);
        if (local_180 == 0) {
          *(undefined8 *)(param_1 + 0x7e10) = 0;
          *(undefined4 *)(param_1 + 0x7e18) = 0;
          *(undefined8 *)(param_1 + 0x7e08) = 0;
LAB_1402b2ca9:
          puVar7 = (undefined8 *)(param_1 + 0x7e20);
          if (local_170 == 0) {
            *(undefined8 *)(param_1 + 0x7e28) = 0;
            *(undefined4 *)(param_1 + 0x7e30) = 0;
            *puVar7 = 0;
LAB_1402b2da7:
            if ((int)local_288 != 0) {
              if (local_250 != 0) {
                thunk_FUN_14014aa00();
              }
              local_250 = 0;
              local_248 = local_248 & 0xffffffff;
              uVar5 = local_260 >> 0x20;
              local_260 = local_260 & 0xffffffff00000000;
              if ((int)local_288 == 2) {
                if ((local_258 != 0) &&
                   (iVar4 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_258 + 0x38) + (longlong)(int)uVar5 * 8)
                                      ), iVar4 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8));
                }
              }
              else if ((int)local_288 == 1) {
                FUN_1401405fc(local_278);
              }
              local_258 = 0;
              local_288 = local_288 & 0xffffffff00000000;
              local_278 = (FILE *)0x0;
            }
            iVar4 = 0;
            uVar5 = 1;
            goto LAB_1402b2f3a;
          }
          *(int *)(param_1 + 0x7e28) = local_17c;
          *(int *)(param_1 + 0x7e2c) = local_178;
          *(int *)(param_1 + 0x7e30) = local_174;
          uVar5 = CONCAT44(0,local_174 * local_178 * local_17c * 3);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar5;
          uVar6 = SUB168(ZEXT816(4) * auVar2,0);
          if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
            uVar6 = 0xffffffffffffffff;
          }
          pvVar8 = (void *)FUN_1400ca748(uVar6,&PTR_14062d8a0);
          *puVar7 = pvVar8;
          if (pvVar8 == (void *)0x0) {
            pcVar10 = "seNebulaModel::LoadFromFile(): Error creating absMap\n";
            goto LAB_1402b2eb2;
          }
          uVar5 = uVar5 * 4;
          if ((int)local_288 != 0) {
            if ((int)local_288 == 2) {
              iVar4 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                                 pvVar8,uVar5 & 0xffffffff);
              uVar5 = (ulonglong)(longlong)iVar4 / uVar5;
            }
            else {
              if ((int)local_288 != 1) goto LAB_1402b2e2f;
              uVar5 = fread(pvVar8,uVar5,1,local_278);
            }
            if (uVar5 == 1) {
              *(int *)(param_1 + 0x68) =
                   *(int *)(param_1 + 0x68) +
                   *(int *)(param_1 + 0x7e30) * *(int *)(param_1 + 0x7e2c) *
                   *(int *)(param_1 + 0x7e28) * 0xc;
              goto LAB_1402b2da7;
            }
          }
LAB_1402b2e2f:
          FUN_14029dca0("seNebulaModel::LoadFromFile(): Error reading absMap\n");
          thunk_FUN_14014aa00(*puVar7);
          *(undefined8 *)(param_1 + 0x7e20) = 0;
        }
        else {
          *(int *)(param_1 + 0x7e10) = local_18c;
          *(int *)(param_1 + 0x7e14) = local_188;
          *(int *)(param_1 + 0x7e18) = local_184;
          uVar5 = CONCAT44(0,local_184 * local_188 * local_18c * 3);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uVar5;
          uVar6 = SUB168(ZEXT816(4) * auVar1,0);
          if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
            uVar6 = 0xffffffffffffffff;
          }
          pvVar8 = (void *)FUN_1400ca748(uVar6,&PTR_14062d8a0);
          *(void **)(param_1 + 0x7e08) = pvVar8;
          if (pvVar8 == (void *)0x0) {
            pcVar10 = "seNebulaModel::LoadFromFile(): Error creating emMap\n";
            goto LAB_1402b2eb2;
          }
          uVar5 = uVar5 * 4;
          if ((int)local_288 != 0) {
            if ((int)local_288 == 2) {
              iVar4 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8),
                                 pvVar8,uVar5 & 0xffffffff);
              uVar5 = (ulonglong)(longlong)iVar4 / uVar5;
            }
            else {
              if ((int)local_288 != 1) goto LAB_1402b2e4c;
              uVar5 = fread(pvVar8,uVar5,1,local_278);
            }
            if (uVar5 == 1) {
              *(int *)(param_1 + 0x68) =
                   *(int *)(param_1 + 0x68) +
                   *(int *)(param_1 + 0x7e18) * *(int *)(param_1 + 0x7e14) *
                   *(int *)(param_1 + 0x7e10) * 0xc;
              goto LAB_1402b2ca9;
            }
          }
LAB_1402b2e4c:
          FUN_14029dca0("seNebulaModel::LoadFromFile(): Error reading emMap\n");
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x7e08));
          *(undefined8 *)(param_1 + 0x7e08) = 0;
        }
      }
    }
    iVar4 = 0;
    if ((int)local_288 != 0) {
      if (local_250 != 0) {
        thunk_FUN_14014aa00();
      }
      uVar5 = local_260 >> 0x20;
      local_260 = local_260 & 0xffffffff00000000;
      local_248 = local_248 & 0xffffffff;
      local_250 = 0;
      if ((int)local_288 == 2) {
        if ((local_258 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_258 + 0x38) + (longlong)(int)uVar5 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8));
        }
      }
      else if ((int)local_288 == 1) {
        FUN_1401405fc(local_278);
      }
      local_258 = 0;
      local_288 = local_288 & 0xffffffff00000000;
      local_278 = (FILE *)0x0;
      iVar4 = 0;
    }
  }
LAB_1402b2f38:
  uVar5 = 0;
LAB_1402b2f3a:
  if ((iVar4 != 0) && (iVar4 != 0)) {
    if (local_250 != 0) {
      thunk_FUN_14014aa00();
      iVar4 = (int)local_288;
    }
    local_250 = 0;
    local_248 = local_248 & 0xffffffff;
    uVar11 = local_260 >> 0x20;
    local_260 = local_260 & 0xffffffff00000000;
    if (iVar4 == 2) {
      if ((local_258 != 0) &&
         (iVar4 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_258 + 0x38) + (longlong)(int)uVar11 * 8)),
         iVar4 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_258 + 0x38) + (longlong)local_260._4_4_ * 8))
        ;
      }
    }
    else if (iVar4 == 1) {
      FUN_1401405fc(local_278);
    }
    local_258 = 0;
    local_288 = local_288 & 0xffffffff00000000;
    local_278 = (FILE *)0x0;
  }
  FUN_14001b7b0(&local_2a8);
  return uVar5;
}



/* 1402b3020  FUN_1402b3020  size=4533 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4533 bytes, 960 instrs, 100 branches; api: FUN_14014aa00, glBlendFunc
   (OPENGL32.DLL); text: "seFBO::Unbind" "seNebulaSpriteModel::Draw"; callers: 2, callees: 27 */

void FUN_1402b3020(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  bool bVar2;
  double dVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  undefined4 *puVar11;
  double *pdVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  char *pcVar15;
  int *piVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  undefined1 auStackY_408 [32];
  float local_3a0;
  double local_378;
  double local_370;
  double local_368;
  undefined4 *local_360;
  double local_340;
  double local_338;
  double local_330;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  float local_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  double local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  ulonglong uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  double local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong uStack_270;
  double local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  double local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 local_210;
  longlong local_208;
  longlong lStack_200;
  longlong local_1f8;
  ulonglong uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_408;
  if ((DAT_1419f1ec8 == '\0') ||
     (((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)) || ((param_3 & 2) != 0)))) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  puVar11 = &DAT_1419bd7b0;
  if (!bVar5) {
    puVar11 = (undefined4 *)&DAT_1419bd280;
  }
  cVar7 = FUN_1405d2f90(puVar11 + 0x10);
  if (cVar7 == '\0') {
    return;
  }
  dVar3 = (double)*(float *)(param_1 + 0x7c);
  dVar34 = (double)*(float *)(param_1 + 0x80);
  dVar36 = (double)*(float *)(param_1 + 0x84);
  auVar28._0_8_ = dVar34 * dVar34 + dVar3 * dVar3 + dVar36 * dVar36;
  auVar28._8_8_ = 0;
  local_340 = dVar3;
  local_338 = dVar34;
  local_330 = dVar36;
  if (auVar28._0_8_ < 0.0) {
    dVar27 = (double)FUN_14014eb10();
  }
  else {
    auVar28 = sqrtpd(ZEXT816(0),auVar28);
    dVar27 = auVar28._0_8_;
  }
  fVar37 = (float)((dVar27 * (double)*(float *)(*(longlong *)(param_2 + 0x78) + 0x34)) /
                  1.7320508075688772);
  local_378 = 0.0;
  local_370 = 0.0;
  local_368 = 0.0;
  if (bVar5) {
    dVar27 = (double)fVar37;
    dVar33 = dVar27 * dVar27;
    local_288 = DAT_1407ecb00 / (dVar33 * dVar3);
    uStack_280 = 0;
    local_278 = 0;
    uStack_270 = 0;
    local_268 = DAT_1407ecb08 / (dVar33 * dVar34);
    uStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_248 = DAT_1407ecb10 / (dVar33 * dVar36);
    pdVar12 = (double *)FUN_140022320(&local_1e8,param_2 + 0x140,&local_288);
    dVar36 = -*(double *)(param_2 + 0xd8);
    dVar34 = -*(double *)(param_2 + 0xd0);
    dVar3 = *(double *)(param_2 + 200);
    local_378 = dVar34 * pdVar12[3] + -dVar3 * *pdVar12 + dVar36 * pdVar12[6];
    local_370 = -dVar3 * pdVar12[1] + dVar34 * pdVar12[4] + dVar36 * pdVar12[7];
    local_368 = -dVar3 * pdVar12[2] + dVar34 * pdVar12[5] + dVar36 * pdVar12[8];
    local_360 = (undefined4 *)((DAT_1419efaf8 / dVar27) * (DAT_1419efaf8 / dVar27));
  }
  else {
    local_360 = puVar11;
  }
  local_288 = 1.0;
  uStack_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_268 = 0.0;
  uStack_260 = 0x3ff0000000000000;
  local_258 = 0;
  uStack_250 = 0;
  local_248 = 0.0;
  uStack_240 = 0;
  local_238 = 0x3ff0000000000000;
  uStack_230 = 0;
  local_228 = *(undefined8 *)(param_2 + 0xb0);
  uStack_220 = *(undefined8 *)(param_2 + 0xb8);
  local_218 = *(undefined8 *)(param_2 + 0xc0);
  local_210 = 0x3ff0000000000000;
  local_1e8 = *(undefined8 *)(param_2 + 0xf8);
  uStack_1e0 = *(undefined8 *)(param_2 + 0x100);
  local_1d8 = *(undefined8 *)(param_2 + 0x108);
  local_1d0 = 0;
  local_1c8 = *(undefined8 *)(param_2 + 0x110);
  uStack_1c0 = *(undefined8 *)(param_2 + 0x118);
  local_1b8 = *(undefined8 *)(param_2 + 0x120);
  local_1b0 = 0;
  local_1a8 = *(undefined8 *)(param_2 + 0x128);
  uStack_1a0 = *(undefined8 *)(param_2 + 0x130);
  local_198 = *(undefined8 *)(param_2 + 0x138);
  local_190 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0x3ff0000000000000;
  FUN_140023920(local_168,&local_1e8,&local_288);
  dVar3 = *(double *)(param_2 + 0xc0);
  dVar34 = *(double *)(param_2 + 0xb0);
  dVar36 = *(double *)(param_2 + 0xb8);
  fVar24 = (float)FUN_1405e9de0((fVar37 * *(float *)(param_1 + 0xec)) /
                                (float)ABS(dVar34 * DAT_1419d4c60 + dVar36 * DAT_1419d4c68 +
                                           dVar3 * DAT_1419d4c70));
  fVar24 = fVar24 * DAT_1419d5ab8;
  fVar35 = (fVar24 - DAT_14075a688) / 3.0;
  if (0.0 <= fVar35) {
    fVar25 = 1.0;
    if (fVar35 <= 1.0) {
      fVar25 = fVar35;
    }
  }
  else {
    fVar25 = 0.0;
  }
  fVar31 = (float)((double)(DAT_14080b5a8 * *(float *)(*(longlong *)(param_2 + 0x78) + 0x30)) /
                  (dVar34 * dVar34 + dVar36 * dVar36 + dVar3 * dVar3)) - DAT_14075f800;
  fVar35 = 0.0;
  if ((0.0 <= fVar31) && (fVar35 = 1.0, fVar31 <= 1.0)) {
    fVar35 = fVar31;
  }
  fVar31 = fVar35 * fVar25 * *(float *)(*(longlong *)(param_2 + 0x78) + 100);
  fVar35 = *(float *)(DAT_14080b510 + 0x35ac);
  fVar25 = *(float *)(DAT_14080b510 + 0x35f0);
  iVar22 = 0;
  if ((((param_3 & 2) != 0) || (fVar24 <= _DAT_14075a684)) || (DAT_14082c210 == '\0')) {
    bVar2 = false;
    if ((param_3 & 2) == 0) goto LAB_1402b361e;
LAB_1402b36b4:
    DAT_14082c21f = 0;
    DAT_14082c224 = 0;
    DAT_14082c228 = 1;
  }
  else {
    bVar2 = true;
LAB_1402b361e:
    DAT_14082c21f = 0;
    if (!bVar2) goto LAB_1402b36b4;
    FUN_14018f9f0(&DAT_14082c210,param_2 + 0x80,(double)(fVar37 * *(float *)(param_1 + 0xec)));
  }
  bVar6 = false;
  lStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0xf;
  local_208 = 0;
  if (DAT_140807ed4 != '\0') {
    plVar13 = (longlong *)FUN_1404c7070(*(undefined8 *)(param_2 + 0x78),&local_288);
    if (&local_208 != plVar13) {
      local_208 = *plVar13;
      lStack_200 = plVar13[1];
      local_1f8 = plVar13[2];
      uStack_1f0 = plVar13[3];
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      *(undefined1 *)plVar13 = 0;
    }
    if (0xf < uStack_270) {
      if ((0xfff < uStack_270 + 1) &&
         (0x1f < ((longlong)local_288 - *(longlong *)((longlong)local_288 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  glBlendFunc(1,0x303);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1);
  DAT_1419d5aa8 = 0x3f096b0f1fbf7384;
  DAT_1419d5ab0 = 0x407e4d04d67bad48;
  puVar14 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,&local_1e8);
  DAT_1419d5080 = *puVar14;
  DAT_1419d5088 = puVar14[1];
  DAT_1419d5090 = puVar14[2];
  DAT_1419d5098 = puVar14[3];
  DAT_1419d50a0 = puVar14[4];
  DAT_1419d50a8 = puVar14[5];
  DAT_1419d50b0 = puVar14[6];
  DAT_1419d50b8 = puVar14[7];
  DAT_1419d50c0 = puVar14[8];
  DAT_1419d50c8 = puVar14[9];
  DAT_1419d50d0 = puVar14[10];
  DAT_1419d50d8 = puVar14[0xb];
  DAT_1419d50e0 = puVar14[0xc];
  DAT_1419d50e8 = puVar14[0xd];
  _DAT_1419d50f0 = *(undefined1 (*) [16])(puVar14 + 0xe);
  FUN_14056f370(&DAT_1419d46d0);
  if (0 < DAT_14082c228) {
    iVar19 = DAT_14082c224;
    do {
      bVar23 = true;
      if (iVar19 == 0) {
LAB_1402b38db:
        bVar2 = !bVar23;
        if ((iVar19 == 0) || (iVar19 == 3)) {
          bVar23 = true;
        }
        else {
          bVar23 = false;
        }
        if (bVar23) {
          pcVar15 = &DAT_141a00298;
          if (DAT_141a00290 != (char *)0x0) {
            pcVar15 = DAT_141a00290;
          }
          if (*pcVar15 == '\0') {
            fVar32 = *(float *)(param_1 + 0xec) /
                     (((fVar24 * 4.0) / *(float *)(DAT_14080b510 + 0x3584)) *
                     *(float *)(param_1 + 0x7e44));
            if (fVar32 < 0.0) {
              auVar29._0_8_ = FUN_1405eeca0();
              auVar29._8_8_ = extraout_XMM0_Qb;
            }
            else {
              auVar29 = ZEXT416((uint)SQRT(fVar32));
            }
            auVar30._4_12_ = auVar29._4_12_;
            auVar30._0_4_ = auVar29._0_4_ + auVar29._0_4_;
            FUN_1405eb2b0(auVar30._0_8_);
          }
        }
        local_3a0 = *(float *)(param_1 + 0x7e40);
        fVar32 = DAT_14080b5a4 * *(float *)(param_1 + 0x7e3c);
        if (!bVar2) {
          fVar32 = fVar32 * fVar31 * fVar35 * fVar25;
          local_3a0 = local_3a0 * fVar31;
        }
        if (iVar19 == 4) {
          cVar7 = '\0';
          piVar16 = &DAT_140e63ee8;
          if (DAT_140e63ee0 != (int *)0x0) {
            piVar16 = DAT_140e63ee0;
          }
          iVar19 = iVar22;
          if (*piVar16 == 0) {
            iVar19 = 0xc;
          }
          cVar8 = (char)iVar19;
          iVar19 = iVar22;
        }
        else {
          if (iVar19 == 3) {
            iVar19 = 0xc;
            cVar8 = '\f';
          }
          else {
            iVar19 = DAT_140e65ad4;
            if (DAT_140e65ae4 != '\0') {
              cVar7 = '\x01';
              if (DAT_140e6de9c != 0) {
                iVar19 = DAT_140e65ad4 + 6;
              }
              cVar8 = (char)iVar19;
              goto LAB_1402b3a6f;
            }
            piVar16 = &DAT_140e63ee8;
            if (DAT_140e63ee0 != (int *)0x0) {
              piVar16 = DAT_140e63ee0;
            }
            if (*piVar16 == 0) {
              iVar19 = 0xc;
            }
            cVar8 = (char)iVar19;
          }
          cVar7 = '\x01';
        }
LAB_1402b3a6f:
        lVar1 = param_1 + 0xf0;
        FUN_140334b10(lVar1,iVar19,cVar7);
        lVar17 = (longlong)iVar19 * 0x998;
        if (cVar7 == '\0') {
          iVar18 = 2;
          if ((*(byte *)(lVar17 + 0x9b0 + lVar1) & 1) == 0) {
            iVar18 = -1;
          }
        }
        else {
          bVar9 = *(byte *)(lVar17 + 0x350 + lVar1) & 1;
          bVar20 = *(byte *)(lVar17 + 0x680 + lVar1) & 1;
          bVar10 = bVar9 + 1;
          if (bVar20 == 0) {
            bVar10 = bVar9;
          }
          if (bVar10 == 0) {
            iVar18 = -1;
          }
          else {
            uVar21 = 0;
            if (bVar9 != 0) {
              uVar21 = *(uint *)(lVar17 + 0x38 + lVar1);
            }
            iVar18 = bVar9 - 1;
            if ((bVar20 != 0) && (uVar21 <= *(uint *)(lVar17 + 0x368 + lVar1))) {
              iVar18 = 1;
            }
          }
        }
        if (iVar18 == -1) {
          if (DAT_14082c224 != 4) {
            bVar2 = DAT_14082c224 == 3 && bVar2;
            break;
          }
          DAT_14082c224 = 2;
          DAT_14082c228 = 1;
          iVar22 = -1;
        }
        else {
          fVar26 = *(float *)((longlong)iVar19 * 0x998 + 0x40 + (longlong)iVar18 * 0x330 + lVar1);
          if (DAT_140e65ae4 == '\0') {
            *(uint *)(*(longlong *)(param_2 + 0x78) + 0x3c) =
                 ~(3 << (cVar8 * '\x02' & 0x1fU)) & *(uint *)(*(longlong *)(param_2 + 0x78) + 0x3c)
                 | DAT_14082c224 << (cVar8 * '\x02' & 0x1fU);
          }
          FUN_14018f300(&DAT_14082c210,iVar22);
          pdVar12 = (double *)FUN_140023920(&local_1e8,local_168,&DAT_1419d4810);
          local_328 = (float)*pdVar12;
          fStack_324 = (float)pdVar12[1];
          fStack_320 = (float)pdVar12[2];
          fStack_31c = (float)pdVar12[3];
          local_318 = (float)pdVar12[4];
          fStack_314 = (float)pdVar12[5];
          fStack_310 = (float)pdVar12[6];
          fStack_30c = (float)pdVar12[7];
          local_308 = (float)pdVar12[8];
          fStack_304 = (float)pdVar12[9];
          fStack_300 = (float)pdVar12[10];
          fStack_2fc = (float)pdVar12[0xb];
          local_2f8 = (float)pdVar12[0xc];
          fStack_2f4 = (float)pdVar12[0xd];
          fStack_2f0 = (float)pdVar12[0xe];
          fStack_2ec = (float)pdVar12[0xf];
          local_288 = _DAT_1419d5280;
          uStack_280 = uRam00000001419d5288;
          local_278 = _DAT_1419d5290;
          uStack_270 = uRam00000001419d5298;
          local_268 = (double)_DAT_1419d52a0;
          uStack_260 = uRam00000001419d52a8;
          local_258 = _DAT_1419d52b0;
          uStack_250 = uRam00000001419d52b8;
          local_2e8 = _DAT_1419d5280;
          uStack_2e0 = uRam00000001419d5288;
          local_2d8 = _DAT_1419d5290;
          uStack_2d0 = uRam00000001419d5298;
          local_2c8 = _DAT_1419d52a0;
          uStack_2c0 = uRam00000001419d52a8;
          local_2b8 = _DAT_1419d52b0;
          uStack_2b0 = uRam00000001419d52b8;
          fStack_2a4 = local_3a0;
          local_2a8 = fVar32;
          if (fVar26 < 0.0) {
            fVar26 = (float)FUN_1405eeca0();
          }
          else {
            fVar26 = SQRT(fVar26);
          }
          fStack_2a0 = fVar26 * fVar37;
          fStack_29c = DAT_140829598 * 2.0;
          if (bVar5) {
            local_298 = (float)local_378;
            fStack_294 = (float)local_370;
            fStack_290 = (float)local_368;
            fStack_28c = (float)(double)local_360;
          }
          puVar14 = (undefined8 *)FUN_140195db0();
          *puVar14 = CONCAT44(fStack_324,local_328);
          puVar14[1] = CONCAT44(fStack_31c,fStack_320);
          puVar14[2] = CONCAT44(fStack_314,local_318);
          puVar14[3] = CONCAT44(fStack_30c,fStack_310);
          puVar14[4] = CONCAT44(fStack_304,local_308);
          puVar14[5] = CONCAT44(fStack_2fc,fStack_300);
          puVar14[6] = CONCAT44(fStack_2f4,local_2f8);
          puVar14[7] = CONCAT44(fStack_2ec,fStack_2f0);
          puVar14[8] = local_2e8;
          puVar14[9] = uStack_2e0;
          puVar14[10] = local_2d8;
          puVar14[0xb] = uStack_2d0;
          puVar14[0xc] = local_2c8;
          puVar14[0xd] = uStack_2c0;
          puVar14[0xe] = local_2b8;
          puVar14[0xf] = uStack_2b0;
          puVar14[0x10] = CONCAT44(fStack_2a4,local_2a8);
          puVar14[0x11] = CONCAT44(fStack_29c,fStack_2a0);
          auVar4._4_4_ = fStack_294;
          auVar4._0_4_ = local_298;
          auVar4._8_4_ = fStack_290;
          auVar4._12_4_ = fStack_28c;
          *(undefined1 (*) [16])(puVar14 + 0x12) = auVar4;
          (*DAT_1408026a0)(*puVar11);
          FUN_140334e90(lVar1,iVar19);
          FUN_1402d3300(puVar11);
          bVar6 = true;
          DAT_140d8dc9c =
               DAT_140d8dc9c +
               *(int *)((longlong)iVar19 * 0x998 + 300 + param_1 + (longlong)iVar18 * 0x330);
          FUN_14018ef10(&DAT_14082c210,iVar22);
        }
        iVar19 = DAT_14082c224;
      }
      else {
        if (iVar19 == 2) {
LAB_1402b38d9:
          bVar23 = iVar19 == 0;
          goto LAB_1402b38db;
        }
        if (iVar19 == 3) {
          cVar7 = FUN_140301880(DAT_1408300e8,&DAT_14082feb1,&DAT_14082fee8,DAT_14082ff00);
LAB_1402b38cb:
          iVar19 = DAT_14082c224;
          if (cVar7 != '\0') goto LAB_1402b38d9;
        }
        else if (iVar19 == 4) {
          cVar7 = FUN_140301c00(DAT_1408300f0,iVar22,&DAT_14082fee8,DAT_14082ff00);
          goto LAB_1402b38cb;
        }
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < DAT_14082c228);
    if (bVar6) {
      DAT_140d8dc98 = DAT_140d8dc98 + 1;
      *(undefined4 *)(param_1 + 0x50) = DAT_140855110;
    }
  }
  if (bVar2) {
    piVar16 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar16 == (int *)0x0) {
      piVar16 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar22 = *piVar16;
    if (iVar22 == 0) {
      if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
        FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
      }
    }
    else if (((iVar22 == 1) || (iVar22 == 2)) || (iVar22 == 3)) {
      FUN_140321990(DAT_14080b510,0);
    }
    FUN_14018e7a0(&DAT_14082c210,0);
    piVar16 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar16 == (int *)0x0) {
      piVar16 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar22 = *piVar16;
    if (iVar22 == 0) {
      lVar1 = *(longlong *)(DAT_14080b510 + 0x7b40);
    }
    else {
      if (((iVar22 != 1) && (iVar22 != 2)) && (iVar22 != 3)) goto LAB_1402b40cc;
      lVar1 = *(longlong *)(DAT_14080b510 + 0x7b48);
    }
    if (lVar1 != 0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
LAB_1402b40cc:
  if (DAT_140807ed4 != '\0') {
    pcVar15 = &DAT_140e812a0;
    if (DAT_140e81298 != (char *)0x0) {
      pcVar15 = DAT_140e81298;
    }
    if (*pcVar15 != '\0') {
      FUN_140334f50(param_1 + 0xf0,&local_340);
    }
  }
  FUN_14030fb00(L"seNebulaSpriteModel::Draw");
  if (0xf < uStack_1f0) {
    if ((0xfff < uStack_1f0 + 1) && (0x1f < (local_208 - *(longlong *)(local_208 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402b41e0  FUN_1402b41e0  size=107 */

/* [analysis] engine; 107 bytes, 27 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_1402b41e0(longlong param_1)

{
  if (*(int *)(param_1 + 0xc258) == 1) {
    if (*(char *)(param_1 + 0xc351) == '\0') {
      FUN_1402b56e0();
      DAT_140e65ad8 = *(undefined1 *)(param_1 + 0xc250);
      *(undefined4 *)(param_1 + 0xc258) = 0;
    }
    else {
      FUN_1402b50d0();
      if (*(uint *)(param_1 + 0xbfd4) == (*(uint *)(param_1 + 0xbfd4) / 10) * 10) {
        FUN_1402b6330(param_1);
        return;
      }
    }
  }
  return;
}



/* 1402b4260  FUN_1402b4260  size=608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 608 bytes, 127 instrs, 14 branches; callers: 1, callees: 10 */

void FUN_1402b4260(longlong param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_1 + 0xc258);
  if (*(char *)(param_1 + 0xc351) == '\0') {
    if (iVar1 == 2) {
      FUN_1402b56e0();
      *(undefined4 *)(param_1 + 0xc258) = 0;
    }
    else {
      if (iVar1 == 3) {
        FUN_14001f080(&DAT_141a00280,1);
        FUN_14001f1c0(&DAT_141a00280);
        _DAT_140e672d4 = *(undefined4 *)(param_1 + 0xc264);
        _DAT_140e672dc = *(undefined4 *)(param_1 + 0xc264);
        FUN_140328cb0(&DAT_140e63d90,0);
        FUN_1403051e0(&DAT_14082ff20,*(undefined4 *)(param_1 + 0xc264),
                      *(undefined4 *)(param_1 + 0xc264),DAT_14082ff48,0);
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while (*(short *)(DAT_1407f2a14 + lVar3 * 2) != 0);
        FUN_140018ff0(&DAT_140875a80);
        (**(code **)(DAT_140875810 + 0x98))(&DAT_140875810);
        *(undefined4 *)(param_1 + 0xc258) = 4;
        return;
      }
      if (iVar1 == 4) {
        if ((int)DAT_141a076f0 == 0) {
          lVar3 = -1;
          do {
            lVar3 = lVar3 + 1;
          } while (*(short *)(DAT_1407f2a1c + lVar3 * 2) != 0);
          FUN_140018ff0(&DAT_140875a80);
          (**(code **)(DAT_140875810 + 0x98))(&DAT_140875810);
          *(undefined4 *)(param_1 + 0xc258) = 5;
          return;
        }
      }
      else if (iVar1 == 5) {
        FUN_14001f080(&DAT_141a00280,0);
        FUN_14001f1c0(&DAT_141a00280);
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while (*(short *)(DAT_1407f2a24 + lVar3 * 2) != 0);
        FUN_140018ff0(&DAT_140875a80);
        (**(code **)(DAT_140875810 + 0x98))(&DAT_140875810);
        DAT_1408754c0 = DAT_1408754c0 & 0xef;
        DAT_140875488 = DAT_140875488 | 4;
        FUN_1402b49c0(param_1);
        piVar2 = &DAT_140e63ee8;
        if (DAT_140e63ee0 != (int *)0x0) {
          piVar2 = DAT_140e63ee0;
        }
        iVar1 = *piVar2;
        if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
          _DAT_140e672d4 = DAT_140e672d0;
          _DAT_140e672dc = DAT_140e672d8;
        }
        FUN_140328cb0(&DAT_140e63d90,0);
        FUN_14018dd50();
        *(undefined4 *)(param_1 + 0xc258) = 0;
        return;
      }
    }
  }
  else if (iVar1 == 2) {
    FUN_1402b50d0();
    if (*(uint *)(param_1 + 0xbfd4) == (*(uint *)(param_1 + 0xbfd4) / 10) * 10) {
      FUN_1402b6330(param_1);
      return;
    }
  }
  return;
}



/* 1402b44d0  FUN_1402b44d0  size=280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 280 bytes, 64 instrs, 10 branches; callers: 0, callees: 1 */

void FUN_1402b44d0(longlong param_1,undefined8 *param_2,undefined8 *param_3,byte param_4)

{
  undefined8 *puVar1;
  char *pcVar2;
  
  if (*(char *)(param_1 + 0xc351) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 50000) = 1;
  *(uint *)(param_1 + 0xc258) = (param_4 ^ 1) + 1;
  if ((undefined8 *)(param_1 + 0xc270) != param_2) {
    puVar1 = param_2 + 2;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0xc270),param_2,*puVar1);
  }
  if ((undefined8 *)(param_1 + 0xc290) != param_3) {
    puVar1 = param_3 + 2;
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0xc290),param_3,*puVar1);
  }
  pcVar2 = *(char **)(param_1 + 0xc370);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)(param_1 + 0xc378);
  }
  if ((*pcVar2 != '\0') && (DAT_1419ef520 != 0)) {
    pcVar2 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)(DAT_1419ef520 + 0x18);
    }
    DAT_140e65ae2 = 1;
    if (*pcVar2 != '\0') goto LAB_1402b4588;
  }
  DAT_140e65ae2 = 0;
LAB_1402b4588:
  *(undefined1 *)(param_1 + 0xc250) = DAT_140e65ad8;
  DAT_140e65ad8 = 0;
  DAT_1407f4060 = 0;
  _DAT_1407f4018 = (float)(((DAT_1408550c0 - (double)DAT_1407f404c) - (double)DAT_1407f401c) - 1.0);
  return;
}



/* 1402b45f0  FUN_1402b45f0  size=677 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 677 bytes, 161 instrs, 14 branches; api: FUN_14014aa00, ShellExecuteA
   (SHELL32.DLL); callers: 0, callees: 7 */

void FUN_1402b45f0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 ****ppppuVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  LPCSTR ***lpFile;
  undefined1 auStackY_b8 [32];
  LPCSTR ***local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 ****local_60;
  longlong lStack_58;
  longlong local_50;
  ulonglong uStack_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  uVar1 = DAT_140d94948;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  local_80 = (LPCSTR ***)0x0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  puVar6 = &DAT_140d94938;
  if (0xf < DAT_140d94950) {
    puVar6 = DAT_140d94938;
  }
  if (0x7fffffffffffffff < DAT_140d94948) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (DAT_140d94948 < 0x10) {
    local_70 = DAT_140d94948;
    uStack_68 = 0xf;
    local_80 = (LPCSTR ***)*puVar6;
    uStack_78 = puVar6[1];
  }
  else {
    uVar2 = DAT_140d94948 | 0xf;
    uVar5 = 0x7fffffffffffffff;
    if ((uVar2 < 0x8000000000000000) && (uVar5 = uVar2, uVar2 < 0x16)) {
      uVar5 = 0x16;
    }
    local_80 = (LPCSTR ***)FUN_14001ae20(uVar5 + 1);
    local_70 = uVar1;
    uStack_68 = uVar5;
    FUN_1405f3b80(local_80,puVar6,uVar1 + 1);
  }
  if (*(longlong *)(param_1 + 0xc340) != 0) {
    FUN_1402542a0(local_40);
    plVar3 = (longlong *)FUN_14001a5f0(local_40,&DAT_140685490,1);
    local_60 = (undefined8 ****)*plVar3;
    lStack_58 = plVar3[1];
    local_50 = plVar3[2];
    uStack_48 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    ppppuVar4 = &local_60;
    if (0xf < uStack_48) {
      ppppuVar4 = local_60;
    }
    FUN_14001a5f0(&local_80,ppppuVar4);
    if (0xf < uStack_48) {
      if (0xfff < uStack_48 + 1) {
        if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < local_28) {
      if (0xfff < local_28 + 1) {
        if (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  lpFile = (LPCSTR ***)&local_80;
  if (0xf < uStack_68) {
    lpFile = local_80;
  }
  ShellExecuteA((HWND)0x0,"open",(LPCSTR)lpFile,(LPCSTR)0x0,(LPCSTR)0x0,10);
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402b48a0  FUN_1402b48a0  size=67 */

/* [analysis] win32-platform; 67 bytes, 12 instrs, 0 branches; api: ShellExecuteA (SHELL32.DLL);
   callers: 0, callees: 0 */

void FUN_1402b48a0(void)

{
  LPCSTR lpFile;
  
  lpFile = (LPCSTR)&DAT_140d948f8;
  if (0xf < DAT_140d94910) {
    lpFile = DAT_140d948f8;
  }
  ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,10);
  return;
}



/* 1402b48f0  FUN_1402b48f0  size=199 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 199 bytes, 41 instrs, 6 branches; callers: 3, callees: 0 */

void FUN_1402b48f0(longlong param_1,byte param_2)

{
  char *pcVar1;
  
  if (*(char *)(param_1 + 0xc351) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 50000) = 0;
  *(undefined1 *)(param_1 + 0xc352) = 0;
  *(uint *)(param_1 + 0xc258) = (param_2 ^ 1) + 1;
  pcVar1 = *(char **)(param_1 + 0xc370);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)(param_1 + 0xc378);
  }
  if ((*pcVar1 != '\0') && (DAT_1419ef520 != 0)) {
    pcVar1 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = (char *)(DAT_1419ef520 + 0x18);
    }
    DAT_140e65ae2 = 1;
    if (*pcVar1 != '\0') goto LAB_1402b4961;
  }
  DAT_140e65ae2 = 0;
LAB_1402b4961:
  *(byte *)(param_1 + 0xc250) = DAT_140e65ad8;
  DAT_140e65ad8 = param_2;
  DAT_1407f4060 = 0;
  _DAT_1407f4018 = (float)(((DAT_1408550c0 - (double)DAT_1407f404c) - (double)DAT_1407f401c) - 1.0);
  return;
}



/* 1402b49c0  FUN_1402b49c0  size=1778 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1778 bytes, 425 instrs, 39 branches; api: glReadBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glReadPixels (OPENGL32.DLL), FUN_14014aa00; text: "dds
   cubemap" "seFBO::Bind" "seScreenCapture::RecordCubeFaces" "seFBO::Unbind" "sky_cubemap.dds";
   callers: 1, callees: 15 */

void FUN_1402b49c0(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined1 auStackY_158 [32];
  int local_114;
  undefined4 *local_110;
  longlong local_108;
  undefined8 ****local_100;
  undefined8 uStack_f8;
  ulonglong local_f0;
  ulonglong uStack_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d0;
  ulonglong uStack_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b0;
  ulonglong uStack_a8;
  longlong local_a0 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_158;
  plVar6 = (longlong *)(param_1 + 0xc2f0);
  if (7 < *(ulonglong *)(param_1 + 0xc308)) {
    plVar6 = (longlong *)*plVar6;
  }
  if (*(longlong *)(param_1 + 0xc300) == 0xb) {
    iVar3 = FUN_14001eda0(plVar6,L"dds cubemap");
    bVar11 = iVar3 == 0;
  }
  else {
    bVar11 = false;
  }
  cVar2 = FUN_1402b67c0(param_1,DAT_140e69324,DAT_140e69328,bVar11);
  if (cVar2 != '\0') {
    DAT_140e65ae2 = *(undefined1 *)(param_1 + 0xc358);
    local_114 = 0;
    local_108 = 0;
    local_110 = &DAT_140e69328;
    uVar9 = 0xf;
    do {
      FUN_1403278f0(&DAT_140e63d90,local_114,*(undefined1 *)(param_1 + 0xc357),
                    *(undefined1 *)(param_1 + 0xc356));
      (*DAT_1408043f8)(0x8d40,local_110[-8]);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(0,0,local_110[-1],*local_110);
      FUN_14030fb00(L"seFBO::Bind");
      if (bVar11 != false) {
        FUN_1402e6910(param_1 + 0xba78,0,0);
        FUN_1402e6910(param_1 + 0xba78,0,1);
      }
      glReadPixels(0,0,*(undefined4 *)(param_1 + 0xba84));
      FUN_14030fb00(L"seScreenCapture::RecordCubeFaces");
      FUN_14030fb00(L"seFBO::Unbind");
      if (bVar11 == false) {
        FUN_1402542a0(local_60,param_1 + 0xc2f0);
        local_a0[0] = 0;
        local_a0[1] = 0;
        local_a0[2] = 0;
        local_a0[3] = 0;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while ((&PTR_DAT_140677710)[local_108][lVar8] != '\0');
        FUN_14001ae90(local_a0);
        lVar8 = DAT_140d94988;
        if (0x7fffffffffffffffU - DAT_140d94988 < 4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        puVar10 = &DAT_140d94978;
        if (0xf < DAT_140d94990) {
          puVar10 = DAT_140d94978;
        }
        local_100 = (undefined8 ****)0x0;
        uStack_f8 = 0;
        uVar1 = DAT_140d94988 + 4;
        uVar7 = 0xf;
        ppppuVar4 = &local_100;
        if (0xf < uVar1) {
          uVar7 = uVar1 | 0xf;
          if (uVar7 < 0x8000000000000000) {
            if (uVar7 < 0x16) {
              uVar7 = 0x16;
            }
          }
          else {
            uVar7 = 0x7fffffffffffffff;
          }
          ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
          local_100 = ppppuVar4;
        }
        local_f0 = uVar1;
        uStack_e8 = uVar7;
        FUN_1405f3b80(ppppuVar4,puVar10,lVar8);
        *(undefined4 *)((longlong)ppppuVar4 + lVar8) = 0x5f796b73;
        *(undefined1 *)((longlong)ppppuVar4 + uVar1) = 0;
        FUN_140019250(&local_c0);
        puVar5 = (undefined4 *)FUN_14001a5f0(&local_c0,&DAT_140680324,1);
        local_80 = *puVar5;
        uStack_7c = puVar5[1];
        uStack_78 = puVar5[2];
        uStack_74 = puVar5[3];
        local_70 = puVar5[4];
        uStack_6c = puVar5[5];
        uStack_68 = puVar5[6];
        uStack_64 = puVar5[7];
        *(undefined8 *)(puVar5 + 4) = 0;
        *(undefined8 *)(puVar5 + 6) = 0xf;
        *(undefined1 *)puVar5 = 0;
        FUN_140019250(&local_e0);
        FUN_1402e5010(param_1 + 0xba78,&local_e0);
        if (0xf < uStack_c8) {
          if ((0xfff < uStack_c8 + 1) &&
             (0x1f < (CONCAT71(uStack_df,local_e0) -
                     *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_d0 = 0;
        uStack_c8 = 0xf;
        local_e0 = 0;
        if (0xf < CONCAT44(uStack_64,uStack_68)) {
          if ((0xfff < CONCAT44(uStack_64,uStack_68) + 1) &&
             (0x1f < (CONCAT44(uStack_7c,local_80) -
                     *(longlong *)(CONCAT44(uStack_7c,local_80) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_a8) {
          if ((0xfff < uStack_a8 + 1) &&
             (0x1f < (CONCAT71(uStack_bf,local_c0) -
                     *(longlong *)(CONCAT71(uStack_bf,local_c0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_b0 = 0;
        uStack_a8 = 0xf;
        local_c0 = 0;
        if (0xf < uStack_e8) {
          if ((0xfff < uStack_e8 + 1) &&
             (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < (ulonglong)local_a0[3]) {
          if ((0xfff < local_a0[3] + 1U) &&
             (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < local_48) {
          if ((0xfff < local_48 + 1) &&
             (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      lVar8 = DAT_140d94988;
      local_114 = local_114 + 1;
      local_108 = local_108 + 1;
      local_110 = local_110 + 0x38;
    } while (local_114 < 6);
    if (bVar11 != false) {
      if (0x7fffffffffffffffU - DAT_140d94988 < 0xf) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar10 = &DAT_140d94978;
      if (0xf < DAT_140d94990) {
        puVar10 = DAT_140d94978;
      }
      local_100 = (undefined8 ****)0x0;
      uStack_f8 = 0;
      local_f0 = 0;
      uStack_e8 = 0;
      uVar1 = DAT_140d94988 + 0xf;
      ppppuVar4 = &local_100;
      if (0xf < uVar1) {
        uVar9 = uVar1 | 0xf;
        if (uVar9 < 0x8000000000000000) {
          if (uVar9 < 0x16) {
            uVar9 = 0x16;
          }
        }
        else {
          uVar9 = 0x7fffffffffffffff;
        }
        ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
        local_100 = ppppuVar4;
      }
      local_f0 = uVar1;
      uStack_e8 = uVar9;
      FUN_1405f3b80(ppppuVar4,puVar10);
      *(undefined8 *)(lVar8 + (longlong)ppppuVar4) = 0x656275635f796b73;
      *(undefined4 *)(lVar8 + 8 + (longlong)ppppuVar4) = 0x2e70616d;
      *(undefined2 *)(lVar8 + 0xc + (longlong)ppppuVar4) = 0x6464;
      *(undefined1 *)(lVar8 + 0xe + (longlong)ppppuVar4) = 0x73;
      *(undefined1 *)((longlong)ppppuVar4 + uVar1) = 0;
      FUN_1402e5010(param_1 + 0xba78,&local_100);
      if (0xf < uStack_e8) {
        if ((0xfff < uStack_e8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    DAT_140e65ae2 = 0;
  }
  return;
}



/* 1402b50d0  FUN_1402b50d0  size=1533 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1533 bytes, 328 instrs, 34 branches; api: FUN_14014aa00, Sleep
   (KERNEL32.DLL), glReadBuffer (OPENGL32.DLL), glReadPixels (OPENGL32.DLL), GetTickCount64
   (KERNEL32.DLL); text: "seScreenCapture::RecordVideoFrame(): Window size changed, stop recordi..."
   "seScreenCapture::RecordVideoFrame(): Max frame number exceeded (10,000..." "%sf%07i.%S";
   callers: 3, callees: 18 */

ulonglong FUN_1402b50d0(longlong param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ULONGLONG UVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStackY_258 [32];
  undefined1 local_208 [112];
  longlong local_198;
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [40];
  longlong local_88 [5];
  longlong lStack_60;
  longlong local_58;
  ulonglong uStack_50;
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_258;
  if (DAT_140855110 == *(int *)(param_1 + 0xb960)) {
    uVar4 = (ulonglong)(uint3)((uint)DAT_140855110 >> 8) << 8;
  }
  else {
    *(int *)(param_1 + 0xb960) = DAT_140855110;
    bVar3 = 1;
    if ((*(int *)(param_1 + 0xb9b0) != DAT_1407fba58) ||
       (*(int *)(param_1 + 0xb9b4) != DAT_1407fba5c)) {
      FUN_14029dca0("seScreenCapture::RecordVideoFrame(): Window size changed, stop recording\n");
      FUN_1402bbe80(param_1,1,0);
      bVar3 = 0;
    }
    if (*(char *)(param_1 + 0xc354) == '\0') {
      if (*(int *)(param_1 + 0xb958) < 10000000) {
        lVar9 = (longlong)*(int *)(param_1 + 0xb968) * 0xa8 + *(longlong *)(param_1 + 0xba70);
        uVar1 = *(uint *)(lVar9 + 0x38);
        while ((uVar1 & 0x1000) != 0) {
          Sleep(10);
          uVar1 = *(uint *)(lVar9 + 0x38);
        }
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%sf%07i.%S");
        local_88[0] = 0;
        local_88[1] = 0;
        local_88[2] = 0;
        local_88[3] = 0;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar10) != '\0');
        FUN_14001ae90(local_88);
        plVar6 = (longlong *)(param_1 + 0xc210);
        FUN_14001b050(plVar6,local_88);
        if (0xf < (ulonglong)local_88[3]) {
          if ((0xfff < local_88[3] + 1U) &&
             (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(int *)(param_1 + 0xb958) = *(int *)(param_1 + 0xb958) + 1;
        glReadBuffer(0x405);
        glReadPixels(0,0,*(undefined4 *)(lVar9 + 0xc),*(undefined4 *)(lVar9 + 0x10));
        FUN_1405d2920(local_208);
        if ((longlong *)local_f0 != plVar6) {
          plVar8 = plVar6;
          if (0xf < *(ulonglong *)(param_1 + 0xc228)) {
            plVar8 = (longlong *)*plVar6;
          }
          FUN_140019160(local_f0,plVar8,*(undefined8 *)(param_1 + 0xc220));
        }
        *(uint *)(lVar9 + 0x38) = *(uint *)(lVar9 + 0x38) & 0xf8001000;
        *(uint *)(lVar9 + 0x38) = *(uint *)(lVar9 + 0x38) | 0x1000;
        local_198 = lVar9;
        cVar2 = FUN_1405d2a80(&DAT_141a07500,3,local_208);
        if (cVar2 == '\0') {
          bVar3 = FUN_1402e5010(lVar9,plVar6);
          *(uint *)(lVar9 + 0x38) = *(uint *)(lVar9 + 0x38) & 0xf8002000;
          *(uint *)(lVar9 + 0x38) = *(uint *)(lVar9 + 0x38) | 0x2000;
        }
        FUN_14001b7b0(local_b0);
        FUN_14001b7b0(local_d0);
        FUN_14001b7b0(local_f0);
      }
      else {
        FUN_140433880();
        FUN_14029dca0(
                     "seScreenCapture::RecordVideoFrame(): Max frame number exceeded (10,000,000)\n"
                     );
        bVar3 = 0;
      }
    }
    else {
      cVar2 = FUN_14017bc00(param_1 + 0xbb20);
      if (cVar2 == '\0') {
        local_88[0] = 0;
        local_88[1] = 0;
        local_88[2] = 0;
        local_88[3] = 0;
        lVar9 = -1;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (*(short *)(DAT_1407f2b5c + lVar10 * 2) != 0);
        FUN_14001f2d0(local_88);
        uVar5 = FUN_14017b1a0(param_1 + 0xbb20,&local_48);
        do {
          lVar9 = lVar9 + 1;
        } while (*(short *)(DAT_1407f2bec + lVar9 * 2) != 0);
        plVar6 = (longlong *)FUN_140023f10(uVar5,0);
        local_88[4] = *plVar6;
        lStack_60 = plVar6[1];
        local_58 = plVar6[2];
        uStack_50 = plVar6[3];
        plVar6[2] = 0;
        plVar6[3] = 7;
        *(undefined2 *)plVar6 = 0;
        FUN_140253b10();
        if (7 < uStack_50) {
          if ((0xfff < uStack_50 * 2 + 2) &&
             (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_30) {
          if ((0xfff < uStack_30 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_46,local_48) -
                     *(longlong *)(CONCAT62(uStack_46,local_48) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_38 = 0;
        uStack_30 = 7;
        local_48 = 0;
        if (7 < (ulonglong)local_88[3]) {
          if ((0xfff < local_88[3] * 2 + 2U) &&
             (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_1402bbe80(param_1,1,0);
        bVar3 = 0;
      }
    }
    *(int *)(param_1 + 0xb968) = *(int *)(param_1 + 0xb968) + 1;
    if (*(int *)(param_1 + 0xb964) <= *(int *)(param_1 + 0xb968)) {
      *(undefined4 *)(param_1 + 0xb968) = 0;
    }
    *(undefined8 *)(param_1 + 0xb978) = *(undefined8 *)(param_1 + 0xb980);
    UVar7 = GetTickCount64();
    *(ULONGLONG *)(param_1 + 0xb980) = UVar7;
    lVar10 = UVar7 - *(longlong *)(param_1 + 0xb978);
    lVar9 = 1;
    if (1 < lVar10) {
      lVar9 = lVar10;
    }
    *(double *)(param_1 + 0xb998) = 1.0 / ((double)lVar9 * 0.001);
    lVar9 = UVar7 - *(longlong *)(param_1 + 0xb988);
    if (1000 < lVar9) {
      *(double *)(param_1 + 0xb9a0) = ((double)*(int *)(param_1 + 0xb990) * 1000.0) / (double)lVar9;
      *(ULONGLONG *)(param_1 + 0xb988) = UVar7;
      *(undefined4 *)(param_1 + 0xb990) = 0;
    }
    *(int *)(param_1 + 0xb990) = *(int *)(param_1 + 0xb990) + 1;
    if (bVar3 == 0) {
      FUN_140433880(lVar9,DAT_1407f2b5c);
    }
    uVar4 = (ulonglong)bVar3;
  }
  return uVar4;
}



/* 1402b56e0  FUN_1402b56e0  size=1429 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1429 bytes, 287 instrs, 28 branches; api: glReadBuffer
   (OPENGL32.DLL), glReadPixels (OPENGL32.DLL); text: "%s%S%05i.%S" "%sscr%05i.%S"
   "seScreenCapture::RecordScreenshot: Max screenshot number exceeded (100..."; callers: 3, callees:
   24 */

ulonglong FUN_1402b56e0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  int *piVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar13;
  undefined8 extraout_XMM0_Qa_01;
  undefined1 auStack_288 [32];
  longlong local_268;
  longlong local_260;
  longlong local_258;
  undefined1 local_240 [40];
  undefined1 local_218 [112];
  longlong local_1a8;
  undefined1 local_100 [32];
  undefined1 local_e0 [32];
  undefined1 local_c0 [40];
  ulonglong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [32];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_288;
  if ((*(uint *)(param_1 + 0xb9fc) & 0x1000) == 0) {
    uVar6 = (ulonglong)DAT_140855110;
    if (DAT_140855110 != *(uint *)(param_1 + 0xb960)) {
      *(uint *)(param_1 + 0xb960) = DAT_140855110;
      lVar10 = -1;
      if (*(char *)(param_1 + 50000) == '\0') {
        do {
          iVar4 = *(int *)(param_1 + 0xc268);
          iVar5 = iVar4 + 1;
          *(int *)(param_1 + 0xc268) = iVar5;
          if (99999 < iVar4) goto LAB_1402b59b7;
          local_260 = param_1 + 0xc2b0;
          if (7 < *(ulonglong *)(param_1 + 0xc2c8)) {
            local_260 = *(longlong *)local_260;
          }
          puVar12 = &DAT_140d948f8;
          if (0xf < DAT_140d94910) {
            puVar12 = DAT_140d948f8;
          }
          local_268 = CONCAT44(local_268._4_4_,iVar5);
          FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%sscr%05i.%S",puVar12
                       );
          iVar5 = FUN_14013f204(*(longlong *)ThreadLocalStoragePointer + 0x200,0);
        } while (iVar5 != -1);
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
        FUN_14001ae90(&local_98);
        FUN_14001b050(param_1 + 0xc1d0,&local_98);
      }
      else {
        iVar5 = -1;
        do {
          if (99999 < iVar5) goto LAB_1402b59b7;
          local_258 = param_1 + 0xc290;
          if (7 < *(ulonglong *)(param_1 + 0xc2a8)) {
            local_258 = *(longlong *)local_258;
          }
          local_268 = param_1 + 0xc270;
          if (7 < *(ulonglong *)(param_1 + 0xc288)) {
            local_268 = *(longlong *)local_268;
          }
          puVar12 = &DAT_140d948f8;
          if (0xf < DAT_140d94910) {
            puVar12 = DAT_140d948f8;
          }
          local_260 = CONCAT44(local_260._4_4_,iVar5 + 1);
          FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%s%S%05i.%S",puVar12)
          ;
          iVar4 = FUN_14013f204(*(longlong *)ThreadLocalStoragePointer + 0x200,0);
          iVar5 = iVar5 + 1;
        } while (iVar4 != -1);
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
        FUN_14001ae90(&local_98);
        FUN_14001b050(param_1 + 0xc1d0,&local_98);
      }
      if (0xf < uStack_80) {
        FUN_14001b750(&local_98,local_98);
      }
LAB_1402b59b7:
      if (*(int *)(param_1 + 0xc268) < 100000) {
        uVar6 = FUN_1402b6cc0(param_1);
        if ((char)uVar6 != '\0') {
          glReadBuffer(0x405);
          local_258 = *(undefined8 *)(param_1 + 0xba64);
          local_260 = CONCAT44(local_260._4_4_,0x1401);
          local_268 = CONCAT44(local_268._4_4_,0x1908);
          glReadPixels(0,0,*(undefined4 *)(param_1 + 0xb9d0),*(undefined4 *)(param_1 + 0xb9d4));
          bVar3 = 1;
          *(uint *)(param_1 + 0xb9cc) = *(uint *)(param_1 + 0xb9cc) & 0xffdfffff;
          FUN_1405d2920(local_218);
          plVar1 = (longlong *)(param_1 + 0xc1d0);
          if ((longlong *)local_100 != plVar1) {
            plVar9 = plVar1;
            if (0xf < *(ulonglong *)(param_1 + 0xc1e8)) {
              plVar9 = (longlong *)*plVar1;
            }
            FUN_140019160(local_100,plVar9,*(undefined8 *)(param_1 + 0xc1e0));
          }
          *(uint *)(param_1 + 0xb9fc) = *(uint *)(param_1 + 0xb9fc) & 0xf8001000;
          *(uint *)(param_1 + 0xb9fc) = *(uint *)(param_1 + 0xb9fc) | 0x1000;
          local_1a8 = param_1 + 0xb9c4;
          cVar2 = FUN_1405d2a80(&DAT_141a07500,3,local_218);
          uVar13 = extraout_XMM0_Qa;
          if (cVar2 == '\0') {
            bVar3 = FUN_1402e5010(param_1 + 0xb9c4,plVar1);
            *(uint *)(param_1 + 0xb9fc) = *(uint *)(param_1 + 0xb9fc) & 0xf8002000;
            *(uint *)(param_1 + 0xb9fc) = *(uint *)(param_1 + 0xb9fc) | 0x2000;
            uVar13 = extraout_XMM0_Qa_00;
          }
          lVar11 = FUN_140276020(uVar13,0x40);
          if (lVar11 != 0) {
            FUN_140276120(extraout_XMM0_Qa_01,lVar11);
          }
          DAT_140e65ae2 = 0;
          if (*(char *)(param_1 + 0xc352) != '\0') {
            puVar12 = &DAT_140d948f8;
            if (0xf < DAT_140d94910) {
              puVar12 = DAT_140d948f8;
            }
            FUN_1405ca320(puVar12);
          }
          *(undefined1 *)(param_1 + 0xc352) = 0;
          piVar8 = &DAT_1419f94f8;
          if (DAT_1419f94f0 != (int *)0x0) {
            piVar8 = DAT_1419f94f0;
          }
          if (*piVar8 != 0) {
            FUN_1402549e0(local_58,plVar1);
            local_98 = 0;
            uStack_90 = 0;
            local_88 = 0;
            uStack_80 = 0;
            do {
              lVar10 = lVar10 + 1;
            } while (*(short *)(DAT_1407f36ac + lVar10 * 2) != 0);
            FUN_14001f2d0(&local_98,DAT_1407f36ac,lVar10);
            puVar7 = (ulonglong *)FUN_1400225a0(&local_98,&DAT_140687e30,1);
            local_78 = *puVar7;
            uStack_70 = puVar7[1];
            local_68 = (undefined4)puVar7[2];
            uStack_64 = *(undefined4 *)((longlong)puVar7 + 0x14);
            uStack_60 = (undefined4)puVar7[3];
            uStack_5c = *(undefined4 *)((longlong)puVar7 + 0x1c);
            puVar7[2] = 0;
            puVar7[3] = 7;
            *(undefined2 *)puVar7 = 0;
            FUN_140023d30(local_240,local_68,&local_78,local_58);
            FUN_1404351e0(&DAT_1407f4010,local_240);
            if (7 < CONCAT44(uStack_5c,uStack_60)) {
              FUN_14001b830(&local_78,local_78);
            }
            if (7 < uStack_80) {
              FUN_14001b830(&local_98,local_98);
            }
            local_88 = 0;
            uStack_80 = 7;
            local_98 = local_98 & 0xffffffffffff0000;
            FUN_14001b890(local_58);
          }
          FUN_14001b7b0(local_c0);
          FUN_14001b7b0(local_e0);
          FUN_14001b7b0(local_100);
          return (ulonglong)bVar3;
        }
      }
      else {
        FUN_140433880((int *)(param_1 + 0xc268),DAT_1407f2b5c);
        uVar6 = FUN_14029dca0(
                             "seScreenCapture::RecordScreenshot: Max screenshot number exceeded (100000)\n"
                             );
      }
    }
  }
  else {
    uVar6 = FUN_140433880(param_1,DAT_1407f2734);
  }
  return uVar6 & 0xffffffffffffff00;
}



/* 1402b5c80  FUN_1402b5c80  size=272 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 272 bytes, 56 instrs, 11 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL), SwitchToThread (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1402b5c80(LARGE_INTEGER param_1)

{
  longlong lVar1;
  LARGE_INTEGER local_res8 [4];
  
  if ((((DAT_140da2571 != '\0') && (DAT_140da2573 != '\0')) && (DAT_140da2480 == 1)) &&
     (DAT_140da2210 != '\0')) {
    local_res8[0].QuadPart = param_1.QuadPart;
    if (DAT_140da2094 == '\0') {
      lVar1 = (longlong)DAT_140da21f4;
    }
    else {
      QueryPerformanceCounter(local_res8);
      lVar1 = ((local_res8[0].QuadPart - _DAT_140da1ff0) * 1000000) / DAT_140da1fe8;
    }
    if (lVar1 - DAT_140da2200 <= DAT_140da2208 * 2) {
      if (lVar1 < DAT_140da2200) {
        do {
          SwitchToThread();
          if (DAT_140da2094 == '\0') {
            lVar1 = (longlong)DAT_140da21f4;
          }
          else {
            QueryPerformanceCounter(local_res8);
            lVar1 = ((local_res8[0].QuadPart - _DAT_140da1ff0) * 1000000) / DAT_140da1fe8;
          }
        } while (lVar1 < DAT_140da2200);
      }
      DAT_140da2200 = DAT_140da2200 + DAT_140da2208;
      return;
    }
    DAT_140da2200 = DAT_140da2208 + lVar1;
  }
  return;
}



/* 1402b5dc0  FUN_1402b5dc0  size=136 */

/* [analysis] engine; 136 bytes, 37 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_1402b5dc0(longlong *param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (*(char *)((longlong)param_1 + 0xc251) != '\0') {
    (**(code **)(*param_1 + 0x28))();
  }
  if (*(char *)((longlong)param_1 + 0xc252) != '\0') {
    cVar1 = (**(code **)(DAT_140c96d50 + 0x40))(&DAT_140c96d50);
    if (cVar1 == '\0') {
      if (DAT_1419ef520 != 0) {
        pcVar2 = *(char **)(DAT_1419ef520 + 0x10);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = (char *)(DAT_1419ef520 + 0x18);
        }
        if (*pcVar2 != '\0') {
          (**(code **)(DAT_140c96d60 + 0xa8))(&DAT_140c96d60);
          DAT_140850628 = &DAT_140c96d50;
          return;
        }
      }
      FUN_140585360();
      return;
    }
  }
  return;
}



/* 1402b5e50  FUN_1402b5e50  size=70 */

/* [analysis] engine; 70 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402b5e50(longlong *param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x40))();
  *(undefined1 *)((longlong)param_1 + 0xc251) = uVar1;
  uVar1 = (**(code **)(DAT_140c96d60 + 0x18))(&DAT_140c96d60);
  *(undefined1 *)((longlong)param_1 + 0xc252) = uVar1;
  FUN_14035ad90(param_1 + 2);
  FUN_14035ad90(&DAT_140c96d60);
  return;
}



/* 1402b5ed0  FUN_1402b5ed0  size=421 */

/* [analysis] engine; 421 bytes, 98 instrs, 23 branches; callers: 0, callees: 1 */

void FUN_1402b5ed0(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)DAT_1407fba5c * (double)DAT_1407fba58;
  dVar2 = (double)FUN_1405ec200(*(double *)(param_1 + 0xc460) / 30.0,0x3fe999999999999a);
  iVar1 = *(int *)(param_1 + 0xc490);
  if (iVar1 == 1) {
    dVar2 = dVar2 * 1.3333333333333333;
  }
  else if (iVar1 == 2) {
    dVar2 = dVar2 + dVar2;
  }
  else if (iVar1 == 3) {
    dVar2 = dVar2 * 5.333333333333333;
  }
  else if (iVar1 == 5) {
    dVar2 = dVar2 * 0.8333333333333334;
  }
  dVar3 = (dVar4 * 3.0 + 500000.0) * dVar2;
  if (9.223372036854776e+18 <= dVar3) {
    dVar3 = dVar3 - 9.223372036854776e+18;
  }
  iVar1 = **(int **)(param_1 + 0xc458);
  if (iVar1 == 0) {
    dVar2 = dVar2 * 0.65;
  }
  else if ((iVar1 != 1) && (iVar1 != 2)) goto LAB_1402b605f;
  iVar1 = *(int *)(param_1 + 0xc498);
  if (iVar1 == 0) {
    dVar3 = dVar4 * 3.5 + 1000000.0;
  }
  else if (iVar1 == 1) {
    dVar3 = dVar4 * 5.0 + 2000000.0;
  }
  else if (iVar1 == 3) {
    dVar3 = dVar4 * 7.0 + 10000000.0;
  }
  else if (iVar1 == 4) {
    dVar3 = dVar4 * 8.0 + 14000000.0;
  }
  else {
    dVar3 = dVar4 * 6.0 + 6000000.0;
  }
  dVar3 = dVar3 * dVar2;
  if (9.223372036854776e+18 <= dVar3) {
    dVar3 = dVar3 - 9.223372036854776e+18;
  }
LAB_1402b605f:
  *param_2 = (int)((ulonglong)(longlong)dVar3 >> 10);
  return;
}



/* 1402b6080  FUN_1402b6080  size=680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 680 bytes, 143 instrs, 15 branches; text: "%svid%05i.%s"
   "seScreenCapture::SetVideoFileName(): Max screenshot number exceeded (1..." "%sf%07i.%S"
   "seScreenCapture::SetVideoFileName(): Max frame number exceeded (10,000..."; callers: 3, callees:
   8 */

void FUN_1402b6080(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined4 in_XMM0_Da;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_68 [32];
  int local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_68;
  lVar3 = -1;
  if (*(char *)(param_1 + 0xc354) == '\0') {
    *(undefined4 *)(param_1 + 0xb958) = 0xffffffff;
    do {
      iVar1 = *(int *)(param_1 + 0xb958);
      iVar2 = iVar1 + 1;
      *(int *)(param_1 + 0xb958) = iVar2;
      if (9999999 < iVar1) goto LAB_1402b62e1;
      local_40 = param_1 + 0xc2d0;
      if (7 < *(ulonglong *)(param_1 + 0xc2e8)) {
        local_40 = *(longlong *)local_40;
      }
      plVar4 = (longlong *)(param_1 + 0xc230);
      if (0xf < *(ulonglong *)(param_1 + 0xc248)) {
        plVar4 = (longlong *)*plVar4;
      }
      local_48 = iVar2;
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%sf%07i.%S",plVar4);
      iVar2 = FUN_14013f204(*(longlong *)ThreadLocalStoragePointer + 0x200,0);
      in_XMM0_Da = extraout_XMM0_Da_00;
    } while (iVar2 != -1);
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar3) != '\0');
    FUN_14001ae90(&local_38,*(longlong *)ThreadLocalStoragePointer + 0x200,lVar3);
    in_XMM0_Da = FUN_14001b050(param_1 + 0xc210,&local_38);
    if (0xf < uStack_20) {
      in_XMM0_Da = FUN_14001b750(&local_38,local_38);
    }
LAB_1402b62e1:
    if (9999999 < *(int *)(param_1 + 0xb958)) {
      FUN_140433880(in_XMM0_Da,DAT_1407f2b5c);
      FUN_14029dca0("seScreenCapture::SetVideoFileName(): Max frame number exceeded (10,000,000)\n")
      ;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xb95c) = 0xffffffff;
    do {
      iVar1 = *(int *)(param_1 + 0xb95c);
      iVar2 = iVar1 + 1;
      *(int *)(param_1 + 0xb95c) = iVar2;
      if (99999 < iVar1) goto LAB_1402b61b1;
      plVar4 = (longlong *)(param_1 + 0xc230);
      local_40 = *(longlong *)(*(longlong *)(param_1 + 0xc458) + 0x18);
      if (0xf < *(ulonglong *)(param_1 + 0xc248)) {
        plVar4 = (longlong *)*plVar4;
      }
      local_48 = iVar2;
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%svid%05i.%s",plVar4);
      iVar2 = FUN_14013f204(*(longlong *)ThreadLocalStoragePointer + 0x200,0);
      in_XMM0_Da = extraout_XMM0_Da;
    } while (iVar2 != -1);
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar3) != '\0');
    FUN_14001ae90(&local_38,*(longlong *)ThreadLocalStoragePointer + 0x200,lVar3);
    in_XMM0_Da = FUN_14001b050(param_1 + 0xc1f0,&local_38);
    if (0xf < uStack_20) {
      in_XMM0_Da = FUN_14001b750(&local_38,local_38);
    }
LAB_1402b61b1:
    if (99999 < *(int *)(param_1 + 0xb95c)) {
      FUN_140433880(in_XMM0_Da,DAT_1407f2b5c);
      FUN_14029dca0("seScreenCapture::SetVideoFileName(): Max screenshot number exceeded (100000)\n"
                   );
      *(undefined1 *)(param_1 + 0xc351) = 0;
    }
  }
  return;
}



/* 1402b6330  FUN_1402b6330  size=301 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 301 bytes, 66 instrs, 6 branches; api: FUN_14014aa00, SetWindowTextW
   (USER32.DLL); text: "%s: %s  %s"; callers: 4, callees: 4 */

void FUN_1402b6330(longlong param_1)

{
  double dVar1;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(char *)(param_1 + 0xbe74) == '\0') {
    dVar1 = (double)((longlong)*(int *)(param_1 + 0xbe54) * *(longlong *)(param_1 + 0xbfd8)) /
            (double)*(int *)(param_1 + 0xbe50);
  }
  else {
    dVar1 = (double)*(longlong *)(param_1 + 0xbfd8) * 1e-06;
  }
  FUN_1404326e0(local_38,dVar1);
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800);
  if (7 < local_20) {
    if ((0xfff < local_20 * 2 + 2) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  SetWindowTextW(DAT_1407fb9d0,(LPCWSTR)(*(longlong *)ThreadLocalStoragePointer + 0x2a00));
  return;
}



/* 1402b6470  FUN_1402b6470  size=593 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 593 bytes, 144 instrs, 12 branches; api: GetOpenFileNameA (COMDLG32.DLL),
   FUN_14014aa00; text: "SE Script (*.se)"; callers: 0, callees: 6 */

void FUN_1402b6470(longlong param_1)

{
  char *pcVar1;
  BOOL BVar2;
  ulonglong uVar3;
  LPCSTR ***ppppCVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  LPCSTR ***ppppCVar10;
  undefined1 auStackY_228 [32];
  tagOFNA local_1f8;
  LPCSTR ***local_158;
  longlong lStack_150;
  ulonglong local_148;
  ulonglong uStack_140;
  CHAR local_138;
  char acStack_137 [271];
  ulonglong local_28;
  
  uVar9 = DAT_140d95110;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_228;
  local_158 = (LPCSTR ***)0x0;
  lStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  plVar7 = (longlong *)&DAT_140d95100;
  if (0xf < DAT_140d95118) {
    plVar7 = DAT_140d95100;
  }
  if (0x7fffffffffffffff < DAT_140d95110) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (DAT_140d95110 < 0x10) {
    local_148 = DAT_140d95110;
    uStack_140 = 0xf;
    local_158 = (LPCSTR ***)*plVar7;
    lStack_150 = plVar7[1];
  }
  else {
    uVar3 = DAT_140d95110 | 0xf;
    uVar8 = 0x7fffffffffffffff;
    if ((uVar3 < 0x8000000000000000) && (uVar8 = uVar3, uVar3 < 0x16)) {
      uVar8 = 0x16;
    }
    local_158 = (LPCSTR ***)FUN_14001ae20(uVar8 + 1);
    local_148 = uVar9;
    uStack_140 = uVar8;
    FUN_1405f3b80(local_158,plVar7,uVar9 + 1);
  }
  iVar6 = 0;
  uVar9 = uStack_140;
  ppppCVar10 = local_158;
  if (local_148 != 0) {
    lVar5 = 0;
    uVar8 = local_148;
    do {
      ppppCVar4 = (LPCSTR ***)&local_158;
      if (0xf < uVar9) {
        ppppCVar4 = ppppCVar10;
      }
      if (*(char *)((longlong)ppppCVar4 + lVar5) == '/') {
        ppppCVar4 = (LPCSTR ***)&local_158;
        if (0xf < uVar9) {
          ppppCVar4 = ppppCVar10;
        }
        *(undefined1 *)((longlong)ppppCVar4 + lVar5) = 0x5c;
        uVar8 = local_148;
        uVar9 = uStack_140;
        ppppCVar10 = local_158;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while ((ulonglong)(longlong)iVar6 < uVar8);
  }
  local_138 = '\0';
  local_1f8.lpstrInitialDir = (LPCSTR)&local_158;
  if (0xf < uVar9) {
    local_1f8.lpstrInitialDir = (LPCSTR)ppppCVar10;
  }
  local_1f8.lStructSize = 0x88;
  local_1f8.hwndOwner = DAT_1407fb9d0;
  local_1f8.lpstrFilter = "SE Script (*.se)";
  local_1f8.lpstrCustomFilter = (LPSTR)0x0;
  local_1f8.nMaxCustFilter = 0;
  local_1f8.nFilterIndex = 1;
  local_1f8.lpstrFile = &local_138;
  local_1f8.nMaxFile = 0x104;
  local_1f8.lpstrFileTitle = (LPSTR)0x0;
  local_1f8.nMaxFileTitle = 0;
  local_1f8.lpstrTitle = (LPCSTR)0x0;
  local_1f8.Flags = 0x180c;
  local_1f8.lpstrDefExt = "se";
  local_1f8.FlagsEx = 0;
  BVar2 = GetOpenFileNameA(&local_1f8);
  if (BVar2 != 0) {
    lVar5 = -1;
    do {
      pcVar1 = acStack_137 + lVar5;
      lVar5 = lVar5 + 1;
    } while (*pcVar1 != '\0');
    FUN_140019160(param_1 + 0xc310,&local_138);
  }
  if (0xf < uStack_140) {
    if (0xfff < uStack_140 + 1) {
      if (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402b66f0  FUN_1402b66f0  size=191 */

/* [analysis] engine; 191 bytes, 44 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1402b66f0(longlong param_1)

{
  __uint64 *p_Var1;
  longlong lVar2;
  void *pvVar3;
  int iVar4;
  longlong lVar5;
  
  if (*(longlong *)(param_1 + 0xba70) != 0) {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0xb964)) {
      lVar5 = 0;
      do {
        lVar2 = *(longlong *)(param_1 + 0xba70);
        FUN_1402e58f0(lVar2 + 0x88 + lVar5);
        *(undefined8 *)(lVar2 + 0x18 + lVar5) = 0;
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 0xa8;
      } while (iVar4 < *(int *)(param_1 + 0xb964));
    }
    pvVar3 = *(void **)(param_1 + 0xba70);
    if (pvVar3 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar3 + -8);
      _eh_vector_destructor_iterator_(pvVar3,0xa8,*p_Var1,FUN_1402e6c90);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xa8 + 8);
    }
  }
  return;
}



/* 1402b67c0  FUN_1402b67c0  size=495 */

/* [analysis] engine; 495 bytes, 134 instrs, 28 branches; text:
   "seScreenCapture::InitCubeFaceTexture(): Can't allocate memory for scre..."; callers: 1, callees:
   7 */

undefined8 FUN_1402b67c0(longlong param_1,int param_2,int param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  int local_res20;
  
  iVar3 = *(int *)(param_1 + 0xc25c);
  if (iVar3 == 0) {
    local_res20 = 4;
  }
  else if (iVar3 == 1) {
    local_res20 = 8;
  }
  else if (iVar3 == 2) {
    local_res20 = 0x10;
  }
  if (((*(int *)(param_1 + 0xba78) == local_res20) && (*(int *)(param_1 + 0xba84) == param_2)) &&
     (*(int *)(param_1 + 0xba88) == param_3)) {
    if ((*(int *)(param_1 + 0xba80) < 0) || (*(int *)(param_1 + 0xba8c) != 0)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    if (cVar2 == param_4) goto LAB_1402b6869;
  }
  FUN_1402e58f0(param_1 + 0xbb00);
  *(undefined8 *)(param_1 + 0xba90) = 0;
LAB_1402b6869:
  if (*(longlong *)(param_1 + 0xbb18) == 0) {
    piVar1 = (int *)(param_1 + 0xba78);
    *piVar1 = local_res20;
    *(int *)(param_1 + 0xba84) = param_2;
    *(int *)(param_1 + 0xba88) = param_3;
    if (param_4 == '\0') {
      *(undefined4 *)(param_1 + 0xba8c) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xba8c) = 0;
    }
    FUN_1402e4030(piVar1);
    *(undefined1 *)(param_1 + 0xbaa7) = 0;
    lVar4 = FUN_1402e6910(piVar1,0,1);
    *(longlong *)(param_1 + 0xba90) = lVar4;
    if (lVar4 == 0) {
      FUN_14029dca0("seScreenCapture::InitCubeFaceTexture(): Can\'t allocate memory for screen texture download (%1.3f Mb)\n"
                    ,(double)((float)*(ulonglong *)(param_1 + 0xba90) * 9.536743e-07));
      return 0;
    }
    FUN_1402e5a30(param_1 + 0xbb00,lVar4);
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      FUN_140309820();
    }
    *(undefined1 *)(param_1 + 0xbaa7) = 1;
  }
  if (*(char *)(param_1 + 0xc358) != '\0') {
    plVar5 = (longlong *)(param_1 + 0xc2f0);
    if (7 < *(ulonglong *)(param_1 + 0xc308)) {
      plVar5 = (longlong *)*plVar5;
    }
    if ((*(longlong *)(param_1 + 0xc300) != 3) ||
       (iVar3 = FUN_14001eda0(plVar5,&DAT_14068a390), iVar3 != 0)) {
      *(uint *)(param_1 + 0xba80) = *(uint *)(param_1 + 0xba80) & 0xffff7fff;
      return 1;
    }
  }
  *(uint *)(param_1 + 0xba80) = *(uint *)(param_1 + 0xba80) | 0x8000;
  return 1;
}



/* 1402b69c0  FUN_1402b69c0  size=757 */

/* [analysis] engine; 757 bytes, 181 instrs, 25 branches; api: operator_new; text:
   "seScreenCapture::InitVideoTextures(): Can't allocate memory for video ..."
   "seScreenCapture::InitVideoTextures(): Can't allocate memory for video ..."; callers: 1, callees:
   8 */

undefined8 FUN_1402b69c0(longlong param_1)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  ulonglong *puVar7;
  char *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  int iVar12;
  undefined4 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  int iVar16;
  
  iVar4 = DAT_141a07504 * 3;
  *(int *)(param_1 + 0xb964) = iVar4;
  puVar7 = *(ulonglong **)(param_1 + 0xba70);
  if (puVar7 == (ulonglong *)0x0) {
    uVar11 = (ulonglong)iVar4;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar11;
    uVar5 = SUB168(ZEXT816(0xa8) * auVar2,0);
    if (SUB168(ZEXT816(0xa8) * auVar2,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    _Var6 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      _Var6 = 0xffffffffffffffff;
    }
    puVar7 = operator_new(_Var6);
    *puVar7 = uVar11;
    puVar7 = puVar7 + 1;
    _eh_vector_constructor_iterator_(puVar7,0xa8,uVar11,FUN_1402e6ce0,FUN_1402e6c90);
    *(ulonglong **)(param_1 + 0xba70) = puVar7;
    if (puVar7 == (ulonglong *)0x0) {
      FUN_14029dca0(
                   "seScreenCapture::InitVideoTextures(): Can\'t allocate memory for video frame textures array\n"
                   );
      return 0;
    }
    iVar4 = *(int *)(param_1 + 0xb964);
  }
  if ((*(char *)(param_1 + 0xc359) == '\0') || (DAT_1419ef520 == 0)) {
LAB_1402b6ac9:
    bVar3 = false;
  }
  else {
    pcVar8 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar8 == '\0') {
      iVar4 = *(int *)(param_1 + 0xb964);
      goto LAB_1402b6ac9;
    }
    bVar3 = true;
  }
  iVar16 = 0;
  if ((*(int *)((longlong)puVar7 + 0xc) != DAT_1407fba58) || ((int)puVar7[2] != DAT_1407fba5c)) {
    iVar12 = 0;
    if (*(int *)(param_1 + 0xb964) < 1) goto LAB_1402b6c30;
    lVar14 = 0;
    do {
      lVar9 = *(longlong *)(param_1 + 0xba70);
      FUN_1402e58f0(lVar9 + 0x88 + lVar14);
      *(undefined8 *)(lVar9 + 0x18 + lVar14) = 0;
      iVar12 = iVar12 + 1;
      lVar14 = lVar14 + 0xa8;
      iVar4 = *(int *)(param_1 + 0xb964);
    } while (iVar12 < iVar4);
  }
  plVar15 = (longlong *)(param_1 + 0xba70);
  if (0 < iVar4) {
    lVar14 = 0;
    do {
      iVar4 = DAT_1407fba5c;
      puVar13 = (undefined4 *)(*plVar15 + lVar14);
      if (*(longlong *)(puVar13 + 0x28) == 0) {
        puVar13[3] = DAT_1407fba58;
        puVar13[4] = iVar4;
        puVar13[5] = 1;
        *puVar13 = 4;
        FUN_1402e4030(puVar13);
        *(undefined1 *)((longlong)puVar13 + 0x2f) = 0;
        lVar9 = FUN_1402e6910(puVar13,0,1);
        *(longlong *)(puVar13 + 6) = lVar9;
        if (lVar9 == 0) {
          FUN_14029dca0("seScreenCapture::InitVideoTextures(): Can\'t allocate memory for video frame texture (%1.3f Mb)\n"
                        ,(double)((float)*(ulonglong *)
                                          ((longlong)iVar16 * 0xa8 + 0x18 +
                                          *(longlong *)(param_1 + 0xba70)) * 9.536743e-07));
          return 0;
        }
        FUN_1402e5a30(puVar13 + 0x22);
      }
      *(undefined1 *)(lVar14 + 0x2f + *plVar15) = 1;
      puVar1 = (uint *)(lVar14 + 8 + *plVar15);
      *puVar1 = *puVar1 | 0x200000;
      if (bVar3) {
        plVar10 = (longlong *)(param_1 + 0xc2d0);
        if (7 < *(ulonglong *)(param_1 + 0xc2e8)) {
          plVar10 = (longlong *)*plVar10;
        }
        if ((*(longlong *)(param_1 + 0xc2e0) == 3) &&
           (iVar4 = FUN_14001eda0(plVar10,&DAT_14068a390,3), iVar4 == 0)) goto LAB_1402b6c12;
        puVar1 = (uint *)(lVar14 + 8 + *plVar15);
        *puVar1 = *puVar1 & 0xffff7fff;
      }
      else {
LAB_1402b6c12:
        puVar1 = (uint *)(lVar14 + 8 + *plVar15);
        *puVar1 = *puVar1 | 0x8000;
      }
      iVar16 = iVar16 + 1;
      lVar14 = lVar14 + 0xa8;
    } while (iVar16 < *(int *)(param_1 + 0xb964));
  }
LAB_1402b6c30:
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_140309820();
  }
  return 1;
}



/* 1402b6cc0  FUN_1402b6cc0  size=476 */

/* [analysis] engine; 476 bytes, 110 instrs, 16 branches; text:
   "seScreenCapture::InitScreenTexture(): Can't allocate memory for screen..."; callers: 1, callees:
   7 */

undefined8 FUN_1402b6cc0(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  longlong *plVar5;
  
  if ((*(int *)(param_1 + 0xb9d0) != DAT_1407fba58) || (*(int *)(param_1 + 0xb9d4) != DAT_1407fba5c)
     ) {
    FUN_1402e58f0(param_1 + 0xba4c);
    *(undefined8 *)(param_1 + 0xb9dc) = 0;
  }
  iVar2 = DAT_1407fba5c;
  if (*(longlong *)(param_1 + 0xba64) == 0) {
    puVar1 = (undefined4 *)(param_1 + 0xb9c4);
    *(int *)(param_1 + 0xb9d0) = DAT_1407fba58;
    *(int *)(param_1 + 0xb9d4) = iVar2;
    *(undefined4 *)(param_1 + 0xb9d8) = 1;
    *puVar1 = 4;
    FUN_1402e4030(puVar1);
    *(undefined1 *)(param_1 + 0xb9f3) = 0;
    lVar3 = FUN_1402e6910(puVar1,0,1);
    *(longlong *)(param_1 + 0xb9dc) = lVar3;
    if (lVar3 == 0) {
      FUN_14029dca0("seScreenCapture::InitScreenTexture(): Can\'t allocate memory for screen texture download (%1.3f Mb)\n"
                    ,(double)((float)*(ulonglong *)(param_1 + 0xb9dc) * 9.536743e-07));
      return 0;
    }
    FUN_1402e5a30(param_1 + 0xba4c,lVar3);
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      FUN_140309820();
    }
    *(undefined1 *)(param_1 + 0xb9f3) = 1;
  }
  pcVar4 = *(char **)(param_1 + 0xc370);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)(param_1 + 0xc378);
  }
  if ((*pcVar4 != '\0') && (DAT_1419ef520 != 0)) {
    pcVar4 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar4 != '\0') {
      plVar5 = (longlong *)(param_1 + 0xc2b0);
      if (7 < *(ulonglong *)(param_1 + 0xc2c8)) {
        plVar5 = (longlong *)*plVar5;
      }
      if ((*(longlong *)(param_1 + 0xc2c0) != 3) ||
         (iVar2 = FUN_14001eda0(plVar5,&DAT_14068a390), iVar2 != 0)) {
        *(uint *)(param_1 + 0xb9cc) = *(uint *)(param_1 + 0xb9cc) & 0xffff7fff;
        return 1;
      }
    }
  }
  *(uint *)(param_1 + 0xb9cc) = *(uint *)(param_1 + 0xb9cc) | 0x8000;
  return 1;
}



/* 1402b6eb0  FUN_1402b6eb0  size=443 */

/* [analysis] engine; 443 bytes, 101 instrs, 24 branches; callers: 7, callees: 2 */

void FUN_1402b6eb0(longlong param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  iVar1 = *(int *)(param_1 + 0xc498);
  if (iVar1 == 5) {
    return;
  }
  dVar5 = (double)DAT_1407fba5c * (double)DAT_1407fba58;
  dVar3 = (double)FUN_1405ec200(*(double *)(param_1 + 0xc460) / 30.0,0x3fe999999999999a);
  iVar2 = *(int *)(param_1 + 0xc490);
  if (iVar2 == 1) {
    dVar3 = dVar3 * 1.3333333333333333;
  }
  else if (iVar2 == 2) {
    dVar3 = dVar3 + dVar3;
  }
  else if (iVar2 == 3) {
    dVar3 = dVar3 * 5.333333333333333;
  }
  else if (iVar2 == 5) {
    dVar3 = dVar3 * 0.8333333333333334;
  }
  dVar4 = (dVar5 * 3.0 + 500000.0) * dVar3;
  if (9.223372036854776e+18 <= dVar4) {
    dVar4 = dVar4 - 9.223372036854776e+18;
  }
  iVar2 = **(int **)(param_1 + 0xc458);
  if (iVar2 == 0) {
    dVar3 = dVar3 * 0.65;
  }
  else if ((iVar2 != 1) && (iVar2 != 2)) goto LAB_1402b7045;
  if (iVar1 == 0) {
    dVar4 = dVar5 * 3.5 + 1000000.0;
  }
  else if (iVar1 == 1) {
    dVar4 = dVar5 * 5.0 + 2000000.0;
  }
  else if (iVar1 == 3) {
    dVar4 = dVar5 * 7.0 + 10000000.0;
  }
  else if (iVar1 == 4) {
    dVar4 = dVar5 * 8.0 + 14000000.0;
  }
  else {
    dVar4 = dVar5 * 6.0 + 6000000.0;
  }
  dVar4 = dVar4 * dVar3;
  if (9.223372036854776e+18 <= dVar4) {
    dVar4 = dVar4 - 9.223372036854776e+18;
  }
LAB_1402b7045:
  *(int *)(param_1 + 0xc468) = (int)((ulonglong)(longlong)dVar4 >> 10);
  FUN_140361440(param_1 + 0xb348);
  return;
}



/* 1402b70e0  FUN_1402b70e0  size=107 */

/* [analysis] engine; 107 bytes, 26 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1402b70e0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar2 = *(uint *)(param_1 + 0x8acc);
  uVar3 = (ulonglong)uVar2;
  if (((int)uVar2 < 0) || (10 < uVar2)) {
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x8acc) = 0;
  }
  lVar4 = -1;
  lVar1 = param_1 + (uVar3 * 5 + 0x1764) * 8;
  *(longlong *)(param_1 + 0xc458) = lVar1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(*(longlong *)(lVar1 + 8) + lVar4) != '\0');
  FUN_140019160(param_1 + 0xc470);
  *(undefined1 *)(param_1 + 0xb96c) = 1;
  FUN_1402b6eb0(param_1);
  return;
}



/* 1402b7200  FUN_1402b7200  size=107 */

/* [analysis] engine; 107 bytes, 32 instrs, 3 branches; callers: 0, callees: 1 */

uint FUN_1402b7200(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0xbb28);
  uVar3 = 0;
  while( true ) {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    iVar1 = FUN_140144590(*puVar4,puVar2);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 5;
    if (10 < uVar3) {
      return 0xffffffff;
    }
  }
  return uVar3;
}



/* 1402b7280  FUN_1402b7280  size=77 */

/* [analysis] engine; 77 bytes, 20 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1402b7280(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(param_1[0x479] + (longlong)*(int *)((longlong)param_1 + 0x23d4) * 0x28);
  if (param_1 + 0x185a != plVar2) {
    plVar1 = plVar2 + 2;
    if (7 < (ulonglong)plVar2[3]) {
      plVar2 = (longlong *)*plVar2;
    }
    FUN_140018ff0(param_1 + 0x185a,plVar2,*plVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001402b72c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1);
  return;
}



/* 1402b72e0  seScreenCapture::vfunction11  size=43 */

/* [analysis] engine; 43 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seScreenCapture::vfunction11(seScreenCapture *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001402b7307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402b72fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 1402b7320  seScreenCapture::vfunction5  size=4587 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4587 bytes, 1104 instrs, 101 branches; api: FUN_14014aa00; text: "%*.*lf";
   callers: 0, callees: 16 */

void __thiscall seScreenCapture::vfunction5(seScreenCapture *this)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  byte bVar10;
  undefined1 *puVar11;
  undefined8 *****pppppuVar12;
  longlong lVar13;
  byte bVar14;
  longlong lVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  undefined1 auStackY_118 [32];
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  undefined8 *****local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  undefined8 *****local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  ulonglong local_80 [4];
  undefined8 *****local_60;
  longlong lStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_118;
  cVar3 = this[0x21].seDialogWindow_data.field_0x589;
  bVar10 = 0;
  if (cVar3 == '\0') {
    bVar10 = 4;
  }
  puVar11 = &this[3].seDialogWindow_data.field_0x490;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[3].seDialogWindow_data.field_0x490;
  *puVar11 = *puVar11 | bVar10;
  puVar11 = &this[2].seDialogWindow_data.field_0x490;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[2].seDialogWindow_data.field_0x490;
  *puVar11 = *puVar11 | bVar10;
  cVar1 = this[0x21].seDialogWindow_data.field_0x58c;
  bVar17 = 0;
  if (cVar1 == '\0') {
    bVar17 = 4;
  }
  puVar9 = &this[1].seDialogWindow_data.offset_0x280;
  *(byte *)puVar9 = *(byte *)puVar9 & 0xfb;
  puVar9 = &this[1].seDialogWindow_data.offset_0x280;
  *(byte *)puVar9 = *(byte *)puVar9 | bVar17;
  if ((cVar1 == '\0') && (cVar3 == '\0')) {
    bVar18 = 4;
  }
  else {
    bVar18 = 0;
  }
  this[6].seDialogWindow_data.field_0x138 =
       this[6].seDialogWindow_data.field_0x138 & 0xf3 | bVar17 * '\x02' | bVar18;
  puVar11 = &this[1].seDialogWindow_data.field_0x240;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[1].seDialogWindow_data.field_0x240;
  *puVar11 = *puVar11 | bVar10;
  bVar17 = this[0x1d].seDialogWindow_data.field_0x80;
  bVar20 = cVar1 << 3;
  bVar18 = this[0x1a].seDialogWindow_data.field_0x378;
  bVar18 = (bVar18 ^ bVar20) & 8 ^ bVar18;
  bVar16 = this[0x18].seDialogWindow_data.field_0xb0;
  bVar16 = (bVar16 ^ bVar20) & 8 ^ bVar16;
  bVar14 = this[0x15].seDialogWindow_data.field_0x3a8;
  bVar14 = (bVar14 ^ bVar20) & 8 ^ bVar14;
  bVar19 = this[1].seDialogWindow_data.field_0x530;
  this[1].seDialogWindow_data.field_0x530 = (bVar14 >> 1 ^ bVar19) & 4 ^ bVar19;
  bVar19 = ((bVar20 ^ bVar17) & 8 ^ bVar17) & 0xfb | bVar10;
  this[0x1d].seDialogWindow_data.field_0x80 = bVar19;
  this[0x1a].seDialogWindow_data.field_0x378 = (bVar18 ^ bVar19) & 4 ^ bVar18;
  this[0x18].seDialogWindow_data.field_0xb0 = (bVar16 ^ bVar19) & 4 ^ bVar16;
  this[0x15].seDialogWindow_data.field_0x3a8 = (bVar14 ^ bVar19) & 4 ^ bVar14;
  bVar17 = this[1].seDialogWindow_data.field_0x4f0;
  this[1].seDialogWindow_data.field_0x4f0 = (bVar17 ^ bVar19) & 4 ^ bVar17;
  bVar17 = this[0x1c].seDialogWindow_data.field_0x80;
  bVar17 = (bVar17 ^ bVar20) & 8 ^ bVar17;
  bVar18 = this[0x14].seDialogWindow_data.field_0x3a8;
  bVar18 = (bVar18 ^ bVar20) & 8 ^ bVar18;
  bVar16 = this[0x17].seDialogWindow_data.field_0xb0;
  bVar16 = (bVar16 ^ bVar20) & 8 ^ bVar16;
  this[0x19].seDialogWindow_data.field_0x378 =
       this[0x19].seDialogWindow_data.field_0x378 & 0xf3 ^ bVar20 & 8 | bVar10;
  this[0x1c].seDialogWindow_data.field_0x80 = (bVar17 ^ bVar19) & 4 ^ bVar17;
  this[0x14].seDialogWindow_data.field_0x3a8 = (bVar18 ^ bVar19) & 4 ^ bVar18;
  this[0x17].seDialogWindow_data.field_0xb0 = (bVar16 ^ bVar19) & 4 ^ bVar16;
  bVar17 = this[0x1f].seDialogWindow_data.field_0x348;
  bVar18 = this[0x1e].seDialogWindow_data.field_0x348;
  if ((*(int *)&this[0x22].seDialogWindow_data.field_0x110 == 5) && (cVar3 == '\0')) {
    bVar16 = 4;
  }
  else {
    bVar16 = 0;
  }
  this[0x1f].seDialogWindow_data.field_0x348 = ((bVar17 ^ bVar20) & 8 ^ bVar17) & 0xfb | bVar16;
  this[0x1e].seDialogWindow_data.field_0x348 = ((bVar18 ^ bVar20) & 8 ^ bVar18) & 0xfb | bVar16;
  bVar17 = this[9].seDialogWindow_data.field_0x440;
  cVar1 = this[0x21].seDialogWindow_data.field_0x58b;
  this[9].seDialogWindow_data.field_0x440 = (cVar1 << 2 ^ bVar17) & 4 ^ bVar17;
  puVar11 = &this[10].seDialogWindow_data.field_0x130;
  *puVar11 = *puVar11 & 0xfb;
  bVar17 = 0;
  if (cVar1 == '\0') {
    bVar17 = 4;
  }
  puVar11 = &this[10].seDialogWindow_data.field_0x130;
  *puVar11 = *puVar11 | bVar17;
  puVar11 = &this[10].seDialogWindow_data.field_0xf0;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[10].seDialogWindow_data.field_0xf0;
  *puVar11 = *puVar11 | bVar10;
  bVar10 = this[10].seDialogWindow_data.field_0xf0;
  bVar17 = this[9].seDialogWindow_data.field_0x400;
  this[9].seDialogWindow_data.field_0x400 = (bVar10 ^ bVar17) & 4 ^ bVar17;
  bVar17 = this[8].seDialogWindow_data.field_0x400;
  this[8].seDialogWindow_data.field_0x400 = (bVar10 ^ bVar17) & 4 ^ bVar17;
  if ((cVar1 == '\0') || (cVar3 != '\0')) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  puVar11 = &this[0xb].seDialogWindow_data.field_0x3a0;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[0xb].seDialogWindow_data.field_0x3a0;
  *puVar11 = *puVar11 | bVar10;
  puVar11 = &this[10].seDialogWindow_data.field_0x3a0;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[10].seDialogWindow_data.field_0x3a0;
  *puVar11 = *puVar11 | bVar10;
  if ((cVar3 == '\0') &&
     ((cVar1 == '\0' || (*(int *)&this[0x21].seDialogWindow_data.field_0x498 == 1)))) {
    bVar10 = 4;
  }
  else {
    bVar10 = 0;
  }
  puVar11 = &this[0xe].seDialogWindow_data.field_0x3d0;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[0xe].seDialogWindow_data.field_0x3d0;
  *puVar11 = *puVar11 | bVar10;
  this[0xd].seDialogWindow_data.field_0xa8 =
       this[0xd].seDialogWindow_data.field_0xa8 & 0xfb | bVar10;
  ppuVar4 = (undefined **)&DAT_1407f1ea4;
  if (cVar1 != '\0') {
    ppuVar4 = (undefined **)&DAT_1407f1e9c;
  }
  this[0xd].seDialogWindow_data.offset_0x8 = ppuVar4;
  (**(code **)(*(longlong *)&this[0xc].seDialogWindow_data.field_0x420 + 0x98))();
  if ((this[0x21].seDialogWindow_data.field_0x58d == '\0') ||
     (this[0x21].seDialogWindow_data.field_0x589 != '\0')) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  puVar11 = &this[4].seDialogWindow_data.field_0x4a8;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[4].seDialogWindow_data.field_0x4a8;
  *puVar11 = *puVar11 | bVar10;
  cVar3 = this[0x21].seDialogWindow_data.field_0x589;
  bVar10 = 0;
  if (cVar3 == '\0') {
    bVar10 = 4;
  }
  puVar11 = &this[5].seDialogWindow_data.field_0x198;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[5].seDialogWindow_data.field_0x198;
  *puVar11 = *puVar11 | bVar10;
  puVar11 = &this[2].seDialogWindow_data.field_0x1e0;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[2].seDialogWindow_data.field_0x1e0;
  *puVar11 = *puVar11 | bVar10;
  if ((this[0x21].seDialogWindow_data.field_0x58b == '\0') && (cVar3 == '\0')) {
    bVar10 = 4;
  }
  else {
    bVar10 = 0;
  }
  puVar11 = &this[5].seDialogWindow_data.field_0x448;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[5].seDialogWindow_data.field_0x448;
  *puVar11 = *puVar11 | bVar10;
  uVar5 = FUN_140298380(&local_60,&this[0x21].seDialogWindow_data.field_0x548);
  FUN_1402549e0(&local_c0,uVar5);
  FUN_14001cba0(&this[0x10].seDialogWindow_data.field_0x138,&local_c0);
  if (7 < uStack_a8) {
    if (0xfff < uStack_a8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  uStack_a8 = 7;
  local_c0 = (undefined8 *****)((ulonglong)local_c0 & 0xffffffffffff0000);
  if (0xf < uStack_48) {
    if (0xfff < uStack_48 + 1) {
      if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)&this[0xf].seDialogWindow_data.field_0x488 + 0x98))();
  cVar3 = this[0x21].seDialogWindow_data.field_0x48b;
  if ((cVar3 == '\0') || (this[0x21].seDialogWindow_data.field_0x589 != '\0')) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  puVar11 = &this[0x10].seDialogWindow_data.field_0x110;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[0x10].seDialogWindow_data.field_0x110;
  *puVar11 = *puVar11 | bVar10;
  cVar1 = this[0x21].seDialogWindow_data.field_0x589;
  puVar11 = &this[0xf].seDialogWindow_data.field_0x138;
  *puVar11 = *puVar11 & 0xfb;
  bVar10 = 0;
  if (cVar1 == '\0') {
    bVar10 = 4;
  }
  puVar11 = &this[0xf].seDialogWindow_data.field_0x138;
  *puVar11 = *puVar11 | bVar10;
  if ((cVar3 == '\0') || (cVar1 != '\0')) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  puVar11 = &this[0xf].seDialogWindow_data.field_0x3e8;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[0xf].seDialogWindow_data.field_0x3e8;
  *puVar11 = *puVar11 | bVar10;
  bVar10 = this[0x11].seDialogWindow_data.field_0x110;
  bVar17 = cVar3 << 2;
  this[0x11].seDialogWindow_data.field_0x110 = (bVar17 ^ bVar10) & 4 ^ bVar10;
  bVar10 = this[0x12].seDialogWindow_data.field_0x110;
  this[0x12].seDialogWindow_data.field_0x110 = (bVar10 ^ bVar17) & 4 ^ bVar10;
  bVar10 = this[0x12].seDialogWindow_data.field_0x3c0;
  this[0x12].seDialogWindow_data.field_0x3c0 = (bVar10 ^ bVar17) & 4 ^ bVar10;
  if (((this[0x21].seDialogWindow_data.field_0x58c == '\0') &&
      (*(int *)&this[6].seDialogWindow_data.field_0x14c != 3)) && (DAT_1419ef520 != 0)) {
    pcVar6 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = (char *)(DAT_1419ef520 + 0x18);
    }
    if ((*pcVar6 == '\0') || (cVar1 != '\0')) goto LAB_1402b78ba;
    bVar10 = 4;
  }
  else {
LAB_1402b78ba:
    bVar10 = 0;
  }
  puVar11 = &this[4].seDialogWindow_data.field_0x1f8;
  *puVar11 = *puVar11 & 0xfb;
  puVar11 = &this[4].seDialogWindow_data.field_0x1f8;
  *puVar11 = *puVar11 | bVar10;
  lVar13 = -1;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f295c + lVar15 * 2) != 0);
  FUN_140018ff0(&this[4].seDialogWindow_data.field_0x210);
  if (DAT_1419ef520 != 0) {
    pcVar6 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar6 != '\0') goto LAB_1402b7946;
  }
  puVar9 = &DAT_1419ef4e0;
  if (7 < DAT_1419ef4f8) {
    puVar9 = DAT_1419ef4e0;
  }
  FUN_1400225a0(&this[4].seDialogWindow_data.field_0x210,puVar9);
  puVar11 = &this[4].seDialogWindow_data.field_0x238;
  *puVar11 = *puVar11 & 0xfb;
LAB_1402b7946:
  (**(code **)(*(longlong *)&this[3].seDialogWindow_data.field_0x570 + 0x98))();
  cVar3 = (**(code **)(DAT_140c96d60 + 0x18))(&DAT_140c96d60);
  bVar10 = this[0x20].seDialogWindow_data.field_0xb1;
  this[0x20].seDialogWindow_data.field_0xb1 = (cVar3 << 2 ^ bVar10) & 4 ^ bVar10;
  puVar11 = &this[0x20].seDialogWindow_data.field_0xb0;
  *puVar11 = *puVar11 & 0xfb;
  bVar10 = 0;
  if (this[0x21].seDialogWindow_data.field_0x589 == '\0') {
    bVar10 = 4;
  }
  puVar11 = &this[0x20].seDialogWindow_data.field_0xb0;
  *puVar11 = *puVar11 | bVar10;
  puVar11 = &this[0x21].seDialogWindow_data.field_0x428;
  if (this[0x21].seDialogWindow_data.field_0x58c == '\0') {
    puVar11 = &this[0x21].seDialogWindow_data.field_0x448;
  }
  uVar5 = FUN_14001a730(&local_60,puVar11);
  uVar5 = FUN_140298380(&local_a0,uVar5);
  FUN_1402549e0(&local_c0,uVar5);
  FUN_14001cba0(&this[7].seDialogWindow_data.field_0x428,&local_c0);
  if (7 < uStack_a8) {
    if (0xfff < uStack_a8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  uStack_a8 = 7;
  local_c0 = (undefined8 *****)((ulonglong)local_c0 & 0xffffffffffff0000);
  if (0xf < uStack_88) {
    if (0xfff < uStack_88 + 1) {
      if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  uStack_88 = 0xf;
  local_a0 = (undefined8 *****)((ulonglong)local_a0 & 0xffffffffffffff00);
  if (0xf < uStack_48) {
    if (0xfff < uStack_48 + 1) {
      if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                *(undefined4 *)((longlong)&this[0x20].seDialogWindow_data.offset_0x1b0 + 4));
  local_a0 = (undefined8 *****)0x0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_a0);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                *(undefined4 *)&this[0x20].seDialogWindow_data.offset_0x1b0);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
  FUN_14001f2d0(local_80);
  puVar7 = (ulonglong *)FUN_140023f10(local_80,0,&DAT_1406956d8,3);
  local_e0 = *puVar7;
  uStack_d8 = puVar7[1];
  local_d0 = puVar7[2];
  uStack_c8 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 7;
  *(undefined2 *)puVar7 = 0;
  plVar8 = (longlong *)FUN_1400225a0(&local_e0,&DAT_14068c314,1);
  local_60 = (undefined8 *****)*plVar8;
  lStack_58 = plVar8[1];
  lVar15 = plVar8[2];
  local_50 = plVar8[2];
  uStack_48 = plVar8[3];
  plVar8[2] = 0;
  plVar8[3] = 7;
  *(undefined2 *)plVar8 = 0;
  FUN_140023d30(&local_c0,(int)lVar15,&local_60);
  pppppuVar12 = &local_c0;
  if (7 < uStack_a8) {
    pppppuVar12 = local_c0;
  }
  FUN_1400225a0(&this[7].seDialogWindow_data.field_0x428,pppppuVar12);
  if (7 < uStack_a8) {
    if (0xfff < uStack_a8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_c8) {
    if (0xfff < uStack_c8 * 2 + 2) {
      if (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_d0 = 0;
  uStack_c8 = 7;
  local_e0 = local_e0 & 0xffffffffffff0000;
  if (7 < local_80[3]) {
    if (0xfff < local_80[3] * 2 + 2) {
      if (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < uStack_88) {
    if (0xfff < uStack_88 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                *(undefined4 *)&this[0x21].seDialogWindow_data.field_0x20c);
  local_a0 = (undefined8 *****)0x0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_a0);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f1f04 + lVar15 * 2) != 0);
  FUN_14001f2d0(local_80);
  puVar7 = (ulonglong *)FUN_140023f10(local_80,0,&DAT_140682938,1);
  local_e0 = *puVar7;
  uStack_d8 = puVar7[1];
  local_d0 = puVar7[2];
  uStack_c8 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 7;
  *(undefined2 *)puVar7 = 0;
  plVar8 = (longlong *)FUN_1400225a0(&local_e0,&DAT_140687e30,1);
  local_60 = (undefined8 *****)*plVar8;
  lStack_58 = plVar8[1];
  lVar15 = plVar8[2];
  local_50 = plVar8[2];
  uStack_48 = plVar8[3];
  plVar8[2] = 0;
  plVar8[3] = 7;
  *(undefined2 *)plVar8 = 0;
  FUN_140023d30(&local_c0,(int)lVar15,&local_60);
  pppppuVar12 = &local_c0;
  if (7 < uStack_a8) {
    pppppuVar12 = local_c0;
  }
  FUN_1400225a0(&this[7].seDialogWindow_data.field_0x428,pppppuVar12);
  if (7 < uStack_a8) {
    if (0xfff < uStack_a8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_c8) {
    if (0xfff < uStack_c8 * 2 + 2) {
      if (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_d0 = 0;
  uStack_c8 = 7;
  local_e0 = local_e0 & 0xffffffffffff0000;
  if (7 < local_80[3]) {
    if (0xfff < local_80[3] * 2 + 2) {
      if (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < uStack_88) {
    if (0xfff < uStack_88 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",3,1);
  local_a0 = (undefined8 *****)0x0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_a0);
  puVar7 = (ulonglong *)FUN_140023f10(&local_a0,0,&DAT_1406956d8);
  local_e0 = *puVar7;
  uStack_d8 = puVar7[1];
  local_d0 = puVar7[2];
  uStack_c8 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 7;
  *(undefined2 *)puVar7 = 0;
  plVar8 = (longlong *)FUN_1400225a0(&local_e0,L" FPS",4);
  local_60 = (undefined8 *****)*plVar8;
  lStack_58 = plVar8[1];
  local_50 = plVar8[2];
  uStack_48 = plVar8[3];
  plVar8[2] = 0;
  plVar8[3] = 7;
  *(undefined2 *)plVar8 = 0;
  pppppuVar12 = &local_60;
  if (7 < uStack_48) {
    pppppuVar12 = local_60;
  }
  FUN_1400225a0(&this[7].seDialogWindow_data.field_0x428,pppppuVar12);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_c8) {
    if (0xfff < uStack_c8 * 2 + 2) {
      if (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_d0 = 0;
  uStack_c8 = 7;
  local_e0 = local_e0 & 0xffffffffffff0000;
  if (7 < uStack_88) {
    if (0xfff < uStack_88 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (this[0x21].seDialogWindow_data.field_0x58c != '\0') {
    FUN_14017ba40(&this[0x20].seDialogWindow_data.field_0x318);
    uVar5 = FUN_1404326e0(&local_60);
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f1d5c + lVar13 * 2) != 0);
    FUN_14001f2d0(local_80,DAT_1407f1d5c,lVar13);
    puVar7 = (ulonglong *)FUN_140023f10(local_80,0,&DAT_140682938,1);
    local_e0 = *puVar7;
    uStack_d8 = puVar7[1];
    local_d0 = puVar7[2];
    uStack_c8 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    puVar9 = (undefined8 *)FUN_1400225a0(&local_e0,&DAT_140687e30,1);
    local_c0 = (undefined8 *****)*puVar9;
    uStack_b8 = puVar9[1];
    uVar2 = *(undefined4 *)(puVar9 + 2);
    local_b0 = puVar9[2];
    uStack_a8 = puVar9[3];
    puVar9[2] = 0;
    puVar9[3] = 7;
    *(undefined2 *)puVar9 = 0;
    FUN_140023d30(&local_a0,uVar2,&local_c0,uVar5);
    pppppuVar12 = &local_a0;
    if (7 < uStack_88) {
      pppppuVar12 = local_a0;
    }
    FUN_1400225a0(&this[7].seDialogWindow_data.field_0x428,pppppuVar12,local_90);
    FUN_14001b890(&local_a0);
    if (7 < uStack_a8) {
      FUN_14001b830(&local_c0,local_c0);
    }
    if (7 < uStack_c8) {
      FUN_14001b830(&local_e0,local_e0);
    }
    local_d0 = 0;
    uStack_c8 = 7;
    local_e0 = local_e0 & 0xffffffffffff0000;
    if (7 < local_80[3]) {
      FUN_14001b830(local_80,local_80[0]);
    }
    local_80[2] = 0;
    local_80[3] = 7;
    local_80[0] = local_80[0] & 0xffffffffffff0000;
    FUN_14001b890(&local_60);
  }
  (**(code **)(*(longlong *)&this[7].seDialogWindow_data.field_0x1b8 + 0x98))();
  return;
}



/* 1402b8530  seScreenCapture::vfunction4  size=138 */

/* [analysis] engine; 138 bytes, 32 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall seScreenCapture::vfunction4(seScreenCapture *this)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = -1;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f1e8c + lVar2 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xb].seDialogWindow_data.field_0x3a8);
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f1e94 + lVar2 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb].seDialogWindow_data.field_0x3a8 + 0x28);
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(DAT_1407f3274 + lVar1 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb].seDialogWindow_data.field_0x3a8 + 0x50,DAT_1407f3274,lVar1);
  return;
}



/* 1402b85c0  seScreenCapture::vfunction7  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seScreenCapture::vfunction7(seScreenCapture *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001402b85c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1402b85e0  seScreenCapture::vfunction6  size=41 */

/* [analysis] engine; 41 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seScreenCapture::vfunction6(seScreenCapture *this)

{
  FUN_1402b6080();
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 1402b8610  seScreenCapture::vfunction2  size=216 */

/* [analysis] engine; 216 bytes, 48 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 3
    */

void __thiscall seScreenCapture::vfunction2(seScreenCapture *this)

{
  __uint64 *p_Var1;
  longlong lVar2;
  void *pvVar3;
  int iVar4;
  longlong lVar5;
  
  if (this[0x21].seDialogWindow_data.field_0x48c != '\0') {
    FUN_14017c0d0(&this[0x20].seDialogWindow_data.field_0x318);
    if (this[0x20].seDialogWindow_data.offset_0x268 != 0) {
      iVar4 = 0;
      if (0 < *(int *)&this[0x20].seDialogWindow_data.field_0x15c) {
        lVar5 = 0;
        do {
          lVar2 = this[0x20].seDialogWindow_data.offset_0x268;
          FUN_1402e58f0(lVar2 + 0x88 + lVar5);
          *(undefined8 *)(lVar2 + 0x18 + lVar5) = 0;
          iVar4 = iVar4 + 1;
          lVar5 = lVar5 + 0xa8;
        } while (iVar4 < *(int *)&this[0x20].seDialogWindow_data.field_0x15c);
      }
      pvVar3 = (void *)this[0x20].seDialogWindow_data.offset_0x268;
      if (pvVar3 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar3 + -8);
        _eh_vector_destructor_iterator_(pvVar3,0xa8,*p_Var1,FUN_1402e6c90);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xa8 + 8);
      }
    }
    this[0x21].seDialogWindow_data.field_0x48c = 0;
  }
  return;
}



/* 1402b86f0  seScreenCapture::deleting_destructor  size=7111 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7111 bytes, 1309 instrs, 71 branches; api: FUN_14014aa00; text:
   "seVideoRecorder::Init(): Failed to load ffmpeg libraries " "Status" "Create folder edit"
   "Screenshot format list" "Video codec list" "Video format list"; callers: 0, callees: 27 */

void __thiscall seScreenCapture::deleting_destructor(seScreenCapture *this)

{
  longlong *plVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined8 *****pppppuVar11;
  uint uVar12;
  longlong lVar13;
  undefined ***pppuVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined1 auStackY_118 [32];
  undefined8 *local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 *****local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStackY_118;
  puVar9 = &this[0x20].seDialogWindow_data.field_0x4d0;
  uStack_c0 = uStack_c0 & 0xffffffffffffff00;
  local_c8 = (undefined8 *)puVar9;
  iVar6 = FUN_1400a2d40(puVar9);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)&this[0x20].seDialogWindow_data.field_0x51c == 0x7fffffff) {
    *(undefined4 *)&this[0x20].seDialogWindow_data.field_0x51c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  uStack_c0 = CONCAT71(uStack_c0._1_7_,1);
  FUN_140181a10(&DAT_14082b290);
  if (DAT_14082b2b0 == '\0') {
    FUN_14029dca0("seVideoRecorder::Init(): Failed to load ffmpeg libraries\n");
  }
  FUN_1400a2d48(puVar9);
  pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar14,0x140eae960,0,0,0x44160000,0x43d70000,(longlong *)&DAT_1407f1e4c,
             0);
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar19;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 300.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar17;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar19 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar19) - fVar17;
  local_c8 = (undefined8 *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  FUN_14001f2d0(&local_c8,L"Status");
  FUN_140350780(&this[7].seDialogWindow_data.field_0x1b8,pppuVar14,0x41200000,0x41a00000);
  if (7 < local_b0) {
    if (0xfff < local_b0 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - local_c8[-1]))) goto LAB_1402ba28a;
    }
    thunk_FUN_14014aa00();
  }
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0 + fVar17 + 20.0) - fVar17) + fVar17 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351bb0(&this[2].seDialogWindow_data.field_0x248,pppuVar14,0,0);
  fVar17 = DAT_140eaf574;
  puVar9 = &this[3].seDialogWindow_data.field_0x248;
  fVar19 = 150.0;
  fVar20 = *(float *)&(this->seDialogWindow_data).field_0xd0 - 150.0;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x330 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0x330 = pppuVar14;
    FUN_140362120(puVar9);
    *(float *)&this[3].seDialogWindow_data.field_0x3f8 =
         *(float *)&(this->seDialogWindow_data).field_0xe8 + fVar19;
    *(float *)&this[3].seDialogWindow_data.field_0x3fc =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(float *)&this[3].seDialogWindow_data.field_0x400 = fVar20;
    *(float *)&this[3].seDialogWindow_data.field_0x404 = fVar17;
  }
  puVar2 = &this[3].seDialogWindow_data.field_0x564;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xfffffffc;
  puVar2 = &this[3].seDialogWindow_data.field_0x564;
  *(uint *)puVar2 = *(uint *)puVar2 | 4;
  *(undefined1 **)&this[3].seDialogWindow_data.field_0x4f0 =
       &this[0x21].seDialogWindow_data.field_0x568;
  if (DAT_140eaf148 != puVar9) {
    FUN_140361440(puVar9);
  }
  FUN_1403629f0(puVar9,L"Create folder edit");
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 1.5 - fVar17) + fVar17 + *(float *)&(this->seDialogWindow_data).field_0xec
  ;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0xe0 = pppuVar14;
    FUN_140362500(pppuVar14,this + 1);
  }
  FUN_1403492f0(this + 1,&DAT_1407f1e54,0);
  lVar16 = *(longlong *)&this[1].seDialogWindow_data.offset_0x250;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::~seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>
                        */
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b71e0;
  *(undefined8 **)&this[1].seDialogWindow_data.offset_0x250 = local_c8;
  puVar10 = &this[1].seDialogWindow_data.offset_0x280;
  *(byte *)puVar10 = *(byte *)puVar10 | 8;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x390 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0x390 = pppuVar14;
    FUN_140362500(pppuVar14,&this[1].seDialogWindow_data.field_0x2a8);
  }
  FUN_1403492f0(&this[1].seDialogWindow_data.field_0x2a8,&DAT_1407f1e5c,0);
  lVar16 = *(longlong *)&this[1].seDialogWindow_data.field_0x500;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b71c0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x500 = local_c8;
  puVar9 = &this[1].seDialogWindow_data.field_0x530;
  *puVar9 = *puVar9 | 8;
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 20.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar19;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar17;
  DAT_14080b520 = fVar19 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xe8 = DAT_14080b520;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar19) - fVar17;
  DAT_14080b50c = *(undefined4 *)&(this->seDialogWindow_data).field_0xec;
  if (this[5].seDialogWindow_data.offset_0x598 == 0) {
    this[5].seDialogWindow_data.offset_0x598 = pppuVar14;
    FUN_140362500(pppuVar14,&this[5].seDialogWindow_data.field_0x4b0);
  }
  FUN_140347040(&this[5].seDialogWindow_data.field_0x4b0,5,1);
  FUN_1403629f0(&this[5].seDialogWindow_data.field_0x4b0,L"Screenshot format list");
  FUN_140018ff0(*(undefined8 *)&this[6].seDialogWindow_data.field_0x140,&DAT_14068a398,3);
  FUN_140018ff0(*(longlong *)&this[6].seDialogWindow_data.field_0x140 + 0x28,&DAT_14068a3a0,3);
  FUN_140018ff0(*(longlong *)&this[6].seDialogWindow_data.field_0x140 + 0x50,&DAT_14068a3b0,3);
  FUN_140018ff0(*(longlong *)&this[6].seDialogWindow_data.field_0x140 + 0x78,&DAT_14068a390,3);
  FUN_140018ff0(*(longlong *)&this[6].seDialogWindow_data.field_0x140 + 0xa0,&DAT_14068a3a8,3);
  *(undefined4 *)&this[6].seDialogWindow_data.field_0x14c = 0;
  iVar6 = 0;
  if (0 < *(int *)&this[6].seDialogWindow_data.field_0x148) {
    lVar16 = 0;
    do {
      puVar10 = (undefined8 *)(*(longlong *)&this[6].seDialogWindow_data.field_0x140 + lVar16);
      plVar1 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      lVar13 = *(longlong *)&this[0x21].seDialogWindow_data.field_0x518;
      puVar9 = &this[0x21].seDialogWindow_data.field_0x508;
      if (7 < *(ulonglong *)&this[0x21].seDialogWindow_data.field_0x520) {
        puVar9 = *(undefined1 **)&this[0x21].seDialogWindow_data.field_0x508;
      }
      if (lVar13 == *plVar1) {
        if (lVar13 != 0) {
          iVar7 = FUN_14001eda0(puVar9,puVar10);
          if (iVar7 != 0) goto LAB_1402b8cf0;
        }
        *(int *)&this[6].seDialogWindow_data.field_0x14c = iVar6;
      }
LAB_1402b8cf0:
      iVar6 = iVar6 + 1;
      lVar16 = lVar16 + 0x28;
    } while (iVar6 < *(int *)&this[6].seDialogWindow_data.field_0x148);
  }
  lVar16 = *(longlong *)&this[6].seDialogWindow_data.field_0x40;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = FUN_1402b7280;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x40 = local_c8;
  *(float *)&(this->seDialogWindow_data).field_0xe8 = DAT_14080b520;
  *(undefined4 *)&(this->seDialogWindow_data).field_0xec = DAT_14080b50c;
  iVar6 = (int)(*(float *)&(this->seDialogWindow_data).field_0xd0 - 90.0);
  FUN_140351bb0(&this[0x16].seDialogWindow_data.field_0x428,&(this->seDialogWindow_data).offset_0x8,
                0,0);
  fVar17 = DAT_140eaf574;
  puVar9 = &this[0x17].seDialogWindow_data.field_0x428;
  if (*(longlong *)&this[0x17].seDialogWindow_data.field_0x510 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x17].seDialogWindow_data.field_0x510 = pppuVar14;
    FUN_140362120(puVar9);
    *(float *)&this[0x18].seDialogWindow_data.field_0x18 = *(float *)(pppuVar14 + 0x1c) + 90.0;
    *(float *)&this[0x18].seDialogWindow_data.field_0x1c =
         *(float *)((longlong)pppuVar14 + 0xe4) + 0.0;
    *(float *)&this[0x18].seDialogWindow_data.field_0x20 = (float)iVar6;
    *(float *)&this[0x18].seDialogWindow_data.field_0x24 = fVar17;
  }
  FUN_140347040(puVar9,0xb,1);
  FUN_1403629f0(puVar9,L"Video codec list");
  iVar7 = 0;
  uVar8 = 0;
  lVar16 = 0;
  lVar13 = -1;
  do {
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(*(longlong *)(&this[0x20].seDialogWindow_data.field_0x328 + lVar16) +
                       lVar15 * 2) != 0);
    FUN_140018ff0(*(longlong *)&this[0x18].seDialogWindow_data.field_0xb8 + uVar8 * 0x28);
    iVar7 = iVar7 + 1;
    lVar16 = lVar16 + 0x28;
    uVar8 = (ulonglong)iVar7;
  } while (uVar8 < 0xb);
  uVar12 = 0;
  lVar16 = 0;
  do {
    puVar9 = &this[0x22].seDialogWindow_data.field_0xe8;
    if (0xf < *(ulonglong *)&this[0x22].seDialogWindow_data.field_0x100) {
      puVar9 = *(undefined1 **)&this[0x22].seDialogWindow_data.field_0xe8;
    }
    iVar7 = FUN_140144590(*(undefined8 *)(&this[0x20].seDialogWindow_data.field_0x320 + lVar16),
                          puVar9);
    if (iVar7 == 0) goto LAB_1402b8ed6;
    uVar12 = uVar12 + 1;
    lVar16 = lVar16 + 0x28;
  } while (uVar12 < 0xb);
  uVar12 = 0xffffffff;
LAB_1402b8ed6:
  *(uint *)&this[0x18].seDialogWindow_data.field_0xc4 = uVar12;
  lVar16 = *(longlong *)&this[0x17].seDialogWindow_data.field_0x578;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = FUN_1402b70e0;
  *(undefined8 **)&this[0x17].seDialogWindow_data.field_0x578 = local_c8;
  uVar12 = *(uint *)&this[0x18].seDialogWindow_data.field_0xc4;
  uVar8 = (ulonglong)uVar12;
  if (((int)uVar12 < 0) || (10 < uVar12)) {
    *(undefined4 *)&this[0x18].seDialogWindow_data.field_0xc4 = 0;
    uVar8 = 0;
  }
  puVar9 = &this[0x20].seDialogWindow_data.field_0x318 + uVar8 * 0x28;
  *(undefined1 **)&this[0x22].seDialogWindow_data.field_0xd0 = puVar9;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(char *)(*(longlong *)(puVar9 + 8) + lVar16) != '\0');
  FUN_140019160(&this[0x22].seDialogWindow_data.field_0xe8);
  this[0x20].seDialogWindow_data.field_0x164 = 1;
  FUN_1402b6eb0(this);
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf574 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351bb0(&this[0x14].seDialogWindow_data.field_0x160,&(this->seDialogWindow_data).offset_0x8,
                0,0);
  fVar17 = DAT_140eaf574;
  puVar9 = &this[0x15].seDialogWindow_data.field_0x160;
  if (*(longlong *)&this[0x15].seDialogWindow_data.field_0x248 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x15].seDialogWindow_data.field_0x248 = pppuVar14;
    FUN_140362120(puVar9);
    *(float *)&this[0x15].seDialogWindow_data.field_0x310 = *(float *)(pppuVar14 + 0x1c) + 90.0;
    *(float *)&this[0x15].seDialogWindow_data.field_0x314 =
         *(float *)((longlong)pppuVar14 + 0xe4) + 0.0;
    *(float *)&this[0x15].seDialogWindow_data.field_0x318 = (float)iVar6;
    *(float *)&this[0x15].seDialogWindow_data.field_0x31c = fVar17;
  }
  FUN_140347040(puVar9,6,1);
  FUN_1403629f0(puVar9,L"Video format list");
  FUN_140018ff0(*(undefined8 *)&this[0x15].seDialogWindow_data.field_0x3b0,L"YUV420P (12bpp)",0xf);
  FUN_140018ff0(*(longlong *)&this[0x15].seDialogWindow_data.field_0x3b0 + 0x28,L"YUV422P (16bpp)",
                0xf);
  FUN_140018ff0(*(longlong *)&this[0x15].seDialogWindow_data.field_0x3b0 + 0x50,L"YUV444P (24bpp)",
                0xf);
  FUN_140018ff0(*(longlong *)&this[0x15].seDialogWindow_data.field_0x3b0 + 0x78,
                L"YUVA444P16 (64bpp)",0x12);
  FUN_140018ff0(*(longlong *)&this[0x15].seDialogWindow_data.field_0x3b0 + 0xa0,L"NV12 (12bpp)",0xc)
  ;
  FUN_140018ff0(*(longlong *)&this[0x15].seDialogWindow_data.field_0x3b0 + 200,L"P010 (10bpp)",0xc);
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3bc =
       *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x108;
  lVar16 = *(longlong *)&this[0x15].seDialogWindow_data.field_0x2b0;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b7160;
  *(undefined8 **)&this[0x15].seDialogWindow_data.field_0x2b0 = local_c8;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf574 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351bb0(&this[0x19].seDialogWindow_data.field_0x130,&(this->seDialogWindow_data).offset_0x8,
                0,0);
  fVar17 = DAT_140eaf574;
  puVar9 = &this[0x1a].seDialogWindow_data.field_0x130;
  if (*(longlong *)&this[0x1a].seDialogWindow_data.field_0x218 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x1a].seDialogWindow_data.field_0x218 = pppuVar14;
    FUN_140362120(puVar9);
    *(float *)&this[0x1a].seDialogWindow_data.field_0x2e0 = *(float *)(pppuVar14 + 0x1c) + 90.0;
    *(float *)&this[0x1a].seDialogWindow_data.field_0x2e4 =
         *(float *)((longlong)pppuVar14 + 0xe4) + 0.0;
    *(float *)&this[0x1a].seDialogWindow_data.field_0x2e8 = (float)iVar6;
    *(float *)&this[0x1a].seDialogWindow_data.field_0x2ec = fVar17;
  }
  FUN_140347040(puVar9,7,1);
  FUN_1403629f0(puVar9,L"Video preset list");
  FUN_140018ff0(*(undefined8 *)&this[0x1a].seDialogWindow_data.field_0x380,L"Ultra fast",10);
  FUN_140018ff0(*(longlong *)&this[0x1a].seDialogWindow_data.field_0x380 + 0x28,L"Super fast",10);
  FUN_140018ff0(*(longlong *)&this[0x1a].seDialogWindow_data.field_0x380 + 0x50,L"Fast",4);
  FUN_140018ff0(*(longlong *)&this[0x1a].seDialogWindow_data.field_0x380 + 0x78,L"Balanced",8);
  FUN_140018ff0(*(longlong *)&this[0x1a].seDialogWindow_data.field_0x380 + 0xa0,L"Quality",7);
  FUN_140018ff0(*(longlong *)&this[0x1a].seDialogWindow_data.field_0x380 + 200,L"Super quality",0xd)
  ;
  FUN_140018ff0(*(longlong *)&this[0x1a].seDialogWindow_data.field_0x380 + 0xf0,L"Ultra quality",0xd
               );
  *(undefined4 *)&this[0x1a].seDialogWindow_data.field_0x38c =
       *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x10c;
  lVar16 = this[0x1a].seDialogWindow_data.offset_0x280;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b70c0;
  this[0x1a].seDialogWindow_data.offset_0x280 = local_c8;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf574 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351bb0(&this[0x1b].seDialogWindow_data.field_0x3f8,&(this->seDialogWindow_data).offset_0x8,
                0,0);
  fVar17 = DAT_140eaf574;
  puVar9 = &this[0x1c].seDialogWindow_data.field_0x3f8;
  if (*(longlong *)&this[0x1c].seDialogWindow_data.field_0x4e0 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x1c].seDialogWindow_data.field_0x4e0 = pppuVar14;
    FUN_140362120(puVar9);
    *(float *)((longlong)&this[0x1c].seDialogWindow_data.offset_0x5a4 + 4) =
         *(float *)(pppuVar14 + 0x1c) + 90.0;
    this[0x1c].seDialogWindow_data.offset_0x5ac =
         (uint)(*(float *)((longlong)pppuVar14 + 0xe4) + 0.0);
    *(float *)&this[0x1c].seDialogWindow_data.offset_0x5b0 = (float)iVar6;
    *(float *)&this[0x1c].seDialogWindow_data.field_0x5b4 = fVar17;
  }
  FUN_140347040(puVar9,6,1);
  FUN_1403629f0(puVar9,L"Bitrate preset list");
  FUN_140018ff0(*(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x88,L"Lowest",6);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x88 + 0x28,&DAT_1406955e8,3);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x88 + 0x50,L"Medium",6);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x88 + 0x78,L"High",4);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x88 + 0xa0,L"Highest",7);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x88 + 200,L"Custom",6);
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x94 =
       *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x110;
  lVar16 = *(longlong *)&this[0x1c].seDialogWindow_data.field_0x548;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b70a0;
  *(undefined8 **)&this[0x1c].seDialogWindow_data.field_0x548 = local_c8;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf574 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351bb0(&this[0x1e].seDialogWindow_data.field_0x100,&(this->seDialogWindow_data).offset_0x8,
                0,0);
  fVar17 = DAT_140eaf574;
  puVar9 = &this[0x1f].seDialogWindow_data.field_0x100;
  if (*(longlong *)&this[0x1f].seDialogWindow_data.field_0x1e8 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x1f].seDialogWindow_data.field_0x1e8 = pppuVar14;
    FUN_140362120(puVar9);
    *(float *)&this[0x1f].seDialogWindow_data.field_0x2b0 = *(float *)(pppuVar14 + 0x1c) + 90.0;
    *(float *)&this[0x1f].seDialogWindow_data.field_0x2b4 =
         *(float *)((longlong)pppuVar14 + 0xe4) + 0.0;
    *(float *)&this[0x1f].seDialogWindow_data.field_0x2b8 = (float)iVar6;
    *(float *)&this[0x1f].seDialogWindow_data.field_0x2bc = fVar17;
  }
  puVar2 = &this[0x1f].seDialogWindow_data.field_0x41c;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xfffffff8;
  *(undefined1 **)&this[0x1f].seDialogWindow_data.field_0x3a8 =
       &this[0x22].seDialogWindow_data.field_0xe0;
  if (DAT_140eaf148 != puVar9) {
    FUN_140361440(puVar9);
  }
  FUN_1403629f0(puVar9,L"Video bitrate edit");
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  fVar20 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 280.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar20;
  fVar19 = *(float *)&(this->seDialogWindow_data).field_0xd8 - 290.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar19;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar20 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar20) - fVar19;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       *(float *)&(this->seDialogWindow_data).field_0x1bc +
       *(float *)&(this->seDialogWindow_data).field_0xdc +
       ((fVar17 + 20.0) * -0.5 - fVar17) + fVar17;
  FUN_14034fd80(&this[8].seDialogWindow_data.field_0x1b8,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f1e6c);
  if (*(longlong *)&this[9].seDialogWindow_data.field_0x550 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[9].seDialogWindow_data.field_0x550 = pppuVar14;
    FUN_140362500(pppuVar14,&this[9].seDialogWindow_data.field_0x468);
  }
  FUN_1403492f0(&this[9].seDialogWindow_data.field_0x468,&DAT_1407f1e7c,0);
  lVar16 = *(longlong *)&this[10].seDialogWindow_data.field_0x100;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b7180;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x100 = local_c8;
  puVar9 = &this[10].seDialogWindow_data.field_0x130;
  *puVar9 = *puVar9 | 8;
  if (*(longlong *)&this[9].seDialogWindow_data.field_0x2a0 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[9].seDialogWindow_data.field_0x2a0 = pppuVar14;
    FUN_140362500(pppuVar14,&this[9].seDialogWindow_data.field_0x1b8);
  }
  FUN_1403492f0(&this[9].seDialogWindow_data.field_0x1b8,&DAT_1407f1e74,0);
  lVar16 = *(longlong *)&this[9].seDialogWindow_data.field_0x410;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b71a0;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x410 = local_c8;
  puVar9 = &this[9].seDialogWindow_data.field_0x440;
  *puVar9 = *puVar9 | 8;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xd0;
  FUN_140351bb0(&this[10].seDialogWindow_data.field_0x158,&(this->seDialogWindow_data).offset_0x8,0,
                0);
  fVar19 = DAT_140eaf574;
  puVar9 = &this[0xb].seDialogWindow_data.field_0x158;
  fVar17 = (float)(int)(fVar17 - 160.0);
  if (*(longlong *)&this[0xb].seDialogWindow_data.field_0x240 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xb].seDialogWindow_data.field_0x240 = pppuVar14;
    FUN_140362120(puVar9);
    *(float *)&this[0xb].seDialogWindow_data.field_0x308 = *(float *)(pppuVar14 + 0x1c) + 160.0;
    *(float *)&this[0xb].seDialogWindow_data.field_0x30c =
         *(float *)((longlong)pppuVar14 + 0xe4) + 0.0;
    *(float *)&this[0xb].seDialogWindow_data.field_0x310 = fVar17;
    *(float *)&this[0xb].seDialogWindow_data.field_0x314 = fVar19;
  }
  FUN_140347040(puVar9,3,1);
  FUN_1403629f0(puVar9,L"FPS capping method list");
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f2af4 + lVar16 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xb].seDialogWindow_data.field_0x3a8);
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f2aec + lVar16 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb].seDialogWindow_data.field_0x3a8 + 0x28);
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f3274 + lVar16 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb].seDialogWindow_data.field_0x3a8 + 0x50);
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x3b4 =
       *(undefined4 *)&this[0x21].seDialogWindow_data.field_0x498;
  lVar16 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x2a8;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b7080;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x2a8 = local_c8;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       DAT_140eaf574 + *(float *)&(this->seDialogWindow_data).field_0xe4 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351bb0(&this[0xc].seDialogWindow_data.field_0x420,&(this->seDialogWindow_data).offset_0x8,0
                ,0);
  fVar19 = DAT_140eaf574;
  puVar3 = &this[0xe].seDialogWindow_data.offset_0x188;
  if (this[0xe].seDialogWindow_data.offset_0x270 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    this[0xe].seDialogWindow_data.offset_0x270 = pppuVar14;
    FUN_140362120(puVar3);
    *(float *)&this[0xe].seDialogWindow_data.field_0x338 = *(float *)(pppuVar14 + 0x1c) + 160.0;
    *(float *)&this[0xe].seDialogWindow_data.field_0x33c =
         *(float *)((longlong)pppuVar14 + 0xe4) + 0.0;
    *(float *)&this[0xe].seDialogWindow_data.field_0x340 = fVar17;
    *(float *)&this[0xe].seDialogWindow_data.field_0x344 = fVar19;
  }
  puVar9 = &this[0xe].seDialogWindow_data.field_0x4a4;
  *(uint *)puVar9 = *(uint *)puVar9 & 0xfffffffb;
  puVar9 = &this[0xe].seDialogWindow_data.field_0x4a4;
  *(uint *)puVar9 = *(uint *)puVar9 | 3;
  *(undefined1 **)&this[0xe].seDialogWindow_data.field_0x430 =
       &this[0x22].seDialogWindow_data.field_0xd8;
  if ((undefined4 *)DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Video FPS edit");
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  fVar19 = ((fVar17 + 20.0) * 0.25 - fVar17) + fVar17 +
           *(float *)&(this->seDialogWindow_data).field_0xec;
  *(float *)&(this->seDialogWindow_data).field_0xec = fVar19;
  *(float *)&(this->seDialogWindow_data).field_0xec = fVar17 + DAT_140eaf574 + fVar19;
  if (*(longlong *)&this[5].seDialogWindow_data.field_0x2e8 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[5].seDialogWindow_data.field_0x2e8 = pppuVar14;
    FUN_140362500(pppuVar14,&this[5].seDialogWindow_data.field_0x200);
  }
  FUN_1403492f0(&this[5].seDialogWindow_data.field_0x200,&DAT_1407f35fc,0);
  puVar9 = &this[5].seDialogWindow_data.field_0x488;
  *puVar9 = *puVar9 & 0xfb;
  if (*(longlong *)&this[5].seDialogWindow_data.field_0x38 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[5].seDialogWindow_data.field_0x38 = pppuVar14;
    FUN_140362500(pppuVar14,&this[4].seDialogWindow_data.field_0x510);
  }
  FUN_1403492f0(&this[4].seDialogWindow_data.field_0x510,&DAT_1407f1ee4,0);
  puVar9 = &this[5].seDialogWindow_data.field_0x1d8;
  *puVar9 = *puVar9 | 4;
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x98 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[4].seDialogWindow_data.field_0x98 = pppuVar14;
    FUN_140362500(pppuVar14,&this[3].seDialogWindow_data.field_0x570);
  }
  FUN_1403492f0(&this[3].seDialogWindow_data.field_0x570,&DAT_1407f295c,
                &this[0x21].seDialogWindow_data.field_0x591);
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x80 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[2].seDialogWindow_data.field_0x80 = pppuVar14;
    FUN_140362500(pppuVar14,&this[1].seDialogWindow_data.field_0x558);
  }
  FUN_1403492f0(&this[1].seDialogWindow_data.field_0x558,&DAT_1407f1ed4,
                &this[0x21].seDialogWindow_data.field_0x58d);
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x348 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[4].seDialogWindow_data.field_0x348 = pppuVar14;
    FUN_140362500(pppuVar14,&this[4].seDialogWindow_data.offset_0x260);
  }
  uVar8 = FUN_1403492f0(&this[4].seDialogWindow_data.offset_0x260,&DAT_1407f1edc,0);
  puVar9 = &this[4].seDialogWindow_data.field_0x4e8;
  *puVar9 = *puVar9 | 4;
  uVar21 = DAT_140eaf560;
  puVar9 = &this[0xe].seDialogWindow_data.field_0x4b0;
  auVar18 = ZEXT416((uint)((DAT_140eaf568 - 16.0) * 0.5));
  if (this[0xe].seDialogWindow_data.offset_0x598 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    this[0xe].seDialogWindow_data.offset_0x598 = pppuVar14;
    FUN_140362120();
    uVar8 = (ulonglong)(uint)(*(float *)(pppuVar14 + 0x1c) + 0.0);
    *(float *)(puVar9 + 0x1b0) = *(float *)(pppuVar14 + 0x1c) + 0.0;
    *(float *)(puVar9 + 0x1b4) = auVar18._0_4_ + *(float *)((longlong)pppuVar14 + 0xe4);
    *(undefined4 *)(puVar9 + 0x1b8) = 0x43200000;
    *(undefined4 *)(puVar9 + 0x1bc) = uVar21;
  }
  FUN_1403492f0(uVar8,&DAT_1407f2724,&this[0x21].seDialogWindow_data.field_0x48b);
  FUN_140353040(&this[0xf].seDialogWindow_data.field_0x1a0,&(this->seDialogWindow_data).offset_0x8,
                0x43200000,0);
  lVar16 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x2f8;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = FUN_1402b6470;
  *(undefined8 **)&this[0xf].seDialogWindow_data.field_0x2f8 = local_c8;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       fVar17 + DAT_140eaf568 + *(float *)&(this->seDialogWindow_data).field_0xec +
       ((fVar17 + 20.0) * -0.25 - fVar17) + fVar17;
  puVar9 = &this[0xf].seDialogWindow_data.field_0x488;
  local_a8 = (undefined8 *****)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  FUN_14001f2d0(&local_a8,L"Script file name label");
  if (*(longlong *)&this[0xf].seDialogWindow_data.field_0x570 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xf].seDialogWindow_data.field_0x570 = pppuVar14;
    FUN_140362500(pppuVar14,puVar9);
  }
  *(undefined8 *)&this[0x10].seDialogWindow_data.field_0x70 = 0;
  puVar2 = &this[0x10].seDialogWindow_data.field_0x138;
  if ((undefined8 ******)puVar2 != &local_a8) {
    pppppuVar11 = &local_a8;
    if (7 < local_90) {
      pppppuVar11 = local_a8;
    }
    FUN_140018ff0(puVar2,pppppuVar11);
  }
  uVar21 = *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x80;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xac = uVar21;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xbc = uVar21;
  uVar21 = *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x84;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xb0 = uVar21;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0xc0 = uVar21;
  uVar4 = *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x4f0;
  uVar5 = *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x4f8;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x4d0 = uVar4;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x4d8 = uVar5;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x4e0 = uVar4;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x4e8 = uVar5;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x540 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x548 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x530 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x538 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x520 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x528 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x510 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xf].seDialogWindow_data.field_0x518 = 0x3f8000003f800000;
  FUN_140364300(puVar9,&local_a8);
  (**(code **)(*(longlong *)puVar9 + 0x98))(puVar9);
  if (7 < local_90) {
    if (0xfff < local_90 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))) {
LAB_1402ba28a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 0.25 - fVar17) + fVar17 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_14034fd80(&this[0x10].seDialogWindow_data.field_0x488,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f272c);
  if (*(longlong *)&this[0x11].seDialogWindow_data.field_0x570 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x11].seDialogWindow_data.field_0x570 = pppuVar14;
    FUN_140362500(pppuVar14,&this[0x11].seDialogWindow_data.field_0x488);
  }
  FUN_1403492f0(&this[0x11].seDialogWindow_data.field_0x488,&DAT_1407f1f24,0);
  if (this[0x12].seDialogWindow_data.offset_0x260 == 0) {
    pppuVar14 = &(this->seDialogWindow_data).offset_0x8;
    this[0x12].seDialogWindow_data.offset_0x260 = pppuVar14;
    FUN_140362500(pppuVar14,&this[0x12].seDialogWindow_data.field_0x178);
  }
  FUN_1403492f0(&this[0x12].seDialogWindow_data.field_0x178,&DAT_1407f1f2c,0);
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xd4;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar17 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       *(float *)&(this->seDialogWindow_data).field_0x1bc +
       *(float *)&(this->seDialogWindow_data).field_0xdc;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar17) -
       *(float *)&(this->seDialogWindow_data).field_0xd8;
  DAT_14075f6c8 = 0x3f28f5c3;
  DAT_14075f6d0 = 0x42b40000;
  DAT_14075f6cc = 0x430c0000;
  FUN_140350560(&this[0x12].seDialogWindow_data.field_0x428,&(this->seDialogWindow_data).offset_0x8,
                0x41a00000,
                (*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf578) - 10.0);
  lVar16 = *(longlong *)&this[0x12].seDialogWindow_data.field_0x580;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b66e0;
  *(undefined8 **)&this[0x12].seDialogWindow_data.field_0x580 = local_c8;
  fVar17 = DAT_140eaf578 + 20.0;
  FUN_140350560(&this[0x13].seDialogWindow_data.field_0x150,&(this->seDialogWindow_data).offset_0x8,
                fVar17,(*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf578) - 10.0);
  lVar16 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x2a8;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = &LAB_1402b66d0;
  *(undefined8 **)&this[0x13].seDialogWindow_data.field_0x2a8 = local_c8;
  fVar17 = fVar17 + DAT_140eaf578;
  FUN_140350560(&this[0x1f].seDialogWindow_data.field_0x428,&(this->seDialogWindow_data).offset_0x8,
                fVar17,(*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf578) - 10.0);
  lVar16 = *(longlong *)&this[0x1f].seDialogWindow_data.field_0x580;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::~seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>
                        */
  *local_c8 = &seContainer<sePathEditor,void_(__cdecl_sePathEditor::*)(void)___ptr64>::vftable;
  local_c8[1] = &DAT_140c96d50;
  local_c8[2] = &LAB_1400373dc;
  *(undefined8 **)&this[0x1f].seDialogWindow_data.field_0x580 = local_c8;
  FUN_140350560(&this[0x13].seDialogWindow_data.field_0x438,&(this->seDialogWindow_data).offset_0x8,
                fVar17 + DAT_140eaf578,
                (*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf578) - 10.0);
  lVar16 = *(longlong *)&this[0x13].seDialogWindow_data.field_0x590;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  local_c8 = operator_new(0x18);
  *local_c8 = &seContainer<seScreenCapture,void_(__cdecl_seScreenCapture::*)(void)___ptr64>::vftable
  ;
  local_c8[1] = this;
  local_c8[2] = FUN_1402b45f0;
  *(undefined8 **)&this[0x13].seDialogWindow_data.field_0x590 = local_c8;
  uVar12 = *(uint *)&this[0x18].seDialogWindow_data.field_0xc4;
  uVar8 = (ulonglong)uVar12;
  if (((int)uVar12 < 0) || (10 < uVar12)) {
    *(undefined4 *)&this[0x18].seDialogWindow_data.field_0xc4 = 0;
    uVar8 = 0;
  }
  puVar9 = &this[0x20].seDialogWindow_data.field_0x318 + uVar8 * 0x28;
  *(undefined1 **)&this[0x22].seDialogWindow_data.field_0xd0 = puVar9;
  lVar16 = *(longlong *)(puVar9 + 8);
  do {
    lVar13 = lVar13 + 1;
  } while (*(char *)(lVar16 + lVar13) != '\0');
  FUN_140019160(&this[0x22].seDialogWindow_data.field_0xe8,lVar16,lVar13);
  this[0x20].seDialogWindow_data.field_0x164 = 1;
  FUN_1402b6eb0(this);
  this[0x21].seDialogWindow_data.field_0x48c = 1;
  return;
}



/* 1402ba2c0  seScreenCapture::seScreenCapture  size=1330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1330 bytes, 244 instrs, 0 branches; text: "SaveAlpha"; callers: 1, callees: 10
    */

seScreenCapture * __thiscall seScreenCapture::seScreenCapture(void)

{
  undefined1 *puVar1;
  
  seDialog::seDialog((seDialog *)&DAT_140d96220);
  DAT_140d96220 = &vftable;
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d967e0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d96a90);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d96d40);
  seLabel::seLabel((seLabel *)&DAT_140d96ff0);
  seInput::seInput((seInput *)&DAT_140d975b0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d978d8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d97b88);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d97e38);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d980e8);
  seListBox::seListBox((seListBox *)&DAT_140d98398);
  seLabel::seLabel((seLabel *)&DAT_140d98c20);
  seLabel::seLabel((seLabel *)&DAT_140d991e0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d997a0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d99a50);
  seLabel::seLabel((seLabel *)&DAT_140d99d00);
  seListBox::seListBox((seListBox *)&DAT_140d9a2c0);
  seLabel::seLabel((seLabel *)&DAT_140d9ab48);
  seInput::seInput((seInput *)&DAT_140d9b108);
  seInput::seInput((seInput *)&DAT_140d9b430);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d9b758);
  seButton::seButton((seButton *)&DAT_140d9ba08);
  seLabel::seLabel((seLabel *)&DAT_140d9bcf0);
  seLabel::seLabel((seLabel *)&DAT_140d9c2b0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d9c870);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d9cb20);
  seButton::seButton((seButton *)&DAT_140d9cdd0);
  seButton::seButton((seButton *)&DAT_140d9d0b8);
  seButton::seButton((seButton *)&DAT_140d9d3a0);
  seLabel::seLabel((seLabel *)&DAT_140d9d688);
  seListBox::seListBox((seListBox *)&DAT_140d9dc48);
  seLabel::seLabel((seLabel *)&DAT_140d9e4d0);
  seListBox::seListBox((seListBox *)&DAT_140d9ea90);
  seLabel::seLabel((seLabel *)&DAT_140d9f318);
  seListBox::seListBox((seListBox *)&DAT_140d9f8d8);
  seLabel::seLabel((seLabel *)&DAT_140da0160);
  seListBox::seListBox((seListBox *)&DAT_140da0720);
  seLabel::seLabel((seLabel *)&DAT_140da0fa8);
  seInput::seInput((seInput *)&DAT_140da1568);
  seButton::seButton((seButton *)&DAT_140da1890);
  _DAT_140da1b90 = 0;
  uRam0000000140da1b98 = 0;
  _DAT_140da1ba0 = 0;
  uRam0000000140da1ba8 = 0;
  _DAT_140da1bb0 = 0;
  _DAT_140da1bb8 = 0;
  uRam0000000140da1bc0 = 0;
  FUN_1402e6ce0(&DAT_140da1be4);
  FUN_1402e6ce0(&DAT_140da1c98);
  FUN_14017cc80(&DAT_140da1d40);
  uRam0000000140da23f8 = 0;
  _DAT_140da2400 = 0;
  _DAT_140da2408 = 0xf;
  _DAT_140da23f0 = 0;
  uRam0000000140da2418 = 0;
  _DAT_140da2420 = 0;
  _DAT_140da2428 = 0xf;
  _DAT_140da2410 = 0;
  uRam0000000140da2438 = 0;
  _DAT_140da2440 = 0;
  _DAT_140da2448 = 0xf;
  _DAT_140da2430 = 0;
  uRam0000000140da2458 = 0;
  _DAT_140da2460 = 0;
  _DAT_140da2468 = 0xf;
  _DAT_140da2450 = 0;
  uRam0000000140da2498 = 0;
  _DAT_140da24a0 = 0;
  _DAT_140da24a8 = 7;
  _DAT_140da2490 = 0;
  uRam0000000140da24b8 = 0;
  _DAT_140da24c0 = 0;
  _DAT_140da24c8 = 7;
  _DAT_140da24b0 = 0;
  uRam0000000140da24d8 = 0;
  DAT_140da24e0 = 0;
  DAT_140da24e8 = 7;
  DAT_140da24d0 = 0;
  uRam0000000140da24f8 = 0;
  _DAT_140da2500 = 0;
  _DAT_140da2508 = 7;
  _DAT_140da24f0 = 0;
  uRam0000000140da2518 = 0;
  DAT_140da2520 = 0;
  DAT_140da2528 = 7;
  DAT_140da2510 = 0;
  uRam0000000140da2538 = 0;
  _DAT_140da2540 = 0;
  _DAT_140da2548 = 0xf;
  _DAT_140da2530 = 0;
  uRam0000000140da2558 = 0;
  _DAT_140da2560 = 0;
  _DAT_140da2568 = 7;
  _DAT_140da2550 = 0;
  FUN_1405a50c0(&DAT_140da2580,"SaveAlpha",0,0,0,0);
  uRam0000000140da2698 = 0;
  _DAT_140da26a0 = 0;
  DAT_140da26a8 = 0xf;
  _DAT_140da2690 = (undefined1 *)0x0;
  _DAT_140da2478 = 0;
  DAT_140da2480 = 1;
  _DAT_140da2571 = 0;
  DAT_140da2570 = 0;
  _DAT_140da2575 = 0x10100;
  DAT_140da2579 = 0;
  _DAT_140da2471 = 0;
  _DAT_140da1c90 = 0;
  _DAT_140da2488 = 0xffffffff;
  _DAT_140da1b78 = 0xffffffffffffffff;
  _DAT_140da1b80 = 0;
  DAT_140da2680 = 0x404e000000000000;
  _DAT_140da2688 = 0;
  _DAT_140da2484 = 0x400;
  FUN_140018ff0(&DAT_140da24d0,&DAT_14068a390,3);
  FUN_140018ff0(&DAT_140da24f0,&DAT_14068a390,3);
  FUN_140018ff0(&DAT_140da2510,&DAT_14068a390,3);
  _DAT_140da2678 = 0;
  puVar1 = &DAT_140da2690;
  if (0xf < DAT_140da26a8) {
    puVar1 = _DAT_140da2690;
  }
  _DAT_140da26a0 = 0;
  *puVar1 = 0;
  DAT_140da26b0 = 0;
  DAT_140da26b4 = 8;
  DAT_140da26b8 = 2;
  DAT_140da1b8c = 1;
  return (seScreenCapture *)&DAT_140d96220;
}



/* 1402ba870  FUN_1402ba870  size=67 */

/* [analysis] win32-platform; 67 bytes, 12 instrs, 0 branches; api: ShellExecuteA (SHELL32.DLL);
   callers: 0, callees: 0 */

void FUN_1402ba870(void)

{
  LPCSTR lpFile;
  
  lpFile = (LPCSTR)&DAT_140d948f8;
  if (0xf < DAT_140d94910) {
    lpFile = DAT_140d948f8;
  }
  ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,10);
  return;
}



/* 1402ba8c0  FUN_1402ba8c0  size=5546 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 5546 bytes, 1202 instrs, 134 branches; api: FUN_14014aa00,
   GetTickCount64 (KERNEL32.DLL); text: "Start recording: "%s" " "libsvtav1"
   "seScreenCapture::StartVideoCapture(): Unsupported resolution %ix%i, cr..."
   "seScreenCapture::StartVideoCapture(): Invalid framerate %f " "seVideoRecorder::SetConfig():
   Stream already created, can't change the..." "seScreenCapture::StartVideoCapture(): Failed
   staring video capture "; callers: 3, callees: 40 */

void FUN_1402ba8c0(longlong *param_1)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  longlong *plVar11;
  ulonglong uVar12;
  byte *pbVar13;
  ULONGLONG UVar14;
  undefined8 *******pppppppuVar15;
  char *pcVar16;
  undefined8 *puVar17;
  longlong *******ppppppplVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  undefined8 uVar25;
  double dVar26;
  undefined1 auStackY_188 [32];
  longlong *******local_130;
  ulonglong uStack_128;
  longlong local_120;
  ulonglong uStack_118;
  undefined8 *******local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  undefined8 *******local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined2 uStack_aa;
  undefined2 local_a8;
  undefined6 uStack_a6;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 *******local_88;
  longlong lStack_80;
  longlong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_188;
  if (*(char *)((longlong)param_1 + 0xc351) != '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x1737) = DAT_1407fba58;
  *(undefined4 *)(param_1 + 0x1736) = DAT_1407fba58;
  *(undefined4 *)((longlong)param_1 + 0xb9bc) = DAT_1407fba5c;
  *(undefined4 *)((longlong)param_1 + 0xb9b4) = DAT_1407fba5c;
  *(undefined4 *)(param_1 + 0x1738) = 3;
  if (*(char *)((longlong)param_1 + 0xc253) != '\0') {
    plVar10 = param_1 + 0x1862;
    if (0xf < (ulonglong)param_1[0x1865]) {
      plVar10 = (longlong *)param_1[0x1862];
    }
    iVar7 = FUN_14013f204(plVar10,0);
    if (iVar7 == -1) {
      FUN_1402549e0(&local_e8);
      local_110 = (undefined8 *******)0x0;
      uStack_108 = 0;
      local_100 = 0;
      uStack_f8 = 0;
      lVar20 = -1;
      lVar21 = -1;
      do {
        lVar21 = lVar21 + 1;
      } while (*(short *)(DAT_1407f1fac + lVar21 * 2) != 0);
      FUN_14001f2d0(&local_110);
      plVar10 = (longlong *)FUN_1400225a0(&local_110,&DAT_140695980,3);
      local_130 = (longlong *******)*plVar10;
      uStack_128 = plVar10[1];
      lVar21 = plVar10[2];
      local_120 = plVar10[2];
      uStack_118 = plVar10[3];
      plVar10[2] = 0;
      plVar10[3] = 7;
      *(undefined2 *)plVar10 = 0;
      FUN_140023d30(&local_a8,(int)lVar21,&local_130);
      plVar10 = (longlong *)FUN_1400225a0(&local_a8,&DAT_14068acf8);
      local_88 = (undefined8 *******)*plVar10;
      lStack_80 = plVar10[1];
      local_78 = plVar10[2];
      uStack_70 = plVar10[3];
      plVar10[2] = 0;
      plVar10[3] = 7;
      *(undefined2 *)plVar10 = 0;
      if (7 < uStack_90) {
        if ((0xfff < uStack_90 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_a6,local_a8) - *(longlong *)(CONCAT62(uStack_a6,local_a8) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_98 = 0;
      uStack_90 = 7;
      local_a8 = 0;
      if (7 < uStack_118) {
        if ((0xfff < uStack_118 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_f8) {
        if ((0xfff < uStack_f8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_100 = 0;
      uStack_f8 = 7;
      local_110 = (undefined8 *******)((ulonglong)local_110 & 0xffffffffffff0000);
      if (7 < uStack_d0) {
        if ((0xfff < uStack_d0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d8 = 0;
      uStack_d0 = 7;
      local_e8 = (undefined8 *******)((ulonglong)local_e8 & 0xffffffffffff0000);
      local_130 = (longlong *******)0x0;
      uStack_128 = 0;
      local_120 = 0;
      uStack_118 = 0;
      do {
        lVar20 = lVar20 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar20 * 2) != 0);
      FUN_14001f2d0(&local_130,DAT_1407f2b5c,lVar20);
      _DAT_140d80288 = 0;
      _DAT_140d80570 = &DAT_1407f27cc;
      DAT_140d80328 = DAT_140d80328 & 0xf7;
      DAT_140d80610 = DAT_140d80610 | 8;
      FUN_14024ba70(&DAT_1407f27cc,0,0);
      ppppppplVar18 = (longlong *******)&local_130;
      if (7 < uStack_118) {
        ppppppplVar18 = local_130;
      }
      FUN_140018ff0(&DAT_140d7f7c0,ppppppplVar18,local_120);
      (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
      pppppppuVar15 = &local_88;
      if (7 < uStack_70) {
        pppppppuVar15 = local_88;
      }
      FUN_140018ff0(&DAT_140d7fd90,pppppppuVar15);
      _DAT_140d7fd08 = 0x49742400;
      uVar25 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      FUN_14024ba70(uVar25,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
      DAT_140850628 = (undefined8 *)&DAT_140d7f560;
      if (7 < uStack_118) {
        if ((0xfff < uStack_118 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (uStack_70 < 8) {
        return;
      }
      pppppppuVar15 = local_88;
      uVar12 = uStack_70;
    }
    else {
      cVar5 = FUN_140565b00(&DAT_1419c1210,param_1 + 0x1862);
      if (cVar5 != '\0') {
        *(byte *)(DAT_1419d2638 + 0x3a9) = *(byte *)(DAT_1419d2638 + 0x3a9) | 0x10;
        goto LAB_1402bae2c;
      }
      local_e8 = (undefined8 *******)0x0;
      lStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      lVar20 = -1;
      do {
        lVar20 = lVar20 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar20 * 2) != 0);
      FUN_14001f2d0(&local_e8,DAT_1407f2b5c,lVar20);
      FUN_140253b10(&DAT_1407f27cc,&DAT_1419d2680);
      if (uStack_d0 < 8) {
        return;
      }
      pppppppuVar15 = local_e8;
      uVar12 = uStack_d0;
    }
    if ((uVar12 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)pppppppuVar15 + (-8 - (longlong)pppppppuVar15[-1])) < 0x20)) {
      thunk_FUN_14014aa00();
      return;
    }
    goto LAB_1402bbd60;
  }
LAB_1402bae2c:
  *(undefined1 *)((longlong)param_1 + 0xc351) = 1;
  plVar10 = param_1 + 0x1846;
  if ((undefined8 **)plVar10 != &DAT_140d94938) {
    puVar17 = &DAT_140d94938;
    if (0xf < DAT_140d94950) {
      puVar17 = DAT_140d94938;
    }
    FUN_140019160(plVar10,puVar17,DAT_140d94948);
  }
  iVar7 = 1;
  if (param_1[0x1868] != 0) {
    FUN_1402542a0(&local_a8);
    plVar11 = (longlong *)FUN_14001a5f0(&local_a8,&DAT_140685490,1);
    local_e8 = (undefined8 *******)*plVar11;
    lStack_e0 = plVar11[1];
    local_d8 = plVar11[2];
    uStack_d0 = plVar11[3];
    plVar11[2] = 0;
    plVar11[3] = 0xf;
    *(undefined1 *)plVar11 = 0;
    pppppppuVar15 = &local_e8;
    if (0xf < uStack_d0) {
      pppppppuVar15 = local_e8;
    }
    FUN_14001a5f0(plVar10,pppppppuVar15);
    if (0xf < uStack_d0) {
      if ((0xfff < uStack_d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         (0x1f < (CONCAT62(uStack_a6,local_a8) - *(longlong *)(CONCAT62(uStack_a6,local_a8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(char *)((longlong)param_1 + 0xc354) == '\0') {
    cVar5 = FUN_1402b69c0(param_1);
    if (cVar5 == '\0') {
      local_130 = (longlong *******)0x0;
      uStack_128 = 0;
      local_120 = 0;
      uStack_118 = 0;
      lVar20 = -1;
      lVar21 = -1;
      do {
        lVar21 = lVar21 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar21 * 2) != 0);
      FUN_14001f2d0(&local_130);
      local_110 = (undefined8 *******)0x0;
      uStack_108 = 0;
      local_100 = 0;
      uStack_f8 = 0;
      do {
        lVar20 = lVar20 + 1;
      } while (*(short *)(DAT_1407f2b64 + lVar20 * 2) != 0);
      FUN_14001f2d0(&local_110,DAT_1407f2b64,lVar20);
      _DAT_140d80288 = 0;
      _DAT_140d80570 = &DAT_1407f27cc;
      DAT_140d80328 = DAT_140d80328 & 0xf7;
      DAT_140d80610 = DAT_140d80610 | 8;
      FUN_14024ba70(&DAT_1407f27cc,0,0);
      ppppppplVar18 = (longlong *******)&local_130;
      if (7 < uStack_118) {
        ppppppplVar18 = local_130;
      }
      FUN_140018ff0(&DAT_140d7f7c0,ppppppplVar18,local_120);
      (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
      pppppppuVar15 = &local_110;
      if (7 < uStack_f8) {
        pppppppuVar15 = local_110;
      }
      FUN_140018ff0(&DAT_140d7fd90,pppppppuVar15);
      _DAT_140d7fd08 = 0x49742400;
      uVar25 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      FUN_14024ba70(uVar25,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
      DAT_140850628 = (undefined8 *)&DAT_140d7f560;
      if (7 < uStack_f8) {
        if ((0xfff < uStack_f8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (uStack_118 < 8) goto LAB_1402bb1f6;
      if (0xfff < uStack_118 * 2 + 2) {
        uVar12 = (longlong)local_130 + (-8 - (longlong)local_130[-1]);
joined_r0x0001402bb1eb:
        if (0x1f < uVar12) {
LAB_1402bbd60:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
LAB_1402bb1f1:
      thunk_FUN_14014aa00();
LAB_1402bb1f6:
      *(undefined1 *)((longlong)param_1 + 0xc351) = 0;
      return;
    }
    if (0xf < (ulonglong)param_1[0x1849]) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_140295d00(plVar10,0);
    FUN_1402b6080(param_1);
    plVar10 = param_1 + 0x1842;
    if (0xf < (ulonglong)param_1[0x1845]) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_14029dec0("Start recording: \"%s\"\n",plVar10);
  }
  else {
    plVar11 = param_1 + 0x1764;
    iVar8 = FUN_1400a2d40(param_1 + 0x17f0);
    if (iVar8 != 0) {
LAB_1402bbe6e:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (*(int *)((longlong)param_1 + 0xbfcc) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1 + 0xbfcc) = 0x7ffffffe;
LAB_1402bbe24:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    lVar20 = param_1[0x17fa];
    FUN_1400a2d48(param_1 + 0x17f0);
    if ((char)lVar20 == '\0') {
      local_110 = (undefined8 *******)0x0;
      uStack_108 = 0;
      local_100 = 0;
      uStack_f8 = 0;
      lVar20 = -1;
      lVar21 = -1;
      do {
        lVar21 = lVar21 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar21 * 2) != 0);
      FUN_14001f2d0(&local_110);
      local_130 = (longlong *******)0x0;
      uStack_128 = 0;
      local_120 = 0;
      uStack_118 = 0;
      do {
        lVar20 = lVar20 + 1;
      } while (*(short *)(DAT_1407f2be4 + lVar20 * 2) != 0);
      FUN_14001f2d0(&local_130,DAT_1407f2be4,lVar20);
      _DAT_140d80288 = 0;
      _DAT_140d80570 = &DAT_1407f27cc;
      DAT_140d80328 = DAT_140d80328 & 0xf7;
      DAT_140d80610 = DAT_140d80610 | 8;
      FUN_14024ba70(&DAT_1407f27cc,0,0);
      pppppppuVar15 = &local_110;
      if (7 < uStack_f8) {
        pppppppuVar15 = local_110;
      }
      FUN_140018ff0(&DAT_140d7f7c0,pppppppuVar15,local_100);
      (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
      ppppppplVar18 = (longlong *******)&local_130;
      if (7 < uStack_118) {
        ppppppplVar18 = local_130;
      }
      FUN_140018ff0(&DAT_140d7fd90,ppppppplVar18);
      _DAT_140d7fd08 = 0x49742400;
      uVar25 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      FUN_14024ba70(uVar25,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
      DAT_140850628 = (undefined8 *)&DAT_140d7f560;
      if (7 < uStack_118) {
        if ((0xfff < uStack_118 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (uStack_f8 < 8) goto LAB_1402bb1f6;
      if (0xfff < uStack_f8 * 2 + 2) {
        uVar12 = (longlong)local_110 + (-8 - (longlong)local_110[-1]);
        goto joined_r0x0001402bb1eb;
      }
      goto LAB_1402bb1f1;
    }
    if (0xf < (ulonglong)param_1[0x1849]) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_140295d00(plVar10,0);
    FUN_1402b6080(param_1);
    plVar10 = param_1 + 0x183e;
    plVar19 = plVar10;
    if (0xf < (ulonglong)param_1[0x1841]) {
      plVar19 = (longlong *)*plVar10;
    }
    FUN_14029dec0("Start recording: \"%s\"\n",plVar19);
    FUN_1402b6eb0(param_1);
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_ab = 0;
    local_e8 = (undefined8 *******)param_1[0x188b];
    lStack_e0 = param_1[0x1892];
    lVar20 = param_1[0x1738];
    local_d8 = CONCAT44((int)lVar20,(int)param_1[0x1893]);
    iVar8 = strcmp((char *)local_e8[1],"libsvtav1");
    uVar2 = *(uint *)((longlong)param_1 + 0xb9b4);
    uVar3 = (uint)param_1[0x1736];
    uVar12 = param_1[0x1736];
    uStack_b4 = (undefined4)uVar12;
    uStack_b0 = (uint)(uVar12 >> 0x20);
    local_b8 = 0xfffffffc;
    if (iVar8 == 0) {
      local_b8 = 0xfffffff0;
    }
    uStack_bc = local_b8 & uVar3;
    *(uint *)(param_1 + 0x1737) = uStack_bc;
    local_b8 = local_b8 & uVar2;
    *(uint *)((longlong)param_1 + 0xb9bc) = local_b8;
    if ((uVar3 != uStack_bc) || (uStack_b0 != local_b8)) {
      FUN_14029dfe0("seScreenCapture::StartVideoCapture(): Unsupported resolution %ix%i, cropping to %ix%i\n"
                    ,uVar3,uVar12 >> 0x20);
    }
    local_c8 = (int)param_1[0x188d] << 10;
    uVar6 = *(undefined1 *)((longlong)param_1 + 0xc353);
    dVar1 = (double)param_1[0x188c];
    uStack_ac = uVar6;
    dVar26 = (double)FUN_1405eb1f0();
    if (dVar1 - dVar26 == 0.0) {
      iVar8 = (int)dVar1;
      uStack_d0 = CONCAT44(1,iVar8);
    }
    else {
      dVar26 = (double)FUN_140142db0(dVar1 * 1001.0);
      iVar8 = (int)dVar26;
      iVar7 = 0x3e9;
      uStack_d0 = CONCAT44(0x3e9,iVar8);
      if (ABS((double)iVar8 / 1001.0 + dVar1) * 0.0010000000474974513 <
          ABS(dVar1 - (double)iVar8 / 1001.0)) {
        piVar24 = &DAT_1406bdbf0;
        do {
          iVar9 = *piVar24;
          dVar26 = (double)FUN_140142db0((double)iVar9 * dVar1);
          iVar23 = (int)dVar26;
          if (iVar23 < 1) break;
          iVar22 = iVar23 + -2;
          do {
            lVar21 = (longlong)iVar22 % (longlong)iVar9;
            iVar8 = (int)lVar21;
            iVar7 = iVar9;
            while (iVar8 != 0) {
              iVar4 = (int)lVar21;
              lVar21 = (longlong)iVar7 % (longlong)iVar4;
              iVar7 = iVar4;
              iVar8 = (int)lVar21;
            }
            iVar8 = iVar22 / iVar7;
            iVar7 = iVar9 / iVar7;
            uStack_d0 = CONCAT44(iVar7,iVar8);
            if (((iVar8 < 0xb) && (iVar7 < 0xb)) &&
               (ABS(dVar1 - (double)iVar8 / (double)iVar7) <=
                ABS(dVar1 + (double)iVar8 / (double)iVar7) * 0.009999999776482582))
            goto LAB_1402bb4b8;
            iVar22 = iVar22 + 1;
          } while (iVar22 - iVar23 < 3);
          piVar24 = piVar24 + 1;
        } while ((longlong)piVar24 < 0x1406bdc04);
        FUN_14029dca0("seScreenCapture::StartVideoCapture(): Invalid framerate %f\n",param_1[0x188c]
                     );
        return;
      }
    }
LAB_1402bb4b8:
    ppppppplVar18 = (longlong *******)(param_1 + 0x179b);
    uStack_128 = uStack_128 & 0xffffffffffffff00;
    local_130 = ppppppplVar18;
    iVar9 = FUN_1400a2d40(ppppppplVar18);
    if (iVar9 != 0) goto LAB_1402bbe6e;
    if (*(int *)((longlong)param_1 + 0xbd24) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1 + 0xbd24) = 0x7ffffffe;
      goto LAB_1402bbe24;
    }
    uStack_128 = CONCAT71(uStack_128._1_7_,1);
    if (DAT_14082b2b0 != '\0') {
      if (*(char *)((longlong)param_1 + 0xbddc) == '\0') {
        param_1[0x17c7] = (longlong)local_e8;
        param_1[0x17c8] = lStack_e0;
        param_1[0x17c9] = local_d8;
        param_1[0x17ca] = uStack_d0;
        param_1[0x17cb] = CONCAT44(uStack_c4,local_c8);
        param_1[0x17cc] = CONCAT44(uStack_bc,uStack_c0);
        param_1[0x17cd] = CONCAT44(uStack_b4,local_b8);
        param_1[0x17ce] = CONCAT26(uStack_aa,CONCAT15(uStack_ab,CONCAT14(uStack_ac,uStack_b0)));
      }
      else {
        FUN_14029dfe0(
                     "seVideoRecorder::SetConfig(): Stream already created, can\'t change the frame format\n"
                     );
      }
    }
    *(uint *)((longlong)param_1 + 0xc00c) = uVar3;
    *(uint *)(param_1 + 0x1802) = uVar2;
    *(int *)(param_1 + 0x1801) = (int)lVar20;
    *(undefined1 *)(param_1 + 0x17fe) = uVar6;
    param_1[0x17fd] = (longlong)((iVar7 * 1000000) / iVar8);
    FUN_1400a2d48(ppppppplVar18);
    cVar5 = FUN_14017c380(plVar11,plVar10);
    if (cVar5 == '\0') {
      FUN_14029dca0("seScreenCapture::StartVideoCapture(): Failed staring video capture\n");
      local_e8 = (undefined8 *******)0x0;
      lStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      lVar20 = -1;
      do {
        lVar20 = lVar20 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar20 * 2) != 0);
      FUN_14001f2d0(&local_e8,DAT_1407f2b5c,lVar20);
      uVar25 = FUN_14017b1a0(plVar11,&local_88);
      uVar25 = FUN_1400238b0(&local_a8,DAT_1407f2bdc,uVar25);
      FUN_140253b10(&DAT_1407f27cc,uVar25);
      if (7 < uStack_90) {
        if ((0xfff < uStack_90 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_a6,local_a8) - *(longlong *)(CONCAT62(uStack_a6,local_a8) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_98 = 0;
      uStack_90 = 7;
      local_a8 = 0;
      if (7 < uStack_70) {
        if ((0xfff < uStack_70 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78 = 0;
      uStack_70 = 7;
      local_88 = (undefined8 *******)((ulonglong)local_88 & 0xffffffffffff0000);
      if (7 < uStack_d0) {
        if ((0xfff < uStack_d0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (*(char *)((longlong)param_1 + 0xc351) == '\0') {
        return;
      }
      if (*(char *)((longlong)param_1 + 0xc253) != '\0') {
        iVar7 = 0;
        if (-1 < DAT_1419c1210) {
          pbVar13 = &DAT_1419c15c1;
          do {
            *pbVar13 = *pbVar13 & 0xef;
            iVar7 = iVar7 + 1;
            pbVar13 = pbVar13 + 0x450;
          } while (iVar7 <= DAT_1419c1210);
        }
        FUN_140566860(&DAT_1419c1210);
      }
      *(undefined1 *)((longlong)param_1 + 0xc351) = 0;
      *(undefined4 *)(param_1 + 0x184b) = 0;
      if (*(char *)((longlong)param_1 + 0xc354) != '\0') {
        FUN_14017c0d0(plVar11);
      }
      if (*(char *)((longlong)param_1 + 0xc353) == '\0') {
        DAT_140855138 = param_1[0x1735];
        if (DAT_140855131 != '\x01') {
          DAT_140855131 = '\x01';
          DAT_1408551a5 = 1;
        }
        DAT_141a08730 = DAT_141a08734;
      }
      if (*(char *)((longlong)param_1 + 0xc354) == '\0') {
        plVar10 = param_1 + 0x1842;
        if (0xf < (ulonglong)param_1[0x1845]) {
          plVar10 = (longlong *)*plVar10;
        }
      }
      else if (0xf < (ulonglong)param_1[0x1841]) {
        plVar10 = (longlong *)*plVar10;
      }
      FUN_14029dec0("Stop  recording: \"%s\"\n",plVar10);
      FUN_1405d7fb0();
      DAT_140e65ad8 = (undefined1)param_1[0x184a];
      DAT_140e65ae2 = 0;
      if ((*(char *)((longlong)param_1 + 0xc355) != '\0') && ((*(byte *)(param_1 + 0x37e) & 4) != 0)
         ) {
        if (*(char *)((longlong)param_1 + 0xc251) != '\0') {
          (**(code **)(*param_1 + 0x28))(param_1);
        }
        if ((*(char *)((longlong)param_1 + 0xc252) != '\0') &&
           (cVar5 = (**(code **)(DAT_140c96d50 + 0x40))(&DAT_140c96d50), cVar5 == '\0')) {
          if (DAT_1419ef520 != 0) {
            pcVar16 = *(char **)(DAT_1419ef520 + 0x10);
            if (pcVar16 == (char *)0x0) {
              pcVar16 = (char *)(DAT_1419ef520 + 0x18);
            }
            if (*pcVar16 != '\0') {
              (**(code **)(DAT_140c96d60 + 0xa8))(&DAT_140c96d60);
              DAT_140850628 = &DAT_140c96d50;
              goto LAB_1402bb872;
            }
          }
          FUN_140585360();
        }
      }
LAB_1402bb872:
      if ((*(byte *)(param_1 + 0x3d4) & 4) != 0) {
        FUN_14001f080(&DAT_141a00280,0);
        FUN_14001f1c0(&DAT_141a00280);
        FUN_1403051e0(&DAT_14082ff20,DAT_14082dc70,DAT_14082dc74,DAT_14082ff48);
      }
      UVar14 = GetTickCount64();
      param_1[0x1734] =
           (longlong)
           (((double)*(uint *)((longlong)param_1 + 0xbfd4) * 1000.0) /
           (double)(longlong)(UVar14 - param_1[0x172e]));
      return;
    }
    UVar14 = GetTickCount64();
    param_1[0x1731] = UVar14;
    param_1[0x172e] = UVar14;
    *(undefined4 *)(param_1 + 0x1732) = 0;
    param_1[0x1734] = 0;
  }
  *(undefined4 *)(param_1 + 0x172d) = 0;
  FUN_1402b6330();
  *(uint *)(param_1 + 0x184b) = 2 - (uint)(*(char *)((longlong)param_1 + 0xc355) != '\0');
  if ((*(char *)((longlong)param_1 + 0xc355) != '\0') && ((*(byte *)(param_1 + 0x37e) & 4) != 0)) {
    uVar6 = (**(code **)(*param_1 + 0x40))(param_1);
    *(undefined1 *)((longlong)param_1 + 0xc251) = uVar6;
    uVar6 = (**(code **)(DAT_140c96d60 + 0x18))(&DAT_140c96d60);
    *(undefined1 *)((longlong)param_1 + 0xc252) = uVar6;
    FUN_14035ad90(param_1 + 2);
    FUN_14035ad90(&DAT_140c96d60);
  }
  if ((*(byte *)(param_1 + 0x3d4) & 4) != 0) {
    FUN_14001f080(&DAT_141a00280,1);
    FUN_14001f1c0(&DAT_141a00280);
    FUN_1403051e0(&DAT_14082ff20,(int)param_1[0x1736],*(undefined4 *)((longlong)param_1 + 0xb9b4),
                  DAT_14082ff48);
  }
  *(undefined1 *)(param_1 + 0x184a) = DAT_140e65ad8;
  DAT_140e65ad8 = (int)param_1[0x184b] == 1;
  if ((*(char *)((longlong)param_1 + 0xc359) != '\0') && (DAT_1419ef520 != 0)) {
    pcVar16 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar16 == (char *)0x0) {
      pcVar16 = (char *)(DAT_1419ef520 + 0x18);
    }
    DAT_140e65ae2 = 1;
    if (*pcVar16 != '\0') goto LAB_1402bbcad;
  }
  DAT_140e65ae2 = 0;
LAB_1402bbcad:
  if (*(char *)((longlong)param_1 + 0xc353) == '\0') {
    param_1[0x1735] = DAT_140855138;
    DAT_140855138 = param_1[0x188c];
    if (DAT_140855131 != '\0') {
      DAT_140855131 = '\0';
      DAT_1408551a5 = 1;
    }
    DAT_141a08734 = DAT_141a08730;
    DAT_141a08730 = (*(byte *)(param_1 + 0x42a) >> 2 & 1) * 2;
  }
  return;
}



/* 1402bbe80  FUN_1402bbe80  size=741 */

/* [analysis] win32-platform; 741 bytes, 152 instrs, 30 branches; api: GetTickCount64
   (KERNEL32.DLL), Sleep (KERNEL32.DLL), ShowWindow (USER32.DLL); text: "Stop  recording: "%s" ";
   callers: 7, callees: 8 */

void FUN_1402bbe80(longlong *param_1,char param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  byte *pbVar3;
  ULONGLONG UVar4;
  int iVar5;
  char *pcVar6;
  longlong *plVar7;
  int iVar8;
  
  iVar8 = 0;
  if (*(char *)((longlong)param_1 + 0xc351) == '\0') {
    return;
  }
  if ((*(char *)((longlong)param_1 + 0xc253) != '\0') && (param_2 != '\0')) {
    iVar5 = 0;
    if (-1 < DAT_1419c1210) {
      pbVar3 = &DAT_1419c15c1;
      do {
        *pbVar3 = *pbVar3 & 0xef;
        pbVar3 = pbVar3 + 0x450;
        iVar5 = iVar5 + 1;
      } while (iVar5 <= DAT_1419c1210);
    }
    FUN_140566860(&DAT_1419c1210);
  }
  *(undefined1 *)((longlong)param_1 + 0xc351) = 0;
  *(undefined4 *)(param_1 + 0x184b) = 0;
  if (*(char *)((longlong)param_1 + 0xc354) != '\0') {
    FUN_14017c0d0(param_1 + 0x1764);
  }
  if (*(char *)((longlong)param_1 + 0xc353) == '\0') {
    DAT_140855138 = param_1[0x1735];
    if (DAT_140855131 != '\x01') {
      DAT_140855131 = '\x01';
      DAT_1408551a5 = 1;
    }
    DAT_141a08730 = DAT_141a08734;
  }
  plVar7 = param_1 + 0x183e;
  if (*(char *)((longlong)param_1 + 0xc354) == '\0') {
    plVar7 = param_1 + 0x1842;
  }
  if (0xf < (ulonglong)plVar7[3]) {
    plVar7 = (longlong *)*plVar7;
  }
  FUN_14029dec0("Stop  recording: \"%s\"\n",plVar7);
  FUN_1405d7fb0();
  DAT_140e65ad8 = (undefined1)param_1[0x184a];
  DAT_140e65ae2 = 0;
  if ((*(char *)((longlong)param_1 + 0xc355) != '\0') && ((*(byte *)(param_1 + 0x37e) & 4) != 0)) {
    if (*(char *)((longlong)param_1 + 0xc251) != '\0') {
      (**(code **)(*param_1 + 0x28))(param_1);
    }
    if ((*(char *)((longlong)param_1 + 0xc252) != '\0') &&
       (cVar2 = (**(code **)(DAT_140c96d50 + 0x40))(&DAT_140c96d50), cVar2 == '\0')) {
      if (DAT_1419ef520 != 0) {
        pcVar6 = *(char **)(DAT_1419ef520 + 0x10);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = (char *)(DAT_1419ef520 + 0x18);
        }
        if (*pcVar6 != '\0') {
          (**(code **)(DAT_140c96d60 + 0xa8))(&DAT_140c96d60);
          DAT_140850628 = &DAT_140c96d50;
          goto LAB_1402bc01a;
        }
      }
      FUN_140585360();
    }
  }
LAB_1402bc01a:
  if ((*(byte *)(param_1 + 0x3d4) & 4) != 0) {
    FUN_14001f080(&DAT_141a00280,0);
    FUN_14001f1c0(&DAT_141a00280);
    FUN_1403051e0(&DAT_14082ff20,DAT_14082dc70,DAT_14082dc74,DAT_14082ff48,0);
  }
  UVar4 = GetTickCount64();
  param_1[0x1734] =
       (longlong)
       (((double)*(uint *)((longlong)param_1 + 0xbfd4) * 1000.0) /
       (double)(longlong)(UVar4 - param_1[0x172e]));
  if (((*(char *)((longlong)param_1 + 0xc253) != '\0') && (param_3 != '\0')) &&
     (((*(byte *)(param_1 + 0xd1b) & 4) != 0 || ((*(byte *)(param_1 + 0xd71) & 4) != 0)))) {
    if (0 < *(int *)((longlong)param_1 + 0xb964)) {
      do {
        uVar1 = *(uint *)((longlong)(int)param_1[0x172d] * 0xa8 + 0x38 + param_1[0x174e]);
        while ((uVar1 & 0x1000) != 0) {
          Sleep(10);
          uVar1 = *(uint *)((longlong)(int)param_1[0x172d] * 0xa8 + 0x38 + param_1[0x174e]);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)((longlong)param_1 + 0xb964));
    }
    if ((*(byte *)(param_1 + 0xd1b) & 4) != 0) {
      ShowWindow(DAT_1407fb9d0,6);
    }
    if ((*(byte *)(param_1 + 0xd71) & 4) != 0) {
      DAT_1407611d0 = DAT_1407611d0 | 0x2000;
    }
  }
  return;
}



/* 1402bc1e0  FUN_1402bc1e0  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_1402bc1e0(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140d96220 + 0x40))(&DAT_140d96220);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001402bc213. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140d96220 + 0x28))(&DAT_140d96220);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402bc20b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140d96220 + 0x30))();
  return;
}



/* 1402bc220  FUN_1402bc220  size=97 */

/* [analysis] engine; 97 bytes, 28 instrs, 4 branches; callers: 0, callees: 3 */

undefined8 FUN_1402bc220(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  
  if (param_4 != 0) {
    if ((param_1 == 0) || (param_3 == 0)) {
      puVar1 = (undefined4 *)FUN_140140488();
      *puVar1 = 0x16;
      FUN_14012fb04();
      return 0x16;
    }
    if (param_2 < param_4) {
      puVar1 = (undefined4 *)FUN_140140488();
      *puVar1 = 0x22;
      FUN_14012fb04();
      return 0x22;
    }
    FUN_1405f3b80(param_1,param_3,param_4);
  }
  return 0;
}



/* 1402bc290  FUN_1402bc290  size=208 */

/* [analysis] engine; 208 bytes, 55 instrs, 7 branches; callers: 0, callees: 2 */

ulonglong FUN_1402bc290(undefined4 *param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  
  uVar3 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar3 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar3 + 0x101];
    uVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    cVar2 = (char)uVar3;
    while (cVar2 != '\0') {
      pcVar4 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      lVar5 = param_2 - (longlong)pcVar4;
      do {
        cVar2 = *pcVar4;
        cVar1 = pcVar4[lVar5];
        if (cVar2 != cVar1) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (cVar2 == cVar1) {
        uVar3 = FUN_1402bc820(param_1,param_3,param_4);
        return uVar3;
      }
      uVar3 = FUN_1402bf410();
      cVar2 = (char)uVar3;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1402bc370  FUN_1402bc370  size=208 */

/* [analysis] engine; 208 bytes, 55 instrs, 7 branches; callers: 0, callees: 2 */

ulonglong FUN_1402bc370(undefined4 *param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  
  uVar3 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar3 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar3 + 0x101];
    uVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    cVar2 = (char)uVar3;
    while (cVar2 != '\0') {
      pcVar4 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      lVar5 = param_2 - (longlong)pcVar4;
      do {
        cVar2 = *pcVar4;
        cVar1 = pcVar4[lVar5];
        if (cVar2 != cVar1) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (cVar2 == cVar1) {
        uVar3 = FUN_1402bc9f0(param_1,param_3,param_4);
        return uVar3;
      }
      uVar3 = FUN_1402bf410();
      cVar2 = (char)uVar3;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1402bc450  FUN_1402bc450  size=92 */

/* [analysis] engine; 92 bytes, 25 instrs, 2 branches; text: "origin"; callers: 0, callees: 2 */

ulonglong FUN_1402bc450(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0(param_1,"origin");
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402bdd40(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402bc4c0  FUN_1402bc4c0  size=92 */

/* [analysis] engine; 92 bytes, 25 instrs, 2 branches; text: "Files"; callers: 2, callees: 2 */

ulonglong FUN_1402bc4c0(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0(param_1,"Files");
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402bdef0(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402bc530  FUN_1402bc530  size=92 */

/* [analysis] engine; 92 bytes, 25 instrs, 2 branches; text: "classname"; callers: 0, callees: 2 */

ulonglong FUN_1402bc530(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0(param_1,"classname");
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402bddf0(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402bc5a0  FUN_1402bc5a0  size=85 */

/* [analysis] engine; 85 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

ulonglong FUN_1402bc5a0(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0();
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402bf040(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402bc600  FUN_1402bc600  size=85 */

/* [analysis] engine; 85 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

ulonglong FUN_1402bc600(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0();
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402bf260(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402bc660  FUN_1402bc660  size=431 */

/* [analysis] engine; 431 bytes, 121 instrs, 19 branches; text: "%17.15e"; callers: 2, callees: 2 */

ulonglong FUN_1402bc660(int *param_1,longlong param_2)

{
  undefined8 uVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  longlong lVar10;
  longlong lVar9;
  longlong lVar11;
  
  lVar11 = 0;
  do {
    pvVar3 = ThreadLocalStoragePointer;
    iVar4 = *param_1;
    uVar1 = *(undefined8 *)(param_2 + lVar11 * 8);
    *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
    *param_1 = iVar4;
    if (param_1[0x344] <= iVar4) {
LAB_1402bc6f3:
      return (ulonglong)pvVar3 & 0xffffffffffffff00;
    }
    while( true ) {
      iVar7 = iVar4 + 1;
      bVar2 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
      uVar6 = (ulonglong)(char)bVar2;
      if ((bVar2 != 0x2c) && ((0x29 < bVar2 || ((0x30100002600U >> (uVar6 & 0x3f) & 1) == 0))))
      break;
      *param_1 = iVar7;
      iVar4 = iVar7;
      if (param_1[0x344] <= iVar7) goto LAB_1402bc6f3;
    }
    iVar7 = iVar4;
    while( true ) {
      iVar8 = iVar7 + 1;
      cVar5 = (char)uVar6;
      if ((((cVar5 == ' ') || (cVar5 == '\t')) || (cVar5 == '\n')) ||
         ((cVar5 == '\r' || (cVar5 == '(')))) break;
      if ((cVar5 == ')') ||
         ((*param_1 = iVar8, iVar7 = iVar8, iVar8 == param_1[0x344] ||
          (bVar2 = *(byte *)((longlong)iVar8 + *(longlong *)(param_1 + 0x346)),
          uVar6 = (ulonglong)bVar2, bVar2 == 0x2c)))) break;
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%17.15e",uVar1);
    lVar9 = -1;
    do {
      lVar10 = lVar9;
      lVar9 = lVar10 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9) != '\0');
    iVar8 = (int)lVar9;
    if (iVar7 - iVar4 != iVar8) {
      FUN_1402c0600(param_1,iVar4);
    }
    lVar9 = 0;
    if (0 < iVar8) {
      do {
        *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar4 + lVar9) =
             *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
        lVar9 = lVar9 + 1;
      } while (lVar9 < iVar8);
    }
    lVar11 = lVar11 + 1;
    iVar4 = (int)lVar10 + 2 + iVar4;
    *param_1 = iVar4;
    if (3 < lVar11) {
      return CONCAT71((uint7)(uint3)((uint)iVar4 >> 8),1);
    }
  } while( true );
}



/* 1402bc820  FUN_1402bc820  size=444 */

/* [analysis] engine; 444 bytes, 127 instrs, 20 branches; callers: 6, callees: 2 */

undefined8 FUN_1402bc820(int *param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar11;
  longlong lVar10;
  longlong lVar12;
  
  if (0 < param_3) {
    lVar12 = 0;
    do {
      iVar8 = *param_1;
      fVar3 = *(float *)(param_2 + lVar12 * 4);
      *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
      *param_1 = iVar8;
      if (param_1[0x344] <= iVar8) {
        return 0;
      }
      while( true ) {
        iVar7 = iVar8 + 1;
        bVar4 = *(byte *)((longlong)iVar8 + *(longlong *)(param_1 + 0x346));
        uVar6 = (ulonglong)(char)bVar4;
        if ((bVar4 != 0x2c) && ((0x29 < bVar4 || ((0x30100002600U >> (uVar6 & 0x3f) & 1) == 0))))
        break;
        *param_1 = iVar7;
        iVar8 = iVar7;
        if (param_1[0x344] <= iVar7) {
          return 0;
        }
      }
      iVar7 = iVar8;
      while( true ) {
        iVar9 = iVar7 + 1;
        cVar5 = (char)uVar6;
        if ((((cVar5 == ' ') || (cVar5 == '\t')) || (cVar5 == '\n')) ||
           ((cVar5 == '\r' || (cVar5 == '(')))) break;
        if ((cVar5 == ')') ||
           ((*param_1 = iVar9, iVar7 = iVar9, iVar9 == param_1[0x344] ||
            (bVar4 = *(byte *)((longlong)iVar9 + *(longlong *)(param_1 + 0x346)),
            uVar6 = (ulonglong)bVar4, bVar4 == 0x2c)))) break;
      }
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695db8,
                    (double)fVar3);
      lVar10 = -1;
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar10) != '\0');
      iVar9 = (int)lVar10;
      if (iVar7 - iVar8 != iVar9) {
        FUN_1402c0600(param_1,iVar8);
      }
      lVar10 = 0;
      if (0 < iVar9) {
        do {
          lVar1 = iVar8 + lVar10;
          puVar2 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar10);
          lVar10 = lVar10 + 1;
          *(undefined1 *)(lVar1 + *(longlong *)(param_1 + 0x346)) = *puVar2;
        } while (lVar10 < iVar9);
      }
      lVar12 = lVar12 + 1;
      *param_1 = (int)lVar11 + 2 + iVar8;
    } while (lVar12 < param_3);
  }
  return 1;
}



/* 1402bc9f0  FUN_1402bc9f0  size=428 */

/* [analysis] engine; 428 bytes, 128 instrs, 21 branches; callers: 2, callees: 2 */

undefined8 FUN_1402bc9f0(int *param_1,longlong param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar9;
  longlong lVar8;
  longlong lVar10;
  
  if (0 < param_3) {
    lVar10 = 0;
    do {
      iVar6 = *param_1;
      uVar2 = *(undefined4 *)(param_2 + lVar10 * 4);
      *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
      *param_1 = iVar6;
      if (param_1[0x344] <= iVar6) {
        return 0;
      }
      while( true ) {
        iVar5 = iVar6 + 1;
        bVar1 = *(byte *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346));
        uVar4 = (ulonglong)(char)bVar1;
        if ((bVar1 != 0x20) && ((0x29 < bVar1 || ((0x30000002600U >> (uVar4 & 0x3f) & 1) == 0))))
        break;
        *param_1 = iVar5;
        iVar6 = iVar5;
        if (param_1[0x344] <= iVar5) {
          return 0;
        }
      }
      iVar5 = iVar6;
      if (bVar1 != 0x2c) {
        while( true ) {
          iVar7 = iVar5 + 1;
          cVar3 = (char)uVar4;
          if (((((cVar3 == ' ') || (cVar3 == '\t')) || (cVar3 == '\n')) ||
              ((cVar3 == '\r' || (cVar3 == '(')))) || (cVar3 == ')')) break;
          *param_1 = iVar7;
          iVar5 = iVar7;
          if ((iVar7 == param_1[0x344]) ||
             (bVar1 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346)),
             uVar4 = (ulonglong)bVar1, bVar1 == 0x2c)) break;
        }
      }
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,uVar2);
      lVar8 = -1;
      do {
        lVar9 = lVar8;
        lVar8 = lVar9 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) != '\0');
      iVar7 = (int)lVar8;
      if (iVar5 - iVar6 != iVar7) {
        FUN_1402c0600(param_1,iVar6);
      }
      lVar8 = 0;
      if (0 < iVar7) {
        do {
          *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar6 + lVar8) =
               *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8);
          lVar8 = lVar8 + 1;
        } while (lVar8 < iVar7);
      }
      lVar10 = lVar10 + 1;
      *param_1 = (int)lVar9 + 2 + iVar6;
    } while (lVar10 < param_3);
  }
  return 1;
}



/* 1402bcbb0  FUN_1402bcbb0  size=253 */

/* [analysis] engine; 253 bytes, 81 instrs, 13 branches; callers: 0, callees: 1 */

undefined8 FUN_1402bcbb0(int *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  
  iVar5 = *param_1;
  iVar2 = param_1[0x344];
  if (iVar5 < iVar2) {
    do {
      cVar1 = *(char *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346));
      if ((cVar1 != ' ') && (((cVar1 - 9U & 0xfa) != 0 || (cVar1 == '\x0e')))) {
        if (cVar1 != '\"') {
          return 0;
        }
        iVar5 = iVar5 + 1;
        *param_1 = iVar5;
        iVar3 = iVar5;
        while ((iVar3 != iVar2 &&
               (*(char *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346)) != '\"'))) {
          iVar3 = iVar3 + 1;
          *param_1 = iVar3;
        }
        iVar2 = *(int *)(param_2 + 2);
        if (iVar3 - iVar5 != iVar2) {
          FUN_1402c0600(param_1,iVar5,iVar2 - (iVar3 - iVar5));
        }
        if (0 < (longlong)iVar2) {
          lVar4 = 0;
          do {
            puVar6 = param_2;
            if (0xf < (ulonglong)param_2[3]) {
              puVar6 = (undefined8 *)*param_2;
            }
            *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar5 + lVar4) =
                 *(undefined1 *)(lVar4 + (longlong)puVar6);
            lVar4 = lVar4 + 1;
          } while (lVar4 < iVar2);
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      *param_1 = iVar5;
    } while (iVar5 < iVar2);
  }
  return 0;
}



/* 1402bccc0  FUN_1402bccc0  size=116 */

/* [analysis] engine; 116 bytes, 35 instrs, 3 branches; callers: 0, callees: 1 */

undefined1 FUN_1402bccc0(undefined8 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  cVar1 = FUN_1402bcd40(local_18,&local_18);
  if (cVar1 != '\0') {
    local_18 = param_2[4];
    uStack_14 = param_2[5];
    uStack_10 = param_2[6];
    uStack_c = param_2[7];
    cVar1 = FUN_1402bcd40(param_1,&local_18);
    if (cVar1 != '\0') {
      local_18 = param_2[8];
      uStack_14 = param_2[9];
      uStack_10 = param_2[10];
      uStack_c = param_2[0xb];
      cVar1 = FUN_1402bcd40(param_1,&local_18);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



/* 1402bcd40  FUN_1402bcd40  size=441 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 441 bytes, 125 instrs, 20 branches; api: FUN_14014aa00; callers: 6, callees: 4
    */

undefined8 FUN_1402bcd40(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_88 [32];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 ****local_48 [2];
  int local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar7 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar2 = param_1[0x344];
  *param_1 = iVar7;
  if (iVar7 < iVar2) {
    do {
      bVar1 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
      uVar5 = (ulonglong)(char)bVar1;
      if ((bVar1 != 0x2c) && ((0x29 < bVar1 || ((0x30100002600U >> (uVar5 & 0x3f) & 1) == 0)))) {
        iVar3 = iVar7;
        goto LAB_1402bcde0;
      }
      iVar7 = iVar7 + 1;
      *param_1 = iVar7;
    } while (iVar7 < iVar2);
  }
  return 0;
LAB_1402bcde0:
  cVar4 = (char)uVar5;
  if (((((cVar4 == ' ') || (cVar4 == '\t')) || (cVar4 == '\n')) ||
      ((cVar4 == '\r' || (cVar4 == '(')))) || (cVar4 == ')')) {
LAB_1402bce17:
    local_58 = *param_2;
    uStack_54 = param_2[1];
    uStack_50 = param_2[2];
    uStack_4c = param_2[3];
    FUN_140431f00(local_48,&local_58);
    if (iVar3 - iVar7 != local_38) {
      FUN_1402c0600(param_1,iVar7);
    }
    if (0 < local_38) {
      lVar8 = 0;
      do {
        ppppuVar6 = local_48;
        if (0xf < local_30) {
          ppppuVar6 = local_48[0];
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar7 + lVar8) =
             *(undefined1 *)(lVar8 + (longlong)ppppuVar6);
        lVar8 = lVar8 + 1;
      } while (lVar8 < local_38);
    }
    *param_1 = local_38 + 1 + iVar7;
    if (0xf < local_30) {
      ppppuVar6 = local_48[0];
      if ((0xfff < local_30 + 1) &&
         (ppppuVar6 = (undefined8 ****)local_48[0][-1],
         0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar6);
    }
    return 1;
  }
  iVar3 = iVar3 + 1;
  *param_1 = iVar3;
  if ((iVar3 == iVar2) ||
     (bVar1 = *(byte *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346)), uVar5 = (ulonglong)bVar1,
     bVar1 == 0x2c)) goto LAB_1402bce17;
  goto LAB_1402bcde0;
}



/* 1402bcf00  FUN_1402bcf00  size=393 */

/* [analysis] engine; 393 bytes, 112 instrs, 17 branches; text: "%17.15e"; callers: 0, callees: 2 */

ulonglong FUN_1402bcf00(int *param_1,undefined8 param_2)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar8;
  longlong lVar7;
  int iVar9;
  
  pvVar2 = ThreadLocalStoragePointer;
  iVar9 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar6 = param_1[0x344];
  *param_1 = iVar9;
  if (iVar9 < iVar6) {
    do {
      bVar1 = *(byte *)((longlong)iVar9 + *(longlong *)(param_1 + 0x346));
      uVar5 = (ulonglong)(char)bVar1;
      if ((bVar1 != 0x2c) && ((0x29 < bVar1 || ((0x30100002600U >> (uVar5 & 0x3f) & 1) == 0)))) {
        iVar3 = iVar9;
        goto LAB_1402bcf90;
      }
      iVar9 = iVar9 + 1;
      *param_1 = iVar9;
    } while (iVar9 < iVar6);
  }
  return (ulonglong)pvVar2 & 0xffffffffffffff00;
LAB_1402bcf90:
  cVar4 = (char)uVar5;
  if (((((cVar4 == ' ') || (cVar4 == '\t')) || (cVar4 == '\n')) ||
      ((cVar4 == '\r' || (cVar4 == '(')))) || (cVar4 == ')')) {
LAB_1402bcfc9:
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%17.15e",param_2);
    lVar7 = -1;
    do {
      lVar8 = lVar7;
      lVar7 = lVar8 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
    iVar6 = (int)lVar7;
    if (iVar3 - iVar9 != iVar6) {
      FUN_1402c0600(param_1,iVar9);
    }
    if (0 < iVar6) {
      lVar7 = 0;
      do {
        *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar9 + lVar7) =
             *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7);
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar6);
    }
    iVar9 = (int)lVar8 + 2 + iVar9;
    *param_1 = iVar9;
    return CONCAT71((uint7)(uint3)((uint)iVar9 >> 8),1);
  }
  iVar3 = iVar3 + 1;
  *param_1 = iVar3;
  if ((iVar3 == iVar6) ||
     (bVar1 = *(byte *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346)), uVar5 = (ulonglong)bVar1,
     bVar1 == 0x2c)) goto LAB_1402bcfc9;
  goto LAB_1402bcf90;
}



/* 1402bd090  FUN_1402bd090  size=393 */

/* [analysis] engine; 393 bytes, 114 instrs, 17 branches; callers: 0, callees: 2 */

ulonglong FUN_1402bd090(int *param_1,float param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  byte bVar3;
  void *pvVar4;
  int iVar5;
  char cVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar10;
  longlong lVar9;
  int iVar11;
  
  pvVar4 = ThreadLocalStoragePointer;
  iVar11 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar8 = param_1[0x344];
  *param_1 = iVar11;
  if (iVar11 < iVar8) {
    do {
      bVar3 = *(byte *)((longlong)iVar11 + *(longlong *)(param_1 + 0x346));
      uVar7 = (ulonglong)(char)bVar3;
      if ((bVar3 != 0x2c) && ((0x29 < bVar3 || ((0x30100002600U >> (uVar7 & 0x3f) & 1) == 0)))) {
        iVar5 = iVar11;
        goto LAB_1402bd120;
      }
      iVar11 = iVar11 + 1;
      *param_1 = iVar11;
    } while (iVar11 < iVar8);
  }
  return (ulonglong)pvVar4 & 0xffffffffffffff00;
LAB_1402bd120:
  cVar6 = (char)uVar7;
  if (((((cVar6 == ' ') || (cVar6 == '\t')) || (cVar6 == '\n')) ||
      ((cVar6 == '\r' || (cVar6 == '(')))) || (cVar6 == ')')) {
LAB_1402bd159:
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695db8,
                  (double)param_2);
    lVar9 = -1;
    do {
      lVar10 = lVar9;
      lVar9 = lVar10 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9) != '\0');
    iVar8 = (int)lVar9;
    if (iVar5 - iVar11 != iVar8) {
      FUN_1402c0600(param_1,iVar11);
    }
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        lVar1 = iVar11 + lVar9;
        puVar2 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
        lVar9 = lVar9 + 1;
        *(undefined1 *)(lVar1 + *(longlong *)(param_1 + 0x346)) = *puVar2;
      } while (lVar9 < iVar8);
    }
    iVar11 = (int)lVar10 + 2 + iVar11;
    *param_1 = iVar11;
    return CONCAT71((uint7)(uint3)((uint)iVar11 >> 8),1);
  }
  iVar5 = iVar5 + 1;
  *param_1 = iVar5;
  if ((iVar5 == iVar8) ||
     (bVar3 = *(byte *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346)), uVar7 = (ulonglong)bVar3,
     bVar3 == 0x2c)) goto LAB_1402bd159;
  goto LAB_1402bd120;
}



/* 1402bd220  FUN_1402bd220  size=393 */

/* [analysis] engine; 393 bytes, 115 instrs, 18 branches; callers: 0, callees: 2 */

ulonglong FUN_1402bd220(int *param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  byte bVar3;
  void *pvVar4;
  char cVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  longlong lVar10;
  longlong lVar9;
  int iVar11;
  
  pvVar4 = ThreadLocalStoragePointer;
  iVar11 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar8 = param_1[0x344];
  *param_1 = iVar11;
  if (iVar11 < iVar8) {
    do {
      bVar3 = *(byte *)((longlong)iVar11 + *(longlong *)(param_1 + 0x346));
      uVar6 = (ulonglong)(char)bVar3;
      if ((bVar3 != 0x20) && ((0x29 < bVar3 || ((0x30000002600U >> (uVar6 & 0x3f) & 1) == 0)))) {
        iVar7 = iVar11;
        if (bVar3 != 0x2c) goto LAB_1402bd2b7;
        goto LAB_1402bd2f0;
      }
      iVar11 = iVar11 + 1;
      *param_1 = iVar11;
    } while (iVar11 < iVar8);
  }
  return (ulonglong)pvVar4 & 0xffffffffffffff00;
LAB_1402bd2b7:
  cVar5 = (char)uVar6;
  if (((((cVar5 == ' ') || (cVar5 == '\t')) || (cVar5 == '\n')) ||
      ((cVar5 == '\r' || (cVar5 == '(')))) || (cVar5 == ')')) {
LAB_1402bd2f0:
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,param_2);
    lVar9 = -1;
    do {
      lVar10 = lVar9;
      lVar9 = lVar10 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9) != '\0');
    iVar8 = (int)lVar9;
    if (iVar7 - iVar11 != iVar8) {
      FUN_1402c0600(param_1,iVar11);
    }
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        lVar1 = iVar11 + lVar9;
        puVar2 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
        lVar9 = lVar9 + 1;
        *(undefined1 *)(lVar1 + *(longlong *)(param_1 + 0x346)) = *puVar2;
      } while (lVar9 < iVar8);
    }
    iVar11 = (int)lVar10 + 2 + iVar11;
    *param_1 = iVar11;
    return CONCAT71((uint7)(uint3)((uint)iVar11 >> 8),1);
  }
  iVar7 = iVar7 + 1;
  *param_1 = iVar7;
  if ((iVar7 == iVar8) ||
     (bVar3 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346)), uVar6 = (ulonglong)bVar3,
     bVar3 == 0x2c)) goto LAB_1402bd2f0;
  goto LAB_1402bd2b7;
}



/* 1402bd3b0  FUN_1402bd3b0  size=361 */

/* [analysis] engine; 361 bytes, 108 instrs, 15 branches; callers: 1, callees: 2 */

ulonglong FUN_1402bd3b0(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  longlong lVar6;
  longlong lVar5;
  int iVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pvVar3 = ThreadLocalStoragePointer;
  iVar7 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar4 = param_1[0x344];
  *param_1 = iVar7;
  if (iVar7 < iVar4) {
    do {
      bVar1 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) &&
         ((pvVar3 = (void *)(ulonglong)(bVar1 - 9), (bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        iVar2 = iVar7;
        goto LAB_1402bd434;
      }
      iVar7 = iVar7 + 1;
      *param_1 = iVar7;
    } while (iVar7 < iVar4);
  }
  return (ulonglong)pvVar3 & 0xffffffffffffff00;
LAB_1402bd434:
  if ((((bVar1 == 9) || (bVar1 == 10)) || (bVar1 == 0xd)) || (bVar1 == 0x2f)) {
LAB_1402bd462:
    local_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
    FUN_140431820(&local_28,*(longlong *)ThreadLocalStoragePointer + 0x200);
    lVar5 = -1;
    do {
      lVar6 = lVar5;
      lVar5 = lVar6 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5) != '\0');
    iVar4 = (int)lVar5;
    if (iVar2 - iVar7 != iVar4) {
      FUN_1402c0600(param_1,iVar7);
    }
    if (0 < iVar4) {
      lVar5 = 0;
      do {
        *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar7 + lVar5) =
             *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5);
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar4);
    }
    iVar7 = (int)lVar6 + 2 + iVar7;
    *param_1 = iVar7;
    return CONCAT71((uint7)(uint3)((uint)iVar7 >> 8),1);
  }
  iVar2 = iVar2 + 1;
  *param_1 = iVar2;
  if ((iVar2 == iVar4) ||
     (bVar1 = *(byte *)((longlong)iVar2 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402bd462;
  goto LAB_1402bd434;
}



/* 1402bd520  FUN_1402bd520  size=361 */

/* [analysis] engine; 361 bytes, 108 instrs, 15 branches; text: "%17.15e"; callers: 1, callees: 2 */

ulonglong FUN_1402bd520(int *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  byte bVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  longlong lVar8;
  longlong lVar7;
  int iVar9;
  
  pvVar4 = ThreadLocalStoragePointer;
  iVar9 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar6 = param_1[0x344];
  *param_1 = iVar9;
  if (iVar9 < iVar6) {
    do {
      bVar3 = *(byte *)((longlong)iVar9 + *(longlong *)(param_1 + 0x346));
      if ((bVar3 != 0x20) &&
         ((pvVar4 = (void *)(ulonglong)(bVar3 - 9), (bVar3 - 9 & 0xfa) != 0 || (bVar3 == 0xe)))) {
        iVar5 = iVar9;
        goto LAB_1402bd5a0;
      }
      iVar9 = iVar9 + 1;
      *param_1 = iVar9;
    } while (iVar9 < iVar6);
  }
  return (ulonglong)pvVar4 & 0xffffffffffffff00;
LAB_1402bd5a0:
  if ((((bVar3 == 9) || (bVar3 == 10)) || (bVar3 == 0xd)) || (bVar3 == 0x2f)) {
LAB_1402bd5cf:
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%17.15e",param_2);
    lVar7 = -1;
    do {
      lVar8 = lVar7;
      lVar7 = lVar8 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
    iVar6 = (int)lVar7;
    if (iVar5 - iVar9 != iVar6) {
      FUN_1402c0600(param_1,iVar9);
    }
    if (0 < iVar6) {
      lVar7 = 0;
      do {
        lVar1 = iVar9 + lVar7;
        puVar2 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7);
        lVar7 = lVar7 + 1;
        *(undefined1 *)(lVar1 + *(longlong *)(param_1 + 0x346)) = *puVar2;
      } while (lVar7 < iVar6);
    }
    iVar9 = (int)lVar8 + 2 + iVar9;
    *param_1 = iVar9;
    return CONCAT71((uint7)(uint3)((uint)iVar9 >> 8),1);
  }
  iVar5 = iVar5 + 1;
  *param_1 = iVar5;
  if ((iVar5 == iVar6) ||
     (bVar3 = *(byte *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346)), bVar3 == 0x20))
  goto LAB_1402bd5cf;
  goto LAB_1402bd5a0;
}



/* 1402bd690  FUN_1402bd690  size=361 */

/* [analysis] engine; 361 bytes, 108 instrs, 15 branches; callers: 1, callees: 2 */

ulonglong FUN_1402bd690(int *param_1,float param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  byte bVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  longlong lVar8;
  longlong lVar7;
  int iVar9;
  
  pvVar4 = ThreadLocalStoragePointer;
  iVar9 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar6 = param_1[0x344];
  *param_1 = iVar9;
  if (iVar9 < iVar6) {
    do {
      bVar3 = *(byte *)((longlong)iVar9 + *(longlong *)(param_1 + 0x346));
      if ((bVar3 != 0x20) &&
         ((pvVar4 = (void *)(ulonglong)(bVar3 - 9), (bVar3 - 9 & 0xfa) != 0 || (bVar3 == 0xe)))) {
        iVar5 = iVar9;
        goto LAB_1402bd710;
      }
      iVar9 = iVar9 + 1;
      *param_1 = iVar9;
    } while (iVar9 < iVar6);
  }
  return (ulonglong)pvVar4 & 0xffffffffffffff00;
LAB_1402bd710:
  if ((((bVar3 == 9) || (bVar3 == 10)) || (bVar3 == 0xd)) || (bVar3 == 0x2f)) {
LAB_1402bd73f:
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695db8,
                  (double)param_2);
    lVar7 = -1;
    do {
      lVar8 = lVar7;
      lVar7 = lVar8 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
    iVar6 = (int)lVar7;
    if (iVar5 - iVar9 != iVar6) {
      FUN_1402c0600(param_1,iVar9);
    }
    if (0 < iVar6) {
      lVar7 = 0;
      do {
        lVar1 = lVar7 + iVar9;
        puVar2 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7);
        lVar7 = lVar7 + 1;
        *(undefined1 *)(lVar1 + *(longlong *)(param_1 + 0x346)) = *puVar2;
      } while (lVar7 < iVar6);
    }
    iVar9 = (int)lVar8 + 2 + iVar9;
    *param_1 = iVar9;
    return CONCAT71((uint7)(uint3)((uint)iVar9 >> 8),1);
  }
  iVar5 = iVar5 + 1;
  *param_1 = iVar5;
  if ((iVar5 == iVar6) ||
     (bVar3 = *(byte *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346)), bVar3 == 0x20))
  goto LAB_1402bd73f;
  goto LAB_1402bd710;
}



/* 1402bd800  FUN_1402bd800  size=361 */

/* [analysis] engine; 361 bytes, 107 instrs, 15 branches; callers: 1, callees: 2 */

ulonglong FUN_1402bd800(int *param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  longlong lVar8;
  longlong lVar7;
  int iVar9;
  
  pvVar5 = ThreadLocalStoragePointer;
  iVar9 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar6 = param_1[0x344];
  *param_1 = iVar9;
  if (iVar9 < iVar6) {
    do {
      bVar3 = *(byte *)((longlong)iVar9 + *(longlong *)(param_1 + 0x346));
      if ((bVar3 != 0x20) &&
         ((pvVar5 = (void *)(ulonglong)(bVar3 - 9), (bVar3 - 9 & 0xfa) != 0 || (bVar3 == 0xe)))) {
        iVar4 = iVar9;
        goto LAB_1402bd884;
      }
      iVar9 = iVar9 + 1;
      *param_1 = iVar9;
    } while (iVar9 < iVar6);
  }
  return (ulonglong)pvVar5 & 0xffffffffffffff00;
LAB_1402bd884:
  if ((((bVar3 == 9) || (bVar3 == 10)) || (bVar3 == 0xd)) || (bVar3 == 0x2f)) {
LAB_1402bd8b2:
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695da0,param_2);
    lVar7 = -1;
    do {
      lVar8 = lVar7;
      lVar7 = lVar8 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
    iVar6 = (int)lVar7;
    if (iVar4 - iVar9 != iVar6) {
      FUN_1402c0600(param_1,iVar9);
    }
    if (0 < iVar6) {
      lVar7 = 0;
      do {
        lVar1 = iVar9 + lVar7;
        puVar2 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7);
        lVar7 = lVar7 + 1;
        *(undefined1 *)(lVar1 + *(longlong *)(param_1 + 0x346)) = *puVar2;
      } while (lVar7 < iVar6);
    }
    iVar9 = (int)lVar8 + 2 + iVar9;
    *param_1 = iVar9;
    return CONCAT71((uint7)(uint3)((uint)iVar9 >> 8),1);
  }
  iVar4 = iVar4 + 1;
  *param_1 = iVar4;
  if ((iVar4 == iVar6) ||
     (bVar3 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346)), bVar3 == 0x20))
  goto LAB_1402bd8b2;
  goto LAB_1402bd884;
}



/* 1402bd970  FUN_1402bd970  size=361 */

/* [analysis] engine; 361 bytes, 107 instrs, 15 branches; callers: 1, callees: 2 */

ulonglong FUN_1402bd970(int *param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  longlong lVar8;
  longlong lVar7;
  int iVar9;
  
  pvVar5 = ThreadLocalStoragePointer;
  iVar9 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar6 = param_1[0x344];
  *param_1 = iVar9;
  if (iVar9 < iVar6) {
    do {
      bVar3 = *(byte *)((longlong)iVar9 + *(longlong *)(param_1 + 0x346));
      if ((bVar3 != 0x20) &&
         ((pvVar5 = (void *)(ulonglong)(bVar3 - 9), (bVar3 - 9 & 0xfa) != 0 || (bVar3 == 0xe)))) {
        iVar4 = iVar9;
        goto LAB_1402bd9f4;
      }
      iVar9 = iVar9 + 1;
      *param_1 = iVar9;
    } while (iVar9 < iVar6);
  }
  return (ulonglong)pvVar5 & 0xffffffffffffff00;
LAB_1402bd9f4:
  if ((((bVar3 == 9) || (bVar3 == 10)) || (bVar3 == 0xd)) || (bVar3 == 0x2f)) {
LAB_1402bda22:
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,param_2);
    lVar7 = -1;
    do {
      lVar8 = lVar7;
      lVar7 = lVar8 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
    iVar6 = (int)lVar7;
    if (iVar4 - iVar9 != iVar6) {
      FUN_1402c0600(param_1,iVar9);
    }
    if (0 < iVar6) {
      lVar7 = 0;
      do {
        lVar1 = iVar9 + lVar7;
        puVar2 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7);
        lVar7 = lVar7 + 1;
        *(undefined1 *)(lVar1 + *(longlong *)(param_1 + 0x346)) = *puVar2;
      } while (lVar7 < iVar6);
    }
    iVar9 = (int)lVar8 + 2 + iVar9;
    *param_1 = iVar9;
    return CONCAT71((uint7)(uint3)((uint)iVar9 >> 8),1);
  }
  iVar4 = iVar4 + 1;
  *param_1 = iVar4;
  if ((iVar4 == iVar6) ||
     (bVar3 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346)), bVar3 == 0x20))
  goto LAB_1402bda22;
  goto LAB_1402bd9f4;
}



/* 1402bdae0  FUN_1402bdae0  size=397 */

/* [analysis] engine; 397 bytes, 108 instrs, 18 branches; text: "false"; callers: 1, callees: 1 */

ulonglong FUN_1402bdae0(int *param_1,char param_2)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  longlong lVar6;
  longlong lVar5;
  int iVar7;
  
  pvVar2 = ThreadLocalStoragePointer;
  iVar7 = *param_1;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar4 = param_1[0x344];
  *param_1 = iVar7;
  if (iVar7 < iVar4) {
    do {
      bVar1 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) &&
         ((pvVar2 = (void *)(ulonglong)(bVar1 - 9), (bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        iVar3 = iVar7;
        goto LAB_1402bdb71;
      }
      iVar7 = iVar7 + 1;
      *param_1 = iVar7;
    } while (iVar7 < iVar4);
  }
  return (ulonglong)pvVar2 & 0xffffffffffffff00;
LAB_1402bdb71:
  if ((((bVar1 == 9) || (bVar1 == 10)) || (bVar1 == 0xd)) || (bVar1 == 0x2f)) {
LAB_1402bdba1:
    lVar5 = *(longlong *)ThreadLocalStoragePointer;
    if (param_2 == '\0') {
      *(undefined4 *)(lVar5 + 0x200) = 0x736c6166;
      *(undefined2 *)(lVar5 + 0x204) = 0x65;
    }
    else {
      *(undefined4 *)(lVar5 + 0x200) = 0x65757274;
      *(undefined1 *)(lVar5 + 0x204) = 0;
    }
    lVar5 = -1;
    do {
      lVar6 = lVar5;
      lVar5 = lVar6 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5) != '\0');
    iVar4 = (int)lVar5;
    if (iVar3 - iVar7 != iVar4) {
      FUN_1402c0600(param_1,iVar7);
    }
    if (0 < iVar4) {
      lVar5 = 0;
      do {
        *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar7 + lVar5) =
             *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5);
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar4);
    }
    iVar7 = (int)lVar6 + 2 + iVar7;
    *param_1 = iVar7;
    return CONCAT71((uint7)(uint3)((uint)iVar7 >> 8),1);
  }
  iVar3 = iVar3 + 1;
  *param_1 = iVar3;
  if ((iVar3 == iVar4) ||
     (bVar1 = *(byte *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402bdba1;
  goto LAB_1402bdb71;
}



/* 1402bdc80  FUN_1402bdc80  size=174 */

/* [analysis] engine; 174 bytes, 52 instrs, 9 branches; callers: 0, callees: 2 */

undefined8 FUN_1402bdc80(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  *param_2 = 0x3ff0000000000000;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  iVar1 = FUN_1402beb00();
  if (iVar1 == 2) {
LAB_1402bdd16:
    uVar2 = 0;
  }
  else {
    if (iVar1 != 1) {
      iVar1 = FUN_1402beb00(param_1,param_2 + 1);
      if (iVar1 == 2) goto LAB_1402bdd16;
      if (iVar1 != 1) {
        iVar1 = FUN_1402beb00(param_1,param_2 + 2);
        if (iVar1 == 2) goto LAB_1402bdd16;
        if (iVar1 != 1) {
          iVar1 = FUN_1402beb00(param_1,param_2 + 3);
          if (iVar1 == 2) goto LAB_1402bdd16;
          if (iVar1 != 1) {
            FUN_1402bfee0(param_1);
          }
        }
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 1402bdd40  FUN_1402bdd40  size=165 */

/* [analysis] engine; 165 bytes, 51 instrs, 8 branches; callers: 5, callees: 1 */

undefined8 FUN_1402bdd40(int *param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  do {
    iVar2 = FUN_1402bec90(param_1,(longlong)param_2 + uVar4 * 4);
    if (iVar2 == 2) {
      return 0;
    }
    if (iVar2 == 1) {
      return 1;
    }
    uVar3 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar3;
  } while ((int)uVar3 < 3);
  iVar2 = *param_1;
  if (iVar2 < param_1[0x344]) {
    do {
      bVar1 = *(byte *)((longlong)iVar2 + *(longlong *)(param_1 + 0x346));
      if (bVar1 != 0x20) {
        if (0x2c < bVar1) {
          return 1;
        }
        if ((0x120000000200U >> ((longlong)(char)bVar1 & 0x3fU) & 1) == 0) {
          return 1;
        }
      }
      iVar2 = iVar2 + 1;
      *param_1 = iVar2;
    } while (iVar2 < param_1[0x344]);
  }
  return 1;
}



/* 1402bddf0  FUN_1402bddf0  size=239 */

/* [analysis] engine; 239 bytes, 70 instrs, 11 branches; callers: 3, callees: 1 */

undefined8 FUN_1402bddf0(int *param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar4 = *param_1;
  param_2[2] = 0;
  puVar3 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar3 = (undefined8 *)*param_2;
  }
  *(undefined1 *)puVar3 = 0;
  iVar2 = param_1[0x344];
  *param_1 = iVar4;
  if (iVar4 < iVar2) {
    do {
      bVar1 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) &&
         ((0x29 < bVar1 || ((0x30000002600U >> ((longlong)(char)bVar1 & 0x3fU) & 1) == 0)))) {
        if (iVar4 != iVar2) {
          while( true ) {
            bVar1 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
            if ((bVar1 == 0x20) ||
               ((bVar1 < 0x2a && ((0x30000002600U >> ((longlong)(char)bVar1 & 0x3fU) & 1) != 0))))
            break;
            FUN_140030720(param_2);
            *param_1 = *param_1 + 1;
            iVar4 = *param_1;
            if (iVar4 == param_1[0x344]) {
              return 1;
            }
          }
          *param_1 = iVar4 + 1;
        }
        return 1;
      }
      iVar4 = iVar4 + 1;
      *param_1 = iVar4;
    } while (iVar4 < iVar2);
  }
  return 0;
}



/* 1402bdef0  FUN_1402bdef0  size=1198 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1198 bytes, 317 instrs, 45 branches; api: FUN_14014aa00; callers: 1, callees:
   8 */

undefined8 FUN_1402bdef0(int *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  undefined8 ****ppppuVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uVar8 = FUN_1402bf8d0(param_1,&DAT_140695da4);
  if ((char)uVar8 != '\0') {
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0xf;
    local_80 = (undefined8 ****)0x0;
    param_2[2] = 0;
    puVar9 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar9 = (undefined8 *)*param_2;
    }
    *(undefined1 *)puVar9 = 0;
    iVar7 = *param_1;
    bVar6 = true;
    uVar14 = 0xf;
    ppppuVar10 = (undefined8 ****)0x0;
LAB_1402bdf7c:
    if (iVar7 < param_1[0x344]) {
      local_70 = 0;
      ppppuVar11 = &local_80;
      if (0xf < uVar14) {
        ppppuVar11 = ppppuVar10;
      }
      *(undefined1 *)ppppuVar11 = 0;
      *param_1 = iVar7;
      iVar4 = param_1[0x344];
      if (iVar7 < iVar4) {
        do {
          iVar5 = iVar7 + 1;
          cVar2 = *(char *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
          if ((cVar2 != ' ') && (((cVar2 - 9U & 0xfa) != 0 || (cVar2 == '\x0e')))) {
            if (cVar2 == '\"') {
              iVar7 = iVar7 + 1;
              *param_1 = iVar7;
              uVar13 = local_68;
              uVar14 = local_68;
              uVar16 = local_70;
              uVar15 = local_70;
              if (iVar7 != iVar4) goto LAB_1402be070;
              goto LAB_1402be1b6;
            }
            break;
          }
          *param_1 = iVar5;
          iVar7 = iVar5;
        } while (iVar5 < iVar4);
      }
      if (*(char *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346)) == '/') {
        FUN_1402bff40();
      }
      bVar3 = *(byte *)((longlong)*param_1 + *(longlong *)(param_1 + 0x346));
      ppppuVar10 = local_80;
      uVar14 = local_68;
      if ((bVar3 == 0x2c) ||
         ((bVar3 < 0x21 && ((0x100002600U >> ((longlong)(char)bVar3 & 0x3fU) & 1) != 0))))
      goto LAB_1402be03f;
      if (bVar3 == 0x29) {
        *param_1 = *param_1 + 1;
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 0;
    }
    if (0xf < uVar14) {
      ppppuVar11 = ppppuVar10;
      if ((0xfff < uVar14 + 1) &&
         (ppppuVar11 = (undefined8 ****)ppppuVar10[-1],
         (undefined1 *)0x1f < (undefined1 *)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar11);
    }
  }
  return uVar8;
  while( true ) {
    if (uVar16 < uVar13) {
      local_70 = uVar16 + 1;
      ppppuVar10 = &local_80;
      if (0xf < uVar13) {
        ppppuVar10 = local_80;
      }
      *(char *)((longlong)ppppuVar10 + uVar16) = cVar2;
      *(undefined1 *)((longlong)ppppuVar10 + uVar16 + 1) = 0;
      uVar14 = local_68;
      uVar15 = local_70;
    }
    else {
      if (uVar16 == 0x7fffffffffffffff) goto LAB_1402be39b;
      uVar15 = uVar16 + 1;
      uVar14 = uVar15 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar13 >> 1) < uVar13) {
          uVar14 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uVar13 + (uVar13 >> 1);
          if (uVar14 < uVar1) {
            uVar14 = uVar1;
          }
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      ppppuVar11 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
      local_70 = uVar15;
      local_68 = uVar14;
      if (uVar13 < 0x10) {
        FUN_1405f3b80(ppppuVar11,&local_80);
        *(char *)(uVar16 + (longlong)ppppuVar11) = cVar2;
        *(undefined1 *)(uVar16 + 1 + (longlong)ppppuVar11) = 0;
      }
      else {
        FUN_1405f3b80(ppppuVar11,ppppuVar10);
        *(char *)(uVar16 + (longlong)ppppuVar11) = cVar2;
        *(undefined1 *)(uVar16 + 1 + (longlong)ppppuVar11) = 0;
        ppppuVar12 = ppppuVar10;
        if ((0xfff < uVar13 + 1) &&
           (ppppuVar12 = (undefined8 ****)ppppuVar10[-1],
           (undefined1 *)0x1f < (undefined1 *)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar12))))
        goto LAB_1402be382;
        thunk_FUN_14014aa00(ppppuVar12);
      }
      local_80 = ppppuVar11;
    }
    *param_1 = *param_1 + 1;
    iVar7 = *param_1;
    uVar13 = uVar14;
    uVar16 = uVar15;
    if (iVar7 == param_1[0x344]) break;
LAB_1402be070:
    ppppuVar10 = local_80;
    cVar2 = *(char *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
    if (cVar2 == '\"') {
      *param_1 = iVar7 + 1;
      uVar14 = uVar13;
      uVar15 = uVar16;
      break;
    }
  }
LAB_1402be1b6:
  ppppuVar10 = local_80;
  if (bVar6) {
    ppppuVar10 = &local_80;
    if (0xf < uVar14) {
      ppppuVar10 = local_80;
    }
    FUN_14001a5f0(param_2,ppppuVar10);
    bVar6 = false;
    iVar7 = *param_1 + 1;
    *param_1 = iVar7;
    uVar14 = local_68;
    ppppuVar10 = local_80;
  }
  else {
    if (uVar15 == 0x7fffffffffffffff) {
LAB_1402be39b:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    ppppuVar11 = &local_80;
    if (0xf < uVar14) {
      ppppuVar11 = local_80;
    }
    local_60 = (undefined8 ****)0x0;
    uStack_58 = 0;
    uVar13 = uVar15 + 1;
    uVar16 = 0xf;
    ppppuVar12 = &local_60;
    if (0xf < uVar13) {
      uVar16 = uVar13 | 0xf;
      if (uVar16 < 0x8000000000000000) {
        if (uVar16 < 0x16) {
          uVar16 = 0x16;
        }
      }
      else {
        uVar16 = 0x7fffffffffffffff;
      }
      ppppuVar12 = (undefined8 ****)FUN_14001ae20(uVar16 + 1);
      local_60 = ppppuVar12;
    }
    local_50 = uVar13;
    local_48 = uVar16;
    *(undefined1 *)ppppuVar12 = 0x3a;
    FUN_1405f3b80((undefined1 *)((longlong)ppppuVar12 + 1),ppppuVar11,uVar15);
    *(undefined1 *)((longlong)ppppuVar12 + uVar13) = 0;
    ppppuVar11 = &local_60;
    if (0xf < local_48) {
      ppppuVar11 = local_60;
    }
    FUN_14001a5f0(param_2,ppppuVar11);
    if (local_48 < 0x10) {
LAB_1402be03f:
      iVar7 = *param_1 + 1;
      *param_1 = iVar7;
    }
    else {
      if ((0xfff < local_48 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
      {
LAB_1402be382:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
      iVar7 = *param_1 + 1;
      *param_1 = iVar7;
    }
  }
  goto LAB_1402bdf7c;
}



/* 1402be3b0  FUN_1402be3b0  size=801 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 801 bytes, 205 instrs, 28 branches; api: FUN_14014aa00; callers: 19, callees:
   7 */

undefined8 FUN_1402be3b0(int *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 ****ppppuVar10;
  char cVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uStack_80 = 0;
  local_70 = 0xf;
  iVar5 = *param_1;
  local_78 = 0;
  local_88 = (undefined8 ****)0x0;
  iVar2 = param_1[0x344];
  if (iVar5 < iVar2) {
    do {
      cVar11 = *(char *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346));
      if ((cVar11 != ' ') && (((cVar11 - 9U & 0xfa) != 0 || (cVar11 == '\x0e')))) {
        if (cVar11 == '\"') {
          iVar6 = iVar5 + 1;
          *param_1 = iVar6;
          if (iVar6 == iVar2) goto LAB_1402be61b;
          cVar11 = *(char *)((longlong)iVar5 + 1 + *(longlong *)(param_1 + 0x346));
          if (cVar11 == '\"') goto LAB_1402be615;
          uVar7 = 0xf;
          uVar12 = 0;
          goto LAB_1402be4da;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      *param_1 = iVar5;
    } while (iVar5 < iVar2);
  }
  uVar9 = 0;
  goto LAB_1402be446;
  while (cVar11 = *(char *)((longlong)iVar5 + 1 + *(longlong *)(param_1 + 0x346)), uVar7 = uVar8,
        uVar12 = uVar13, cVar11 != '\"') {
LAB_1402be4da:
    ppppuVar3 = local_88;
    if (uVar12 < uVar7) {
      local_78 = uVar12 + 1;
      ppppuVar3 = &local_88;
      if (0xf < uVar7) {
        ppppuVar3 = local_88;
      }
      *(char *)((longlong)ppppuVar3 + uVar12) = cVar11;
      *(undefined1 *)((longlong)ppppuVar3 + uVar12 + 1) = 0;
      uVar8 = local_70;
      uVar13 = local_78;
    }
    else {
      if (uVar12 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar13 = uVar12 + 1;
      uVar8 = uVar13 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar7 >> 1) < uVar7) {
          uVar8 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uVar7 + (uVar7 >> 1);
          if (uVar8 < uVar1) {
            uVar8 = uVar1;
          }
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
      local_78 = uVar13;
      local_70 = uVar8;
      if (uVar7 < 0x10) {
        FUN_1405f3b80(ppppuVar4,&local_88);
        *(char *)(uVar12 + (longlong)ppppuVar4) = cVar11;
        *(undefined1 *)(uVar12 + 1 + (longlong)ppppuVar4) = 0;
      }
      else {
        FUN_1405f3b80(ppppuVar4,ppppuVar3);
        *(char *)(uVar12 + (longlong)ppppuVar4) = cVar11;
        *(undefined1 *)(uVar12 + 1 + (longlong)ppppuVar4) = 0;
        ppppuVar10 = ppppuVar3;
        if (0xfff < uVar7 + 1) {
          ppppuVar10 = (undefined8 ****)ppppuVar3[-1];
          if (0x1f < (ulonglong)((longlong)ppppuVar3 + (-8 - (longlong)ppppuVar10))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00(ppppuVar10);
      }
      local_88 = ppppuVar4;
    }
    iVar5 = *param_1;
    iVar6 = iVar5 + 1;
    *param_1 = iVar6;
    if (iVar6 == param_1[0x344]) goto LAB_1402be61b;
  }
LAB_1402be615:
  *param_1 = iVar6 + 1;
LAB_1402be61b:
  FUN_1402549e0(local_68,&local_88);
  FUN_14001cba0(param_2,local_68);
  if (7 < local_50) {
    if (0xfff < local_50 * 2 + 2) {
      if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar9 = 1;
LAB_1402be446:
  if (0xf < local_70) {
    if (0xfff < local_70 + 1) {
      if (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar9;
}



/* 1402be6e0  FUN_1402be6e0  size=201 */

/* [analysis] engine; 201 bytes, 65 instrs, 10 branches; callers: 8, callees: 1 */

undefined8 FUN_1402be6e0(int *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar4 = *param_1;
  param_2[2] = 0;
  puVar3 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar3 = (undefined8 *)*param_2;
  }
  *(undefined1 *)puVar3 = 0;
  iVar2 = param_1[0x344];
  *param_1 = iVar4;
  if (iVar4 < iVar2) {
    do {
      cVar1 = *(char *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
      if ((cVar1 != ' ') && (((cVar1 - 9U & 0xfa) != 0 || (cVar1 == '\x0e')))) {
        if (cVar1 != '\"') {
          return 0;
        }
        iVar4 = iVar4 + 1;
        *param_1 = iVar4;
        if (iVar4 != iVar2) {
          while (*(char *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346)) != '\"') {
            FUN_140030720(param_2);
            *param_1 = *param_1 + 1;
            iVar4 = *param_1;
            if (iVar4 == param_1[0x344]) {
              return 1;
            }
          }
          *param_1 = iVar4 + 1;
        }
        return 1;
      }
      iVar4 = iVar4 + 1;
      *param_1 = iVar4;
    } while (iVar4 < iVar2);
  }
  return 0;
}



/* 1402be7b0  FUN_1402be7b0  size=292 */

/* [analysis] engine; 292 bytes, 82 instrs, 12 branches; callers: 1, callees: 1 */

ulonglong FUN_1402be7b0(int *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  
  pvVar4 = ThreadLocalStoragePointer;
  iVar5 = *param_1;
  iVar7 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar3 = param_1[0x344];
  *param_1 = iVar5;
  if (iVar5 < iVar3) {
    do {
      pvVar4 = (void *)(longlong)iVar5;
      bVar1 = *(byte *)((longlong)pvVar4 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) &&
         ((pvVar4 = (void *)(ulonglong)(bVar1 - 9), (bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        if (bVar1 == 0x22) {
          iVar5 = iVar5 + 1;
          *param_1 = iVar5;
          if (iVar5 == iVar3) goto LAB_1402be884;
          lVar8 = 0;
          goto LAB_1402be840;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      *param_1 = iVar5;
    } while (iVar5 < iVar3);
  }
  return (ulonglong)pvVar4 & 0xffffffffffffff00;
  while( true ) {
    iVar7 = iVar7 + 1;
    *(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) =
         *(char *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346));
    lVar8 = lVar8 + 1;
    *param_1 = *param_1 + 1;
    iVar5 = *param_1;
    if (iVar5 == param_1[0x344]) break;
LAB_1402be840:
    if (*(char *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346)) == '\"') {
      *param_1 = iVar5 + 1;
      break;
    }
  }
LAB_1402be884:
  if (0x27ff < (ulonglong)(longlong)iVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  pcVar6 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
  pcVar6[iVar7] = '\0';
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *param_2 = cVar2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return 1;
}



/* 1402be8e0  FUN_1402be8e0  size=150 */

/* [analysis] engine; 150 bytes, 44 instrs, 6 branches; callers: 0, callees: 3 */

undefined4 FUN_1402be8e0(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_140440660(&local_18,0);
  param_2[8] = local_18;
  param_2[9] = uStack_14;
  param_2[10] = uStack_10;
  param_2[0xb] = uStack_c;
  param_2[4] = local_18;
  param_2[5] = uStack_14;
  param_2[6] = uStack_10;
  param_2[7] = uStack_c;
  *param_2 = local_18;
  param_2[1] = uStack_14;
  param_2[2] = uStack_10;
  param_2[3] = uStack_c;
  iVar1 = FUN_1402be980(param_1,param_2);
  if (iVar1 == 2) {
LAB_1402be95f:
    uVar2 = 0;
  }
  else {
    if (iVar1 != 1) {
      iVar1 = FUN_1402be980(param_1,param_2 + 4);
      if (iVar1 == 2) goto LAB_1402be95f;
      if (iVar1 != 1) {
        iVar1 = FUN_1402be980(param_1,param_2 + 8);
        if (iVar1 == 2) goto LAB_1402be95f;
        FUN_1402bfee0(param_1);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 1402be980  FUN_1402be980  size=366 */

/* [analysis] engine; 366 bytes, 97 instrs, 18 branches; callers: 6, callees: 2 */

undefined4 FUN_1402be980(int *param_1,undefined8 param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *param_1;
  iVar8 = 0;
  uVar5 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  *param_1 = iVar7;
  if (iVar7 < param_1[0x344]) {
    do {
      bVar2 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
      uVar4 = (ulonglong)(char)bVar2;
      if ((bVar2 != 0x20) && ((0x2c < bVar2 || ((0x130000002600U >> (uVar4 & 0x3f) & 1) == 0)))) {
        lVar6 = 0;
        goto LAB_1402bea30;
      }
      iVar7 = iVar7 + 1;
      *param_1 = iVar7;
    } while (iVar7 < param_1[0x344]);
  }
  return 1;
LAB_1402bea30:
  bVar2 = (byte)uVar4;
  if ((bVar2 == 9) || (bVar2 == 0x2c)) goto LAB_1402beab1;
  if ((bVar2 < 0x2a) && ((0x20000002400U >> (uVar4 & 0x3f) & 1) != 0)) {
LAB_1402beaa5:
    uVar5 = 1;
    *param_1 = iVar7 + 1;
    goto LAB_1402beab1;
  }
  if (((9 < (byte)(bVar2 - 0x30)) && (5 < (byte)(bVar2 + 0xbf))) &&
     (((int)uVar4 - 0x2bU & 0xfd) != 0)) {
    return 2;
  }
  iVar8 = iVar8 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar6) = bVar2;
  lVar6 = lVar6 + 1;
  iVar1 = *param_1;
  iVar7 = iVar1 + 1;
  *param_1 = iVar7;
  if (iVar7 == param_1[0x344]) goto LAB_1402beaa5;
  bVar2 = *(byte *)((longlong)iVar1 + 1 + *(longlong *)(param_1 + 0x346));
  uVar4 = (ulonglong)bVar2;
  if (bVar2 == 0x20) {
LAB_1402beab1:
    if (0x27ff < (ulonglong)(longlong)iVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar6 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar6 + 0x200 + (longlong)iVar8) = 0;
    cVar3 = FUN_1404316e0(lVar6 + 0x200,param_2);
    if (cVar3 == '\0') {
      uVar5 = 2;
    }
    return uVar5;
  }
  goto LAB_1402bea30;
}



/* 1402beb00  FUN_1402beb00  size=380 */

/* [analysis] engine; 380 bytes, 96 instrs, 18 branches; callers: 12, callees: 2 */

undefined4 FUN_1402beb00(int *param_1,undefined8 param_2)

{
  int iVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *param_1;
  iVar8 = 0;
  uVar5 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  *param_1 = iVar7;
  if (iVar7 < param_1[0x344]) {
    do {
      bVar2 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
      uVar3 = (ulonglong)(char)bVar2;
      if ((bVar2 != 0x20) && ((0x2c < bVar2 || ((0x130000002600U >> (uVar3 & 0x3f) & 1) == 0)))) {
        lVar6 = 0;
        goto LAB_1402beba7;
      }
      iVar7 = iVar7 + 1;
      *param_1 = iVar7;
    } while (iVar7 < param_1[0x344]);
  }
  return 1;
LAB_1402beba7:
  bVar2 = (byte)uVar3;
  if ((bVar2 == 9) || (bVar2 == 0x2c)) goto LAB_1402bec44;
  if ((bVar2 < 0x2a) && ((0x20000002400U >> (uVar3 & 0x3f) & 1) != 0)) {
LAB_1402bec38:
    uVar5 = 1;
    *param_1 = iVar7 + 1;
    goto LAB_1402bec44;
  }
  if ((9 < (byte)(bVar2 - 0x30)) &&
     ((uVar4 = (int)uVar3 - 0x2b, 0x3a < (byte)uVar4 ||
      ((0x40000000400000dU >> ((ulonglong)uVar4 & 0x3f) & 1) == 0)))) {
    return 2;
  }
  iVar8 = iVar8 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar6) = bVar2;
  lVar6 = lVar6 + 1;
  iVar1 = *param_1;
  iVar7 = iVar1 + 1;
  *param_1 = iVar7;
  if (iVar7 == param_1[0x344]) goto LAB_1402bec38;
  bVar2 = *(byte *)((longlong)iVar1 + 1 + *(longlong *)(param_1 + 0x346));
  uVar3 = (ulonglong)bVar2;
  if (bVar2 == 0x20) {
LAB_1402bec44:
    if (0x27ff < (ulonglong)(longlong)iVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar6 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar6 + 0x200 + (longlong)iVar8) = 0;
    FUN_14002aa90(lVar6 + 0x200,&DAT_1406800e0,param_2);
    return uVar5;
  }
  goto LAB_1402beba7;
}



/* 1402bec90  FUN_1402bec90  size=380 */

/* [analysis] engine; 380 bytes, 96 instrs, 18 branches; callers: 1, callees: 2 */

undefined4 FUN_1402bec90(int *param_1,undefined8 param_2)

{
  int iVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *param_1;
  iVar8 = 0;
  uVar5 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  *param_1 = iVar7;
  if (iVar7 < param_1[0x344]) {
    do {
      bVar2 = *(byte *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346));
      uVar3 = (ulonglong)(char)bVar2;
      if ((bVar2 != 0x20) && ((0x2c < bVar2 || ((0x130000002600U >> (uVar3 & 0x3f) & 1) == 0)))) {
        lVar6 = 0;
        goto LAB_1402bed37;
      }
      iVar7 = iVar7 + 1;
      *param_1 = iVar7;
    } while (iVar7 < param_1[0x344]);
  }
  return 1;
LAB_1402bed37:
  bVar2 = (byte)uVar3;
  if ((bVar2 == 9) || (bVar2 == 0x2c)) goto LAB_1402bedd4;
  if ((bVar2 < 0x2a) && ((0x20000002400U >> (uVar3 & 0x3f) & 1) != 0)) {
LAB_1402bedc8:
    uVar5 = 1;
    *param_1 = iVar7 + 1;
    goto LAB_1402bedd4;
  }
  if ((9 < (byte)(bVar2 - 0x30)) &&
     ((uVar4 = (int)uVar3 - 0x2b, 0x3a < (byte)uVar4 ||
      ((0x40000000400000dU >> ((ulonglong)uVar4 & 0x3f) & 1) == 0)))) {
    return 2;
  }
  iVar8 = iVar8 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar6) = bVar2;
  lVar6 = lVar6 + 1;
  iVar1 = *param_1;
  iVar7 = iVar1 + 1;
  *param_1 = iVar7;
  if (iVar7 == param_1[0x344]) goto LAB_1402bedc8;
  bVar2 = *(byte *)((longlong)iVar1 + 1 + *(longlong *)(param_1 + 0x346));
  uVar3 = (ulonglong)bVar2;
  if (bVar2 == 0x20) {
LAB_1402bedd4:
    if (0x27ff < (ulonglong)(longlong)iVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar6 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar6 + 0x200 + (longlong)iVar8) = 0;
    FUN_14002aa90(lVar6 + 0x200,&DAT_14069165c,param_2);
    return uVar5;
  }
  goto LAB_1402bed37;
}



/* 1402bee20  FUN_1402bee20  size=251 */

/* [analysis] engine; 251 bytes, 69 instrs, 10 branches; callers: 0, callees: 2 */

ulonglong FUN_1402bee20(int *param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  pvVar3 = ThreadLocalStoragePointer;
  iVar6 = *param_1;
  iVar7 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  *param_1 = iVar6;
  if (iVar6 < param_1[0x344]) {
    do {
      bVar1 = *(byte *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346));
      pvVar3 = (void *)(ulonglong)bVar1;
      if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        lVar5 = 0;
        goto LAB_1402beea0;
      }
      iVar6 = iVar6 + 1;
      *param_1 = iVar6;
    } while (iVar6 < param_1[0x344]);
  }
  return (ulonglong)pvVar3 & 0xffffffffffffff00;
LAB_1402beea0:
  if (((byte)pvVar3 < 0x30) && ((0x800000002600U >> ((ulonglong)pvVar3 & 0x3f) & 1) != 0)) {
LAB_1402beee5:
    if (0x27ff < (ulonglong)(longlong)iVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar5 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar5 + 0x200 + (longlong)iVar7) = 0;
    uVar4 = FUN_1404316e0(lVar5 + 0x200,param_2);
    return uVar4;
  }
  iVar7 = iVar7 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5) = (byte)pvVar3;
  lVar5 = lVar5 + 1;
  iVar6 = *param_1;
  iVar2 = iVar6 + 1;
  *param_1 = iVar2;
  if ((iVar2 == param_1[0x344]) ||
     (bVar1 = *(byte *)((longlong)iVar6 + 1 + *(longlong *)(param_1 + 0x346)),
     pvVar3 = (void *)(ulonglong)bVar1, bVar1 == 0x20)) goto LAB_1402beee5;
  goto LAB_1402beea0;
}



/* 1402bef30  FUN_1402bef30  size=265 */

/* [analysis] engine; 265 bytes, 73 instrs, 10 branches; callers: 0, callees: 2 */

bool FUN_1402bef30(int *param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  iVar5 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  *param_1 = iVar4;
  if (iVar4 < param_1[0x344]) {
    do {
      bVar1 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        lVar3 = 0;
        goto LAB_1402befb0;
      }
      iVar4 = iVar4 + 1;
      *param_1 = iVar4;
    } while (iVar4 < param_1[0x344]);
  }
  return false;
LAB_1402befb0:
  if ((bVar1 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) {
LAB_1402beff5:
    if (0x27ff < (ulonglong)(longlong)iVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar3 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar3 + 0x200 + (longlong)iVar5) = 0;
    iVar4 = FUN_14002aa90(lVar3 + 0x200,&DAT_1406800e0,param_2);
    return iVar4 == 1;
  }
  iVar5 = iVar5 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar3) = bVar1;
  lVar3 = lVar3 + 1;
  iVar4 = *param_1;
  iVar2 = iVar4 + 1;
  *param_1 = iVar2;
  if ((iVar2 == param_1[0x344]) ||
     (bVar1 = *(byte *)((longlong)iVar4 + 1 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402beff5;
  goto LAB_1402befb0;
}



/* 1402bf040  FUN_1402bf040  size=265 */

/* [analysis] engine; 265 bytes, 73 instrs, 10 branches; callers: 22, callees: 2 */

bool FUN_1402bf040(int *param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  iVar5 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  *param_1 = iVar4;
  if (iVar4 < param_1[0x344]) {
    do {
      bVar1 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        lVar3 = 0;
        goto LAB_1402bf0c0;
      }
      iVar4 = iVar4 + 1;
      *param_1 = iVar4;
    } while (iVar4 < param_1[0x344]);
  }
  return false;
LAB_1402bf0c0:
  if ((bVar1 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) {
LAB_1402bf105:
    if (0x27ff < (ulonglong)(longlong)iVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar3 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar3 + 0x200 + (longlong)iVar5) = 0;
    iVar4 = FUN_14002aa90(lVar3 + 0x200,&DAT_14069165c,param_2);
    return iVar4 == 1;
  }
  iVar5 = iVar5 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar3) = bVar1;
  lVar3 = lVar3 + 1;
  iVar4 = *param_1;
  iVar2 = iVar4 + 1;
  *param_1 = iVar2;
  if ((iVar2 == param_1[0x344]) ||
     (bVar1 = *(byte *)((longlong)iVar4 + 1 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402bf105;
  goto LAB_1402bf0c0;
}



/* 1402bf150  FUN_1402bf150  size=265 */

/* [analysis] engine; 265 bytes, 73 instrs, 10 branches; callers: 9, callees: 2 */

bool FUN_1402bf150(int *param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  iVar5 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  *param_1 = iVar4;
  if (iVar4 < param_1[0x344]) {
    do {
      bVar1 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        lVar3 = 0;
        goto LAB_1402bf1d0;
      }
      iVar4 = iVar4 + 1;
      *param_1 = iVar4;
    } while (iVar4 < param_1[0x344]);
  }
  return false;
LAB_1402bf1d0:
  if ((bVar1 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) {
LAB_1402bf215:
    if (0x27ff < (ulonglong)(longlong)iVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar3 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar3 + 0x200 + (longlong)iVar5) = 0;
    iVar4 = FUN_14002aa90(lVar3 + 0x200,&DAT_140691644,param_2);
    return iVar4 == 1;
  }
  iVar5 = iVar5 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar3) = bVar1;
  lVar3 = lVar3 + 1;
  iVar4 = *param_1;
  iVar2 = iVar4 + 1;
  *param_1 = iVar2;
  if ((iVar2 == param_1[0x344]) ||
     (bVar1 = *(byte *)((longlong)iVar4 + 1 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402bf215;
  goto LAB_1402bf1d0;
}



/* 1402bf260  FUN_1402bf260  size=410 */

/* [analysis] engine; 410 bytes, 108 instrs, 20 branches; text: "FALSE"; callers: 3, callees: 2 */

undefined8 FUN_1402bf260(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  
  iVar10 = *param_1;
  lVar8 = 0;
  iVar6 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  iVar2 = param_1[0x344];
  *param_1 = iVar10;
  if (iVar10 < iVar2) {
    lVar11 = *(longlong *)(param_1 + 0x346);
    do {
      uVar3 = FUN_1402551f0((int)*(char *)(iVar10 + lVar11));
      uVar9 = uVar3 & 0xffff;
      if (((char)uVar3 != ' ') && ((((int)uVar9 - 9U & 0xfa) != 0 || ((char)uVar9 == '\x0e')))) {
        lVar11 = lVar8;
        goto LAB_1402bf310;
      }
      iVar10 = iVar10 + 1;
      *param_1 = iVar10;
    } while (iVar10 < iVar2);
  }
  return 0;
LAB_1402bf3d0:
  do {
    lVar11 = lVar8 + 1;
    if (pcVar5[lVar8] != "FALSE"[lVar8]) {
      return 0;
    }
    lVar8 = lVar11;
  } while (lVar11 != 6);
LAB_1402bf3e9:
  *param_2 = 0;
  return 1;
  while( true ) {
    iVar6 = iVar6 + 1;
    *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) = (byte)uVar9;
    lVar11 = lVar11 + 1;
    iVar10 = *param_1;
    iVar2 = iVar10 + 1;
    *param_1 = iVar2;
    if (iVar2 == param_1[0x344]) break;
    bVar1 = FUN_1402551f0((int)*(char *)((longlong)iVar10 + 1 + *(longlong *)(param_1 + 0x346)));
    uVar9 = (ulonglong)bVar1;
    if (bVar1 == 0x20) break;
LAB_1402bf310:
    if (((byte)uVar9 < 0x30) && ((0x800000002600U >> (uVar9 & 0x3f) & 1) != 0)) break;
  }
  if (0x27ff < (ulonglong)(longlong)iVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  lVar11 = *(longlong *)ThreadLocalStoragePointer;
  pcVar5 = (char *)(lVar11 + 0x200);
  cVar7 = (char)lVar8;
  pcVar5[iVar6] = cVar7;
  if ((*pcVar5 != '1') || (*(char *)(lVar11 + 0x201) != cVar7)) {
    if ((*pcVar5 == '0') && (*(char *)(lVar11 + 0x201) == cVar7)) goto LAB_1402bf3e9;
    lVar11 = lVar8;
    do {
      lVar4 = lVar11 + 1;
      if (pcVar5[lVar11] != (&DAT_140695d90)[lVar11]) goto LAB_1402bf3d0;
      lVar11 = lVar4;
    } while (lVar4 != 5);
  }
  *param_2 = 1;
  return 1;
}



/* 1402bf410  FUN_1402bf410  size=178 */

/* [analysis] engine; 178 bytes, 49 instrs, 5 branches; callers: 38, callees: 2 */

ulonglong FUN_1402bf410(undefined8 param_1,char *param_2)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  
  uVar2 = FUN_1402bfae0(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
  cVar1 = (char)uVar2;
  while( true ) {
    if (cVar1 == '\0') {
      return uVar2 & 0xffffffffffffff00;
    }
    pcVar3 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
    if ((*pcVar3 != '{') || (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) != '\0'))
    break;
    FUN_1402bfca0(param_1);
    uVar2 = FUN_1402bfae0(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    cVar1 = (char)uVar2;
  }
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *param_2 = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
}



/* 1402bf4d0  FUN_1402bf4d0  size=274 */

/* [analysis] engine; 274 bytes, 74 instrs, 14 branches; callers: 0, callees: 0 */

int FUN_1402bf4d0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  lVar6 = (longlong)param_1[0x341];
  if ((*(char *)(lVar6 + 0xc04 + (longlong)param_1) == '\0') ||
     (iVar3 = param_1[lVar6 + 0x101], iVar3 < 0)) {
    return 0;
  }
  iVar5 = 0;
  iVar2 = *param_1;
  *param_1 = iVar3;
  iVar4 = param_1[lVar6 + 0x201];
  if (iVar3 < iVar4) {
    do {
      if ((*(char *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346)) != '\n') &&
         (*(char *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346)) != '\r')) break;
      iVar3 = iVar3 + 1;
      *param_1 = iVar3;
      iVar4 = param_1[lVar6 + 0x201];
    } while (iVar3 < iVar4);
    if (iVar3 < iVar4) {
      do {
        cVar1 = *(char *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346));
        if ((cVar1 == '\n') || (cVar1 == '\r')) {
          iVar5 = iVar5 + 1;
          if (iVar3 < iVar4) {
            do {
              cVar1 = *(char *)((longlong)iVar3 + *(longlong *)(param_1 + 0x346));
              if ((cVar1 != '\n') && (cVar1 != '\r')) break;
              iVar3 = iVar3 + 1;
              *param_1 = iVar3;
            } while (iVar3 < param_1[lVar6 + 0x201]);
          }
        }
        iVar3 = iVar3 + 1;
        *param_1 = iVar3;
        iVar4 = param_1[lVar6 + 0x201];
      } while (iVar3 < iVar4);
    }
  }
  *param_1 = iVar2;
  return iVar5;
}



/* 1402bf5f0  FUN_1402bf5f0  size=72 */

/* [analysis] engine; 72 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

longlong FUN_1402bf5f0(int *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = param_1[0x341];
  if ((*(char *)((longlong)iVar1 + 0xc04 + (longlong)param_1) == '\0') ||
     (param_1[(longlong)iVar1 + 1] < 0)) {
    return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
  }
  iVar2 = *param_1;
  *param_1 = param_1[(longlong)iVar1 + 1];
  lVar3 = FUN_1402bf150(param_1);
  *param_1 = iVar2;
  return lVar3;
}



/* 1402bf640  FUN_1402bf640  size=72 */

/* [analysis] engine; 72 bytes, 23 instrs, 2 branches; callers: 0, callees: 1 */

longlong FUN_1402bf640(int *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = param_1[0x341];
  if ((*(char *)((longlong)iVar1 + 0xc04 + (longlong)param_1) == '\0') ||
     (param_1[(longlong)iVar1 + 1] < 0)) {
    return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
  }
  iVar2 = *param_1;
  *param_1 = param_1[(longlong)iVar1 + 1];
  lVar3 = FUN_1402be6e0(param_1);
  *param_1 = iVar2;
  return lVar3;
}



/* 1402bf6b0  FUN_1402bf6b0  size=526 */

/* [analysis] engine; 526 bytes, 140 instrs, 34 branches; callers: 58, callees: 2 */

ulonglong FUN_1402bf6b0(uint *param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  
  uVar3 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar3 + 0xc04 + (longlong)param_1) != '\0') {
    param_1[0x342] = param_1[0x341];
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (param_2[lVar7] != 0);
    uVar4 = *param_1;
    if ((int)uVar4 < (int)param_1[uVar3 + 0x201]) {
      iVar6 = (int)lVar7;
      do {
        if (*(char *)((longlong)(int)uVar4 + *(longlong *)(param_1 + 0x346)) == '/') {
          FUN_1402bff40(param_1);
        }
        if (*(char *)((longlong)(int)*param_1 + *(longlong *)(param_1 + 0x346)) == '\"') {
          FUN_1402bfe60(param_1);
        }
        uVar5 = (ulonglong)(int)*param_1;
        lVar7 = *(longlong *)(param_1 + 0x346);
        cVar1 = *(char *)(uVar5 + lVar7);
        if ((cVar1 != ' ') && (((cVar1 - 9U & 0xfa) != 0 || (cVar1 == '\x0e')))) {
          if (cVar1 == '{') {
            param_1[0x342] = param_1[0x342] + 1;
          }
          else if (cVar1 == '}') {
            param_1[0x342] = param_1[0x342] - 1;
          }
          if (param_1[0x342] == param_1[0x341]) {
            do {
              bVar2 = *(byte *)((int)(uint)uVar5 + lVar7);
              if (bVar2 == *param_2) {
                iVar10 = 0;
                lVar9 = 0;
                uVar4 = (uint)uVar5;
                if (0 < iVar6) {
                  uVar5 = uVar5 & 0xffffffff;
                  do {
                    uVar3 = 0;
                    uVar8 = (uint)uVar5;
                    uVar4 = uVar8;
                    if (*(byte *)((int)uVar8 + lVar7) != param_2[lVar9]) break;
                    uVar4 = uVar8 + 1;
                    *param_1 = uVar4;
                    if ((int)param_1[0x344] <= (int)uVar8) goto LAB_1402bf80a;
                    iVar10 = iVar10 + 1;
                    lVar9 = lVar9 + 1;
                    uVar5 = (ulonglong)uVar4;
                  } while (lVar9 < iVar6);
                }
                bVar2 = *(byte *)((int)uVar4 + lVar7);
                uVar3 = (ulonglong)(char)bVar2;
                if ((((iVar10 == iVar6) && (bVar2 < 0x21)) &&
                    ((0x100002600U >> (uVar3 & 0x3f) & 1) != 0)) || (bVar2 == 0x2f)) {
                  return CONCAT71((int7)(uVar3 >> 8),1);
                }
              }
              else {
                while( true ) {
                  if (bVar2 == 0x20) goto LAB_1402bf7f0;
                  uVar3 = (ulonglong)bVar2;
                  if (bVar2 == 9) goto LAB_1402bf891;
                  if ((bVar2 < 0x30) && ((0x800000002400U >> (uVar3 & 0x3f) & 1) != 0)) break;
                  iVar10 = (int)uVar5;
                  uVar3 = uVar5 & 0xffffffff;
                  uVar4 = iVar10 + 1;
                  uVar5 = (ulonglong)uVar4;
                  *param_1 = uVar4;
                  if ((int)param_1[0x344] <= iVar10) goto LAB_1402bf80a;
                  bVar2 = *(byte *)((int)uVar4 + lVar7);
                }
              }
              if ((char)uVar3 == ' ') break;
LAB_1402bf891:
              if (((byte)uVar3 < 0x30) && ((0x800000002600U >> (uVar3 & 0x3f) & 1) != 0)) break;
              uVar4 = *param_1;
              uVar3 = (ulonglong)uVar4;
              uVar5 = (ulonglong)(uVar4 + 1);
              *param_1 = uVar4 + 1;
              if ((int)param_1[0x344] <= (int)uVar4) goto LAB_1402bf80a;
            } while( true );
          }
        }
LAB_1402bf7f0:
        uVar4 = *param_1 + 1;
        *param_1 = uVar4;
        uVar3 = (ulonglong)(int)param_1[0x341];
      } while ((int)uVar4 < (int)param_1[uVar3 + 0x201]);
    }
  }
LAB_1402bf80a:
  return uVar3 & 0xffffffffffffff00;
}



/* 1402bf8d0  FUN_1402bf8d0  size=510 */

/* [analysis] engine; 510 bytes, 151 instrs, 36 branches; callers: 3, callees: 1 */

ulonglong FUN_1402bf8d0(uint *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong in_RAX;
  byte bVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (param_2[lVar11] != 0);
  uVar4 = *param_1;
  if ((int)uVar4 < (int)param_1[0x344]) {
    iVar10 = (int)lVar11;
    do {
      if (*(char *)((longlong)(int)uVar4 + *(longlong *)(param_1 + 0x346)) == '/') {
        FUN_1402bff40(param_1);
      }
      uVar4 = *param_1;
      in_RAX = (ulonglong)(int)uVar4;
      lVar11 = *(longlong *)(param_1 + 0x346);
      if (*(char *)(in_RAX + lVar11) == '\"') {
        uVar2 = uVar4 + 1;
        in_RAX = (ulonglong)uVar2;
        *param_1 = uVar2;
        if ((int)uVar4 < (int)param_1[0x344]) {
          uVar6 = (ulonglong)uVar2;
          if (*(char *)((int)uVar2 + lVar11) != '\"') {
            uVar4 = uVar4 + 2;
            do {
              uVar3 = uVar4;
              in_RAX = (ulonglong)uVar3;
              uVar2 = (uint)uVar6;
              if ((*(char *)((int)uVar2 + lVar11) == '\n') ||
                 (*(char *)((int)uVar2 + lVar11) == '\r')) goto LAB_1402bf9af;
              uVar6 = (ulonglong)(int)uVar3;
              *param_1 = uVar3;
              if ((int)param_1[0x344] <= (int)(uVar3 - 1)) goto LAB_1402bf9b4;
              uVar4 = uVar3 + 1;
            } while (*(char *)(uVar6 + lVar11) != '\"');
            uVar2 = uVar3;
          }
LAB_1402bf9af:
          in_RAX = (ulonglong)(uVar2 + 1);
          *param_1 = uVar2 + 1;
        }
      }
LAB_1402bf9b4:
      iVar9 = (int)in_RAX;
      cVar1 = *(char *)(iVar9 + lVar11);
      if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\n')) && (cVar1 != '\r')) {
        do {
          bVar5 = *(byte *)((int)in_RAX + lVar11);
          if (bVar5 == *param_2) {
            iVar9 = 0;
            lVar8 = 0;
            if (0 < iVar10) {
              uVar6 = in_RAX & 0xffffffff;
              do {
                in_RAX = uVar6;
                iVar7 = (int)in_RAX;
                if (*(byte *)(iVar7 + lVar11) != param_2[lVar8]) break;
                uVar4 = iVar7 + 1;
                in_RAX = (ulonglong)uVar4;
                *param_1 = uVar4;
                if ((int)param_1[0x344] <= iVar7) goto LAB_1402bfaab;
                iVar9 = iVar9 + 1;
                lVar8 = lVar8 + 1;
                uVar6 = (ulonglong)uVar4;
              } while (lVar8 < iVar10);
            }
            bVar5 = *(byte *)((int)in_RAX + lVar11);
            if (iVar9 == iVar10) {
              if ((bVar5 < 0x21) && ((0x100002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
              goto LAB_1402bfaca;
              in_RAX = (ulonglong)*param_1;
            }
            if (bVar5 == 0x2f) {
LAB_1402bfaca:
              return CONCAT71((int7)(in_RAX >> 8),1);
            }
          }
          else {
            while ((bVar5 != 0x20 &&
                   ((0x2f < bVar5 || ((0x800000002600U >> ((ulonglong)bVar5 & 0x3f) & 1) == 0))))) {
              iVar9 = (int)in_RAX;
              uVar4 = iVar9 + 1;
              in_RAX = (ulonglong)uVar4;
              *param_1 = uVar4;
              if ((int)param_1[0x344] <= iVar9) goto LAB_1402bfaab;
              bVar5 = *(byte *)((int)uVar4 + lVar11);
            }
            in_RAX = (ulonglong)*param_1;
          }
          iVar9 = (int)in_RAX;
        } while ((((bVar5 != 0x20) && (bVar5 != 9)) && (bVar5 != 10)) &&
                ((bVar5 != 0xd && (bVar5 != 0x2f))));
      }
      uVar4 = iVar9 + 1;
      *param_1 = uVar4;
    } while ((int)uVar4 < (int)param_1[0x344]);
  }
LAB_1402bfaab:
  return in_RAX & 0xffffffffffffff00;
}



/* 1402bfae0  FUN_1402bfae0  size=333 */

/* [analysis] engine; 333 bytes, 88 instrs, 15 branches; callers: 4, callees: 3 */

uint FUN_1402bfae0(uint *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  
  iVar6 = 0;
  *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
  uVar3 = *param_1;
  if ((int)uVar3 < (int)param_1[0x344]) {
    do {
      if (*(char *)((longlong)(int)uVar3 + *(longlong *)(param_1 + 0x346)) == '/') {
        FUN_1402bff40(param_1);
      }
      if (*(char *)((longlong)(int)*param_1 + *(longlong *)(param_1 + 0x346)) == '\"') {
        FUN_1402bfe60(param_1);
      }
      bVar1 = *(byte *)((longlong)(int)*param_1 + *(longlong *)(param_1 + 0x346));
      if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
        lVar7 = 0;
        goto LAB_1402bfba3;
      }
      uVar3 = *param_1 + 1;
      *param_1 = uVar3;
    } while ((int)uVar3 < (int)param_1[0x344]);
  }
  return uVar3 & 0xffffff00;
LAB_1402bfba3:
  if (((bVar1 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) ||
     (0xff < lVar7)) {
LAB_1402bfbf0:
    if (0x27ff < (ulonglong)(longlong)iVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    pcVar5 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
    pcVar5[iVar6] = '\0';
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *param_2 = cVar2;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  iVar6 = iVar6 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) = bVar1;
  lVar7 = lVar7 + 1;
  uVar3 = *param_1;
  uVar4 = uVar3 + 1;
  *param_1 = uVar4;
  if (((int)param_1[0x344] <= (int)uVar4) ||
     (bVar1 = *(byte *)((longlong)(int)uVar3 + 1 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402bfbf0;
  goto LAB_1402bfba3;
}



/* 1402bfca0  FUN_1402bfca0  size=423 */

/* [analysis] engine; 423 bytes, 112 instrs, 21 branches; callers: 1, callees: 3 */

void FUN_1402bfca0(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  ulonglong uVar9;
  char *pcVar10;
  uint uVar11;
  longlong lVar12;
  
  iVar3 = param_1[0x342];
  *param_1 = *param_1 + 1;
  param_1[0x342] = iVar3 + 1;
  do {
    uVar11 = 0;
    lVar12 = 0;
    lVar4 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
    iVar6 = *param_1;
    if (param_1[0x344] <= iVar6) {
      return;
    }
    while( true ) {
      if (*(char *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) == '/') {
        FUN_1402bff40(param_1);
      }
      if (*(char *)((longlong)*param_1 + *(longlong *)(param_1 + 0x346)) == '\"') {
        FUN_1402bfe60(param_1);
      }
      bVar1 = *(byte *)((longlong)*param_1 + *(longlong *)(param_1 + 0x346));
      uVar9 = (ulonglong)bVar1;
      if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) break;
      iVar6 = *param_1 + 1;
      *param_1 = iVar6;
      if (param_1[0x344] <= iVar6) {
        return;
      }
    }
    while (((0x2f < (byte)uVar9 || ((0x800000002600U >> (uVar9 & 0x3f) & 1) == 0)) &&
           (lVar12 < 0x100))) {
      uVar11 = uVar11 + 1;
      *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar12) = (byte)uVar9;
      lVar12 = lVar12 + 1;
      iVar6 = *param_1;
      iVar7 = iVar6 + 1;
      *param_1 = iVar7;
      if ((param_1[0x344] <= iVar7) ||
         (bVar1 = *(byte *)((longlong)iVar6 + 1 + *(longlong *)(param_1 + 0x346)),
         uVar9 = (ulonglong)bVar1, bVar1 == 0x20)) break;
    }
    if (0x27ff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar5 = *(longlong *)ThreadLocalStoragePointer;
    pcVar10 = (char *)(lVar5 + 0x200);
    pcVar10[lVar12] = '\0';
    pcVar8 = pcVar10;
    do {
      cVar2 = *pcVar8;
      pcVar8[(lVar4 + 0x200) - (longlong)pcVar10] = cVar2;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    if ((*pcVar10 == '{') && (*(char *)(lVar5 + 0x201) == '\0')) {
      param_1[0x342] = param_1[0x342] + 1;
    }
    else if ((*pcVar10 == '}') && (*(char *)(lVar5 + 0x201) == '\0')) {
      param_1[0x342] = param_1[0x342] + -1;
    }
    if (param_1[0x342] == iVar3) {
      *param_1 = *param_1 + 1;
      return;
    }
  } while( true );
}



/* 1402bfe60  FUN_1402bfe60  size=107 */

/* [analysis] engine; 107 bytes, 35 instrs, 6 branches; callers: 3, callees: 0 */

ulonglong FUN_1402bfe60(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar5 = *param_1;
  uVar3 = param_1[0x344];
  uVar1 = uVar5 + 1;
  uVar6 = (ulonglong)uVar1;
  *param_1 = uVar1;
  if ((int)uVar3 <= (int)uVar5) {
LAB_1402bfec8:
    return uVar6 & 0xffffffffffffff00;
  }
  lVar4 = *(longlong *)(param_1 + 0x346);
  cVar2 = *(char *)((int)uVar1 + lVar4);
  while (cVar2 != '\"') {
    uVar6 = (ulonglong)uVar1;
    if ((*(char *)((int)uVar1 + lVar4) == '\n') || (*(char *)((int)uVar1 + lVar4) == '\r')) break;
    uVar5 = uVar1 + 1;
    uVar6 = (ulonglong)uVar5;
    *param_1 = uVar5;
    if ((int)uVar3 <= (int)uVar1) goto LAB_1402bfec8;
    uVar1 = uVar5;
    cVar2 = *(char *)((int)uVar5 + lVar4);
  }
  *param_1 = (int)uVar6 + 1;
  return CONCAT71((int7)(uVar6 >> 8),(int)uVar6 < (int)uVar3);
}



/* 1402bfee0  FUN_1402bfee0  size=79 */

/* [analysis] engine; 79 bytes, 24 instrs, 6 branches; callers: 5, callees: 0 */

undefined1 FUN_1402bfee0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  iVar2 = *param_1;
  uVar3 = 0;
  if (iVar2 < param_1[0x344]) {
    do {
      cVar1 = *(char *)((longlong)iVar2 + *(longlong *)(param_1 + 0x346));
      if (((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != ',')) {
        if (cVar1 != ')') {
          return uVar3;
        }
        uVar3 = 1;
      }
      iVar2 = iVar2 + 1;
      *param_1 = iVar2;
    } while (iVar2 < param_1[0x344]);
  }
  return uVar3;
}



/* 1402bff40  FUN_1402bff40  size=179 */

/* [analysis] engine; 179 bytes, 59 instrs, 14 branches; callers: 5, callees: 0 */

undefined8 FUN_1402bff40(int *param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_1;
  iVar2 = param_1[0x344];
  iVar5 = iVar4 + 1;
  *param_1 = iVar5;
  if (iVar2 <= iVar4) {
    return 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x346);
  cVar1 = *(char *)((longlong)iVar4 + 1 + lVar3);
  if (cVar1 == '/') {
    *param_1 = iVar4 + 2;
    if (iVar2 <= iVar5) {
      return 0;
    }
    iVar5 = iVar4 + 2;
    if (*(char *)((longlong)iVar4 + 2 + lVar3) != '\n') {
      while (*(char *)(iVar5 + lVar3) != '\r') {
        iVar4 = iVar5 + 1;
        *param_1 = iVar4;
        if (iVar2 <= iVar5) {
          return 0;
        }
        iVar5 = iVar4;
        if (*(char *)(iVar4 + lVar3) == '\n') {
          return 1;
        }
      }
    }
  }
  else if (cVar1 == '*') {
    iVar4 = iVar4 + 2;
    *param_1 = iVar4;
    if (iVar2 <= iVar5) {
      return 0;
    }
    do {
      cVar1 = *(char *)(iVar4 + lVar3);
      iVar5 = iVar4;
      while (cVar1 != '*') {
        iVar4 = iVar5 + 1;
        *param_1 = iVar4;
        if (iVar2 <= iVar5) {
          return 0;
        }
        iVar5 = iVar4;
        cVar1 = *(char *)(iVar4 + lVar3);
      }
      iVar4 = iVar5 + 1;
      *param_1 = iVar4;
      if (iVar2 <= iVar5) {
        return 0;
      }
    } while (*(char *)((longlong)iVar5 + 1 + lVar3) != '/');
  }
  return 1;
}



