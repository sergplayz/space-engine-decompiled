/* SpaceEngine decompilation, addresses 0x140300000-0x14030ffff */

/* 140300260  FUN_140300260  size=434 */

/* [analysis] opengl-renderer; 434 bytes, 92 instrs, 9 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL); callers: 4, callees: 2 */

void FUN_140300260(longlong param_1)

{
  longlong lVar1;
  
  if ((*(uint *)(param_1 + 0x1668) >> 8 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x1668) & 0x40) != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1670));
      glTexParameteri(0x8513,0x813c,0);
      glTexParameteri(0x8513,0x813d,0);
      glTexParameteri(0x8513,0x2801,0x2601);
      glTexParameteri(0x8513,0x2800,0x2601);
      if ((*(byte *)(param_1 + 0x1668) & 8) != 0) {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1674));
        glTexParameteri(0x8513,0x813c,0);
        glTexParameteri(0x8513,0x813d,*(int *)(param_1 + 0x16dc) + -1);
        glTexParameteri(0x8513,0x2801,0x2703);
        glTexParameteri(0x8513,0x2800,0x2601);
        glTexParameterf(0x8513,0x84fe);
      }
                    /* WARNING: Could not recover jumptable at 0x0001403003da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,0);
      return;
    }
    param_1 = param_1 + 0x16b8;
    lVar1 = 6;
    do {
      FUN_140300490(param_1);
      param_1 = param_1 + 0xe0;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  return;
}



/* 140300420  FUN_140300420  size=97 */

/* [analysis] opengl-renderer; 97 bytes, 26 instrs, 2 branches; api: glTexParameteri (OPENGL32.DLL);
   callers: 11, callees: 1 */

void FUN_140300420(longlong param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14));
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2802,*(undefined4 *)(param_1 + 0xc));
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2803,*(undefined4 *)(param_1 + 0xc));
                    /* WARNING: Could not recover jumptable at 0x000140300474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14),0);
  return;
}



/* 140300490  FUN_140300490  size=161 */

/* [analysis] opengl-renderer; 161 bytes, 38 instrs, 2 branches; api: glTexParameteri
   (OPENGL32.DLL), glTexParameterf (OPENGL32.DLL); callers: 7, callees: 1 */

void FUN_140300490(longlong param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14));
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x813c,0);
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x813d,0);
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2801,0x2601);
  glTexParameteri(*(undefined4 *)(param_1 + 0x14),0x2800,0x2601);
  glTexParameterf(*(undefined4 *)(param_1 + 0x14),0x84fe,0x3f800000);
                    /* WARNING: Could not recover jumptable at 0x000140300524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14),0);
  return;
}



/* 140300590  FUN_140300590  size=112 */

/* [analysis] engine; 112 bytes, 26 instrs, 2 branches; callers: 14, callees: 1 */

void FUN_140300590(longlong param_1)

{
  if ((DAT_140807c26 == '\0') || (*(int *)(param_1 + 0x1c) == DAT_140855110)) {
    return;
  }
  *(int *)(param_1 + 0x1c) = DAT_140855110;
  FUN_1403053c0(param_1 + 0x38);
  FUN_1403053c0(param_1 + 0xa0);
  FUN_1403053c0(param_1 + 0x108);
  FUN_1403053c0(param_1 + 0x170);
  FUN_1403053c0(param_1 + 0x1d8);
  FUN_1403053c0(param_1 + 0x240);
  return;
}



/* 140300610  FUN_140300610  size=96 */

/* [analysis] engine; 96 bytes, 26 instrs, 0 branches; callers: 6, callees: 2 */

void FUN_140300610(longlong param_1)

{
  FUN_140300910();
  FUN_140300ee0(param_1 + 0x240);
  FUN_140300ee0(param_1 + 0x1d8);
  FUN_140300ee0(param_1 + 0x170);
  FUN_140300ee0(param_1 + 0x108);
  FUN_140300ee0(param_1 + 0xa0);
  FUN_140300ee0(param_1 + 0x38);
  return;
}



/* 140300680  FUN_140300680  size=640 */

/* [analysis] engine; 640 bytes, 96 instrs, 0 branches; callers: 8, callees: 0 */

longlong FUN_140300680(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x44) = 0x812d;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x11c) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x124) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x164) = 0;
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(undefined8 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x184) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1cc) = 0;
  *(undefined8 *)(param_1 + 0x1dc) = 0;
  *(undefined8 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1ec) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 500) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x234) = 0;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x254) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x25c) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 1;
  *(undefined8 *)(param_1 + 0xac) = 0x812d;
  *(undefined4 *)(param_1 + 0xc4) = 1;
  *(undefined8 *)(param_1 + 0x114) = 0x812d;
  *(undefined4 *)(param_1 + 300) = 1;
  *(undefined8 *)(param_1 + 0x17c) = 0x812d;
  *(undefined4 *)(param_1 + 0x194) = 1;
  *(undefined8 *)(param_1 + 0x1e4) = 0x812d;
  *(undefined4 *)(param_1 + 0x1fc) = 1;
  *(undefined8 *)(param_1 + 0x24c) = 0x812d;
  *(undefined4 *)(param_1 + 0x264) = 1;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x29c) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return param_1;
}



/* 140300910  FUN_140300910  size=97 */

/* [analysis] engine; 97 bytes, 22 instrs, 0 branches; callers: 29, callees: 1 */

void FUN_140300910(longlong param_1)

{
  FUN_140300ee0(param_1 + 0x38);
  FUN_140300ee0(param_1 + 0xa0);
  FUN_140300ee0(param_1 + 0x108);
  FUN_140300ee0(param_1 + 0x170);
  FUN_140300ee0(param_1 + 0x1d8);
  FUN_140300ee0(param_1 + 0x240);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}



/* 140300980  FUN_140300980  size=86 */

/* [analysis] opengl-renderer; 86 bytes, 22 instrs, 1 branches; api: glGetTexImage (OPENGL32.DLL);
   callers: 0, callees: 1 */

void FUN_140300980(longlong param_1,undefined8 param_2)

{
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x50));
  glGetTexImage(*(undefined4 *)(param_1 + 0x14),0,*(undefined4 *)(param_1 + 0x34),
                *(undefined4 *)(param_1 + 0x38),param_2);
                    /* WARNING: Could not recover jumptable at 0x0001403009cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14),0);
  return;
}



/* 1403009e0  FUN_1403009e0  size=858 */

/* [analysis] engine; 858 bytes, 212 instrs, 11 branches; callers: 15, callees: 3 */

void FUN_1403009e0(undefined8 *param_1,int param_2,undefined8 param_3,uint param_4,
                  undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 1;
  if (1 < param_2 / 2) {
    iVar8 = param_2 / 2;
  }
  iVar5 = (int)param_3;
  iVar4 = 1;
  if (1 < iVar5 / 2) {
    iVar4 = iVar5 / 2;
  }
  if (*(char *)(param_1 + 6) == '\0') {
    piVar1 = (int *)((longlong)param_1 + 0x14);
    uVar6 = param_4 & 0x2002;
    *(int *)(param_1 + 2) = param_2;
    uVar7 = uVar6 | 0x80;
    *piVar1 = iVar5;
    uVar2 = uVar6 | 0x81;
    if ((param_4 & 1) == 0) {
      uVar2 = uVar7;
    }
    uVar3 = uVar2 | 0x100;
    if ((param_4 >> 8 & 1) == 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar6 | 0x180;
    if ((param_4 >> 8 & 1) == 0) {
      uVar2 = uVar7;
    }
    *(uint *)(param_1 + 3) = param_4 & 0xffffefff;
    uVar6 = uVar3 | 0x200;
    if ((param_4 >> 9 & 1) == 0) {
      uVar6 = uVar3;
    }
    FUN_1403010f0(param_1 + 7,param_2,param_3,uVar6,param_5);
    FUN_1403010f0(param_1 + 0x14,*(undefined4 *)(param_1 + 2),*piVar1,uVar2,param_5);
    if ((param_4 >> 9 & 1) != 0) {
      FUN_1403010f0(param_1 + 0x21,*(undefined4 *)(param_1 + 2),*piVar1,uVar2,param_5);
    }
    FUN_140300490(param_1 + 0x14);
    FUN_140300490(param_1 + 0x21);
    if ((param_4 >> 0xe & 1) == 0) {
      FUN_1403010f0(param_1 + 0x2e,iVar8,iVar4,uVar2,param_5);
      FUN_1403010f0(param_1 + 0x3b,iVar8,iVar4,uVar7,param_5);
      FUN_1403010f0(param_1 + 0x48,0x100,1,0x82,0);
    }
    *(undefined1 *)(param_1 + 6) = 1;
  }
  else {
    if (((*(int *)(param_1 + 2) == param_2) && (*(int *)((longlong)param_1 + 0x14) == iVar5)) &&
       (*(uint *)(param_1 + 3) == param_4)) {
      return;
    }
    uVar7 = param_4 & 0x2002;
    uVar6 = uVar7 | 0x80;
    uVar2 = (param_4 & 1) + 0x80 | uVar7;
    if ((param_4 >> 8 & 1) == 0) {
      uVar3 = uVar2 | 0x200;
      if ((param_4 & 0x200) == 0) {
        uVar3 = uVar2;
      }
    }
    else {
      uVar3 = uVar2 | 0x300;
      if ((param_4 & 0x200) == 0) {
        uVar3 = uVar2 | 0x100;
      }
      uVar6 = uVar7 | 0x180;
    }
    *(int *)(param_1 + 2) = param_2;
    *(int *)((longlong)param_1 + 0x14) = iVar5;
    *(uint *)(param_1 + 3) = param_4 & 0xffffefff;
    FUN_1403051e0(param_1 + 7,param_2,param_3,param_4 & 0x1000 | uVar3,param_5);
    uVar6 = param_4 & 0x1000 | uVar6;
    FUN_1403051e0(param_1 + 0x14,*(undefined4 *)(param_1 + 2),
                  *(undefined4 *)((longlong)param_1 + 0x14),uVar6,param_5);
    if ((param_4 & 0x200) != 0) {
      FUN_1403051e0(param_1 + 0x21,*(undefined4 *)(param_1 + 2),
                    *(undefined4 *)((longlong)param_1 + 0x14),uVar6,param_5);
    }
    FUN_140300490(param_1 + 0x14);
    FUN_140300490(param_1 + 0x21);
    if ((param_4 >> 0xe & 1) == 0) {
      FUN_1403051e0(param_1 + 0x2e,iVar8,iVar4,uVar6,param_5);
      FUN_1403051e0(param_1 + 0x3b,iVar8,iVar4,param_4 & 0x3002 | 0x80,param_5);
    }
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)((longlong)param_1 + 0x14);
  param_1[4] = param_1[0x50] + param_1[0x43] + param_1[0x36] + param_1[0x29] + param_1[0x1c] +
               param_1[0xf];
  param_1[5] = param_1[0x51] + param_1[0x44] + param_1[0x37] + param_1[0x2a] + param_1[0x1d] +
               param_1[0x10];
  return;
}



/* 140300d40  FUN_140300d40  size=44 */

/* [analysis] engine; 44 bytes, 14 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140300d40(longlong param_1)

{
  FUN_1403016f0();
  FUN_140300ee0(param_1 + 0x90);
  FUN_140300ee0(param_1 + 0x28);
  return;
}



/* 140300ee0  FUN_140300ee0  size=167 */

/* [analysis] opengl-renderer; 167 bytes, 48 instrs, 7 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 62, callees: 0 */

void FUN_140300ee0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 0x14;
  if ((*piVar2 != 0) && (param_1[5] != 0x8513)) {
    glDeleteTextures(param_1[0xb],piVar2);
    iVar1 = 0;
    if (0 < param_1[0xb]) {
      do {
        *piVar2 = 0;
        piVar2 = piVar2 + 1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0xb]);
    }
  }
  if (param_1[1] != 0) {
    glDeleteTextures(1,param_1 + 1);
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    (*DAT_140804450)(1,param_1 + 2);
    param_1[2] = 0;
  }
  if (*param_1 != 0) {
    (*DAT_140804438)(1,param_1);
    *param_1 = 0;
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}



/* 140300f90  FUN_140300f90  size=338 */

/* [analysis] engine; 338 bytes, 87 instrs, 4 branches; callers: 2, callees: 3 */

void FUN_140300f90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  int param_5)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  int iVar6;
  code *in_stack_ffffffffffffffd8;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  uVar2 = (ulonglong)param_5;
  param_1[3] = param_5;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  uVar3 = SUB168(ZEXT816(0x68) * auVar1,0);
  if (SUB168(ZEXT816(0x68) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = uVar3 + 8;
  if (0xfffffffffffffff7 < uVar3) {
    lVar4 = -1;
  }
  puVar5 = (ulonglong *)FUN_1400ca748(lVar4,&PTR_14062d8a0);
  if (puVar5 == (ulonglong *)0x0) {
    puVar5 = (ulonglong *)0x0;
  }
  else {
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
    in_stack_ffffffffffffffd8 = FUN_1403064c0;
    _eh_vector_constructor_iterator_
              (puVar5,0x68,uVar2,(_func_void_void_ptr *)&LAB_140300d80,FUN_1403064c0);
  }
  *(ulonglong **)(param_1 + 8) = puVar5;
  iVar6 = 0;
  if (0 < (int)param_1[3]) {
    do {
      in_stack_ffffffffffffffd8 =
           (code *)((ulonglong)in_stack_ffffffffffffffd8 & 0xffffffff00000000);
      FUN_1403010f0((longlong)iVar6 * 0x68 + *(longlong *)(param_1 + 8),param_2,param_3,param_1[2],
                    in_stack_ffffffffffffffd8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_1[3]);
  }
  uVar2 = (ulonglong)in_stack_ffffffffffffffd8 & 0xffffffff00000000;
  FUN_1403010f0(param_1 + 10,param_2,param_3,param_1[2],uVar2);
  FUN_1403010f0(param_1 + 0x24,param_2,param_3,param_1[2],uVar2 & 0xffffffff00000000);
  *(longlong *)(param_1 + 4) =
       (longlong)(int)param_1[3] * *(longlong *)(*(longlong *)(param_1 + 8) + 0x40) +
       *(longlong *)(param_1 + 0x34) + *(longlong *)(param_1 + 0x1a);
  *(longlong *)(param_1 + 6) =
       (longlong)(int)param_1[3] * *(longlong *)(*(longlong *)(param_1 + 8) + 0x48) +
       *(longlong *)(param_1 + 0x36) + *(longlong *)(param_1 + 0x1c);
  return;
}



/* 1403010f0  FUN_1403010f0  size=1422 */

/* [analysis] opengl-renderer; 1422 bytes, 345 instrs, 30 branches; api: glGenTextures
   (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL), operator_new, glTexImage2D (OPENGL32.DLL),
   FUN_14014aa00, glFinish (OPENGL32.DLL); text: "seFBO::Create"; callers: 31, callees: 4 */

void FUN_1403010f0(undefined4 *param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  bool bVar14;
  
  param_1[4] = param_5;
  uVar6 = param_4 & 0xfffffeff;
  if ((param_4 >> 9 & 1) == 0) {
    uVar6 = param_4;
  }
  param_1[10] = uVar6;
  uVar13 = 1;
  if (1 < (int)param_2) {
    uVar13 = param_2;
  }
  param_1[7] = uVar13;
  uVar1 = 1;
  if (1 < (int)param_3) {
    uVar1 = param_3;
  }
  param_1[8] = uVar1;
  if ((uVar6 >> 8 & 1) == 0) {
    iVar9 = 1;
  }
  else {
    iVar9 = 0;
    if ((int)uVar1 < (int)uVar13) {
      uVar1 = uVar13;
    }
    for (; 1 < uVar1; uVar1 = uVar1 >> 1) {
      iVar9 = iVar9 + 1;
    }
    iVar9 = iVar9 + 1;
  }
  param_1[9] = iVar9;
  param_1[3] = 0x812d;
  if ((char)uVar6 < '\0') {
    param_1[3] = 0x812f;
  }
  else if ((uVar6 >> 10 & 1) == 0) {
    if ((uVar6 >> 0xb & 1) != 0) {
      param_1[3] = 0x8370;
    }
  }
  else {
    param_1[3] = 0x2901;
  }
  if ((uVar6 & 0x20) == 0) {
    uVar2 = 0xde1;
    if ((uVar6 >> 9 & 1) != 0) {
      uVar2 = 0x9100;
    }
  }
  else {
    uVar2 = 0x84f5;
  }
  param_1[5] = uVar2;
  uVar2 = 0x80e1;
  if ((uVar6 >> 0x12 & 1) != 0) {
    uVar2 = 0x1908;
  }
  param_1[0xd] = uVar2;
  if ((uVar6 & 2) == 0) {
    param_1[0xc] = 0x8058;
    uVar2 = 4;
    param_1[0xe] = 0x1401;
  }
  else {
    uVar6 = uVar6 & 0x2000;
    uVar2 = DAT_14075f6b0;
    if (uVar6 != 0) {
      uVar2 = DAT_14075f6bc;
    }
    param_1[0xc] = uVar2;
    uVar2 = 0x1406;
    if (uVar6 != 0) {
      uVar2 = 0x140b;
    }
    param_1[0xe] = uVar2;
    uVar2 = 0x10;
    if (uVar6 != 0) {
      uVar2 = 8;
    }
  }
  param_1[0xf] = uVar2;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  (*DAT_1408044b8)(1,param_1);
  (*DAT_1408043f8)(0x8d40,*param_1);
  bVar14 = DAT_14075c679 != '\0';
  uVar7 = 1;
  param_1[0xb] = 1;
  if (bVar14) {
    if ((param_1[10] & 8) != 0) {
      param_1[0xb] = 2;
      uVar7 = 2;
    }
    if ((param_1[10] & 0x10) != 0) {
      uVar7 = 3;
      param_1[0xb] = 3;
    }
  }
  glGenTextures(uVar7,param_1 + 0x14);
  iVar9 = 0;
  if (0 < (int)param_1[0xb]) {
    lVar11 = 0;
    do {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_1[5],param_1[lVar11 + 0x14]);
      if (((uint)param_1[10] >> 9 & 1) == 0) {
        if ((((uint)param_1[10] >> 0x14 & 1) == 0) || (lVar11 != 0)) {
          (*DAT_140800f48)(0xde1,param_1[9],param_1[0xc],param_1[7],param_1[8]);
          glTexParameteri(param_1[5],0x2800,0x2601);
          uVar7 = 0x2601;
          if ((param_1[10] & 0x100) != 0) {
            uVar7 = 0x2703;
          }
          glTexParameteri(param_1[5],0x2801,uVar7);
          glTexParameteri(param_1[5],0x2802,param_1[3]);
          glTexParameteri(param_1[5],0x2803,param_1[3]);
        }
        else {
          glTexParameteri(param_1[5],0x813c,0);
          glTexParameteri(param_1[5],0x813d,param_1[9] + -1);
          glTexParameteri(param_1[5],0x2800,0x2601);
          uVar7 = 0x2601;
          if ((param_1[10] & 0x100) != 0) {
            uVar7 = 0x2703;
          }
          glTexParameteri(param_1[5],0x2801,uVar7);
          glTexParameteri(param_1[5],0x2802,param_1[3]);
          glTexParameteri(param_1[5],0x2803,param_1[3]);
          pvVar3 = operator_new((longlong)(param_1[8] * param_1[7] * 4));
          FUN_1405f43a0(pvVar3,0x80ff00ff,(longlong)(param_1[8] * param_1[7] * 4));
          glTexImage2D(param_1[5],0,param_1[0xc],param_1[7],param_1[8],0,param_1[0xd],param_1[0xe],
                       pvVar3);
          if ((param_1[10] & 0x100) != 0) {
            (*DAT_1408044d8)(0xde1);
          }
          thunk_FUN_14014aa00(pvVar3);
        }
        lVar12 = 0;
        uVar4 = (ulonglong)(int)param_1[8];
        uVar8 = (ulonglong)(int)param_1[7];
        if ((param_1[10] & 0x100) == 0) {
          lVar12 = (longlong)(int)(param_1[8] * param_1[7]);
        }
        else {
          do {
            if (uVar8 == 0) {
              uVar8 = 1;
            }
            uVar10 = uVar4;
            if (uVar4 == 0) {
              uVar10 = 1;
            }
            uVar4 = uVar10 >> 1;
            lVar5 = uVar10 * uVar8;
            uVar8 = uVar8 >> 1;
            lVar12 = lVar12 + lVar5;
          } while (uVar4 + uVar8 != 0);
        }
        *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + (int)param_1[0xf] * lVar12;
        *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + (int)param_1[0xf] * lVar12;
      }
      else {
        (*DAT_140800f18)(param_1[5],param_1[4],param_1[0xc],param_1[7],param_1[8],1);
        *(ulonglong *)(param_1 + 0x10) =
             *(longlong *)(param_1 + 0x10) +
             (ulonglong)(uint)(param_1[8] * param_1[7] * param_1[4] * param_1[0xf]);
      }
      (*DAT_140804478)(0x8d40,iVar9 + 0x8ce0,param_1[5],param_1[lVar11 + 0x14],0);
      iVar9 = iVar9 + 1;
      lVar11 = lVar11 + 1;
    } while (iVar9 < (int)param_1[0xb]);
  }
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    uVar6 = 4;
    if (DAT_14075f6b8 == 0x81a5) {
      uVar6 = 2;
    }
    glGenTextures(1,param_1 + 1);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_1[5],param_1[1]);
    if ((param_1[10] & 0x200) == 0) {
      glTexImage2D(param_1[5],0,DAT_14075f6b8,param_1[7],param_1[8],0,0x1902,DAT_14075f6b4,0);
      glTexParameteri(param_1[5],0x2800,0x2601);
      glTexParameteri(param_1[5],0x2801,0x2601);
      glTexParameteri(param_1[5],0x2802,param_1[3]);
      glTexParameteri(param_1[5],0x2803,param_1[3]);
      *(ulonglong *)(param_1 + 0x10) =
           *(longlong *)(param_1 + 0x10) +
           (longlong)(int)param_1[8] * (longlong)(int)param_1[7] * (ulonglong)uVar6;
    }
    else {
      (*DAT_140800f18)(param_1[5],param_1[4],DAT_14075f6b8,param_1[7],param_1[8],1);
      *(ulonglong *)(param_1 + 0x10) =
           *(longlong *)(param_1 + 0x10) +
           (longlong)(int)param_1[8] * (longlong)(int)param_1[7] * (ulonglong)(uint)param_1[4] *
           (ulonglong)uVar6;
    }
    (*DAT_140804478)(0x8d40,0x8d00,param_1[5],param_1[1],0);
  }
  glFinish();
  FUN_14030f760(L"seFBO::Create");
  FUN_14030fb00(L"seFBO::Create");
  return;
}



/* 140301690  FUN_140301690  size=81 */

/* [analysis] engine; 81 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140301690(longlong param_1)

{
  FUN_1403010f0(param_1 + 0x1748);
  *(undefined8 *)(param_1 + 0x1898) = *(undefined8 *)(param_1 + 0x1788);
  *(undefined8 *)(param_1 + 0x18a0) = *(undefined8 *)(param_1 + 0x1790);
  *(undefined1 *)(param_1 + 0x17f0) = 0;
  *(undefined8 *)(param_1 + 0x17e8) = 0;
  return;
}



/* 1403016f0  FUN_1403016f0  size=262 */

/* [analysis] opengl-renderer; 262 bytes, 72 instrs, 9 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 4, callees: 1 */

void FUN_1403016f0(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    lVar5 = 0;
    do {
      piVar2 = (int *)(*(longlong *)(param_1 + 0x20) + lVar5);
      piVar4 = piVar2 + 0x14;
      if ((piVar2[0x14] != 0) && (piVar2[5] != 0x8513)) {
        glDeleteTextures(piVar2[0xb],piVar4);
        iVar1 = 0;
        if (0 < piVar2[0xb]) {
          do {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
            iVar1 = iVar1 + 1;
          } while (iVar1 < piVar2[0xb]);
        }
      }
      if (piVar2[1] != 0) {
        glDeleteTextures(1,piVar2 + 1);
        piVar2[1] = 0;
      }
      if (piVar2[2] != 0) {
        (*DAT_140804450)(1,piVar2 + 2);
        piVar2[2] = 0;
      }
      if (*piVar2 != 0) {
        (*DAT_140804438)(1,piVar2);
        *piVar2 = 0;
      }
      iVar3 = iVar3 + 1;
      piVar2[0x12] = 0;
      piVar2[0x13] = 0;
      lVar5 = lVar5 + 0x68;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
    } while (iVar3 < *(int *)(param_1 + 0xc));
  }
  FUN_140300ee0(param_1 + 0x28);
  FUN_140300ee0(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



/* 140301880  FUN_140301880  size=889 */

/* [analysis] engine; 889 bytes, 194 instrs, 22 branches; callers: 3, callees: 3 */

undefined8
FUN_140301880(undefined8 *param_1,undefined8 *param_2,double *param_3,undefined8 param_4,
             double param_5)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  double *pdVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined1 in_XMM3 [16];
  undefined1 auVar12 [16];
  
  auVar12._0_8_ = param_3[1] * param_3[1] + *param_3 * *param_3 + param_3[2] * param_3[2];
  auVar12._8_8_ = 0;
  if (auVar12._0_8_ < 0.0) {
    dVar9 = (double)FUN_14014eb10();
  }
  else {
    auVar12 = sqrtpd(in_XMM3,auVar12);
    dVar9 = auVar12._0_8_;
  }
  param_1[0x2e5] = dVar9;
  auVar10._8_8_ = dVar9;
  auVar10._0_8_ = dVar9;
  auVar12 = divpd(*(undefined1 (*) [16])(param_3 + 1),auVar10);
  param_1[0x2e6] = *param_3 / dVar9;
  *(undefined1 (*) [16])(param_1 + 0x2e7) = auVar12;
  if (1 < *(int *)(param_1 + 0x2f6)) {
    param_1[0x2e5] = dVar9 / 3.240779289444365e-14;
  }
  dVar9 = (double)param_1[0x2e5];
  dVar2 = in_XMM3._0_8_;
  dVar11 = dVar9 * dVar9 - dVar2 * dVar2;
  if (ABS(dVar11) <= 0.0 && ABS(dVar11) != 0.0) {
    dVar11 = (double)FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = ABS(dVar11);
    auVar12 = sqrtpd(ZEXT816(0),auVar1);
    dVar11 = auVar12._0_8_;
  }
  param_1[0x2e3] = (dVar9 * dVar2) / dVar11;
  dVar9 = (double)FUN_1405e90f0();
  param_1[0x2e4] = dVar9;
  if (*(char *)(param_1 + 0x2fe) == '\0') {
    if ((((double)param_1[0x2e6] == (double)param_1[0x2e0]) &&
        ((double)param_1[0x2e7] == (double)param_1[0x2e1])) &&
       ((double)param_1[0x2e8] == (double)param_1[0x2e2])) {
      dVar11 = 0.0;
    }
    else {
      dVar11 = (double)FUN_1405e8740();
      dVar11 = ABS(dVar11) * 10.0;
    }
    dVar11 = ABS((dVar9 - (double)param_1[0x2df]) / ((double)param_1[0x2df] + dVar9)) * 50.0 +
             dVar11;
    dVar9 = 1.0 - (double)param_1[0x2e7] * (double)param_1[0x2e7];
    if (0.0 <= dVar9) {
      dVar11 = dVar11 / dVar9;
    }
    uVar7 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - param_1[0x2de];
    uVar8 = (*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - param_1[0x2dd]) - 1;
    if (uVar7 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
      uVar8 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - param_1[0x2dd];
    }
    uVar4 = uVar8;
    if (0x7fffffffffffffff < uVar8) {
      uVar7 = -uVar7;
      uVar4 = ~uVar8;
      if (uVar7 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    dVar9 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar4 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar8) {
      dVar9 = -dVar9;
    }
    pdVar5 = (double *)&DAT_14082d340;
    if (DAT_14082d338 != (double *)0x0) {
      pdVar5 = DAT_14082d338;
    }
    if ((dVar11 < *pdVar5) && ((param_5 <= 0.0 || (ABS(dVar9) <= param_5)))) {
      *(undefined1 *)((longlong)param_1 + 0x17f1) = 0;
      uVar6 = 0;
      goto LAB_140301bae;
    }
  }
  uVar6 = 1;
  *(undefined1 *)((longlong)param_1 + 0x17f1) = 1;
  *(undefined4 *)((longlong)param_1 + 0x17ec) = DAT_140855110;
LAB_140301bae:
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  uVar3 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar3;
  uVar3 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar3;
  dVar9 = param_3[1];
  param_1[6] = *param_3;
  param_1[7] = dVar9;
  param_1[8] = param_3[2];
  return uVar6;
}



/* 140301c00  FUN_140301c00  size=547 */

/* [analysis] engine; 547 bytes, 126 instrs, 15 branches; callers: 3, callees: 1 */

byte FUN_140301c00(longlong param_1,int param_2,double *param_3,undefined8 param_4,double param_5)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  double *pdVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 in_XMM3 [16];
  undefined1 auVar13 [16];
  
  lVar3 = DAT_14080b510;
  dVar12 = in_XMM3._0_8_;
  *(double *)(param_1 + 0x1d00) = dVar12;
  piVar4 = *(int **)(lVar3 + 0x150);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(lVar3 + 0x158);
  }
  lVar3 = (longlong)param_2;
  if ((*piVar4 == 0) && ((&DAT_1419d57f0)[lVar3] == '\0')) {
    *(byte *)(lVar3 * 0xe0 + 0x1758 + param_1) =
         *(byte *)(lVar3 * 0xe0 + 0x1758 + param_1) & 0xfb | 1;
    return 0;
  }
  lVar3 = lVar3 * 0xe0;
  bVar1 = *(byte *)(lVar3 + 0x1758 + param_1);
  bVar2 = bVar1 & 0xfe;
  *(byte *)(lVar3 + 0x1758 + param_1) = bVar2;
  if ((bVar1 & 2) == 0) {
    dVar10 = *param_3 - *(double *)(lVar3 + 0x1730 + param_1);
    dVar9 = param_3[1] - *(double *)(lVar3 + 0x1738 + param_1);
    dVar11 = param_3[2] - *(double *)(lVar3 + 0x1740 + param_1);
    if (*(int *)(param_1 + 0x1dcc) < 2) {
      dVar12 = dVar12 * 0.01;
    }
    dVar10 = dVar10 * dVar10 + dVar9 * dVar9 + dVar11 * dVar11;
    if (dVar10 < 0.0) {
      dVar10 = (double)FUN_14014eb10(dVar10);
    }
    else {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = dVar10;
      auVar13 = sqrtpd(in_XMM3,auVar13);
      dVar10 = auVar13._0_8_;
    }
    uVar5 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - *(longlong *)(lVar3 + 0x1748 + param_1);
    uVar7 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - *(longlong *)(lVar3 + 0x1750 + param_1);
    uVar8 = uVar5 - 1;
    if (uVar7 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
      uVar8 = uVar5;
    }
    uVar5 = uVar8;
    if (0x7fffffffffffffff < uVar8) {
      uVar7 = -uVar7;
      uVar5 = ~uVar8;
      if (uVar7 == 0) {
        uVar5 = uVar5 + 1;
      }
    }
    dVar9 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar5 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar8) {
      dVar9 = -dVar9;
    }
    pdVar6 = (double *)&DAT_14082d4d0;
    if (DAT_14082d4c8 != (double *)0x0) {
      pdVar6 = DAT_14082d4c8;
    }
    if ((*pdVar6 <= dVar10 / dVar12) || ((0.0 < param_5 && (param_5 <= ABS(dVar9))))) {
      bVar2 = 4;
    }
    else {
      bVar2 = 0;
    }
    bVar2 = *(byte *)(lVar3 + 0x1758 + param_1) & 0xfb | bVar2;
  }
  else {
    bVar2 = bVar2 | 4;
  }
  *(byte *)(lVar3 + 0x1758 + param_1) = bVar2;
  return bVar2 >> 2 & 1;
}



/* 140301e30  FUN_140301e30  size=1478 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1478 bytes, 277 instrs, 7 branches; callers: 3, callees: 11 */

void FUN_140301e30(longlong param_1,double param_2,undefined4 param_3)

{
  double dVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined *puVar11;
  char cVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  double local_138;
  double local_130;
  double local_128;
  double local_118 [34];
  
  cVar12 = '\0';
  if (*(char *)(param_1 + 0x17f1) != '\0') {
    *(undefined8 *)(param_1 + 0x16f8) = *(undefined8 *)(param_1 + 0x1720);
    puVar11 = PTR_DAT_14075eba8;
    *(undefined8 *)(param_1 + 0x1700) = *(undefined8 *)(param_1 + 0x1730);
    *(undefined8 *)(param_1 + 0x1708) = *(undefined8 *)(param_1 + 0x1738);
    *(undefined8 *)(param_1 + 0x1710) = *(undefined8 *)(param_1 + 0x1740);
    uVar10 = *(undefined8 *)(puVar11 + 0x1758);
    *(undefined8 *)(param_1 + 0x16e8) = *(undefined8 *)(puVar11 + 0x1750);
    *(undefined8 *)(param_1 + 0x16f0) = uVar10;
    FUN_140302600(param_1 + 0x1748,param_3,0);
    cVar12 = *(char *)(param_1 + 0x17f1);
  }
  dVar15 = *(double *)(param_1 + 0x1740);
  dVar1 = *(double *)(param_1 + 0x1730);
  local_118[0] = -dVar15;
  local_118[1] = 0.0;
  local_118[2] = dVar1;
  FUN_14003bdc0(&local_138,local_118);
  dVar6 = dVar15 * local_130 - *(double *)(param_1 + 0x1738) * local_128;
  dVar14 = dVar1 * local_128 - dVar15 * local_138;
  dVar1 = *(double *)(param_1 + 0x1738) * local_138 - dVar1 * local_130;
  dVar15 = dVar14 * dVar14 + dVar6 * dVar6 + dVar1 * dVar1;
  if (0.0 < dVar15) {
    if (dVar15 < 0.0) {
      dVar15 = (double)FUN_14014eb10();
    }
    else {
      auVar17._8_8_ = 0;
      auVar17._0_8_ = dVar15;
      auVar17 = sqrtpd(ZEXT816(0),auVar17);
      dVar15 = auVar17._0_8_;
    }
    dVar15 = 1.0 / dVar15;
    dVar1 = dVar1 * dVar15;
    dVar14 = dVar14 * dVar15;
    dVar6 = dVar6 * dVar15;
  }
  auVar8._8_4_ = SUB84(dVar6,0);
  auVar8._0_8_ = -local_138;
  auVar8._12_4_ = (int)((ulonglong)dVar6 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x48) = auVar8;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x1730);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x1734);
  *(int *)(param_1 + 0x60) = SUB84(local_130,0);
  *(uint *)(param_1 + 100) = (uint)((ulonglong)local_130 >> 0x20) ^ 0x80000000;
  auVar7._8_4_ = *(undefined4 *)(param_1 + 0x1738);
  auVar7._0_8_ = dVar14;
  auVar7._12_4_ = *(undefined4 *)(param_1 + 0x173c);
  *(undefined1 (*) [16])(param_1 + 0x68) = auVar7;
  auVar9._8_4_ = SUB84(dVar1,0);
  auVar9._0_8_ = -local_128;
  auVar9._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x78) = auVar9;
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x1740);
  if (cVar12 != '\0') {
    FUN_1405f3b80(param_1 + 0x90,&DAT_1419d46d0,0x1658);
    dVar15 = *(double *)(param_1 + 0x1728);
    dVar1 = dVar15 + param_2;
    dVar14 = dVar15 - param_2 * 0.01;
    dVar6 = param_2 * 3.0;
    if (dVar14 <= param_2 * 3.0) {
      dVar6 = dVar14;
    }
    dVar14 = dVar15 - dVar6;
    dVar6 = *(double *)(param_1 + 0x1718) - (*(double *)(param_1 + 0x1718) * dVar6) / dVar15;
    _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x48);
    _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x50);
    DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x58);
    _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x60);
    _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x68);
    _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x70);
    _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x78);
    uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x7c);
    _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x80);
    uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x84);
    _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x88);
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    iVar2 = *(int *)(param_1 + 0x1768);
    dVar15 = (double)FUN_1405e90f0(dVar6 / dVar14);
    DAT_1419d5a20 = dVar15 + dVar15;
    DAT_1419d5aa0 = 0x3ff0000000000000;
    dVar15 = DAT_1419d5a20 * 57.29577951308232;
    DAT_1419d5a10 = dVar15;
    dVar16 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
    DAT_1419d5a48 = dVar15 / DAT_1419d5a30;
    DAT_1419d5a70 = (float)dVar16;
    DAT_1419d5ab8 = ((float)iVar2 * 0.5) / DAT_1419d5a70;
    DAT_1419d5abc = 1.0 / DAT_1419d5ab8;
    _DAT_1419d5a50 = DAT_1419d5a48 * DAT_1419d5a48;
    DAT_1419d5a74 = DAT_1419d5a70;
    DAT_1419d5a78 = DAT_1419d5a70;
    DAT_1419d5a7c = DAT_1419d5a70;
    if (DAT_1419d5a48 < 0.0) {
      _DAT_1419d5a58 = (double)FUN_14014eb10();
    }
    else {
      _DAT_1419d5a58 = SQRT(DAT_1419d5a48);
    }
    fVar13 = (float)FUN_1405ef800();
    _DAT_1419d5ad8 = 0;
    DAT_1419d5080 = dVar14 / dVar6;
    DAT_1419d50f0 = ((dVar1 + dVar1) * dVar14) / (dVar14 - dVar1);
    DAT_1419d5a68 = (1.0 / (double)fVar13) * (1.0 / (double)fVar13);
    DAT_1419d5088 = 0;
    DAT_1419d50f8 = 0;
    DAT_1419d5090 = 0;
    DAT_1419d5098 = 0;
    DAT_1419d50a0 = 0;
    DAT_1419d50b0 = 0;
    DAT_1419d50b8 = 0;
    DAT_1419d50c0 = 0;
    DAT_1419d50c8 = 0;
    unique0x100003d0 = 0;
    DAT_1419d50d0 = (dVar1 + dVar14) / (dVar14 - dVar1);
    unique0x100003d4 = 0xbff00000;
    DAT_1419d50e0 = 0;
    DAT_1419d50e8 = 0;
    DAT_1419d50a8 = DAT_1419d5080;
    DAT_1419d5aa8 = dVar14;
    DAT_1419d5ab0 = dVar1;
    FUN_14056f370(&DAT_1419d46d0);
    FUN_14056f4b0(&DAT_1419d46d0);
    fVar19 = DAT_1419d5a7c + DAT_1419d5a78;
    fVar13 = DAT_1419d5a74 + DAT_1419d5a70;
    fVar20 = -DAT_1419d5a70;
    *(float *)(param_1 + 0x1808) = -DAT_1419d5a78;
    *(float *)(param_1 + 0x180c) = fVar20;
    *(float *)(param_1 + 0x1810) = fVar19;
    *(float *)(param_1 + 0x1814) = fVar13;
  }
  dVar15 = *(double *)(param_1 + 0x1718);
  dVar6 = *(double *)(param_1 + 0x78) * dVar15;
  *(double *)(param_1 + 0x48) = dVar15 * *(double *)(param_1 + 0x48);
  auVar18._8_4_ = SUB84(dVar15,0);
  auVar18._0_8_ = dVar15;
  auVar18._12_4_ = (int)((ulonglong)dVar15 >> 0x20);
  dVar1 = dVar15 * *(double *)(param_1 + 0x68);
  *(double *)(param_1 + 0x50) = dVar15 * *(double *)(param_1 + 0x50);
  *(double *)(param_1 + 0x58) = auVar18._8_8_ * *(double *)(param_1 + 0x58);
  auVar3._8_4_ = SUB84(dVar1,0);
  auVar3._0_8_ = dVar15 * *(double *)(param_1 + 0x60);
  auVar3._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x60) = auVar3;
  auVar5._8_4_ = SUB84(dVar6,0);
  auVar5._0_8_ = *(double *)(param_1 + 0x70) * dVar15;
  auVar5._12_4_ = (int)((ulonglong)dVar6 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x70) = auVar5;
  dVar1 = dVar15 * *(double *)(param_1 + 0x88);
  auVar4._8_4_ = SUB84(dVar1,0);
  auVar4._0_8_ = dVar15 * *(double *)(param_1 + 0x80);
  auVar4._12_4_ = (int)((ulonglong)dVar1 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x80) = auVar4;
  return;
}



/* 140302400  FUN_140302400  size=494 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 494 bytes, 86 instrs, 1 branches; callers: 3, callees: 5 */

void FUN_140302400(longlong param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  lVar10 = (longlong)param_2;
  lVar11 = lVar10 * 0xe0;
  if ((*(byte *)(lVar11 + 0x1758 + param_1) & 4) != 0) {
    FUN_1405f3b80(param_1,&DAT_1419d46d0,0x1658);
    _DAT_1419d47c8 = *(undefined8 *)(&DAT_1410aebe0 + lVar10 * 0x48);
    _DAT_1419d47d0 = *(undefined8 *)(&DAT_1410aebe8 + lVar10 * 0x48);
    DAT_1419d47d8 = *(undefined8 *)(&DAT_1410aebf0 + lVar10 * 0x48);
    _DAT_1419d47e0 = *(undefined8 *)(&DAT_1410aebf8 + lVar10 * 0x48);
    _DAT_1419d47e8 = *(undefined8 *)(&DAT_1410aec00 + lVar10 * 0x48);
    _DAT_1419d47f0 = *(undefined8 *)(&DAT_1410aec08 + lVar10 * 0x48);
    _DAT_1419d47f8 = *(undefined8 *)(&DAT_1410aec10 + lVar10 * 0x48);
    _DAT_1419d4800 = *(undefined8 *)(&DAT_1410aec18 + lVar10 * 0x48);
    _DAT_1419d4808 = *(undefined8 *)(&DAT_1410aec20 + lVar10 * 0x48);
    _DAT_1419d4890 = *(undefined8 *)(&DAT_1410aebe0 + lVar10 * 0x48);
    _DAT_1419d4898 = *(undefined8 *)(&DAT_1410aebe8 + lVar10 * 0x48);
    _DAT_1419d48a0 = *(undefined8 *)(&DAT_1410aebf0 + lVar10 * 0x48);
    uRam00000001419d48a8 = *(undefined8 *)(&DAT_1410aebf8 + lVar10 * 0x48);
    _DAT_1419d48b0 = *(undefined8 *)(&DAT_1410aec00 + lVar10 * 0x48);
    _DAT_1419d48b8 = *(undefined8 *)(&DAT_1410aec08 + lVar10 * 0x48);
    lVar1 = lVar10 * 0x48;
    _DAT_1419d48c0 = *(undefined4 *)(&DAT_1410aec10 + lVar1);
    uRam00000001419d48c4 = *(undefined4 *)(lVar1 + 0x1410aec14);
    uRam00000001419d48c8 = *(undefined4 *)(&DAT_1410aec18 + lVar1);
    uRam00000001419d48cc = *(undefined4 *)(lVar1 + 0x1410aec1c);
    _DAT_1419d48d0 = *(undefined8 *)(&DAT_1410aec20 + lVar10 * 0x48);
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    FUN_140574470(&DAT_1419d46d0,0,0x3ff0000000000000,*(double *)(param_1 + 0x1d08),
                  *(double *)(param_1 + 0x1d08) * 1000000000.0,1);
    fVar12 = DAT_1419d5a74 + DAT_1419d5a70;
    fVar14 = -DAT_1419d5a70;
    fVar13 = DAT_1419d5a7c + DAT_1419d5a78;
    *(float *)(lVar11 + 0x1720 + param_1) = -DAT_1419d5a78;
    *(float *)(lVar11 + 0x1724 + param_1) = fVar14;
    *(float *)(lVar11 + 0x1728 + param_1) = fVar13;
    *(float *)(lVar11 + 0x172c + param_1) = fVar12;
    puVar9 = PTR_DAT_14075eba8;
    uVar8 = param_3[1];
    puVar2 = (undefined8 *)(lVar11 + 0x1730 + param_1);
    *puVar2 = *param_3;
    puVar2[1] = uVar8;
    *(undefined8 *)(lVar11 + 0x1740 + param_1) = param_3[2];
    uVar5 = *(undefined4 *)(puVar9 + 0x1754);
    uVar6 = *(undefined4 *)(puVar9 + 0x1758);
    uVar7 = *(undefined4 *)(puVar9 + 0x175c);
    puVar3 = (undefined4 *)(lVar11 + 0x1748 + param_1);
    *puVar3 = *(undefined4 *)(puVar9 + 0x1750);
    puVar3[1] = uVar5;
    puVar3[2] = uVar6;
    puVar3[3] = uVar7;
    FUN_140302600(param_1 + 0x16b8 + lVar11,param_4,0);
    pbVar4 = (byte *)(lVar11 + 0x1758 + param_1);
    *pbVar4 = *pbVar4 | 8;
  }
  return;
}



/* 140302600  FUN_140302600  size=285 */

/* [analysis] opengl-renderer; 285 bytes, 79 instrs, 13 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glClear (OPENGL32.DLL); text:
   "seFBO::Bind"; callers: 62, callees: 1 */

void FUN_140302600(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  uint uVar9;
  
  (*DAT_1408043f8)(0x8d40,*param_1);
  if (DAT_14075c679 != '\0') {
    if ((param_2 & 0x10) != 0) {
      puVar8 = &DAT_14069bac0;
      uVar6 = 3;
      goto LAB_140302673;
    }
    if ((param_2 & 8) != 0) {
      puVar8 = &DAT_14069bac0;
      uVar6 = 2;
      goto LAB_140302673;
    }
  }
  uVar6 = 1;
  uVar4 = (ulonglong)(param_2 >> 0x15 & 2);
  if ((param_2 >> 0x15 & 1) != 0) {
    uVar4 = 1;
  }
  puVar8 = &DAT_14069bac0 + uVar4 * 4;
LAB_140302673:
  (*DAT_140802280)(uVar6,puVar8);
  if ((param_2 >> 0x16 & 1) == 0) {
    uVar6 = 0x8ce1;
    if ((param_2 >> 0x15 & 1) == 0) {
      uVar6 = 0x8ce0;
    }
  }
  else {
    uVar6 = 0x8ce2;
  }
  glReadBuffer(uVar6);
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = param_1[8];
    uVar7 = 0;
    uVar2 = param_1[7];
    uVar5 = 0;
  }
  else {
    uVar1 = param_3[3];
    uVar2 = param_3[2];
    uVar7 = param_3[1];
    uVar5 = *param_3;
  }
  glViewport(uVar5,uVar7,uVar2,uVar1);
  uVar3 = (param_2 & 1) << 8;
  uVar9 = uVar3 | 0x4000;
  if ((param_2 & 4) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 != 0) {
    if ((param_2 & 1) == 0) {
      glClear(uVar9);
    }
    else {
      glDepthMask(1);
      glClear(uVar9);
      glDepthMask(0);
    }
  }
  FUN_14030fb00(L"seFBO::Bind");
  return;
}



/* 140302760  FUN_140302760  size=66 */

/* [analysis] engine; 66 bytes, 16 instrs, 1 branches; text: "seFBO::Unbind"; callers: 0, callees: 2
    */

void FUN_140302760(longlong param_1)

{
  if (*(char *)(param_1 + 0x17f1) == '\0') {
    return;
  }
  FUN_14030fb00(L"seFBO::Unbind");
  FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0x90,0x1658);
  return;
}



/* 1403027b0  FUN_1403027b0  size=73 */

/* [analysis] engine; 73 bytes, 18 instrs, 1 branches; text: "seFBO::Unbind"; callers: 0, callees: 2
    */

void FUN_1403027b0(longlong param_1,int param_2)

{
  if ((*(byte *)((longlong)param_2 * 0xe0 + 0x1758 + param_1) & 4) == 0) {
    return;
  }
  FUN_14030fb00(L"seFBO::Unbind");
  FUN_1405f3b80(&DAT_1419d46d0,param_1,0x1658);
  return;
}



/* 140302840  FUN_140302840  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 79 instrs, 1 branches; callers: 4, callees: 2 */

undefined8 FUN_140302840(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_1c8 [32];
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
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
  double local_c8;
  double local_c0;
  double local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  local_c8 = -*(double *)(param_1 + 0x30);
  local_c0 = -*(double *)(param_1 + 0x38);
  local_b8 = -*(double *)(param_1 + 0x40);
  if (1 < *(int *)(param_1 + 0x17b0)) {
    local_c8 = local_c8 / 3.240779289444365e-14;
    local_c0 = local_c0 / 3.240779289444365e-14;
    local_b8 = -*(double *)(param_1 + 0x40) / 3.240779289444365e-14;
  }
  local_128 = 0x3ff0000000000000;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_b0 = 0x3ff0000000000000;
  local_1a0 = *(undefined8 *)(param_1 + 0x60);
  local_e8 = 0;
  uStack_e0 = 0;
  local_1a8 = *(undefined8 *)(param_1 + 0x48);
  local_188 = *(undefined8 *)(param_1 + 0x50);
  local_198 = *(undefined8 *)(param_1 + 0x78);
  local_178 = *(undefined8 *)(param_1 + 0x80);
  local_180 = *(undefined8 *)(param_1 + 0x68);
  local_160 = *(undefined8 *)(param_1 + 0x70);
  local_168 = *(undefined8 *)(param_1 + 0x58);
  local_158 = *(undefined8 *)(param_1 + 0x88);
  local_d8 = 0x3ff0000000000000;
  uStack_d0 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_190 = 0;
  local_170 = 0;
  local_150 = 0;
  local_108 = 0;
  uStack_100 = 0x3ff0000000000000;
  local_138 = 0;
  uStack_130 = 0x3ff0000000000000;
  uVar1 = FUN_140023920(local_a8,&local_1a8,&local_128);
  FUN_140023920(param_2,uVar1,&DAT_1419d4810);
  return param_2;
}



/* 1403029e0  FUN_1403029e0  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1403029e0(undefined8 param_1,undefined8 param_2)

{
  FUN_140023920(param_2,&DAT_1407f4760,&DAT_1419d4810);
  return param_2;
}



/* 140302a10  FUN_140302a10  size=1225 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1225 bytes, 270 instrs, 11 branches; api: glBlendFunc (OPENGL32.DLL);
   callers: 1, callees: 9 */

void FUN_140302a10(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  uint param_5,float param_6)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined1 auStack_1f8 [32];
  undefined8 local_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  undefined4 uStack_124;
  float fStack_120;
  float fStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined4 uStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  uVar8 = param_5 & 0xf;
  if (uVar8 < 0xc) {
    uVar2 = uVar8;
    if (param_6 == 0.0) {
      uVar2 = (uVar8 / 3) * 3;
    }
    puVar9 = (undefined4 *)(&DAT_14082dca8 + (longlong)(int)uVar2 * 0x108);
    if (param_6 == 0.0) {
      uVar8 = (uVar8 / 3) * 3;
    }
    lVar7 = 0x26f8;
    if ((param_5 & 0x10) == 0) {
      lVar7 = 0x1a98;
    }
    lVar7 = lVar7 + (longlong)(int)uVar8 * 0x108;
  }
  else {
    lVar6 = 0;
    lVar7 = 0;
    if (uVar8 != 0xd) {
      lVar7 = (ulonglong)((param_5 & 0x40) != 0) + 1;
    }
    puVar9 = (undefined4 *)(&DAT_14082f568 + lVar7 * 0x108);
    if (uVar8 != 0xd) {
      lVar6 = (ulonglong)((param_5 & 0x40) != 0) + 1;
    }
    lVar7 = 0x3670;
    if ((param_5 & 0x10) == 0) {
      lVar7 = 0x3358;
    }
    lVar7 = lVar7 + lVar6 * 0x108;
  }
  cVar1 = FUN_1405d2f90(puVar9 + 0x10);
  if ((cVar1 != '\0') && (cVar1 = FUN_1405d2f90(&DAT_14082c250 + lVar7), cVar1 != '\0')) {
    uStack_19c = 0x3f800000;
    uStack_1b0 = 0x3f800000;
    uStack_1c4 = 0x3f800000;
    uStack_1c0 = 0;
    local_1d8 = 0x3f800000;
    uStack_1a4 = 0;
    uStack_1a0 = 0;
    local_1a8 = 0;
    local_1b8 = 0;
    uStack_1bc = 0;
    uStack_1cc = 0;
    uStack_1c8 = 0;
    uStack_1d0 = 0;
    uVar3 = FUN_140302840(param_1,&local_f8);
    uVar3 = FUN_140023920(&local_198,uVar3,param_4);
    FUN_140443c30(uVar3,&local_1d8);
    uStack_190 = CONCAT44(uStack_1cc,uStack_1d0);
    local_188 = CONCAT44(uStack_1c4,uStack_1c8);
    uStack_180 = CONCAT44(uStack_1bc,uStack_1c0);
    local_d8 = local_1b8;
    uStack_d0 = uStack_1b0;
    local_168 = CONCAT44(uStack_1a4,local_1a8);
    uStack_160 = CONCAT44(uStack_19c,uStack_1a0);
    local_148 = (float)*(int *)(param_1 + 0x1764);
    local_108 = 0;
    uStack_100 = 0x3f800000;
    local_f8 = local_1d8;
    local_198 = local_1d8;
    fStack_144 = (float)*(int *)(param_1 + 0x1768);
    local_178 = local_1b8;
    uStack_170 = uStack_1b0;
    fStack_140 = 1.0 / local_148;
    fStack_13c = 1.0 / fStack_144;
    fStack_fc = param_6;
    local_158 = param_3;
    uStack_154 = param_3;
    uStack_150 = param_3;
    uStack_14c = param_3;
    uStack_f0 = uStack_190;
    local_e8 = local_188;
    uStack_e0 = uStack_180;
    local_c8 = local_168;
    uStack_c0 = uStack_160;
    puVar4 = (undefined8 *)FUN_140195db0(fStack_140,0xa0,0);
    *puVar4 = local_198;
    puVar4[1] = uStack_190;
    puVar4[2] = local_188;
    puVar4[3] = uStack_180;
    puVar4[4] = local_178;
    puVar4[5] = uStack_170;
    puVar4[6] = local_168;
    puVar4[7] = uStack_160;
    puVar4[8] = CONCAT44(uStack_154,local_158);
    puVar4[9] = CONCAT44(uStack_14c,uStack_150);
    puVar4[10] = CONCAT44(fStack_144,local_148);
    puVar4[0xb] = CONCAT44(fStack_13c,fStack_140);
    puVar4[0xc] = local_138;
    puVar4[0xd] = uStack_130;
    puVar4[0xe] = CONCAT44(uStack_124,local_128);
    puVar4[0xf] = CONCAT44(fStack_11c,fStack_120);
    puVar4[0x10] = CONCAT44(uStack_114,local_118);
    puVar4[0x11] = CONCAT44(uStack_10c,uStack_110);
    *(undefined4 *)(puVar4 + 0x12) = (undefined4)local_108;
    *(undefined4 *)((longlong)puVar4 + 0x94) = local_108._4_4_;
    *(undefined4 *)(puVar4 + 0x13) = uStack_100;
    *(float *)((longlong)puVar4 + 0x9c) = fStack_fc;
    glBlendFunc(0,0x301);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_1 + 0x175c),*(undefined4 *)(param_1 + 0x179c));
    (*DAT_1408026a0)(*puVar9);
    FUN_140331400(&DAT_140e6349c);
    fVar10 = (float)FUN_1402d3300(puVar9);
    uStack_100 = 0x47800000;
    if ((param_5 & 0x10) != 0) {
      pfVar5 = (float *)&DAT_140e64ad8;
      if (DAT_140e64ad0 != (float *)0x0) {
        pfVar5 = DAT_140e64ad0;
      }
      fStack_11c = 0.01;
      if (0.01 <= *pfVar5) {
        fStack_11c = *pfVar5;
      }
      pfVar5 = (float *)&DAT_140e649a8;
      if (DAT_140e649a0 != (float *)0x0) {
        pfVar5 = DAT_140e649a0;
      }
      fStack_11c = 1.0 / fStack_11c;
      puVar9 = &DAT_140e64878;
      if (DAT_140e64870 != (undefined4 *)0x0) {
        puVar9 = DAT_140e64870;
      }
      fStack_120 = *pfVar5 - 1.0;
      uStack_124 = *puVar9;
      pfVar5 = (float *)&DAT_140e64748;
      if (DAT_140e64740 != (float *)0x0) {
        pfVar5 = DAT_140e64740;
      }
      fVar10 = *pfVar5 - 1.0;
      local_128 = fVar10;
    }
    local_158 = param_2;
    uStack_154 = param_2;
    uStack_150 = param_2;
    puVar4 = (undefined8 *)FUN_140195db0(fVar10,0xa0,0);
    *puVar4 = local_198;
    puVar4[1] = uStack_190;
    puVar4[2] = local_188;
    puVar4[3] = uStack_180;
    puVar4[4] = local_178;
    puVar4[5] = uStack_170;
    puVar4[6] = local_168;
    puVar4[7] = uStack_160;
    puVar4[8] = CONCAT44(uStack_154,local_158);
    puVar4[9] = CONCAT44(uStack_14c,uStack_150);
    puVar4[10] = CONCAT44(fStack_144,local_148);
    puVar4[0xb] = CONCAT44(fStack_13c,fStack_140);
    puVar4[0xc] = local_138;
    puVar4[0xd] = uStack_130;
    puVar4[0xe] = CONCAT44(uStack_124,local_128);
    puVar4[0xf] = CONCAT44(fStack_11c,fStack_120);
    *(undefined4 *)(puVar4 + 0x10) = local_118;
    *(undefined4 *)((longlong)puVar4 + 0x84) = uStack_114;
    *(undefined4 *)(puVar4 + 0x11) = uStack_110;
    *(undefined4 *)((longlong)puVar4 + 0x8c) = uStack_10c;
    puVar4[0x12] = local_108;
    puVar4[0x13] = CONCAT44(fStack_fc,uStack_100);
    glBlendFunc(1);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_1 + 0x175c),*(undefined4 *)(param_1 + 0x1798));
    (*DAT_1408026a0)(*(undefined4 *)(&DAT_14082c210 + lVar7));
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(&DAT_14082c210 + lVar7);
    *(undefined1 *)(param_1 + 0x17f0) = 0;
  }
  return;
}



/* 140302ee0  FUN_140302ee0  size=1317 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1317 bytes, 293 instrs, 15 branches; api: glBlendFunc (OPENGL32.DLL);
   callers: 1, callees: 8 */

int FUN_140302ee0(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,float param_5)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  longlong lVar14;
  undefined4 uVar15;
  undefined1 auStack_218 [32];
  undefined1 local_1f8 [16];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  undefined4 uStack_184;
  float fStack_180;
  float fStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined4 uStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong local_98;
  
  local_98 = DAT_140759980 ^ (ulonglong)auStack_218;
  uVar10 = param_4 & 0xf;
  iVar9 = 0;
  if (uVar10 < 0xc) {
    uVar3 = uVar10;
    if (param_5 == 0.0) {
      uVar3 = (uVar10 / 3) * 3;
    }
    puVar12 = (undefined4 *)(&DAT_14082dca8 + (longlong)(int)uVar3 * 0x108);
    if (param_5 == 0.0) {
      uVar10 = (uVar10 / 3) * 3;
    }
    lVar11 = 0x26f8;
    if ((param_4 & 0x10) == 0) {
      lVar11 = 0x1a98;
    }
    lVar11 = lVar11 + (longlong)(int)uVar10 * 0x108;
  }
  else {
    lVar14 = 0;
    if (uVar10 != 0xd) {
      lVar14 = (ulonglong)((param_4 & 0x40) != 0) + 1;
    }
    puVar12 = (undefined4 *)(&DAT_14082f568 + lVar14 * 0x108);
    lVar14 = 0;
    if (uVar10 != 0xd) {
      lVar14 = (ulonglong)((param_4 & 0x40) != 0) + 1;
    }
    lVar11 = 0x3670;
    if ((param_4 & 0x10) == 0) {
      lVar11 = 0x3358;
    }
    lVar11 = lVar11 + lVar14 * 0x108;
  }
  cVar2 = FUN_1405d2f90(puVar12 + 0x10);
  if ((cVar2 == '\0') || (cVar2 = FUN_1405d2f90(&DAT_14082c250 + lVar11), cVar2 == '\0')) {
    iVar9 = 0;
  }
  else {
    puVar8 = (undefined4 *)(param_1 + 0x16cc);
    local_1a8 = (float)*(int *)(param_1 + 0x16d4);
    puVar13 = &DAT_1407f4760;
    lVar14 = 6;
    uStack_11c = 0x3f800000;
    uStack_130 = 0x3f800000;
    fStack_1a4 = (float)*(int *)(param_1 + 0x16d8);
    uStack_144 = 0x3f800000;
    uStack_140 = 0;
    local_158 = 0x3f800000;
    uStack_124 = 0;
    uStack_120 = 0;
    local_128 = 0;
    fStack_1a0 = 1.0 / local_1a8;
    local_138 = 0;
    uStack_13c = 0;
    uStack_14c = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    fStack_19c = 1.0 / fStack_1a4;
    do {
      if ((*(char *)(DAT_14080b510 + 0x1d49) == '\0') || ((*(byte *)(puVar8 + 0x23) & 1) == 0)) {
        uVar4 = FUN_140023920(local_118,puVar13,&DAT_1419d5180);
        FUN_140443c30(uVar4,&local_158);
        local_1f8._8_4_ = uStack_150;
        local_1f8._0_8_ = local_158;
        local_1f8._12_4_ = uStack_14c;
        local_1e8 = CONCAT44(uStack_144,uStack_148);
        uStack_1e0 = CONCAT44(uStack_13c,uStack_140);
        local_f8 = local_138;
        uStack_f0 = uStack_130;
        local_e8 = CONCAT44(uStack_124,local_128);
        uStack_e0 = CONCAT44(uStack_11c,uStack_120);
        local_1d8 = local_138;
        uStack_1d0 = uStack_130;
        fStack_15c = param_5;
        local_1c8 = local_128;
        uStack_1c4 = uStack_124;
        uStack_1c0 = uStack_120;
        uStack_1bc = uStack_11c;
        local_168 = 0;
        uStack_160 = 0x3f800000;
        local_1b8 = param_3;
        uStack_1b4 = param_3;
        uStack_1b0 = param_3;
        uStack_1ac = param_3;
        local_118 = local_1f8;
        local_108 = local_1e8;
        uStack_100 = uStack_1e0;
        glBlendFunc(0,0x301);
        uVar15 = (*(code *)PTR_FUN_14075f6a8)(0x84c0,*puVar8,puVar8[0x10]);
        puVar5 = (undefined8 *)FUN_140195db0(uVar15,0xa0,0);
        *puVar5 = local_1f8._0_8_;
        puVar5[1] = local_1f8._8_8_;
        puVar5[2] = local_1e8;
        puVar5[3] = uStack_1e0;
        puVar5[4] = local_1d8;
        puVar5[5] = uStack_1d0;
        puVar5[6] = CONCAT44(uStack_1c4,local_1c8);
        puVar5[7] = CONCAT44(uStack_1bc,uStack_1c0);
        puVar5[8] = CONCAT44(uStack_1b4,local_1b8);
        puVar5[9] = CONCAT44(uStack_1ac,uStack_1b0);
        puVar5[10] = CONCAT44(fStack_1a4,local_1a8);
        puVar5[0xb] = CONCAT44(fStack_19c,fStack_1a0);
        puVar5[0xc] = local_198;
        puVar5[0xd] = uStack_190;
        puVar5[0xe] = CONCAT44(uStack_184,local_188);
        puVar5[0xf] = CONCAT44(fStack_17c,fStack_180);
        *(undefined4 *)(puVar5 + 0x10) = local_178;
        *(undefined4 *)((longlong)puVar5 + 0x84) = uStack_174;
        *(undefined4 *)(puVar5 + 0x11) = uStack_170;
        *(undefined4 *)((longlong)puVar5 + 0x8c) = uStack_16c;
        puVar5[0x12] = local_168;
        puVar5[0x13] = CONCAT44(fStack_15c,uStack_160);
        (*DAT_1408026a0)(*puVar12);
        FUN_140331400(&DAT_140e6349c);
        FUN_1402d3300(puVar12);
        uStack_160 = 0x47800000;
        if ((param_4 & 0x10) != 0) {
          pfVar7 = (float *)&DAT_140e64ad8;
          if (DAT_140e64ad0 != (float *)0x0) {
            pfVar7 = DAT_140e64ad0;
          }
          fStack_17c = 0.01;
          if (0.01 <= *pfVar7) {
            fStack_17c = *pfVar7;
          }
          pfVar7 = (float *)&DAT_140e649a8;
          if (DAT_140e649a0 != (float *)0x0) {
            pfVar7 = DAT_140e649a0;
          }
          fStack_17c = 1.0 / fStack_17c;
          puVar6 = &DAT_140e64878;
          if (DAT_140e64870 != (undefined4 *)0x0) {
            puVar6 = DAT_140e64870;
          }
          fStack_180 = *pfVar7 - 1.0;
          uStack_184 = *puVar6;
          pfVar7 = (float *)&DAT_140e64748;
          if (DAT_140e64740 != (float *)0x0) {
            pfVar7 = DAT_140e64740;
          }
          local_188 = *pfVar7 - 1.0;
        }
        local_1b8 = param_2;
        uStack_1b4 = param_2;
        uStack_1b0 = param_2;
        glBlendFunc(1);
        uVar15 = (*(code *)PTR_FUN_14075f6a8)(0x84c0,*puVar8,puVar8[0xf]);
        puVar5 = (undefined8 *)FUN_140195db0(uVar15,0xa0,0);
        *puVar5 = local_1f8._0_8_;
        puVar5[1] = local_1f8._8_8_;
        puVar5[2] = local_1e8;
        puVar5[3] = uStack_1e0;
        puVar5[4] = local_1d8;
        puVar5[5] = uStack_1d0;
        puVar5[6] = CONCAT44(uStack_1c4,local_1c8);
        puVar5[7] = CONCAT44(uStack_1bc,uStack_1c0);
        puVar5[8] = CONCAT44(uStack_1b4,local_1b8);
        puVar5[9] = CONCAT44(uStack_1ac,uStack_1b0);
        puVar5[10] = CONCAT44(fStack_1a4,local_1a8);
        puVar5[0xb] = CONCAT44(fStack_19c,fStack_1a0);
        puVar5[0xc] = local_198;
        puVar5[0xd] = uStack_190;
        puVar5[0xe] = CONCAT44(uStack_184,local_188);
        puVar5[0xf] = CONCAT44(fStack_17c,fStack_180);
        auVar1._8_4_ = uStack_160;
        auVar1._0_8_ = local_168;
        auVar1._12_4_ = fStack_15c;
        *(undefined4 *)(puVar5 + 0x10) = local_178;
        *(undefined4 *)((longlong)puVar5 + 0x84) = uStack_174;
        *(undefined4 *)(puVar5 + 0x11) = uStack_170;
        *(undefined4 *)((longlong)puVar5 + 0x8c) = uStack_16c;
        *(undefined1 (*) [16])(puVar5 + 0x12) = auVar1;
        (*DAT_1408026a0)(*(undefined4 *)(&DAT_14082c210 + lVar11));
        FUN_140331400(&DAT_140e6349c);
        FUN_1402d3300(&DAT_14082c210 + lVar11);
        *(byte *)(puVar8 + 0x23) = *(byte *)(puVar8 + 0x23) & 0xfd;
        iVar9 = iVar9 + 1;
      }
      puVar13 = puVar13 + 0x80;
      puVar8 = puVar8 + 0x38;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  return iVar9;
}



/* 140303410  FUN_140303410  size=1245 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1245 bytes, 295 instrs, 15 branches; api: glBlendFunc (OPENGL32.DLL);
   callers: 1, callees: 6 */

void FUN_140303410(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,float param_5
                  )

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char *pcVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined1 auStack_198 [32];
  int local_178 [4];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  int local_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  float local_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_198;
  uVar8 = param_4 & 0xf;
  if (uVar8 < 0xc) {
    uVar7 = uVar8;
    if (param_5 == 0.0) {
      uVar7 = (uVar8 / 3) * 3;
    }
    puVar9 = (undefined4 *)(&DAT_14082dca8 + (longlong)(int)uVar7 * 0x108);
    uVar7 = uVar8;
    if (param_5 == 0.0) {
      uVar7 = (uVar8 / 3) * 3;
    }
    puVar10 = &DAT_14082e908;
    if ((param_4 & 0x10) == 0) {
      puVar10 = &DAT_14082dca8;
    }
    puVar11 = (undefined4 *)(puVar10 + (longlong)(int)uVar7 * 0x108);
  }
  else {
    lVar3 = 0;
    if (uVar8 != 0xd) {
      lVar3 = (ulonglong)((param_4 & 0x40) != 0) + 1;
    }
    puVar9 = (undefined4 *)(&DAT_14082f568 + lVar3 * 0x108);
    lVar3 = 0;
    if (uVar8 != 0xd) {
      lVar3 = (ulonglong)((param_4 & 0x40) != 0) + 1;
    }
    puVar10 = &DAT_14082f880;
    if ((param_4 & 0x10) == 0) {
      puVar10 = &DAT_14082f568;
    }
    puVar11 = (undefined4 *)(puVar10 + lVar3 * 0x108);
  }
  cVar2 = FUN_1405d2f90(puVar9 + 0x10);
  if ((cVar2 != '\0') && (cVar2 = FUN_1405d2f90(puVar11 + 0x10), cVar2 != '\0')) {
    iVar1 = *(int *)(param_1 + 0x20);
    if ((uVar8 == 0xc) && ((param_4 & 0x40) != 0)) {
      if (1 < DAT_140855110 - *(int *)(param_1 + 0x60)) {
        *(uint *)(param_1 + 0x5c) = DAT_140855110;
      }
      *(uint *)(param_1 + 0x60) = DAT_140855110;
      uVar7 = DAT_140855110 - *(int *)(param_1 + 0x5c);
      uVar8 = DAT_140855110 & 1;
      pcVar5 = &DAT_140e81e40;
      if (DAT_140e81e38 != (char *)0x0) {
        pcVar5 = DAT_140e81e38;
      }
      if (*pcVar5 != '\0') {
        uVar7 = 0;
      }
      if (1 < uVar7) {
        uVar7 = 1;
      }
      local_178[uVar8] = iVar1 * uVar8;
      local_178[uVar8 - 1 & 1] = (uVar8 - uVar7 & 1) * iVar1;
    }
    local_c8 = _DAT_1407ecc30;
    uStack_c0 = uRam00000001407ecc38;
    local_b8 = _DAT_1407ecc40;
    uStack_b0 = uRam00000001407ecc48;
    local_a8 = _DAT_1407ecc50;
    uStack_a0 = uRam00000001407ecc58;
    local_98 = _DAT_1407ecc60;
    uStack_90 = uRam00000001407ecc68;
    local_168 = _DAT_1407ecc30;
    uStack_160 = uRam00000001407ecc38;
    local_158 = _DAT_1407ecc40;
    uStack_150 = uRam00000001407ecc48;
    local_118 = (float)*(int *)(param_1 + 0x1c);
    local_108 = local_178[0];
    uStack_104 = local_178[1];
    uStack_100 = 0;
    local_148 = _DAT_1407ecc50;
    uStack_140 = uRam00000001407ecc58;
    local_138 = _DAT_1407ecc60;
    uStack_130 = uRam00000001407ecc68;
    fStack_114 = (float)iVar1;
    local_d8 = 0;
    uStack_d0 = 0x3f800000;
    fStack_110 = 1.0 / local_118;
    fStack_10c = 1.0 / fStack_114;
    fStack_cc = param_5;
    local_128 = param_3;
    uStack_124 = param_3;
    uStack_120 = param_3;
    uStack_11c = param_3;
    puVar4 = (undefined8 *)FUN_140195db0(fStack_110,0xa0,0);
    *puVar4 = local_168;
    puVar4[1] = uStack_160;
    puVar4[2] = local_158;
    puVar4[3] = uStack_150;
    puVar4[4] = local_148;
    puVar4[5] = uStack_140;
    puVar4[6] = local_138;
    puVar4[7] = uStack_130;
    puVar4[8] = CONCAT44(uStack_124,local_128);
    puVar4[9] = CONCAT44(uStack_11c,uStack_120);
    puVar4[10] = CONCAT44(fStack_114,local_118);
    puVar4[0xb] = CONCAT44(fStack_10c,fStack_110);
    puVar4[0xc] = CONCAT44(uStack_104,local_108);
    puVar4[0xd] = uStack_100;
    puVar4[0xe] = CONCAT44(uStack_f4,local_f8);
    puVar4[0xf] = CONCAT44(fStack_ec,fStack_f0);
    *(undefined4 *)(puVar4 + 0x10) = local_e8;
    *(undefined4 *)((longlong)puVar4 + 0x84) = uStack_e4;
    *(undefined4 *)(puVar4 + 0x11) = uStack_e0;
    *(undefined4 *)((longlong)puVar4 + 0x8c) = uStack_dc;
    *(undefined4 *)(puVar4 + 0x12) = (undefined4)local_d8;
    *(undefined4 *)((longlong)puVar4 + 0x94) = local_d8._4_4_;
    *(undefined4 *)(puVar4 + 0x13) = uStack_d0;
    *(float *)((longlong)puVar4 + 0x9c) = fStack_cc;
    glBlendFunc(0,0x301);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x54));
    (*DAT_1408026a0)(*puVar9);
    FUN_140331400(&DAT_140e6349c);
    fVar12 = (float)FUN_1402d3300(puVar9);
    uStack_d0 = 0x47800000;
    if ((param_4 & 0x10) != 0) {
      pfVar6 = (float *)&DAT_140e64ad8;
      if (DAT_140e64ad0 != (float *)0x0) {
        pfVar6 = DAT_140e64ad0;
      }
      fStack_ec = 0.01;
      if (0.01 <= *pfVar6) {
        fStack_ec = *pfVar6;
      }
      pfVar6 = (float *)&DAT_140e649a8;
      if (DAT_140e649a0 != (float *)0x0) {
        pfVar6 = DAT_140e649a0;
      }
      fStack_ec = 1.0 / fStack_ec;
      puVar9 = &DAT_140e64878;
      if (DAT_140e64870 != (undefined4 *)0x0) {
        puVar9 = DAT_140e64870;
      }
      fStack_f0 = *pfVar6 - 1.0;
      uStack_f4 = *puVar9;
      pfVar6 = (float *)&DAT_140e64748;
      if (DAT_140e64740 != (float *)0x0) {
        pfVar6 = DAT_140e64740;
      }
      fVar12 = *pfVar6 - 1.0;
      local_f8 = fVar12;
    }
    local_128 = param_2;
    uStack_124 = param_2;
    uStack_120 = param_2;
    puVar4 = (undefined8 *)FUN_140195db0(fVar12,0xa0,0);
    *puVar4 = local_168;
    puVar4[1] = uStack_160;
    puVar4[2] = local_158;
    puVar4[3] = uStack_150;
    puVar4[4] = local_148;
    puVar4[5] = uStack_140;
    puVar4[6] = local_138;
    puVar4[7] = uStack_130;
    puVar4[8] = CONCAT44(uStack_124,local_128);
    puVar4[9] = CONCAT44(uStack_11c,uStack_120);
    puVar4[10] = CONCAT44(fStack_114,local_118);
    puVar4[0xb] = CONCAT44(fStack_10c,fStack_110);
    puVar4[0xc] = CONCAT44(uStack_104,local_108);
    puVar4[0xd] = uStack_100;
    puVar4[0xe] = CONCAT44(uStack_f4,local_f8);
    puVar4[0xf] = CONCAT44(fStack_ec,fStack_f0);
    *(undefined4 *)(puVar4 + 0x10) = local_e8;
    *(undefined4 *)((longlong)puVar4 + 0x84) = uStack_e4;
    *(undefined4 *)(puVar4 + 0x11) = uStack_e0;
    *(undefined4 *)((longlong)puVar4 + 0x8c) = uStack_dc;
    *(undefined4 *)(puVar4 + 0x12) = (undefined4)local_d8;
    *(undefined4 *)((longlong)puVar4 + 0x94) = local_d8._4_4_;
    *(undefined4 *)(puVar4 + 0x13) = uStack_d0;
    *(float *)((longlong)puVar4 + 0x9c) = fStack_cc;
    glBlendFunc(1);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x50));
    (*DAT_1408026a0)(*puVar11);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar11);
  }
  return;
}



/* 140303900  FUN_140303900  size=937 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 937 bytes, 201 instrs, 9 branches; callers: 1, callees: 9 */

void FUN_140303900(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  uint param_5,float param_6)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  undefined1 auStack_1e8 [32];
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  float fStack_6c;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  uVar9 = param_5 & 0x10;
  uVar10 = param_5 & 0xf;
  if (uVar10 < 0xc) {
    if (param_6 == 0.0) {
      uVar10 = (uVar10 / 3) * 3;
    }
    lVar6 = 0x26f8;
    if (uVar9 == 0) {
      lVar6 = 0x1a98;
    }
    puVar7 = (undefined4 *)(&DAT_14082c210 + lVar6 + (longlong)(int)uVar10 * 0x108);
  }
  else {
    lVar6 = 0;
    if (uVar10 != 0xd) {
      lVar6 = (ulonglong)((param_5 & 0x40) != 0) + 1;
    }
    if (uVar9 == 0) {
      puVar8 = &DAT_14082f568;
    }
    else {
      puVar8 = &DAT_14082f880;
    }
    puVar7 = (undefined4 *)(puVar8 + lVar6 * 0x108);
  }
  cVar1 = FUN_1405d2f90(puVar7 + 0x10);
  if (cVar1 != '\0') {
    uStack_18c = 0x3f800000;
    uStack_1a0 = 0x3f800000;
    uStack_1b4 = 0x3f800000;
    uStack_1b0 = 0;
    local_1c8 = 0x3f800000;
    uStack_194 = 0;
    uStack_190 = 0;
    local_198 = 0;
    local_1a8 = 0;
    uStack_1ac = 0;
    uStack_1bc = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uVar2 = FUN_140302840(param_1,&local_188);
    uVar2 = FUN_140023920(&local_108,uVar2,param_4);
    FUN_140443c30(uVar2,&local_1c8);
    uStack_180 = CONCAT44(uStack_1bc,uStack_1c0);
    local_178 = CONCAT44(uStack_1b4,uStack_1b8);
    uStack_170 = CONCAT44(uStack_1ac,uStack_1b0);
    local_168 = local_1a8;
    uStack_160 = uStack_1a0;
    local_158 = CONCAT44(uStack_194,local_198);
    uStack_150 = CONCAT44(uStack_18c,uStack_190);
    local_188 = local_1c8;
    local_108 = local_1c8;
    local_e8 = local_1a8;
    uStack_e0 = uStack_1a0;
    fStack_6c = param_6;
    local_78 = 0;
    uStack_70 = 0x47800000;
    local_b8 = (float)*(int *)(param_1 + 0x1764);
    fStack_b4 = (float)*(int *)(param_1 + 0x1768);
    fStack_b0 = 1.0 / local_b8;
    fStack_ac = 1.0 / fStack_b4;
    fVar11 = fStack_b0;
    if (uVar9 != 0) {
      pfVar5 = (float *)&DAT_140e64ad8;
      if (DAT_140e64ad0 != (float *)0x0) {
        pfVar5 = DAT_140e64ad0;
      }
      fStack_8c = 0.01;
      if (0.01 <= *pfVar5) {
        fStack_8c = *pfVar5;
      }
      pfVar5 = (float *)&DAT_140e649a8;
      if (DAT_140e649a0 != (float *)0x0) {
        pfVar5 = DAT_140e649a0;
      }
      fStack_8c = 1.0 / fStack_8c;
      puVar4 = &DAT_140e64878;
      if (DAT_140e64870 != (undefined4 *)0x0) {
        puVar4 = DAT_140e64870;
      }
      fStack_90 = *pfVar5 - 1.0;
      uStack_94 = *puVar4;
      pfVar5 = (float *)&DAT_140e64748;
      if (DAT_140e64740 != (float *)0x0) {
        pfVar5 = DAT_140e64740;
      }
      fVar11 = *pfVar5 - 1.0;
      local_98 = fVar11;
    }
    uStack_100 = uStack_180;
    local_f8 = local_178;
    uStack_f0 = uStack_170;
    local_d8 = local_158;
    uStack_d0 = uStack_150;
    local_c8 = param_2;
    uStack_c4 = param_2;
    uStack_c0 = param_2;
    uStack_bc = param_3;
    puVar3 = (undefined8 *)FUN_140195db0(fVar11,0xa0,0);
    *puVar3 = local_108;
    puVar3[1] = uStack_100;
    puVar3[2] = local_f8;
    puVar3[3] = uStack_f0;
    puVar3[4] = local_e8;
    puVar3[5] = uStack_e0;
    puVar3[6] = local_d8;
    puVar3[7] = uStack_d0;
    puVar3[8] = CONCAT44(uStack_c4,local_c8);
    puVar3[9] = CONCAT44(uStack_bc,uStack_c0);
    puVar3[10] = CONCAT44(fStack_b4,local_b8);
    puVar3[0xb] = CONCAT44(fStack_ac,fStack_b0);
    puVar3[0xc] = local_a8;
    puVar3[0xd] = uStack_a0;
    puVar3[0xe] = CONCAT44(uStack_94,local_98);
    puVar3[0xf] = CONCAT44(fStack_8c,fStack_90);
    puVar3[0x10] = local_88;
    puVar3[0x11] = uStack_80;
    *(undefined4 *)(puVar3 + 0x12) = (undefined4)local_78;
    *(undefined4 *)((longlong)puVar3 + 0x94) = local_78._4_4_;
    *(undefined4 *)(puVar3 + 0x13) = uStack_70;
    *(float *)((longlong)puVar3 + 0x9c) = fStack_6c;
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_1 + 0x175c),*(undefined4 *)(param_1 + 0x1798));
    (*DAT_1408026a0)(*puVar7);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar7);
    *(undefined1 *)(param_1 + 0x17f0) = 0;
  }
  return;
}



/* 140303cb0  FUN_140303cb0  size=1689 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1689 bytes, 357 instrs, 18 branches; text: "seShader::Unbind"; callers: 2,
   callees: 11 */

ulonglong FUN_140303cb0(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                       float param_5)

{
  longlong lVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined4 *puVar5;
  char cVar6;
  double *pdVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined1 auVar19 [12];
  undefined1 auStack_288 [32];
  ulonglong local_268;
  undefined4 *local_260;
  uint *local_258;
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  float local_1d8;
  undefined4 uStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined4 uStack_1b0;
  float fStack_1ac;
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_288;
  lVar17 = 0;
  uVar12 = param_4 & 0x10;
  local_268 = 0;
  uVar14 = param_4 & 0xf;
  if (uVar14 < 0xc) {
    if (param_5 == 0.0) {
      uVar14 = (uVar14 / 3) * 3;
    }
    lVar9 = 0x26f8;
    if (uVar12 == 0) {
      lVar9 = 0x1a98;
    }
    lVar1 = lVar9 + (longlong)(int)uVar14 * 0x108;
    lVar9 = lVar9 + (longlong)(int)uVar14 * 0x108;
  }
  else {
    if (uVar14 != 0xd) {
      lVar17 = (ulonglong)((param_4 & 0x40) != 0) + 1;
    }
    lVar9 = 0x3670;
    if (uVar12 == 0) {
      lVar9 = 0x3358;
    }
    lVar1 = lVar9 + lVar17 * 0x108;
    lVar9 = lVar9 + lVar17 * 0x108;
  }
  local_258 = (uint *)(&DAT_14082c258 + lVar9);
  local_260 = (undefined4 *)(&DAT_14082c210 + lVar1);
  cVar6 = FUN_1405d2f90(&DAT_14082c250 + lVar1);
  if (cVar6 == '\0') {
    local_268 = 0;
  }
  else {
    (*DAT_1408026a0)(*(undefined4 *)(&DAT_14082c210 + lVar1));
    fStack_1ac = param_5;
    local_1b8 = 0;
    uStack_1b0 = 0x47800000;
    if (uVar12 != 0) {
      auVar19 = ZEXT812(0x3c23d70a);
      pfVar11 = (float *)&DAT_140e64ad8;
      if (DAT_140e64ad0 != (float *)0x0) {
        pfVar11 = DAT_140e64ad0;
      }
      if (auVar19._0_4_ <= *pfVar11) {
        auVar19._4_8_ = auVar19._4_8_;
        auVar19._0_4_ = *pfVar11;
      }
      pfVar11 = (float *)&DAT_140e649a8;
      if (DAT_140e649a0 != (float *)0x0) {
        pfVar11 = DAT_140e649a0;
      }
      fStack_1cc = 1.0 / auVar19._0_4_;
      puVar10 = &DAT_140e64878;
      if (DAT_140e64870 != (undefined4 *)0x0) {
        puVar10 = DAT_140e64870;
      }
      fStack_1d0 = *pfVar11 - 1.0;
      uStack_1d4 = *puVar10;
      pfVar11 = (float *)&DAT_140e64748;
      if (DAT_140e64740 != (float *)0x0) {
        pfVar11 = DAT_140e64740;
      }
      local_1d8 = *pfVar11 - 1.0;
    }
    puVar10 = (undefined4 *)(param_1 + 0x16cc);
    puVar15 = &DAT_1407f4760;
    lVar17 = param_1 + 0x1680;
    uVar16 = 0;
    local_268 = 6;
    local_208 = param_2;
    uStack_204 = param_2;
    uStack_200 = param_2;
    uStack_1fc = param_3;
    do {
      uVar13 = local_268;
      if ((*(char *)(DAT_14080b510 + 0x1d49) == '\0') || ((*(byte *)(puVar10 + 0x23) & 1) == 0)) {
        pdVar7 = (double *)FUN_140023920(local_168,puVar15,&DAT_1419d5180);
        local_248 = (float)*pdVar7;
        local_238 = (float)pdVar7[4];
        local_228 = (float)pdVar7[8];
        local_218 = (float)pdVar7[0xc];
        fStack_244 = (float)pdVar7[1];
        fStack_234 = (float)pdVar7[5];
        fStack_224 = (float)pdVar7[9];
        fStack_214 = (float)pdVar7[0xd];
        fStack_240 = (float)pdVar7[2];
        fStack_230 = (float)pdVar7[6];
        fStack_220 = (float)pdVar7[10];
        fStack_210 = (float)pdVar7[0xe];
        fStack_23c = (float)pdVar7[3];
        fStack_22c = (float)pdVar7[7];
        fStack_21c = (float)pdVar7[0xb];
        fStack_20c = (float)pdVar7[0xf];
        if ((*(byte *)(param_1 + 0x1e38) & 2) == 0) {
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,*puVar10,puVar10[0xf]);
          local_1f8 = (float)(int)puVar10[2];
          fStack_1f4 = (float)(int)puVar10[3];
          fStack_1f0 = 1.0 / (float)*(int *)(param_1 + 0x16d4);
          fStack_1ec = SUB124(ZEXT812(0x3f800000),0) / (float)*(int *)(param_1 + 0x16d8);
          auVar4._4_8_ = SUB128(ZEXT812(0x3f800000),4);
          auVar4._0_4_ = fStack_1ec;
          uVar18 = auVar4._0_8_;
        }
        else {
          lVar9 = FUN_1402e8cc0(lVar17);
          if (lVar9 == 0) {
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e62914);
            local_1f8 = (float)DAT_140e6291c;
            fStack_1f4 = (float)DAT_140e62920;
            fStack_1f0 = SUB124(ZEXT812(0x3f800000),0) / local_1f8;
            auVar3._4_8_ = SUB128(ZEXT812(0x3f800000),4);
            auVar3._0_4_ = fStack_1f0;
            uVar18 = auVar3._0_8_;
            fStack_1ec = 1.0 / fStack_1f4;
            uVar13 = local_268;
          }
          else {
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar9 + 4));
            local_1f8 = (float)*(uint *)(lVar9 + 0xc);
            fStack_1f4 = (float)*(uint *)(lVar9 + 0x10);
            fStack_1f0 = SUB124(ZEXT812(0x3f800000),0) / local_1f8;
            auVar2._4_8_ = SUB128(ZEXT812(0x3f800000),4);
            auVar2._0_4_ = fStack_1f0;
            uVar18 = auVar2._0_8_;
            fStack_1ec = 1.0 / fStack_1f4;
            uVar13 = local_268;
          }
        }
        puVar8 = (undefined8 *)FUN_140195db0(uVar18,0xa0,0);
        *puVar8 = CONCAT44(fStack_244,local_248);
        puVar8[1] = CONCAT44(fStack_23c,fStack_240);
        puVar8[2] = CONCAT44(fStack_234,local_238);
        puVar8[3] = CONCAT44(fStack_22c,fStack_230);
        puVar8[4] = CONCAT44(fStack_224,local_228);
        puVar8[5] = CONCAT44(fStack_21c,fStack_220);
        puVar8[6] = CONCAT44(fStack_214,local_218);
        puVar8[7] = CONCAT44(fStack_20c,fStack_210);
        puVar8[8] = CONCAT44(uStack_204,local_208);
        puVar8[9] = CONCAT44(uStack_1fc,uStack_200);
        puVar8[10] = CONCAT44(fStack_1f4,local_1f8);
        puVar8[0xb] = CONCAT44(fStack_1ec,fStack_1f0);
        puVar8[0xc] = local_1e8;
        puVar8[0xd] = uStack_1e0;
        puVar8[0xe] = CONCAT44(uStack_1d4,local_1d8);
        puVar8[0xf] = CONCAT44(fStack_1cc,fStack_1d0);
        puVar8[0x10] = local_1c8;
        puVar8[0x11] = uStack_1c0;
        *(undefined4 *)(puVar8 + 0x12) = (undefined4)local_1b8;
        *(undefined4 *)((longlong)puVar8 + 0x94) = local_1b8._4_4_;
        *(undefined4 *)(puVar8 + 0x13) = uStack_1b0;
        *(float *)((longlong)puVar8 + 0x9c) = fStack_1ac;
        FUN_140331400(&DAT_140e6349c);
        *(byte *)(puVar10 + 0x23) = *(byte *)(puVar10 + 0x23) & 0xfd;
        uVar16 = (ulonglong)((int)uVar16 + 1);
      }
      puVar5 = local_260;
      puVar15 = puVar15 + 0x80;
      lVar17 = lVar17 + 0xe0;
      puVar10 = puVar10 + 0x38;
      local_268 = uVar13 + -1;
    } while (local_268 != 0);
    if ((local_260[4] & 4) != 0) {
      local_260[4] = local_260[4] & 0xfffffffb;
    }
    local_268 = uVar16;
    FUN_14030fb00(L"seShader::Unbind");
    if ((*(byte *)(puVar5 + 4) & 0x10) != 0) {
      lVar17 = FUN_1402d2860(puVar5);
      if (lVar17 != *(longlong *)(puVar5 + 0xe)) {
        *(longlong *)(puVar5 + 0xe) = lVar17;
        FUN_1402cc690(puVar5);
        *local_258 = *local_258 & 0xf8000008 | 8;
        FUN_1402cd450(puVar5);
      }
      puVar5[4] = puVar5[4] & 0xffffffef;
    }
  }
  return local_268;
}



/* 140304350  FUN_140304350  size=936 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 936 bytes, 228 instrs, 14 branches; callers: 2, callees: 6 */

void FUN_140304350(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,float param_5
                  )

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  float fVar13;
  undefined1 auStack_178 [32];
  int local_158 [4];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  int local_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  float local_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_178;
  uVar12 = param_4 & 0xf;
  if (uVar12 < 0xc) {
    uVar9 = uVar12;
    if (param_5 == 0.0) {
      uVar9 = (uVar12 / 3) * 3;
    }
    puVar10 = &DAT_14082e908;
    if ((param_4 & 0x10) == 0) {
      puVar10 = &DAT_14082dca8;
    }
    puVar11 = (undefined4 *)(puVar10 + (longlong)(int)uVar9 * 0x108);
  }
  else {
    lVar4 = 0;
    if (uVar12 != 0xd) {
      lVar4 = (ulonglong)((param_4 & 0x40) != 0) + 1;
    }
    if ((param_4 & 0x10) == 0) {
      puVar10 = &DAT_14082f568;
    }
    else {
      puVar10 = &DAT_14082f880;
    }
    puVar11 = (undefined4 *)(puVar10 + lVar4 * 0x108);
  }
  cVar3 = FUN_1405d2f90(puVar11 + 0x10);
  if (cVar3 != '\0') {
    (*DAT_1408026a0)(*puVar11);
    iVar1 = *(int *)(param_1 + 0x20);
    if ((uVar12 == 0xc) && ((param_4 & 0x40) != 0)) {
      if (1 < DAT_140855110 - *(int *)(param_1 + 0x60)) {
        *(uint *)(param_1 + 0x5c) = DAT_140855110;
      }
      *(uint *)(param_1 + 0x60) = DAT_140855110;
      uVar9 = DAT_140855110 - *(int *)(param_1 + 0x5c);
      uVar12 = DAT_140855110 & 1;
      pcVar6 = &DAT_140e81e40;
      if (DAT_140e81e38 != (char *)0x0) {
        pcVar6 = DAT_140e81e38;
      }
      if (*pcVar6 != '\0') {
        uVar9 = 0;
      }
      local_158[uVar12] = iVar1 * uVar12;
      if (1 < uVar9) {
        uVar9 = 1;
      }
      local_158[uVar12 - 1 & 1] = (uVar12 - uVar9 & 1) * iVar1;
    }
    local_a8 = _DAT_1407ecc30;
    uStack_a0 = uRam00000001407ecc38;
    local_98 = _DAT_1407ecc40;
    uStack_90 = uRam00000001407ecc48;
    local_88 = _DAT_1407ecc50;
    uStack_80 = uRam00000001407ecc58;
    local_78 = _DAT_1407ecc60;
    uStack_70 = uRam00000001407ecc68;
    local_148 = _DAT_1407ecc30;
    uStack_140 = uRam00000001407ecc38;
    local_138 = _DAT_1407ecc40;
    uStack_130 = uRam00000001407ecc48;
    local_128 = _DAT_1407ecc50;
    uStack_120 = uRam00000001407ecc58;
    local_118 = _DAT_1407ecc60;
    uStack_110 = uRam00000001407ecc68;
    local_e8 = local_158[0];
    fStack_ac = param_5;
    uStack_e4 = local_158[1];
    uStack_e0 = 0;
    local_b8 = 0;
    uStack_b0 = 0x47800000;
    local_f8 = (float)*(int *)(param_1 + 0x1c);
    fStack_f4 = (float)iVar1;
    fStack_f0 = 1.0 / local_f8;
    fStack_ec = 1.0 / fStack_f4;
    fVar13 = fStack_f0;
    if ((param_4 & 0x10) != 0) {
      pfVar8 = (float *)&DAT_140e64ad8;
      if (DAT_140e64ad0 != (float *)0x0) {
        pfVar8 = DAT_140e64ad0;
      }
      fStack_cc = 0.01;
      if (0.01 <= *pfVar8) {
        fStack_cc = *pfVar8;
      }
      pfVar8 = (float *)&DAT_140e649a8;
      if (DAT_140e649a0 != (float *)0x0) {
        pfVar8 = DAT_140e649a0;
      }
      fStack_cc = 1.0 / fStack_cc;
      puVar7 = &DAT_140e64878;
      if (DAT_140e64870 != (undefined4 *)0x0) {
        puVar7 = DAT_140e64870;
      }
      fStack_d0 = *pfVar8 - 1.0;
      uStack_d4 = *puVar7;
      pfVar8 = (float *)&DAT_140e64748;
      if (DAT_140e64740 != (float *)0x0) {
        pfVar8 = DAT_140e64740;
      }
      fVar13 = *pfVar8 - 1.0;
      local_d8 = fVar13;
    }
    local_108 = param_2;
    uStack_104 = param_2;
    uStack_100 = param_2;
    uStack_fc = param_3;
    puVar5 = (undefined8 *)FUN_140195db0(fVar13,0xa0,0);
    *puVar5 = local_148;
    puVar5[1] = uStack_140;
    puVar5[2] = local_138;
    puVar5[3] = uStack_130;
    puVar5[4] = local_128;
    puVar5[5] = uStack_120;
    puVar5[6] = local_118;
    puVar5[7] = uStack_110;
    puVar5[8] = CONCAT44(uStack_104,local_108);
    puVar5[9] = CONCAT44(uStack_fc,uStack_100);
    puVar5[10] = CONCAT44(fStack_f4,local_f8);
    puVar5[0xb] = CONCAT44(fStack_ec,fStack_f0);
    puVar5[0xc] = CONCAT44(uStack_e4,local_e8);
    puVar5[0xd] = uStack_e0;
    puVar5[0xe] = CONCAT44(uStack_d4,local_d8);
    puVar5[0xf] = CONCAT44(fStack_cc,fStack_d0);
    *(undefined4 *)(puVar5 + 0x10) = local_c8;
    *(undefined4 *)((longlong)puVar5 + 0x84) = uStack_c4;
    *(undefined4 *)(puVar5 + 0x11) = uStack_c0;
    *(undefined4 *)((longlong)puVar5 + 0x8c) = uStack_bc;
    *(undefined4 *)(puVar5 + 0x12) = (undefined4)local_b8;
    *(undefined4 *)((longlong)puVar5 + 0x94) = local_b8._4_4_;
    *(undefined4 *)(puVar5 + 0x13) = uStack_b0;
    *(float *)((longlong)puVar5 + 0x9c) = fStack_ac;
    if ((param_4 & 0x20) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x50);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x54);
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_1 + 0x14),uVar2);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar11);
  }
  return;
}



/* 140304770  FUN_140304770  size=984 */

/* [analysis] opengl-renderer; 984 bytes, 196 instrs, 7 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seFBO::Bind" "seFBO::Unbind"
   "seShader::Unbind"; callers: 2, callees: 9 */

void FUN_140304770(undefined4 *param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [12];
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uStack_80;
  
  if ((param_2 & 0x20) != 0) {
    cVar6 = FUN_1405d2f90(&DAT_140e6ecb8);
    uVar5 = DAT_140e67370;
    if (cVar6 != '\0') {
      iVar11 = 1;
      if (1 < (int)param_1[7]) {
        iVar11 = param_1[7];
      }
      iVar12 = 1;
      if (1 < (int)param_1[8]) {
        iVar12 = param_1[8];
      }
      puVar8 = &DAT_140e6cfd8;
      if (DAT_140e6cfd0 != (undefined4 *)0x0) {
        puVar8 = DAT_140e6cfd0;
      }
      uVar1 = *puVar8;
      puVar8 = &DAT_140e6d108;
      if (DAT_140e6d100 != (undefined4 *)0x0) {
        puVar8 = DAT_140e6d100;
      }
      uVar2 = *puVar8;
      puVar8 = &DAT_140e6d238;
      if (DAT_140e6d230 != (undefined4 *)0x0) {
        puVar8 = DAT_140e6d230;
      }
      uVar3 = *puVar8;
      puVar8 = (undefined4 *)FUN_140195db0(puVar8,0x20,0);
      auVar15._0_12_ = ZEXT412(0x3f800000) << 0x40;
      auVar15._12_4_ = (int)((ulonglong)uStack_80 >> 0x20);
      auVar4._4_8_ = auVar15._8_8_;
      auVar4._0_4_ = 0x3f800000;
      auVar14._0_8_ = auVar4._0_8_ << 0x20;
      auVar14._8_4_ = 0x3f800000;
      auVar16._0_8_ = auVar14._4_8_;
      auVar16._8_4_ = 1.0 / (float)iVar11;
      auVar16._12_4_ = 1.0 / (float)iVar12;
      *puVar8 = uVar1;
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      puVar8[3] = uVar5;
      *(undefined1 (*) [16])(puVar8 + 4) = auVar16;
      (*DAT_1408043f8)(0x8d40,*param_1);
      (*DAT_140802280)(1,&DAT_14069bac8);
      glReadBuffer(0x8ce2);
      glViewport(0,0,param_1[7],param_1[8]);
      glClear(0x4000);
      FUN_14030fb00(L"seFBO::Bind");
      (*DAT_1408026a0)(DAT_140e6ec78);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_1[5],param_1[0x14]);
      FUN_140331400(&DAT_140e6349c);
      FUN_1402d3300(&DAT_140e6ec78);
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  if ((char)param_2 < '\0') {
    cVar6 = FUN_1405d2f90(&DAT_14082fde8);
    if (cVar6 != '\0') {
      iVar11 = param_1[7];
      iVar12 = param_1[8];
      iVar7 = 1;
      if (1 < iVar11) {
        iVar7 = iVar11;
      }
      iVar13 = 1;
      if (1 < iVar12) {
        iVar13 = iVar12;
      }
      pfVar9 = (float *)FUN_140195db0();
      *pfVar9 = (float)iVar11;
      pfVar9[1] = (float)iVar12;
      pfVar9[2] = 1.0 / (float)iVar7;
      pfVar9[3] = 1.0 / (float)iVar13;
      (*DAT_1408043f8)(0x8d40,*param_1);
      (*DAT_140802280)(1,&DAT_14069bac8);
      glReadBuffer(0x8ce2);
      glViewport(0,0,param_1[7],param_1[8]);
      glClear(0x4000);
      FUN_14030fb00(L"seFBO::Bind");
      (*DAT_1408026a0)(DAT_14082fda8);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_1[5],param_1[0x14]);
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_14082fdb8 & 4) != 0) {
        DAT_14082fdb8 = DAT_14082fdb8 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_14082fdb8 & 0x10) != 0) {
        lVar10 = FUN_1402d2860(&DAT_14082fda8);
        if (lVar10 != DAT_14082fde0) {
          DAT_14082fde0 = lVar10;
          FUN_1402cc690(&DAT_14082fda8);
          DAT_14082fdf0 = DAT_14082fdf0 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_14082fda8);
        }
        DAT_14082fdb8 = DAT_14082fdb8 & 0xffffffef;
      }
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 140304b50  FUN_140304b50  size=1291 */

/* [analysis] opengl-renderer; 1291 bytes, 288 instrs, 10 branches; api: glReadBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seFBO::Bind"
   "seShader::Unbind" "seFBO::Unbind"; callers: 1, callees: 9 */

void FUN_140304b50(int *param_1,int param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [12];
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined8 local_c8 [4];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  if (((param_3 & 0x40) != 0) && ((DAT_14082fbe0 & 1) != 0)) {
    (*DAT_1408043f8)(0x8d40,param_1[10]);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,param_1[0x11],param_1[0x12]);
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
    (*DAT_1408026a0)(DAT_14082fb98);
    lVar11 = *(longlong *)(param_1 + 8);
    lVar17 = (longlong)param_2 * 0x68;
    if (1 < DAT_140855110 - *(int *)(lVar11 + 0x60 + lVar17)) {
      *(uint *)(lVar11 + lVar17 + 0x5c) = DAT_140855110;
    }
    *(uint *)(lVar11 + 0x60 + lVar17) = DAT_140855110;
    uVar16 = DAT_140855110 - *(int *)(lVar11 + lVar17 + 0x5c);
    uVar7 = DAT_140855110 & 3;
    pcVar13 = &DAT_140e81e40;
    if (DAT_140e81e38 != (char *)0x0) {
      pcVar13 = DAT_140e81e38;
    }
    if (*pcVar13 != '\0') {
      uVar16 = 0;
    }
    iVar15 = *param_1 >> 1;
    iVar14 = param_1[1] >> 1;
    local_c8[(ulonglong)uVar7 * 2] = CONCAT44((uVar7 >> 1) * iVar14,(DAT_140855110 & 1) * iVar15);
    local_c8[(ulonglong)uVar7 * 2 + 1] = uStack_e0;
    uVar8 = uVar16;
    if (1 < uVar16) {
      uVar8 = 1;
    }
    uVar9 = (ulonglong)(uVar7 - 1 & 3);
    local_c8[uVar9 * 2] =
         CONCAT44(((int)(uVar7 - uVar8) >> 1 & 1U) * iVar14,(uVar7 - uVar8 & 1) * iVar15);
    local_c8[uVar9 * 2 + 1] = uStack_e0;
    uVar8 = uVar16;
    if (2 < uVar16) {
      uVar8 = 2;
    }
    uVar9 = (ulonglong)(uVar7 - 2 & 3);
    local_c8[uVar9 * 2] =
         CONCAT44(((int)(uVar7 - uVar8) >> 1 & 1U) * iVar14,(uVar7 - uVar8 & 1) * iVar15);
    local_c8[uVar9 * 2 + 1] = uStack_e0;
    if (3 < uVar16) {
      uVar16 = 3;
    }
    iVar14 = ((int)(uVar7 - uVar16) >> 1 & 1U) * iVar14;
    uVar9 = (ulonglong)(uVar7 + 1 & 3);
    local_c8[uVar9 * 2] = CONCAT44(iVar14,(uVar7 - uVar16 & 1) * iVar15);
    local_c8[uVar9 * 2 + 1] = uStack_e0;
    puVar10 = (undefined8 *)FUN_140195db0(iVar14,0x40,0);
    *puVar10 = local_c8[0];
    puVar10[1] = local_c8[1];
    puVar10[2] = local_c8[2];
    puVar10[3] = local_c8[3];
    puVar10[4] = local_a8;
    puVar10[5] = uStack_a0;
    *(undefined4 *)(puVar10 + 6) = local_98;
    *(undefined4 *)((longlong)puVar10 + 0x34) = uStack_94;
    *(undefined4 *)(puVar10 + 7) = uStack_90;
    *(undefined4 *)((longlong)puVar10 + 0x3c) = uStack_8c;
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0x14 + lVar17),
               *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x50 + lVar17));
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_14082fba8 & 4) != 0) {
      DAT_14082fba8 = DAT_14082fba8 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_14082fba8 & 0x10) != 0) {
      lVar11 = FUN_1402d2860(&DAT_14082fb98);
      if (lVar11 != DAT_14082fbd0) {
        DAT_14082fbd0 = lVar11;
        FUN_1402cc690(&DAT_14082fb98);
        DAT_14082fbe0 = DAT_14082fbe0 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_14082fb98);
      }
      DAT_14082fba8 = DAT_14082fba8 & 0xffffffef;
    }
    FUN_14030fb00(L"seFBO::Unbind");
  }
  if ((param_3 & 0x20) != 0) {
    cVar6 = FUN_1405d2f90(&DAT_140e6ecb8);
    if (cVar6 != '\0') {
      (*DAT_1408043f8)(0x8d40,param_1[0x24]);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(0,0,param_1[0x2b],param_1[0x2c]);
      glClear(0x4000);
      FUN_14030fb00(L"seFBO::Bind");
      (*DAT_1408026a0)(DAT_140e6ec78);
      uVar5 = DAT_140e67370;
      iVar14 = 1;
      if (1 < *param_1) {
        iVar14 = *param_1;
      }
      iVar15 = 1;
      if (1 < param_1[1]) {
        iVar15 = param_1[1];
      }
      puVar12 = &DAT_140e6cfd8;
      if (DAT_140e6cfd0 != (undefined4 *)0x0) {
        puVar12 = DAT_140e6cfd0;
      }
      uVar1 = *puVar12;
      puVar12 = &DAT_140e6d108;
      if (DAT_140e6d100 != (undefined4 *)0x0) {
        puVar12 = DAT_140e6d100;
      }
      uVar2 = *puVar12;
      puVar12 = &DAT_140e6d238;
      if (DAT_140e6d230 != (undefined4 *)0x0) {
        puVar12 = DAT_140e6d230;
      }
      uVar3 = *puVar12;
      puVar12 = (undefined4 *)FUN_140195db0(puVar12,0x20,0);
      auVar19._0_12_ = ZEXT412(0x3f800000) << 0x40;
      auVar19._12_4_ = (int)((ulonglong)uStack_d0 >> 0x20);
      auVar4._4_8_ = auVar19._8_8_;
      auVar4._0_4_ = 0x3f800000;
      auVar18._0_8_ = auVar4._0_8_ << 0x20;
      auVar18._8_4_ = 0x3f800000;
      auVar20._0_8_ = auVar18._4_8_;
      auVar20._8_4_ = 1.0 / (float)iVar14;
      auVar20._12_4_ = 1.0 / (float)iVar15;
      *puVar12 = uVar1;
      puVar12[1] = uVar2;
      puVar12[2] = uVar3;
      puVar12[3] = uVar5;
      *(undefined1 (*) [16])(puVar12 + 4) = auVar20;
      if ((param_3 & 0x40) == 0) {
        lVar11 = (longlong)param_2 * 0x68;
        iVar14 = *(int *)(lVar11 + 0x50 + *(longlong *)(param_1 + 8));
        iVar15 = *(int *)(lVar11 + 0x14 + *(longlong *)(param_1 + 8));
      }
      else {
        iVar14 = param_1[0x1e];
        iVar15 = param_1[0xf];
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,iVar15,iVar14);
      FUN_140331400(&DAT_140e6349c);
      FUN_1402d3300(&DAT_140e6ec78);
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 140305070  FUN_140305070  size=73 */

/* [analysis] engine; 73 bytes, 18 instrs, 1 branches; text: "seFBO::Unbind"; callers: 0, callees: 2
    */

void FUN_140305070(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 4;
  if ((DAT_14075c679 != '\0') && (uVar2 = 4, (*(byte *)(param_1 + 0x28) & 8) != 0)) {
    uVar2 = 0xc;
  }
  uVar1 = uVar2 | 1;
  if (((byte)*(undefined4 *)(param_1 + 0x28) & 0x41) != 1) {
    uVar1 = uVar2;
  }
  FUN_140302600(param_1,uVar1,0);
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 1403050c0  FUN_1403050c0  size=270 */

/* [analysis] engine; 270 bytes, 71 instrs, 5 branches; text: "seFBO::Unbind"; callers: 0, callees:
   2 */

void FUN_1403050c0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  
  uVar3 = 4;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    lVar5 = 0;
    do {
      uVar6 = 4;
      lVar2 = *(longlong *)(param_1 + 0x20) + lVar5;
      if ((DAT_14075c679 != '\0') && (uVar6 = 4, (*(byte *)(lVar2 + 0x28) & 8) != 0)) {
        uVar6 = 0xc;
      }
      uVar1 = uVar6 | 1;
      if (((byte)*(undefined4 *)(lVar2 + 0x28) & 0x41) != 1) {
        uVar1 = uVar6;
      }
      FUN_140302600(lVar2,uVar1,0);
      FUN_14030fb00(L"seFBO::Unbind");
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x68;
    } while (iVar4 < *(int *)(param_1 + 0xc));
  }
  uVar6 = 4;
  if ((DAT_14075c679 != '\0') && (uVar6 = 4, (*(byte *)(param_1 + 0x50) & 8) != 0)) {
    uVar6 = 0xc;
  }
  uVar1 = uVar6 | 1;
  if (((byte)*(undefined4 *)(param_1 + 0x50) & 0x41) != 1) {
    uVar1 = uVar6;
  }
  FUN_140302600(param_1 + 0x28,uVar1,0);
  FUN_14030fb00(L"seFBO::Unbind");
  if ((DAT_14075c679 != '\0') && (uVar3 = 4, (*(byte *)(param_1 + 0xb8) & 8) != 0)) {
    uVar3 = 0xc;
  }
  uVar6 = uVar3 | 1;
  if (((byte)*(undefined4 *)(param_1 + 0xb8) & 0x41) != 1) {
    uVar6 = uVar3;
  }
  FUN_140302600(param_1 + 0x90,uVar6,0);
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 1403051e0  FUN_1403051e0  size=147 */

/* [analysis] engine; 147 bytes, 43 instrs, 7 branches; callers: 20, callees: 2 */

void FUN_1403051e0(longlong param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if ((param_4 != 0xffffffff) && ((param_4 >> 9 & 1) != 0)) {
    param_4 = param_4 & 0xfffffeff;
  }
  iVar1 = 1;
  if (1 < param_2) {
    iVar1 = param_2;
  }
  iVar2 = 1;
  if (1 < param_3) {
    iVar2 = param_3;
  }
  if ((((iVar1 != *(int *)(param_1 + 0x1c)) || (iVar2 != *(int *)(param_1 + 0x20))) ||
      (*(uint *)(param_1 + 0x28) != param_4)) || (*(int *)(param_1 + 0x10) != param_5)) {
    if (param_4 != 0xffffffff) {
      *(uint *)(param_1 + 0x28) = param_4 & 0xffffefff;
    }
    FUN_140300ee0();
    FUN_1403010f0(param_1,iVar1,iVar2,*(undefined4 *)(param_1 + 0x28),param_5);
  }
  return;
}



/* 140305280  FUN_140305280  size=113 */

/* [analysis] engine; 113 bytes, 34 instrs, 4 branches; callers: 1, callees: 2 */

void FUN_140305280(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (1 < param_2) {
    iVar1 = param_2;
  }
  iVar2 = 1;
  if (1 < param_3) {
    iVar2 = param_3;
  }
  if ((((iVar1 != *param_1) || (iVar2 != param_1[1])) || (param_4 != param_1[2])) ||
     (param_5 != param_1[3])) {
    FUN_1403016f0();
    FUN_140300f90(param_1,iVar1,iVar2,param_1[2],param_5);
  }
  return;
}



/* 140305300  FUN_140305300  size=140 */

/* [analysis] engine; 140 bytes, 31 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140305300(longlong param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (1 < param_2) {
    iVar2 = param_2;
  }
  iVar1 = 1;
  if (1 < param_3) {
    iVar1 = param_3;
  }
  if ((((iVar2 != *(int *)(param_1 + 0x1764)) || (iVar1 != *(int *)(param_1 + 0x1768))) ||
      (param_4 != *(int *)(param_1 + 6000))) || (*(int *)(param_1 + 0x1758) != 0)) {
    FUN_1403051e0(param_1 + 0x1748,iVar2,iVar1,param_4,0);
    *(undefined8 *)(param_1 + 0x1898) = *(undefined8 *)(param_1 + 0x1788);
    *(undefined8 *)(param_1 + 0x18a0) = *(undefined8 *)(param_1 + 0x1790);
    *(undefined1 *)(param_1 + 0x17f0) = 1;
    *(undefined8 *)(param_1 + 0x17e8) = 0;
  }
  return;
}



/* 1403053c0  FUN_1403053c0  size=536 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 536 bytes, 132 instrs, 18 branches; api: FUN_14014aa00; text:
   "seFBO::Invalidate"; callers: 30, callees: 6 */

void FUN_1403053c0(longlong param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  undefined1 auStackY_88 [32];
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((DAT_140807c26 != '\0') && (piVar5 = (int *)(param_1 + 0x50), *piVar5 != 0)) {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      do {
        if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
          iVar3 = 0;
          if (0 < *(int *)(param_1 + 0x24)) {
            do {
              (*DAT_140804e68)(*piVar5,iVar3);
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_1 + 0x24));
          }
        }
        else {
          (*DAT_140804e68)(*piVar5,0);
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x2c));
    }
    if (((byte)*(undefined4 *)(param_1 + 0x28) & 0x41) == 1) {
      (*DAT_140804e68)(*(undefined4 *)(param_1 + 4),0);
    }
    if ((DAT_140807ed4 != '\0') && (cVar1 = FUN_14030bc90(L"seFBO::Invalidate"), cVar1 != '\0')) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x7a00 + lVar6 * 2) != 0);
      FUN_14001f2d0(local_30);
      FUN_1402542a0(&local_50,local_30);
      puVar2 = &local_50;
      if (0xf < uStack_38) {
        puVar2 = (undefined1 *)CONCAT71(uStack_4f,local_50);
      }
      FUN_14029dec0(&DAT_14069309c,puVar2);
      if (0xf < uStack_38) {
        if ((0xfff < uStack_38 + 1) &&
           (0x1f < (CONCAT71(uStack_4f,local_50) - *(longlong *)(CONCAT71(uStack_4f,local_50) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 0xf;
      local_50 = 0;
      if (7 < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] * 2 + 2U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 1403055e0  FUN_1403055e0  size=286 */

/* [analysis] engine; 286 bytes, 75 instrs, 12 branches; text: "seFBO::Invalidate"; callers: 0,
   callees: 2 */

void FUN_1403055e0(longlong param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  if (DAT_140807c26 != '\0') {
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      lVar6 = 0;
      cVar1 = DAT_140807c26;
      do {
        lVar5 = *(longlong *)(param_1 + 0x20) + lVar6;
        if ((cVar1 != '\0') && (puVar4 = (undefined4 *)(lVar5 + 0x50), *(int *)(lVar5 + 0x50) != 0))
        {
          iVar3 = 0;
          if (0 < *(int *)(lVar5 + 0x2c)) {
            do {
              if ((*(uint *)(lVar5 + 0x28) & 0x200) == 0) {
                iVar2 = 0;
                if (0 < *(int *)(lVar5 + 0x24)) {
                  do {
                    (*DAT_140804e68)(*puVar4,iVar2);
                    iVar2 = iVar2 + 1;
                  } while (iVar2 < *(int *)(lVar5 + 0x24));
                }
              }
              else {
                (*DAT_140804e68)(*puVar4,0);
              }
              iVar3 = iVar3 + 1;
              puVar4 = puVar4 + 1;
            } while (iVar3 < *(int *)(lVar5 + 0x2c));
          }
          if (((byte)*(undefined4 *)(lVar5 + 0x28) & 0x41) == 1) {
            (*DAT_140804e68)(*(undefined4 *)(lVar5 + 4),0);
          }
          FUN_14030fb00(L"seFBO::Invalidate");
          cVar1 = DAT_140807c26;
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 0x68;
      } while (iVar7 < *(int *)(param_1 + 0xc));
    }
    FUN_1403053c0(param_1 + 0x28);
    FUN_1403053c0(param_1 + 0x90);
  }
  return;
}



/* 140305710  FUN_140305710  size=564 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 564 bytes, 116 instrs, 0 branches; callers: 1, callees: 3 */

void FUN_140305710(longlong param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined1 auStack_138 [32];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [64];
  undefined1 local_98 [64];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_138;
  local_118 = 0x3f7d70a4;
  uStack_110 = 0;
  local_108 = 0x3f7d70a400000000;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0x3f800000;
  local_e8 = 0;
  uStack_e0 = 0x3f800000bf800000;
  FUN_140028e30(local_d8,&DAT_1419d49c4,&DAT_1419d5280);
  puVar2 = &DAT_1407fb810;
  if ((*(byte *)(param_1 + 0x1758) & 1) == 0) {
    puVar2 = DAT_14080b610;
  }
  uVar1 = FUN_140028e30(local_98,&local_118,&DAT_1407f4a60);
  uVar1 = FUN_140028e30(local_58,uVar1,local_d8);
  FUN_140316ca0(uVar1,puVar2);
  puVar2 = &DAT_1407fb810;
  if ((*(byte *)(param_1 + 0x1838) & 1) == 0) {
    puVar2 = DAT_14080b618;
  }
  uVar1 = FUN_140028e30(local_98,&local_118,&DAT_1407f4aa0);
  uVar1 = FUN_140028e30(local_58,uVar1,local_d8);
  FUN_140316ca0(uVar1,puVar2);
  puVar2 = &DAT_1407fb810;
  if ((*(byte *)(param_1 + 0x1918) & 1) == 0) {
    puVar2 = DAT_14080b620;
  }
  uVar1 = FUN_140028e30(local_98,&local_118,&DAT_1407f4ae0);
  uVar1 = FUN_140028e30(local_58,uVar1,local_d8);
  FUN_140316ca0(uVar1,puVar2);
  puVar2 = &DAT_1407fb810;
  if ((*(byte *)(param_1 + 0x19f8) & 1) == 0) {
    puVar2 = DAT_14080b628;
  }
  uVar1 = FUN_140028e30(local_98,&local_118,&DAT_1407f4b20);
  uVar1 = FUN_140028e30(local_58,uVar1,local_d8);
  FUN_140316ca0(uVar1,puVar2);
  puVar2 = &DAT_1407fb810;
  if ((*(byte *)(param_1 + 0x1ad8) & 1) == 0) {
    puVar2 = DAT_14080b630;
  }
  uVar1 = FUN_140028e30(local_98,&local_118,&DAT_1407f4b60);
  uVar1 = FUN_140028e30(local_58,uVar1,local_d8);
  FUN_140316ca0(uVar1,puVar2);
  puVar2 = &DAT_1407fb810;
  if ((*(byte *)(param_1 + 0x1bb8) & 1) == 0) {
    puVar2 = DAT_14080b638;
  }
  uVar1 = FUN_140028e30(local_98,&local_118,&DAT_1407f4ba0);
  uVar1 = FUN_140028e30(local_58,uVar1,local_d8);
  FUN_140316ca0(uVar1,puVar2);
  return;
}



/* 140305950  FUN_140305950  size=550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 550 bytes, 102 instrs, 3 branches; callers: 1, callees: 4 */

void FUN_140305950(longlong param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_288 [32];
  undefined8 local_268;
  undefined4 local_260;
  undefined8 local_25c;
  undefined8 local_254;
  undefined4 local_24c;
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined8 local_234;
  undefined4 local_22c;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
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
  double local_148;
  double local_140;
  double local_138;
  undefined8 local_130;
  undefined1 local_128 [128];
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_288;
  if (*(int *)(param_1 + 0x17e8) == DAT_140855110) {
    puVar2 = &DAT_1407fb7e0;
    if (*(char *)(param_1 + 0x17f1) == '\0') {
      puVar2 = (undefined4 *)&DAT_1407fb7d0;
    }
  }
  else {
    puVar2 = (undefined4 *)&DAT_1407fb850;
  }
  local_148 = -*(double *)(param_1 + 0x30);
  local_140 = -*(double *)(param_1 + 0x38);
  local_138 = -*(double *)(param_1 + 0x40);
  if (1 < *(int *)(param_1 + 0x17b0)) {
    local_148 = local_148 / 3.240779289444365e-14;
    local_140 = local_140 / 3.240779289444365e-14;
    local_138 = -*(double *)(param_1 + 0x40) / 3.240779289444365e-14;
  }
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_130 = 0x3ff0000000000000;
  local_220 = *(undefined8 *)(param_1 + 0x60);
  local_168 = 0;
  uStack_160 = 0;
  local_228 = *(undefined8 *)(param_1 + 0x48);
  local_208 = *(undefined8 *)(param_1 + 0x50);
  local_218 = *(undefined8 *)(param_1 + 0x78);
  local_1f8 = *(undefined8 *)(param_1 + 0x80);
  local_200 = *(undefined8 *)(param_1 + 0x68);
  local_1e0 = *(undefined8 *)(param_1 + 0x70);
  local_1e8 = *(undefined8 *)(param_1 + 0x58);
  local_1d8 = *(undefined8 *)(param_1 + 0x88);
  local_158 = 0x3ff0000000000000;
  uStack_150 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_210 = 0;
  local_1f0 = 0;
  local_1d0 = 0;
  local_22c = 0x3f800000;
  local_240 = 0x3f800000;
  local_254 = 0x3f800000;
  local_268 = 0x3f800000;
  local_234 = 0;
  local_238 = 0;
  local_248 = 0;
  local_24c = 0;
  local_25c = 0;
  local_260 = 0;
  local_188 = 0;
  uStack_180 = 0x3ff0000000000000;
  local_1b8 = 0;
  uStack_1b0 = 0x3ff0000000000000;
  uVar1 = FUN_140023920(local_128,&local_228,&local_1a8);
  uVar1 = FUN_140023920(local_a8,uVar1,&DAT_1419d5180);
  FUN_140443c30(uVar1,&local_268);
  FUN_140316ca0(&local_268,puVar2);
  return;
}



/* 140305b80  FUN_140305b80  size=247 */

/* [analysis] engine; 247 bytes, 51 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140305b80(longlong param_1,float param_2,float param_3,float param_4,float param_5)

{
  int *piVar1;
  
  piVar1 = &DAT_140e7f690;
  if (DAT_140e7f688 != (int *)0x0) {
    piVar1 = DAT_140e7f688;
  }
  FUN_1403176b0(param_2,param_3,param_4,param_5,0xbf800000,
                *(undefined4 *)(param_1 + 0x1798 + (longlong)*piVar1 * 4));
  FUN_140317ee0(param_2 + 1.0,param_3 + 1.0,param_4 - 1.0,param_5 - 1.0);
  return;
}



/* 140305c80  FUN_140305c80  size=1100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1100 bytes, 208 instrs, 5 branches; callers: 1, callees: 9 */

void FUN_140305c80(longlong param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_1c8 [32];
  undefined4 *local_1a8;
  float local_198;
  float local_194;
  float local_190;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138 [16];
  undefined8 local_128;
  undefined8 uStack_120;
  float local_118 [6];
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  local_1a8._0_4_ = param_5;
  local_190 = param_3;
  FUN_140308120(param_1 + 0x90);
  local_1a8 = (undefined4 *)CONCAT44(local_1a8._4_4_,param_5);
  fVar17 = (float)(int)((float)(int)param_2 - param_4);
  FUN_140308120(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0xc) + -1;
  lVar10 = (longlong)iVar6;
  if (-1 < iVar6) {
    local_198 = param_4 - 2.0;
    local_194 = param_3 + 1.0;
    lVar11 = lVar10 * 0x68;
    do {
      lVar9 = *(longlong *)(param_1 + 0x20) + lVar11;
      local_118[1] = 0.0;
      local_118[2] = 0.0;
      local_118[3] = 0.0;
      local_118[4] = 0.0;
      uStack_100 = 0;
      uStack_e0 = 0;
      iVar6 = *(int *)(lVar9 + 0x10);
      fVar16 = param_4 / (float)DAT_1407fba58;
      uStack_dc = 0x3f800000;
      fVar18 = param_5 / (float)DAT_1407fba5c;
      piVar8 = &DAT_140e7f690;
      if (DAT_140e7f688 != (int *)0x0) {
        piVar8 = DAT_140e7f688;
      }
      local_f8 = 0;
      uStack_f0 = 0x3f800000;
      uStack_ec = 0;
      fVar17 = (float)(int)(fVar17 - param_4);
      fVar14 = fVar17 / (float)DAT_1407fba58;
      param_3 = param_3 / (float)DAT_1407fba5c;
      fVar14 = ((fVar14 + fVar14) - 1.0) + fVar16;
      fVar15 = (1.0 - (param_3 + param_3)) - fVar18;
      local_118[0] = fVar16;
      local_118[5] = fVar18;
      local_e8 = fVar14;
      fStack_e4 = fVar15;
      if (iVar6 < 1) {
        (*(code *)PTR_FUN_14075f6a8)
                  (0x84c0,0xde1,*(undefined4 *)(lVar9 + 0x50 + (longlong)*piVar8 * 4));
        FUN_140310d60(local_118);
      }
      else {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x9100);
        cVar5 = FUN_1405d2f90(&DAT_1407ed9c0);
        auVar13 = local_138;
        uVar4 = DAT_140e67370;
        if (cVar5 != '\0') {
          uStack_e0 = 0;
          uStack_dc = 0x3f800000;
          local_118[1] = 0.0;
          local_118[2] = 0.0;
          local_118[3] = 0.0;
          local_118[4] = 0.0;
          uStack_100 = 0;
          local_148 = _DAT_1407fb840;
          uStack_140 = _DAT_1407fb848;
          local_138._0_8_ = local_138._4_8_ << 0x20;
          local_138._12_4_ = auVar13._12_4_;
          local_138._8_4_ = 0x3f800000;
          local_118[0] = fVar16;
          local_118[5] = fVar18;
          local_e8 = fVar14;
          fStack_e4 = fVar15;
          pfVar7 = (float *)FUN_140195db0();
          uVar1 = local_138._8_4_;
          *pfVar7 = fVar16;
          pfVar7[1] = 0.0;
          pfVar7[2] = 0.0;
          pfVar7[3] = 0.0;
          pfVar7[4] = 0.0;
          pfVar7[5] = fVar18;
          pfVar7[6] = 0.0;
          pfVar7[7] = 0.0;
          pfVar7[8] = 0.0;
          pfVar7[9] = 0.0;
          pfVar7[10] = 1.0;
          pfVar7[0xb] = 0.0;
          auVar2._4_8_ = local_138._8_8_;
          auVar2._0_4_ = local_138._0_4_;
          auVar13._0_8_ = auVar2._0_8_ << 0x20;
          auVar13._8_4_ = uVar1;
          auVar13._12_4_ = local_138._12_4_;
          pfVar7[0xc] = fVar14;
          pfVar7[0xd] = fVar15;
          pfVar7[0xe] = 0.0;
          pfVar7[0xf] = 1.0;
          *(undefined8 *)(pfVar7 + 0x10) = local_148;
          *(undefined8 *)(pfVar7 + 0x12) = uStack_140;
          auVar3._4_8_ = auVar13._8_8_;
          auVar3._0_4_ = local_138._0_4_;
          auVar12._0_8_ = auVar3._0_8_ << 0x20;
          auVar12._8_4_ = (float)iVar6;
          local_138._0_8_ = auVar12._4_8_;
          local_138._8_4_ = uVar1;
          local_138._12_4_ = uVar4;
          *(undefined1 (*) [16])(pfVar7 + 0x14) = local_138;
          *(undefined8 *)(pfVar7 + 0x18) = local_128;
          *(undefined8 *)(pfVar7 + 0x1a) = uStack_120;
          (*DAT_1408026a0)(DAT_1407ed980);
          FUN_140331400(&DAT_140e6349c);
          FUN_1402d3300(&DAT_1407ed980);
        }
      }
      local_1a8 = &DAT_1407fb840;
      FUN_140317ee0(fVar17 + 1.0);
      lVar11 = lVar11 + -0x68;
      lVar10 = lVar10 + -1;
      param_3 = local_190;
    } while (-1 < lVar10);
  }
  return;
}



/* 1403060e0  FUN_1403060e0  size=981 */

/* [analysis] opengl-renderer; 981 bytes, 260 instrs, 45 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 20, callees: 1 */

void FUN_1403060e0(longlong param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if ((*(byte *)(param_1 + 0x1e38) & 2) == 0) {
    piVar4 = (int *)(param_1 + 0x16b8);
    puVar3 = (undefined4 *)(param_1 + 0x1708);
    if ((*(int *)(param_1 + 0x1708) != 0) && (*(int *)(param_1 + 0x16cc) != 0x8513)) {
      glDeleteTextures(*(undefined4 *)(param_1 + 0x16e4),puVar3);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x16e4)) {
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x16e4));
      }
    }
    if (*(int *)(param_1 + 0x16bc) != 0) {
      glDeleteTextures(1,param_1 + 0x16bc);
      *(undefined4 *)(param_1 + 0x16bc) = 0;
    }
    if (*(int *)(param_1 + 0x16c0) != 0) {
      (*DAT_140804450)(1,param_1 + 0x16c0);
      *(undefined4 *)(param_1 + 0x16c0) = 0;
    }
    if (*piVar4 != 0) {
      (*DAT_140804438)(1,piVar4);
      *piVar4 = 0;
    }
    *(undefined8 *)(param_1 + 0x1700) = 0;
    piVar1 = (int *)(param_1 + 0x1798);
    *(undefined8 *)(param_1 + 0x16f8) = 0;
    piVar4 = (int *)(param_1 + 0x17e8);
    if ((*piVar4 != 0) && (*(int *)(param_1 + 0x17ac) != 0x8513)) {
      glDeleteTextures(*(undefined4 *)(param_1 + 0x17c4),piVar4);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x17c4)) {
        do {
          *piVar4 = 0;
          piVar4 = piVar4 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x17c4));
      }
    }
    if (*(int *)(param_1 + 0x179c) != 0) {
      glDeleteTextures(1,param_1 + 0x179c);
      *(undefined4 *)(param_1 + 0x179c) = 0;
    }
    if (*(int *)(param_1 + 0x17a0) != 0) {
      (*DAT_140804450)(1,param_1 + 0x17a0);
      *(undefined4 *)(param_1 + 0x17a0) = 0;
    }
    if (*piVar1 != 0) {
      (*DAT_140804438)(1,piVar1);
      *piVar1 = 0;
    }
    *(undefined8 *)(param_1 + 0x17e0) = 0;
    *(undefined8 *)(param_1 + 0x17d8) = 0;
    piVar4 = (int *)(param_1 + 0x1878);
    puVar3 = (undefined4 *)(param_1 + 0x18c8);
    if ((*(int *)(param_1 + 0x18c8) != 0) && (*(int *)(param_1 + 0x188c) != 0x8513)) {
      glDeleteTextures(*(undefined4 *)(param_1 + 0x18a4),puVar3);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x18a4)) {
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x18a4));
      }
    }
    if (*(int *)(param_1 + 0x187c) != 0) {
      glDeleteTextures(1,param_1 + 0x187c);
      *(undefined4 *)(param_1 + 0x187c) = 0;
    }
    if (*(int *)(param_1 + 0x1880) != 0) {
      (*DAT_140804450)(1,param_1 + 0x1880);
      *(undefined4 *)(param_1 + 0x1880) = 0;
    }
    if (*piVar4 != 0) {
      (*DAT_140804438)(1,piVar4);
      *piVar4 = 0;
    }
    *(undefined8 *)(param_1 + 0x18c0) = 0;
    *(undefined8 *)(param_1 + 0x18b8) = 0;
    piVar4 = (int *)(param_1 + 0x1958);
    puVar3 = (undefined4 *)(param_1 + 0x19a8);
    if ((*(int *)(param_1 + 0x19a8) != 0) && (*(int *)(param_1 + 0x196c) != 0x8513)) {
      glDeleteTextures(*(undefined4 *)(param_1 + 0x1984),puVar3);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x1984)) {
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x1984));
      }
    }
    if (*(int *)(param_1 + 0x195c) != 0) {
      glDeleteTextures(1,param_1 + 0x195c);
      *(undefined4 *)(param_1 + 0x195c) = 0;
    }
    if (*(int *)(param_1 + 0x1960) != 0) {
      (*DAT_140804450)(1,param_1 + 0x1960);
      *(undefined4 *)(param_1 + 0x1960) = 0;
    }
    if (*piVar4 != 0) {
      (*DAT_140804438)(1,piVar4);
      *piVar4 = 0;
    }
    *(undefined8 *)(param_1 + 0x19a0) = 0;
    *(undefined8 *)(param_1 + 0x1998) = 0;
    piVar4 = (int *)(param_1 + 0x1a38);
    puVar3 = (undefined4 *)(param_1 + 0x1a88);
    if ((*(int *)(param_1 + 0x1a88) != 0) && (*(int *)(param_1 + 0x1a4c) != 0x8513)) {
      glDeleteTextures(*(undefined4 *)(param_1 + 0x1a64),puVar3);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x1a64)) {
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x1a64));
      }
    }
    if (*(int *)(param_1 + 0x1a3c) != 0) {
      glDeleteTextures(1,param_1 + 0x1a3c);
      *(undefined4 *)(param_1 + 0x1a3c) = 0;
    }
    if (*(int *)(param_1 + 0x1a40) != 0) {
      (*DAT_140804450)(1,param_1 + 0x1a40);
      *(undefined4 *)(param_1 + 0x1a40) = 0;
    }
    if (*piVar4 != 0) {
      (*DAT_140804438)(1,piVar4);
      *piVar4 = 0;
    }
    *(undefined8 *)(param_1 + 0x1a80) = 0;
    *(undefined8 *)(param_1 + 0x1a78) = 0;
    piVar4 = (int *)(param_1 + 0x1b18);
    puVar3 = (undefined4 *)(param_1 + 0x1b68);
    if ((*(int *)(param_1 + 0x1b68) != 0) && (*(int *)(param_1 + 0x1b2c) != 0x8513)) {
      glDeleteTextures(*(undefined4 *)(param_1 + 0x1b44),puVar3);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x1b44)) {
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x1b44));
      }
    }
    if (*(int *)(param_1 + 0x1b1c) != 0) {
      glDeleteTextures(1,param_1 + 0x1b1c);
      *(undefined4 *)(param_1 + 0x1b1c) = 0;
    }
    if (*(int *)(param_1 + 0x1b20) != 0) {
      (*DAT_140804450)(1,param_1 + 0x1b20);
      *(undefined4 *)(param_1 + 0x1b20) = 0;
    }
    if (*piVar4 != 0) {
      (*DAT_140804438)(1,piVar4);
      *piVar4 = 0;
    }
    *(undefined8 *)(param_1 + 0x1b60) = 0;
    *(undefined8 *)(param_1 + 7000) = 0;
    if (*(int *)(param_1 + 0x1670) != 0) {
      glDeleteTextures(1,param_1 + 0x1670);
      *(undefined4 *)(param_1 + 0x1670) = 0;
    }
    if (*(int *)(param_1 + 0x1674) != 0) {
      glDeleteTextures(1);
      *(undefined4 *)(param_1 + 0x1670) = 0;
    }
  }
  FUN_140300ee0(param_1 + 0x1bc0);
  FUN_140300ee0(param_1 + 0x1c28);
  *(byte *)(param_1 + 0x1e38) = *(byte *)(param_1 + 0x1e38) & 0xfc;
  *(undefined8 *)(param_1 + 0x1e30) = 0;
  *(undefined8 *)(param_1 + 0x1e28) = 0;
  return;
}



/* 1403064c0  FUN_1403064c0  size=15 */

/* [analysis] engine; 15 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1403064c0(void)

{
  FUN_140300ee0();
  return;
}



/* 1403064e0  FUN_1403064e0  size=665 */

/* [analysis] engine; 665 bytes, 96 instrs, 0 branches; callers: 3, callees: 3 */

longlong FUN_1403064e0(longlong param_1)

{
  FUN_14057a940();
  _eh_vector_constructor_iterator_
            ((void *)(param_1 + 0x1680),0xe0,6,(_func_void_void_ptr *)&LAB_140049bd0,FUN_140023780);
  *(undefined8 *)(param_1 + 0x1bcc) = 0x812d;
  *(undefined8 *)(param_1 + 0x1bc4) = 0;
  *(undefined8 *)(param_1 + 0x1c14) = 0;
  *(undefined4 *)(param_1 + 0x1c10) = 0;
  *(undefined4 *)(param_1 + 0x1bc0) = 0;
  *(undefined8 *)(param_1 + 0x1bd4) = 0;
  *(undefined8 *)(param_1 + 0x1be8) = 0;
  *(undefined8 *)(param_1 + 0x1bdc) = 0;
  *(undefined8 *)(param_1 + 0x1bf0) = 0;
  *(undefined8 *)(param_1 + 0x1bf8) = 0;
  *(undefined8 *)(param_1 + 0x1c08) = 0;
  *(undefined8 *)(param_1 + 0x1c00) = 0;
  *(undefined8 *)(param_1 + 0x1c1c) = 0;
  *(undefined4 *)(param_1 + 0x1be4) = 1;
  *(undefined8 *)(param_1 + 0x1c2c) = 0;
  *(undefined8 *)(param_1 + 0x1c7c) = 0;
  *(undefined4 *)(param_1 + 0x1c78) = 0;
  *(undefined4 *)(param_1 + 0x1c28) = 0;
  *(undefined8 *)(param_1 + 0x1c3c) = 0;
  *(undefined8 *)(param_1 + 0x1c34) = 0x812d;
  *(undefined4 *)(param_1 + 0x1c4c) = 1;
  *(undefined8 *)(param_1 + 0x1c50) = 0;
  *(undefined8 *)(param_1 + 0x1c44) = 0;
  *(undefined8 *)(param_1 + 0x1c58) = 0;
  *(undefined8 *)(param_1 + 0x1c60) = 0;
  *(undefined8 *)(param_1 + 0x1c70) = 0;
  *(undefined8 *)(param_1 + 0x1c68) = 0;
  *(undefined8 *)(param_1 + 0x1c84) = 0;
  *(undefined8 *)(param_1 + 0x1ca0) = 0;
  *(undefined8 *)(param_1 + 0x1ca8) = 0;
  *(undefined8 *)(param_1 + 0x1cb0) = 0;
  *(undefined8 *)(param_1 + 0x1cb8) = 0;
  *(undefined8 *)(param_1 + 0x1cc0) = 0;
  *(undefined8 *)(param_1 + 0x1cc8) = 0;
  *(undefined8 *)(param_1 + 0x1cd0) = 0;
  *(undefined8 *)(param_1 + 0x1cd8) = 0;
  *(undefined8 *)(param_1 + 0x1d88) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1d60) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1d38) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1d10) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1d80) = 0;
  *(undefined8 *)(param_1 + 0x1d78) = 0;
  *(undefined8 *)(param_1 + 0x1d70) = 0;
  *(undefined8 *)(param_1 + 0x1d68) = 0;
  *(undefined8 *)(param_1 + 0x1d58) = 0;
  *(undefined8 *)(param_1 + 0x1d50) = 0;
  *(undefined8 *)(param_1 + 0x1d48) = 0;
  *(undefined8 *)(param_1 + 0x1d40) = 0;
  *(undefined8 *)(param_1 + 0x1d30) = 0;
  *(undefined8 *)(param_1 + 0x1d28) = 0;
  *(undefined8 *)(param_1 + 0x1d20) = 0;
  *(undefined8 *)(param_1 + 0x1d18) = 0;
  *(undefined8 *)(param_1 + 0x1dd0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1dd8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1de0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1de8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1df0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1df8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1e08) = 0;
  *(undefined8 *)(param_1 + 0x1e10) = 0;
  *(undefined8 *)(param_1 + 0x1e18) = 0;
  *(undefined8 *)(param_1 + 0x1e20) = 7;
  *(undefined2 *)(param_1 + 0x1e08) = 0;
  *(byte *)(param_1 + 0x1e38) = *(byte *)(param_1 + 0x1e38) & 0x50;
  *(uint *)(param_1 + 0x1e3c) = *(uint *)(param_1 + 0x1e3c) & 0xfffffffc;
  *(undefined8 *)(param_1 + 0x1668) = 0;
  *(undefined8 *)(param_1 + 0x1658) = 0;
  *(undefined8 *)(param_1 + 0x1660) = 0;
  *(undefined8 *)(param_1 + 0x1678) = 0;
  *(undefined8 *)(param_1 + 0x1670) = 0;
  *(undefined8 *)(param_1 + 0x1c98) = 0;
  *(undefined8 *)(param_1 + 0x1c90) = 0;
  *(undefined8 *)(param_1 + 0x1e30) = 0;
  *(undefined8 *)(param_1 + 0x1e28) = 0;
  *(undefined8 *)(param_1 + 0x1cf8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x1d90) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x1d08) = 0x3ff0000000000000;
  FUN_140306fb0(param_1);
  return param_1;
}



/* 140306780  FUN_140306780  size=2077 */

/* [analysis] opengl-renderer; 2077 bytes, 401 instrs, 26 branches; api: glGenTextures
   (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL), glFinish (OPENGL32.DLL); text:
   "seSkybox::Create() Multisampling for skybox faces is not supprted "; callers: 15, callees: 7 */

void FUN_140306780(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                  undefined4 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  bool bVar9;
  
  *(uint *)(param_1 + 0x1668) = param_4;
  uVar7 = 1;
  if (1 < (int)param_2) {
    uVar7 = param_2;
  }
  uVar6 = 1;
  if (1 < (int)param_3) {
    uVar6 = param_3;
  }
  if ((param_4 >> 8 & 1) == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
    uVar2 = uVar6;
    if ((int)uVar6 < (int)uVar7) {
      uVar2 = uVar7;
    }
    for (; 1 < uVar2; uVar2 = uVar2 >> 1) {
      iVar5 = iVar5 + 1;
    }
    iVar5 = iVar5 + 1;
  }
  *(undefined8 *)(param_1 + 0x1e30) = 0;
  *(undefined8 *)(param_1 + 0x1e28) = 0;
  uVar3 = 0x80e1;
  if ((param_4 >> 0x12 & 1) != 0) {
    uVar3 = 0x1908;
  }
  *(undefined4 *)(param_1 + 0x165c) = uVar3;
  if ((param_4 & 2) == 0) {
    *(undefined4 *)(param_1 + 0x1658) = 0x8058;
    uVar3 = 4;
    *(undefined4 *)(param_1 + 0x1660) = 0x1401;
  }
  else {
    bVar9 = (param_4 & 0x2000) != 0;
    uVar3 = DAT_14075f6b0;
    if (bVar9) {
      uVar3 = DAT_14075f6bc;
    }
    *(undefined4 *)(param_1 + 0x1658) = uVar3;
    uVar3 = 0x1406;
    if (bVar9) {
      uVar3 = 0x140b;
    }
    *(undefined4 *)(param_1 + 0x1660) = uVar3;
    uVar3 = 0x10;
    if (bVar9) {
      uVar3 = 8;
    }
  }
  *(undefined4 *)(param_1 + 0x1664) = uVar3;
  if ((param_4 & 0x40) == 0) {
    if ((param_4 & 0x200) != 0) {
      FUN_14029dfe0("seSkybox::Create() Multisampling for skybox faces is not supprted\n");
    }
    FUN_1403010f0(param_1 + 0x16b8,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),0);
    *(byte *)(param_1 + 0x1758) = *(byte *)(param_1 + 0x1758) & 0xfd;
    *(longlong *)(param_1 + 0x1e28) =
         *(longlong *)(param_1 + 0x1e28) + *(longlong *)(param_1 + 0x16f8);
    *(longlong *)(param_1 + 0x1e30) =
         *(longlong *)(param_1 + 0x1e30) + *(longlong *)(param_1 + 0x1700);
    if ((*(uint *)(param_1 + 0x1668) & 0x200) != 0) {
      FUN_14029dfe0("seSkybox::Create() Multisampling for skybox faces is not supprted\n");
    }
    FUN_1403010f0(param_1 + 0x1798,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),0);
    *(byte *)(param_1 + 0x1838) = *(byte *)(param_1 + 0x1838) & 0xfd;
    *(longlong *)(param_1 + 0x1e28) =
         *(longlong *)(param_1 + 0x1e28) + *(longlong *)(param_1 + 0x17d8);
    *(longlong *)(param_1 + 0x1e30) =
         *(longlong *)(param_1 + 0x1e30) + *(longlong *)(param_1 + 0x17e0);
    if ((*(uint *)(param_1 + 0x1668) & 0x200) != 0) {
      FUN_14029dfe0("seSkybox::Create() Multisampling for skybox faces is not supprted\n");
    }
    FUN_1403010f0(param_1 + 0x1878,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),0);
    *(byte *)(param_1 + 0x1918) = *(byte *)(param_1 + 0x1918) & 0xfd;
    *(longlong *)(param_1 + 0x1e28) =
         *(longlong *)(param_1 + 0x1e28) + *(longlong *)(param_1 + 0x18b8);
    *(longlong *)(param_1 + 0x1e30) =
         *(longlong *)(param_1 + 0x1e30) + *(longlong *)(param_1 + 0x18c0);
    if ((*(uint *)(param_1 + 0x1668) & 0x200) != 0) {
      FUN_14029dfe0("seSkybox::Create() Multisampling for skybox faces is not supprted\n");
    }
    FUN_1403010f0(param_1 + 0x1958,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),0);
    *(byte *)(param_1 + 0x19f8) = *(byte *)(param_1 + 0x19f8) & 0xfd;
    *(longlong *)(param_1 + 0x1e28) =
         *(longlong *)(param_1 + 0x1e28) + *(longlong *)(param_1 + 0x1998);
    *(longlong *)(param_1 + 0x1e30) =
         *(longlong *)(param_1 + 0x1e30) + *(longlong *)(param_1 + 0x19a0);
    if ((*(uint *)(param_1 + 0x1668) & 0x200) != 0) {
      FUN_14029dfe0("seSkybox::Create() Multisampling for skybox faces is not supprted\n");
    }
    FUN_1403010f0(param_1 + 0x1a38,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),0);
    *(byte *)(param_1 + 0x1ad8) = *(byte *)(param_1 + 0x1ad8) & 0xfd;
    *(longlong *)(param_1 + 0x1e28) =
         *(longlong *)(param_1 + 0x1e28) + *(longlong *)(param_1 + 0x1a78);
    *(longlong *)(param_1 + 0x1e30) =
         *(longlong *)(param_1 + 0x1e30) + *(longlong *)(param_1 + 0x1a80);
    if ((*(uint *)(param_1 + 0x1668) & 0x200) != 0) {
      FUN_14029dfe0("seSkybox::Create() Multisampling for skybox faces is not supprted\n");
    }
    FUN_1403010f0(param_1 + 0x1b18,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),0);
    *(byte *)(param_1 + 0x1bb8) = *(byte *)(param_1 + 0x1bb8) & 0xfd;
    *(longlong *)(param_1 + 0x1e28) =
         *(longlong *)(param_1 + 0x1e28) + *(longlong *)(param_1 + 7000);
    *(longlong *)(param_1 + 0x1e30) =
         *(longlong *)(param_1 + 0x1e30) + *(longlong *)(param_1 + 0x1b60);
  }
  else {
    if ((param_4 & 0x200) != 0) {
      FUN_14029dfe0("seSkybox::Create() Multisampling for skybox faces is not supprted\n");
    }
    uVar2 = *(uint *)(param_1 + 0x1668);
    *(undefined4 *)(param_1 + 0x167c) = 0x812d;
    if ((char)uVar2 < '\0') {
      *(undefined4 *)(param_1 + 0x167c) = 0x812f;
    }
    else if ((uVar2 >> 10 & 1) == 0) {
      if ((uVar2 >> 0xb & 1) != 0) {
        *(undefined4 *)(param_1 + 0x167c) = 0x8370;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x167c) = 0x2901;
    }
    puVar1 = (undefined4 *)(param_1 + 0x1670);
    glGenTextures(1,puVar1);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*puVar1);
    (*DAT_140800f48)(0x8513,iVar5,*(undefined4 *)(param_1 + 0x1658),uVar7,uVar6);
    glTexParameteri(0x8513,0x2802,*(undefined4 *)(param_1 + 0x167c));
    glTexParameteri(0x8513,0x2803,*(undefined4 *)(param_1 + 0x167c));
    glTexParameteri(0x8513,0x8072,*(undefined4 *)(param_1 + 0x167c));
    uVar8 = 0x2601;
    if ((*(uint *)(param_1 + 0x1668) & 0x100) != 0) {
      uVar8 = 0x2703;
    }
    glTexParameteri(0x8513,0x2801,uVar8);
    glTexParameteri(0x8513,0x2800,0x2601);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,0);
    lVar4 = FUN_1402feef0(param_1,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1664));
    *(longlong *)(param_1 + 0x1e28) = *(longlong *)(param_1 + 0x1e28) + lVar4;
    *(longlong *)(param_1 + 0x1e30) = *(longlong *)(param_1 + 0x1e30) + lVar4;
    if ((DAT_14075c679 != '\0') && ((*(byte *)(param_1 + 0x1668) & 8) != 0)) {
      glGenTextures(1,param_1 + 0x1674);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1674));
      (*DAT_140800f48)(0x8513,iVar5,*(undefined4 *)(param_1 + 0x1658),uVar7,uVar6);
      glTexParameteri(0x8513,0x2802,*(undefined4 *)(param_1 + 0x167c));
      glTexParameteri(0x8513,0x2803,*(undefined4 *)(param_1 + 0x167c));
      glTexParameteri(0x8513,0x8072,*(undefined4 *)(param_1 + 0x167c));
      uVar8 = 0x2601;
      if ((*(uint *)(param_1 + 0x1668) & 0x100) != 0) {
        uVar8 = 0x2703;
      }
      glTexParameteri(0x8513,0x2801,uVar8);
      glTexParameteri(0x8513,0x2800,0x2601);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,0);
      lVar4 = FUN_1402feef0(param_1,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1664));
      *(longlong *)(param_1 + 0x1e28) = *(longlong *)(param_1 + 0x1e28) + lVar4;
      *(longlong *)(param_1 + 0x1e30) = *(longlong *)(param_1 + 0x1e30) + lVar4;
    }
    FUN_1402ff8d0(param_1 + 0x16b8,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),0,*puVar1,
                  *(undefined4 *)(param_1 + 0x1674),*(undefined4 *)(param_1 + 0x1678));
    *(byte *)(param_1 + 0x1758) = *(byte *)(param_1 + 0x1758) & 0xfd;
    FUN_1402ff8d0(param_1 + 0x1798,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),1,*puVar1,
                  *(undefined4 *)(param_1 + 0x1674),*(undefined4 *)(param_1 + 0x1678));
    *(byte *)(param_1 + 0x1838) = *(byte *)(param_1 + 0x1838) & 0xfd;
    FUN_1402ff8d0(param_1 + 0x1878,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),2,*puVar1,
                  *(undefined4 *)(param_1 + 0x1674),*(undefined4 *)(param_1 + 0x1678));
    *(byte *)(param_1 + 0x1918) = *(byte *)(param_1 + 0x1918) & 0xfd;
    FUN_1402ff8d0(param_1 + 0x1958,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),3,*puVar1,
                  *(undefined4 *)(param_1 + 0x1674),*(undefined4 *)(param_1 + 0x1678));
    *(byte *)(param_1 + 0x19f8) = *(byte *)(param_1 + 0x19f8) & 0xfd;
    FUN_1402ff8d0(param_1 + 0x1a38,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),4,*puVar1,
                  *(undefined4 *)(param_1 + 0x1674),*(undefined4 *)(param_1 + 0x1678));
    *(byte *)(param_1 + 0x1ad8) = *(byte *)(param_1 + 0x1ad8) & 0xfd;
    FUN_1402ff8d0(param_1 + 0x1b18,uVar7,uVar6,*(undefined4 *)(param_1 + 0x1668),5,*puVar1,
                  *(undefined4 *)(param_1 + 0x1674),*(undefined4 *)(param_1 + 0x1678));
    *(byte *)(param_1 + 0x1bb8) = *(byte *)(param_1 + 0x1bb8) & 0xfd;
    if ((*(uint *)(param_1 + 0x1668) & 0x100) == 0) {
      FUN_140300260(param_1);
      glFinish();
    }
    else {
      FUN_1402fff50();
      glFinish();
    }
  }
  if (param_5 != 0) {
    FUN_1403010f0(param_1 + 0x1bc0,*(undefined4 *)(param_1 + 0x16d4),
                  *(undefined4 *)(param_1 + 0x16d8),param_5,param_6);
    *(longlong *)(param_1 + 0x1e28) =
         *(longlong *)(param_1 + 0x1c00) + *(longlong *)(param_1 + 0x1e28);
    *(longlong *)(param_1 + 0x1e30) =
         *(longlong *)(param_1 + 0x1c08) + *(longlong *)(param_1 + 0x1e30);
    if ((param_5 >> 0x10 & 1) != 0) {
      uVar7 = param_5 & 0xfffffdfe | 0x100;
      if ((param_5 >> 0x11 & 1) == 0) {
        uVar7 = param_5 & 0xfffffdfe;
      }
      FUN_1403010f0(param_1 + 0x1c28,*(undefined4 *)(param_1 + 0x16d4),
                    *(undefined4 *)(param_1 + 0x16d8),uVar7,0);
      *(longlong *)(param_1 + 0x1e28) =
           *(longlong *)(param_1 + 0x1c68) + *(longlong *)(param_1 + 0x1e28);
      *(longlong *)(param_1 + 0x1e30) =
           *(longlong *)(param_1 + 0x1c70) + *(longlong *)(param_1 + 0x1e30);
    }
  }
  *(byte *)(param_1 + 0x1e38) = *(byte *)(param_1 + 0x1e38) | 1;
  *(undefined8 *)(param_1 + 0x1ce8) = 0;
  *(undefined8 *)(param_1 + 0x1ce0) = 0;
  *(undefined8 *)(param_1 + 0x1cf0) = 0;
  return;
}



/* 140306fb0  FUN_140306fb0  size=172 */

/* [analysis] engine; 172 bytes, 27 instrs, 1 branches; callers: 8, callees: 0 */

void FUN_140306fb0(longlong param_1)

{
  undefined8 *puVar1;
  
  *(byte *)(param_1 + 0x1e39) = *(byte *)(param_1 + 0x1e39) & 0xfc;
  *(byte *)(param_1 + 0x1e38) = *(byte *)(param_1 + 0x1e38) & 0x27 | 8;
  puVar1 = (undefined8 *)(param_1 + 0x1e08);
  *(undefined8 *)(param_1 + 0x1e18) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x1e20)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  *(uint *)(param_1 + 0x1e3c) = *(uint *)(param_1 + 0x1e3c) & 0xfffffffc;
  *(undefined8 *)(param_1 + 0x1dd0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1dd8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1de0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1de8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1df0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1df8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x1e00) = 0;
  *(byte *)(param_1 + 0x1758) = *(byte *)(param_1 + 0x1758) | 1;
  *(byte *)(param_1 + 0x1838) = *(byte *)(param_1 + 0x1838) | 1;
  *(byte *)(param_1 + 0x1918) = *(byte *)(param_1 + 0x1918) | 1;
  *(byte *)(param_1 + 0x19f8) = *(byte *)(param_1 + 0x19f8) | 1;
  *(byte *)(param_1 + 0x1ad8) = *(byte *)(param_1 + 0x1ad8) | 1;
  *(byte *)(param_1 + 0x1bb8) = *(byte *)(param_1 + 0x1bb8) | 1;
  return;
}



/* 140307070  FUN_140307070  size=159 */

/* [analysis] engine; 159 bytes, 43 instrs, 5 branches; callers: 9, callees: 2 */

void FUN_140307070(longlong param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (1 < param_2) {
    iVar2 = param_2;
  }
  iVar1 = 1;
  if (1 < param_3) {
    iVar1 = param_3;
  }
  if ((((iVar2 != *(int *)(param_1 + 0x16d4)) || (iVar1 != *(int *)(param_1 + 0x16d8))) ||
      (param_4 != *(int *)(param_1 + 0x1668))) ||
     ((param_5 != *(int *)(param_1 + 0x1be8) || (param_6 != *(int *)(param_1 + 0x1bd0))))) {
    FUN_1403060e0();
    FUN_140306780(param_1,iVar2,iVar1,param_4,param_5,param_6);
  }
  return;
}



/* 140307120  FUN_140307120  size=966 */

/* [analysis] engine; 966 bytes, 240 instrs, 54 branches; text: "seFBO::Invalidate"; callers: 6,
   callees: 2 */

void FUN_140307120(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_140807c26 != '\0') {
    piVar2 = (int *)(param_1 + 0x1708);
    if (*piVar2 != 0) {
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0x16e4)) {
        do {
          if ((*(uint *)(param_1 + 0x16e0) & 0x200) == 0) {
            iVar3 = 0;
            if (0 < *(int *)(param_1 + 0x16dc)) {
              do {
                (*DAT_140804e68)(*piVar2,iVar3);
                iVar3 = iVar3 + 1;
              } while (iVar3 < *(int *)(param_1 + 0x16dc));
            }
          }
          else {
            (*DAT_140804e68)(*piVar2,0);
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < *(int *)(param_1 + 0x16e4));
      }
      if (((byte)*(undefined4 *)(param_1 + 0x16e0) & 0x41) == 1) {
        (*DAT_140804e68)(*(undefined4 *)(param_1 + 0x16bc),0);
      }
      FUN_14030fb00(L"seFBO::Invalidate");
    }
    if (DAT_140807c26 != '\0') {
      piVar2 = (int *)(param_1 + 0x17e8);
      if (*piVar2 != 0) {
        iVar1 = 0;
        if (0 < *(int *)(param_1 + 0x17c4)) {
          do {
            if ((*(uint *)(param_1 + 0x17c0) & 0x200) == 0) {
              iVar3 = 0;
              if (0 < *(int *)(param_1 + 0x17bc)) {
                do {
                  (*DAT_140804e68)(*piVar2,iVar3);
                  iVar3 = iVar3 + 1;
                } while (iVar3 < *(int *)(param_1 + 0x17bc));
              }
            }
            else {
              (*DAT_140804e68)(*piVar2,0);
            }
            iVar1 = iVar1 + 1;
            piVar2 = piVar2 + 1;
          } while (iVar1 < *(int *)(param_1 + 0x17c4));
        }
        if (((byte)*(undefined4 *)(param_1 + 0x17c0) & 0x41) == 1) {
          (*DAT_140804e68)(*(undefined4 *)(param_1 + 0x179c),0);
        }
        FUN_14030fb00(L"seFBO::Invalidate");
      }
      if (DAT_140807c26 != '\0') {
        piVar2 = (int *)(param_1 + 0x18c8);
        if (*piVar2 != 0) {
          iVar1 = 0;
          if (0 < *(int *)(param_1 + 0x18a4)) {
            do {
              if ((*(uint *)(param_1 + 0x18a0) & 0x200) == 0) {
                iVar3 = 0;
                if (0 < *(int *)(param_1 + 0x189c)) {
                  do {
                    (*DAT_140804e68)(*piVar2,iVar3);
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < *(int *)(param_1 + 0x189c));
                }
              }
              else {
                (*DAT_140804e68)(*piVar2,0);
              }
              iVar1 = iVar1 + 1;
              piVar2 = piVar2 + 1;
            } while (iVar1 < *(int *)(param_1 + 0x18a4));
          }
          if (((byte)*(undefined4 *)(param_1 + 0x18a0) & 0x41) == 1) {
            (*DAT_140804e68)(*(undefined4 *)(param_1 + 0x187c),0);
          }
          FUN_14030fb00(L"seFBO::Invalidate");
        }
        if (DAT_140807c26 != '\0') {
          piVar2 = (int *)(param_1 + 0x19a8);
          if (*piVar2 != 0) {
            iVar1 = 0;
            if (0 < *(int *)(param_1 + 0x1984)) {
              do {
                if ((*(uint *)(param_1 + 0x1980) & 0x200) == 0) {
                  iVar3 = 0;
                  if (0 < *(int *)(param_1 + 0x197c)) {
                    do {
                      (*DAT_140804e68)(*piVar2,iVar3);
                      iVar3 = iVar3 + 1;
                    } while (iVar3 < *(int *)(param_1 + 0x197c));
                  }
                }
                else {
                  (*DAT_140804e68)(*piVar2,0);
                }
                iVar1 = iVar1 + 1;
                piVar2 = piVar2 + 1;
              } while (iVar1 < *(int *)(param_1 + 0x1984));
            }
            if (((byte)*(undefined4 *)(param_1 + 0x1980) & 0x41) == 1) {
              (*DAT_140804e68)(*(undefined4 *)(param_1 + 0x195c),0);
            }
            FUN_14030fb00(L"seFBO::Invalidate");
          }
          if (DAT_140807c26 != '\0') {
            piVar2 = (int *)(param_1 + 0x1a88);
            if (*piVar2 != 0) {
              iVar1 = 0;
              if (0 < *(int *)(param_1 + 0x1a64)) {
                do {
                  if ((*(uint *)(param_1 + 0x1a60) & 0x200) == 0) {
                    iVar3 = 0;
                    if (0 < *(int *)(param_1 + 0x1a5c)) {
                      do {
                        (*DAT_140804e68)(*piVar2,iVar3);
                        iVar3 = iVar3 + 1;
                      } while (iVar3 < *(int *)(param_1 + 0x1a5c));
                    }
                  }
                  else {
                    (*DAT_140804e68)(*piVar2,0);
                  }
                  iVar1 = iVar1 + 1;
                  piVar2 = piVar2 + 1;
                } while (iVar1 < *(int *)(param_1 + 0x1a64));
              }
              if (((byte)*(undefined4 *)(param_1 + 0x1a60) & 0x41) == 1) {
                (*DAT_140804e68)(*(undefined4 *)(param_1 + 0x1a3c),0);
              }
              FUN_14030fb00(L"seFBO::Invalidate");
            }
            if ((DAT_140807c26 != '\0') && (piVar2 = (int *)(param_1 + 0x1b68), *piVar2 != 0)) {
              iVar1 = 0;
              if (0 < *(int *)(param_1 + 0x1b44)) {
                do {
                  if ((*(uint *)(param_1 + 0x1b40) & 0x200) == 0) {
                    iVar3 = 0;
                    if (0 < *(int *)(param_1 + 0x1b3c)) {
                      do {
                        (*DAT_140804e68)(*piVar2,iVar3);
                        iVar3 = iVar3 + 1;
                      } while (iVar3 < *(int *)(param_1 + 0x1b3c));
                    }
                  }
                  else {
                    (*DAT_140804e68)(*piVar2,0);
                  }
                  iVar1 = iVar1 + 1;
                  piVar2 = piVar2 + 1;
                } while (iVar1 < *(int *)(param_1 + 0x1b44));
              }
              if (((byte)*(undefined4 *)(param_1 + 0x1b40) & 0x41) == 1) {
                (*DAT_140804e68)(*(undefined4 *)(param_1 + 0x1b1c),0);
              }
              FUN_14030fb00(L"seFBO::Invalidate");
            }
          }
        }
      }
    }
  }
  FUN_1403053c0(param_1 + 0x1bc0);
  FUN_1403053c0(param_1 + 0x1c28);
  return;
}



/* 1403074f0  FUN_1403074f0  size=3114 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 3114 bytes, 622 instrs, 29 branches; api: glLineWidth (OPENGL32.DLL);
   text: "seShader::Unbind"; callers: 6, callees: 11 */

void FUN_1403074f0(longlong param_1,float param_2,float param_3,float param_4,float param_5,
                  uint param_6,char param_7)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  float *pfVar17;
  undefined1 (*pauVar18) [16];
  ulonglong *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  int *piVar22;
  undefined4 *puVar23;
  int *piVar24;
  int iVar25;
  byte *pbVar26;
  float *pfVar27;
  undefined8 *puVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined1 auStack_258 [32];
  undefined *local_238;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  float local_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined8 uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulonglong local_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  ulonglong local_148;
  ulonglong uStack_140;
  float local_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128 [64];
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_258;
  iVar25 = 0;
  if ((int)param_6 < 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = (ulonglong)param_6;
    if (5 < (int)param_6) {
      uVar14 = 5;
    }
  }
  uStack_12c = 0x3f800000;
  uStack_140 = 0x3f800000;
  fStack_154 = 1.0;
  fStack_150 = 0.0;
  local_168 = 0x3f800000;
  lVar21 = uVar14 * 0x68;
  param_5 = param_5 / (float)DAT_1407fba5c;
  fStack_134 = 0.0;
  uStack_130 = 0;
  local_138 = 0.0;
  local_148 = 0;
  fStack_14c = 0.0;
  fStack_15c = 0.0;
  fStack_158 = 0.0;
  fStack_160 = 0.0;
  param_3 = param_3 / (float)DAT_1407fba5c;
  param_4 = param_4 / (float)DAT_1407fba58;
  param_2 = param_2 / (float)DAT_1407fba58;
  *(float *)(param_1 + 0x1dc4) = param_4 / (float)(&DAT_140677f40)[uVar14 * 0x1a];
  local_238 = &DAT_140677f90 + lVar21;
  lVar15 = 0;
  *(float *)(param_1 + 0x1dc8) = param_5 / (float)(&DAT_140677f44)[uVar14 * 0x1a];
  iVar2 = *(int *)(param_1 + 0x16cc);
  if (iVar2 == 0x8513) {
    lVar15 = 4;
  }
  *(float *)(param_1 + 0x1d94) =
       param_4 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 8 + lVar21) + param_2;
  lVar16 = 0;
  *(float *)(param_1 + 0x1dac) =
       param_3 - param_5 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 0x20 + lVar21);
  if (*(int *)(param_1 + 0x17ac) != 0x8513) {
    lVar16 = 4;
  }
  *(float *)(param_1 + 0x1d98) =
       param_4 * *(float *)((longlong)&DAT_140677f40 + lVar16 + 8 + lVar21) + param_2;
  *(float *)(param_1 + 0x1db0) =
       param_3 - param_5 * *(float *)((longlong)&DAT_140677f40 + lVar16 + 0x20 + lVar21);
  lVar15 = 0xc;
  if (*(int *)(param_1 + 0x188c) != 0x8513) {
    lVar15 = 8;
  }
  *(float *)(param_1 + 0x1d9c) =
       param_4 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 8 + lVar21) + param_2;
  *(float *)(param_1 + 0x1db4) =
       param_3 - param_5 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 0x20 + lVar21);
  lVar15 = 8;
  if (*(int *)(param_1 + 0x196c) != 0x8513) {
    lVar15 = 0xc;
  }
  *(float *)(param_1 + 0x1da0) =
       param_4 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 8 + lVar21) + param_2;
  *(float *)(param_1 + 0x1db8) =
       param_3 - param_5 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 0x20 + lVar21);
  lVar15 = 0x14;
  if (*(int *)(param_1 + 0x1a4c) != 0x8513) {
    lVar15 = 0x10;
  }
  *(float *)(param_1 + 0x1da4) =
       param_4 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 8 + lVar21) + param_2;
  *(float *)(param_1 + 0x1dbc) =
       param_3 - param_5 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 0x20 + lVar21);
  lVar15 = 0x10;
  if (*(int *)(param_1 + 0x1b2c) != 0x8513) {
    lVar15 = 0x14;
  }
  *(float *)(param_1 + 0x1da8) =
       param_4 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 8 + lVar21) + param_2;
  *(float *)(param_1 + 0x1dc0) =
       param_3 - param_5 * *(float *)((longlong)&DAT_140677f40 + lVar15 + 0x20 + lVar21);
  if (iVar2 == 0xde1) {
    (*DAT_1408026a0)(DAT_1407ee460);
    local_1d8 = 0x3f8000003f800000;
    uStack_1d0 = 0x3f8000003f800000;
    local_1c8 = 0.0;
    puVar23 = &DAT_140e800b0;
    if (DAT_140e800a8 != (undefined4 *)0x0) {
      puVar23 = DAT_140e800a8;
    }
    uStack_1c0 = 0;
    uStack_1c4 = *puVar23;
  }
  else if (iVar2 == 0x8513) {
    (*DAT_1408026a0)(DAT_1407ee350);
    local_1d8 = 0x3f8000003f800000;
    uStack_1d0 = 0x3f8000003f800000;
    piVar22 = &DAT_140e7f690;
    if (DAT_140e7f688 != (int *)0x0) {
      piVar22 = DAT_140e7f688;
    }
    local_228 = 0x3f8000003f800000;
    uStack_220 = 0x3f8000003f800000;
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,0x8513,*(undefined4 *)(param_1 + 0x1708 + (longlong)*piVar22 * 4));
    goto LAB_14030784c;
  }
  local_228 = local_1d8;
  uStack_220 = uStack_1d0;
LAB_14030784c:
  piVar22 = (int *)(param_1 + 0x16cc);
  pfVar27 = (float *)(param_1 + 0x1dac);
  lVar15 = 0;
  fVar29 = local_1c8;
  uVar35 = uStack_1c4;
  uVar36 = (undefined4)uStack_1c0;
  uVar37 = uStack_1c0._4_4_;
  uVar32 = local_1d8;
  uVar33 = uStack_1d0;
  do {
    local_1a8 = *(float *)(param_1 + 0x1dc4);
    fStack_194 = *(float *)(param_1 + 0x1dc8);
    fStack_1a4 = 0.0;
    fStack_1a0 = 0.0;
    fStack_19c = 0.0;
    local_168 = (ulonglong)(uint)local_1a8;
    fStack_160 = 0.0;
    fStack_15c = 0.0;
    fStack_134 = (1.0 - (*pfVar27 + *pfVar27)) + fStack_194;
    local_148 = 0;
    uStack_140 = 0x3f800000;
    local_138 = ((pfVar27[-6] + pfVar27[-6]) - 1.0) + local_1a8;
    fStack_198 = 0.0;
    uStack_190 = 0;
    fStack_158 = 0.0;
    fStack_150 = 0.0;
    fStack_14c = 0.0;
    local_178 = CONCAT44(fStack_134,local_138);
    uStack_170 = 0x3f80000000000000;
    uStack_130 = 0;
    uStack_12c = 0x3f800000;
    fStack_154 = fStack_194;
    if (*piVar22 == 0xde1) {
      fVar34 = (float)FUN_1405ea8a0();
      fStack_198 = (float)FUN_1405ee1b0();
      fStack_1a4 = (float)((uint)fStack_198 ^ 0x80000000);
      fStack_1a0 = 0.0;
      fStack_19c = 0.0;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0x3f800000;
      local_178 = 0;
      uStack_170 = 0x3f80000000000000;
      local_1a8 = fVar34;
      fStack_194 = fVar34;
      puVar19 = (ulonglong *)FUN_140028e30(local_128,&local_1a8,&local_168);
      local_168 = *puVar19;
      fStack_160 = (float)puVar19[1];
      fStack_15c = (float)(puVar19[1] >> 0x20);
      fStack_158 = (float)puVar19[2];
      fStack_154 = (float)(puVar19[2] >> 0x20);
      fStack_150 = (float)puVar19[3];
      fStack_14c = (float)(puVar19[3] >> 0x20);
      local_148 = puVar19[4];
      uStack_140 = puVar19[5];
      local_138 = (float)puVar19[6];
      fStack_134 = (float)(puVar19[6] >> 0x20);
      uStack_130 = (undefined4)puVar19[7];
      uStack_12c = (undefined4)(puVar19[7] >> 0x20);
      piVar24 = &DAT_140e7f690;
      if (DAT_140e7f688 != (int *)0x0) {
        piVar24 = DAT_140e7f688;
      }
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,0xde1,*(undefined4 *)(param_1 + 0x1708 + (*piVar24 + lVar15) * 4));
      uVar8 = uStack_140;
      uVar14 = local_148;
      local_1a8 = (float)local_168;
      fStack_1a4 = (float)(local_168 >> 0x20);
      fStack_1a0 = fStack_160;
      fStack_19c = fStack_15c;
      uVar11 = CONCAT44(fStack_14c,fStack_150);
      auVar9._8_4_ = fStack_160;
      auVar9._0_8_ = local_168;
      auVar9._12_4_ = fStack_15c;
      fStack_198 = fStack_158;
      fStack_194 = fStack_154;
      uVar10 = CONCAT44(fStack_154,fStack_158);
      local_188 = local_148;
      uStack_180 = uStack_140;
      uVar12 = CONCAT44(fStack_134,local_138);
      uVar13 = CONCAT44(uStack_12c,uStack_130);
      uStack_190 = uVar11;
      local_178 = uVar12;
      uStack_170 = uVar13;
      pauVar18 = (undefined1 (*) [16])FUN_140195db0();
      *pauVar18 = auVar9;
      *(undefined8 *)pauVar18[1] = uVar10;
      *(undefined8 *)(pauVar18[1] + 8) = uVar11;
      *(ulonglong *)pauVar18[2] = uVar14;
      *(ulonglong *)(pauVar18[2] + 8) = uVar8;
      *(undefined8 *)pauVar18[3] = uVar12;
      *(undefined8 *)(pauVar18[3] + 8) = uVar13;
LAB_140307ca1:
      *(undefined8 *)pauVar18[4] = uVar32;
      *(undefined8 *)(pauVar18[4] + 8) = uVar33;
      *(float *)pauVar18[5] = fVar29;
      *(undefined4 *)(pauVar18[5] + 4) = uVar35;
      *(undefined4 *)(pauVar18[5] + 8) = uVar36;
      *(undefined4 *)(pauVar18[5] + 0xc) = uVar37;
      *(undefined8 *)pauVar18[6] = local_1b8;
      *(undefined8 *)(pauVar18[6] + 8) = uStack_1b0;
      FUN_140331400(&DAT_140e6349c);
    }
    else if (*piVar22 == 0x8513) {
      fVar29 = (float)FUN_1405ea8a0();
      fStack_198 = (float)FUN_1405ee1b0();
      fStack_1a4 = (float)((uint)fStack_198 ^ 0x80000000);
      fStack_1a0 = 0.0;
      fStack_19c = 0.0;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0x3f800000;
      local_178 = 0;
      uStack_170 = 0x3f80000000000000;
      local_1a8 = fVar29;
      fStack_194 = fVar29;
      pfVar17 = (float *)FUN_140028e30(local_128,&local_1a8,&local_168);
      fVar34 = *pfVar17;
      fVar30 = pfVar17[1];
      local_168 = *(ulonglong *)pfVar17;
      fVar31 = pfVar17[2];
      fVar3 = pfVar17[3];
      fVar4 = pfVar17[4];
      fVar5 = pfVar17[5];
      fVar6 = pfVar17[6];
      fVar7 = pfVar17[7];
      uStack_190 = *(undefined8 *)(pfVar17 + 6);
      uVar14 = *(ulonglong *)(pfVar17 + 8);
      uVar8 = *(ulonglong *)(pfVar17 + 10);
      uVar32 = *(undefined8 *)(pfVar17 + 0xc);
      uVar33 = *(undefined8 *)(pfVar17 + 0xe);
      local_138 = (float)uVar32;
      fStack_134 = (float)((ulonglong)uVar32 >> 0x20);
      uStack_130 = (undefined4)uVar33;
      uStack_12c = (undefined4)((ulonglong)uVar33 >> 0x20);
      uStack_1c0 = 0;
      puVar23 = &DAT_140e800b0;
      if (DAT_140e800a8 != (undefined4 *)0x0) {
        puVar23 = DAT_140e800a8;
      }
      fVar29 = (float)iVar25;
      uVar35 = *puVar23;
      local_1a8 = fVar34;
      fStack_1a4 = fVar30;
      fStack_1a0 = fVar31;
      fStack_19c = fVar3;
      fStack_198 = fVar4;
      fStack_194 = fVar5;
      local_188 = uVar14;
      uStack_180 = uVar8;
      local_178 = uVar32;
      uStack_170 = uVar33;
      fStack_160 = fVar31;
      fStack_15c = fVar3;
      fStack_158 = fVar4;
      fStack_154 = fVar5;
      fStack_150 = fVar6;
      fStack_14c = fVar7;
      local_148 = uVar14;
      uStack_140 = uVar8;
      pauVar18 = (undefined1 (*) [16])FUN_140195db0(puVar23,0x70,0);
      *(float *)*pauVar18 = fVar34;
      *(float *)(*pauVar18 + 4) = fVar30;
      *(float *)(*pauVar18 + 8) = fVar31;
      *(float *)(*pauVar18 + 0xc) = fVar3;
      *(float *)pauVar18[1] = fVar4;
      *(float *)(pauVar18[1] + 4) = fVar5;
      *(float *)(pauVar18[1] + 8) = fVar6;
      *(float *)(pauVar18[1] + 0xc) = fVar7;
      *(ulonglong *)pauVar18[2] = uVar14;
      *(ulonglong *)(pauVar18[2] + 8) = uVar8;
      *(undefined8 *)pauVar18[3] = uVar32;
      *(undefined8 *)(pauVar18[3] + 8) = uVar33;
      uVar36 = (undefined4)uStack_1c0;
      uVar37 = uStack_1c0._4_4_;
      uVar32 = local_228;
      uVar33 = uStack_220;
      local_1c8 = fVar29;
      uStack_1c4 = uVar35;
      goto LAB_140307ca1;
    }
    iVar25 = iVar25 + 1;
    piVar22 = piVar22 + 0x38;
    pfVar27 = pfVar27 + 1;
    lVar15 = lVar15 + 0x38;
    if (5 < iVar25) {
      if (*(int *)(param_1 + 0x16cc) == 0xde1) {
        if ((DAT_1407ee470 & 4) != 0) {
          DAT_1407ee470 = DAT_1407ee470 & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((DAT_1407ee470 & 0x10) != 0) {
          lVar15 = FUN_1402d2860(&DAT_1407ee460);
          if (lVar15 != DAT_1407ee498) {
            DAT_1407ee498 = lVar15;
            FUN_1402cc690(&DAT_1407ee460);
            DAT_1407ee4a8 = DAT_1407ee4a8 & 0xf8000008 | 8;
            FUN_1402cd450(&DAT_1407ee460);
          }
          DAT_1407ee470 = DAT_1407ee470 & 0xffffffef;
        }
      }
      else if (*(int *)(param_1 + 0x16cc) == 0x8513) {
        if ((DAT_1407ee360 & 4) != 0) {
          DAT_1407ee360 = DAT_1407ee360 & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((DAT_1407ee360 & 0x10) != 0) {
          lVar15 = FUN_1402d2860(&DAT_1407ee350);
          if (lVar15 != DAT_1407ee388) {
            DAT_1407ee388 = lVar15;
            FUN_1402cc690(&DAT_1407ee350);
            DAT_1407ee398 = DAT_1407ee398 & 0xf8000008 | 8;
            FUN_1402cd450(&DAT_1407ee350);
          }
          DAT_1407ee360 = DAT_1407ee360 & 0xffffffef;
        }
      }
      pfVar27 = (float *)(param_1 + 0x1dac);
      if (param_7 != '\0') {
        glLineWidth();
        puVar28 = &DAT_14080b610;
        pbVar26 = (byte *)(param_1 + 0x1758);
        fVar29 = *(float *)(param_1 + 0x1dc4) - 2.0 / (float)DAT_1407fba58;
        fVar34 = *(float *)(param_1 + 0x1dc8) - 2.0 / (float)DAT_1407fba5c;
        do {
          bVar1 = *pbVar26;
          local_168 = (ulonglong)(uint)fVar29;
          fStack_160 = 0.0;
          fStack_15c = 0.0;
          local_148 = 0;
          uStack_140 = 0x3f800000;
          fStack_158 = 0.0;
          fStack_150 = 0.0;
          fStack_14c = 0.0;
          fVar30 = ((pfVar27[-6] + pfVar27[-6]) - 1.0) + *(float *)(param_1 + 0x1dc4);
          fVar31 = (1.0 - (*pfVar27 + *pfVar27)) + *(float *)(param_1 + 0x1dc8);
          uStack_130 = 0;
          uStack_12c = 0x3f800000;
          if ((bVar1 & 8) == 0) {
            if (((*(byte *)(param_1 + 0x1e38) & 0x40) == 0) || ((bVar1 & 1) != 0)) {
              puVar20 = (undefined8 *)&DAT_1407fb810;
            }
            else {
              puVar20 = (undefined8 *)*puVar28;
            }
          }
          else {
            puVar20 = (undefined8 *)&DAT_1407fb7e0;
          }
          *pbVar26 = bVar1 & 0xf7;
          local_e8 = *puVar20;
          uStack_e0 = puVar20[1];
          local_178 = CONCAT44(fVar31,fVar30);
          uStack_170 = 0x3f80000000000000;
          fStack_1a4 = 0.0;
          fStack_1a0 = 0.0;
          fStack_19c = 0.0;
          fStack_198 = 0.0;
          uStack_190 = 0;
          local_1a8 = fVar29;
          fStack_194 = fVar34;
          fStack_154 = fVar34;
          local_138 = fVar30;
          fStack_134 = fVar31;
          pfVar17 = (float *)FUN_140195db0(bVar1 & 0xf7,0x50,0);
          *pfVar17 = fVar29;
          pfVar17[1] = 0.0;
          pfVar17[2] = 0.0;
          pfVar17[3] = 0.0;
          pfVar17[4] = 0.0;
          pfVar17[5] = fVar34;
          pfVar17[6] = 0.0;
          pfVar17[7] = 0.0;
          pfVar17[8] = 0.0;
          pfVar17[9] = 0.0;
          pfVar17[10] = 1.0;
          pfVar17[0xb] = 0.0;
          pfVar17[0xc] = fVar30;
          pfVar17[0xd] = fVar31;
          pfVar17[0xe] = 0.0;
          pfVar17[0xf] = 1.0;
          *(undefined8 *)(pfVar17 + 0x10) = local_e8;
          *(undefined8 *)(pfVar17 + 0x12) = uStack_e0;
          (*DAT_1408026a0)(DAT_1407ee680);
          FUN_140331400(&DAT_140e6334c);
          if ((DAT_1407ee690 & 4) != 0) {
            DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((DAT_1407ee690 & 0x10) != 0) {
            lVar15 = FUN_1402d2860(&DAT_1407ee680);
            if (lVar15 != DAT_1407ee6b8) {
              DAT_1407ee6b8 = lVar15;
              FUN_1402cc690(&DAT_1407ee680);
              DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
              FUN_1402cd450(&DAT_1407ee680);
            }
            DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
          }
          pfVar27 = pfVar27 + 1;
          puVar28 = puVar28 + 1;
          pbVar26 = pbVar26 + 0xe0;
        } while ((longlong)puVar28 < 0x14080b640);
      }
      return;
    }
  } while( true );
}



/* 140308120  FUN_140308120  size=865 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 865 bytes, 160 instrs, 3 branches; callers: 4, callees: 8 */

void FUN_140308120(longlong param_1,float param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  float *pfVar9;
  int *piVar10;
  undefined1 auVar11 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  undefined1 auStack_168 [32];
  undefined4 *local_148;
  float local_138;
  float local_134;
  float local_128 [6];
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_168;
  iVar1 = *(int *)(param_1 + 0x10);
  piVar10 = &DAT_140e7f690;
  if (DAT_140e7f688 != (int *)0x0) {
    piVar10 = DAT_140e7f688;
  }
  local_128[1] = 0.0;
  local_128[2] = 0.0;
  local_128[3] = 0.0;
  local_128[4] = 0.0;
  uStack_110 = 0;
  uStack_f0 = 0;
  local_108 = 0;
  uStack_100 = 0x3f800000;
  uStack_ec = 0x3f800000;
  param_2 = param_2 / (float)DAT_1407fba58;
  param_4 = param_4 / (float)DAT_1407fba58;
  local_138 = param_5 / (float)DAT_1407fba5c;
  fVar14 = ((param_2 + param_2) - 1.0) + param_4;
  param_3 = param_3 / (float)DAT_1407fba5c;
  local_134 = (1.0 - (param_3 + param_3)) - local_138;
  local_128[0] = param_4;
  local_128[5] = local_138;
  local_f8 = fVar14;
  fStack_f4 = local_134;
  if (iVar1 < 1) {
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,0xde1,*(undefined4 *)(param_1 + 0x50 + (longlong)*piVar10 * 4));
    FUN_140310d60(local_128);
  }
  else {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x9100);
    cVar8 = FUN_1405d2f90(&DAT_1407ed9c0);
    fVar7 = local_134;
    fVar6 = local_138;
    uVar5 = DAT_140e67370;
    if (cVar8 != '\0') {
      local_128[3] = 0.0;
      local_128[4] = 0.0;
      local_128[1] = 0.0;
      local_128[2] = 0.0;
      uStack_110 = 0;
      uStack_f0 = 0;
      uStack_ec = 0x3f800000;
      local_e8 = _DAT_1407fb840;
      uStack_e0 = _DAT_1407fb848;
      local_d8 = 0;
      uStack_d0 = 0x3f800000;
      pfVar9 = (float *)FUN_140195db0();
      auVar4._4_4_ = uStack_d4;
      auVar4._0_4_ = local_d8;
      auVar4._8_4_ = uStack_d0;
      auVar4._12_4_ = uStack_cc;
      *pfVar9 = param_4;
      pfVar9[1] = 0.0;
      pfVar9[2] = 0.0;
      pfVar9[3] = 0.0;
      pfVar9[4] = 0.0;
      pfVar9[5] = fVar6;
      pfVar9[6] = 0.0;
      pfVar9[7] = 0.0;
      pfVar9[8] = 0.0;
      pfVar9[9] = 0.0;
      pfVar9[10] = 1.0;
      pfVar9[0xb] = 0.0;
      auVar2._4_8_ = auVar4._8_8_;
      auVar2._0_4_ = local_d8;
      auVar12._0_8_ = auVar2._0_8_ << 0x20;
      auVar12._8_4_ = uStack_d0;
      auVar12._12_4_ = uStack_cc;
      pfVar9[0xc] = fVar14;
      pfVar9[0xd] = fVar7;
      pfVar9[0xe] = 0.0;
      pfVar9[0xf] = 1.0;
      *(undefined8 *)(pfVar9 + 0x10) = local_e8;
      *(undefined8 *)(pfVar9 + 0x12) = uStack_e0;
      auVar3._4_8_ = auVar12._8_8_;
      auVar3._0_4_ = local_d8;
      auVar11._0_8_ = auVar3._0_8_ << 0x20;
      auVar11._8_4_ = (float)iVar1;
      auVar13._0_8_ = auVar11._4_8_;
      auVar13._8_4_ = uStack_d0;
      auVar13._12_4_ = uVar5;
      *(undefined1 (*) [16])(pfVar9 + 0x14) = auVar13;
      *(undefined8 *)(pfVar9 + 0x18) = local_c8;
      *(undefined8 *)(pfVar9 + 0x1a) = uStack_c0;
      (*DAT_1408026a0)(DAT_1407ed980);
      FUN_140331400(&DAT_140e6349c);
      FUN_1402d3300(&DAT_1407ed980);
    }
  }
  local_148 = &DAT_1407fb840;
  FUN_140317ee0();
  return;
}



/* 1403085b0  FUN_1403085b0  size=256 */

/* [analysis] engine; 256 bytes, 64 instrs, 8 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_1403085b0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  if (*(longlong *)(param_1 + 0x30) != 0) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      lVar4 = 0;
      do {
        iVar1 = 0;
        if (0 < *(int *)(param_1 + 0x3c)) {
          lVar2 = 0;
          do {
            lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x30) + lVar4) + lVar2;
            (*DAT_140802030)(1,lVar3 + 4);
            (*DAT_140801200)(1,lVar3);
            thunk_FUN_14014aa00(*(undefined8 *)(lVar3 + 0x10));
            iVar1 = iVar1 + 1;
            lVar2 = lVar2 + 0x18;
          } while (iVar1 < *(int *)(param_1 + 0x3c));
        }
        thunk_FUN_14014aa00(*(undefined8 *)(*(longlong *)(param_1 + 0x30) + lVar4));
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (iVar5 < *(int *)(param_1 + 0x38));
    }
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x30));
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x28) == 0) {
    return;
  }
  thunk_FUN_14014aa00();
  return;
}



/* 140308710  FUN_140308710  size=1427 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1427 bytes, 308 instrs, 54 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "seMemoryManager::Clean(): _heapmin()
   returned %i " "seMemoryManager::Clean"; callers: 1, callees: 10 */

bool FUN_140308710(ulonglong param_1)

{
  bool bVar1;
  ulonglong uVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar9;
  undefined8 extraout_XMM0_Qa_00;
  ulonglong local_res8;
  int local_res10 [2];
  
  local_res8 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  piVar3 = &DAT_1408302b8;
  iVar5 = 0;
  do {
    if ((0 < piVar3[-1]) && (piVar3[-1] <= *piVar3)) goto LAB_14030876f;
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 0x44;
  } while (iVar5 < 9);
  if ((0 < DAT_1419b4e1c) && (DAT_1419b4e1c < DAT_1419b4d94)) {
LAB_14030876f:
    DAT_140e6306c = DAT_140e6306c + 1;
    _DAT_140e63064 = _DAT_140e63064 | 0x8000000000;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  _DAT_140e63058 = 0;
  uVar9 = extraout_XMM0_Qa;
  while (DAT_140e63068 != 0) {
    uVar9 = FUN_140308dd0(uVar9,&local_res8,local_res10,1);
    iVar5 = (int)local_res8;
    if (local_res10[0] != 0) {
      uVar9 = FUN_140308cd0(uVar9,local_res8 & 0xffffffff);
    }
    if (iVar5 - 0xbU < 2) break;
  }
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_140e63054 == '\0') {
      FUN_140309e20(&DAT_140e62f90);
      DAT_140e62fc8 =
           (((DAT_140e62fc0 - DAT_140e62fb0) - DAT_140e62fe8) - DAT_140e62fe0) - DAT_140e62fd8;
      uVar8 = (ulonglong)DAT_140855110;
      if (DAT_140e62fc8 < 1) {
        DAT_140e62fc8 = 0;
      }
      goto LAB_140308834;
    }
    uVar8 = (ulonglong)DAT_140855110;
    if (DAT_140855110 != (DAT_140855110 / 0x96) * 0x96) goto LAB_140308834;
    DAT_140e62fc8 = FUN_140309f40(&DAT_140e62f90);
    FUN_140309e20(&DAT_140e62f90);
  }
  uVar8 = (ulonglong)DAT_140855110;
LAB_140308834:
  if (((DAT_1407611d0 & 0x1a000) == 0) && ((int)uVar8 == (int)(uVar8 / 0x32) * 0x32)) {
    FUN_140309820();
    uVar8 = (ulonglong)DAT_140855110;
  }
  if ((int)uVar8 == (int)(uVar8 / 200) * 200) {
    DAT_140e63078 = 0.0;
    DAT_140e63060 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  if ((DAT_1419c0df4 < 1) || (DAT_1419c0dfc <= DAT_1419c0df4)) {
    uVar6 = DAT_140e63064;
  }
  else {
    uVar6 = DAT_140e63064 | 0x100;
    _DAT_140e63064 = _DAT_140e63064 | 0x100;
  }
  if ((0 < DAT_1419b34a4) && (DAT_1419b34a4 < DAT_1419b34ac)) {
    _DAT_140e63064 = CONCAT44(DAT_140e63068,uVar6) | 0x200;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  DAT_140e63058 = 0;
  DAT_140e6305c = 0;
  if (((DAT_140e63064 == 0) && (DAT_140e62ff0 < DAT_140e62fc8)) && (DAT_140e63000 <= DAT_140e63018))
  {
LAB_140308bfb:
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    _DAT_140e63064 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    if (DAT_140e63060 < DAT_140e6305c + -1) {
      DAT_140e63060 = DAT_140e6305c + -1;
    }
    if ((DAT_140e63018 <= DAT_140e63048) && (DAT_140e63074 + 300 <= DAT_140855110)) {
      DAT_140e63074 = DAT_140855110;
      iVar5 = FUN_140142d30();
      if (iVar5 != 0) {
        FUN_14029dca0("seMemoryManager::Clean(): _heapmin() returned %i\n",iVar5);
      }
    }
    FUN_14030fb00(L"seMemoryManager::Clean");
    return DAT_140e63058 < DAT_140e63308._4_4_;
  }
  DAT_140e63078 = 0.0;
  _DAT_140e63328 = 0;
  _DAT_140e6331c = 0;
  _DAT_140e63318 = 0;
  _DAT_140e63324 = 0;
  do {
    if (((DAT_140e63064 == 0) && (DAT_140e62ff0 < DAT_140e62fc8)) &&
       (DAT_140e63000 <= DAT_140e63018)) goto LAB_140308bfb;
    FUN_140308dd0(DAT_140e63000,&local_res8,local_res10,0);
    uVar8 = local_res8;
    iVar5 = (int)local_res8;
    if ((DAT_140e63064 != 0) && ((int)local_res8 == 0xb)) goto LAB_140308bfb;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    uVar7 = 0;
    uVar2 = _DAT_140e63064 >> 0x20;
    _DAT_140e63064 = _DAT_140e63064 & 0xffffffff00000000;
    if ((0 < DAT_1419c0df4) && (DAT_1419c0df4 < DAT_1419c0dfc)) {
      uVar7 = 0x100;
      _DAT_140e63064 = CONCAT44((int)uVar2,0x100);
    }
    if ((0 < DAT_1419b34a4) && (DAT_1419b34a4 < DAT_1419b34ac)) {
      _DAT_140e63064 = CONCAT44(DAT_140e63068,uVar7) | 0x200;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    uVar9 = extraout_XMM0_Qa_00;
    if (((DAT_140e63054 != '\0') && (DAT_140e6305c == (DAT_140e6305c / 200) * 200)) &&
       ((DAT_1407611d0 & 0x1a000) == 0)) {
      DAT_140e62fc8 = FUN_140309f40(&DAT_140e62f90);
      uVar9 = FUN_140309e20(&DAT_140e62f90);
      if ((DAT_1407611d0 & 0x1a000) == 0) {
        uVar9 = FUN_140309820();
      }
    }
    if (iVar5 - 0xbU < 2) {
      if (DAT_140e63314 != local_res10[0]) {
        DAT_140e63314 = local_res10[0];
        FUN_140308cd0(uVar9,uVar8 & 0xffffffff);
      }
      DAT_141a08221 = 0;
      iVar5 = DAT_140e63058 + 1;
      bVar1 = DAT_140e63308._4_4_ <= DAT_140e63058;
      DAT_140e63058 = iVar5;
      if (bVar1) {
        if (DAT_140e63070 + 0x3c <= DAT_140855110) {
          if (*(int *)PTR_DAT_14075eba8 == 2) {
            if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
              FUN_1401f5510(2,&DAT_140d94fb8);
            }
            uVar9 = 4;
LAB_140308bdb:
            FUN_140288f80(uVar9);
          }
          else if (*(int *)PTR_DAT_14075eba8 == 1) {
            uVar9 = 2;
            goto LAB_140308bdb;
          }
          DAT_140e63070 = DAT_140855110;
        }
        goto LAB_140308bfb;
      }
    }
    else {
      DAT_140e63058 = 0;
    }
    DAT_140e6305c = DAT_140e6305c + 1;
    piVar3 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar3 = DAT_140e64010;
    }
    pfVar4 = DAT_140e631d0;
    if (*piVar3 != 1) {
      pfVar4 = DAT_140e630a0;
    }
    if ((pfVar4 == (float *)0x0) && (pfVar4 = (float *)&DAT_140e631d8, *piVar3 != 1)) {
      pfVar4 = (float *)&DAT_140e630a8;
    }
    if ((double)*pfVar4 <= DAT_140e63078) goto LAB_140308bfb;
  } while( true );
}



/* 140308cd0  FUN_140308cd0  size=193 */

/* [analysis] engine; 193 bytes, 40 instrs, 2 branches; text: "Can't delete the oldest texture (code
   %i) " "Can't delete the oldest mesh (code %i) " "Can't delete the oldest galaxy model (code %i) "
   "Can't delete the oldest nebula model (code %i) " "Can't delete the oldest custom model (code %i)
   " "Can't delete the oldest landscape nodes (code %i) "; callers: 2, callees: 1 */

void FUN_140308cd0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 1:
    FUN_14029dca0("Can\'t delete the oldest texture (code %i)\n",param_3);
    return;
  case 2:
    FUN_14029dca0("Can\'t delete the oldest mesh (code %i)\n",param_3);
    return;
  default:
    return;
  case 4:
    FUN_14029dca0("Can\'t delete the oldest galaxy model (code %i)\n",param_3);
    return;
  case 5:
    FUN_14029dca0("Can\'t delete the oldest nebula model (code %i)\n",param_3);
    return;
  case 6:
    FUN_14029dca0("Can\'t delete the oldest custom model (code %i)\n",param_3);
    return;
  case 7:
    FUN_14029dca0("Can\'t delete the oldest landscape nodes (code %i)\n",param_3);
    return;
  case 8:
    FUN_14029dca0("Can\'t delete the oldest star nodes (code %i)\n",param_3);
    return;
  case 9:
    FUN_14029dca0("Can\'t delete the oldest universe nodes (code %i)\n",param_3);
    return;
  case 10:
    FUN_14029dca0("Can\'t delete the oldest atmosphere model (code %i)\n",param_3);
    return;
  case 0xb:
    FUN_14029dca0("Can\'t find the oldest resource\n");
    return;
  case 0xc:
    FUN_14029dca0("Cache is empty\n");
    return;
  }
}



/* 140308dd0  FUN_140308dd0  size=2536 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 2536 bytes, 611 instrs, 133 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL), EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text:
   "seTextureCache::DeleteTexture" "Deleting galaxy model "%s" " "seGalModelCache::DeleteModel"
   "seStarNodeCache::DeleteNode" "seGalNodeCache::DeleteNode" "Deleting atmosphere model "%s" ";
   callers: 2, callees: 20 */

void FUN_140308dd0(LARGE_INTEGER param_1,int *param_2,LARGE_INTEGER param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  LARGE_INTEGER LVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  LARGE_INTEGER LVar14;
  uint uVar15;
  LARGE_INTEGER LVar16;
  uint uVar17;
  undefined8 uVar18;
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res18;
  uint local_res20;
  
  local_res8.s = param_1.s;
  local_res18.s = param_3.s;
  QueryPerformanceCounter(&local_res8);
  _DAT_140e63338 = local_res8.s;
  uVar15 = 0xffffffff;
  uVar8 = 0xffffffff;
  *param_2 = 0;
  *(undefined4 *)param_3.s = 0;
  uVar3 = DAT_140e63068;
  uVar17 = DAT_140e63064;
  LVar16.s = DAT_1407ecb78.s;
  LVar14 = local_res18;
  LVar10 = local_res18;
  if (param_4 == '\0') {
    if ((DAT_140e63064 == 0) || ((DAT_140e63064 & 2) != 0)) {
      if ((longlong *)DAT_1407ecb78.QuadPart == (longlong *)0x0) {
        LVar16.QuadPart = 0;
      }
      else if ((*(byte *)((longlong)DAT_1407ecb78.s + 0x38) & 0x28) == 0) {
        uVar3 = *(uint *)((longlong)DAT_1407ecb78.s + 0x28);
        if (uVar3 == DAT_140855110) {
          LVar16.QuadPart = 0;
        }
        else if (uVar3 != 0xffffffff) {
          *param_2 = 1;
          uVar15 = uVar3;
        }
      }
      else {
        LVar16.QuadPart = 0;
      }
      param_3.s = LVar16.s;
      if (uVar17 != 0) goto LAB_1403090f3;
LAB_140309100:
      LVar14.s = DAT_1407ecaf8.s;
      if ((longlong *)DAT_1407ecaf8.QuadPart == (longlong *)0x0) {
        LVar14.QuadPart = 0;
      }
      else if ((*(byte *)((longlong)DAT_1407ecaf8.s + 200) & 0x28) == 0) {
        uVar3 = *(uint *)((longlong)DAT_1407ecaf8.s + 0xbc);
        if (uVar3 == DAT_140855110) {
          LVar14.QuadPart = 0;
        }
        else if (uVar3 < uVar15) {
          *param_2 = 2;
          uVar15 = uVar3;
        }
      }
      else {
        LVar14.QuadPart = 0;
      }
      if (uVar17 != 0) goto LAB_140309146;
LAB_14030914c:
      uVar3 = 0xffffffff;
      local_res20 = 0xffffffff;
      uVar8 = 0;
      if (0 < DAT_1419b18c0) {
        puVar6 = (uint *)(DAT_1419b18d8 + 0x90);
        do {
          if ((puVar6[4] & 7) != 0) {
            if (*puVar6 <= uVar3) {
              uVar3 = *puVar6;
              local_res20 = uVar8;
            }
          }
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 0x2a;
        } while ((int)uVar8 < DAT_1419b18c0);
      }
      if (uVar3 < uVar15) {
        *param_2 = 10;
        uVar15 = uVar3;
      }
      if (uVar17 != 0) goto LAB_1403091aa;
LAB_1403091b7:
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
      LVar10.s = DAT_1419c0e34.s;
      if (((longlong *)DAT_1419c0e34.QuadPart == (longlong *)0x0) ||
         ((DAT_1419c0e68 != (code *)0x0 &&
          (cVar2 = (*DAT_1419c0e68)(DAT_1419c0e34.QuadPart), cVar2 == '\0')))) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
        uVar3 = 0xffffffff;
        LVar10.QuadPart = 0;
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
        uVar3 = *(uint *)((longlong)LVar10.s + 0xb8);
      }
      if (uVar3 < uVar15) {
        *param_2 = 8;
        uVar15 = uVar3;
      }
      if (uVar17 != 0) goto LAB_140309223;
LAB_140309230:
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
      LVar16.s = DAT_1419b34e4.s;
      if (((longlong *)DAT_1419b34e4.QuadPart == (longlong *)0x0) ||
         ((DAT_1419b3518 != (code *)0x0 &&
          (cVar2 = (*DAT_1419b3518)(DAT_1419b34e4.QuadPart), cVar2 == '\0')))) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
        uVar17 = 0xffffffff;
        LVar16.QuadPart = 0;
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b34f0);
        uVar17 = *(uint *)((longlong)LVar16.s + 0x94);
      }
      if (uVar17 < uVar15) {
        *param_2 = 9;
        uVar15 = uVar17;
      }
    }
    else {
LAB_1403090f3:
      if ((uVar17 & 4) != 0) goto LAB_140309100;
LAB_140309146:
      if ((uVar17 >> 10 & 1) != 0) goto LAB_14030914c;
LAB_1403091aa:
      if ((uVar17 >> 8 & 1) != 0) goto LAB_1403091b7;
LAB_140309223:
      if ((uVar17 >> 9 & 1) != 0) goto LAB_140309230;
      LVar16.s = local_res18.s;
    }
    uVar17 = local_res20;
    uVar13 = local_res20;
  }
  else {
    LVar16 = local_res18;
    uVar17 = local_res20;
    uVar13 = local_res20;
    if (param_4 != '\x01') {
      *param_2 = 0xc;
      goto LAB_1403092c7;
    }
    if ((DAT_140e63068 == 0) || ((DAT_140e63068 & 0x10) != 0)) {
      uVar8 = 0;
      uVar17 = 0xffffffff;
      uVar15 = 0xffffffff;
      if (0 < DAT_140d8cd00) {
        puVar6 = (uint *)(DAT_140d8cd18 + 0x7f68);
        do {
          if ((puVar6[4] & 7) != 0) {
            if (*puVar6 <= uVar15) {
              uVar17 = uVar8;
              uVar15 = *puVar6;
            }
          }
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 0x1fee;
        } while ((int)uVar8 < DAT_140d8cd00);
      }
      if ((DAT_140d8cd38 < DAT_140d8cd30) || (bVar1 = false, DAT_140d8cd40 < DAT_140d8cd28)) {
        bVar1 = true;
      }
      uVar9 = 0xffffffff;
      if (bVar1) {
        uVar9 = uVar15;
      }
      uVar8 = 0xffffffff;
      if (uVar9 != 0xffffffff) {
        *param_2 = 4;
        uVar8 = uVar9;
      }
      if (uVar3 != 0) goto LAB_140308ee8;
LAB_140308ef7:
      uVar9 = 0;
      uVar13 = 0xffffffff;
      uVar15 = 0xffffffff;
      if (DAT_140d8dc90 != 0) {
        puVar6 = (uint *)(DAT_140d8dca0 + 0x50);
        do {
          if ((puVar6[4] & 7) != 0) {
            if (*puVar6 <= uVar15) {
              uVar13 = uVar9;
              uVar15 = *puVar6;
            }
          }
          uVar9 = uVar9 + 1;
          puVar6 = puVar6 + 0x1f9e;
        } while (uVar9 < DAT_140d8dc90);
      }
      if ((DAT_140d8dcc0 < DAT_140d8dcb8) || (DAT_140d8dcc8 < DAT_140d8dcb0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar9 = 0xffffffff;
      if (bVar1) {
        uVar9 = uVar15;
      }
      if (uVar9 < uVar8) {
        *param_2 = 5;
        uVar8 = uVar9;
      }
      if (uVar3 != 0) goto LAB_140308f86;
LAB_140308f90:
      uVar9 = 0;
      uVar13 = 0xffffffff;
      uVar15 = 0xffffffff;
      if (DAT_1419b3320 != 0) {
        puVar6 = (uint *)(DAT_1419b3328 + 0x508);
        do {
          if ((puVar6[4] & 7) != 0) {
            if (*puVar6 <= uVar15) {
              uVar13 = uVar9;
              uVar15 = *puVar6;
            }
          }
          uVar9 = uVar9 + 1;
          puVar6 = puVar6 + 0x156;
        } while (uVar9 < DAT_1419b3320);
      }
      if ((DAT_1419b3348 < DAT_1419b3340) || (DAT_1419b3350 < DAT_1419b3338)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar9 = 0xffffffff;
      if (bVar1) {
        uVar9 = uVar15;
      }
      if (uVar9 < uVar8) {
        *param_2 = 6;
        uVar8 = uVar9;
      }
      if (uVar3 != 0) goto LAB_14030901c;
LAB_140309035:
      local_res8.QuadPart = FUN_140049c90(&DAT_1419b4d90);
      if (local_res8.QuadPart == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(uint *)((longlong)local_res8.s + 0xadc);
      }
      LVar10.s = local_res18.s;
      LVar14.s = local_res18.s;
      LVar16.s = local_res18.s;
      uVar15 = uVar8;
      if (uVar3 < uVar8) {
        *param_2 = 7;
        uVar15 = uVar3;
      }
    }
    else {
LAB_140308ee8:
      if ((uVar3 & 0x20) != 0) goto LAB_140308ef7;
LAB_140308f86:
      if ((uVar3 & 0x40) != 0) goto LAB_140308f90;
LAB_14030901c:
      if ((char)uVar3 < '\0') goto LAB_140309035;
      uVar15 = uVar8;
    }
  }
  if (uVar15 == 0xffffffff) {
    *param_2 = 0xc;
  }
  else if (DAT_140855110 - 5 <= uVar15) {
    *param_2 = 0xb;
  }
LAB_1403092c7:
  uVar3 = *param_2 - 1;
  if (uVar3 < 10) {
    switch(*param_2) {
    case 1:
      if ((longlong *)param_3.QuadPart == (longlong *)0x0) {
        _DAT_140e63318 = _DAT_140e63318 + 1;
        *(undefined4 *)local_res18.s = 1;
      }
      else {
        *(uint *)((longlong)param_3.s + 0x38) = *(uint *)((longlong)param_3.s + 0x38) & 0xf8000010;
        *(uint *)((longlong)param_3.s + 0x38) = *(uint *)((longlong)param_3.s + 0x38) | 0x10;
        FUN_1402e8210(&DAT_1407ecb20,*(undefined4 *)((longlong)param_3.s + 0x20),
                      *(undefined4 *)((longlong)param_3.s + 0x18));
        FUN_1402e7ff0(&DAT_1407ecb20,param_3.QuadPart);
        FUN_1402e6c30(param_3.QuadPart);
        FUN_14030fb00(L"seTextureCache::DeleteTexture");
        _DAT_140e63318 = _DAT_140e63318 + 1;
        *(undefined4 *)local_res18.s = 0;
      }
      break;
    case 2:
      uVar4 = FUN_1402afbe0(&DAT_1407eca90,LVar14.QuadPart);
      _DAT_140e6331c = _DAT_140e6331c + 1;
      *(undefined4 *)local_res18.s = uVar4;
      break;
    case 3:
      break;
    case 4:
      if (((int)uVar17 < 0) || (DAT_140d8cd00 <= (int)uVar17)) {
        _DAT_140e63320 = _DAT_140e63320 + 1;
        *(undefined4 *)local_res18.s = 1;
      }
      else {
        puVar11 = (undefined8 *)((longlong)(int)uVar17 * 0x7fb8 + DAT_140d8cd18);
        if ((*(uint *)(puVar11 + 0xfef) & 7) == 0) {
          _DAT_140e63320 = _DAT_140e63320 + 1;
          *(undefined4 *)local_res18.s = 2;
        }
        else {
          *(uint *)(puVar11 + 0xfef) = *(uint *)(puVar11 + 0xfef) & 0xf8000010 | 0x10;
          puVar12 = puVar11;
          if (0xf < (ulonglong)puVar11[3]) {
            puVar12 = (undefined8 *)*puVar11;
          }
          uVar18 = FUN_14029dec0("Deleting galaxy model \"%s\"\n",puVar12);
          FUN_140265570(uVar18,*(undefined4 *)(puVar11 + 0xff6),
                        *(undefined4 *)((longlong)puVar11 + 0x7fac));
          FUN_14029a9b0(puVar11);
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
          DAT_140d8cd04 = DAT_140d8cd04 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
          FUN_14030fb00(L"seGalModelCache::DeleteModel");
          _DAT_140e63320 = _DAT_140e63320 + 1;
          *(undefined4 *)local_res18.s = 0;
        }
      }
      break;
    default:
      uVar4 = FUN_14026f0f0(IMAGE_DOS_HEADER_140000000.e_magic +
                            (&switchD_1403092f3::switchdataD_1403097b8)[(int)uVar3],uVar13);
      _DAT_140e63320 = _DAT_140e63320 + 1;
      *(undefined4 *)local_res18.s = uVar4;
      break;
    case 7:
      uVar4 = FUN_1404bac40(&DAT_1419b4910,local_res8.QuadPart);
      _DAT_140e63328 = _DAT_140e63328 + 1;
      *(undefined4 *)local_res18.s = uVar4;
      break;
    case 8:
      iVar5 = FUN_1405413d0(LVar10.QuadPart);
      if (iVar5 == 0) {
        lVar7 = *(longlong *)LVar10.s;
        if (lVar7 == 0) {
          if (*(longlong *)((longlong)LVar10.s + 0x48) == 0) {
            iVar5 = 2;
          }
          else if ((*(byte *)((longlong)LVar10.s + 0xc0) & 8) == 0) {
            FUN_1404a4c20();
          }
          else {
            FUN_140482c80(*(longlong *)((longlong)LVar10.s + 0x58));
          }
        }
        else {
          if (*(longlong **)(lVar7 + 8) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(lVar7 + 8) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar10.s + 0x10) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar10.s + 0x10) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar10.s + 0x18) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar10.s + 0x18) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar10.s + 0x20) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar10.s + 0x20) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar10.s + 0x28) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar10.s + 0x28) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar10.s + 0x30) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar10.s + 0x30) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar10.s + 0x38) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar10.s + 0x38) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar10.s + 0x40) == (longlong *)LVar10.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar10.s + 0x40) = 0;
          }
          FUN_14005ebe0(&DAT_1419c0df8,LVar10.QuadPart);
        }
      }
      FUN_14030fb00(L"seStarNodeCache::DeleteNode");
      _DAT_140e63324 = _DAT_140e63324 + 1;
      *(int *)local_res18.s = iVar5;
      break;
    case 9:
      iVar5 = FUN_1404945c0(LVar16.QuadPart);
      if (iVar5 == 0) {
        lVar7 = *(longlong *)LVar16.s;
        if (lVar7 == 0) {
          FUN_14048dc70();
        }
        else {
          if (*(longlong **)(lVar7 + 8) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(lVar7 + 8) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar16.s + 0x10) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar16.s + 0x10) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar16.s + 0x18) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar16.s + 0x18) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar16.s + 0x20) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar16.s + 0x20) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar16.s + 0x28) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar16.s + 0x28) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar16.s + 0x30) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar16.s + 0x30) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar16.s + 0x38) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar16.s + 0x38) = 0;
          }
          if (*(longlong **)(*(longlong *)LVar16.s + 0x40) == (longlong *)LVar16.QuadPart) {
            *(undefined8 *)(*(longlong *)LVar16.s + 0x40) = 0;
          }
          FUN_1400627c0(&DAT_1419b34a8,LVar16.QuadPart);
        }
      }
      FUN_14030fb00(L"seGalNodeCache::DeleteNode");
      _DAT_140e63324 = _DAT_140e63324 + 1;
      *(int *)local_res18.s = iVar5;
      break;
    case 10:
      puVar12 = (undefined8 *)((longlong)(int)local_res20 * 0xa8 + DAT_1419b18d8);
      puVar11 = puVar12;
      if (0xf < (ulonglong)puVar12[3]) {
        puVar11 = (undefined8 *)*puVar12;
      }
      FUN_14029dec0("Deleting atmosphere model \"%s\"\n",puVar11);
      *(uint *)(puVar12 + 0x14) = *(uint *)(puVar12 + 0x14) & 0xf8000010;
      *(uint *)(puVar12 + 0x14) = *(uint *)(puVar12 + 0x14) | 0x10;
      FUN_140451ba0(puVar12);
      if (puVar12[0x13] != 0) {
        (*DAT_140800db8)();
        puVar12[0x13] = 0;
      }
      *(uint *)(puVar12 + 0x14) = *(uint *)(puVar12 + 0x14) & 0xc8000000;
      *(uint *)(puVar12 + 0x14) = *(uint *)(puVar12 + 0x14) | 0x8000000;
      *(byte *)((longlong)puVar12 + 0xa4) = *(byte *)((longlong)puVar12 + 0xa4) & 0xfe;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
      DAT_1419b18a0 = DAT_1419b18a0 + -0x822000;
      DAT_1419b18c8 = DAT_1419b18c8 + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + -0x822000;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      if (DAT_140e63028 < 1) {
        FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
      }
      if (DAT_140e62fd8 < 1) {
        FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
      }
      FUN_14030fb00(L"seAtmosphereModelCache::DeleteModel");
      _DAT_140e6332c = _DAT_140e6332c + 1;
      *(undefined4 *)local_res18.s = 1;
    }
  }
  QueryPerformanceCounter(&local_res18);
  lVar7 = DAT_140e63340 - (longlong)_DAT_140e63338;
  DAT_140e63340 = 0;
  DAT_140e63078 =
       DAT_140e63078 + (double)(lVar7 + local_res18.QuadPart) * (1000.0 / (double)_DAT_140e63330);
  return;
}



/* 1403097f0  FUN_1403097f0  size=36 */

/* [analysis] engine; 36 bytes, 10 instrs, 1 branches; text: "seMemoryManager::Clean(): _heapmin()
   returned %i "; callers: 0, callees: 2 */

void FUN_1403097f0(void)

{
  int iVar1;
  
  iVar1 = FUN_140142d30();
  if (iVar1 == 0) {
    return;
  }
  FUN_14029dca0("seMemoryManager::Clean(): _heapmin() returned %i\n",iVar1);
  return;
}



/* 140309820  FUN_140309820  size=888 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 888 bytes, 179 instrs, 14 branches; api: GetCurrentProcess
   (KERNEL32.DLL), K32GetProcessMemoryInfo (KERNEL32.DLL), CloseHandle (KERNEL32.DLL); text:
   "Private bytes:  %1.3f Mb " "Used total:     %1.3f Mb " "- Used static:  %1.3f Mb " "- Used
   dynamic: %1.3f Mb "; callers: 8, callees: 3 */

void FUN_140309820(void)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  HANDLE hObject;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong *plVar11;
  ulonglong uVar12;
  uint *puVar13;
  undefined1 auStack_a8 [32];
  undefined1 local_88 [72];
  longlong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_a8;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    lVar7 = DAT_140e63038 +
            (((longlong)DAT_1407f6b40 * 0x5c + (longlong)DAT_1407fab68) * 0x4e +
             (longlong)DAT_140762738 * 0x50 + (longlong)DAT_1408295a8 * 0x58 +
             (longlong)DAT_1419b2dc8 * 0x2d + (longlong)DAT_1407628f8 + (longlong)DAT_1407fad28 +
             (longlong)DAT_140829778 + (longlong)DAT_1419b2f40 + (longlong)DAT_1407fa480) * 2;
    if (DAT_140807ba8 != '\0') {
      lVar8 = DAT_140e676f8 + lVar7 + _DAT_140e679b8 + _DAT_140e6cf80 + _DAT_140e6b8c0 +
              _DAT_140e69a80 + _DAT_140e67438 + _DAT_140830120 + _DAT_14082b200 + _DAT_14082af20;
      DAT_140e63030 = lVar8;
      lVar4 = FUN_140191880();
      lVar7 = 0;
      if (0 < (int)DAT_14082bd34) {
        uVar9 = (ulonglong)DAT_14082bd34;
        plVar10 = &DAT_14082c1d0;
        puVar13 = &DAT_14082bd3c;
        do {
          uVar1 = *puVar13;
          lVar5 = (longlong)(int)uVar1;
          if (0 < (int)uVar1) {
            lVar2 = plVar10[3];
            if (*plVar10 == 0) {
              if (0 < (int)uVar1) {
                lVar6 = 0;
                do {
                  lVar7 = lVar7 + *(longlong *)(plVar10[-3] + 0x1e30 + lVar6);
                  if (lVar2 != 0) {
                    lVar7 = lVar7 + *(longlong *)(lVar2 + 0x1e30 + lVar6);
                  }
                  lVar6 = lVar6 + 0x1e40;
                  lVar5 = lVar5 + -1;
                } while (lVar5 != 0);
              }
            }
            else {
              uVar12 = (ulonglong)uVar1;
              plVar11 = (longlong *)(lVar2 + 0x1e30);
              do {
                lVar7 = lVar7 + *(longlong *)((plVar10[-3] - lVar2) + (longlong)plVar11) +
                                *(longlong *)((*plVar10 - lVar2) + (longlong)plVar11);
                if (lVar2 != 0) {
                  lVar7 = lVar7 + *plVar11;
                }
                plVar11 = plVar11 + 0x3c8;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
          puVar13 = puVar13 + 1;
          plVar10 = plVar10 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      lVar7 = lVar4 + lVar8 + lVar7;
    }
    DAT_140e63030 = DAT_1407fc160 + DAT_1407fc030 + DAT_1407fbfc0 + DAT_1407fbf50 + lVar7;
    DAT_140e63018 = (DAT_140e63010 - DAT_140e63030) - DAT_140e63028;
    if (DAT_140807ba8 != '\0') {
      hObject = GetCurrentProcess();
      lVar7 = 0;
      if (hObject != (HANDLE)0x0) {
        iVar3 = K32GetProcessMemoryInfo(hObject,local_88,0x50);
        CloseHandle(hObject);
        if (iVar3 == 0) {
          local_40 = 0;
        }
        lVar7 = local_40;
      }
      FUN_14029dec0("Private bytes:  %1.3f Mb\n",(double)((float)lVar7 * 9.536743e-07));
      FUN_14029dec0("Used total:     %1.3f Mb\n",
                    (double)((float)(DAT_140e63030 + DAT_140e63028) * 9.536743e-07));
      FUN_14029dec0("- Used static:  %1.3f Mb\n",(double)((float)DAT_140e63030 * 9.536743e-07));
      FUN_14029dec0("- Used dynamic: %1.3f Mb\n",(double)((float)DAT_140e62fd8 * 9.536743e-07));
    }
  }
  return;
}



/* 140309ba0  FUN_140309ba0  size=120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 120 bytes, 29 instrs, 3 branches; api: GetCurrentProcess
   (KERNEL32.DLL), K32GetProcessMemoryInfo (KERNEL32.DLL), CloseHandle (KERNEL32.DLL); callers: 0,
   callees: 1 */

undefined8 FUN_140309ba0(void)

{
  int iVar1;
  HANDLE hObject;
  undefined1 auStack_88 [32];
  undefined1 local_68 [72];
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_88;
  hObject = GetCurrentProcess();
  if (hObject != (HANDLE)0x0) {
    iVar1 = K32GetProcessMemoryInfo(hObject,local_68,0x50);
    CloseHandle(hObject);
    if (iVar1 != 0) {
      return local_20;
    }
  }
  return 0;
}



/* 140309c20  FUN_140309c20  size=61 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 61 bytes, 13 instrs, 0 branches; api: GlobalMemoryStatusEx
   (KERNEL32.DLL); callers: 0, callees: 1 */

DWORDLONG FUN_140309c20(void)

{
  undefined1 auStack_78 [32];
  _MEMORYSTATUSEX local_58;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_78;
  local_58.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_58);
  return local_58.ullAvailPhys;
}



/* 140309c70  FUN_140309c70  size=61 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 61 bytes, 13 instrs, 0 branches; api: GlobalMemoryStatusEx
   (KERNEL32.DLL); callers: 0, callees: 1 */

DWORDLONG FUN_140309c70(void)

{
  undefined1 auStack_78 [32];
  _MEMORYSTATUSEX local_58;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_78;
  local_58.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_58);
  return local_58.ullTotalPhys;
}



/* 140309cc0  FUN_140309cc0  size=334 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 334 bytes, 65 instrs, 1 branches; api: GetSystemInfo (KERNEL32.DLL),
   GlobalMemoryStatusEx (KERNEL32.DLL); text: "Total      RAM: %d Mb " "Available  RAM: %d Mb " "Max
   SE     RAM: %d Mb "; callers: 0, callees: 2 */

void FUN_140309cc0(void)

{
  longlong lVar1;
  undefined1 auStack_a8 [32];
  _SYSTEM_INFO local_88;
  _MEMORYSTATUSEX local_58;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_a8;
  GetSystemInfo(&local_88);
  DAT_140e63050 = local_88.dwPageSize;
  if (local_88.dwPageSize == 0) {
    DAT_140e63050 = 0x1000;
  }
  local_58.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_58);
  DAT_140e63008 = local_58.ullTotalPhys;
  local_58.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_58);
  DAT_140e63018 = local_58.ullAvailPhys;
  _DAT_140e63020 = local_58.ullAvailPhys;
  lVar1 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) *
                 SEXT816((longlong)((longlong)DAT_140e62fa0 * DAT_140e63008)),8) +
          (longlong)DAT_140e62fa0 * DAT_140e63008;
  lVar1 = (lVar1 >> 6) - (lVar1 >> 0x3f);
  if ((longlong)DAT_140e62f9c * 0x100000 <= lVar1) {
    lVar1 = (longlong)DAT_140e62f9c * 0x100000;
  }
  DAT_140e63010 = 0;
  if (0 < lVar1) {
    DAT_140e63010 = lVar1;
  }
  FUN_14029dec0("Total      RAM: %d Mb\n",
                (longlong)(((uint)((longlong)DAT_140e63008 >> 0x3f) & 0xfffff) + DAT_140e63008) >>
                0x14);
  FUN_14029dec0("Available  RAM: %d Mb\n",
                (longlong)(((uint)((longlong)DAT_140e63018 >> 0x3f) & 0xfffff) + DAT_140e63018) >>
                0x14);
  FUN_14029dec0("Max SE     RAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e63010 >> 0x3f) & 0xfffff) + DAT_140e63010) >>
                0x14);
  return;
}



/* 140309e20  FUN_140309e20  size=278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 278 bytes, 64 instrs, 2 branches; callers: 15, callees: 3 */

void FUN_140309e20(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    lVar3 = DAT_14082b1f8 + _DAT_14082af18;
    iVar1 = DAT_14080b60c + DAT_1407611f8;
    *(longlong *)(param_1 + 0x50) = lVar3;
    *(longlong *)(param_1 + 0x50) = DAT_140830118 + lVar3;
    _DAT_140e6de40 =
         (longlong)((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) *
         (longlong)(DAT_1407fba5c * DAT_1407fba58) * 2;
    *(longlong *)(param_1 + 0x50) =
         *(longlong *)(param_1 + 0x50) +
         DAT_140e6d7b0 + _DAT_140e6de40 + _DAT_140e6d7d8 + _DAT_140e676f0 + _DAT_140e679b0 +
         _DAT_140e6cf78 + _DAT_140e6b8b8 + _DAT_140e69a78 + _DAT_140e67430;
    lVar3 = *(longlong *)(param_1 + 0x50);
    lVar2 = FUN_140191620();
    lVar3 = lVar3 + lVar2;
    *(longlong *)(param_1 + 0x50) = lVar3;
    lVar2 = FUN_14018c150();
    *(longlong *)(param_1 + 0x50) = lVar2 + lVar3;
    if (*(char *)(param_1 + 0xc4) != '\0') {
      lVar3 = FUN_140309f40(param_1);
      lVar2 = ((*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x48)) -
              *(longlong *)(param_1 + 0x50)) - lVar3;
      *(longlong *)(param_1 + 0x38) = lVar3;
      if (lVar2 < 1) {
        lVar2 = 0;
      }
      *(longlong *)(param_1 + 0x58) = lVar2;
      return;
    }
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  return;
}



/* 140309f40  FUN_140309f40  size=105 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 105 bytes, 25 instrs, 3 branches; api: glGetIntegerv (OPENGL32.DLL);
   text: "MemoryManager::GetAvailableVRAM"; callers: 9, callees: 2 */

longlong FUN_140309f40(longlong param_1)

{
  undefined8 uVar1;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  local_28 = 0;
  uStack_20 = 0;
  if (*(int *)(param_1 + 0x378) == 0) {
    uVar1 = 0x9049;
  }
  else {
    if (*(int *)(param_1 + 0x378) != 1) goto LAB_140309f82;
    uVar1 = 0x87fc;
  }
  glGetIntegerv(uVar1,&local_28);
LAB_140309f82:
  FUN_14030fb00(L"MemoryManager::GetAvailableVRAM");
  return (longlong)(int)local_28 << 10;
}



/* 140309fb0  FUN_140309fb0  size=267 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 267 bytes, 65 instrs, 6 branches; api: glFinish (OPENGL32.DLL),
   glGetIntegerv (OPENGL32.DLL); text: "seMemoryManager::GetTotalVRAM"; callers: 0, callees: 4 */

longlong FUN_140309fb0(void)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 auStack_58 [32];
  uint *local_38;
  uint local_28 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  glFinish();
  if ((int)DAT_140e63308 == 0) {
    local_20 = 0;
    uStack_18 = 0;
    glGetIntegerv(0x9048,&local_20);
    lVar5 = (longlong)(int)local_20 << 10;
LAB_14030a08c:
    if (lVar5 != 0) goto LAB_14030a099;
  }
  else if ((int)DAT_140e63308 == 1) {
    uVar2 = (*DAT_1408048c0)(0,0);
    if (uVar2 == 0) {
      lVar5 = 0;
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = CONCAT44(0,uVar2);
      uVar3 = SUB168(ZEXT816(4) * auVar1,0);
      if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
        uVar3 = 0xffffffffffffffff;
      }
      puVar4 = (undefined4 *)FUN_1400ca748(uVar3,&PTR_14062d8a0);
      (*DAT_1408048c0)(CONCAT44(0,uVar2),puVar4);
      local_38 = local_28;
      local_28[0] = 0;
      (*DAT_1408048e0)(*puVar4,0x21a3,0x1405,4);
      lVar5 = (ulonglong)local_28[0] << 0x14;
    }
    goto LAB_14030a08c;
  }
  lVar5 = FUN_14030a0d0();
LAB_14030a099:
  FUN_14030fb00(L"seMemoryManager::GetTotalVRAM");
  return lVar5;
}



/* 14030a0d0  FUN_14030a0d0  size=2314 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 2314 bytes, 545 instrs, 64 branches; api: RegOpenKeyExW
   (ADVAPI32.DLL), Sleep (KERNEL32.DLL), RegEnumValueW (ADVAPI32.DLL), FUN_1400a3d30,
   RegQueryValueExW (ADVAPI32.DLL), FUN_14014aa00, FUN_1400a3b40; text: "Retrieving video adapter
   parameters from the system registry " "Hardware\Devicemap\Video" "\Device\Video"
   "\Registry\Machine\" "HardwareInformation.AdapterString" "HardwareInformation.qwMemorySize";
   callers: 2, callees: 8 */

ulonglong FUN_14030a0d0(void)

{
  DWORD dwIndex;
  LSTATUS LVar1;
  int iVar2;
  LPCWSTR pWVar3;
  longlong lVar4;
  LPCWSTR ***ppppWVar5;
  LPBYTE ***ppppBVar6;
  longlong lVar7;
  LPBYTE pBVar8;
  LPCWSTR ***ppppWVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  LPCWSTR pWVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined1 auStackY_148 [32];
  DWORD local_108 [2];
  ulonglong local_100;
  DWORD local_f8;
  DWORD local_f4;
  HKEY local_f0;
  HKEY local_e8;
  ulonglong local_e0;
  LPCWSTR ***local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  LPCWSTR ***local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  LPCWSTR ***local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  LPBYTE ***local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  LPCWSTR ***local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_148;
  FUN_14029dec0("Retrieving video adapter parameters from the system registry\n");
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"Hardware\\Devicemap\\Video",0,0x20019,&local_f0);
  if (LVar1 == 0) {
    local_f4 = 0;
    local_108[0] = 0;
    local_f8 = 0;
    local_100 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    local_a0 = 7;
    local_b8 = (LPCWSTR ***)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 7;
    local_d8 = (LPCWSTR ***)0x0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 7;
    local_78 = (LPBYTE ***)0x0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (LPCWSTR ***)0x0;
    uVar10 = 0;
LAB_14030a1ad:
    while( true ) {
      dwIndex = local_f4;
      Sleep(1);
      local_a8 = 0;
      ppppWVar5 = (LPCWSTR ***)&local_b8;
      if (7 < local_a0) {
        ppppWVar5 = local_b8;
      }
      *(WCHAR *)ppppWVar5 = L'\0';
      uVar11 = local_a8;
      if (local_a8 < 0x200) {
        uVar10 = 0x200 - local_a8;
        if (local_a0 - local_a8 < uVar10) {
          FUN_14003a9a0(&local_b8);
        }
        else {
          local_a8 = 0x200;
          ppppWVar5 = (LPCWSTR ***)&local_b8;
          if (7 < local_a0) {
            ppppWVar5 = local_b8;
          }
          if (uVar10 != 0) {
            pWVar14 = (LPCWSTR)((longlong)ppppWVar5 + uVar11 * 2);
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pWVar14 = L'\0';
              pWVar14 = pWVar14 + 1;
            }
          }
          *(WCHAR *)(ppppWVar5 + 0x80) = L'\0';
        }
        uVar10 = local_100;
      }
      else {
        local_a8 = 0x200;
        ppppWVar5 = (LPCWSTR ***)&local_b8;
        if (7 < local_a0) {
          ppppWVar5 = local_b8;
        }
        *(WCHAR *)(ppppWVar5 + 0x80) = L'\0';
      }
      local_108[0] = 0x200;
      ppppWVar5 = (LPCWSTR ***)&local_b8;
      if (7 < local_a0) {
        ppppWVar5 = local_b8;
      }
      LVar1 = RegEnumValueW(local_f0,dwIndex,(LPWSTR)ppppWVar5,local_108,(LPDWORD)0x0,(LPDWORD)0x0,
                            (LPBYTE)0x0,(LPDWORD)0x0);
      if (LVar1 == 0x103) goto LAB_14030a804;
      ppppWVar5 = (LPCWSTR ***)&local_b8;
      if (7 < local_a0) {
        ppppWVar5 = local_b8;
      }
      if (0xc < local_a8) break;
LAB_14030a7f2:
      local_f4 = local_f4 + 1;
    }
    pWVar14 = (LPCWSTR)((longlong)ppppWVar5 + local_a8 * 2);
    pWVar3 = (LPCWSTR)thunk_FUN_1400a3d30(ppppWVar5,pWVar14,L"\\Device\\Video",0xd);
    if ((pWVar3 == pWVar14) || ((longlong)pWVar3 - (longlong)ppppWVar5 >> 1 == -1)) {
LAB_14030a7ed:
      uVar10 = local_100;
      goto LAB_14030a7f2;
    }
    local_c8 = 0;
    ppppWVar5 = (LPCWSTR ***)&local_d8;
    if (7 < uStack_c0) {
      ppppWVar5 = local_d8;
    }
    *(WCHAR *)ppppWVar5 = L'\0';
    uVar10 = local_c8;
    if (local_c8 < 0x200) {
      uVar11 = 0x200 - local_c8;
      if (uStack_c0 - local_c8 < uVar11) {
        FUN_14003a9a0(&local_d8);
      }
      else {
        local_c8 = 0x200;
        ppppWVar5 = (LPCWSTR ***)&local_d8;
        if (7 < uStack_c0) {
          ppppWVar5 = local_d8;
        }
        if (uVar11 != 0) {
          pWVar14 = (LPCWSTR)((longlong)ppppWVar5 + uVar10 * 2);
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pWVar14 = L'\0';
            pWVar14 = pWVar14 + 1;
          }
        }
        *(WCHAR *)(ppppWVar5 + 0x80) = L'\0';
      }
    }
    else {
      local_c8 = 0x200;
      ppppWVar5 = (LPCWSTR ***)&local_d8;
      if (7 < uStack_c0) {
        ppppWVar5 = local_d8;
      }
      *(WCHAR *)(ppppWVar5 + 0x80) = L'\0';
    }
    local_108[0] = 0x200;
    ppppWVar5 = (LPCWSTR ***)&local_d8;
    if (7 < uStack_c0) {
      ppppWVar5 = local_d8;
    }
    ppppWVar9 = (LPCWSTR ***)&local_b8;
    if (7 < local_a0) {
      ppppWVar9 = local_b8;
    }
    LVar1 = RegQueryValueExW(local_f0,(LPCWSTR)ppppWVar9,(LPDWORD)0x0,&local_f8,(LPBYTE)ppppWVar5,
                             local_108);
    if (LVar1 == 2) goto LAB_14030a7ed;
    ppppWVar5 = (LPCWSTR ***)&local_d8;
    if (7 < uStack_c0) {
      ppppWVar5 = local_d8;
    }
    if (((local_c8 < 0x12) ||
        (pWVar14 = (LPCWSTR)((longlong)ppppWVar5 + local_c8 * 2),
        pWVar3 = (LPCWSTR)thunk_FUN_1400a3d30(ppppWVar5,pWVar14,L"\\Registry\\Machine\\"),
        pWVar3 == pWVar14)) || (lVar4 = (longlong)pWVar3 - (longlong)ppppWVar5 >> 1, lVar4 == -1))
    goto LAB_14030a7ed;
    uVar10 = lVar4 + 0x12;
    local_58 = (LPCWSTR ***)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    if (local_c8 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    ppppWVar5 = (LPCWSTR ***)&local_d8;
    if (7 < uStack_c0) {
      ppppWVar5 = local_d8;
    }
    FUN_14001f2d0(&local_58,(LPCWSTR)((longlong)ppppWVar5 + uVar10 * 2));
    if (7 < uStack_c0) {
      if ((0xfff < uStack_c0 * 2 + 2) &&
         ((LPBYTE)0x1f < (LPBYTE)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_d8 = local_58;
    uStack_d0 = uStack_50;
    local_c8 = local_48;
    uStack_c0 = uStack_40;
    ppppWVar5 = (LPCWSTR ***)&local_d8;
    if (7 < uStack_40) {
      ppppWVar5 = local_58;
    }
    LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar5,0,0x20019,&local_e8);
    if (LVar1 == 0) {
      local_68 = 0;
      ppppBVar6 = (LPBYTE ***)&local_78;
      if (7 < local_60) {
        ppppBVar6 = local_78;
      }
      *(undefined2 *)ppppBVar6 = 0;
      uVar10 = local_68;
      if (local_68 < 0x200) {
        uVar11 = 0x200 - local_68;
        if (local_60 - local_68 < uVar11) {
          FUN_14003a9a0(&local_78);
        }
        else {
          local_68 = 0x200;
          ppppBVar6 = (LPBYTE ***)&local_78;
          if (7 < local_60) {
            ppppBVar6 = local_78;
          }
          if (uVar11 != 0) {
            pBVar8 = (LPBYTE)((longlong)ppppBVar6 + uVar10 * 2);
            for (; uVar11 != 0; uVar11 = uVar11 - 1) {
              pBVar8[0] = '\0';
              pBVar8[1] = '\0';
              pBVar8 = pBVar8 + 2;
            }
          }
          *(undefined2 *)(ppppBVar6 + 0x80) = 0;
        }
      }
      else {
        local_68 = 0x200;
        ppppBVar6 = (LPBYTE ***)&local_78;
        if (7 < local_60) {
          ppppBVar6 = local_78;
        }
        *(undefined2 *)(ppppBVar6 + 0x80) = 0;
      }
      local_108[0] = 0x200;
      ppppBVar6 = (LPBYTE ***)&local_78;
      if (7 < local_60) {
        ppppBVar6 = local_78;
      }
      LVar1 = RegQueryValueExW(local_e8,L"HardwareInformation.AdapterString",(LPDWORD)0x0,&local_f8,
                               (LPBYTE)ppppBVar6,local_108);
      if (LVar1 != 0) goto LAB_14030a801;
      FUN_1402542a0(&local_58,&local_78);
      if (0xf < uStack_80) {
        if ((0xfff < uStack_80 + 1) &&
           ((LPBYTE)0x1f < (LPBYTE)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_98 = local_58;
      uStack_90 = uStack_50;
      local_88 = local_48;
      uStack_80 = uStack_40;
      local_108[0] = 8;
      LVar1 = RegQueryValueExW(local_e8,L"HardwareInformation.qwMemorySize",(LPDWORD)0x0,&local_f8,
                               (LPBYTE)&local_e0,local_108);
      if (LVar1 != 0) goto LAB_14030a801;
      ppppWVar5 = (LPCWSTR ***)&local_98;
      if (0xf < uStack_80) {
        ppppWVar5 = local_98;
      }
      FUN_14029dec0("Adapter: %s, VRAM size %u Mb\n",ppppWVar5,local_e0 >> 0x14);
      uVar16 = uStack_80;
      uVar13 = local_88;
      ppppWVar5 = local_98;
      uVar11 = DAT_1407ecd48;
      uVar10 = DAT_1407ecd40;
      puVar15 = DAT_1407ecd30;
      puVar12 = &DAT_1407ecd30;
      if (0xf < DAT_1407ecd48) {
        puVar12 = DAT_1407ecd30;
      }
      ppppWVar9 = (LPCWSTR ***)&local_98;
      if (0xf < uStack_80) {
        ppppWVar9 = local_98;
      }
      if ((local_88 != DAT_1407ecd40) ||
         ((local_88 != 0 && (iVar2 = memcmp(ppppWVar9,puVar12,local_88), iVar2 != 0)))) {
        if (uVar10 != 0) {
          if (uVar13 == 0) goto LAB_14030a7ed;
          ppppWVar9 = (LPCWSTR ***)&local_98;
          if (0xf < uVar16) {
            ppppWVar9 = ppppWVar5;
          }
          puVar12 = &DAT_1407ecd30;
          if (0xf < uVar11) {
            puVar12 = puVar15;
          }
          if (uVar10 < uVar13) {
LAB_14030a769:
            lVar7 = -1;
          }
          else {
            lVar4 = (longlong)puVar12 + uVar10;
            lVar7 = thunk_FUN_1400a3b40(puVar12,lVar4,ppppWVar9,uVar13);
            uVar13 = local_88;
            uVar10 = DAT_1407ecd40;
            puVar15 = DAT_1407ecd30;
            uVar16 = uStack_80;
            ppppWVar5 = local_98;
            if (lVar7 == lVar4) goto LAB_14030a769;
            lVar7 = lVar7 - (longlong)puVar12;
          }
          if (lVar7 != -1) goto LAB_14030a7d0;
        }
        if ((uVar13 != 0) && (uVar10 != 0)) {
          puVar12 = &DAT_1407ecd30;
          if (0xf < DAT_1407ecd48) {
            puVar12 = puVar15;
          }
          ppppWVar9 = (LPCWSTR ***)&local_98;
          if (0xf < uVar16) {
            ppppWVar9 = ppppWVar5;
          }
          if ((uVar13 < uVar10) ||
             (pBVar8 = (LPBYTE)thunk_FUN_1400a3b40(ppppWVar9,(LPBYTE)(uVar13 + (longlong)ppppWVar9),
                                                   puVar12,uVar10),
             pBVar8 == (LPBYTE)(uVar13 + (longlong)ppppWVar9))) {
            lVar4 = -1;
          }
          else {
            lVar4 = (longlong)pBVar8 - (longlong)ppppWVar9;
          }
          if (lVar4 != -1) goto LAB_14030a7d0;
        }
        goto LAB_14030a7ed;
      }
LAB_14030a7d0:
      local_100 = local_e0;
      local_f4 = local_f4 + 1;
      uVar10 = local_e0;
      goto LAB_14030a1ad;
    }
LAB_14030a801:
    uVar10 = 0;
LAB_14030a804:
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         ((LPBYTE)0x1f < (LPBYTE)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (LPCWSTR ***)((ulonglong)local_98 & 0xffffffffffffff00);
    if (7 < local_60) {
      if ((0xfff < local_60 * 2 + 2) &&
         ((LPBYTE)0x1f < (LPBYTE)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_68 = 0;
    local_60 = 7;
    local_78 = (LPBYTE ***)((ulonglong)local_78 & 0xffffffffffff0000);
    if (7 < uStack_c0) {
      if ((0xfff < uStack_c0 * 2 + 2) &&
         ((LPBYTE)0x1f < (LPBYTE)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c8 = 0;
    uStack_c0 = 7;
    local_d8 = (LPCWSTR ***)((ulonglong)local_d8 & 0xffffffffffff0000);
    if (7 < local_a0) {
      if ((0xfff < local_a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    uVar10 = 0;
  }
  return uVar10;
}



/* 14030a9f0  FUN_14030a9f0  size=152 */

/* [analysis] engine; 152 bytes, 40 instrs, 1 branches; callers: 0, callees: 1 */

longlong FUN_14030a9f0(ulonglong param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  ulonglong local_res8;
  
  local_res8 = param_1;
  uVar2 = (*DAT_1408048c0)(0,0);
  if (uVar2 == 0) {
    return 0;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = CONCAT44(0,uVar2);
  uVar3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  puVar4 = (undefined4 *)FUN_1400ca748(uVar3,&PTR_14062d8a0);
  (*DAT_1408048c0)(CONCAT44(0,uVar2),puVar4);
  local_res8 = local_res8 & 0xffffffff00000000;
  (*DAT_1408048e0)(*puVar4,0x21a3,0x1405,4,&local_res8);
  return (local_res8 & 0xffffffff) << 0x14;
}



/* 14030aa90  FUN_14030aa90  size=71 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 71 bytes, 16 instrs, 0 branches; api: glGetIntegerv (OPENGL32.DLL);
   callers: 0, callees: 1 */

longlong FUN_14030aa90(void)

{
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  local_28 = 0;
  uStack_20 = 0;
  glGetIntegerv(0x9048,&local_28);
  return (longlong)(int)local_28 << 10;
}



/* 14030aae0  FUN_14030aae0  size=1086 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1086 bytes, 243 instrs, 37 branches; api: glFinish (OPENGL32.DLL),
   glGetIntegerv (OPENGL32.DLL); resolves: GL_NVX_gpu_memory_info, GL_ATI_meminfo; text:
   "seMemoryManager::GetTotalVRAM" "GL_NVX_gpu_memory_info" "GL_ATI_meminfo" "Physical  VRAM: "
   "ERROR " "UNSUPPORTED "; callers: 1, callees: 8 */

void FUN_14030aae0(void)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  undefined1 auStack_58 [32];
  uint *local_38;
  uint local_28 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  DAT_140e62fa8 = (longlong)DAT_140e62f94 << 0x14;
  DAT_140e62fb0 = (longlong)DAT_140e62f98 << 0x14;
  DAT_140e63055 = DAT_140e62f90 == 2;
  DAT_140e62fb8 = 0;
  DAT_140e63308._0_4_ = DAT_14080b4dc;
  DAT_140e62ff0 = DAT_140e62fb0;
  if (DAT_14080b4dc == 2) {
    iVar9 = 2;
  }
  else {
    glFinish();
    if ((int)DAT_140e63308 == 0) {
      local_20 = 0;
      uStack_18 = 0;
      glGetIntegerv(0x9048,&local_20);
      lVar8 = (longlong)(int)local_20 << 10;
LAB_14030ac1f:
      if (lVar8 == 0) goto LAB_14030ac24;
    }
    else {
      if ((int)DAT_140e63308 == 1) {
        uVar3 = (*DAT_1408048c0)(0,0);
        if (uVar3 == 0) {
          lVar8 = 0;
        }
        else {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = CONCAT44(0,uVar3);
          uVar4 = SUB168(ZEXT816(4) * auVar1,0);
          if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
            uVar4 = 0xffffffffffffffff;
          }
          puVar5 = (undefined4 *)FUN_1400ca748(uVar4,&PTR_14062d8a0);
          (*DAT_1408048c0)(CONCAT44(0,uVar3),puVar5);
          local_38 = local_28;
          local_28[0] = 0;
          (*DAT_1408048e0)(*puVar5,0x21a3,0x1405,4);
          lVar8 = (ulonglong)local_28[0] << 0x14;
        }
        goto LAB_14030ac1f;
      }
LAB_14030ac24:
      lVar8 = FUN_14030a0d0();
    }
    FUN_14030fb00(L"seMemoryManager::GetTotalVRAM");
    iVar9 = 1;
    DAT_140e62fb8 = lVar8;
    if (lVar8 < 1) {
      iVar9 = 3;
    }
  }
  DAT_140e62fc8 = 0;
  iVar7 = 1;
  if (DAT_140e63055 == '\0') {
    iVar7 = 4;
  }
  cVar2 = FUN_1400bc620("GL_NVX_gpu_memory_info");
  if (cVar2 == '\0') {
    cVar2 = FUN_1400bc620("GL_ATI_meminfo");
    if (cVar2 == '\0') {
      if ((int)DAT_140e63308 != 2) {
        DAT_140e63308._0_4_ = 3;
      }
      iVar7 = 2;
      goto LAB_14030acce;
    }
    DAT_140e63308._0_4_ = 1;
  }
  else {
    DAT_140e63308._0_4_ = 0;
  }
  if ((DAT_140e63055 != '\0') && (DAT_140e62fc8 = FUN_140309f40(&DAT_140e62f90), DAT_140e62fc8 < 1))
  {
    iVar7 = 3;
  }
LAB_14030acce:
  FUN_14029dec0("Physical  VRAM: ");
  if (iVar9 == 1) {
    FUN_14029dac0("%d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e62fb8 >> 0x3f) & 0xfffff) + DAT_140e62fb8)
                  >> 0x14);
  }
  else if (iVar9 == 2) {
    FUN_14029dac0("UNSUPPORTED\n");
  }
  else if (iVar9 == 3) {
    FUN_14029dac0("ERROR\n");
  }
  FUN_14029dec0("Available VRAM: ");
  if (iVar7 == 1) {
    FUN_14029dac0("%d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e62fc8 >> 0x3f) & 0xfffff) + DAT_140e62fc8)
                  >> 0x14);
  }
  else if (iVar7 == 2) {
    FUN_14029dac0("UNSUPPORTED\n");
  }
  else if (iVar7 == 3) {
    FUN_14029dac0("ERROR\n");
  }
  else if (iVar7 == 4) {
    FUN_14029dac0("DISABLED\n");
  }
  if ((DAT_140e62fb8 < 1) || (DAT_140e62f90 == 0)) {
    DAT_140e62fc0 = DAT_140e62fa8;
  }
  else {
    DAT_140e62fc0 = DAT_140e62fb8;
    if (DAT_140e62fb8 <= DAT_140e62fa8) {
      DAT_140e62fc0 = DAT_140e62fa8;
    }
  }
  FUN_14029dec0("Max SE    VRAM: %d Mb",
                (longlong)((ulonglong)((uint)(DAT_140e62fc0 >> 0x3f) & 0xfffff) + DAT_140e62fc0) >>
                0x14);
  pcVar6 = " (max of physical and config)\n";
  if (DAT_140e62f90 == 0) {
    pcVar6 = " (forced by config)\n";
  }
  FUN_14029dac0(pcVar6);
  if (((iVar9 == 1) && (iVar7 == 1)) && (0 < DAT_140e62fb8)) {
    if (DAT_140e62fb0 <= DAT_140e62fb8 - DAT_140e62fc8) {
      DAT_140e62fb0 = DAT_140e62fb8 - DAT_140e62fc8;
    }
    FUN_14029dec0("System OS VRAM: %d Mb (detected)\n",
                  (longlong)((ulonglong)((uint)(DAT_140e62fb0 >> 0x3f) & 0xfffff) + DAT_140e62fb0)
                  >> 0x14);
    DAT_140e63054 = true;
  }
  else {
    FUN_14029dec0("System OS VRAM: %d Mb (from config)\n",
                  (longlong)((ulonglong)((uint)(DAT_140e62fb0 >> 0x3f) & 0xfffff) + DAT_140e62fb0)
                  >> 0x14);
    DAT_140e63054 = iVar7 == 1;
    if (!(bool)DAT_140e63054) {
      DAT_140e62fc8 = DAT_140e62fc0 - DAT_140e62fb0;
    }
  }
  _DAT_140e62fd0 = DAT_140e62fc8;
  FUN_14029dec0("Available VRAM: %d Mb",
                (longlong)((ulonglong)((uint)(DAT_140e62fc8 >> 0x3f) & 0xfffff) + DAT_140e62fc8) >>
                0x14);
  if (DAT_140e63055 == '\0') {
    pcVar6 = " (Dynamic detection: DISABLED)\n";
  }
  else {
    pcVar6 = " (Dynamic detection: UNSUPPORTED)\n";
    if (DAT_140e63054 != '\0') {
      pcVar6 = " (dynamic detection: API)\n";
    }
  }
  FUN_14029dac0(pcVar6);
  return;
}



/* 14030af30  FUN_14030af30  size=425 */

/* [analysis] engine; 425 bytes, 81 instrs, 5 branches; text: "Detecting free RAM/VRAM after engine
   loading... " "seMemoryManager::UpdateAvailableVRAM(): Not enough available video mem..." "Static
   used  RAM: %d Mb " "Unaccounted  RAM: %d Mb " "Available    RAM: %d Mb " "Static used VRAM: %d Mb
   "; callers: 0, callees: 5 */

void FUN_14030af30(void)

{
  char *pcVar1;
  
  FUN_14029dec0("Detecting free RAM/VRAM after engine loading...\n");
  FUN_140309820();
  FUN_140309e20(&DAT_140e62f90);
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_140e63054 == '\0') {
      FUN_140309e20(&DAT_140e62f90);
      DAT_140e62fc8 =
           (((DAT_140e62fc0 - DAT_140e62fb0) - DAT_140e62fe8) - DAT_140e62fe0) - DAT_140e62fd8;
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
  FUN_14029dec0("Static used  RAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e63030 >> 0x3f) & 0xfffff) + DAT_140e63030) >>
                0x14);
  FUN_14029dec0("Unaccounted  RAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e63040 >> 0x3f) & 0xfffff) + DAT_140e63040) >>
                0x14);
  FUN_14029dec0("Available    RAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e63018 >> 0x3f) & 0xfffff) + DAT_140e63018) >>
                0x14);
  FUN_14029dec0("Static used VRAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e62fe0 >> 0x3f) & 0xfffff) + DAT_140e62fe0) >>
                0x14);
  FUN_14029dec0("Unaccounted VRAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e62fe8 >> 0x3f) & 0xfffff) + DAT_140e62fe8) >>
                0x14);
  FUN_14029dec0("Available   VRAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e62fc8 >> 0x3f) & 0xfffff) + DAT_140e62fc8) >>
                0x14);
  if (DAT_140e63055 == '\0') {
    FUN_14029dec0("Dynamic detection: DISABLED\n");
    return;
  }
  pcVar1 = "Dynamic detection: UNSUPPORTED\n";
  if (DAT_140e63054 != '\0') {
    pcVar1 = "Dynamic detection: supported\n";
  }
  FUN_14029dec0(pcVar1);
  return;
}



/* 14030b0e0  FUN_14030b0e0  size=1710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1710 bytes, 388 instrs, 43 branches; api: GetSystemInfo
   (KERNEL32.DLL), GlobalMemoryStatusEx (KERNEL32.DLL), FUN_14014aa00, MessageBoxW (USER32.DLL);
   text: "Total      RAM: %d Mb " "Available  RAM: %d Mb " "Max SE     RAM: %d Mb "
   "seMemoryManager::UpdateAvailableVRAM(): Not enough available video mem..." "Hardware or SE
   version (build number) change detected - loading the op..." "EXITING..."; callers: 1, callees: 16
    */

void FUN_14030b0e0(void)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  LPCWSTR *****lpText;
  longlong lVar5;
  undefined1 auStackY_108 [32];
  ulonglong local_d0 [4];
  LPCWSTR *****local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  _MEMORYSTATUSEX local_88;
  _SYSTEM_INFO local_48;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  GetSystemInfo(&local_48);
  DAT_140e63050 = local_48.dwPageSize;
  if (local_48.dwPageSize == 0) {
    DAT_140e63050 = 0x1000;
  }
  local_88.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_88);
  DAT_140e63008 = local_88.ullTotalPhys;
  local_88.dwLength = 0x40;
  GlobalMemoryStatusEx(&local_88);
  DAT_140e63018 = local_88.ullAvailPhys;
  _DAT_140e63020 = local_88.ullAvailPhys;
  lVar4 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) *
                 SEXT816((longlong)((longlong)DAT_140e62fa0 * DAT_140e63008)),8) +
          (longlong)DAT_140e62fa0 * DAT_140e63008;
  lVar4 = (lVar4 >> 6) - (lVar4 >> 0x3f);
  if ((longlong)DAT_140e62f9c * 0x100000 <= lVar4) {
    lVar4 = (longlong)DAT_140e62f9c * 0x100000;
  }
  DAT_140e63010 = 0;
  if (0 < lVar4) {
    DAT_140e63010 = lVar4;
  }
  FUN_14029dec0("Total      RAM: %d Mb\n",
                (longlong)(((uint)((longlong)DAT_140e63008 >> 0x3f) & 0xfffff) + DAT_140e63008) >>
                0x14);
  FUN_14029dec0("Available  RAM: %d Mb\n",
                (longlong)(((uint)((longlong)DAT_140e63018 >> 0x3f) & 0xfffff) + DAT_140e63018) >>
                0x14);
  FUN_14029dec0("Max SE     RAM: %d Mb\n",
                (longlong)((ulonglong)((uint)(DAT_140e63010 >> 0x3f) & 0xfffff) + DAT_140e63010) >>
                0x14);
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_140309820();
  }
  lVar4 = -1;
  if ((DAT_140807ed9 == '\0') || (0x176ffffff < (longlong)DAT_140e63008)) {
LAB_14030b406:
    FUN_14030aae0();
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      if (DAT_140e63054 == '\0') {
        FUN_140309e20(&DAT_140e62f90);
        DAT_140e62fc8 =
             (((DAT_140e62fc0 - DAT_140e62fb0) - DAT_140e62fe8) - DAT_140e62fe0) - DAT_140e62fd8;
        if (DAT_140e62fc8 < 1) {
          FUN_14029dfe0(
                       "seMemoryManager::UpdateAvailableVRAM(): Not enough available video memory\n"
                       );
          DAT_140e62fc8 = 0;
        }
      }
      else {
        DAT_140e62fc8 = FUN_140309f40();
        FUN_140309e20(&DAT_140e62f90);
      }
    }
    if ((DAT_140807ed7 == '\0') && (DAT_140807ed9 == '\0')) {
      return;
    }
    FUN_14029dec0(
                 "Hardware or SE version (build number) change detected - loading the optimal config\n"
                 );
    cVar1 = '\0';
    if ((DAT_14080b4dc < 2) && (0x80000000 < DAT_140e62fb8)) {
      if (DAT_140e62fb8 < 0xc0000001) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = (0x100000000 < DAT_140e62fb8) + '\x02';
      }
    }
    if (DAT_140e62fb8 < 0x80000001) {
      local_88.dwLength = 0;
      local_88.dwMemoryLoad = 0;
      local_88.ullTotalPhys = 0;
      local_88.ullAvailPhys = 0;
      local_88.ullTotalPageFile = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(DAT_1407f2ba4 + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_88);
      local_d0[0] = 0;
      local_d0[1] = 0;
      local_d0[2] = 0;
      local_d0[3] = 0;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(DAT_1407f2b8c + lVar4 * 2) != 0);
      FUN_14001f2d0(local_d0,DAT_1407f2b8c,lVar4);
      plVar3 = (longlong *)FUN_1400225a0(local_d0,&DAT_140696b0c,2);
      local_48._0_8_ = *plVar3;
      local_48.lpMinimumApplicationAddress = (LPVOID)plVar3[1];
      local_48.lpMaximumApplicationAddress._0_4_ = (undefined4)plVar3[2];
      local_48.lpMaximumApplicationAddress._4_4_ = *(undefined4 *)((longlong)plVar3 + 0x14);
      local_48.dwActiveProcessorMask._0_4_ = (undefined4)plVar3[3];
      local_48.dwActiveProcessorMask._4_4_ = *(undefined4 *)((longlong)plVar3 + 0x1c);
      plVar3[2] = 0;
      plVar3[3] = 7;
      *(undefined2 *)plVar3 = 0;
      FUN_140023d30(&local_b0,local_48.lpMaximumApplicationAddress._0_4_,&local_48,&local_88);
      lpText = (LPCWSTR *****)&local_b0;
      if (7 < uStack_98) {
        lpText = local_b0;
      }
      iVar2 = MessageBoxW(DAT_1407fb9d0,(LPCWSTR)lpText,DAT_1407f2b5c,0x40034);
      if (iVar2 != 6) {
        FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
        DAT_1407611d0 = 0x1a000;
      }
      FUN_14001b890(&local_b0);
      if (7 < CONCAT44(local_48.dwActiveProcessorMask._4_4_,
                       (undefined4)local_48.dwActiveProcessorMask)) {
        if ((0xfff < CONCAT44(local_48.dwActiveProcessorMask._4_4_,
                              (undefined4)local_48.dwActiveProcessorMask) * 2 + 2) &&
           (0x1f < (local_48._0_8_ - *(longlong *)(local_48._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_d0[3]) {
        if ((0xfff < local_d0[3] * 2 + 2) &&
           (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0[2] = 0;
      local_d0[3] = 7;
      local_d0[0] = local_d0[0] & 0xffffffffffff0000;
      if (7 < local_88.ullTotalPageFile) {
        if ((0xfff < local_88.ullTotalPageFile * 2 + 2) &&
           (0x1f < (local_88._0_8_ - *(longlong *)(local_88._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (iVar2 != 6) goto LAB_14030b6d0;
    }
    FUN_140032370(&DAT_140ca9d00,cVar1);
    FUN_140288db0(cVar1);
  }
  else {
    local_b0 = (LPCWSTR *****)0x0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2ba4 + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_b0);
    local_d0[0] = 0;
    local_d0[1] = 0;
    local_d0[2] = 0;
    local_d0[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2b94 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_d0);
    plVar3 = (longlong *)FUN_1400225a0(local_d0,&DAT_140696b0c,2);
    local_88._0_8_ = *plVar3;
    local_88.ullTotalPhys = plVar3[1];
    local_88.ullAvailPhys = plVar3[2];
    local_88.ullTotalPageFile = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(&local_48);
    cVar1 = FUN_1405d7ea0(0,&local_48);
    if (7 < local_88.ullTotalPageFile) {
      lVar5 = local_88._0_8_;
      if ((0xfff < local_88.ullTotalPageFile * 2 + 2) &&
         (lVar5 = *(longlong *)(local_88._0_8_ + -8), 0x1f < (local_88._0_8_ - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar5);
    }
    if (7 < local_d0[3]) {
      if ((0xfff < local_d0[3] * 2 + 2) &&
         (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_d0[2] = 0;
    local_d0[3] = 7;
    local_d0[0] = local_d0[0] & 0xffffffffffff0000;
    if (7 < uStack_98) {
      if ((0xfff < uStack_98 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (cVar1 != '\0') goto LAB_14030b406;
LAB_14030b6d0:
    DAT_1407611d0 = 0x1a000;
  }
  return;
}



/* 14030b7a0  FUN_14030b7a0  size=99 */

/* [analysis] win32-platform; 99 bytes, 19 instrs, 0 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 2 */

void FUN_14030b7a0(longlong param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x350));
  FUN_14001b890(param_1 + 800);
  FUN_14001b7b0(param_1 + 0x300);
  FUN_14001b7b0(param_1 + 0x2e0);
  FUN_14001b890(param_1 + 0x1f0);
  FUN_14001b7b0(param_1 + 0x1d0);
  FUN_14001b7b0(param_1 + 0x1b0);
  return;
}



/* 14030b810  FUN_14030b810  size=540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 540 bytes, 83 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL), InitializeCriticalSection (KERNEL32.DLL); text: "MaxTimePerFrameClean"
   "MaxTimePerFrameCleanVR"; callers: 0, callees: 1 */

undefined4 * FUN_14030b810(void)

{
  LARGE_INTEGER local_res8;
  
  local_res8.QuadPart = (LONGLONG)&DAT_140e62f90;
  FUN_1405a4a00(&DAT_140e63080,"MaxTimePerFrameClean",0x41a00000,0x3f800000,0x447a0000,0xfe967699,0,
                0,0);
  FUN_1405a4a00(&DAT_140e631b0,"MaxTimePerFrameCleanVR",0x41a00000,0x3f800000,0x447a0000,0xfe967699,
                0,0,0);
  QueryPerformanceFrequency(&local_res8);
  _DAT_140e63330 = local_res8.s;
  _DAT_140e63338 = 0;
  DAT_140e63340 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  DAT_140e63308._0_4_ = 3;
  DAT_140e62f90 = 1;
  _DAT_140e63054 = 0;
  DAT_140e62f94 = 0xc00;
  DAT_140e62f98 = 0x32;
  DAT_140e62f9c = 0x1000;
  DAT_140e62fa0 = 0x55;
  DAT_140e62fb8 = 0;
  DAT_140e62fa8 = 0xc0000000;
  DAT_140e62fb0 = 0x3200000;
  DAT_140e62fc0 = 0;
  DAT_140e62fc8 = 0;
  DAT_140e62fd8 = 0;
  DAT_140e62fe0 = 0;
  DAT_140e62fe8 = 0;
  DAT_140e62ff0 = 0x2000000;
  DAT_140e63008 = 0;
  DAT_140e63010 = 0;
  DAT_140e63018 = 0;
  _DAT_140e62ff8 = 0x100000000;
  DAT_140e63028 = 0;
  DAT_140e63030 = 0;
  DAT_140e63038 = 0;
  DAT_140e63040 = 0;
  DAT_140e63000 = 0x18000000;
  DAT_140e63048 = 0x80000000;
  DAT_140e63050 = 0x1000;
  _DAT_140e63310 = 2;
  DAT_140e63308._4_4_ = 1;
  _DAT_140e63058 = 0;
  DAT_140e63060 = 0;
  _DAT_140e6306c = 0;
  DAT_140e63074 = 0;
  DAT_140e63314 = 0;
  return &DAT_140e62f90;
}



/* 14030bab0  FUN_14030bab0  size=70 */

/* [analysis] win32-platform; 70 bytes, 18 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_14030bab0(undefined8 param_1,byte param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 & 0x1f);
  if (param_3 == '\0') {
    DAT_140e63068 = DAT_140e63068 | uVar1;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  DAT_140e63068 = DAT_140e63068 | uVar1;
                    /* WARNING: Could not recover jumptable at 0x00014030bae3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  return;
}



/* 14030bb00  FUN_14030bb00  size=121 */

/* [analysis] win32-platform; 121 bytes, 27 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "MemoryManager::MinusMemory():  RAM
   underflow " "MemoryManager::MinusMemory(): VRAM underflow "; callers: 17, callees: 1 */

void FUN_14030bb00(undefined8 param_1,longlong param_2,longlong param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e62fd8 = DAT_140e62fd8 - param_2;
    DAT_140e63028 = DAT_140e63028 - param_3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    if (DAT_140e63028 < 1) {
      FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
    }
    if (DAT_140e62fd8 < 1) {
      FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
    }
  }
  return;
}



/* 14030bb80  FUN_14030bb80  size=77 */

/* [analysis] win32-platform; 77 bytes, 19 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_14030bb80(undefined8 param_1,longlong param_2,longlong param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e62fd8 = DAT_140e62fd8 + param_2;
    DAT_140e63028 = DAT_140e63028 + param_3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
  }
  return;
}



/* 14030bbe0  FUN_14030bbe0  size=166 */

/* [analysis] engine; 166 bytes, 42 instrs, 6 branches; text:
   "seMemoryManager::UpdateAvailableVRAM(): Not enough available video mem..."; callers: 0, callees:
   3 */

void FUN_14030bbe0(longlong param_1,char param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (*(char *)(param_1 + 0xc4) == '\0') {
      FUN_140309e20();
      lVar2 = (((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x58)) -
               *(longlong *)(param_1 + 0x50)) - *(longlong *)(param_1 + 0x48)) -
              *(longlong *)(param_1 + 0x20);
      *(longlong *)(param_1 + 0x38) = lVar2;
      if (lVar2 < 1) {
        if (param_2 != '\0') {
          FUN_14029dfe0(
                       "seMemoryManager::UpdateAvailableVRAM(): Not enough available video memory\n"
                       );
        }
        *(undefined8 *)(param_1 + 0x38) = 0;
      }
    }
    else if ((param_2 != '\0') || (DAT_140855110 == (DAT_140855110 / 0x96) * 0x96)) {
      uVar1 = FUN_140309f40();
      *(undefined8 *)(param_1 + 0x38) = uVar1;
      FUN_140309e20(param_1);
      return;
    }
  }
  return;
}



/* 14030bc90  FUN_14030bc90  size=441 */

/* [analysis] opengl-renderer; 441 bytes, 106 instrs, 5 branches; api: glGetError (OPENGL32.DLL);
   text: "ERROR: %s%sGL_INVALID_ENUM " "ERROR: %s%sGL_INVALID_VALUE " "ERROR:
   %s%sGL_INVALID_OPERATION " "ERROR: %s%sGL_STACK_OVERFLOW " "ERROR: %s%sGL_STACK_UNDERFLOW "
   "ERROR: %s%sGL_OUT_OF_MEMORY "; callers: 2, callees: 1 */

undefined8 FUN_14030bc90(undefined2 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined2 *puVar3;
  wchar_t *pwVar4;
  
  if (DAT_140807ed4 != '\0') {
    pcVar2 = &DAT_140e7ffa8;
    if (DAT_140e7ffa0 != (char *)0x0) {
      pcVar2 = DAT_140e7ffa0;
    }
    if (*pcVar2 != '\0') {
      iVar1 = glGetError();
      if (iVar1 != 0) {
        pwVar4 = L"";
        puVar3 = &DAT_140682e1c;
        if (param_1 != (undefined2 *)0x0) {
          pwVar4 = L"(): ";
          puVar3 = param_1;
        }
        switch(iVar1) {
        case 0x500:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sGL_INVALID_ENUM\n",puVar3,pwVar4);
          return 1;
        case 0x501:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sGL_INVALID_VALUE\n",puVar3,pwVar4);
          return 1;
        case 0x502:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sGL_INVALID_OPERATION\n",puVar3,pwVar4);
          return 1;
        case 0x503:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sGL_STACK_OVERFLOW\n",puVar3,pwVar4);
          return 1;
        case 0x504:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sGL_STACK_UNDERFLOW\n",puVar3,pwVar4);
          return 1;
        case 0x505:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sGL_OUT_OF_MEMORY\n",puVar3,pwVar4);
          return 1;
        case 0x506:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sGL_INVALID_FRAMEBUFFER_OPERATION\n",puVar3,pwVar4);
          return 1;
        default:
          FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                        L"ERROR: %s%sOpenGL error code 0x%x\n",puVar3,pwVar4,iVar1);
          return 1;
        }
      }
    }
  }
  return 0;
}



/* 14030be70  FUN_14030be70  size=285 */

/* [analysis] engine; 285 bytes, 76 instrs, 13 branches; text: "GetGLTypeSize(): Unknown GL type
   enum %i " "DescribeGLVertexFormat(): Vertex attribute field alignment is not 4 by..."
   "DescribeGLVertexFormat(): vertexSize (%i) is not equal to the total le..."; callers: 55,
   callees: 1 */

void FUN_14030be70(longlong param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 0;
  if (0 < param_2) {
    puVar3 = (uint *)(param_1 + 4);
    uVar4 = 0;
    do {
      (*DAT_140802a38)(iVar5,puVar3[-1],*puVar3,(char)puVar3[1],param_3,uVar4);
      (*DAT_1408022a8)(iVar5);
      uVar1 = *puVar3;
      if (uVar1 < 0x8369) {
        if (uVar1 == 0x8368) goto switchD_14030bef9_caseD_1400;
        switch(uVar1) {
        case 0x1400:
        case 0x1401:
          goto switchD_14030bef9_caseD_1400;
        case 0x1402:
        case 0x1403:
        case 0x140b:
          iVar2 = 2;
          break;
        case 0x1404:
        case 0x1405:
        case 0x1406:
          iVar2 = 4;
          break;
        default:
          goto switchD_14030bef9_caseD_1407;
        case 0x140a:
          iVar2 = 8;
        }
      }
      else {
        if (uVar1 != 0x8d9f) {
switchD_14030bef9_caseD_1407:
          FUN_14029dca0("GetGLTypeSize(): Unknown GL type enum %i\n");
          iVar2 = 0;
          goto LAB_14030bf2d;
        }
switchD_14030bef9_caseD_1400:
        iVar2 = 1;
      }
LAB_14030bf2d:
      uVar4 = uVar4 + iVar2 * puVar3[-1];
      if ((uVar4 & 3) != 0) {
        FUN_14029dca0("DescribeGLVertexFormat(): Vertex attribute field alignment is not 4 bytes!\n"
                     );
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar5 < param_2);
  }
  if (uVar4 == param_3) {
    return;
  }
  FUN_14029dca0("DescribeGLVertexFormat(): vertexSize (%i) is not equal to the total length of the format descriptor (%i)\n"
                ,param_3,uVar4);
  return;
}



/* 14030bfd0  FUN_14030bfd0  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 5 branches; text: "GetGLTypeSize(): Unknown GL type enum
   %i "; callers: 0, callees: 1 */

undefined8 FUN_14030bfd0(uint param_1)

{
  if (param_1 < 0x8369) {
    if (param_1 != 0x8368) {
      switch(param_1) {
      case 0x1400:
      case 0x1401:
        break;
      case 0x1402:
      case 0x1403:
      case 0x140b:
        return 2;
      case 0x1404:
      case 0x1405:
      case 0x1406:
        return 4;
      default:
        goto switchD_14030bffd_caseD_1407;
      case 0x140a:
        return 8;
      }
    }
  }
  else if (param_1 != 0x8d9f) {
switchD_14030bffd_caseD_1407:
    FUN_14029dca0("GetGLTypeSize(): Unknown GL type enum %i\n");
    return 0;
  }
  return 1;
}



/* 14030c0a0  FUN_14030c0a0  size=8717 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014030c8c6) */
/* WARNING: Removing unreachable block (ram,0x00014030c8d5) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* [analysis] opengl-renderer; 8717 bytes, 1938 instrs, 187 branches; api: MessageBoxW (USER32.DLL),
   FUN_14014aa00, glGetString (OPENGL32.DLL), FUN_1400a35a0, glGetIntegerv (OPENGL32.DLL),
   FUN_1400a3b40, glClearColor (OPENGL32.DLL), glClearStencil (OPENGL32.DLL); resolves:
   GL_ARB_color_buffer_float, GL_NV_half_float, GL_ARB_half_float_vertex, GL_ARB_texture_float,
   GL_RGBA16F_ARB, GL_RGBA32F_ARB; text: "CRITICAL ERROR: Error initializing glew library: %s "
   "=CRITICAL ERROR, CANNOT START!" "EXITING..." "Vendor:   %s " "Renderer: %s " "Driver version: %s
   "; callers: 2, callees: 44 */

void FUN_14030c0a0(void)

{
  undefined1 auVar1 [16];
  LPCWSTR *****ppppppWVar2;
  LPCWSTR *****ppppppWVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  LPCWSTR ******pppppppWVar11;
  ulonglong *puVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  code *pcVar16;
  undefined8 **ppuVar17;
  undefined8 *******pppppppuVar18;
  char *pcVar19;
  char **ppcVar20;
  char *pcVar21;
  undefined *puVar22;
  ulonglong uVar23;
  undefined4 *puVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  undefined8 **ppuVar28;
  ulonglong uVar29;
  undefined8 **ppuVar30;
  undefined1 auStackY_288 [32];
  int local_248;
  int local_244;
  LPCWSTR ******local_240;
  undefined4 local_238 [2];
  LPCWSTR ******local_230;
  ulonglong uStack_228;
  ulonglong local_220;
  ulonglong uStack_218;
  LPCWSTR *****local_210 [3];
  ulonglong uStack_1f8;
  LPCWSTR ******local_1f0;
  char *pcStack_1e8;
  ulonglong local_1e0;
  ulonglong uStack_1d8;
  LPCWSTR ******local_1d0;
  ulonglong uStack_1c8;
  ulonglong local_1c0;
  ulonglong uStack_1b8;
  undefined8 *******local_1b0;
  longlong lStack_1a8;
  longlong local_1a0;
  ulonglong uStack_198;
  undefined8 *******local_190;
  LPCWSTR *****ppppppWStack_188;
  LPCWSTR *****local_180;
  LPCWSTR *****ppppppWStack_178;
  undefined8 *******local_170 [2];
  ulonglong local_160;
  ulonglong local_158;
  undefined8 *******local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined1 local_130 [32];
  undefined1 local_110 [32];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_288;
  local_240 = (LPCWSTR ******)((ulonglong)local_240 & 0xffffffff00000000);
  iVar7 = FUN_1400bc600();
  if (iVar7 != 0) {
    uVar9 = FUN_1400bc5e0(iVar7);
    FUN_140135a40(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,uVar9);
    local_1d0 = (LPCWSTR ******)0x0;
    uStack_1c8 = 0;
    local_1c0 = 0;
    uStack_1b8 = 0;
    lVar25 = -1;
    lVar26 = -1;
    do {
      lVar26 = lVar26 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar26) != '\0');
    FUN_14001ae90(&local_1d0);
    pppppppWVar11 = (LPCWSTR ******)&local_1d0;
    if (0xf < uStack_1b8) {
      pppppppWVar11 = local_1d0;
    }
    FUN_14029dec0("CRITICAL ERROR: Error initializing glew library: %s\n",pppppppWVar11);
    FUN_1402549e0(&local_190,&local_1d0);
    local_210[0] = (LPCWSTR *****)0x0;
    local_210[1] = (LPCWSTR *****)0x0;
    local_210[2] = (LPCWSTR *****)0x0;
    uStack_1f8 = 0;
    do {
      lVar25 = lVar25 + 1;
    } while (*(short *)(DAT_1407f2b74 + lVar25 * 2) != 0);
    FUN_14001f2d0(local_210,DAT_1407f2b74,lVar25);
    plVar10 = (longlong *)FUN_1400225a0(local_210,&DAT_14069c7d0,2);
    local_1b0 = (undefined8 *******)*plVar10;
    lStack_1a8 = plVar10[1];
    local_1a0 = plVar10[2];
    uStack_198 = plVar10[3];
    plVar10[2] = 0;
    plVar10[3] = 7;
    *(undefined2 *)plVar10 = 0;
    FUN_140023d30(&local_230);
    local_240 = (LPCWSTR ******)&local_230;
    FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
    pppppppWVar11 = (LPCWSTR ******)&local_230;
    if (7 < uStack_218) {
      pppppppWVar11 = local_230;
    }
    MessageBoxW(DAT_1407fb9d0,(LPCWSTR)pppppppWVar11,DAT_1407f2b64,0x40010);
    FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
    DAT_1407611d0 = 0x1a000;
    FUN_14001b890(&local_230);
    if (7 < uStack_198) {
      if ((0xfff < uStack_198 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1f8) {
      if ((0xfff < uStack_1f8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_210[0] + (-8 - (longlong)local_210[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_210[2] = (LPCWSTR *****)0x0;
    uStack_1f8 = 7;
    local_210[0] = (LPCWSTR *****)((ulonglong)local_210[0] & 0xffffffffffff0000);
    if (7 < ppppppWStack_178) {
      if ((0xfff < (longlong)ppppppWStack_178 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (uStack_1b8 < 0x10) {
      return;
    }
    FUN_14001b750(&local_1d0,local_1d0);
    return;
  }
  ppppppWStack_188 = (LPCWSTR *****)0x0;
  local_180 = (LPCWSTR *****)0x0;
  ppppppWStack_178 = (LPCWSTR *****)0xf;
  local_190 = (undefined8 *******)0x0;
  lVar25 = glGetString(0x1f00);
  lVar26 = -1;
  if (lVar25 == 0) {
    local_210[1] = (LPCWSTR *****)0x0;
    local_210[2] = (LPCWSTR *****)0x4;
    uStack_1f8 = 0xf;
    local_210[0] = (LPCWSTR *****)0x454e4f4e;
    pppppppWVar11 = local_210;
    bVar5 = true;
    bVar4 = false;
  }
  else {
    local_230 = (LPCWSTR ******)0x0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    lVar27 = -1;
    do {
      lVar27 = lVar27 + 1;
    } while (*(char *)(lVar25 + lVar27) != '\0');
    FUN_14001ae90(&local_230,lVar25);
    pppppppWVar11 = (LPCWSTR ******)&local_230;
    bVar5 = false;
    bVar4 = true;
  }
  pppppppuVar18 = (undefined8 *******)*pppppppWVar11;
  local_190 = pppppppuVar18;
  ppppppWStack_188 = pppppppWVar11[1];
  ppppppWVar2 = pppppppWVar11[2];
  ppppppWVar3 = pppppppWVar11[3];
  pppppppWVar11[2] = (LPCWSTR *****)0x0;
  pppppppWVar11[3] = (LPCWSTR *****)0xf;
  *(undefined1 *)pppppppWVar11 = 0;
  local_180 = ppppppWVar2;
  ppppppWStack_178 = ppppppWVar3;
  if ((bVar5) && (0xf < uStack_1f8)) {
    FUN_14001b750(local_210,local_210[0]);
  }
  if ((bVar4) && (0xf < uStack_218)) {
    FUN_14001b750(&local_230,local_230);
  }
  pppppppuVar13 = &local_190;
  if ((LPCWSTR *****)0xf < ppppppWVar3) {
    pppppppuVar13 = pppppppuVar18;
  }
  ppuVar17 = &DAT_1407ecd10;
  if (0xf < DAT_1407ecd28) {
    ppuVar17 = (undefined8 **)DAT_1407ecd10;
  }
  if ((DAT_1407ecd20 != ppppppWVar2) ||
     ((DAT_1407ecd20 != (LPCWSTR *****)0x0 &&
      (iVar7 = memcmp(ppuVar17,pppppppuVar13,(size_t)DAT_1407ecd20), iVar7 != 0)))) {
    DAT_140807ed7 = 1;
    DAT_140807eda = '\x01';
  }
  pppppppuVar13 = &local_190;
  if ((LPCWSTR *****)0xf < ppppppWVar3) {
    pppppppuVar13 = pppppppuVar18;
  }
  FUN_140019160(&DAT_1407ecd10,pppppppuVar13);
  lVar25 = glGetString(0x1f01);
  if (lVar25 == 0) {
    local_210[1] = (LPCWSTR *****)0x0;
    local_210[2] = (LPCWSTR *****)0x4;
    uStack_1f8 = 0xf;
    local_210[0] = (LPCWSTR *****)0x454e4f4e;
    pppppppWVar11 = local_210;
    bVar5 = false;
    bVar4 = true;
  }
  else {
    local_230 = (LPCWSTR ******)0x0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    lVar27 = -1;
    do {
      lVar27 = lVar27 + 1;
    } while (*(char *)(lVar25 + lVar27) != '\0');
    FUN_14001ae90(&local_230,lVar25);
    pppppppWVar11 = (LPCWSTR ******)&local_230;
    bVar5 = true;
    bVar4 = false;
  }
  if ((LPCWSTR *****)0xf < ppppppWStack_178) {
    if ((0xfff < (longlong)ppppppWStack_178 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  pppppppuVar18 = (undefined8 *******)*pppppppWVar11;
  local_190 = pppppppuVar18;
  ppppppWStack_188 = pppppppWVar11[1];
  ppppppWVar2 = pppppppWVar11[2];
  ppppppWVar3 = pppppppWVar11[3];
  pppppppWVar11[2] = (LPCWSTR *****)0x0;
  pppppppWVar11[3] = (LPCWSTR *****)0xf;
  *(undefined1 *)pppppppWVar11 = 0;
  local_180 = ppppppWVar2;
  ppppppWStack_178 = ppppppWVar3;
  if ((bVar4) && (0xf < uStack_1f8)) {
    FUN_14001b750(local_210,local_210[0]);
  }
  if ((bVar5) && (0xf < uStack_218)) {
    FUN_14001b750(&local_230,local_230);
  }
  pppppppuVar13 = &local_190;
  if ((LPCWSTR *****)0xf < ppppppWVar3) {
    pppppppuVar13 = pppppppuVar18;
  }
  ppuVar17 = &DAT_1407ecd30;
  if (0xf < DAT_1407ecd48) {
    ppuVar17 = (undefined8 **)DAT_1407ecd30;
  }
  if ((DAT_1407ecd40 != ppppppWVar2) ||
     ((DAT_1407ecd40 != (LPCWSTR *****)0x0 &&
      (iVar7 = memcmp(ppuVar17,pppppppuVar13,(size_t)DAT_1407ecd40), iVar7 != 0)))) {
    DAT_140807ed7 = 1;
    DAT_140807eda = '\x01';
  }
  pppppppuVar13 = &local_190;
  if ((LPCWSTR *****)0xf < ppppppWVar3) {
    pppppppuVar13 = pppppppuVar18;
  }
  FUN_140019160(&DAT_1407ecd30,pppppppuVar13);
  lVar25 = glGetString(0x1f02);
  if (lVar25 == 0) {
    uStack_228 = 0;
    local_220 = 3;
    uStack_218 = 0xf;
    local_230 = (LPCWSTR ******)0x302e30;
    pppppppWVar11 = (LPCWSTR ******)&local_230;
    bVar5 = false;
    bVar4 = true;
  }
  else {
    local_210[0] = (LPCWSTR *****)0x0;
    local_210[1] = (LPCWSTR *****)0x0;
    local_210[2] = (LPCWSTR *****)0x0;
    uStack_1f8 = 0;
    lVar27 = -1;
    do {
      lVar27 = lVar27 + 1;
    } while (*(char *)(lVar25 + lVar27) != '\0');
    FUN_14001ae90(local_210,lVar25);
    pppppppWVar11 = local_210;
    bVar5 = true;
    bVar4 = false;
  }
  if ((LPCWSTR *****)0xf < ppppppWStack_178) {
    if ((0xfff < (longlong)ppppppWStack_178 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  pppppppuVar18 = (undefined8 *******)*pppppppWVar11;
  local_190 = pppppppuVar18;
  ppppppWStack_188 = pppppppWVar11[1];
  ppppppWVar2 = pppppppWVar11[2];
  ppppppWVar3 = pppppppWVar11[3];
  pppppppWVar11[2] = (LPCWSTR *****)0x0;
  pppppppWVar11[3] = (LPCWSTR *****)0xf;
  *(undefined1 *)pppppppWVar11 = 0;
  local_180 = ppppppWVar2;
  ppppppWStack_178 = ppppppWVar3;
  if ((bVar4) && (0xf < uStack_218)) {
    FUN_14001b750(&local_230,local_230);
  }
  if ((bVar5) && (0xf < uStack_1f8)) {
    FUN_14001b750(local_210,local_210[0]);
  }
  pppppppuVar13 = &local_190;
  if ((LPCWSTR *****)0xf < ppppppWVar3) {
    pppppppuVar13 = pppppppuVar18;
  }
  ppuVar17 = &DAT_1407ecd50;
  if (0xf < DAT_1407ecd68) {
    ppuVar17 = (undefined8 **)DAT_1407ecd50;
  }
  if ((DAT_1407ecd60 != ppppppWVar2) ||
     ((DAT_1407ecd60 != (LPCWSTR *****)0x0 &&
      (iVar7 = memcmp(ppuVar17,pppppppuVar13,(size_t)DAT_1407ecd60), iVar7 != 0)))) {
    DAT_140807eda = '\x01';
  }
  pppppppuVar13 = &local_190;
  if ((LPCWSTR *****)0xf < ppppppWVar3) {
    pppppppuVar13 = pppppppuVar18;
  }
  FUN_140019160(&DAT_1407ecd50,pppppppuVar13);
  lVar25 = glGetString(0x8b8c);
  if (lVar25 == 0) {
    uStack_228 = 0;
    local_220 = 3;
    uStack_218 = 0xf;
    local_230 = (LPCWSTR ******)0x302e30;
    pppppppWVar11 = (LPCWSTR ******)&local_230;
    bVar4 = false;
  }
  else {
    local_210[0] = (LPCWSTR *****)0x0;
    local_210[1] = (LPCWSTR *****)0x0;
    local_210[2] = (LPCWSTR *****)0x0;
    uStack_1f8 = 0;
    lVar27 = -1;
    do {
      lVar27 = lVar27 + 1;
    } while (*(char *)(lVar25 + lVar27) != '\0');
    FUN_14001ae90(local_210,lVar25);
    pppppppWVar11 = local_210;
    bVar4 = true;
  }
  if ((LPCWSTR *****)0xf < ppppppWStack_178) {
    if ((0xfff < (longlong)ppppppWStack_178 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  pppppppuVar18 = (undefined8 *******)*pppppppWVar11;
  ppppppWStack_188 = pppppppWVar11[1];
  local_190 = pppppppuVar18;
  ppppppWVar2 = pppppppWVar11[2];
  ppppppWVar3 = pppppppWVar11[3];
  pppppppWVar11[2] = (LPCWSTR *****)0x0;
  pppppppWVar11[3] = (LPCWSTR *****)0xf;
  *(undefined1 *)pppppppWVar11 = 0;
  local_180 = ppppppWVar2;
  ppppppWStack_178 = ppppppWVar3;
  if ((bVar4) && (0xf < uStack_1f8)) {
    FUN_14001b750(local_210,local_210[0]);
  }
  pppppppuVar13 = &local_190;
  if ((LPCWSTR *****)0xf < ppppppWVar3) {
    pppppppuVar13 = pppppppuVar18;
  }
  ppuVar28 = &DAT_1407ecd70;
  ppuVar17 = &DAT_1407ecd70;
  if (0xf < DAT_1407ecd88) {
    ppuVar17 = (undefined8 **)DAT_1407ecd70;
  }
  if ((DAT_1407ecd80 != ppppppWVar2) ||
     ((DAT_1407ecd80 != (LPCWSTR *****)0x0 &&
      (iVar7 = memcmp(ppuVar17,pppppppuVar13,(size_t)DAT_1407ecd80), iVar7 != 0)))) {
    DAT_140807eda = '\x01';
  }
  ppuVar17 = &DAT_1407ecc70;
  if (ppppppWVar3 < (LPCWSTR *****)0x10) {
    FUN_140019160(&DAT_1407ecd70,&local_190,ppppppWVar2);
  }
  else {
    FUN_140019160(&DAT_1407ecd70,pppppppuVar18,ppppppWVar2);
  }
  ppuVar30 = &DAT_1407ecd50;
  if (0xf < DAT_1407ecd68) {
    ppuVar30 = (undefined8 **)DAT_1407ecd50;
  }
  FUN_140019160(&DAT_1407ecc70,ppuVar30,DAT_1407ecd60);
  ppuVar30 = &DAT_1407ecc70;
  if (0xf < DAT_1407ecc88) {
    ppuVar30 = (undefined8 **)DAT_1407ecc70;
  }
  if (DAT_1407ecc80 != 0) {
    lVar25 = -1;
    if (DAT_1407ecc80 + -1 != -1) {
      lVar25 = DAT_1407ecc80 + -1;
    }
    lVar27 = lVar25 + 1 + (longlong)ppuVar30;
    lVar25 = thunk_FUN_1400a35a0(ppuVar30,lVar27,0x20);
    if ((lVar25 != lVar27) && (lVar25 - (longlong)ppuVar30 != -1)) {
      FUN_140030f10(&DAT_1407ecc70,0,(lVar25 - (longlong)ppuVar30) + 1);
    }
  }
  ppuVar30 = &DAT_1407ecd10;
  if (0xf < DAT_1407ecd28) {
    ppuVar30 = (undefined8 **)DAT_1407ecd10;
  }
  FUN_14029dec0("Vendor:   %s\n",ppuVar30);
  ppuVar30 = &DAT_1407ecd30;
  if (0xf < DAT_1407ecd48) {
    ppuVar30 = (undefined8 **)DAT_1407ecd30;
  }
  FUN_14029dec0("Renderer: %s\n",ppuVar30);
  if (0xf < DAT_1407ecc88) {
    ppuVar17 = (undefined8 **)DAT_1407ecc70;
  }
  FUN_14029dec0("Driver version: %s\n",ppuVar17);
  ppuVar17 = &DAT_1407ecd50;
  if (0xf < DAT_1407ecd68) {
    ppuVar17 = (undefined8 **)DAT_1407ecd50;
  }
  FUN_14029dec0("OpenGL version: %s\n",ppuVar17);
  if (0xf < DAT_1407ecd88) {
    ppuVar28 = (undefined8 **)DAT_1407ecd70;
  }
  FUN_14029dec0("GLSL   version: %s\n",ppuVar28);
  local_248 = 0;
  iVar7 = 0;
  glGetIntegerv(0x821d,&local_248);
  if (local_248 < 1) {
    FUN_14029dec0("Extensions: NONE\n");
  }
  else {
    pcStack_1e8 = (char *)0x0;
    local_1e0 = 0;
    uStack_1d8 = 0xf;
    local_1f0 = (LPCWSTR ******)0x0;
    FUN_14001cc50(&local_1f0,0x1e64);
    if (0 < local_248) {
LAB_14030cb30:
      do {
        if (local_1e0 < 0x1e00) {
          lVar25 = (*DAT_140802c40)(0x1f03,iVar7);
          local_210[0] = (LPCWSTR *****)0x0;
          local_210[1] = (LPCWSTR *****)0x0;
          local_210[2] = (LPCWSTR *****)0x0;
          uStack_1f8 = 0;
          lVar27 = -1;
          do {
            lVar27 = lVar27 + 1;
          } while (*(char *)(lVar25 + lVar27) != '\0');
          FUN_14001ae90(local_210,lVar25);
          plVar10 = (longlong *)FUN_14001a5f0(local_210,&DAT_140696720,1);
          local_1b0 = (undefined8 *******)*plVar10;
          lStack_1a8 = plVar10[1];
          local_1a0 = plVar10[2];
          uStack_198 = plVar10[3];
          plVar10[2] = 0;
          plVar10[3] = 0xf;
          *(undefined1 *)plVar10 = 0;
          pppppppuVar18 = &local_1b0;
          if (0xf < uStack_198) {
            pppppppuVar18 = local_1b0;
          }
          FUN_14001a5f0(&local_1f0,pppppppuVar18);
          if (0xf < uStack_198) {
            if ((0xfff < uStack_198 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (0xf < uStack_1f8) {
            if ((0xfff < uStack_1f8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_210[0] + (-8 - (longlong)local_210[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_210[2] = (LPCWSTR *****)0x0;
          uStack_1f8 = 0xf;
          local_210[0] = (LPCWSTR *****)((ulonglong)local_210[0] & 0xffffffffffffff00);
          lVar25 = (*DAT_140802c40)(0x1f03,iVar7);
          local_230 = (LPCWSTR ******)0x0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          lVar27 = -1;
          do {
            lVar27 = lVar27 + 1;
          } while (*(char *)(lVar25 + lVar27) != '\0');
          FUN_14001ae90(&local_230,lVar25);
          plVar10 = (longlong *)FUN_14001a5f0(&local_230,&DAT_140696720,1);
          local_1b0 = (undefined8 *******)*plVar10;
          lStack_1a8 = plVar10[1];
          local_1a0 = plVar10[2];
          uStack_198 = plVar10[3];
          plVar10[2] = 0;
          plVar10[3] = 0xf;
          *(undefined1 *)plVar10 = 0;
          pppppppuVar18 = &local_1b0;
          if (0xf < uStack_198) {
            pppppppuVar18 = local_1b0;
          }
          FUN_14001a5f0(&DAT_1407eccb0,pppppppuVar18);
          if (0xf < uStack_198) {
            if ((0xfff < uStack_198 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (0xf < uStack_218) {
            if ((0xfff < uStack_218 + 1) &&
               (0x1f < (ulonglong)((longlong)local_230 + (-8 - (longlong)local_230[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_220 = 0;
          uStack_218 = 0xf;
          local_230 = (LPCWSTR ******)((ulonglong)local_230 & 0xffffffffffffff00);
          iVar7 = iVar7 + 1;
          if (iVar7 < local_248) goto LAB_14030cb30;
        }
        pppppppWVar11 = (LPCWSTR ******)&local_1f0;
        if (0xf < uStack_1d8) {
          pppppppWVar11 = local_1f0;
        }
        FUN_14029dec0("Extensions: %s\n",pppppppWVar11);
        local_1e0 = 0;
        pppppppWVar11 = (LPCWSTR ******)&local_1f0;
        if (0xf < uStack_1d8) {
          pppppppWVar11 = local_1f0;
        }
        *(undefined1 *)pppppppWVar11 = 0;
      } while (iVar7 < local_248);
    }
    if (0xf < uStack_1d8) {
      FUN_14001b750(&local_1f0,local_1f0);
    }
  }
  DAT_14080b4dc = FUN_14030ea90();
  local_240 = (LPCWSTR ******)((ulonglong)local_240 & 0xffffffff00000000);
  local_244 = 0;
  ppuVar17 = &DAT_1407ecd50;
  if (0xf < DAT_1407ecd68) {
    ppuVar17 = (undefined8 **)DAT_1407ecd50;
  }
  FUN_14002aa90(ppuVar17,"%i.%i");
  DAT_14080b4e8 = local_244 + (int)local_240 * 10;
  if (DAT_14080b4e8 < 0x2c) {
    ppuVar17 = &DAT_1407ecd50;
    if (0xf < DAT_1407ecd68) {
      ppuVar17 = (undefined8 **)DAT_1407ecd50;
    }
    FUN_14029dec0("CRITICAL ERROR: Old OpenGL version (%s). ",ppuVar17);
    if (DAT_140807baf == '\0') {
      FUN_14029dac0("Aborting startup.\n");
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s (%d.%d).\n%s.",
                    DAT_1407f2bc4);
      local_1d0 = (LPCWSTR ******)0x0;
      uStack_1c8 = 0;
      local_1c0 = 0;
      uStack_1b8 = 0;
      do {
        lVar26 = lVar26 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar26 * 2) != 0);
      FUN_14001f2d0(&local_1d0,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar26);
      local_1f0 = (LPCWSTR ******)&local_1d0;
      FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
      pppppppWVar11 = (LPCWSTR ******)&local_1d0;
      if (7 < uStack_1b8) {
        pppppppWVar11 = local_1d0;
      }
      MessageBoxW(DAT_1407fb9d0,(LPCWSTR)pppppppWVar11,DAT_1407f2b64,0x40010);
      FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
      DAT_1407611d0 = 0x1a000;
      FUN_14001b890(&local_1d0);
      goto LAB_14030e12e;
    }
    FUN_14029dac0("Ignoring and continue startup.\n");
  }
  cVar6 = FUN_14030ef30();
  if (cVar6 == '\0') goto LAB_14030e12e;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0xf;
  local_150 = (undefined8 *******)0x0;
  if (DAT_14080b4dc == 0) {
    puVar22 = &DAT_14069c878;
    pcVar19 = "NVidia_";
    uVar9 = 7;
  }
  else if (DAT_14080b4dc == 1) {
    puVar22 = &DAT_14069c888;
    pcVar19 = "AMD_";
    uVar9 = 4;
  }
  else if (DAT_14080b4dc == 2) {
    puVar22 = &DAT_14069c898;
    pcVar19 = "Intel_";
    uVar9 = 6;
  }
  else {
    puVar22 = &DAT_14069c8ac;
    pcVar19 = "Unknown_";
    uVar9 = 8;
  }
  FUN_140019160(&DAT_1407ecc90,pcVar19,uVar9);
  FUN_140019160(&local_150,puVar22,4);
  uVar9 = FUN_140434810(local_b0,&DAT_1407ecd30);
  puVar12 = (ulonglong *)FUN_14001a5f0(uVar9,&DAT_14069671c,1);
  local_230 = (LPCWSTR ******)*puVar12;
  uStack_228 = puVar12[1];
  local_220 = puVar12[2];
  uStack_218 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 0xf;
  *(undefined1 *)puVar12 = 0;
  FUN_140023630(local_170,&local_230,&DAT_1407ecd50);
  if (0xf < uStack_218) {
    FUN_14001b750(&local_230,local_230);
  }
  local_220 = 0;
  uStack_218 = 0xf;
  local_230 = (LPCWSTR ******)((ulonglong)local_230 & 0xffffffffffffff00);
  FUN_14001b7b0(local_b0);
  iVar7 = 0;
  uVar23 = local_158;
  pppppppuVar18 = local_170[0];
  uVar29 = local_160;
  if (local_160 != 0) {
    lVar25 = 0;
    do {
      pppppppuVar13 = local_170;
      if (0xf < uVar23) {
        pppppppuVar13 = pppppppuVar18;
      }
      if (*(char *)(lVar25 + (longlong)pppppppuVar13) == ' ') {
        pppppppuVar13 = local_170;
        if (0xf < uVar23) {
          pppppppuVar13 = pppppppuVar18;
        }
        *(undefined1 *)(lVar25 + (longlong)pppppppuVar13) = 0x5f;
        uVar23 = local_158;
        pppppppuVar18 = local_170[0];
        uVar29 = local_160;
      }
      iVar7 = iVar7 + 1;
      lVar25 = lVar25 + 1;
    } while ((ulonglong)(longlong)iVar7 < uVar29);
  }
  iVar7 = 0;
  if (uVar29 != 0) {
    lVar25 = 0;
    do {
      pppppppuVar13 = local_170;
      if (0xf < uVar23) {
        pppppppuVar13 = pppppppuVar18;
      }
      if (*(char *)(lVar25 + (longlong)pppppppuVar13) == '/') {
        pppppppuVar13 = local_170;
        if (0xf < uVar23) {
          pppppppuVar13 = pppppppuVar18;
        }
        *(undefined1 *)(lVar25 + (longlong)pppppppuVar13) = 0x5f;
        uVar23 = local_158;
        pppppppuVar18 = local_170[0];
        uVar29 = local_160;
      }
      iVar7 = iVar7 + 1;
      lVar25 = lVar25 + 1;
    } while ((ulonglong)(longlong)iVar7 < uVar29);
  }
  local_210[1] = (LPCWSTR *****)0x0;
  local_210[2] = (LPCWSTR *****)0x5;
  uStack_1f8 = 0xf;
  local_210[0] = (LPCWSTR *****)0x34366e6957;
  FUN_140434960(local_110,DAT_14080b4e8);
  if (uVar29 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140019400(local_130);
  FUN_140019250(local_d0);
  puVar12 = (ulonglong *)FUN_14001a5f0(local_d0,&DAT_14069671c,1);
  local_1f0 = (LPCWSTR ******)*puVar12;
  pcStack_1e8 = (char *)puVar12[1];
  local_1e0 = puVar12[2];
  uStack_1d8 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 0xf;
  *(undefined1 *)puVar12 = 0;
  uVar9 = FUN_140023630(local_70,&local_1f0,&DAT_1407eccd0);
  puVar14 = (undefined8 *)FUN_14001a5f0(uVar9,&DAT_14069671c,1);
  local_1b0 = (undefined8 *******)*puVar14;
  lStack_1a8 = puVar14[1];
  local_1a0 = puVar14[2];
  uStack_198 = puVar14[3];
  puVar14[2] = 0;
  puVar14[3] = 0xf;
  *(undefined1 *)puVar14 = 0;
  FUN_140019250(local_f0);
  puVar12 = (ulonglong *)FUN_14001a5f0(local_f0,&DAT_14069671c,1);
  local_1d0 = (LPCWSTR ******)*puVar12;
  uStack_1c8 = puVar12[1];
  local_1c0 = puVar12[2];
  uStack_1b8 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 0xf;
  *(undefined1 *)puVar12 = 0;
  puVar15 = (undefined8 *)FUN_140023630(local_90,&local_1d0,&DAT_140d944c0);
  puVar14 = puVar15 + 2;
  if (0xf < (ulonglong)puVar15[3]) {
    puVar15 = (undefined8 *)*puVar15;
  }
  FUN_14001a5f0(&DAT_1407ecc90,puVar15,*puVar14);
  FUN_14001b7b0(local_90);
  if (0xf < uStack_1b8) {
    FUN_14001b750(&local_1d0,local_1d0);
  }
  local_1c0 = 0;
  uStack_1b8 = 0xf;
  local_1d0 = (LPCWSTR ******)((ulonglong)local_1d0 & 0xffffffffffffff00);
  FUN_14001b7b0(local_f0);
  if (0xf < uStack_198) {
    FUN_14001b750(&local_1b0,local_1b0);
  }
  FUN_14001b7b0(local_70);
  if (0xf < uStack_1d8) {
    FUN_14001b750(&local_1f0,local_1f0);
  }
  local_1e0 = 0;
  uStack_1d8 = 0xf;
  local_1f0 = (LPCWSTR ******)((ulonglong)local_1f0 & 0xffffffffffffff00);
  FUN_14001b7b0(local_d0);
  FUN_14001b7b0(local_130);
  FUN_14001b7b0(local_110);
  if (0xf < uStack_1f8) {
    FUN_14001b750(local_210,local_210[0]);
  }
  ppcVar20 = &DAT_1407ecc90;
  if (0xf < DAT_1407ecca8) {
    ppcVar20 = (char **)DAT_1407ecc90;
  }
  if (*(char *)ppcVar20 == '\0') {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_1404315c0((char *)((longlong)ppcVar20 + 1),0xfffffffe,
                          *(uint *)(&DAT_140679bc0 + (ulonglong)(~(int)*(char *)ppcVar20 & 0xff) * 4
                                   ) ^ 0xffffff);
  }
  uVar9 = FUN_14042f210(local_110,uVar8);
  pppppppuVar18 = &local_150;
  if (0xf < local_138) {
    pppppppuVar18 = local_150;
  }
  puVar14 = (undefined8 *)FUN_140019750(uVar9,0,pppppppuVar18,local_140);
  local_1b0 = (undefined8 *******)*puVar14;
  lStack_1a8 = puVar14[1];
  local_1a0 = puVar14[2];
  uStack_198 = puVar14[3];
  puVar14[2] = 0;
  puVar14[3] = 0xf;
  *(undefined1 *)puVar14 = 0;
  FUN_14001b050(&DAT_1407ecc90,&local_1b0);
  if (0xf < uStack_198) {
    FUN_14001b750(&local_1b0,local_1b0);
  }
  FUN_14001b7b0(local_110);
  if (0x7fffffffffffffffU - DAT_140d949e8 < DAT_1407ecca0) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140019400(local_130);
  puVar14 = (undefined8 *)FUN_14001a5f0(local_130,&DAT_140685490,1);
  local_1b0 = (undefined8 *******)*puVar14;
  lStack_1a8 = puVar14[1];
  local_1a0 = puVar14[2];
  uStack_198 = puVar14[3];
  puVar14[2] = 0;
  puVar14[3] = 0xf;
  *(undefined1 *)puVar14 = 0;
  FUN_14001b050(&DAT_140d949f8,&local_1b0);
  if (0xf < uStack_198) {
    FUN_14001b750(&local_1b0,local_1b0);
  }
  FUN_14001b7b0(local_130);
  FUN_140193f90(&DAT_140764360);
  puVar24 = &DAT_1406781f4;
  lVar25 = 0x16;
  do {
    (*DAT_140804de0)(0xde1,*puVar24);
    puVar24 = puVar24 + 1;
    lVar25 = lVar25 + -1;
  } while (lVar25 != 0);
  local_1f0 = (LPCWSTR ******)0x14069c8b8;
  pcVar19 = "supported";
  pcStack_1e8 = "supported";
  cVar6 = FUN_14030e430();
  if (cVar6 != '\0') {
    FUN_1400bc620("GL_ARB_color_buffer_float");
    DAT_14082c210 = 1;
    cVar6 = FUN_1400bc620("GL_NV_half_float");
    if (cVar6 == '\0') {
      cVar6 = FUN_1400bc620("GL_ARB_half_float_vertex");
      DAT_14075c67d = 0;
      if (cVar6 != '\0') goto LAB_14030d5f2;
    }
    else {
LAB_14030d5f2:
      DAT_14075c67d = 1;
    }
    FUN_14029dec0("Half float: %s\n",local_210[(ulonglong)DAT_14075c67d + 4]);
    cVar6 = FUN_1400bc620("GL_ARB_texture_float");
    if (cVar6 == '\0') {
      cVar6 = FUN_1400bc620("GL_ATI_texture_float");
      if (cVar6 == '\0') {
        FUN_14029dec0("Floating-point texture format is NOT supported\n");
      }
      else {
        DAT_14075f6b0 = 0x8814;
        DAT_14075f6bc = 0x8814;
        if (DAT_14075c67d != 0) {
          DAT_14075f6bc = 0x881a;
        }
        pcVar21 = "GL_RGBA_FLOAT32_ATI";
        if (DAT_14075c67d != 0) {
          pcVar21 = "GL_RGBA_FLOAT16_ATI";
        }
        FUN_14029dec0("Floating-point texture format: GL_RGBA_FLOAT32_ATI, %s\n",pcVar21);
      }
    }
    else {
      DAT_14075f6b0 = 0x8814;
      DAT_14075f6bc = 0x8814;
      if (DAT_14075c67d != 0) {
        DAT_14075f6bc = 0x881a;
      }
      pcVar21 = "GL_RGBA32F_ARB";
      if (DAT_14075c67d != 0) {
        pcVar21 = "GL_RGBA16F_ARB";
      }
      FUN_14029dec0("Floating-point texture format: GL_RGBA32F_ARB, %s\n",pcVar21);
    }
    cVar6 = FUN_1400bc620("GL_ARB_debug_output");
    DAT_140807c37 = cVar6 != '\0';
    FUN_14029dec0("Debug output: %s\n",local_210[(ulonglong)(byte)DAT_140807c37 + 4]);
    cVar6 = FUN_1400bc620("GL_NV_depth_buffer_float");
    if (cVar6 == '\0') {
      cVar6 = FUN_1400bc620("GL_ARB_clip_control");
      if ((cVar6 == '\0') || (cVar6 = FUN_1400bc620("GL_ARB_depth_buffer_float"), cVar6 == '\0')) {
        DAT_14075c67e = '\0';
        DAT_14075f6c0 = -1;
        pcVar21 = "Reverse floating-point depth buffer is NOT supported\n";
      }
      else {
        DAT_14075c67e = '\x01';
        DAT_14075f6c0 = 0;
        pcVar21 = "Reverse floating-point depth buffer is supported (via GL_ARB_clip_control)\n";
      }
    }
    else {
      DAT_14075c67e = '\x01';
      DAT_14075f6c0 = 1;
      pcVar21 = "Reverse floating-point depth buffer is supported (via GL_NV_depth_buffer_float)\n";
    }
    FUN_14029dec0(pcVar21);
    cVar6 = FUN_1400bc620("GL_EXT_texture3D");
    DAT_14075c67c = cVar6 != '\0';
    FUN_14029dec0("3D textures: %s\n",local_210[(ulonglong)(byte)DAT_14075c67c + 4]);
    cVar6 = FUN_1400bc620("EXT_swap_control_tear");
    DAT_14075c67b = cVar6 != '\0';
    FUN_14029dec0("Swap control tear: %s\n",local_210[(ulonglong)(byte)DAT_14075c67b + 4]);
    FUN_14029dec0("Stereoscopic draw buffers: %s\n",local_210[(ulonglong)DAT_140807bac + 4]);
    local_1d0 = (LPCWSTR ******)0x0;
    uStack_1c8 = 0;
    local_1c0 = 0;
    uStack_1b8 = 0;
    local_1d0 = (LPCWSTR ******)FUN_14001ae20(0x20);
    local_1c0 = 0x1a;
    uStack_1b8 = 0x1f;
    *local_1d0 = (LPCWSTR *****)0x645f5458455f4c47;
    local_1d0[1] = (LPCWSTR *****)0x74735f7463657269;
    local_1d0[2] = (LPCWSTR *****)0x656363615f657461;
    *(WCHAR *)(local_1d0 + 3) = L'獳';
    *(char *)((longlong)local_1d0 + 0x1a) = '\0';
    if (DAT_1407eccc0 == 0) {
LAB_14030d8f8:
      DAT_140807c34 = 0;
    }
    else {
      ppuVar17 = &DAT_1407eccb0;
      if (0xf < DAT_1407eccc8) {
        ppuVar17 = (undefined8 **)DAT_1407eccb0;
      }
      if (((DAT_1407eccc0 < 0x1a) ||
          (lVar25 = DAT_1407eccc0 + (longlong)ppuVar17,
          lVar26 = thunk_FUN_1400a3b40(ppuVar17,lVar25,local_1d0), lVar26 == lVar25)) ||
         (lVar26 = lVar26 - (longlong)ppuVar17, lVar26 == -1)) goto LAB_14030d8f8;
      if (lVar26 == 0) {
LAB_14030d8bb:
        bVar4 = true;
      }
      else {
        ppuVar17 = &DAT_1407eccb0;
        if (0xf < DAT_1407eccc8) {
          ppuVar17 = (undefined8 **)DAT_1407eccb0;
        }
        if (*(char *)((longlong)ppuVar17 + lVar26 + -1) == ' ') goto LAB_14030d8bb;
        bVar4 = false;
      }
      if (local_1c0 + lVar26 == DAT_1407eccc0) {
LAB_14030d8e3:
        bVar5 = true;
      }
      else {
        ppuVar17 = &DAT_1407eccb0;
        if (0xf < DAT_1407eccc8) {
          ppuVar17 = (undefined8 **)DAT_1407eccb0;
        }
        if (*(char *)((longlong)ppuVar17 + local_1c0 + lVar26) == ' ') goto LAB_14030d8e3;
        bVar5 = false;
      }
      if ((!bVar4) || (!bVar5)) goto LAB_14030d8f8;
      DAT_140807c34 = 1;
    }
    ppuVar17 = &DAT_1407eccb0;
    if (0xf < uStack_1b8) {
      FUN_14001b750(&local_1d0,local_1d0);
    }
    pcVar16 = FUN_140049d60;
    if (DAT_140807c34 != 0) {
      pcVar16 = (code *)&DAT_140049d90;
    }
    PTR_FUN_14075f6a8 = pcVar16;
    FUN_14029dec0("Direct state access: %s\n",local_210[(ulonglong)DAT_140807c34 + 4]);
    cVar6 = FUN_1400bc620("GL_ARB_invalidate_subdata");
    DAT_140807c26 = cVar6 != '\0';
    FUN_14029dec0("Subdata invalidation: %s\n",local_210[(ulonglong)(byte)DAT_140807c26 + 4]);
    if ((DAT_140807c26 == '\0') || (DAT_140764760 == '\0')) {
      DAT_140807c26 = '\0';
    }
    else {
      DAT_140807c26 = '\x01';
    }
    if (DAT_140807bae == '\0') {
      cVar6 = FUN_1400bc620("GL_ARB_get_program_binary");
      DAT_140807c22._1_1_ = cVar6 != '\0';
      if (cVar6 != '\0') {
        glGetIntegerv(0x87fe,&DAT_14080b4ec);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = (longlong)DAT_14080b4ec;
        uVar9 = SUB168(ZEXT816(4) * auVar1,0);
        if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
          uVar9 = 0xffffffffffffffff;
        }
        DAT_14080b4e0 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
        glGetIntegerv(0x87ff,DAT_14080b4e0);
      }
      FUN_14029dec0("Binary shader program: %s\n",local_210[(ulonglong)DAT_140807c22._1_1_ + 4]);
    }
    else {
      DAT_140807c22._1_1_ = 0;
      FUN_14029dec0("Binary shader program: IGNORED\n");
    }
    if (DAT_140807bad == '\0') {
      cVar6 = FUN_1400bc620("GL_ARB_sync");
      DAT_14075c67a = cVar6 != '\0';
      FUN_14029dec0("Sync objects: %s\n",local_210[(ulonglong)(byte)DAT_14075c67a + 4]);
    }
    else {
      DAT_14075c67a = 0;
      FUN_14029dec0("Sync objects: IGNORED\n");
    }
    cVar6 = FUN_1400bc620("GL_ARB_parallel_shader_compile");
    DAT_140807c24 = cVar6 != '\0';
    FUN_14029dec0("Parallel shader linking: %s\n",local_210[(ulonglong)(byte)DAT_140807c24 + 4]);
    if (DAT_140807c24 != '\0') {
      glGetIntegerv(0x91b0,&DAT_14080b4f0);
      FUN_14029dec0("Parallel shader linking max threads: %u\n",DAT_14080b4f0);
    }
    cVar6 = FUN_1400bc620("GL_EXT_texture_compression_s3tc");
    if ((cVar6 == '\0') || (cVar6 = FUN_1400bc620("GL_ARB_texture_compression_rgtc"), cVar6 == '\0')
       ) {
      DAT_140807c25 = 0;
    }
    else {
      DAT_140807c25 = 1;
    }
    FUN_14029dec0("Compressed texture objects: %s\n",local_210[(ulonglong)DAT_140807c25 + 4]);
    cVar6 = FUN_1400bc620("GL_EXT_framebuffer_multisample");
    if ((cVar6 == '\0') || (cVar6 = FUN_1400bc620("GL_ARB_texture_multisample"), cVar6 == '\0')) {
      pcVar19 = "NOT supported";
    }
    FUN_14029dec0("Multisampling: %s\n",pcVar19);
    glGetIntegerv(0x8d57,&DAT_1408081fc);
    FUN_14029dec0("Max multisamples: %d\n",DAT_1408081fc);
    glGetIntegerv(0x8872,&DAT_14080b508);
    FUN_14029dec0("Max texture image units: %i\n",DAT_14080b508);
    glGetIntegerv(0x8b4c,&DAT_14080b508);
    FUN_14029dec0("Max vertex texture image units: %i\n",DAT_14080b508);
    glGetIntegerv(0x8b4d,&DAT_14080b508);
    FUN_14029dec0("Max combined texture image units: %i\n",DAT_14080b508);
    glGetIntegerv(0xd33,&DAT_140808448);
    FUN_14029dec0("Max texture size: %i\n",DAT_140808448);
    glGetIntegerv(0x84f8,&DAT_14080b504);
    FUN_14029dec0("Max rectangle texture size: %i\n",DAT_14080b504);
    glGetIntegerv(0x851c,&DAT_140808414);
    FUN_14029dec0("Max cubemap texture size: %i\n",DAT_140808414);
    glGetIntegerv(0x8073,&DAT_14080b500);
    FUN_14029dec0("Max 3D texture size: %i\n",DAT_14080b500);
    glGetIntegerv(0x88ff,&DAT_14080827c);
    FUN_14029dec0("Max texture array size: %i\n",DAT_14080827c);
    cVar6 = FUN_1400bc620("GL_AMD_sparse_texture");
    DAT_140807c27 = cVar6 != '\0';
    if (cVar6 == '\0') {
      FUN_14029dec0("Max sparse texture array size: %s\n",local_1f0);
    }
    else {
      glGetIntegerv(0x919a,&DAT_14080b4fc);
      FUN_14029dec0("Max sparse texture array size: %i\n",DAT_14080b4fc);
    }
    glGetIntegerv(0xd3a,local_238);
    FUN_14029dec0("Max viewport size: %i x %i\n",local_238[0]);
    cVar6 = FUN_1400bc620("GL_EXT_texture_filter_anisotropic");
    glGetIntegerv(0x84ff,&DAT_14080844c);
    FUN_14029dec0("Max anisotropy: %d\n",DAT_14080844c);
    if (cVar6 == '\0') {
      DAT_14080844c = 0;
    }
    glGetIntegerv(0x8824,&DAT_14080b4f8);
    DAT_14075c679 = 1 < DAT_14080b4f8;
    FUN_14029dec0("Max draw buffers: %d\n");
    cVar6 = FUN_1400bc620("GL_ARB_blend_func_extended");
    DAT_14075c678 = cVar6 != '\0';
    FUN_14029dec0("Dual blend: %s\n",local_210[(ulonglong)(byte)DAT_14075c678 + 4]);
    glGetIntegerv(0x88fc,&DAT_14080b4f4);
    FUN_14029dec0("Max dual-source draw buffers: %d\n",DAT_14080b4f4);
    if (DAT_14080b4e8 < 0x2c) {
      cVar6 = FUN_1400bc620("GL_ARB_buffer_storage");
      DAT_140807ba9 = 0;
      if (cVar6 != '\0') goto LAB_14030ddd8;
    }
    else {
LAB_14030ddd8:
      DAT_140807ba9 = 1;
    }
    FUN_14029dec0("Persistent mapping: %s\n",local_210[(ulonglong)DAT_140807ba9 + 4]);
    if (DAT_140807eda != '\0') {
      if ((DAT_14080b4dc == 0) || (DAT_14080b4dc == 1)) {
        FUN_1400323f0(&DAT_141a078f8,1);
        FUN_140032370(&DAT_1419b3b60,1);
        FUN_1400323f0(&DAT_1419f88f0,1);
        uVar9 = 2;
      }
      else {
        FUN_1400323f0(&DAT_141a078f8,1);
        FUN_140032370(&DAT_1419b3b60,1);
        FUN_1400323f0(&DAT_1419f88f0,0);
        uVar9 = 1;
      }
      FUN_140032370(&DAT_1419fa0c0,uVar9);
      FUN_140032370(&DAT_1419fa1f0,1);
      if (DAT_14075c67e == '\0') {
        DAT_14080817c = 0;
        FUN_140032370(&DAT_1419c0a70,1);
      }
      else {
        DAT_14080817c = 1;
        FUN_140032370(&DAT_1419c0a70,4);
      }
      FUN_140049e00(&DAT_1419ffc60);
      DAT_141a088b9 = 1;
      FUN_14027a6a0(0);
    }
    glClearColor();
    glClearStencil(0);
    if (DAT_14080817c == 1) {
      if (DAT_14075f6c0 == 0) {
        glDepthFunc(0x204);
        glClearDepth();
        glDepthRange();
        (*DAT_140803bd0)(0x8ca1,0x935f);
        DAT_14075f6b8 = 0x8cac;
        DAT_14075f6b4 = 0x1406;
      }
      else {
        if (DAT_14075f6c0 != 1) goto LAB_14030dfb9;
        glDepthFunc(0x204);
        glClearDepth();
        (*DAT_140800978)(0xbff0000000000000,0x3ff0000000000000);
        DAT_14075f6b8 = 0x8dab;
        DAT_14075f6b4 = 0x1406;
      }
    }
    else {
LAB_14030dfb9:
      glDepthFunc(0x201);
      glClearDepth(0x3ff0000000000000);
      DAT_14075f6b8 = 0x81a7;
      DAT_14075f6b4 = 0x1405;
    }
    glEnable(0xbe2);
    glBlendFunc(1,0x301);
    glLineWidth();
    if (0 < DAT_1408081fc) {
      glEnable(0x809d);
    }
    glHint(0xc52,0x1102);
    glHint(0xc51,0x1102);
    glEnable(0x8642);
    glEnable(0x8642);
    glCullFace(0x405);
    glFrontFace(0x901);
    glEnable(0x884f);
    (*DAT_140804c80)(1);
    DAT_1407eccc0 = 0;
    if (0xf < DAT_1407eccc8) {
      ppuVar17 = (undefined8 **)DAT_1407eccb0;
    }
    *(undefined1 *)ppuVar17 = 0;
    DAT_140807baa = 1;
  }
  if (0xf < local_158) {
    if ((0xfff < local_158 + 1) &&
       (0x1f < (ulonglong)((longlong)local_170[0] + (-8 - (longlong)local_170[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_138) {
    if ((0xfff < local_138 + 1) &&
       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_140 = 0;
  local_138 = 0xf;
  local_150 = (undefined8 *******)((ulonglong)local_150 & 0xffffffffffffff00);
LAB_14030e12e:
  if ((LPCWSTR *****)0xf < ppppppWStack_178) {
    if ((0xfff < (longlong)ppppppWStack_178 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14030e2d0  FUN_14030e2d0  size=231 */

/* [analysis] opengl-renderer; 231 bytes, 41 instrs, 3 branches; api: glDepthFunc (OPENGL32.DLL),
   glClearDepth (OPENGL32.DLL), glDepthRange (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_14030e2d0(void)

{
  if (DAT_14080817c == 1) {
    if (DAT_14075f6c0 == 0) {
      glDepthFunc(0x204);
      glClearDepth(0);
      glDepthRange(0,0x3ff0000000000000);
      (*DAT_140803bd0)(0x8ca1,0x935f);
      DAT_14075f6b8 = 0x8cac;
      DAT_14075f6b4 = 0x1406;
      return;
    }
    if (DAT_14075f6c0 == 1) {
      glDepthFunc(0x204);
      glClearDepth(0);
      (*DAT_140800978)(0xbff0000000000000,0x3ff0000000000000);
      DAT_14075f6b8 = 0x8dab;
      DAT_14075f6b4 = 0x1406;
      return;
    }
  }
  glDepthFunc(0x201);
  glClearDepth(0x3ff0000000000000);
  DAT_14075f6b8 = 0x81a7;
  DAT_14075f6b4 = 0x1405;
  return;
}



/* 14030e3c0  FUN_14030e3c0  size=98 */

/* [analysis] opengl-renderer; 98 bytes, 20 instrs, 6 branches; api: glDepthFunc (OPENGL32.DLL);
   callers: 0, callees: 0 */

void FUN_14030e3c0(void)

{
  if (DAT_14080817c == 1) {
    if (DAT_14075f6c0 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014030e40b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      glDepthFunc(0x204);
      return;
    }
    if (DAT_14075f6c0 == 1) {
      glDepthFunc(0x204);
                    /* WARNING: Could not recover jumptable at 0x00014030e3fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_140800978)(0xbff0000000000000,0x3ff0000000000000);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014030e41b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glDepthFunc(0x201);
  return;
}



/* 14030e430  FUN_14030e430  size=1608 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1608 bytes, 363 instrs, 38 branches; api: MessageBoxW (USER32.DLL),
   FUN_14014aa00; resolves: GL_ARB_vertex_program, GL_ARB_fragment_program, GL_ARB_shader_objects,
   GL_EXT_framebuffer_object, GL_ARB_texture_float, GL_ARB_vertex_buffer_object; text:
   "GL_ARB_vertex_program" "GL_ARB_vertex_program " "GL_ARB_fragment_program"
   "GL_ARB_fragment_program " "GL_ARB_shader_objects" "GL_ARB_shader_objects "; callers: 1, callees:
   11 */

undefined8 FUN_14030e430(void)

{
  char cVar1;
  longlong *plVar2;
  undefined8 ****ppppuVar3;
  LPCWSTR ***lpText;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_148 [32];
  LPCWSTR ***local_110 [3];
  ulonglong local_f8;
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  ulonglong local_d8;
  ulonglong local_d0 [4];
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70 [5];
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30;
  longlong lStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_148;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0xf;
  local_f0 = (undefined8 ****)0x0;
  if (DAT_14080b4e8 < 0x1f) {
    cVar1 = FUN_1400bc620("GL_ARB_vertex_program");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_vertex_program\n");
    }
    cVar1 = FUN_1400bc620("GL_ARB_fragment_program");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_fragment_program\n");
    }
    cVar1 = FUN_1400bc620("GL_ARB_shader_objects");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_shader_objects\n");
    }
    cVar1 = FUN_1400bc620("GL_EXT_framebuffer_object");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_EXT_framebuffer_object\n");
    }
    cVar1 = FUN_1400bc620("GL_ARB_texture_float");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_texture_float\n");
    }
    cVar1 = FUN_1400bc620("GL_ARB_vertex_buffer_object");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_vertex_buffer_object\n");
    }
    cVar1 = FUN_1400bc620("GL_EXT_texture_array");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_EXT_texture_array\n");
    }
    cVar1 = FUN_1400bc620("GL_ARB_uniform_buffer_object");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_uniform_buffer_object\n");
    }
    cVar1 = FUN_1400bc620("GL_ARB_draw_instanced");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_draw_instanced\n");
    }
    cVar1 = FUN_1400bc620("GL_ARB_buffer_storage");
    if (cVar1 == '\0') {
      FUN_14001a5f0(&local_f0,"GL_ARB_buffer_storage\n");
    }
    if (local_e0 != 0) {
      ppppuVar3 = &local_f0;
      if (0xf < local_d8) {
        ppppuVar3 = local_f0;
      }
      FUN_14029dec0("CRITICAL ERROR: Required OpenGL extensions are missing:\n%s",ppppuVar3);
      if (DAT_140807baf == '\0') {
        local_70[0] = 0;
        local_70[1] = 0;
        local_70[2] = 0;
        local_70[3] = 0;
        lVar5 = -1;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(DAT_1407f2bd4 + lVar6 * 2) != 0);
        FUN_14001f2d0(local_70);
        FUN_1402549e0(&local_90,&local_f0);
        local_d0[0] = 0;
        local_d0[1] = 0;
        local_d0[2] = 0;
        local_d0[3] = 0;
        do {
          lVar5 = lVar5 + 1;
        } while (*(short *)(DAT_1407f2b6c + lVar5 * 2) != 0);
        FUN_14001f2d0(local_d0,DAT_1407f2b6c,lVar5);
        plVar2 = (longlong *)FUN_1400225a0(local_d0,&DAT_14069c790,3);
        local_30 = *plVar2;
        lStack_28 = plVar2[1];
        local_20 = (undefined4)plVar2[2];
        uStack_1c = *(undefined4 *)((longlong)plVar2 + 0x14);
        uStack_18 = (undefined4)plVar2[3];
        uStack_14 = *(undefined4 *)((longlong)plVar2 + 0x1c);
        plVar2[2] = 0;
        plVar2[3] = 7;
        *(undefined2 *)plVar2 = 0;
        FUN_140023d30(&local_b0,local_20,&local_30,&local_90);
        plVar2 = (longlong *)FUN_1400225a0(&local_b0,&DAT_140682938,1);
        local_70[4] = *plVar2;
        lStack_48 = plVar2[1];
        local_40 = (undefined4)plVar2[2];
        uStack_3c = *(undefined4 *)((longlong)plVar2 + 0x14);
        uStack_38 = (undefined4)plVar2[3];
        uStack_34 = *(undefined4 *)((longlong)plVar2 + 0x1c);
        plVar2[2] = 0;
        plVar2[3] = 7;
        *(undefined2 *)plVar2 = 0;
        FUN_140023d30(local_110,local_40,local_70 + 4,local_70);
        FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
        lpText = (LPCWSTR ***)local_110;
        if (7 < local_f8) {
          lpText = local_110[0];
        }
        MessageBoxW(DAT_1407fb9d0,(LPCWSTR)lpText,DAT_1407f2b64,0x40010);
        FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
        DAT_1407611d0 = 0x1a000;
        FUN_14001b890(local_110);
        if (7 < CONCAT44(uStack_34,uStack_38)) {
          if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
             (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_98) {
          if ((0xfff < uStack_98 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_ae,local_b0) -
                     *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a0 = 0;
        uStack_98 = 7;
        local_b0 = 0;
        if (7 < CONCAT44(uStack_14,uStack_18)) {
          if ((0xfff < CONCAT44(uStack_14,uStack_18) * 2 + 2) &&
             (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < local_d0[3]) {
          if ((0xfff < local_d0[3] * 2 + 2) &&
             (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_d0[2] = 0;
        local_d0[3] = 7;
        local_d0[0] = local_d0[0] & 0xffffffffffff0000;
        if (7 < uStack_78) {
          if ((0xfff < uStack_78 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_8e,local_90) -
                     *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_80 = 0;
        uStack_78 = 7;
        local_90 = 0;
        if (7 < (ulonglong)local_70[3]) {
          if ((0xfff < local_70[3] * 2 + 2U) &&
             (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        uVar4 = 0;
      }
      else {
        FUN_14029dec0("Ignoring and continue startup.\n");
        uVar4 = 1;
      }
      goto LAB_14030e993;
    }
  }
  uVar4 = 1;
LAB_14030e993:
  if (0xf < local_d8) {
    if ((0xfff < local_d8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 14030ea90  FUN_14030ea90  size=1162 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014030ee19) */
/* WARNING: Removing unreachable block (ram,0x00014030ed4f) */
/* WARNING: Removing unreachable block (ram,0x00014030ec86) */
/* WARNING: Removing unreachable block (ram,0x00014030ebba) */
/* WARNING: Removing unreachable block (ram,0x00014030ebcd) */
/* WARNING: Removing unreachable block (ram,0x00014030eecb) */
/* WARNING: Removing unreachable block (ram,0x00014030ebe6) */
/* WARNING: Removing unreachable block (ram,0x00014030ec99) */
/* WARNING: Removing unreachable block (ram,0x00014030eee0) */
/* WARNING: Removing unreachable block (ram,0x00014030ecb2) */
/* WARNING: Removing unreachable block (ram,0x00014030ed62) */
/* WARNING: Removing unreachable block (ram,0x00014030eef5) */
/* WARNING: Removing unreachable block (ram,0x00014030ed7b) */
/* WARNING: Removing unreachable block (ram,0x00014030ee2d) */
/* WARNING: Removing unreachable block (ram,0x00014030ef0a) */
/* WARNING: Removing unreachable block (ram,0x00014030ee46) */
/* [analysis] engine; 1162 bytes, 316 instrs, 44 branches; api: FUN_1400a3b40, FUN_14014aa00; text:
   "INTEL"; callers: 1, callees: 3 */

undefined8 FUN_14030ea90(void)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined1 auStackY_98 [32];
  undefined8 ****local_40 [2];
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_14001a730(local_40,&DAT_1407ecd10);
  iVar6 = 0;
  if (local_30 != 0) {
    lVar5 = 0;
    do {
      ppppuVar3 = local_40;
      if (0xf < local_28) {
        ppppuVar3 = local_40[0];
      }
      cVar1 = *(char *)(lVar5 + (longlong)ppppuVar3);
      cVar2 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_40;
      if (0xf < local_28) {
        ppppuVar3 = local_40[0];
      }
      *(char *)(lVar5 + (longlong)ppppuVar3) = cVar2;
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while ((ulonglong)(longlong)iVar6 < local_30);
  }
  if (local_30 == 0) {
    bVar8 = false;
  }
  else {
    ppppuVar3 = local_40;
    if (0xf < local_28) {
      ppppuVar3 = local_40[0];
    }
    if ((local_30 < 6) ||
       (lVar5 = local_30 + (longlong)ppppuVar3, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
       lVar4 == lVar5)) {
      bVar8 = false;
    }
    else {
      bVar8 = lVar4 - (longlong)ppppuVar3 != -1;
    }
  }
  if (bVar8) {
    uVar7 = 0;
  }
  else {
    uVar7 = 3;
    if (local_30 == 0) {
      bVar8 = false;
    }
    else {
      ppppuVar3 = local_40;
      if (0xf < local_28) {
        ppppuVar3 = local_40[0];
      }
      if ((local_30 < 3) ||
         (lVar5 = local_30 + (longlong)ppppuVar3, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
         lVar4 == lVar5)) {
        bVar8 = false;
      }
      else {
        bVar8 = lVar4 - (longlong)ppppuVar3 != -1;
      }
    }
    if (bVar8) {
      uVar7 = 1;
    }
    else {
      if (local_30 == 0) {
        bVar8 = false;
      }
      else {
        ppppuVar3 = local_40;
        if (0xf < local_28) {
          ppppuVar3 = local_40[0];
        }
        if ((local_30 < 3) ||
           (lVar5 = local_30 + (longlong)ppppuVar3, lVar4 = thunk_FUN_1400a3b40(ppppuVar3,lVar5),
           lVar4 == lVar5)) {
          bVar8 = false;
        }
        else {
          bVar8 = lVar4 - (longlong)ppppuVar3 != -1;
        }
      }
      if (bVar8) {
        uVar7 = 1;
      }
      else {
        if (local_30 == 0) {
          bVar8 = false;
        }
        else {
          ppppuVar3 = local_40;
          if (0xf < local_28) {
            ppppuVar3 = local_40[0];
          }
          if ((local_30 < 5) ||
             (lVar5 = thunk_FUN_1400a3b40(ppppuVar3,(longlong)ppppuVar3 + local_30),
             lVar5 == (longlong)ppppuVar3 + local_30)) {
            bVar8 = false;
          }
          else {
            bVar8 = lVar5 - (longlong)ppppuVar3 != -1;
          }
        }
        if (bVar8) {
          uVar7 = 2;
        }
      }
    }
  }
  if (0xf < local_28) {
    if ((0xfff < local_28 + 1) &&
       (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)local_40[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar7;
}



/* 14030ef30  FUN_14030ef30  size=1423 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1423 bytes, 326 instrs, 30 branches; api: FUN_14014aa00, MessageBoxW
   (USER32.DLL); text: "%i.%i" "#version " " core" "Shader version specification: %s " "CRITICAL
   ERROR: Old GLSL version (%s). " "Ignoring and continue startup. "; callers: 1, callees: 16 */

undefined8 FUN_14030ef30(void)

{
  LPCWSTR *****ppppppWVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 auStackY_c8 [32];
  int local_88;
  int local_84;
  LPCWSTR *****local_80;
  LPCWSTR *****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  local_88 = 0;
  local_84 = 0;
  puVar3 = &DAT_1407ecd70;
  if (0xf < DAT_1407ecd88) {
    puVar3 = DAT_1407ecd70;
  }
  FUN_14002aa90(puVar3,"%i.%i",&local_88);
  iVar4 = local_88 * 100 + local_84;
  local_80 = (LPCWSTR *****)CONCAT44(local_80._4_4_,iVar4);
  lVar5 = -1;
  if (DAT_1407ecce0 == 0) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644);
    local_78 = (LPCWSTR *****)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) != '\0');
    FUN_14001ae90(&local_78);
    FUN_14001b050(&DAT_1407eccd0,&local_78);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))))
      goto LAB_14030f479;
      thunk_FUN_14014aa00();
    }
    iVar4 = (int)local_80;
  }
  lVar8 = DAT_1407ecce0;
  if (DAT_1407ecd00 == 0) {
    if ((iVar4 < 0x96) || ((char)DAT_140807c22 == '\0')) {
      if (0x7fffffffffffffffU - DAT_1407ecce0 < 9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar3 = &DAT_1407eccd0;
      if (0xf < DAT_1407ecce8) {
        puVar3 = DAT_1407eccd0;
      }
      local_78 = (LPCWSTR *****)0x0;
      uStack_70 = 0;
      uVar6 = DAT_1407ecce0 + 9;
      uVar7 = 0xf;
      ppppppWVar1 = (LPCWSTR *****)&local_78;
      if (0xf < uVar6) {
        uVar7 = uVar6 | 0xf;
        if (uVar7 < 0x8000000000000000) {
          if (uVar7 < 0x16) {
            uVar7 = 0x16;
          }
        }
        else {
          uVar7 = 0x7fffffffffffffff;
        }
        ppppppWVar1 = (LPCWSTR *****)FUN_14001ae20(uVar7 + 1);
        local_78 = ppppppWVar1;
      }
      local_68 = uVar6;
      uStack_60 = uVar7;
      *ppppppWVar1 = (LPCWSTR ****)0x6e6f697372657623;
      *(undefined1 *)(ppppppWVar1 + 1) = 0x20;
      FUN_1405f3b80((longlong)ppppppWVar1 + 9,puVar3);
      *(undefined1 *)((longlong)ppppppWVar1 + uVar6) = 0;
      FUN_14001b050(&DAT_1407eccf0,&local_78);
      if (0xf < uStack_60) {
        if ((0xfff < uStack_60 + 1) &&
           (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
LAB_14030f479:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (0x7fffffffffffffffU - DAT_1407ecce0 < 9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar3 = &DAT_1407eccd0;
      if (0xf < DAT_1407ecce8) {
        puVar3 = DAT_1407eccd0;
      }
      local_78 = (LPCWSTR *****)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      uVar6 = 0xf;
      ppppppWVar1 = (LPCWSTR *****)&local_78;
      if (0xf < DAT_1407ecce0 + 9U) {
        uVar6 = DAT_1407ecce0 + 9U | 0xf;
        if (uVar6 < 0x8000000000000000) {
          if (uVar6 < 0x16) {
            uVar6 = 0x16;
          }
        }
        else {
          uVar6 = 0x7fffffffffffffff;
        }
        ppppppWVar1 = (LPCWSTR *****)FUN_14001ae20(uVar6 + 1);
        local_78 = ppppppWVar1;
      }
      local_68 = lVar8 + 9;
      uStack_60 = uVar6;
      *ppppppWVar1 = (LPCWSTR ****)0x6e6f697372657623;
      *(undefined1 *)(ppppppWVar1 + 1) = 0x20;
      FUN_1405f3b80((longlong)ppppppWVar1 + 9,puVar3,lVar8);
      *(undefined1 *)(lVar8 + 9 + (longlong)ppppppWVar1) = 0;
      puVar2 = (undefined4 *)FUN_14001a5f0(&local_78," core");
      local_58 = *puVar2;
      uStack_54 = puVar2[1];
      uStack_50 = puVar2[2];
      uStack_4c = puVar2[3];
      local_48 = puVar2[4];
      uStack_44 = puVar2[5];
      uStack_40 = puVar2[6];
      uStack_3c = puVar2[7];
      *(undefined8 *)(puVar2 + 4) = 0;
      *(undefined8 *)(puVar2 + 6) = 0xf;
      *(undefined1 *)puVar2 = 0;
      FUN_14001b050(&DAT_1407eccf0,&local_58);
      if (0xf < CONCAT44(uStack_3c,uStack_40)) {
        if ((0xfff < CONCAT44(uStack_3c,uStack_40) + 1) &&
           (0x1f < (CONCAT44(uStack_54,local_58) - *(longlong *)(CONCAT44(uStack_54,local_58) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_60) {
        if ((0xfff < uStack_60 + 1) &&
           (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  puVar3 = &DAT_1407eccf0;
  if (0xf < DAT_1407ecd08) {
    puVar3 = DAT_1407eccf0;
  }
  FUN_14029dec0("Shader version specification: %s\n",puVar3);
  if ((int)local_80 < 0x82) {
    puVar3 = &DAT_1407ecd50;
    if (0xf < DAT_1407ecd68) {
      puVar3 = DAT_1407ecd50;
    }
    FUN_14029dec0("CRITICAL ERROR: Old GLSL version (%s). ",puVar3);
    if (DAT_140807baf == '\0') {
      FUN_14029dac0("Aborting startup.\n");
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s (%d.%d).\n%s.",
                    DAT_1407f2bcc);
      local_78 = (LPCWSTR *****)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_78,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar5);
      local_80 = (LPCWSTR *****)&local_78;
      FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
      ppppppWVar1 = (LPCWSTR *****)&local_78;
      if (7 < uStack_60) {
        ppppppWVar1 = local_78;
      }
      MessageBoxW(DAT_1407fb9d0,(LPCWSTR)ppppppWVar1,DAT_1407f2b64,0x40010);
      FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
      DAT_1407611d0 = 0x1a000;
      FUN_14001b890(&local_78);
      return 0;
    }
    FUN_14029dac0("Ignoring and continue startup.\n");
  }
  return 1;
}



/* 14030f4d0  FUN_14030f4d0  size=438 */

/* [analysis] win32-platform; 438 bytes, 87 instrs, 3 branches; api: MessageBoxW (USER32.DLL); text:
   "%i.%i" "CRITICAL ERROR: Old OpenGL version (%s). " "Ignoring and continue startup. " "Aborting
   startup. " "=CRITICAL ERROR, CANNOT START!" "EXITING..."; callers: 0, callees: 7 */

undefined8 FUN_14030f4d0(void)

{
  undefined8 *puVar1;
  LPCWSTR ***lpText;
  longlong lVar2;
  uint local_res8 [2];
  int local_res10 [2];
  LPCWSTR ***local_res18;
  LPCWSTR ***local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_res10[0] = 0;
  local_res8[0] = 0;
  puVar1 = &DAT_1407ecd50;
  if (0xf < DAT_1407ecd68) {
    puVar1 = DAT_1407ecd50;
  }
  FUN_14002aa90(puVar1,"%i.%i",local_res10,local_res8);
  DAT_14080b4e8 = local_res8[0] + local_res10[0] * 10;
  if (DAT_14080b4e8 < 0x2c) {
    puVar1 = &DAT_1407ecd50;
    if (0xf < DAT_1407ecd68) {
      puVar1 = DAT_1407ecd50;
    }
    FUN_14029dec0("CRITICAL ERROR: Old OpenGL version (%s). ",puVar1);
    if (DAT_140807baf == '\0') {
      FUN_14029dac0("Aborting startup.\n");
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s (%d.%d).\n%s.",
                    DAT_1407f2bc4,local_res10[0],local_res8[0],DAT_1407f2bd4);
      local_28 = (LPCWSTR ***)0x0;
      uStack_20 = 0;
      local_18 = 0;
      local_10 = 0;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
      FUN_14001f2d0(&local_28);
      local_res18 = (LPCWSTR ***)&local_28;
      FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
      lpText = (LPCWSTR ***)&local_28;
      if (7 < local_10) {
        lpText = local_28;
      }
      MessageBoxW(DAT_1407fb9d0,(LPCWSTR)lpText,DAT_1407f2b64,0x40010);
      FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
      DAT_1407611d0 = 0x1a000;
      FUN_14001b890(&local_28);
      return 0;
    }
    FUN_14029dac0("Ignoring and continue startup.\n");
  }
  return 1;
}



/* 14030f700  FUN_14030f700  size=39 */

/* [analysis] opengl-renderer; 39 bytes, 7 instrs, 1 branches; api: glPolygonMode (OPENGL32.DLL),
   glLineWidth (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_14030f700(void)

{
  glPolygonMode(0x408,0x1b01);
                    /* WARNING: Could not recover jumptable at 0x00014030f720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glLineWidth(DAT_140e65aa8);
  return;
}



/* 14030f760  FUN_14030f760  size=750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 750 bytes, 163 instrs, 19 branches; api: FUN_14014aa00; text:
   "%s%sGL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT " "%s%sGL_FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT "
   "%s%sGL_FRAMEBUFFER_INCOMPLETE_DRAW_BUFFER " "%s%sGL_FRAMEBUFFER_INCOMPLETE_READ_BUFFER "
   "%s%sGL_FRAMEBUFFER_UNSUPPORTED " "%s%sGL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE "; callers: 12,
   callees: 6 */

undefined8 FUN_14030f760(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 auStackY_88 [32];
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_140807ed4 != '\0') {
    pcVar3 = &DAT_140e7ffa8;
    if (DAT_140e7ffa0 != (char *)0x0) {
      pcVar3 = DAT_140e7ffa0;
    }
    if ((*pcVar3 != '\0') && (iVar2 = (*DAT_140804430)(0x8d40), iVar2 != 0x8cd5)) {
      puVar1 = &DAT_140682e1c;
      if (param_1 != (undefined2 *)0x0) {
        puVar1 = param_1;
      }
      switch(iVar2) {
      case 0x8cd6:
        FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                      L"%s%sGL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT\n",puVar1);
        break;
      case 0x8cd7:
        FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                      L"%s%sGL_FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT\n",puVar1);
        break;
      default:
        FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,L"%s%sFBO status code 0x%x\n",
                      puVar1);
        break;
      case 0x8cdb:
        FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                      L"%s%sGL_FRAMEBUFFER_INCOMPLETE_DRAW_BUFFER\n",puVar1);
        break;
      case 0x8cdc:
        FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                      L"%s%sGL_FRAMEBUFFER_INCOMPLETE_READ_BUFFER\n",puVar1);
        break;
      case 0x8cdd:
        FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                      L"%s%sGL_FRAMEBUFFER_UNSUPPORTED\n",puVar1);
        break;
      case 0x8d56:
        FUN_140049da0(*(longlong *)ThreadLocalStoragePointer + 0x7a00,
                      L"%s%sGL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE\n",puVar1);
      }
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x7a00 + lVar5 * 2) != 0);
      FUN_14001f2d0(local_30);
      FUN_1402542a0(&local_50,local_30);
      puVar4 = &local_50;
      if (0xf < uStack_38) {
        puVar4 = (undefined1 *)CONCAT71(uStack_4f,local_50);
      }
      FUN_14029dec0(&DAT_14069309c,puVar4);
      if (0xf < uStack_38) {
        if ((0xfff < uStack_38 + 1) &&
           (0x1f < (CONCAT71(uStack_4f,local_50) - *(longlong *)(CONCAT71(uStack_4f,local_50) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 0xf;
      local_50 = 0;
      if (7 < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] * 2 + 2U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
  }
  return 0;
}



/* 14030fb00  FUN_14030fb00  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 92 instrs, 9 branches; api: FUN_14014aa00; callers: 364, callees: 6
    */

undefined8 FUN_14030fb00(void)

{
  char cVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 auStackY_88 [32];
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [6];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_140807ed4 != '\0') {
    cVar1 = FUN_14030bc90();
    if (cVar1 != '\0') {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x7a00 + lVar3 * 2) != 0);
      FUN_14001f2d0(local_30);
      FUN_1402542a0(&local_50,local_30);
      puVar2 = &local_50;
      if (0xf < uStack_38) {
        puVar2 = (undefined1 *)CONCAT71(uStack_4f,local_50);
      }
      FUN_14029dec0(&DAT_14069309c,puVar2);
      if (0xf < uStack_38) {
        if (0xfff < uStack_38 + 1) {
          if (0x1f < (CONCAT71(uStack_4f,local_50) -
                     *(longlong *)(CONCAT71(uStack_4f,local_50) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 0xf;
      local_50 = 0;
      if (7 < (ulonglong)local_30[3]) {
        if (0xfff < local_30[3] * 2 + 2U) {
          if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
  }
  return 0;
}



/* 14030fca0  FUN_14030fca0  size=579 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 579 bytes, 106 instrs, 1 branches; callers: 0, callees: 6 */

void FUN_14030fca0(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,undefined4 param_9)

{
  char cVar1;
  float *pfVar2;
  undefined1 auStack_138 [36];
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined8 uStack_100;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStack_138;
  param_1 = param_1 / (float)DAT_1407fba58;
  param_2 = param_2 / (float)DAT_1407fba5c;
  param_3 = param_3 / (float)DAT_1407fba58;
  param_4 = param_4 / (float)DAT_1407fba5c;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_9);
  cVar1 = FUN_1405d2f90(&DAT_1407ede00);
  if (cVar1 != '\0') {
    uStack_10c = 0;
    uStack_e0 = 0;
    uStack_dc = 0x3f800000;
    uStack_100 = 0;
    uStack_114 = 0;
    local_d8 = DAT_1407fb840;
    fStack_d4 = DAT_1407fb844;
    fStack_d0 = DAT_1407fb848;
    fStack_cc = DAT_1407fb84c;
    pfVar2 = (float *)FUN_140195db0(DAT_1407fb840,0x70,0);
    *pfVar2 = param_3;
    pfVar2[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar2[3] = 0.0;
    pfVar2[4] = 0.0;
    pfVar2[5] = param_4;
    pfVar2[6] = 0.0;
    pfVar2[7] = 0.0;
    pfVar2[8] = 0.0;
    pfVar2[9] = 0.0;
    pfVar2[10] = 1.0;
    pfVar2[0xb] = 0.0;
    pfVar2[0xc] = ((param_1 + param_1) - 1.0) + param_3;
    pfVar2[0xd] = (1.0 - (param_2 + param_2)) - param_4;
    pfVar2[0xe] = 0.0;
    pfVar2[0xf] = 1.0;
    pfVar2[0x10] = local_d8;
    pfVar2[0x11] = fStack_d4;
    pfVar2[0x12] = fStack_d0;
    pfVar2[0x13] = fStack_cc;
    pfVar2[0x14] = 0.0;
    pfVar2[0x15] = 0.0;
    pfVar2[0x16] = 0.0;
    pfVar2[0x17] = 0.0;
    pfVar2[0x18] = param_5;
    pfVar2[0x19] = param_6;
    pfVar2[0x1a] = param_7;
    pfVar2[0x1b] = param_8;
    (*DAT_1408026a0)(DAT_1407eddc0);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(&DAT_1407eddc0);
  }
  return;
}



/* 14030fef0  FUN_14030fef0  size=618 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 618 bytes, 112 instrs, 1 branches; callers: 2, callees: 6 */

void FUN_14030fef0(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9,undefined4 param_10)

{
  char cVar1;
  float *pfVar2;
  undefined1 auStack_138 [36];
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined8 uStack_100;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  float fStack_bc;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStack_138;
  param_1 = param_1 / (float)DAT_1407fba58;
  param_2 = param_2 / (float)DAT_1407fba5c;
  param_3 = param_3 / (float)DAT_1407fba58;
  param_4 = param_4 / (float)DAT_1407fba5c;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_10);
  cVar1 = FUN_1405d2f90(&DAT_1407edcf0);
  if (cVar1 != '\0') {
    uStack_10c = 0;
    uStack_e0 = 0;
    uStack_dc = 0x3f800000;
    uStack_100 = 0;
    uStack_114 = 0;
    local_d8 = DAT_1407fb840;
    fStack_d4 = DAT_1407fb844;
    fStack_d0 = DAT_1407fb848;
    fStack_cc = DAT_1407fb84c;
    local_c8 = 0;
    fStack_bc = 0.0;
    pfVar2 = (float *)FUN_140195db0(DAT_1407fb840,0x70,0);
    *pfVar2 = param_3;
    pfVar2[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar2[3] = 0.0;
    pfVar2[4] = 0.0;
    pfVar2[5] = param_4;
    pfVar2[6] = 0.0;
    pfVar2[7] = 0.0;
    pfVar2[8] = 0.0;
    pfVar2[9] = 0.0;
    pfVar2[10] = 1.0;
    pfVar2[0xb] = 0.0;
    pfVar2[0xc] = ((param_1 + param_1) - 1.0) + param_3;
    pfVar2[0xd] = (1.0 - (param_2 + param_2)) - param_4;
    pfVar2[0xe] = 0.0;
    pfVar2[0xf] = 1.0;
    pfVar2[0x10] = local_d8;
    pfVar2[0x11] = fStack_d4;
    pfVar2[0x12] = fStack_d0;
    pfVar2[0x13] = fStack_cc;
    pfVar2[0x14] = (float)local_c8;
    pfVar2[0x15] = local_c8._4_4_;
    pfVar2[0x16] = param_9;
    pfVar2[0x17] = fStack_bc;
    pfVar2[0x18] = param_5;
    pfVar2[0x19] = param_6;
    pfVar2[0x1a] = param_7;
    pfVar2[0x1b] = param_8;
    (*DAT_1408026a0)(DAT_1407edcb0);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(&DAT_1407edcb0);
  }
  return;
}



