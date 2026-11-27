/* SpaceEngine decompilation, addresses 0x1404b0000-0x1404bffff */

/* 1404b0380  FUN_1404b0380  size=1744 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1744 bytes, 367 instrs, 35 branches; callers: 1, callees: 6 */

void FUN_1404b0380(longlong *param_1,undefined8 param_2)

{
  undefined4 uVar1;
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
  longlong lVar16;
  longlong lVar17;
  char cVar18;
  double *pdVar19;
  int iVar20;
  ulonglong uVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  undefined1 auStack_1b8 [96];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  iVar23 = -1;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(int *)((longlong)param_1 + 300) = (int)param_1[0x1ce];
  param_1[0x26] = -1;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0xffffffff;
  pdVar19 = (double *)FUN_140023920(local_158,param_2,&DAT_1419d5080);
  dVar2 = pdVar19[4];
  dVar32 = pdVar19[1];
  dVar3 = pdVar19[8];
  dVar4 = pdVar19[5];
  dVar5 = pdVar19[9];
  dVar6 = pdVar19[2];
  dVar7 = pdVar19[6];
  dVar8 = pdVar19[10];
  dVar9 = pdVar19[0xc];
  dVar10 = pdVar19[3];
  dVar11 = pdVar19[0xd];
  dVar12 = pdVar19[7];
  dVar13 = pdVar19[0xb];
  dVar14 = pdVar19[0xe];
  dVar15 = pdVar19[0xf];
  *(float *)(param_1 + 0x2e) = (float)*pdVar19;
  *(float *)((longlong)param_1 + 0x174) = (float)dVar32;
  *(float *)(param_1 + 0x2f) = (float)dVar6;
  *(float *)((longlong)param_1 + 0x17c) = (float)dVar10;
  *(float *)(param_1 + 0x30) = (float)dVar2;
  *(float *)((longlong)param_1 + 0x184) = (float)dVar4;
  *(float *)(param_1 + 0x31) = (float)dVar7;
  *(float *)((longlong)param_1 + 0x18c) = (float)dVar12;
  *(float *)(param_1 + 0x32) = (float)dVar3;
  *(float *)((longlong)param_1 + 0x194) = (float)dVar5;
  *(float *)(param_1 + 0x33) = (float)dVar8;
  *(float *)((longlong)param_1 + 0x19c) = (float)dVar13;
  *(float *)(param_1 + 0x34) = (float)dVar9;
  *(float *)((longlong)param_1 + 0x1a4) = (float)dVar11;
  *(float *)(param_1 + 0x35) = (float)dVar14;
  *(float *)((longlong)param_1 + 0x1ac) = (float)dVar15;
  if ((*(byte *)((longlong)param_1 + 0xca4) & 4) != 0) goto LAB_1404b0895;
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x21c);
  if (lVar17 == 0) {
LAB_1404b060a:
    iVar28 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b060a;
    iVar28 = **(int **)(lVar16 + 0x21c);
  }
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x314);
  if (lVar17 == 0) {
LAB_1404b0635:
    iVar27 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b0635;
    iVar27 = **(int **)(lVar16 + 0x314);
  }
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x40c);
  if (lVar17 == 0) {
LAB_1404b065f:
    iVar24 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b065f;
    iVar24 = **(int **)(lVar16 + 0x40c);
  }
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x124);
  if (lVar17 == 0) {
LAB_1404b0688:
    iVar20 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b0688;
    iVar20 = **(int **)(lVar16 + 0x124);
  }
  *(float *)(param_1 + 0x36) = (float)iVar28;
  *(float *)((longlong)param_1 + 0x1b4) = (float)iVar27;
  *(float *)(param_1 + 0x37) = (float)iVar24;
  *(float *)((longlong)param_1 + 0x1bc) = (float)iVar20;
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x504);
  if (lVar17 == 0) {
LAB_1404b06f0:
    iVar28 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b06f0;
    iVar28 = **(int **)(lVar16 + 0x504);
  }
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x5fc);
  if (lVar17 == 0) {
LAB_1404b071b:
    iVar27 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b071b;
    iVar27 = **(int **)(lVar16 + 0x5fc);
  }
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x6f4);
  if (lVar17 == 0) {
LAB_1404b0745:
    iVar24 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b0745;
    iVar24 = **(int **)(lVar16 + 0x6f4);
  }
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x7ec);
  if (lVar17 == 0) {
LAB_1404b076e:
    iVar20 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b076e;
    iVar20 = **(int **)(lVar16 + 0x7ec);
  }
  *(float *)(param_1 + 0x38) = (float)iVar28;
  *(float *)((longlong)param_1 + 0x1c4) = (float)iVar27;
  *(float *)(param_1 + 0x39) = (float)iVar24;
  *(float *)((longlong)param_1 + 0x1cc) = (float)iVar20;
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x8e4);
  if (lVar17 == 0) {
LAB_1404b07e5:
    iVar28 = -1;
  }
  else {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 == '\0') goto LAB_1404b07e5;
    iVar28 = **(int **)(lVar16 + 0x8e4);
  }
  lVar16 = *param_1;
  lVar17 = *(longlong *)(lVar16 + 0x9dc);
  if (lVar17 != 0) {
    cVar18 = FUN_1405d2f90(lVar17 + 4);
    if (cVar18 != '\0') {
      iVar23 = **(int **)(lVar16 + 0x9dc);
    }
  }
  *(float *)(param_1 + 0x3a) = (float)iVar28;
  *(float *)((longlong)param_1 + 0x1d4) = (float)iVar23;
  param_1[0x3b] = 0;
  lVar16 = lRam00000001407faed8;
  param_1[0xb4] = _DAT_1407faed0;
  param_1[0xb5] = lVar16;
  lVar16 = lRam00000001407faed8;
  param_1[0xb6] = _DAT_1407faed0;
  param_1[0xb7] = lVar16;
  lVar16 = lRam00000001407faed8;
  param_1[0xb8] = _DAT_1407faed0;
  param_1[0xb9] = lVar16;
  lVar16 = lRam00000001407faed8;
  param_1[0xba] = _DAT_1407faed0;
  param_1[0xbb] = lVar16;
  lVar16 = lRam00000001407faed8;
  param_1[0xbc] = _DAT_1407faed0;
  param_1[0xbd] = lVar16;
  lVar16 = lRam00000001407faed8;
  param_1[0xbe] = _DAT_1407faed0;
  param_1[0xbf] = lVar16;
LAB_1404b0895:
  uVar1 = *(undefined4 *)(param_1[2] + 0xf30);
  param_1[0xa4] = 0;
  *(undefined4 *)(param_1 + 0xa5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x52c) = uVar1;
  if ((*(byte *)((longlong)param_1 + 0xca4) & 4) == 0) {
    fVar33 = *(float *)(param_1[2] + 0xf6c) * 0.001;
    fVar29 = 0.0;
    pfVar22 = (float *)&DAT_1419b55b8;
    if (DAT_1419b55b0 != (float *)0x0) {
      pfVar22 = DAT_1419b55b0;
    }
    fVar31 = *pfVar22;
  }
  else {
    fVar29 = (float)FUN_14013f560();
    uVar25 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - DAT_140855488;
    uVar26 = (*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480) - 1;
    if (uVar25 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
      uVar26 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480;
    }
    uVar21 = uVar26;
    if (0x7fffffffffffffff < uVar26) {
      uVar25 = -uVar25;
      uVar21 = ~uVar26;
      if (uVar25 == 0) {
        uVar21 = uVar21 + 1;
      }
    }
    dVar2 = (double)(uVar25 >> 0x20) * 3.552713678800501e-15 +
            (double)(uVar25 & 0xffffffff) * 8.271806125530277e-25 +
            (double)(uVar21 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar21 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar26) {
      dVar2 = -dVar2;
    }
    lVar16 = param_1[1];
    fVar30 = (float)FUN_1404d7840(lVar16);
    fVar33 = *(float *)(lVar16 + 0x11f8);
    dVar32 = (double)FUN_1405eb1f0();
    fVar31 = fVar29 * 4.0;
    fVar33 = (float)((double)(fVar33 / ((fVar30 / 6371.0) * (fVar30 / 6371.0))) * dVar2 - dVar32);
  }
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(float *)((longlong)param_1 + 0x564) = fVar31;
  *(float *)(param_1 + 0xad) = fVar29;
  *(float *)((longlong)param_1 + 0x56c) = fVar33;
  return;
}



/* 1404b0a60  FUN_1404b0a60  size=781 */

/* [analysis] opengl-renderer; 781 bytes, 157 instrs, 9 branches; api: glTexParameteri
   (OPENGL32.DLL); callers: 4, callees: 1 */

void FUN_1404b0a60(longlong param_1,char param_2)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pbVar1 = (byte *)(param_1 + 0xca4);
  if ((*pbVar1 & 4) == 0) {
    uVar3 = 0x812f;
    if (param_2 != '\0') {
      uVar3 = 0x2901;
    }
    DAT_140830107 = param_2;
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408302d8);
    glTexParameteri(0x8c1a,0x2802,uVar3);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408303e8);
    glTexParameteri(0x8c1a,0x2802,uVar3);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408304f8);
    glTexParameteri(0x8c1a,0x2802,uVar3);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_140830608);
    glTexParameteri(0x8c1a,0x2802,uVar3);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_140830b58);
    glTexParameteri(0x8c1a,0x2802,uVar3);
  }
  if ((*pbVar1 & 2) != 0) {
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,0xde1,
               *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x17f0) + 0x4c));
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c1,0xde1,
               *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x17f0) + 0x48));
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c2,0x806f,
               *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x17f0) + 0x50));
  }
  if ((*pbVar1 & 1) != 0) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0x18cc));
  }
  if ((*(byte *)(param_1 + 0xca4) & 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001404b0c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_14075f6a8)(0x84c4,0xde1,DAT_140e620d4);
    return;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c4,0xde1,DAT_140e62394);
  if (*(char *)(param_1 + 0x68) != '\0') {
    (*(code *)PTR_FUN_14075f6a8)(0x84c5,0xde0,DAT_140764c2c);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c6,0x8c1a,DAT_1408302d8);
  (*(code *)PTR_FUN_14075f6a8)(0x84c7,0x8c1a,DAT_1408303e8);
  (*(code *)PTR_FUN_14075f6a8)(0x84c8,0x8c1a,DAT_1408304f8);
  (*(code *)PTR_FUN_14075f6a8)(0x84c9,0x8c1a,DAT_140830608);
  (*(code *)PTR_FUN_14075f6a8)(0x84ca,0x8c1a,DAT_140830b58);
  (*(code *)PTR_FUN_14075f6a8)(0x84cb,0x8c1a,DAT_1408304f8);
  if (param_2 == '\0') {
    pcVar2 = &DAT_1419fa668;
    if (DAT_1419fa660 != (char *)0x0) {
      pcVar2 = DAT_1419fa660;
    }
    if (*pcVar2 != '\0') {
      (*(code *)PTR_FUN_14075f6a8)(0x84cc,0x8c1a,DAT_140830718);
      (*(code *)PTR_FUN_14075f6a8)(0x84cd,0x8c1a,DAT_140830828);
      (*(code *)PTR_FUN_14075f6a8)(0x84ce,0x8c1a,DAT_140830938);
      (*(code *)PTR_FUN_14075f6a8)(33999,0x8c1a,DAT_140830a48);
    }
  }
  return;
}



/* 1404b0d80  FUN_1404b0d80  size=248 */

/* [analysis] engine; 248 bytes, 61 instrs, 2 branches; callers: 3, callees: 1 */

bool FUN_1404b0d80(longlong param_1,char param_2,uint param_3)

{
  longlong *plVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  plVar1 = (longlong *)(param_1 + 0xa0);
  uVar4 = 0;
  if (((*(byte *)(param_1 + 0xca5) & 2) != 0) && (uVar4 = 0, param_2 == '\0')) {
    uVar4 = 0x10;
  }
  uVar5 = uVar4 | 2;
  if ((*(byte *)(param_1 + 0xca4) & 2) == 0) {
    uVar5 = uVar4;
  }
  bVar3 = *(byte *)(*(longlong *)(param_1 + 0x650) + 0xcb8);
  *plVar1 = 0;
  uVar4 = uVar5 | 8;
  if ((bVar3 & 4) == 0) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 4;
  if ((*(byte *)(param_1 + 0xca4) & 1) == 0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 1;
  if ((param_3 & 4) == 0) {
    uVar4 = uVar5;
  }
  FUN_1402d2ed0(uVar5,plVar1,uVar4,3);
  bVar6 = false;
  if (*plVar1 == 0) {
    *(byte *)(param_1 + 0xca5) = *(byte *)(param_1 + 0xca5) & 0xfd;
    *(byte *)(param_1 + 0xca4) = *(byte *)(param_1 + 0xca4) & 0xfe;
    pbVar2 = (byte *)(*(longlong *)(param_1 + 0x650) + 0xcb8);
    *pbVar2 = *pbVar2 & 0xfb;
    uVar5 = (uint)(*(int *)(*(longlong *)(param_1 + 0x650) + 0xc98) != 0);
    *(uint *)(*(longlong *)(param_1 + 0x650) + 0xc98) = uVar5;
    FUN_1402d2ed0(uVar5,plVar1,uVar4 & 0xffffffe3,3);
    bVar6 = *plVar1 == 0;
  }
  return !bVar6;
}



/* 1404b0e80  FUN_1404b0e80  size=458 */

/* [analysis] engine; 458 bytes, 115 instrs, 17 branches; callers: 3, callees: 1 */

bool FUN_1404b0e80(longlong param_1,char param_2,uint param_3)

{
  longlong *plVar1;
  byte *pbVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = 0;
  plVar1 = (longlong *)(param_1 + 0xa0);
  if (((*(byte *)(param_1 + 0xca5) & 2) != 0) && (uVar7 = 0, param_2 == '\0')) {
    uVar7 = 0x400;
  }
  pcVar4 = &DAT_1419fa568;
  if (DAT_1419fa560 != (char *)0x0) {
    pcVar4 = DAT_1419fa560;
  }
  uVar5 = uVar7 | 0x200;
  if (*pcVar4 == '\0') {
    uVar5 = uVar7;
  }
  bVar3 = *(byte *)(param_1 + 0xca4);
  uVar7 = uVar5 | 0x10;
  if ((bVar3 & 2) == 0) {
    uVar7 = uVar5;
  }
  uVar5 = uVar7 | 0x40;
  if ((*(byte *)(*(longlong *)(param_1 + 0x650) + 0xcb8) & 4) == 0) {
    uVar5 = uVar7;
  }
  uVar7 = uVar5 | 0x20;
  if ((bVar3 & 1) == 0) {
    uVar7 = uVar5;
  }
  pcVar4 = (char *)(ulonglong)uVar7;
  if ((*(int *)(*(longlong *)(param_1 + 8) + 0x20) == 3) ||
     ((*(char *)(param_1 + 0x68) != '\0' &&
      (((*(uint *)(param_1 + 0x58) & 0x100) != 0 ||
       (600.0 < *(float *)(*(longlong *)(param_1 + 8) + 0x124c))))))) {
    uVar7 = uVar7 | 0x80;
  }
  if ((*(char *)(param_1 + 0x69) != '\0') && ((*(uint *)(param_1 + 0x58) & 0x200) != 0)) {
    uVar7 = uVar7 | 0x100;
  }
  iVar6 = *(int *)(*(longlong *)(param_1 + 0x10) + 8);
  if ((*(int *)(param_1 + 0x48) != 0) && ((bVar3 & 8) == 0)) {
    iVar6 = 4;
  }
  if ((param_3 & 8) == 0) {
    if ((param_3 & 4) != 0) {
      uVar7 = uVar7 | 4;
    }
  }
  else {
    pcVar4 = &DAT_1419fa768;
    if (DAT_1419fa760 != (char *)0x0) {
      pcVar4 = DAT_1419fa760;
    }
    uVar5 = 0xc;
    if (*pcVar4 == '\0') {
      uVar5 = 8;
    }
    uVar7 = uVar7 | uVar5;
  }
  if (iVar6 == 2) {
    uVar7 = uVar7 | 2;
  }
  else if (iVar6 == 3) {
    uVar7 = uVar7 | 1;
  }
  else if (iVar6 == 4) {
    uVar7 = uVar7 | 3;
  }
  *plVar1 = 0;
  FUN_1402d2ed0(pcVar4,plVar1,uVar7,1);
  bVar8 = false;
  if (*plVar1 == 0) {
    *(byte *)(param_1 + 0xca5) = *(byte *)(param_1 + 0xca5) & 0xfd;
    *(byte *)(param_1 + 0xca4) = *(byte *)(param_1 + 0xca4) & 0xfe;
    pbVar2 = (byte *)(*(longlong *)(param_1 + 0x650) + 0xcb8);
    *pbVar2 = *pbVar2 & 0xfb;
    uVar5 = (uint)(*(int *)(*(longlong *)(param_1 + 0x650) + 0xc98) != 0);
    *(uint *)(*(longlong *)(param_1 + 0x650) + 0xc98) = uVar5;
    FUN_1402d2ed0(uVar5,plVar1,uVar7 & 0xfffffa93,1);
    bVar8 = *plVar1 == 0;
  }
  return !bVar8;
}



/* 1404b1060  FUN_1404b1060  size=1700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1700 bytes, 339 instrs, 56 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 7, callees: 2 */

void FUN_1404b1060(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  param_1[0x14] = 0;
  if (*param_1 != 0) {
    if (*(longlong *)(*param_1 + 0x10) != 0) {
      FUN_1404b6ca0();
      lVar3 = *(longlong *)(*param_1 + 0x10);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      lVar1 = *(longlong *)(lVar3 + 0xd58);
      lVar2 = *(longlong *)(lVar3 + 0xd60);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b4dcc = 0;
          DAT_1419b4dc4 = 0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xd58) = 0;
          DAT_1419b4dcc = *(undefined8 *)(lVar3 + 0xd60);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0xd60) = 0;
        DAT_1419b4dc4 = *(undefined8 *)(lVar3 + 0xd58);
      }
      else {
        *(longlong *)(lVar1 + 0xd60) = lVar2;
        *(undefined8 *)(*(longlong *)(lVar3 + 0xd60) + 0xd58) = *(undefined8 *)(lVar3 + 0xd58);
      }
      *(longlong *)(lVar3 + 0xd68) = DAT_1419b4dbc;
      DAT_1419b4dbc = lVar3;
      if (DAT_1419b4e10 != (code *)0x0) {
        (*DAT_1419b4e10)(lVar3);
      }
      _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
      DAT_1419b4d94 = DAT_1419b4d94 + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      *(undefined8 *)(*param_1 + 0x10) = 0;
    }
    if (*(longlong *)(*param_1 + 0x18) != 0) {
      FUN_1404b6ca0();
      lVar3 = *(longlong *)(*param_1 + 0x18);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      lVar1 = *(longlong *)(lVar3 + 0xd58);
      lVar2 = *(longlong *)(lVar3 + 0xd60);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b4dcc = 0;
          DAT_1419b4dc4 = 0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xd58) = 0;
          DAT_1419b4dcc = *(undefined8 *)(lVar3 + 0xd60);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0xd60) = 0;
        DAT_1419b4dc4 = *(undefined8 *)(lVar3 + 0xd58);
      }
      else {
        *(longlong *)(lVar1 + 0xd60) = lVar2;
        *(undefined8 *)(*(longlong *)(lVar3 + 0xd60) + 0xd58) = *(undefined8 *)(lVar3 + 0xd58);
      }
      *(longlong *)(lVar3 + 0xd68) = DAT_1419b4dbc;
      DAT_1419b4dbc = lVar3;
      if (DAT_1419b4e10 != (code *)0x0) {
        (*DAT_1419b4e10)(lVar3);
      }
      _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
      DAT_1419b4d94 = DAT_1419b4d94 + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      *(undefined8 *)(*param_1 + 0x18) = 0;
    }
    if (*(longlong *)(*param_1 + 0x20) != 0) {
      FUN_1404b6ca0();
      lVar3 = *(longlong *)(*param_1 + 0x20);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      lVar1 = *(longlong *)(lVar3 + 0xd58);
      lVar2 = *(longlong *)(lVar3 + 0xd60);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b4dcc = 0;
          DAT_1419b4dc4 = 0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xd58) = 0;
          DAT_1419b4dcc = *(undefined8 *)(lVar3 + 0xd60);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0xd60) = 0;
        DAT_1419b4dc4 = *(undefined8 *)(lVar3 + 0xd58);
      }
      else {
        *(longlong *)(lVar1 + 0xd60) = lVar2;
        *(undefined8 *)(*(longlong *)(lVar3 + 0xd60) + 0xd58) = *(undefined8 *)(lVar3 + 0xd58);
      }
      *(longlong *)(lVar3 + 0xd68) = DAT_1419b4dbc;
      DAT_1419b4dbc = lVar3;
      if (DAT_1419b4e10 != (code *)0x0) {
        (*DAT_1419b4e10)(lVar3);
      }
      _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
      DAT_1419b4d94 = DAT_1419b4d94 + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      *(undefined8 *)(*param_1 + 0x20) = 0;
    }
    if (*(longlong *)(*param_1 + 0x28) != 0) {
      FUN_1404b6ca0();
      lVar3 = *(longlong *)(*param_1 + 0x28);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      lVar1 = *(longlong *)(lVar3 + 0xd58);
      lVar2 = *(longlong *)(lVar3 + 0xd60);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b4dcc = 0;
          DAT_1419b4dc4 = 0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xd58) = 0;
          DAT_1419b4dcc = *(undefined8 *)(lVar3 + 0xd60);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0xd60) = 0;
        DAT_1419b4dc4 = *(undefined8 *)(lVar3 + 0xd58);
      }
      else {
        *(longlong *)(lVar1 + 0xd60) = lVar2;
        *(undefined8 *)(*(longlong *)(lVar3 + 0xd60) + 0xd58) = *(undefined8 *)(lVar3 + 0xd58);
      }
      *(longlong *)(lVar3 + 0xd68) = DAT_1419b4dbc;
      DAT_1419b4dbc = lVar3;
      if (DAT_1419b4e10 != (code *)0x0) {
        (*DAT_1419b4e10)(lVar3);
      }
      _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
      DAT_1419b4d94 = DAT_1419b4d94 + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      *(undefined8 *)(*param_1 + 0x28) = 0;
    }
    if (*(longlong *)(*param_1 + 0x30) != 0) {
      FUN_1404b6ca0();
      lVar3 = *(longlong *)(*param_1 + 0x30);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      lVar1 = *(longlong *)(lVar3 + 0xd58);
      lVar2 = *(longlong *)(lVar3 + 0xd60);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b4dcc = 0;
          DAT_1419b4dc4 = 0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xd58) = 0;
          DAT_1419b4dcc = *(undefined8 *)(lVar3 + 0xd60);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0xd60) = 0;
        DAT_1419b4dc4 = *(undefined8 *)(lVar3 + 0xd58);
      }
      else {
        *(longlong *)(lVar1 + 0xd60) = lVar2;
        *(undefined8 *)(*(longlong *)(lVar3 + 0xd60) + 0xd58) = *(undefined8 *)(lVar3 + 0xd58);
      }
      *(longlong *)(lVar3 + 0xd68) = DAT_1419b4dbc;
      DAT_1419b4dbc = lVar3;
      if (DAT_1419b4e10 != (code *)0x0) {
        (*DAT_1419b4e10)(lVar3);
      }
      _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
      DAT_1419b4d94 = DAT_1419b4d94 + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      *(undefined8 *)(*param_1 + 0x30) = 0;
    }
    lVar3 = *param_1;
    if (*(longlong *)(lVar3 + 0x38) != 0) {
      FUN_1404b6ca0(*(longlong *)(lVar3 + 0x38));
      lVar3 = *(longlong *)(*param_1 + 0x38);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      lVar1 = *(longlong *)(lVar3 + 0xd58);
      lVar2 = *(longlong *)(lVar3 + 0xd60);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b4dcc = 0;
          DAT_1419b4dc4 = 0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xd58) = 0;
          DAT_1419b4dcc = *(undefined8 *)(lVar3 + 0xd60);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0xd60) = 0;
        DAT_1419b4dc4 = *(undefined8 *)(lVar3 + 0xd58);
      }
      else {
        *(longlong *)(lVar1 + 0xd60) = lVar2;
        *(undefined8 *)(*(longlong *)(lVar3 + 0xd60) + 0xd58) = *(undefined8 *)(lVar3 + 0xd58);
      }
      *(longlong *)(lVar3 + 0xd68) = DAT_1419b4dbc;
      DAT_1419b4dbc = lVar3;
      if (DAT_1419b4e10 != (code *)0x0) {
        (*DAT_1419b4e10)(lVar3);
      }
      _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
      DAT_1419b4d94 = DAT_1419b4d94 + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      *(undefined8 *)(*param_1 + 0x38) = 0;
      lVar3 = *param_1;
    }
    FUN_1404b74d0(lVar3);
    lVar3 = *param_1;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    lVar1 = *(longlong *)(lVar3 + 0xd58);
    lVar2 = *(longlong *)(lVar3 + 0xd60);
    if (lVar1 == 0) {
      if (lVar2 == 0) {
        DAT_1419b4dcc = 0;
        DAT_1419b4dc4 = 0;
      }
      else {
        *(undefined8 *)(lVar2 + 0xd58) = 0;
        DAT_1419b4dcc = *(undefined8 *)(lVar3 + 0xd60);
      }
    }
    else if (lVar2 == 0) {
      *(undefined8 *)(lVar1 + 0xd60) = 0;
      DAT_1419b4dc4 = *(undefined8 *)(lVar3 + 0xd58);
    }
    else {
      *(longlong *)(lVar1 + 0xd60) = lVar2;
      *(undefined8 *)(*(longlong *)(lVar3 + 0xd60) + 0xd58) = *(undefined8 *)(lVar3 + 0xd58);
    }
    *(longlong *)(lVar3 + 0xd68) = DAT_1419b4dbc;
    DAT_1419b4dbc = lVar3;
    if (DAT_1419b4e10 != (code *)0x0) {
      (*DAT_1419b4e10)(lVar3);
    }
    _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
    DAT_1419b4d94 = DAT_1419b4d94 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    *param_1 = 0;
  }
  return;
}



/* 1404b1710  FUN_1404b1710  size=156 */

/* [analysis] engine; 156 bytes, 40 instrs, 2 branches; callers: 3, callees: 2 */

void FUN_1404b1710(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_1400630d0(&DAT_1419b4d90);
  *(undefined8 *)(*param_1 + 0x10 + (longlong)param_2 * 8) = uVar3;
  puVar1 = *(undefined8 **)(*param_1 + 0x10 + (longlong)param_2 * 8);
  *puVar1 = param_1;
  lVar2 = *param_1;
  *(byte *)((longlong)puVar1 + 0x4e) =
       *(byte *)((longlong)puVar1 + 0x4e) ^ (*(byte *)((longlong)puVar1 + 0x4e) ^ (byte)param_2) & 7
  ;
  puVar1[1] = lVar2;
  if (DAT_1419b4e64 == 0) {
    DAT_1419b4e64 = 1;
  }
  else {
    DAT_1419b4e64 = DAT_1419b4e64 + 1;
  }
  *(int *)(puVar1 + 10) = DAT_1419b4e64;
  *(undefined4 *)(puVar1 + 0x161) = *(undefined4 *)((longlong)param_1 + 0xe6c);
  *(int *)((longlong)puVar1 + 0xb0c) = (int)param_1[0x1ce];
  FUN_1404b6470(puVar1);
  *(ushort *)((longlong)puVar1 + 0x4c) = *(ushort *)((longlong)puVar1 + 0x4c) | 0x40;
  *(undefined8 **)((longlong)puVar1 + 0x54) = puVar1;
  return;
}



/* 1404b17c0  FUN_1404b17c0  size=107 */

/* [analysis] engine; 107 bytes, 31 instrs, 2 branches; callers: 5, callees: 1 */

void FUN_1404b17c0(longlong *param_1)

{
  longlong lVar1;
  
  if (*param_1 == 0) {
    lVar1 = FUN_1400630d0(&DAT_1419b4d90);
    *param_1 = lVar1;
    *(byte *)(lVar1 + 0x4e) = *(byte *)(lVar1 + 0x4e) & 0xfe;
    *(byte *)(lVar1 + 0x4e) = *(byte *)(lVar1 + 0x4e) | 6;
    *(undefined4 *)(*param_1 + 0x40) = 0xffffffff;
    *(longlong **)*param_1 = param_1;
    if (DAT_1419b4e64 == 0) {
      DAT_1419b4e64 = 1;
      *(undefined4 *)(*param_1 + 0x50) = 1;
      return;
    }
    DAT_1419b4e64 = DAT_1419b4e64 + 1;
    *(int *)(*param_1 + 0x50) = DAT_1419b4e64;
  }
  return;
}



/* 1404b1840  FUN_1404b1840  size=380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 380 bytes, 89 instrs, 10 branches; api: FUN_14014aa00; text:
   "seLandNodeCache::LoadTexture(): Planet base texture "%s" must have dim..."
   "seLandNodeCache::LoadTexture(): Planet tile texture "%s" and similar m..."; callers: 1, callees:
   4 */

void FUN_1404b1840(longlong param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 ******ppppppuVar1;
  uint uVar2;
  undefined1 auStackY_68 [32];
  undefined8 ******local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uVar2 = 1 << ((byte)param_3 & 0x1f);
  if (param_2 == 6) {
    if ((*(uint *)(param_1 + 0xe74) & uVar2) != 0) {
      return;
    }
    FUN_140298630(param_3,local_38,param_4);
    ppppppuVar1 = local_38;
    if (0xf < local_20) {
      ppppppuVar1 = local_38[0];
    }
    FUN_14029dca0("seLandNodeCache::LoadTexture(): Planet base texture \"%s\" must have dimensions of %ux%u; base texture will be clamped to these dimensions\n"
                  ,ppppppuVar1);
    *(uint *)(param_1 + 0xe74) = *(uint *)(param_1 + 0xe74) | uVar2;
    if (local_20 < 0x10) {
      return;
    }
    if ((0xfff < local_20 + 1) &&
       (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if ((*(uint *)(param_1 + 0xe78) & uVar2) != 0) {
      return;
    }
    FUN_140298630(param_3,local_38,param_4);
    ppppppuVar1 = local_38;
    if (0xf < local_20) {
      ppppppuVar1 = local_38[0];
    }
    FUN_14029dca0("seLandNodeCache::LoadTexture(): Planet tile texture \"%s\" and similar must have dimensions of %ux%u; all tile textures will be clamped to these dimensions\n"
                  ,ppppppuVar1);
    *(uint *)(param_1 + 0xe78) = *(uint *)(param_1 + 0xe78) | uVar2;
    if (local_20 < 0x10) {
      return;
    }
    if ((0xfff < local_20 + 1) &&
       (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return;
}



/* 1404b1cb0  FUN_1404b1cb0  size=112 */

/* [analysis] engine; 112 bytes, 23 instrs, 1 branches; text: "BaseNode != nullptr! "; callers: 0,
   callees: 1 */

void FUN_1404b1cb0(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_14029dca0("BaseNode != nullptr!\n");
  }
  param_1[3] = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xb] = 0;
  param_1[0x14] = 0;
  *(undefined8 *)((longlong)param_1 + 0xe74) = 0;
  param_1[4] = -1;
  param_1[5] = -1;
  param_1[6] = -1;
  param_1[7] = -1;
  param_1[8] = -1;
  return;
}



/* 1404b1d30  FUN_1404b1d30  size=258 */

/* [analysis] engine; 258 bytes, 52 instrs, 3 branches; callers: 4, callees: 1 */

void FUN_1404b1d30(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    lVar2 = *(longlong *)(param_1 + 8);
    *(float *)(param_1 + 0xe6c) = *(float *)(lVar1 + 0xf34) / *(float *)(lVar1 + 0xf30);
    *(float *)(param_1 + 0xe70) = *(float *)(lVar1 + 0xf38) / *(float *)(lVar1 + 0xf30);
    dVar3 = 1.0 - (double)*(float *)(lVar2 + 0x1204);
    dVar5 = 1.0 - (double)*(float *)(lVar2 + 0x1208);
    *(double *)(param_1 + 0x990) = 1.0 - (double)*(float *)(lVar2 + 0x1200);
    *(double *)(param_1 + 0x998) = dVar3;
    *(double *)(param_1 + 0x9a0) = dVar5;
    dVar3 = dVar3 * dVar3 + *(double *)(param_1 + 0x990) * *(double *)(param_1 + 0x990) +
            dVar5 * dVar5;
    dVar3 = (dVar3 + dVar3) / 3.0;
    if (dVar3 < 0.0) {
      dVar3 = (double)FUN_14014eb10();
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar3;
      auVar4 = sqrtpd(ZEXT816(0),auVar4);
      dVar3 = auVar4._0_8_;
    }
    *(double *)(param_1 + 0xe60) = dVar3 * (double)*(float *)(lVar1 + 0xf30);
  }
  return;
}



/* 1404b1e40  FUN_1404b1e40  size=542 */

/* [analysis] engine; 542 bytes, 81 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_1404b1e40(undefined8 *param_1)

{
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  FUN_140062bf0();
  param_1[0x19e] = 0x3ff0000000000000;
  param_1[0x19a] = 0x3ff0000000000000;
  param_1[0x196] = 0x3ff0000000000000;
  param_1[0x1a7] = 0x3ff0000000000000;
  param_1[0x1a3] = 0x3ff0000000000000;
  param_1[0x19f] = 0x3ff0000000000000;
  param_1[0x1b0] = 0x3ff0000000000000;
  param_1[0x1ac] = 0x3ff0000000000000;
  param_1[0x1a8] = 0x3ff0000000000000;
  param_1[0x1b9] = 0x3ff0000000000000;
  param_1[0x1b5] = 0x3ff0000000000000;
  param_1[0x1b1] = 0x3ff0000000000000;
  param_1[0x1c2] = 0x3ff0000000000000;
  param_1[0x1be] = 0x3ff0000000000000;
  param_1[0x1ba] = 0x3ff0000000000000;
  param_1[0x1cb] = 0x3ff0000000000000;
  param_1[0x1c7] = 0x3ff0000000000000;
  param_1[0x1c3] = 0x3ff0000000000000;
  param_1[0x19d] = 0;
  param_1[0x19c] = 0;
  param_1[0x19b] = 0;
  param_1[0x199] = 0;
  param_1[0x198] = 0;
  param_1[0x197] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1af] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1ad] = 0;
  param_1[0x1ab] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b4] = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1bf] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xb] = 0;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[0x14] = 0;
  *(undefined8 *)((longlong)param_1 + 0xe74) = 0;
  return param_1;
}



/* 1404b2070  FUN_1404b2070  size=1551 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1551 bytes, 376 instrs, 35 branches; api: FUN_14014aa00; text: "]  SELF" "]
   LOADING" "[-1]  NONE"; callers: 5, callees: 11 */

undefined8 * FUN_1404b2070(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  ulonglong *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined1 auStackY_108 [32];
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8 [7];
  ulonglong local_70;
  longlong local_68;
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  param_1 = (longlong)param_3 * 0xf8 + param_1;
  if (*(longlong *)(param_1 + 0x11c) == 0) {
    cVar3 = FUN_1405d2f90(param_1 + 100);
    if (cVar3 == '\0') {
      if ((*(byte *)(param_1 + 0x6c) & 8) == 0) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        FUN_14001f2d0(param_2,L"[-1]  NONE",10);
        return param_2;
      }
      uVar7 = FUN_140435310(local_a8 + 4,*(undefined4 *)(param_1 + 0x60));
      puVar4 = (ulonglong *)FUN_140023f10(uVar7,0,&DAT_140685178);
      local_c8 = *puVar4;
      uStack_c0 = puVar4[1];
      local_b8 = puVar4[2];
      uStack_b0 = puVar4[3];
      puVar4[2] = 0;
      puVar4[3] = 7;
      *(undefined2 *)puVar4 = 0;
      FUN_140025010(param_2,&local_c8);
      if (7 < uStack_b0) {
        if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b8 = 0;
      uStack_b0 = 7;
      local_c8 = local_c8 & 0xffffffffffff0000;
      if (local_70 < 8) {
        return param_2;
      }
      if ((0xfff < local_70 * 2 + 2) && (0x1f < (local_a8[4] - *(longlong *)(local_a8[4] + -8)) - 8)
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                    *(undefined4 *)(param_1 + 0x60));
      local_a8[0] = 0;
      local_a8[1] = 0;
      local_a8[2] = 0;
      local_a8[3] = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
      FUN_14001f2d0(local_a8,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar8);
      puVar4 = (ulonglong *)FUN_140023f10(local_a8,0,&DAT_140685178);
      local_c8 = *puVar4;
      uStack_c0 = puVar4[1];
      local_b8 = puVar4[2];
      uStack_b0 = puVar4[3];
      puVar4[2] = 0;
      puVar4[3] = 7;
      *(undefined2 *)puVar4 = 0;
      puVar6 = (undefined8 *)FUN_1400225a0(&local_c8,L"]  SELF");
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar7 = puVar6[1];
      *param_2 = *puVar6;
      param_2[1] = uVar7;
      uVar9 = *(undefined4 *)((longlong)puVar6 + 0x14);
      uVar1 = *(undefined4 *)(puVar6 + 3);
      uVar2 = *(undefined4 *)((longlong)puVar6 + 0x1c);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar6 + 2);
      *(undefined4 *)((longlong)param_2 + 0x14) = uVar9;
      *(undefined4 *)(param_2 + 3) = uVar1;
      *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      if (7 < uStack_b0) {
        if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b8 = 0;
      uStack_b0 = 7;
      local_c8 = local_c8 & 0xffffffffffff0000;
      if (local_a8[3] < 8) {
        return param_2;
      }
      if ((0xfff < local_a8[3] * 2 + 2) &&
         (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    FUN_1404b2690(*(longlong *)(param_1 + 0x11c),local_a8 + 4);
    lVar8 = -1;
    if ((*(longlong *)(param_1 + 0x124) == 0) ||
       (cVar3 = FUN_1405d2f90(*(longlong *)(param_1 + 0x124) + 4), cVar3 == '\0')) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = **(undefined4 **)(param_1 + 0x124);
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,uVar9);
    local_a8[0] = 0;
    local_a8[1] = 0;
    local_a8[2] = 0;
    local_a8[3] = 0;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
    FUN_14001f2d0(local_a8,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar8);
    puVar4 = (ulonglong *)FUN_140023f10(local_a8,0,&DAT_140685178,1);
    local_c8 = *puVar4;
    uStack_c0 = puVar4[1];
    local_b8 = puVar4[2];
    uStack_b0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 7;
    *(undefined2 *)puVar4 = 0;
    plVar5 = (longlong *)FUN_1400225a0(&local_c8,&DAT_1406c3fc0,3);
    local_68 = *plVar5;
    lStack_60 = plVar5[1];
    local_58 = (undefined4)plVar5[2];
    uStack_54 = *(undefined4 *)((longlong)plVar5 + 0x14);
    uStack_50 = (undefined4)plVar5[3];
    uStack_4c = *(undefined4 *)((longlong)plVar5 + 0x1c);
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    FUN_140023d30(param_2);
    if (7 < CONCAT44(uStack_4c,uStack_50)) {
      if ((0xfff < CONCAT44(uStack_4c,uStack_50) * 2 + 2) &&
         (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_b0) {
      if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b8 = 0;
    uStack_b0 = 7;
    local_c8 = local_c8 & 0xffffffffffff0000;
    if (7 < local_a8[3]) {
      if ((0xfff < local_a8[3] * 2 + 2) &&
         (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_a8[2] = 0;
    local_a8[3] = 7;
    local_a8[0] = local_a8[0] & 0xffffffffffff0000;
    if (local_70 < 8) {
      return param_2;
    }
    if ((0xfff < local_70 * 2 + 2) && (0x1f < (local_a8[4] - *(longlong *)(local_a8[4] + -8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return param_2;
}



/* 1404b2690  FUN_1404b2690  size=244 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 244 bytes, 54 instrs, 3 branches; text: "%p %s/base" "%p %s/%i_%i_%i";
   callers: 6, callees: 3 */

undefined8 * FUN_1404b2690(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined1 auStack_168 [32];
  undefined *local_148;
  int local_140;
  undefined4 local_138;
  undefined4 local_130;
  undefined8 *local_120;
  short local_118 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_168;
  local_120 = param_2;
  if (*(int *)(param_1 + 0x40) < 0) {
    local_148 = (&PTR_u_pos_x_14067a7d0)[*(byte *)(param_1 + 0x4e) & 7];
    FUN_140025860(local_118,0x80,L"%p %s/base");
  }
  else {
    local_130 = *(undefined4 *)(param_1 + 0x44);
    local_138 = *(undefined4 *)(param_1 + 0x48);
    local_148 = (&PTR_u_pos_x_14067a7d0)[*(byte *)(param_1 + 0x4e) & 7];
    local_140 = *(int *)(param_1 + 0x40);
    FUN_140025860(local_118,0x80,L"%p %s/%i_%i_%i");
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar1 = -1;
  param_2[3] = 0;
  do {
    lVar1 = lVar1 + 1;
  } while (local_118[lVar1] != 0);
  FUN_14001f2d0(param_2,local_118);
  return param_2;
}



/* 1404b2790  FUN_1404b2790  size=4965 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4965 bytes, 1143 instrs, 88 branches; api: FUN_14014aa00; text: "Node    " "
   Load  " "SELF" " DetGen Norm [" " DetGen Diff   [" "ERROR"; callers: 2, callees: 18 */

void FUN_1404b2790(longlong *param_1)

{
  undefined8 *puVar1;
  double dVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *******pppppppuVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  longlong lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auStackY_258 [32];
  float local_228;
  float local_220;
  undefined4 uStack_21c;
  undefined8 *******local_218;
  ulonglong uStack_210;
  ulonglong local_208;
  ulonglong uStack_200;
  undefined8 *******local_1f8 [2];
  undefined8 local_1e8;
  ulonglong local_1e0;
  undefined8 *******local_1d8;
  longlong lStack_1d0;
  longlong local_1c8;
  ulonglong uStack_1c0;
  undefined8 *******local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  longlong local_178 [3];
  ulonglong local_160;
  ulonglong local_158;
  ulonglong uStack_150;
  ulonglong local_148;
  ulonglong uStack_140;
  ulonglong local_138 [2];
  undefined8 local_128;
  ulonglong uStack_120;
  undefined2 local_118;
  undefined6 uStack_116;
  undefined8 local_108;
  ulonglong uStack_100;
  longlong local_f8;
  longlong lStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong local_d8;
  longlong lStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 local_98;
  undefined6 uStack_96;
  undefined8 local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_258;
  lVar15 = *param_1;
  dVar19 = ((double)param_1[0x193] + (double)param_1[0x19c]) * 0.5 + *(double *)(lVar15 + 0x688);
  dVar20 = ((double)param_1[0x192] + (double)param_1[0x19b]) * 0.5 + *(double *)(lVar15 + 0x680);
  dVar18 = ((double)param_1[0x191] + (double)param_1[0x19a]) * 0.5 + *(double *)(lVar15 + 0x678);
  dVar16 = dVar20 * 0.0;
  dVar2 = dVar18 * 0.0;
  dVar17 = dVar19 * *(double *)(lVar15 + 0x9a0) + dVar2 + dVar16;
  dVar19 = dVar19 * 0.0;
  dVar20 = dVar20 * *(double *)(lVar15 + 0x998) + dVar2 + dVar19;
  dVar19 = dVar18 * *(double *)(lVar15 + 0x990) + dVar16 + dVar19;
  dVar16 = dVar19 * *(double *)(lVar15 + 0x748) + dVar20 * *(double *)(lVar15 + 0x760) +
           dVar17 * *(double *)(lVar15 + 0x778);
  dVar2 = dVar19 * *(double *)(lVar15 + 0x740) + dVar20 * *(double *)(lVar15 + 0x758) +
          dVar17 * *(double *)(lVar15 + 0x770);
  dVar19 = dVar20 * *(double *)(lVar15 + 0x750) + dVar19 * *(double *)(lVar15 + 0x738) +
           dVar17 * *(double *)(lVar15 + 0x768);
  if (0.0 <= dVar19 * DAT_1419d4c60 + dVar2 * DAT_1419d4c68 + dVar16 * DAT_1419d4c70) {
    return;
  }
  _DAT_140c7a384 = *(float *)(param_1 + 0x1a9) * DAT_140c7a394;
  _DAT_140c7a388 = *(float *)((longlong)param_1 + 0xd4c) * DAT_140c7a394;
  _DAT_140c7a38c = *(float *)(param_1 + 0x1aa) * DAT_140c7a394;
  _DAT_140c7a390 = *(float *)((longlong)param_1 + 0xd54) * DAT_140c7a394;
  dVar20 = dVar2 * _DAT_1419d51b8 + dVar19 * _DAT_1419d5198 + dVar16 * _DAT_1419d51d8 +
           _DAT_1419d51f8;
  dVar17 = dVar19 * _DAT_1419d5188;
  dVar18 = dVar2 * _DAT_1419d51a8 + dVar17;
  if (dVar20 == 0.0) {
    dVar19 = (double)CONCAT44(uStack_21c,local_220);
    dVar2 = (double)CONCAT44(uStack_21c,local_220);
  }
  else {
    dVar2 = ((dVar2 * _DAT_1419d51a0 + dVar19 * _DAT_1419d5180 + dVar16 * _DAT_1419d51c0 +
             _DAT_1419d51e0) / dVar20 + 1.0) * 0.5 * (double)DAT_140eac970;
    dVar17 = (double)DAT_140eac974;
    dVar19 = (1.0 - (dVar18 + dVar16 * _DAT_1419d51c8 + _DAT_1419d51e8) / dVar20) * 0.5 * dVar17;
  }
  uVar4 = FUN_1404b2690(dVar17,&local_98);
  plVar5 = (longlong *)FUN_140023f10(uVar4,0);
  local_1d8 = (undefined8 *******)*plVar5;
  lStack_1d0 = plVar5[1];
  local_1c8 = plVar5[2];
  uStack_1c0 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 7;
  *(undefined2 *)plVar5 = 0;
  local_228 = 8.96831e-44;
  if (7 < uStack_80) {
    if ((0xfff < uStack_80 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_96,local_98) - *(longlong *)(CONCAT62(uStack_96,local_98) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_88 = 0;
  uStack_80 = 7;
  local_98 = 0;
  if (DAT_140e80980 == (int *)0x0) {
    iVar11 = DAT_140e80988;
  }
  else {
    iVar11 = *DAT_140e80980;
  }
  if (iVar11 == 1) {
    if (*(longlong *)((longlong)param_1 + 0x54) == 0) {
      local_218 = (undefined8 *******)0x0;
      uStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      FUN_14001f2d0(&local_218,L"ERROR",5);
      pppppppuVar7 = &local_218;
      uVar12 = 0x42;
    }
    else {
      pppppppuVar7 = (undefined8 *******)
                     FUN_1404b2690(*(longlong *)((longlong)param_1 + 0x54),local_178);
      uVar12 = 0x41;
    }
    plVar5 = (longlong *)FUN_140023f10(pppppppuVar7,0,L"\nHMNode ");
    local_1b8 = (undefined8 *******)*plVar5;
    uStack_1b0 = plVar5[1];
    local_1a8 = plVar5[2];
    uStack_1a0 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    local_228 = (float)(uVar12 | 0x100);
    pppppppuVar7 = &local_1b8;
    if (7 < uStack_1a0) {
      pppppppuVar7 = local_1b8;
    }
    FUN_1400225a0(&local_1d8,pppppppuVar7);
    if (7 < uStack_1a0) {
      if ((0xfff < uStack_1a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    fVar14 = local_228;
    if ((uVar12 & 2) != 0) {
      fVar14 = (float)(uVar12 & 0xfffffffd);
      if (7 < uStack_200) {
        FUN_14001b830(&local_218,local_218);
      }
      local_208 = 0;
      uStack_200 = 7;
      local_218 = (undefined8 *******)((ulonglong)local_218 & 0xffffffffffff0000);
    }
    if (((uint)fVar14 & 1) != 0) {
      FUN_14001b890(local_178);
    }
    FUN_140433390(local_178,(int)param_1[0x26]);
    uVar4 = FUN_140433390(&local_198,*(undefined4 *)((longlong)param_1 + 300));
    uVar8 = FUN_140433390(local_138);
    uVar9 = FUN_1404b2070(param_1,&local_118,0);
    puVar10 = (ulonglong *)FUN_140023f10(uVar9,0,L"\nHeight   ",10);
    local_218 = (undefined8 *******)*puVar10;
    uStack_210 = puVar10[1];
    local_208 = puVar10[2];
    uStack_200 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    plVar5 = (longlong *)FUN_1400225a0(&local_218,&DAT_140687e30,1);
    local_b8 = *plVar5;
    lStack_b0 = plVar5[1];
    local_a8 = (undefined4)plVar5[2];
    uStack_a4 = *(undefined4 *)((longlong)plVar5 + 0x14);
    uStack_a0 = (undefined4)plVar5[3];
    uStack_9c = *(undefined4 *)((longlong)plVar5 + 0x1c);
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    FUN_140023d30(&local_1b8,local_a8,&local_b8,uVar8);
    plVar5 = (longlong *)FUN_1400225a0(&local_1b8,&DAT_140687e30,1);
    local_d8 = *plVar5;
    lStack_d0 = plVar5[1];
    local_c8 = (undefined4)plVar5[2];
    uStack_c4 = *(undefined4 *)((longlong)plVar5 + 0x14);
    uStack_c0 = (undefined4)plVar5[3];
    uStack_bc = *(undefined4 *)((longlong)plVar5 + 0x1c);
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    FUN_140023d30(&local_158,local_c8,&local_d8,uVar4);
    plVar5 = (longlong *)FUN_1400225a0(&local_158,&DAT_140687e30,1);
    local_f8 = *plVar5;
    lStack_f0 = plVar5[1];
    local_e8 = (undefined4)plVar5[2];
    uStack_e4 = *(undefined4 *)((longlong)plVar5 + 0x14);
    uStack_e0 = (undefined4)plVar5[3];
    uStack_dc = *(undefined4 *)((longlong)plVar5 + 0x1c);
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    FUN_140023d30(local_1f8,local_e8,&local_f8);
    pppppppuVar7 = local_1f8;
    if (7 < local_1e0) {
      pppppppuVar7 = local_1f8[0];
    }
    FUN_1400225a0(&local_1d8,pppppppuVar7);
    if (7 < local_1e0) {
      if ((0xfff < local_1e0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1f8[0] + (-8 - (longlong)local_1f8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_dc,uStack_e0)) {
      if ((0xfff < CONCAT44(uStack_dc,uStack_e0) * 2 + 2) &&
         (0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_140) {
      if ((0xfff < uStack_140 * 2 + 2) && (0x1f < (local_158 - *(longlong *)(local_158 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_148 = 0;
    uStack_140 = 7;
    local_158 = local_158 & 0xffffffffffff0000;
    if (7 < CONCAT44(uStack_bc,uStack_c0)) {
      if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
         (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1a0) {
      if ((0xfff < uStack_1a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1a8 = 0;
    uStack_1a0 = 7;
    local_1b8 = (undefined8 *******)((ulonglong)local_1b8 & 0xffffffffffff0000);
    if (7 < CONCAT44(uStack_9c,uStack_a0)) {
      if ((0xfff < CONCAT44(uStack_9c,uStack_a0) * 2 + 2) &&
         (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_200) {
      if ((0xfff < uStack_200 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_208 = 0;
    uStack_200 = 7;
    local_218 = (undefined8 *******)((ulonglong)local_218 & 0xffffffffffff0000);
    if (7 < uStack_100) {
      if ((0xfff < uStack_100 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_116,local_118) -
                 *(longlong *)(CONCAT62(uStack_116,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108 = 0;
    uStack_100 = 7;
    local_118 = 0;
    if (7 < uStack_120) {
      if ((0xfff < uStack_120 * 2 + 2) &&
         (0x1f < (CONCAT62(local_138[0]._2_6_,(undefined2)local_138[0]) -
                 *(longlong *)(CONCAT62(local_138[0]._2_6_,(undefined2)local_138[0]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_128 = 0;
    uStack_120 = 7;
    local_138[0]._0_2_ = 0;
    if (7 < uStack_180) {
      if ((0xfff < uStack_180 * 2 + 2) && (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_188 = 0;
    uStack_180 = 7;
    local_198 = local_198 & 0xffffffffffff0000;
    if (7 < local_160) {
      if ((0xfff < local_160 * 2 + 2) &&
         (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_140433390(&local_f8,(int)param_1[0x45]);
    uVar4 = FUN_140433390(&local_d8,*(undefined4 *)((longlong)param_1 + 0x224));
    uVar8 = FUN_140433390(&local_b8);
    uVar9 = FUN_1404b2070(param_1,&local_118,1);
    puVar10 = (ulonglong *)FUN_140023f10(uVar9,0,L"\nNormal   ",10);
    local_218 = (undefined8 *******)*puVar10;
    uStack_210 = puVar10[1];
    local_208 = puVar10[2];
    uStack_200 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    puVar10 = (ulonglong *)FUN_1400225a0(&local_218,&DAT_140687e30,1);
    local_158 = *puVar10;
    uStack_150 = puVar10[1];
    uVar3 = puVar10[2];
    local_148 = puVar10[2];
    uStack_140 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    FUN_140023d30(local_138,(int)uVar3,&local_158,uVar8);
    puVar10 = (ulonglong *)FUN_1400225a0(local_138,&DAT_140687e30,1);
    local_1b8 = (undefined8 *******)*puVar10;
    uStack_1b0 = puVar10[1];
    uVar3 = puVar10[2];
    local_1a8 = puVar10[2];
    uStack_1a0 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    FUN_140023d30(local_178,(int)uVar3,&local_1b8,uVar4);
    puVar10 = (ulonglong *)FUN_1400225a0(local_178,&DAT_140687e30,1);
    local_198 = *puVar10;
    uStack_190 = puVar10[1];
    uVar3 = puVar10[2];
    local_188 = puVar10[2];
    uStack_180 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    FUN_140023d30(local_1f8,(int)uVar3,&local_198);
    pppppppuVar7 = local_1f8;
    if (7 < local_1e0) {
      pppppppuVar7 = local_1f8[0];
    }
    FUN_1400225a0(&local_1d8,pppppppuVar7);
    if (7 < local_1e0) {
      if ((0xfff < local_1e0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1f8[0] + (-8 - (longlong)local_1f8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_180) {
      if ((0xfff < uStack_180 * 2 + 2) && (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14001b890(local_178);
    if (7 < uStack_1a0) {
      FUN_14001b830(&local_1b8,local_1b8);
    }
    FUN_14001b890(local_138);
    if (7 < uStack_140) {
      FUN_14001b830(&local_158,local_158);
    }
    if (7 < uStack_200) {
      FUN_14001b830(&local_218,local_218);
    }
    local_208 = 0;
    uStack_200 = 7;
    local_218 = (undefined8 *******)((ulonglong)local_218 & 0xffffffffffff0000);
    FUN_14001b890(&local_118);
    FUN_14001b890(&local_b8);
    FUN_14001b890(&local_d8);
    FUN_14001b890(&local_f8);
    uVar4 = FUN_1404b2070(param_1,&local_198,2);
    puVar6 = (undefined8 *)FUN_1400238b0(local_178,L"\nDiff      ",uVar4);
    puVar1 = puVar6 + 2;
    if (7 < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    FUN_1400225a0(&local_1d8,puVar6,*puVar1);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_198);
    uVar4 = FUN_1404b2070(param_1,&local_198,8);
    puVar6 = (undefined8 *)FUN_1400238b0(local_178,L"\nThermal  ",uVar4);
    puVar1 = puVar6 + 2;
    if (7 < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    FUN_1400225a0(&local_1d8,puVar6,*puVar1);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_198);
    uVar4 = FUN_1404b2070(param_1,&local_198,5);
    puVar6 = (undefined8 *)FUN_1400238b0(local_178,L"\nDetail   ",uVar4);
    puVar1 = puVar6 + 2;
    if (7 < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    FUN_1400225a0(&local_1d8,puVar6,*puVar1);
    FUN_14001b890(local_178);
LAB_1404b3889:
    puVar10 = &local_198;
  }
  else {
    if (iVar11 != 2) {
      if (iVar11 != 3) {
        if (iVar11 == 4) {
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"\n%g / %g\n%g",
                        param_1[0x15d]);
          local_218 = (undefined8 *******)0x0;
          uStack_210 = 0;
          local_208 = 0;
          uStack_200 = 0;
          lVar15 = -1;
          do {
            lVar15 = lVar15 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
          FUN_14001f2d0(&local_218);
          pppppppuVar7 = &local_218;
          if (7 < uStack_200) {
            pppppppuVar7 = local_218;
          }
          FUN_1400225a0(&local_1d8,pppppppuVar7,local_208);
          if (7 < uStack_200) {
            FUN_14001b830(&local_218,local_218);
          }
        }
        goto LAB_1404b3892;
      }
      uVar4 = FUN_140428150(&local_198,*(undefined2 *)((longlong)param_1 + 0xae6),10);
      puVar6 = (undefined8 *)FUN_1400238b0(local_178,L"\nLoad  ",uVar4);
      puVar1 = puVar6 + 2;
      if (7 < (ulonglong)puVar6[3]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      FUN_1400225a0(&local_1d8,puVar6,*puVar1);
      FUN_14001b890(local_178);
      goto LAB_1404b3889;
    }
    if (*(longlong *)((longlong)param_1 + 0xa0c) == 0) {
      local_218 = (undefined8 *******)0x0;
      uStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      FUN_14001f2d0(&local_218,L"SELF",4);
      uVar12 = 0x48;
    }
    else {
      FUN_1404b2690(*(longlong *)((longlong)param_1 + 0xa0c),&local_118);
      uVar12 = 0x44;
    }
    uVar4 = FUN_140435310(local_138,*(undefined4 *)((longlong)param_1 + 0xa1c));
    uVar4 = FUN_1400238b0(&local_198,L"\nDetGen Norm [",uVar4);
    FUN_140025010(local_178,uVar4,&DAT_1406c3fc0);
    FUN_140023d30(local_1f8);
    uVar13 = uVar12 | 0x400000;
    pppppppuVar7 = local_1f8;
    if (7 < local_1e0) {
      pppppppuVar7 = local_1f8[0];
    }
    FUN_1400225a0(&local_1d8,pppppppuVar7,local_1e8);
    FUN_14001b890(local_1f8);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_198);
    FUN_14001b890(local_138);
    if (((uVar12 & 8) != 0) && (uVar13 = uVar12 & 0xfffffff7 | 0x400000, 7 < uStack_200)) {
      FUN_14001b830(&local_218,local_218);
    }
    if ((uVar13 & 4) != 0) {
      uVar13 = uVar13 & 0xfffffffb;
      FUN_14001b890(&local_118);
    }
    if (*(longlong *)((longlong)param_1 + 0xa14) == 0) {
      local_218 = (undefined8 *******)0x0;
      uStack_210 = 0;
      local_208 = 0;
      uStack_200 = 0;
      FUN_14001f2d0(&local_218,L"SELF",4);
      uVar13 = uVar13 | 0x20;
    }
    else {
      FUN_1404b2690(*(longlong *)((longlong)param_1 + 0xa14),local_138);
      uVar13 = uVar13 | 0x10;
    }
    uVar4 = FUN_140435310(&local_198,(int)param_1[0x144]);
    uVar4 = FUN_1400238b0(&local_1b8,L"\nDetGen Diff   [",uVar4);
    FUN_140025010(local_178,uVar4,&DAT_1406c3fc0);
    FUN_140023d30(local_1f8);
    local_228 = (float)(uVar13 | 0x800000);
    pppppppuVar7 = local_1f8;
    if (7 < local_1e0) {
      pppppppuVar7 = local_1f8[0];
    }
    FUN_1400225a0(&local_1d8,pppppppuVar7);
    FUN_14001b890(local_1f8);
    FUN_14001b890(local_178);
    if (7 < uStack_1a0) {
      if ((0xfff < uStack_1a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1a8 = 0;
    uStack_1a0 = 7;
    local_1b8 = (undefined8 *******)((ulonglong)local_1b8 & 0xffffffffffff0000);
    FUN_14001b890(&local_198);
    fVar14 = local_228;
    if (((uVar13 & 0x20) != 0) && (fVar14 = (float)(uVar13 & 0xffffffdf), 7 < uStack_200)) {
      FUN_14001b830(&local_218,local_218);
    }
    if (((uint)fVar14 & 0x10) == 0) goto LAB_1404b3892;
    puVar10 = local_138;
  }
  FUN_14001b890(puVar10);
LAB_1404b3892:
  pppppppuVar7 = &local_1d8;
  if (7 < uStack_1c0) {
    pppppppuVar7 = local_1d8;
  }
  FUN_140209770(&DAT_14087a0c0,pppppppuVar7);
  FUN_140207370(&DAT_14087a0c0,(float)(dVar2 - (double)(local_220 * 0.5)),
                (float)(dVar19 - (double)(local_228 * 0.5)),0x7e967699);
  if (7 < uStack_1c0) {
    if ((0xfff < uStack_1c0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1404b3b10  FUN_1404b3b10  size=1037 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1037 bytes, 207 instrs, 2 branches; callers: 2, callees: 4 */

void FUN_1404b3b10(longlong *param_1,longlong param_2,double *param_3)

{
  undefined4 uVar1;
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
  float *pfVar20;
  double *pdVar21;
  longlong lVar22;
  undefined4 uVar23;
  undefined1 auStack_138 [32];
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108 [20];
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_138;
  if ((*(byte *)(*param_1 + 0xca5) & 4) != 0) {
    pfVar20 = local_108;
    pdVar21 = (double *)(param_1 + 0x172);
    dVar2 = param_3[8];
    dVar3 = *param_3;
    lVar22 = 2;
    dVar4 = param_3[4];
    dVar5 = param_3[0xc];
    dVar6 = param_3[9];
    dVar7 = param_3[1];
    dVar8 = param_3[5];
    dVar9 = param_3[0xd];
    dVar10 = param_3[10];
    local_118 = 0;
    uStack_110 = 0;
    local_108[0] = 0.0;
    local_108[1] = 0.0;
    local_108[2] = 0.0;
    local_108[3] = 0.0;
    local_108[4] = 0.0;
    local_108[5] = 0.0;
    local_108[6] = 0.0;
    local_108[7] = 0.0;
    local_108[8] = 0.0;
    local_108[9] = 0.0;
    local_108[10] = 0.0;
    local_108[0xb] = 0.0;
    local_108[0xc] = 0.0;
    local_108[0xd] = 0.0;
    local_108[0xe] = 0.0;
    local_108[0xf] = 0.0;
    local_108[0x10] = 0.0;
    local_108[0x11] = 0.0;
    local_108[0x12] = 0.0;
    local_108[0x13] = 0.0;
    do {
      dVar11 = pdVar21[-4];
      dVar12 = pdVar21[-5];
      dVar13 = pdVar21[-3];
      dVar14 = param_3[6];
      pfVar20[-4] = (float)(dVar11 * dVar4 + dVar12 * dVar3 + dVar13 * dVar2 + dVar5);
      dVar15 = param_3[2];
      dVar16 = *pdVar21;
      dVar17 = pdVar21[-2];
      dVar18 = param_3[0xe];
      pfVar20[-3] = (float)(dVar11 * dVar8 + dVar12 * dVar7 + dVar13 * dVar6 + dVar9);
      dVar19 = pdVar21[-1];
      pfVar20[-2] = (float)(dVar11 * dVar14 + dVar12 * dVar15 + dVar13 * dVar10 + dVar18);
      dVar11 = param_3[6];
      pfVar20[-1] = (float)(dVar19 * dVar4 + dVar17 * dVar3 + dVar2 * dVar16 + dVar5);
      dVar12 = param_3[2];
      dVar13 = pdVar21[3];
      *pfVar20 = (float)(dVar19 * dVar8 + dVar17 * dVar7 + dVar6 * dVar16 + dVar9);
      dVar14 = pdVar21[1];
      dVar15 = pdVar21[2];
      pfVar20[1] = (float)(dVar19 * dVar11 + dVar17 * dVar12 + dVar10 * dVar16 + param_3[0xe]);
      pfVar20[2] = (float)(dVar15 * dVar4 + dVar14 * dVar3 + dVar13 * dVar2 + dVar5);
      dVar11 = param_3[6];
      dVar12 = param_3[2];
      dVar16 = pdVar21[4];
      dVar17 = pdVar21[6];
      dVar18 = param_3[0xe];
      pfVar20[3] = (float)(dVar15 * dVar8 + dVar14 * dVar7 + dVar13 * dVar6 + dVar9);
      dVar19 = pdVar21[5];
      pdVar21 = pdVar21 + 0xc;
      pfVar20[4] = (float)(dVar15 * dVar11 + dVar14 * dVar12 + dVar13 * dVar10 + dVar18);
      dVar11 = param_3[6];
      pfVar20[5] = (float)(dVar19 * dVar4 + dVar16 * dVar3 + dVar17 * dVar2 + dVar5);
      dVar12 = param_3[2];
      dVar13 = param_3[0xe];
      pfVar20[6] = (float)(dVar19 * dVar8 + dVar16 * dVar7 + dVar17 * dVar6 + dVar9);
      pfVar20[7] = (float)(dVar19 * dVar11 + dVar16 * dVar12 + dVar17 * dVar10 + dVar13);
      pfVar20 = pfVar20 + 0xc;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
    uVar23 = *(undefined4 *)((longlong)param_1 + 0xd4c);
    lVar22 = param_1[0x1aa];
    uVar1 = *(undefined4 *)((longlong)param_1 + 0xd54);
    *(int *)(param_2 + 0xc0) = (int)param_1[0x1a9];
    *(undefined4 *)(param_2 + 0xc4) = uVar23;
    *(int *)(param_2 + 200) = (int)lVar22;
    *(undefined4 *)(param_2 + 0xcc) = uVar1;
    uVar23 = FUN_140062ef0(param_2 + 0x40,&local_118);
    FUN_14001c1b0(uVar23,param_2);
    FUN_140331400(&DAT_140e633ac);
  }
  return;
}



/* 1404b3f30  FUN_1404b3f30  size=428 */

/* [analysis] engine; 428 bytes, 89 instrs, 16 branches; callers: 3, callees: 0 */

void FUN_1404b3f30(longlong param_1)

{
  undefined8 uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0xd50) = 0;
  *(undefined8 *)(param_1 + 0xd48) = 0;
  *(undefined2 *)(param_1 + 0xae6) = 0;
  if ((*(byte *)(param_1 + 0x6c) & 8) != 0) {
    uVar2 = 0x200;
    *(undefined2 *)(param_1 + 0xae6) = 0x200;
  }
  if ((*(byte *)(param_1 + 0x164) & 8) != 0) {
    uVar2 = uVar2 | 0x100;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x25c) & 8) != 0) {
    uVar2 = uVar2 | 0x80;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x354) & 8) != 0) {
    uVar2 = uVar2 | 0x40;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x44c) & 8) != 0) {
    uVar2 = uVar2 | 0x20;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x544) & 8) != 0) {
    uVar2 = uVar2 | 0x10;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x63c) & 8) != 0) {
    uVar2 = uVar2 | 8;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x734) & 8) != 0) {
    uVar2 = uVar2 | 4;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x82c) & 8) != 0) {
    uVar2 = uVar2 | 2;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if ((*(byte *)(param_1 + 0x924) & 8) != 0) {
    uVar2 = uVar2 | 1;
    *(ushort *)(param_1 + 0xae6) = uVar2;
  }
  if (uVar2 == 0) {
    if (DAT_140855130 == '\0') {
LAB_1404b40a6:
      uVar1 = ((undefined8 *)(&DAT_14080b610)[*(int *)(param_1 + 0x40) % 0xc])[1];
      *(undefined8 *)(param_1 + 0xd48) =
           *(undefined8 *)(&DAT_14080b610)[*(int *)(param_1 + 0x40) % 0xc];
      *(undefined8 *)(param_1 + 0xd50) = uVar1;
      return;
    }
    if (param_1 != 0x44b13714) {
      if (DAT_1407e9990 == param_1) {
        *(undefined8 *)(param_1 + 0xd48) = 0x40400000;
        goto LAB_1404b408f;
      }
      if (DAT_1419d5b68 != param_1) goto LAB_1404b40a6;
      goto LAB_1404b4079;
    }
  }
  else {
LAB_1404b4079:
    *(undefined4 *)(param_1 + 0xd48) = 0x40400000;
  }
  *(undefined4 *)(param_1 + 0xd4c) = 0x40400000;
LAB_1404b408f:
  *(undefined4 *)(param_1 + 0xd50) = 0x40400000;
  *(undefined4 *)(param_1 + 0xd54) = 0x3f800000;
  return;
}



/* 1404b4120  FUN_1404b4120  size=449 */

/* [analysis] engine; 449 bytes, 106 instrs, 18 branches; callers: 0, callees: 0 */

ulonglong FUN_1404b4120(longlong param_1,ulonglong param_2)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  
  param_2 = param_2 & 0xffffffff;
  lVar7 = param_2 * 0xf8;
  iVar5 = *(int *)(param_1 + 0x40);
  lVar2 = param_1;
  do {
    if (iVar5 < 1) {
      return param_2;
    }
    lVar2 = *(longlong *)(lVar2 + 8);
    if ((*(byte *)(lVar7 + 0x5c + lVar2) & 2) != 0) {
      uVar6 = *(uint *)(lVar7 + 0x6c + lVar2);
      param_2 = (ulonglong)uVar6;
      if ((uVar6 & 0x10) == 0) {
        if ((uVar6 & 2) != 0) goto LAB_1404b424d;
        if (DAT_14075c67a == '\0') {
          if ((uVar6 & 0x40) != 0) {
            *(uint *)(lVar7 + 0x6c + lVar2) = uVar6 & 0xffffffb7 | 2;
            goto LAB_1404b424d;
          }
        }
        else {
          lVar3 = *(longlong *)(lVar7 + 100 + lVar2);
          if (lVar3 != 0) {
            param_2 = (*DAT_140800da0)(lVar3,1,0);
            iVar5 = (int)param_2;
            if (iVar5 == 0x911a) {
              puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
              *puVar1 = *puVar1 & 0xdfffffff;
              puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
              *puVar1 = *puVar1 | 0x18000000;
            }
            else {
              if (iVar5 == 0x911b) {
                puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
                *puVar1 = *puVar1 & 0xe7ffffff;
                puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
                *puVar1 = *puVar1 | 0x20000000;
                goto LAB_1404b41e0;
              }
              if (iVar5 == 0x911c) {
                puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
                *puVar1 = *puVar1 & 0xefffffff;
                puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
                *puVar1 = *puVar1 | 0x28000000;
              }
              else if (iVar5 == 0x911d) {
                puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
                *puVar1 = *puVar1 & 0xf7ffffff;
                puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
                *puVar1 = *puVar1 | 0x30000000;
                goto LAB_1404b41e0;
              }
            }
            (*DAT_140800db8)(*(undefined8 *)(lVar7 + 100 + lVar2));
            *(undefined8 *)(lVar7 + 100 + lVar2) = 0;
            puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
            *puVar1 = *puVar1 & 0xffffffd7;
            uVar6 = 4;
            if (iVar5 != 0x911d) {
              uVar6 = 2;
            }
            puVar1 = (uint *)(lVar7 + 0x6c + lVar2);
            *puVar1 = *puVar1 | uVar6;
LAB_1404b424d:
            uVar8 = 1 << ((char)*(undefined4 *)(param_1 + 0x40) -
                          (char)*(undefined4 *)(lVar2 + 0x40) & 0x1fU);
            fVar9 = 1.0 / (float)uVar8;
            *(float *)(lVar7 + 0x150 + param_1) = fVar9;
            *(float *)(lVar7 + 0x148 + param_1) =
                 (float)((ulonglong)*(uint *)(param_1 + 0x44) % (ulonglong)uVar8) * fVar9;
            uVar6 = *(uint *)(param_1 + 0x48);
            uVar4 = (ulonglong)uVar6 / (ulonglong)uVar8;
            *(longlong *)(lVar7 + 0x138 + param_1) = lVar2;
            *(float *)(lVar7 + 0x14c + param_1) =
                 (float)((ulonglong)uVar6 % (ulonglong)uVar8) * fVar9;
            if (uVar8 == 2) {
              puVar1 = (uint *)(lVar7 + 0x5c + lVar2);
              *puVar1 = *puVar1 | 2;
              return uVar4;
            }
            return uVar4;
          }
        }
      }
    }
LAB_1404b41e0:
    iVar5 = *(int *)(lVar2 + 0x40);
  } while( true );
}



/* 1404b42f0  FUN_1404b42f0  size=464 */

/* [analysis] engine; 464 bytes, 112 instrs, 18 branches; callers: 2, callees: 0 */

ulonglong FUN_1404b42f0(ulonglong param_1,ulonglong param_2)

{
  uint *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  
  param_2 = param_2 & 0xffffffff;
  lVar6 = param_2 * 0xf8;
  iVar4 = *(int *)(param_1 + 0x40);
  uVar3 = param_1;
  do {
    if (iVar4 < 1) {
      return param_2;
    }
    param_2 = *(ulonglong *)(uVar3 + 8);
    uVar5 = *(uint *)(lVar6 + 0x6c + param_2);
    if ((uVar5 & 0x10) == 0) {
      if ((uVar5 & 2) != 0) goto LAB_1404b441d;
      if (DAT_14075c67a == '\0') {
        if ((uVar5 & 0x40) != 0) {
          *(uint *)(lVar6 + 0x6c + param_2) = uVar5 & 0xffffffb7 | 2;
          goto LAB_1404b441d;
        }
      }
      else {
        lVar2 = *(longlong *)(lVar6 + 100 + param_2);
        if (lVar2 != 0) {
          iVar4 = (*DAT_140800da0)(lVar2,1,0);
          if (iVar4 == 0x911a) {
            puVar1 = (uint *)(lVar6 + 0x6c + param_2);
            *puVar1 = *puVar1 & 0xdfffffff;
            puVar1 = (uint *)(lVar6 + 0x6c + param_2);
            *puVar1 = *puVar1 | 0x18000000;
          }
          else {
            if (iVar4 == 0x911b) {
              puVar1 = (uint *)(lVar6 + 0x6c + param_2);
              *puVar1 = *puVar1 & 0xe7ffffff;
              puVar1 = (uint *)(lVar6 + 0x6c + param_2);
              *puVar1 = *puVar1 | 0x20000000;
              goto LAB_1404b43aa;
            }
            if (iVar4 == 0x911c) {
              puVar1 = (uint *)(lVar6 + 0x6c + param_2);
              *puVar1 = *puVar1 & 0xefffffff;
              puVar1 = (uint *)(lVar6 + 0x6c + param_2);
              *puVar1 = *puVar1 | 0x28000000;
            }
            else if (iVar4 == 0x911d) {
              puVar1 = (uint *)(lVar6 + 0x6c + param_2);
              *puVar1 = *puVar1 & 0xf7ffffff;
              puVar1 = (uint *)(lVar6 + 0x6c + param_2);
              *puVar1 = *puVar1 | 0x30000000;
              goto LAB_1404b43aa;
            }
          }
          (*DAT_140800db8)(*(undefined8 *)(lVar6 + 100 + param_2));
          *(undefined8 *)(lVar6 + 100 + param_2) = 0;
          puVar1 = (uint *)(lVar6 + 0x6c + param_2);
          *puVar1 = *puVar1 & 0xffffffd7;
          uVar5 = 4;
          if (iVar4 != 0x911d) {
            uVar5 = 2;
          }
          puVar1 = (uint *)(lVar6 + 0x6c + param_2);
          *puVar1 = *puVar1 | uVar5;
LAB_1404b441d:
          uVar7 = 1 << ((char)*(undefined4 *)(param_1 + 0x40) -
                        (char)*(undefined4 *)(param_2 + 0x40) & 0x1fU);
          fVar8 = 1.0 / (float)uVar7;
          *(float *)(lVar6 + 0x134 + param_1) = fVar8;
          *(float *)(lVar6 + 300 + param_1) =
               (float)((ulonglong)*(uint *)(param_1 + 0x44) % (ulonglong)uVar7) * fVar8;
          uVar5 = *(uint *)(param_1 + 0x48);
          uVar3 = (ulonglong)uVar5 / (ulonglong)uVar7;
          *(ulonglong *)(lVar6 + 0x11c + param_1) = param_2;
          *(float *)(lVar6 + 0x130 + param_1) = (float)((ulonglong)uVar5 % (ulonglong)uVar7) * fVar8
          ;
          if ((*(byte *)(lVar6 + 0x5c + param_1) & 1) == 0) {
            return uVar3;
          }
          if (uVar7 == 2) {
            puVar1 = (uint *)(lVar6 + 0x5c + param_2);
            *puVar1 = *puVar1 | 2;
            return uVar3;
          }
          return uVar3;
        }
      }
    }
LAB_1404b43aa:
    iVar4 = *(int *)(param_2 + 0x40);
    uVar3 = param_2;
  } while( true );
}



/* 1404b4520  FUN_1404b4520  size=211 */

/* [analysis] engine; 211 bytes, 57 instrs, 9 branches; callers: 0, callees: 2 */

uint FUN_1404b4520(longlong param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  
  iVar3 = 0;
  uVar5 = 0;
  bVar1 = (&DAT_1406c4300)[(ulonglong)(*(byte *)(param_1 + 0x4e) >> 3 & 3) * 2];
  lVar4 = FUN_1404b4c30(param_1,(ulonglong)bVar1);
  if (lVar4 != 0) {
    if (((*(byte *)(lVar4 + 0x4c) & 0x10) == 0) && (*(int *)(lVar4 + 0x40) != 0)) {
      iVar2 = FUN_1404b4640(*(undefined8 *)(lVar4 + 8));
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 != 0) {
      uVar5 = *(uint *)(&DAT_1406c42f0 + (ulonglong)bVar1 * 4);
    }
  }
  bVar1 = (&DAT_1406c4301)[(ulonglong)(*(byte *)(param_1 + 0x4e) >> 3 & 3) * 2];
  lVar4 = FUN_1404b4c30(param_1,(ulonglong)bVar1);
  if (lVar4 != 0) {
    if (((*(byte *)(lVar4 + 0x4c) & 0x10) == 0) && (*(int *)(lVar4 + 0x40) != 0)) {
      iVar3 = FUN_1404b4640(*(undefined8 *)(lVar4 + 8));
      iVar3 = iVar3 + 1;
    }
    if (iVar3 != 0) {
      uVar5 = uVar5 | *(uint *)(&DAT_1406c42f0 + (ulonglong)bVar1 * 4);
    }
  }
  return uVar5;
}



/* 1404b4600  FUN_1404b4600  size=49 */

/* [analysis] engine; 49 bytes, 16 instrs, 3 branches; callers: 0, callees: 2 */

int FUN_1404b4600(void)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_1404b4c30();
  if (((lVar2 == 0) || ((*(byte *)(lVar2 + 0x4c) & 0x10) != 0)) || (*(int *)(lVar2 + 0x40) == 0)) {
    return 0;
  }
  iVar1 = FUN_1404b4640(*(undefined8 *)(lVar2 + 8));
  return iVar1 + 1;
}



/* 1404b4640  FUN_1404b4640  size=39 */

/* [analysis] engine; 39 bytes, 13 instrs, 2 branches; callers: 6, callees: 0 */

int FUN_1404b4640(longlong param_1)

{
  int iVar1;
  
  if (((*(byte *)(param_1 + 0x4c) & 0x10) == 0) && (*(int *)(param_1 + 0x40) != 0)) {
    iVar1 = FUN_1404b4640(*(undefined8 *)(param_1 + 8));
    return iVar1 + 1;
  }
  return 0;
}



/* 1404b4670  FUN_1404b4670  size=1243 */

/* [analysis] engine; 1243 bytes, 260 instrs, 49 branches; callers: 1, callees: 2 */

longlong FUN_1404b4670(longlong *param_1,int param_2,int param_3)

{
  byte bVar1;
  longlong lVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ushort uVar7;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      lVar2 = FUN_1404b4c30(param_1,0);
      if (lVar2 == 0) {
        return 0;
      }
      lVar5 = *param_1;
      if ((*(byte *)(lVar5 + 0xca4) & 0x20) == 0) {
LAB_1404b4b1c:
        uVar6 = 2;
      }
      else {
        uVar6 = (ulonglong)(byte)(&DAT_1406c4360)[*(int *)(lVar5 + 0x658)];
        *(ushort *)(param_1[2] + 0xae4) =
             (ushort)(byte)(&DAT_1406c4358)[*(int *)(lVar5 + 0x658)] |
             *(ushort *)(param_1[2] + 0xae4) & 0xfffc;
      }
    }
    else {
      if (param_3 == 1) {
LAB_1404b4a9d:
        return param_1[3];
      }
      if (param_3 == 2) {
LAB_1404b46c0:
        return param_1[4];
      }
      if (param_3 != 3) {
        return 0;
      }
      lVar2 = FUN_1404b4c30(param_1,3);
      if (lVar2 == 0) {
        return 0;
      }
      lVar5 = *param_1;
      if ((*(byte *)(lVar5 + 0xca4) & 0x20) == 0) {
LAB_1404b4740:
        uVar6 = 1;
      }
      else {
        uVar6 = (ulonglong)(byte)(&DAT_1406c4350)[*(int *)(lVar5 + 0x658)];
        *(ushort *)(param_1[2] + 0xae4) =
             (ushort)(byte)(&DAT_1406c4348)[*(int *)(lVar5 + 0x658)] << 6 |
             *(ushort *)(param_1[2] + 0xae4) & 0xff3f;
      }
    }
LAB_1404b4b22:
    lVar5 = lVar2 + uVar6 * 8;
LAB_1404b4b29:
    if (*(longlong *)(lVar5 + 0x10) != 0) goto LAB_1404b4b3c;
  }
  else {
    if (param_2 == 1) {
      if (param_3 != 0) {
        if (param_3 != 1) {
          if (param_3 == 2) goto LAB_1404b4922;
          if (param_3 != 3) {
            return 0;
          }
          goto LAB_1404b4913;
        }
        lVar2 = FUN_1404b4c30(param_1,1);
        if (lVar2 == 0) {
          return 0;
        }
        lVar4 = *param_1;
        lVar5 = lVar2;
        if ((*(byte *)(lVar4 + 0xca4) & 0x20) == 0) {
LAB_1404b48e8:
          uVar6 = 0;
          lVar2 = lVar5;
        }
        else {
          uVar6 = (ulonglong)(byte)(&DAT_1406c4338)[*(int *)(lVar4 + 0x658)];
          lVar5 = lVar2 + uVar6 * 8;
          *(ushort *)(param_1[3] + 0xae4) =
               (ushort)(byte)(&DAT_1406c4330)[*(int *)(lVar4 + 0x658)] << 2 |
               *(ushort *)(param_1[3] + 0xae4) & 0xfff3;
        }
        goto LAB_1404b4b29;
      }
      lVar2 = FUN_1404b4c30(param_1,0);
      if (lVar2 == 0) {
        return 0;
      }
      lVar5 = *param_1;
      if ((*(byte *)(lVar5 + 0xca4) & 0x20) == 0) {
        uVar6 = 3;
      }
      else {
        lVar4 = param_1[3];
        bVar1 = (&DAT_1406c4340)[*(int *)(lVar5 + 0x658)];
        uVar3 = (ushort)(byte)(&DAT_1406c4358)[*(int *)(lVar5 + 0x658)];
        uVar7 = 0xfffc;
LAB_1404b4840:
        uVar6 = (ulonglong)bVar1;
        *(ushort *)(lVar4 + 0xae4) = uVar3 | *(ushort *)(lVar4 + 0xae4) & uVar7;
      }
    }
    else {
      if (param_2 != 2) {
        if (param_2 != 3) {
          return 0;
        }
        if (param_3 == 0) goto LAB_1404b4a9d;
        if (param_3 == 1) {
          lVar2 = FUN_1404b4c30(param_1,1);
          if (lVar2 == 0) {
            return 0;
          }
          lVar5 = *param_1;
          if ((*(byte *)(lVar5 + 0xca4) & 0x20) == 0) goto LAB_1404b4b1c;
          uVar6 = (ulonglong)(byte)(&DAT_1406c4310)[*(int *)(lVar5 + 0x658)];
          *(ushort *)(param_1[5] + 0xae4) =
               (ushort)(byte)(&DAT_1406c4330)[*(int *)(lVar5 + 0x658)] << 2 |
               *(ushort *)(param_1[5] + 0xae4) & 0xfff3;
        }
        else {
          if (param_3 != 2) {
            if (param_3 != 3) {
              return 0;
            }
            goto LAB_1404b46c0;
          }
          lVar2 = FUN_1404b4c30(param_1,2);
          if (lVar2 == 0) {
            return 0;
          }
          lVar5 = *param_1;
          if ((*(byte *)(lVar5 + 0xca4) & 0x20) == 0) goto LAB_1404b4740;
          uVar6 = (ulonglong)(byte)(&DAT_1406c4308)[*(int *)(lVar5 + 0x658)];
          *(ushort *)(param_1[5] + 0xae4) =
               (ushort)(byte)(&DAT_1406c4320)[*(int *)(lVar5 + 0x658)] << 4 |
               *(ushort *)(param_1[5] + 0xae4) & 0xffcf;
        }
        goto LAB_1404b4b22;
      }
      if (param_3 == 0) {
LAB_1404b4913:
        return param_1[2];
      }
      if (param_3 == 1) {
LAB_1404b4922:
        return param_1[5];
      }
      if (param_3 == 2) {
        lVar2 = FUN_1404b4c30(param_1,2);
        if (lVar2 == 0) {
          return 0;
        }
        lVar4 = *param_1;
        lVar5 = lVar2;
        if ((*(byte *)(lVar4 + 0xca4) & 0x20) == 0) goto LAB_1404b48e8;
        uVar6 = (ulonglong)(byte)(&DAT_1406c4328)[*(int *)(lVar4 + 0x658)];
        lVar5 = lVar2 + uVar6 * 8;
        *(ushort *)(param_1[4] + 0xae4) =
             (ushort)(byte)(&DAT_1406c4320)[*(int *)(lVar4 + 0x658)] << 4 |
             *(ushort *)(param_1[4] + 0xae4) & 0xffcf;
        goto LAB_1404b4b29;
      }
      if (param_3 != 3) {
        return 0;
      }
      uVar6 = 3;
      lVar2 = FUN_1404b4c30(param_1,3);
      if (lVar2 == 0) {
        return 0;
      }
      lVar5 = *param_1;
      if ((*(byte *)(lVar5 + 0xca4) & 0x20) != 0) {
        lVar4 = param_1[4];
        bVar1 = (&DAT_1406c4318)[*(int *)(lVar5 + 0x658)];
        uVar7 = 0xff3f;
        uVar3 = (ushort)(byte)(&DAT_1406c4348)[*(int *)(lVar5 + 0x658)] << 6;
        goto LAB_1404b4840;
      }
    }
    lVar5 = lVar2 + uVar6 * 8;
    if (*(longlong *)(lVar2 + 0x10 + uVar6 * 8) != 0) goto LAB_1404b4b3c;
  }
  FUN_1404b51a0(lVar2,uVar6);
LAB_1404b4b3c:
  return *(longlong *)(lVar5 + 0x10);
}



/* 1404b4c30  FUN_1404b4c30  size=209 */

/* [analysis] engine; 209 bytes, 47 instrs, 3 branches; callers: 13, callees: 1 */

undefined8 FUN_1404b4c30(longlong *param_1,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  
  if ((int)param_1[8] != 0) {
    pbVar1 = (byte *)(*param_1 + 0xca4);
    *pbVar1 = *pbVar1 & 0xdf;
    uVar2 = FUN_1404b4670(param_1[1],*(byte *)((longlong)param_1 + 0x4e) >> 3 & 3);
    return uVar2;
  }
  pbVar1 = (byte *)(*param_1 + 0xca4);
  *pbVar1 = *pbVar1 | 0x20;
  switch(*(byte *)((longlong)param_1 + 0x4e) & 7) {
  case 0:
    return *(undefined8 *)(param_1[1] + 0x10 + (ulonglong)(byte)(&DAT_1406c437c)[param_2] * 8);
  case 1:
    return *(undefined8 *)(param_1[1] + 0x10 + (ulonglong)(byte)(&DAT_1406c4378)[param_2] * 8);
  case 2:
    return *(undefined8 *)(param_1[1] + 0x10 + (ulonglong)(byte)(&DAT_1406c4374)[param_2] * 8);
  case 3:
    return *(undefined8 *)(param_1[1] + 0x10 + (ulonglong)(byte)(&DAT_1406c4370)[param_2] * 8);
  case 4:
    return *(undefined8 *)(param_1[1] + 0x10 + (ulonglong)(byte)(&DAT_1406c436c)[param_2] * 8);
  case 5:
    return *(undefined8 *)(param_1[1] + 0x10 + (ulonglong)(byte)(&DAT_1406c4368)[param_2] * 8);
  default:
    return 0;
  }
}



/* 1404b4d70  FUN_1404b4d70  size=548 */

/* [analysis] engine; 548 bytes, 123 instrs, 12 branches; callers: 9, callees: 1 */

void FUN_1404b4d70(longlong *param_1)

{
  longlong lVar1;
  double dVar2;
  double *pdVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  double *pdVar8;
  longlong lVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  
  if (DAT_1419d5380 == '\0') {
    lVar1 = *param_1;
    dVar2 = *(double *)((longlong)param_1 + 0xb3c) + *(double *)(lVar1 + 0x680);
    dVar10 = *(double *)((longlong)param_1 + 0xb44) + *(double *)(lVar1 + 0x688);
    dVar12 = *(double *)(lVar1 + 0x678) + *(double *)((longlong)param_1 + 0xb34);
    dVar2 = dVar2 * dVar2 + dVar12 * dVar12 + dVar10 * dVar10;
    if (dVar2 < 0.0) {
      lVar9 = FUN_14014eb10();
    }
    else {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = dVar2;
      auVar11 = sqrtpd(ZEXT816(0),auVar11);
      lVar9 = auVar11._0_8_;
    }
    param_1[0x15d] = lVar9;
    *(ushort *)((longlong)param_1 + 0x4c) = *(ushort *)((longlong)param_1 + 0x4c) & 0xfffe;
    uVar4 = -(uint)(*(int *)(lVar1 + 0x48) != 0) & 4;
    uVar5 = (ulonglong)uVar4;
    pdVar8 = (double *)(param_1 + (uVar5 + 0x82) * 3);
    do {
      dVar2 = *(double *)(lVar1 + 0x678) + pdVar8[-1];
      dVar12 = *(double *)(lVar1 + 0x680) + *pdVar8;
      dVar13 = *(double *)(lVar1 + 0x688) + pdVar8[1];
      dVar10 = dVar12 * *(double *)(lVar1 + 0x680) + dVar2 * *(double *)(lVar1 + 0x678) +
               dVar13 * *(double *)(lVar1 + 0x688);
      if ((dVar10 <= *(double *)(lVar1 + 0xc88)) ||
         (dVar10 * dVar10 <=
          (dVar2 * dVar2 + dVar12 * dVar12 + dVar13 * dVar13) * *(double *)(lVar1 + 0xc88))) break;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 + 1;
      pdVar8 = pdVar8 + 3;
    } while ((longlong)uVar5 < 8);
    if ((int)uVar4 < 8) {
      if (*(char *)(DAT_14080b510 + 0x1d49) != '\0') {
        lVar9 = 0;
        pdVar8 = (double *)(lVar1 + 0xb30);
        do {
          pdVar3 = (double *)(param_1 + 0x185);
          iVar7 = 0;
          lVar6 = 0;
          do {
            if (0.0 < *pdVar8 * pdVar3[1] + pdVar8[-1] * *pdVar3 + pdVar8[1] * pdVar3[2] +
                      *(double *)(lVar1 + 3000 + lVar9 * 8)) break;
            iVar7 = iVar7 + 1;
            lVar6 = lVar6 + 1;
            pdVar3 = pdVar3 + 3;
          } while (lVar6 < 8);
          if (iVar7 == 8) {
            return;
          }
          lVar9 = lVar9 + 1;
          pdVar8 = pdVar8 + 3;
        } while (lVar9 < 4);
      }
      *(ushort *)((longlong)param_1 + 0x4c) = *(ushort *)((longlong)param_1 + 0x4c) | 1;
    }
  }
  return;
}



/* 1404b4fa0  FUN_1404b4fa0  size=500 */

/* [analysis] engine; 500 bytes, 105 instrs, 11 branches; callers: 4, callees: 1 */

void FUN_1404b4fa0(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 unaff_XMM6 [16];
  undefined1 auVar9 [16];
  
  if ((*(byte *)((longlong)param_1 + 0xad4) & 1) == 0) {
    *(ushort *)((longlong)param_1 + 0x4c) = *(ushort *)((longlong)param_1 + 0x4c) & 0xfffd;
    return;
  }
  lVar2 = *param_1;
  dVar8 = *(double *)((longlong)param_1 + 0xb3c) + *(double *)(lVar2 + 0x680);
  dVar4 = *(double *)((longlong)param_1 + 0xb44) + *(double *)(lVar2 + 0x688);
  dVar5 = *(double *)(lVar2 + 0x678) + *(double *)((longlong)param_1 + 0xb34);
  dVar8 = dVar8 * dVar8 + dVar5 * dVar5 + dVar4 * dVar4;
  if (dVar8 < 0.0) {
    dVar8 = (double)FUN_14014eb10(dVar8);
  }
  else {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = dVar8;
    auVar9 = sqrtpd(unaff_XMM6,auVar9);
    dVar8 = auVar9._0_8_;
  }
  iVar1 = (int)param_1[8];
  param_1[0x15d] = (longlong)dVar8;
  fVar3 = DAT_14080b568;
  if (iVar1 == 0) {
    dVar8 = *(double *)(lVar2 + 0x6a8) / (*(double *)(lVar2 + 0xe60) * 2.5);
    param_1[0x15e] = (longlong)dVar8;
    if (-1.5 <= fVar3) goto LAB_1404b5147;
    dVar8 = dVar8 * 0.5;
  }
  else if (iVar1 < 5) {
    dVar8 = (dVar8 - (double)*(float *)((longlong)param_1 + 0xafc)) /
            (double)(*(float *)((longlong)param_1 + 0xafc) * 1.1);
  }
  else {
    dVar5 = (double)*(float *)((longlong)param_1 + 0xb64);
    dVar6 = (*(double *)(lVar2 + 0x6a0) - *(double *)((longlong)param_1 + 0xb5c)) * dVar5;
    dVar7 = (*(double *)(lVar2 + 0x690) - *(double *)((longlong)param_1 + 0xb4c)) * dVar5;
    dVar5 = (*(double *)(lVar2 + 0x698) - *(double *)((longlong)param_1 + 0xb54)) * dVar5;
    dVar8 = ABS(dVar6);
    dVar4 = ABS(dVar5);
    dVar6 = ABS(dVar6 - 1.0);
    if (dVar6 <= dVar8) {
      dVar8 = dVar6;
    }
    dVar6 = ABS(dVar5 - 2.0);
    dVar5 = ABS(dVar7);
    if (dVar6 <= dVar4) {
      dVar4 = dVar6;
    }
    dVar6 = ABS(dVar7 - 2.0);
    if (dVar6 <= dVar5) {
      dVar5 = dVar6;
    }
    if (dVar4 <= dVar5) {
      dVar4 = dVar5;
    }
    if (dVar8 <= dVar4) {
      dVar8 = dVar4;
    }
  }
  param_1[0x15e] = (longlong)dVar8;
LAB_1404b5147:
  if (DAT_1419d5380 == '\0') {
    if ((dVar8 < *(double *)(lVar2 + 0xc90)) && (iVar1 < *(int *)(lVar2 + 0x65c))) {
      *(ushort *)((longlong)param_1 + 0x4c) = *(ushort *)((longlong)param_1 + 0x4c) | 2;
      return;
    }
    *(ushort *)((longlong)param_1 + 0x4c) = *(ushort *)((longlong)param_1 + 0x4c) & 0xfffd;
  }
  return;
}



/* 1404b51a0  FUN_1404b51a0  size=392 */

/* [analysis] engine; 392 bytes, 105 instrs, 13 branches; callers: 5, callees: 2 */

void FUN_1404b51a0(longlong *param_1,byte param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  
  if (param_1[(ulonglong)param_2 + 2] == 0) {
    plVar3 = (longlong *)FUN_1400630d0(&DAT_1419b4d90);
    param_1[(ulonglong)param_2 + 2] = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      *plVar3 = *param_1;
      *(byte *)((longlong)plVar3 + 0x4e) =
           *(byte *)((longlong)plVar3 + 0x4e) ^
           (param_2 << 3 ^ *(byte *)((longlong)plVar3 + 0x4e)) & 0x18;
      plVar3[1] = (longlong)param_1;
      if (DAT_1419b4e64 == 0) {
        DAT_1419b4e64 = 1;
      }
      else {
        DAT_1419b4e64 = DAT_1419b4e64 + 1;
      }
      *(int *)(plVar3 + 10) = DAT_1419b4e64;
      *(byte *)((longlong)plVar3 + 0x4e) =
           *(byte *)((longlong)plVar3 + 0x4e) ^
           (*(byte *)((longlong)plVar3 + 0x4e) ^ *(byte *)((longlong)param_1 + 0x4e)) & 7;
      *(int *)(plVar3 + 8) = (int)param_1[8] + 1;
      *(uint *)((longlong)plVar3 + 0x44) = (param_2 & 1) + *(int *)((longlong)param_1 + 0x44) * 2;
      *(uint *)(plVar3 + 9) = (param_2 >> 1 & 1) + (int)param_1[9] * 2;
      *(int *)(plVar3 + 0x161) = (int)param_1[0x161];
      *(undefined4 *)((longlong)plVar3 + 0xb0c) = *(undefined4 *)((longlong)param_1 + 0xb0c);
      FUN_1404b5370(plVar3);
      *(float *)(plVar3 + 0x162) = (float)*(double *)((longlong)plVar3 + 0xb1c);
      *(float *)((longlong)plVar3 + 0xb14) = (float)*(double *)((longlong)plVar3 + 0xb24);
      *(float *)(plVar3 + 0x163) = (float)*(double *)((longlong)plVar3 + 0xb2c);
      lVar2 = *param_1;
      iVar5 = *(int *)(lVar2 + 0x4c) + -1 + *(int *)(lVar2 + 0x6c);
      if ((*(int *)(*plVar3 + 0x48) == 0) && (*(int *)(*(longlong *)(lVar2 + 8) + 0x3c) < 5)) {
        iVar5 = iVar5 + 0x10;
      }
      iVar1 = (int)plVar3[8];
      if (iVar5 <= iVar1) {
        *(ushort *)((longlong)plVar3 + 0x4c) = *(ushort *)((longlong)plVar3 + 0x4c) | 4;
      }
      lVar2 = *param_1;
      if ((((*(byte *)(lVar2 + 0x5c) & 1) == 0) || (iVar1 == *(int *)(lVar2 + 0x6c))) ||
         ((iVar1 < *(int *)(lVar2 + 0x6c) && (iVar1 % *(int *)(lVar2 + 0x4c) == 0)))) {
        *(ushort *)((longlong)plVar3 + 0x4c) = *(ushort *)((longlong)plVar3 + 0x4c) | 0x40;
        plVar4 = plVar3;
      }
      else {
        plVar4 = *(longlong **)((longlong)param_1 + 0x54);
      }
      *(longlong **)((longlong)plVar3 + 0x54) = plVar4;
      if (*(int *)(*param_1 + 0x50) <= iVar1) {
        *(ushort *)((longlong)plVar3 + 0x4c) = *(ushort *)((longlong)plVar3 + 0x4c) | 8;
      }
    }
  }
  return;
}



/* 1404b5330  FUN_1404b5330  size=51 */

/* [analysis] engine; 51 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404b5330(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xb08) = param_2;
  *(undefined4 *)(param_1 + 0xb0c) = param_3;
  FUN_1404b5370();
  FUN_1404b4fa0(param_1);
  FUN_1404b4d70(param_1);
  return;
}



/* 1404b5370  FUN_1404b5370  size=4338 */

/* [analysis] engine; 4338 bytes, 815 instrs, 23 branches; callers: 4, callees: 3 */

void FUN_1404b5370(longlong *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [12];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  ulonglong uVar15;
  longlong lVar16;
  double *pdVar17;
  uint uVar18;
  double *pdVar19;
  float *pfVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 uVar26;
  undefined4 uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double local_res8;
  
  pdVar19 = (double *)(param_1 + 0x170);
  uVar18 = 1 << ((byte)param_1[8] & 0x1f);
  pdVar17 = (double *)&DAT_1419b41f8;
  if (DAT_1419b41f0 != (double *)0x0) {
    pdVar17 = DAT_1419b41f0;
  }
  dVar7 = 1.0 - (double)*(float *)((longlong)param_1 + 0xb0c);
  dVar8 = dVar7 - 0.05 / (double)(int)uVar18;
  dVar22 = 1.0 / (double)uVar18;
  dVar9 = (double)(*(float *)(*param_1 + 0xe6c) * *(float *)(*param_1 + 0xca0)) +
          (double)*(float *)(param_1 + 0x161) * *pdVar17 + dVar7;
  dVar7 = (double)*(uint *)((longlong)param_1 + 0x44) * dVar22;
  dVar28 = (double)((uVar18 - (int)param_1[9]) - 1) * dVar22;
  dVar7 = (dVar7 + dVar7) - 1.0;
  dVar28 = (dVar28 + dVar28) - 1.0;
  *(double *)((longlong)param_1 + 0xb4c) = dVar7;
  dVar36 = dVar22 + dVar22 + dVar7;
  *(double *)((longlong)param_1 + 0xb54) = dVar28;
  dVar37 = dVar22 + dVar22 + dVar28;
  *(double *)((longlong)param_1 + 0xb5c) = (double)-*(float *)((longlong)param_1 + 0xb0c);
  *(float *)((longlong)param_1 + 0xb64) = (float)(1.0 / dVar22);
  param_1[0x16d] = (longlong)dVar7;
  param_1[0x16e] = (longlong)dVar28;
  param_1[0x16f] = 0x3ff0000000000000;
  *pdVar19 = dVar36;
  param_1[0x171] = (longlong)dVar28;
  param_1[0x172] = 0x3ff0000000000000;
  param_1[0x173] = (longlong)dVar7;
  param_1[0x174] = (longlong)dVar37;
  param_1[0x175] = 0x3ff0000000000000;
  param_1[0x176] = (longlong)dVar36;
  param_1[0x177] = (longlong)dVar37;
  pdVar17 = (double *)((longlong)param_1 + 0xb1c);
  param_1[0x178] = 0x3ff0000000000000;
  *(undefined8 *)((longlong)param_1 + 0xb2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb24) = 0;
  dVar22 = (double)param_1[0x16d];
  dVar7 = (double)param_1[0x16e];
  dVar28 = (double)param_1[0x16f];
  auVar24._0_8_ = dVar7 * dVar7 + dVar22 * dVar22 + dVar28 * dVar28;
  auVar24._8_8_ = 0;
  if (0.0 < auVar24._0_8_) {
    if (auVar24._0_8_ < 0.0) {
      dVar36 = (double)FUN_14014eb10();
    }
    else {
      auVar24 = sqrtpd(ZEXT816(0),auVar24);
      dVar36 = auVar24._0_8_;
    }
    dVar36 = 1.0 / dVar36;
    param_1[0x16d] = (longlong)(dVar36 * dVar22);
    param_1[0x16e] = (longlong)(dVar36 * dVar7);
    param_1[0x16f] = (longlong)(dVar36 * dVar28);
  }
  dVar22 = *pdVar19;
  dVar7 = (double)param_1[0x171];
  dVar28 = (double)param_1[0x172];
  dVar39 = (double)param_1[0x16d];
  dVar38 = (double)param_1[0x16e];
  dVar36 = (double)param_1[0x16f];
  dVar37 = *(double *)((longlong)param_1 + 0xb2c);
  dVar23 = *(double *)((longlong)param_1 + 0xb24);
  auVar32._0_8_ = dVar22 * dVar22 + dVar7 * dVar7 + dVar28 * dVar28;
  auVar32._8_8_ = 0;
  if (0.0 < auVar32._0_8_) {
    if (auVar32._0_8_ < 0.0) {
      dVar29 = (double)FUN_14014eb10();
    }
    else {
      auVar24 = sqrtpd(ZEXT816(0),auVar32);
      dVar29 = auVar24._0_8_;
    }
    dVar29 = 1.0 / dVar29;
    *pdVar19 = dVar29 * dVar22;
    param_1[0x171] = (longlong)(dVar29 * dVar7);
    param_1[0x172] = (longlong)(dVar29 * dVar28);
  }
  dVar11 = *pdVar19;
  dVar12 = (double)param_1[0x171];
  dVar22 = (double)param_1[0x174];
  dVar7 = (double)param_1[0x172];
  dVar28 = (double)param_1[0x173];
  dVar29 = (double)param_1[0x175];
  auVar33._0_8_ = dVar28 * dVar28 + dVar22 * dVar22 + dVar29 * dVar29;
  auVar33._8_8_ = 0;
  if (0.0 < auVar33._0_8_) {
    if (auVar33._0_8_ < 0.0) {
      dVar30 = (double)FUN_14014eb10();
    }
    else {
      auVar24 = sqrtpd(ZEXT816(0),auVar33);
      dVar30 = auVar24._0_8_;
    }
    dVar30 = 1.0 / dVar30;
    param_1[0x173] = (longlong)(dVar30 * dVar28);
    param_1[0x174] = (longlong)(dVar30 * dVar22);
    param_1[0x175] = (longlong)(dVar30 * dVar29);
  }
  dVar13 = (double)param_1[0x173];
  dVar14 = (double)param_1[0x174];
  dVar22 = (double)param_1[0x177];
  dVar28 = (double)param_1[0x175];
  dVar29 = (double)param_1[0x176];
  dVar30 = (double)param_1[0x178];
  auVar34._0_8_ = dVar29 * dVar29 + dVar22 * dVar22 + dVar30 * dVar30;
  auVar34._8_8_ = 0;
  if (0.0 < auVar34._0_8_) {
    if (auVar34._0_8_ < 0.0) {
      dVar31 = (double)FUN_14014eb10();
    }
    else {
      auVar24 = sqrtpd(ZEXT816(0),auVar34);
      dVar31 = auVar24._0_8_;
    }
    dVar31 = 1.0 / dVar31;
    param_1[0x176] = (longlong)(dVar31 * dVar29);
    param_1[0x177] = (longlong)(dVar31 * dVar22);
    param_1[0x178] = (longlong)(dVar31 * dVar30);
  }
  *pdVar17 = (double)param_1[0x176] + dVar13 + dVar11 + dVar39 + 0.0;
  *(double *)((longlong)param_1 + 0xb24) =
       (double)param_1[0x177] + dVar14 + dVar12 + dVar38 + dVar23;
  *(double *)((longlong)param_1 + 0xb2c) = (double)param_1[0x178] + dVar28 + dVar7 + dVar36 + dVar37
  ;
  FUN_1400632b0(pdVar17);
  dVar22 = *pdVar17;
  dVar7 = (double)param_1[0x16e];
  dVar28 = (double)param_1[0x16d];
  dVar36 = *(double *)((longlong)param_1 + 0xb24);
  dVar37 = *(double *)((longlong)param_1 + 0xb2c);
  dVar23 = (double)param_1[0x16f];
  auVar35._0_8_ = dVar28 * dVar8;
  auVar35._8_8_ = 0;
  dVar38 = dVar22 * dVar28 + dVar7 * dVar36 + dVar37 * dVar23;
  param_1[0x179] = (longlong)((dVar28 * dVar9) / ABS(dVar38));
  param_1[0x17a] = (longlong)((dVar7 * dVar9) / ABS(dVar38));
  param_1[0x17b] = (longlong)((dVar23 * dVar9) / ABS(dVar38));
  param_1[0x16d] = (longlong)auVar35._0_8_;
  param_1[0x16e] = (longlong)(dVar7 * dVar8);
  param_1[0x16f] = (longlong)(dVar23 * dVar8);
  dVar7 = (double)param_1[0x171];
  dVar28 = *pdVar19;
  dVar23 = (double)param_1[0x172];
  dVar29 = dVar7 * dVar36 + dVar22 * dVar28 + dVar37 * dVar23;
  dVar39 = 1.0 - ABS(dVar29) * ABS(dVar29);
  if (dVar39 < 0.0) {
    local_res8 = (double)FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar39;
    auVar24 = sqrtpd(auVar35,auVar2);
    local_res8 = auVar24._0_8_;
  }
  dVar39 = 1.0 - ABS(dVar38) * ABS(dVar38);
  if (dVar39 < 0.0) {
    dVar39 = (double)FUN_14014eb10();
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = dVar39;
    auVar24 = sqrtpd(ZEXT816(0),auVar3);
    dVar39 = auVar24._0_8_;
  }
  uVar26 = SUB84(local_res8,0);
  uVar27 = (undefined4)((ulonglong)local_res8 >> 0x20);
  if (dVar39 <= 0.0) {
    dVar39 = 0.0;
  }
  if (local_res8 <= dVar39) {
    uVar26 = SUB84(dVar39,0);
    uVar27 = (undefined4)((ulonglong)dVar39 >> 0x20);
  }
  param_1[0x17c] = (longlong)((dVar28 * dVar9) / ABS(dVar29));
  param_1[0x17d] = (longlong)((dVar7 * dVar9) / ABS(dVar29));
  param_1[0x17e] = (longlong)((dVar23 * dVar9) / ABS(dVar29));
  *pdVar19 = dVar28 * dVar8;
  param_1[0x171] = (longlong)(dVar7 * dVar8);
  param_1[0x172] = (longlong)(dVar23 * dVar8);
  dVar7 = (double)param_1[0x173];
  dVar28 = (double)param_1[0x174];
  dVar23 = (double)param_1[0x175];
  dVar38 = dVar28 * dVar36 + dVar7 * dVar22 + dVar23 * dVar37;
  dVar39 = 1.0 - ABS(dVar38) * ABS(dVar38);
  if (dVar39 < 0.0) {
    dVar39 = (double)FUN_14014eb10();
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar39;
    auVar24 = sqrtpd(ZEXT816(0),auVar4);
    dVar39 = auVar24._0_8_;
  }
  if (dVar39 <= (double)CONCAT44(uVar27,uVar26)) {
    dVar39 = (double)CONCAT44(uVar27,uVar26);
  }
  param_1[0x17f] = (longlong)((dVar7 * dVar9) / ABS(dVar38));
  param_1[0x180] = (longlong)((dVar28 * dVar9) / ABS(dVar38));
  param_1[0x181] = (longlong)((dVar23 * dVar9) / ABS(dVar38));
  param_1[0x173] = (longlong)(dVar7 * dVar8);
  param_1[0x174] = (longlong)(dVar28 * dVar8);
  param_1[0x175] = (longlong)(dVar23 * dVar8);
  dVar7 = (double)param_1[0x176];
  dVar28 = (double)param_1[0x177];
  dVar23 = (double)param_1[0x178];
  dVar22 = ABS(dVar28 * dVar36 + dVar7 * dVar22 + dVar23 * dVar37);
  param_1[0x182] = (longlong)((dVar7 * dVar9) / dVar22);
  param_1[0x183] = (longlong)((dVar28 * dVar9) / dVar22);
  param_1[0x184] = (longlong)((dVar23 * dVar9) / dVar22);
  param_1[0x176] = (longlong)(dVar7 * dVar8);
  param_1[0x177] = (longlong)(dVar28 * dVar8);
  dVar22 = 1.0 - dVar22 * dVar22;
  param_1[0x178] = (longlong)(dVar23 * dVar8);
  if (dVar22 < 0.0) {
    dVar22 = (double)FUN_14014eb10();
  }
  else {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar22;
    auVar24 = sqrtpd(ZEXT816(0),auVar6);
    dVar22 = auVar24._0_8_;
  }
  if (dVar22 <= dVar39) {
    dVar22 = dVar39;
  }
  *(float *)(param_1 + 0x15f) = (float)dVar22;
  *(undefined8 *)((longlong)param_1 + 0xb2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb24) = 0;
  auVar24 = *(undefined1 (*) [16])(param_1 + 0x182);
  auVar10._4_8_ = param_1[0x180];
  auVar10._0_4_ = auVar24._4_4_;
  auVar25._0_8_ = auVar10._0_8_ << 0x20;
  auVar25._8_4_ = auVar24._8_4_;
  auVar25._12_4_ = auVar24._12_4_;
  dVar8 = ((double)param_1[0x16d] + 0.0 + *pdVar19 + (double)param_1[0x173] + (double)param_1[0x176]
           + (double)param_1[0x179] + (double)param_1[0x17c] + (double)param_1[0x17f] +
          auVar24._0_8_) * 0.125;
  *(double *)((longlong)param_1 + 0xb24) =
       (double)param_1[0x16e] + *(double *)((longlong)param_1 + 0xb24) + (double)param_1[0x171] +
       (double)param_1[0x174] + (double)param_1[0x177] + (double)param_1[0x17a] +
       (double)param_1[0x17d] + (double)param_1[0x180] + auVar25._8_8_;
  *pdVar17 = dVar8;
  *(double *)((longlong)param_1 + 0xb2c) =
       (double)param_1[0x16f] + *(double *)((longlong)param_1 + 0xb2c) + (double)param_1[0x172] +
       (double)param_1[0x175] + (double)param_1[0x178] + (double)param_1[0x17b] +
       (double)param_1[0x17e] + (double)param_1[0x181] + (double)param_1[0x184];
  dVar38 = *(double *)((longlong)param_1 + 0xb24) * 0.125;
  dVar28 = *(double *)((longlong)param_1 + 0xb2c) * 0.125;
  *(double *)((longlong)param_1 + 0xb24) = dVar38;
  *(double *)((longlong)param_1 + 0xb2c) = dVar28;
  dVar39 = (dVar38 - (double)param_1[0x180]) * (dVar38 - (double)param_1[0x180]) +
           (dVar8 - (double)param_1[0x17f]) * (dVar8 - (double)param_1[0x17f]) +
           (dVar28 - (double)param_1[0x181]) * (dVar28 - (double)param_1[0x181]);
  dVar36 = (dVar38 - (double)param_1[0x183]) * (dVar38 - (double)param_1[0x183]) +
           (dVar8 - (double)param_1[0x182]) * (dVar8 - (double)param_1[0x182]) +
           (dVar28 - (double)param_1[0x184]) * (dVar28 - (double)param_1[0x184]);
  dVar37 = (dVar8 - (double)param_1[0x179]) * (dVar8 - (double)param_1[0x179]) +
           (dVar38 - (double)param_1[0x17a]) * (dVar38 - (double)param_1[0x17a]) +
           (dVar28 - (double)param_1[0x17b]) * (dVar28 - (double)param_1[0x17b]);
  dVar9 = (dVar38 - (double)param_1[0x17d]) * (dVar38 - (double)param_1[0x17d]) +
          (dVar8 - (double)param_1[0x17c]) * (dVar8 - (double)param_1[0x17c]) +
          (dVar28 - (double)param_1[0x17e]) * (dVar28 - (double)param_1[0x17e]);
  dVar23 = (dVar8 - (double)param_1[0x176]) * (dVar8 - (double)param_1[0x176]) +
           (dVar38 - (double)param_1[0x177]) * (dVar38 - (double)param_1[0x177]) +
           (dVar28 - (double)param_1[0x178]) * (dVar28 - (double)param_1[0x178]);
  dVar7 = (dVar8 - *pdVar19) * (dVar8 - *pdVar19) +
          (dVar38 - (double)param_1[0x171]) * (dVar38 - (double)param_1[0x171]) +
          (dVar28 - (double)param_1[0x172]) * (dVar28 - (double)param_1[0x172]);
  dVar22 = (dVar8 - (double)param_1[0x173]) * (dVar8 - (double)param_1[0x173]) +
           (dVar38 - (double)param_1[0x174]) * (dVar38 - (double)param_1[0x174]) +
           (dVar28 - (double)param_1[0x175]) * (dVar28 - (double)param_1[0x175]);
  dVar28 = (dVar8 - (double)param_1[0x16d]) * (dVar8 - (double)param_1[0x16d]) +
           (dVar38 - (double)param_1[0x16e]) * (dVar38 - (double)param_1[0x16e]) +
           (dVar28 - (double)param_1[0x16f]) * (dVar28 - (double)param_1[0x16f]);
  if (dVar28 <= 0.0) {
    dVar28 = 0.0;
  }
  if (dVar7 <= dVar28) {
    dVar7 = dVar28;
  }
  if (dVar22 <= dVar7) {
    dVar22 = dVar7;
  }
  if (dVar23 <= dVar22) {
    dVar23 = dVar22;
  }
  if (dVar37 <= dVar23) {
    dVar37 = dVar23;
  }
  if (dVar9 <= dVar37) {
    dVar9 = dVar37;
  }
  if (dVar39 <= dVar9) {
    dVar39 = dVar9;
  }
  if (dVar36 <= dVar39) {
    dVar36 = dVar39;
  }
  if ((float)dVar36 < 0.0) {
    fVar21 = (float)FUN_1405eeca0();
  }
  else {
    fVar21 = SQRT((float)dVar36);
  }
  lVar1 = *param_1;
  *(float *)(param_1 + 0x160) = fVar21;
  uVar15 = (ulonglong)(*(byte *)((longlong)param_1 + 0x4e) & 7);
  lVar16 = 2;
  *(float *)((longlong)param_1 + 0xafc) =
       (float)((double)*(float *)(param_1 + 0x15f) * *(double *)(lVar1 + 0xe60));
  dVar22 = *pdVar17;
  dVar7 = *(double *)((longlong)param_1 + 0xb24);
  dVar28 = *(double *)((longlong)param_1 + 0xb2c);
  pdVar17 = (double *)(lVar1 + 0xcd0 + uVar15 * 0x48);
  dVar9 = *pdVar17;
  dVar8 = pdVar17[1];
  pdVar17 = (double *)(lVar1 + 0xcb8 + uVar15 * 0x48);
  dVar36 = *pdVar17;
  dVar37 = pdVar17[1];
  pdVar17 = (double *)(lVar1 + 0xce8 + uVar15 * 0x48);
  dVar23 = *pdVar17;
  dVar39 = pdVar17[1];
  *(double *)((longlong)param_1 + 0xb34) =
       dVar7 * *(double *)(lVar1 + 0xcc8 + uVar15 * 0x48) +
       dVar22 * *(double *)(lVar1 + 0xcb0 + uVar15 * 0x48) +
       dVar28 * *(double *)(lVar1 + 0xce0 + uVar15 * 0x48);
  dVar8 = dVar22 * dVar37 + dVar7 * dVar8 + dVar28 * dVar39;
  auVar5._8_4_ = SUB84(dVar8,0);
  auVar5._0_8_ = dVar22 * dVar36 + dVar7 * dVar9 + dVar28 * dVar23;
  auVar5._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
  *(undefined1 (*) [16])((longlong)param_1 + 0xb3c) = auVar5;
  pfVar20 = (float *)(param_1 + 0x19f);
  do {
    dVar22 = pdVar19[-3];
    dVar7 = pdVar19[-2];
    dVar28 = *(double *)(lVar1 + 0xcb8 + uVar15 * 0x48);
    dVar8 = *(double *)(lVar1 + 0xcd0 + uVar15 * 0x48);
    dVar9 = *(double *)(lVar1 + 0xcd8 + uVar15 * 0x48);
    dVar36 = pdVar19[-1];
    dVar37 = *(double *)(lVar1 + 0xcc0 + uVar15 * 0x48);
    dVar23 = *(double *)(lVar1 + 0xce8 + uVar15 * 0x48);
    dVar39 = *(double *)(lVar1 + 0xcf0 + uVar15 * 0x48);
    pdVar19[0x15] =
         dVar7 * *(double *)(lVar1 + 0xcc8 + uVar15 * 0x48) +
         dVar22 * *(double *)(lVar1 + 0xcb0 + uVar15 * 0x48) +
         dVar36 * *(double *)(lVar1 + 0xce0 + uVar15 * 0x48);
    pdVar19[0x16] = dVar7 * dVar8 + dVar22 * dVar28 + dVar36 * dVar23;
    pdVar19[0x17] = dVar7 * dVar9 + dVar22 * dVar37 + dVar36 * dVar39;
    pfVar20[-4] = (float)dVar22;
    pfVar20[-3] = (float)pdVar19[-2];
    pfVar20[-2] = (float)pdVar19[-1];
    dVar22 = *pdVar19;
    dVar7 = pdVar19[1];
    dVar28 = *(double *)(lVar1 + 0xcb8 + uVar15 * 0x48);
    dVar8 = *(double *)(lVar1 + 0xcd0 + uVar15 * 0x48);
    dVar9 = pdVar19[2];
    dVar36 = *(double *)(lVar1 + 0xce8 + uVar15 * 0x48);
    dVar37 = *(double *)(lVar1 + 0xcd8 + uVar15 * 0x48);
    dVar23 = *(double *)(lVar1 + 0xcc0 + uVar15 * 0x48);
    dVar39 = *(double *)(lVar1 + 0xcf0 + uVar15 * 0x48);
    pdVar19[0x18] =
         dVar7 * *(double *)(lVar1 + 0xcc8 + uVar15 * 0x48) +
         dVar22 * *(double *)(lVar1 + 0xcb0 + uVar15 * 0x48) +
         dVar9 * *(double *)(lVar1 + 0xce0 + uVar15 * 0x48);
    pdVar19[0x19] = dVar7 * dVar8 + dVar22 * dVar28 + dVar9 * dVar36;
    pdVar19[0x1a] = dVar7 * dVar37 + dVar22 * dVar23 + dVar9 * dVar39;
    pfVar20[-1] = (float)dVar22;
    *pfVar20 = (float)pdVar19[1];
    pfVar20[1] = (float)pdVar19[2];
    dVar22 = pdVar19[3];
    dVar7 = pdVar19[4];
    dVar28 = *(double *)(lVar1 + 0xcb8 + uVar15 * 0x48);
    dVar8 = *(double *)(lVar1 + 0xcd0 + uVar15 * 0x48);
    dVar9 = pdVar19[5];
    dVar36 = *(double *)(lVar1 + 0xce8 + uVar15 * 0x48);
    dVar37 = *(double *)(lVar1 + 0xcd8 + uVar15 * 0x48);
    dVar23 = *(double *)(lVar1 + 0xcc0 + uVar15 * 0x48);
    dVar39 = *(double *)(lVar1 + 0xcf0 + uVar15 * 0x48);
    pdVar19[0x1b] =
         dVar7 * *(double *)(lVar1 + 0xcc8 + uVar15 * 0x48) +
         dVar22 * *(double *)(lVar1 + 0xcb0 + uVar15 * 0x48) +
         dVar9 * *(double *)(lVar1 + 0xce0 + uVar15 * 0x48);
    pdVar19[0x1c] = dVar7 * dVar8 + dVar22 * dVar28 + dVar9 * dVar36;
    pdVar19[0x1d] = dVar7 * dVar37 + dVar22 * dVar23 + dVar9 * dVar39;
    pfVar20[2] = (float)dVar22;
    pfVar20[3] = (float)pdVar19[4];
    pfVar20[4] = (float)pdVar19[5];
    dVar22 = pdVar19[6];
    dVar7 = pdVar19[7];
    dVar28 = *(double *)(lVar1 + 0xcb8 + uVar15 * 0x48);
    dVar8 = pdVar19[8];
    dVar9 = *(double *)(lVar1 + 0xcd0 + uVar15 * 0x48);
    dVar36 = *(double *)(lVar1 + 0xce8 + uVar15 * 0x48);
    dVar37 = *(double *)(lVar1 + 0xcd8 + uVar15 * 0x48);
    dVar23 = *(double *)(lVar1 + 0xcc0 + uVar15 * 0x48);
    dVar39 = *(double *)(lVar1 + 0xcf0 + uVar15 * 0x48);
    pdVar19[0x1e] =
         dVar7 * *(double *)(lVar1 + 0xcc8 + uVar15 * 0x48) +
         dVar22 * *(double *)(lVar1 + 0xcb0 + uVar15 * 0x48) +
         dVar8 * *(double *)(lVar1 + 0xce0 + uVar15 * 0x48);
    pdVar19[0x1f] = dVar7 * dVar9 + dVar22 * dVar28 + dVar8 * dVar36;
    pdVar19[0x20] = dVar7 * dVar37 + dVar22 * dVar23 + dVar8 * dVar39;
    pfVar20[5] = (float)dVar22;
    pfVar20[6] = (float)pdVar19[7];
    pdVar17 = pdVar19 + 8;
    pdVar19 = pdVar19 + 0xc;
    pfVar20[7] = (float)*pdVar17;
    pfVar20 = pfVar20 + 0xc;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  return;
}



/* 1404b6470  FUN_1404b6470  size=2080 */

/* [analysis] engine; 2080 bytes, 388 instrs, 3 branches; callers: 1, callees: 2 */

void FUN_1404b6470(longlong *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  ulonglong uVar14;
  float *pfVar15;
  double *pdVar16;
  longlong lVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  
  pdVar3 = (double *)(param_1 + 0x16d);
  pdVar16 = (double *)&DAT_1419b41f8;
  if (DAT_1419b41f0 != (double *)0x0) {
    pdVar16 = DAT_1419b41f0;
  }
  dVar18 = *pdVar16;
  *(undefined8 *)((longlong)param_1 + 0xb4c) = 0xbff0000000000000;
  *(undefined8 *)((longlong)param_1 + 0xb54) = 0xbff0000000000000;
  dVar10 = 1.0 - (double)*(float *)((longlong)param_1 + 0xb0c);
  dVar11 = (double)*(float *)(param_1 + 0x161) * dVar18 + dVar10;
  *(double *)((longlong)param_1 + 0xb5c) = (double)-*(float *)((longlong)param_1 + 0xb0c);
  *(undefined4 *)((longlong)param_1 + 0xb64) = 0x3f800000;
  *pdVar3 = -1.0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0x3ff0000000000000;
  FUN_1400632b0(pdVar3);
  dVar18 = dVar11 * *pdVar3;
  *pdVar3 = -1.0;
  param_1[0x16e] = -0x4010000000000000;
  param_1[0x16f] = 0x3ff0000000000000;
  FUN_1400632b0(pdVar3);
  pdVar16 = (double *)(param_1 + 0x170);
  param_1[0x179] = (longlong)(*pdVar3 * dVar11);
  param_1[0x17a] = (longlong)((double)param_1[0x16e] * dVar11);
  param_1[0x17b] = (longlong)(dVar11 * (double)param_1[0x16f]);
  *pdVar16 = 1.0;
  param_1[0x171] = -0x4010000000000000;
  param_1[0x172] = 0x3ff0000000000000;
  FUN_1400632b0(param_1 + 0x170);
  pdVar1 = (double *)(param_1 + 0x173);
  param_1[0x17c] = (longlong)(*pdVar16 * dVar11);
  param_1[0x17d] = (longlong)((double)param_1[0x171] * dVar11);
  param_1[0x17e] = (longlong)(dVar11 * (double)param_1[0x172]);
  *pdVar1 = -1.0;
  param_1[0x174] = 0x3ff0000000000000;
  param_1[0x175] = 0x3ff0000000000000;
  FUN_1400632b0(pdVar1);
  pdVar2 = (double *)(param_1 + 0x176);
  param_1[0x17f] = (longlong)(*pdVar1 * dVar11);
  param_1[0x180] = (longlong)((double)param_1[0x174] * dVar11);
  param_1[0x181] = (longlong)(dVar11 * (double)param_1[0x175]);
  *pdVar2 = 1.0;
  param_1[0x177] = 0x3ff0000000000000;
  param_1[0x178] = 0x3ff0000000000000;
  FUN_1400632b0(pdVar2);
  param_1[0x182] = (longlong)(*pdVar2 * dVar11);
  param_1[0x183] = (longlong)((double)param_1[0x177] * dVar11);
  param_1[0x184] = (longlong)(dVar11 * (double)param_1[0x178]);
  dVar10 = dVar10 * (double)param_1[0x16f];
  dVar13 = (-dVar18 - dVar18) * 0.5;
  uVar23 = SUB84(dVar13,0);
  dVar18 = (-dVar18 + dVar18) * 0.5;
  *(double *)((longlong)param_1 + 0xb1c) = dVar18;
  *(double *)((longlong)param_1 + 0xb24) = dVar18;
  dVar12 = (dVar11 - dVar10) * 0.5;
  *(double *)((longlong)param_1 + 0xb2c) = (dVar10 + dVar11) * 0.5;
  dVar18 = dVar12 * dVar12 + dVar13 * dVar13 + dVar13 * dVar13;
  if (dVar18 < 0.0) {
    dVar18 = (double)FUN_14014eb10();
  }
  else {
    auVar19._8_4_ = SUB84(dVar11,0);
    auVar19._0_8_ = dVar18;
    auVar19._12_4_ = (int)((ulonglong)dVar11 >> 0x20);
    auVar19 = sqrtpd(ZEXT816(0),auVar19);
    dVar18 = auVar19._0_8_;
  }
  *(float *)(param_1 + 0x15f) = (float)dVar18;
  *(float *)(param_1 + 0x160) = (float)dVar18;
  uVar20 = SUB84(dVar12,0);
  uVar21 = (undefined4)((ulonglong)-dVar12 >> 0x20);
  dVar18 = -dVar13;
  *pdVar3 = *(double *)((longlong)param_1 + 0xb1c) + dVar13;
  param_1[0x16e] = (longlong)(*(double *)((longlong)param_1 + 0xb24) + dVar13);
  param_1[0x16f] =
       (longlong)((double)CONCAT44(uVar21,uVar20) + *(double *)((longlong)param_1 + 0xb2c));
  uVar22 = (undefined4)((ulonglong)dVar18 >> 0x20);
  *pdVar16 = dVar13 + *(double *)((longlong)param_1 + 0xb1c);
  param_1[0x171] =
       (longlong)((double)CONCAT44(uVar22,uVar23) + *(double *)((longlong)param_1 + 0xb24));
  param_1[0x172] =
       (longlong)((double)CONCAT44(uVar21,uVar20) + *(double *)((longlong)param_1 + 0xb2c));
  *pdVar1 = (double)CONCAT44(uVar22,uVar23) + *(double *)((longlong)param_1 + 0xb1c);
  param_1[0x174] = (longlong)(dVar13 + *(double *)((longlong)param_1 + 0xb24));
  param_1[0x175] =
       (longlong)((double)CONCAT44(uVar21,uVar20) + *(double *)((longlong)param_1 + 0xb2c));
  *pdVar2 = *(double *)((longlong)param_1 + 0xb1c) + dVar18;
  param_1[0x177] = (longlong)(*(double *)((longlong)param_1 + 0xb24) + dVar18);
  param_1[0x178] = (longlong)(-dVar12 + *(double *)((longlong)param_1 + 0xb2c));
  param_1[0x179] = (longlong)(*(double *)((longlong)param_1 + 0xb1c) + dVar13);
  param_1[0x17a] = (longlong)(*(double *)((longlong)param_1 + 0xb24) + dVar13);
  param_1[0x17b] = (longlong)(dVar12 + *(double *)((longlong)param_1 + 0xb2c));
  param_1[0x17c] = (longlong)(dVar13 + *(double *)((longlong)param_1 + 0xb1c));
  param_1[0x17d] =
       (longlong)((double)CONCAT44(uVar22,uVar23) + *(double *)((longlong)param_1 + 0xb24));
  param_1[0x17e] = (longlong)(dVar12 + *(double *)((longlong)param_1 + 0xb2c));
  param_1[0x17f] =
       (longlong)((double)CONCAT44(uVar22,uVar23) + *(double *)((longlong)param_1 + 0xb1c));
  param_1[0x180] = (longlong)(dVar13 + *(double *)((longlong)param_1 + 0xb24));
  param_1[0x181] = (longlong)(dVar12 + *(double *)((longlong)param_1 + 0xb2c));
  param_1[0x182] = (longlong)(*(double *)((longlong)param_1 + 0xb1c) + dVar18);
  param_1[0x183] = (longlong)(*(double *)((longlong)param_1 + 0xb24) + dVar18);
  param_1[0x184] = (longlong)(dVar12 + *(double *)((longlong)param_1 + 0xb2c));
  lVar8 = *param_1;
  uVar14 = (ulonglong)(*(byte *)((longlong)param_1 + 0x4e) & 7);
  *(float *)((longlong)param_1 + 0xafc) = (float)*(double *)(lVar8 + 0xe60);
  dVar18 = *(double *)((longlong)param_1 + 0xb24);
  dVar10 = *(double *)((longlong)param_1 + 0xb1c);
  dVar11 = *(double *)((longlong)param_1 + 0xb2c);
  pdVar3 = (double *)(lVar8 + 0xcd0 + uVar14 * 0x48);
  dVar13 = *pdVar3;
  dVar12 = pdVar3[1];
  pdVar3 = (double *)(lVar8 + 0xcb8 + uVar14 * 0x48);
  dVar4 = *pdVar3;
  dVar5 = pdVar3[1];
  pdVar3 = (double *)(lVar8 + 0xce8 + uVar14 * 0x48);
  dVar6 = *pdVar3;
  dVar7 = pdVar3[1];
  pfVar15 = (float *)(param_1 + 0x19f);
  lVar17 = 2;
  *(double *)((longlong)param_1 + 0xb34) =
       dVar18 * *(double *)(lVar8 + 0xcc8 + uVar14 * 0x48) +
       dVar10 * *(double *)(lVar8 + 0xcb0 + uVar14 * 0x48) +
       dVar11 * *(double *)(lVar8 + 0xce0 + uVar14 * 0x48);
  dVar12 = dVar18 * dVar12 + dVar10 * dVar5 + dVar11 * dVar7;
  auVar9._8_4_ = SUB84(dVar12,0);
  auVar9._0_8_ = dVar18 * dVar13 + dVar10 * dVar4 + dVar11 * dVar6;
  auVar9._12_4_ = (int)((ulonglong)dVar12 >> 0x20);
  *(undefined1 (*) [16])((longlong)param_1 + 0xb3c) = auVar9;
  do {
    dVar18 = pdVar16[-3];
    dVar10 = pdVar16[-2];
    dVar11 = *(double *)(lVar8 + 0xcb8 + uVar14 * 0x48);
    dVar12 = *(double *)(lVar8 + 0xcd0 + uVar14 * 0x48);
    dVar13 = *(double *)(lVar8 + 0xcd8 + uVar14 * 0x48);
    dVar4 = pdVar16[-1];
    dVar5 = *(double *)(lVar8 + 0xcc0 + uVar14 * 0x48);
    dVar6 = *(double *)(lVar8 + 0xce8 + uVar14 * 0x48);
    dVar7 = *(double *)(lVar8 + 0xcf0 + uVar14 * 0x48);
    pdVar16[0x15] =
         dVar18 * *(double *)(lVar8 + 0xcb0 + uVar14 * 0x48) +
         dVar10 * *(double *)(lVar8 + 0xcc8 + uVar14 * 0x48) +
         dVar4 * *(double *)(lVar8 + 0xce0 + uVar14 * 0x48);
    pdVar16[0x16] = dVar18 * dVar11 + dVar10 * dVar12 + dVar4 * dVar6;
    pdVar16[0x17] = dVar10 * dVar13 + dVar18 * dVar5 + dVar4 * dVar7;
    pfVar15[-4] = (float)dVar18;
    pfVar15[-3] = (float)pdVar16[-2];
    pfVar15[-2] = (float)pdVar16[-1];
    dVar18 = *pdVar16;
    dVar10 = pdVar16[1];
    dVar11 = *(double *)(lVar8 + 0xcb8 + uVar14 * 0x48);
    dVar12 = *(double *)(lVar8 + 0xcd0 + uVar14 * 0x48);
    dVar13 = pdVar16[2];
    dVar4 = *(double *)(lVar8 + 0xcc0 + uVar14 * 0x48);
    dVar5 = *(double *)(lVar8 + 0xce8 + uVar14 * 0x48);
    dVar6 = *(double *)(lVar8 + 0xcd8 + uVar14 * 0x48);
    dVar7 = *(double *)(lVar8 + 0xcf0 + uVar14 * 0x48);
    pdVar16[0x18] =
         dVar18 * *(double *)(lVar8 + 0xcb0 + uVar14 * 0x48) +
         dVar10 * *(double *)(lVar8 + 0xcc8 + uVar14 * 0x48) +
         dVar13 * *(double *)(lVar8 + 0xce0 + uVar14 * 0x48);
    pdVar16[0x19] = dVar10 * dVar12 + dVar18 * dVar11 + dVar13 * dVar5;
    pdVar16[0x1a] = dVar18 * dVar4 + dVar10 * dVar6 + dVar13 * dVar7;
    pfVar15[-1] = (float)dVar18;
    *pfVar15 = (float)pdVar16[1];
    pfVar15[1] = (float)pdVar16[2];
    dVar18 = pdVar16[3];
    dVar10 = pdVar16[4];
    dVar11 = *(double *)(lVar8 + 0xcb8 + uVar14 * 0x48);
    dVar12 = *(double *)(lVar8 + 0xcd0 + uVar14 * 0x48);
    dVar13 = pdVar16[5];
    dVar4 = *(double *)(lVar8 + 0xce8 + uVar14 * 0x48);
    dVar5 = *(double *)(lVar8 + 0xcd8 + uVar14 * 0x48);
    dVar6 = *(double *)(lVar8 + 0xcc0 + uVar14 * 0x48);
    dVar7 = *(double *)(lVar8 + 0xcf0 + uVar14 * 0x48);
    pdVar16[0x1b] =
         dVar18 * *(double *)(lVar8 + 0xcb0 + uVar14 * 0x48) +
         dVar10 * *(double *)(lVar8 + 0xcc8 + uVar14 * 0x48) +
         dVar13 * *(double *)(lVar8 + 0xce0 + uVar14 * 0x48);
    pdVar16[0x1c] = dVar18 * dVar11 + dVar10 * dVar12 + dVar13 * dVar4;
    pdVar16[0x1d] = dVar10 * dVar5 + dVar18 * dVar6 + dVar13 * dVar7;
    pfVar15[2] = (float)dVar18;
    pfVar15[3] = (float)pdVar16[4];
    pfVar15[4] = (float)pdVar16[5];
    dVar18 = pdVar16[6];
    dVar10 = pdVar16[7];
    dVar11 = *(double *)(lVar8 + 0xcb8 + uVar14 * 0x48);
    dVar12 = pdVar16[8];
    dVar13 = *(double *)(lVar8 + 0xcd0 + uVar14 * 0x48);
    dVar4 = *(double *)(lVar8 + 0xce8 + uVar14 * 0x48);
    dVar5 = *(double *)(lVar8 + 0xcd8 + uVar14 * 0x48);
    dVar6 = *(double *)(lVar8 + 0xcc0 + uVar14 * 0x48);
    dVar7 = *(double *)(lVar8 + 0xcf0 + uVar14 * 0x48);
    pdVar16[0x1e] =
         dVar18 * *(double *)(lVar8 + 0xcb0 + uVar14 * 0x48) +
         dVar10 * *(double *)(lVar8 + 0xcc8 + uVar14 * 0x48) +
         dVar12 * *(double *)(lVar8 + 0xce0 + uVar14 * 0x48);
    pdVar16[0x1f] = dVar10 * dVar13 + dVar18 * dVar11 + dVar12 * dVar4;
    pdVar16[0x20] = dVar10 * dVar5 + dVar18 * dVar6 + dVar12 * dVar7;
    pfVar15[5] = (float)dVar18;
    pfVar15[6] = (float)pdVar16[7];
    pdVar3 = pdVar16 + 8;
    pdVar16 = pdVar16 + 0xc;
    pfVar15[7] = (float)*pdVar3;
    pfVar15 = pfVar15 + 0xc;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  return;
}



/* 1404b6ca0  FUN_1404b6ca0  size=959 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 959 bytes, 188 instrs, 32 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 16, callees: 1 */

void FUN_1404b6ca0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_1404b6ca0();
    lVar1 = *(longlong *)(param_1 + 0x10);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    lVar2 = *(longlong *)(lVar1 + 0xd58);
    lVar3 = *(longlong *)(lVar1 + 0xd60);
    if (lVar2 == 0) {
      if (lVar3 == 0) {
        DAT_1419b4dcc = 0;
        DAT_1419b4dc4 = 0;
      }
      else {
        *(undefined8 *)(lVar3 + 0xd58) = 0;
        DAT_1419b4dcc = *(undefined8 *)(lVar1 + 0xd60);
      }
    }
    else if (lVar3 == 0) {
      *(undefined8 *)(lVar2 + 0xd60) = 0;
      DAT_1419b4dc4 = *(undefined8 *)(lVar1 + 0xd58);
    }
    else {
      *(longlong *)(lVar2 + 0xd60) = lVar3;
      *(undefined8 *)(*(longlong *)(lVar1 + 0xd60) + 0xd58) = *(undefined8 *)(lVar1 + 0xd58);
    }
    *(longlong *)(lVar1 + 0xd68) = DAT_1419b4dbc;
    DAT_1419b4dbc = lVar1;
    if (DAT_1419b4e10 != (code *)0x0) {
      (*DAT_1419b4e10)(lVar1);
    }
    _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
    DAT_1419b4d94 = DAT_1419b4d94 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_1404b6ca0();
    lVar1 = *(longlong *)(param_1 + 0x18);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    lVar2 = *(longlong *)(lVar1 + 0xd58);
    lVar3 = *(longlong *)(lVar1 + 0xd60);
    if (lVar2 == 0) {
      if (lVar3 == 0) {
        DAT_1419b4dcc = 0;
        DAT_1419b4dc4 = 0;
      }
      else {
        *(undefined8 *)(lVar3 + 0xd58) = 0;
        DAT_1419b4dcc = *(undefined8 *)(lVar1 + 0xd60);
      }
    }
    else if (lVar3 == 0) {
      *(undefined8 *)(lVar2 + 0xd60) = 0;
      DAT_1419b4dc4 = *(undefined8 *)(lVar1 + 0xd58);
    }
    else {
      *(longlong *)(lVar2 + 0xd60) = lVar3;
      *(undefined8 *)(*(longlong *)(lVar1 + 0xd60) + 0xd58) = *(undefined8 *)(lVar1 + 0xd58);
    }
    *(longlong *)(lVar1 + 0xd68) = DAT_1419b4dbc;
    DAT_1419b4dbc = lVar1;
    if (DAT_1419b4e10 != (code *)0x0) {
      (*DAT_1419b4e10)(lVar1);
    }
    _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
    DAT_1419b4d94 = DAT_1419b4d94 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_1404b6ca0();
    lVar1 = *(longlong *)(param_1 + 0x20);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    lVar2 = *(longlong *)(lVar1 + 0xd58);
    lVar3 = *(longlong *)(lVar1 + 0xd60);
    if (lVar2 == 0) {
      if (lVar3 == 0) {
        DAT_1419b4dcc = 0;
        DAT_1419b4dc4 = 0;
      }
      else {
        *(undefined8 *)(lVar3 + 0xd58) = 0;
        DAT_1419b4dcc = *(undefined8 *)(lVar1 + 0xd60);
      }
    }
    else if (lVar3 == 0) {
      *(undefined8 *)(lVar2 + 0xd60) = 0;
      DAT_1419b4dc4 = *(undefined8 *)(lVar1 + 0xd58);
    }
    else {
      *(longlong *)(lVar2 + 0xd60) = lVar3;
      *(undefined8 *)(*(longlong *)(lVar1 + 0xd60) + 0xd58) = *(undefined8 *)(lVar1 + 0xd58);
    }
    *(longlong *)(lVar1 + 0xd68) = DAT_1419b4dbc;
    DAT_1419b4dbc = lVar1;
    if (DAT_1419b4e10 != (code *)0x0) {
      (*DAT_1419b4e10)(lVar1);
    }
    _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
    DAT_1419b4d94 = DAT_1419b4d94 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_1404b6ca0();
    lVar1 = *(longlong *)(param_1 + 0x28);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    lVar2 = *(longlong *)(lVar1 + 0xd58);
    lVar3 = *(longlong *)(lVar1 + 0xd60);
    if (lVar2 == 0) {
      if (lVar3 == 0) {
        DAT_1419b4dcc = 0;
        DAT_1419b4dc4 = 0;
      }
      else {
        *(undefined8 *)(lVar3 + 0xd58) = 0;
        DAT_1419b4dcc = *(undefined8 *)(lVar1 + 0xd60);
      }
    }
    else if (lVar3 == 0) {
      *(undefined8 *)(lVar2 + 0xd60) = 0;
      DAT_1419b4dc4 = *(undefined8 *)(lVar1 + 0xd58);
    }
    else {
      *(longlong *)(lVar2 + 0xd60) = lVar3;
      *(undefined8 *)(*(longlong *)(lVar1 + 0xd60) + 0xd58) = *(undefined8 *)(lVar1 + 0xd58);
    }
    *(longlong *)(lVar1 + 0xd68) = DAT_1419b4dbc;
    DAT_1419b4dbc = lVar1;
    if (DAT_1419b4e10 != (code *)0x0) {
      (*DAT_1419b4e10)(lVar1);
    }
    _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
    DAT_1419b4d94 = DAT_1419b4d94 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  FUN_1404b74d0(param_1);
  return;
}



/* 1404b7070  FUN_1404b7070  size=1111 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1111 bytes, 239 instrs, 49 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 5, callees: 2 */

undefined8 FUN_1404b7070(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = param_1 + 100;
  lVar8 = 0;
  while (((uVar1 = *(uint *)(lVar7 + 8), (uVar1 & 0x7ffffff) == 0 || ((uVar1 & 4) != 0)) ||
         (((uVar1 >> 0xe & 1) == 0 &&
          ((cVar3 = FUN_1405d2f90(lVar7), cVar3 != '\0' || ((*(byte *)(lVar7 + 8) & 1) != 0))))))) {
    lVar8 = lVar8 + 1;
    lVar7 = lVar7 + 0xf8;
    if (9 < lVar8) {
      iVar6 = 0;
      if ((*(longlong *)(param_1 + 0x10) == 0) || (iVar4 = FUN_1404b7070(), iVar4 == 0)) {
        iVar6 = 1;
      }
      if ((*(longlong *)(param_1 + 0x18) == 0) || (iVar4 = FUN_1404b7070(), iVar4 == 0)) {
        iVar6 = iVar6 + 1;
      }
      if ((*(longlong *)(param_1 + 0x20) == 0) || (iVar4 = FUN_1404b7070(), iVar4 == 0)) {
        iVar6 = iVar6 + 1;
      }
      if ((*(longlong *)(param_1 + 0x28) == 0) || (iVar4 = FUN_1404b7070(), iVar4 == 0)) {
        iVar6 = iVar6 + 1;
      }
      if (iVar6 == 4) {
        lVar7 = *(longlong *)(param_1 + 0x10);
        if (lVar7 != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar8 = *(longlong *)(lVar7 + 0xd58);
          lVar2 = *(longlong *)(lVar7 + 0xd60);
          if (lVar8 == 0) {
            if (lVar2 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar2 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar7 + 0xd60);
            }
          }
          else if (lVar2 == 0) {
            *(undefined8 *)(lVar8 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar7 + 0xd58);
          }
          else {
            *(longlong *)(lVar8 + 0xd60) = lVar2;
            *(undefined8 *)(*(longlong *)(lVar7 + 0xd60) + 0xd58) = *(undefined8 *)(lVar7 + 0xd58);
          }
          *(longlong *)(lVar7 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar7;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar7);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(param_1 + 0x10) = 0;
        }
        lVar7 = *(longlong *)(param_1 + 0x18);
        if (lVar7 != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar8 = *(longlong *)(lVar7 + 0xd58);
          lVar2 = *(longlong *)(lVar7 + 0xd60);
          if (lVar8 == 0) {
            if (lVar2 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar2 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar7 + 0xd60);
            }
          }
          else if (lVar2 == 0) {
            *(undefined8 *)(lVar8 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar7 + 0xd58);
          }
          else {
            *(longlong *)(lVar8 + 0xd60) = lVar2;
            *(undefined8 *)(*(longlong *)(lVar7 + 0xd60) + 0xd58) = *(undefined8 *)(lVar7 + 0xd58);
          }
          *(longlong *)(lVar7 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar7;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar7);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(param_1 + 0x18) = 0;
        }
        lVar7 = *(longlong *)(param_1 + 0x20);
        if (lVar7 != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar8 = *(longlong *)(lVar7 + 0xd58);
          lVar2 = *(longlong *)(lVar7 + 0xd60);
          if (lVar8 == 0) {
            if (lVar2 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar2 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar7 + 0xd60);
            }
          }
          else if (lVar2 == 0) {
            *(undefined8 *)(lVar8 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar7 + 0xd58);
          }
          else {
            *(longlong *)(lVar8 + 0xd60) = lVar2;
            *(undefined8 *)(*(longlong *)(lVar7 + 0xd60) + 0xd58) = *(undefined8 *)(lVar7 + 0xd58);
          }
          *(longlong *)(lVar7 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar7;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar7);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(param_1 + 0x20) = 0;
        }
        lVar7 = *(longlong *)(param_1 + 0x28);
        if (lVar7 != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          lVar8 = *(longlong *)(lVar7 + 0xd58);
          lVar2 = *(longlong *)(lVar7 + 0xd60);
          if (lVar8 == 0) {
            if (lVar2 == 0) {
              DAT_1419b4dcc = 0;
              DAT_1419b4dc4 = 0;
            }
            else {
              *(undefined8 *)(lVar2 + 0xd58) = 0;
              DAT_1419b4dcc = *(undefined8 *)(lVar7 + 0xd60);
            }
          }
          else if (lVar2 == 0) {
            *(undefined8 *)(lVar8 + 0xd60) = 0;
            DAT_1419b4dc4 = *(undefined8 *)(lVar7 + 0xd58);
          }
          else {
            *(longlong *)(lVar8 + 0xd60) = lVar2;
            *(undefined8 *)(*(longlong *)(lVar7 + 0xd60) + 0xd58) = *(undefined8 *)(lVar7 + 0xd58);
          }
          *(longlong *)(lVar7 + 0xd68) = DAT_1419b4dbc;
          DAT_1419b4dbc = lVar7;
          if (DAT_1419b4e10 != (code *)0x0) {
            (*DAT_1419b4e10)(lVar7);
          }
          _DAT_1419b4da0 = _DAT_1419b4da0 - DAT_1419b4da8;
          DAT_1419b4d94 = DAT_1419b4d94 + -1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
          *(undefined8 *)(param_1 + 0x28) = 0;
        }
        FUN_1404b74d0(param_1);
        uVar5 = 0;
      }
      else {
        uVar5 = 2;
      }
      return uVar5;
    }
  }
  return 1;
}



/* 1404b74d0  FUN_1404b74d0  size=186 */

/* [analysis] engine; 186 bytes, 47 instrs, 4 branches; text: "seLandTextureArray::ReleaseLayer():
   Array underflow "; callers: 5, callees: 3 */

void FUN_1404b74d0(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  int *piVar4;
  longlong *plVar5;
  
  FUN_1402e58f0(param_1 + 0xaac);
  uVar3 = 0;
  *(undefined8 *)(param_1 + 0xa3c) = 0;
  piVar4 = (int *)(param_1 + 0x60);
  do {
    iVar1 = *piVar4;
    uVar2 = (ulonglong)uVar3;
    if (uVar3 == 9) {
      uVar2 = 2;
    }
    plVar5 = (longlong *)(&DAT_140830270 + uVar2 * 0x110);
    if (-1 < iVar1) {
      if ((int)(&DAT_1408302b8)[uVar2 * 0x44] < 1) {
        FUN_14029dfe0("seLandTextureArray::ReleaseLayer(): Array underflow\n");
      }
      else {
        FUN_140195650(plVar5,iVar1);
        *(undefined4 *)(*plVar5 + 8 + (longlong)iVar1 * 0xc) =
             *(undefined4 *)((longlong)plVar5 + 0xc);
        *(int *)(plVar5 + 9) = (int)plVar5[9] + -1;
        *(int *)((longlong)plVar5 + 0xc) = iVar1;
      }
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 0x3e;
  } while ((int)uVar3 < 10);
  return;
}



/* 1404b7590  FUN_1404b7590  size=211 */

/* [analysis] engine; 211 bytes, 41 instrs, 9 branches; callers: 10, callees: 0 */

void FUN_1404b7590(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  do {
    *(undefined4 *)(param_1 + 0xadc) = DAT_140855110;
    if (DAT_1419b4dc4 != param_1) {
      lVar1 = *(longlong *)(param_1 + 0xd58);
      lVar2 = *(longlong *)(param_1 + 0xd60);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419b4dcc = 0;
          DAT_1419b4dc4 = 0;
        }
        else {
          *(undefined8 *)(lVar2 + 0xd58) = 0;
          DAT_1419b4dcc = *(undefined8 *)(param_1 + 0xd60);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 0xd60) = 0;
        DAT_1419b4dc4 = *(longlong *)(param_1 + 0xd58);
      }
      else {
        *(longlong *)(lVar1 + 0xd60) = lVar2;
        *(undefined8 *)(*(longlong *)(param_1 + 0xd60) + 0xd58) = *(undefined8 *)(param_1 + 0xd58);
      }
      *(undefined8 *)(param_1 + 0xd60) = 0;
      *(longlong *)(param_1 + 0xd58) = DAT_1419b4dc4;
      if (DAT_1419b4dc4 != 0) {
        *(longlong *)(DAT_1419b4dc4 + 0xd60) = param_1;
        DAT_1419b4dc4 = param_1;
      }
    }
    param_1 = *(longlong *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}



/* 1404b7690  FUN_1404b7690  size=424 */

/* [analysis] engine; 424 bytes, 78 instrs, 3 branches; callers: 2, callees: 1 */

void FUN_1404b7690(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  *(undefined4 *)((longlong)param_1 + 0xae2) = 0xe4ffff;
  *param_1 = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined4 *)((longlong)param_1 + 0xadc) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined8 *)((longlong)param_1 + 0xafc) = 0;
  *(undefined4 *)(param_1 + 0x15f) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb04) = 0;
  *(undefined4 *)((longlong)param_1 + 0xb0c) = 0;
  *(undefined2 *)(param_1 + 0x15c) = 0xffff;
  if (*(longlong *)((longlong)param_1 + 0xa54) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)((longlong)param_1 + 0xa54) = 0;
  }
  *(uint *)((longlong)param_1 + 0xa5c) = *(uint *)((longlong)param_1 + 0xa5c) & 0xc8000000;
  *(uint *)((longlong)param_1 + 0xa5c) = *(uint *)((longlong)param_1 + 0xa5c) | 0x8000000;
  *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfe;
  if (*(longlong *)((longlong)param_1 + 0xacc) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)((longlong)param_1 + 0xacc) = 0;
  }
  *(uint *)((longlong)param_1 + 0xad4) = *(uint *)((longlong)param_1 + 0xad4) & 0xc8000000;
  puVar1 = (undefined8 *)((longlong)param_1 + 0x124);
  *(uint *)((longlong)param_1 + 0xad4) = *(uint *)((longlong)param_1 + 0xad4) | 0x8000000;
  puVar3 = param_1 + 0xc;
  *(byte *)(param_1 + 0x15b) = *(byte *)(param_1 + 0x15b) & 0xfe;
  lVar2 = 10;
  *(undefined8 *)((longlong)param_1 + 0xb14) = 0;
  *(undefined4 *)(param_1 + 0x162) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb24) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb1c) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined2 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    *(undefined8 *)((longlong)puVar1 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar1 + 0x1c) = 0;
    puVar1[1] = 0;
    *(undefined8 *)((longlong)puVar1 + 0x24) = 0;
    *(undefined4 *)((longlong)puVar1 + 0x2c) = 0x3f800000;
    *(undefined4 *)(puVar1 + 2) = 0x3f800000;
    FUN_140063550(puVar3);
    puVar3 = puVar3 + 0x1f;
    *(undefined4 *)(puVar1 + -0x19) = 0;
    puVar1 = puVar1 + 0x1f;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *(undefined8 *)((longlong)param_1 + 0xa0c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa14) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa1c) = 0;
  return;
}



/* 1404b7840  FUN_1404b7840  size=356 */

/* [analysis] engine; 356 bytes, 78 instrs, 4 branches; callers: 0, callees: 4 */

undefined8 FUN_1404b7840(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 local_res8;
  undefined4 local_res10 [6];
  
  plVar1 = *(longlong **)(param_2 + 0x78);
  lVar2 = *(longlong *)((longlong)plVar1 + 0x54);
  if (lVar2 == 0) {
    if (*(longlong *)((longlong)plVar1 + 0xacc) != 0) {
      local_res8 = param_1;
      (*DAT_140800db8)();
      *(undefined8 *)((longlong)plVar1 + 0xacc) = 0;
    }
    *(uint *)((longlong)plVar1 + 0xad4) = *(uint *)((longlong)plVar1 + 0xad4) & 0xc8000000;
    *(uint *)((longlong)plVar1 + 0xad4) = *(uint *)((longlong)plVar1 + 0xad4) | 0x8000000;
    *(byte *)(plVar1 + 0x15b) = *(byte *)(plVar1 + 0x15b) & 0xfe;
    return 0;
  }
  uVar5 = *(undefined4 *)(*plVar1 + 0xe6c);
  local_res10[0] = *(undefined4 *)(*plVar1 + 0xe70);
  local_res8 = CONCAT44((int)((ulonglong)param_1 >> 0x20),uVar5);
  if ((lVar2 + 0xa24 != 0) && ((*(byte *)(lVar2 + 0xa5c) & 1) != 0)) {
    uVar3 = 1 << ((char)plVar1[8] - (char)*(undefined4 *)(lVar2 + 0x40) & 0x1fU);
    uVar4 = (ulonglong)uVar3;
    fVar6 = 1.0 / (float)(int)uVar3;
    FUN_14032d810((float)((ulonglong)*(uint *)((longlong)plVar1 + 0x44) % uVar4) * fVar6,
                  (1.0 - fVar6) - (float)((ulonglong)*(uint *)(plVar1 + 9) % uVar4) * fVar6,uVar4,
                  DAT_140e62000,lVar2 + 0xa24,&local_res8,local_res10);
    uVar5 = (undefined4)local_res8;
  }
  *(undefined4 *)(plVar1 + 0x161) = uVar5;
  *(undefined4 *)((longlong)plVar1 + 0xb0c) = local_res10[0];
  FUN_1404b5370(plVar1);
  FUN_1404b4fa0(plVar1);
  FUN_1404b4d70(plVar1);
  *(uint *)((longlong)plVar1 + 0xad4) = *(uint *)((longlong)plVar1 + 0xad4) & 0xffffff63;
  *(uint *)((longlong)plVar1 + 0xad4) = *(uint *)((longlong)plVar1 + 0xad4) | 1;
  *(byte *)(plVar1 + 0x15b) = *(byte *)(plVar1 + 0x15b) & 0xfe;
  return 1;
}



/* 1404b79b0  FUN_1404b79b0  size=353 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 353 bytes, 72 instrs, 8 branches; callers: 1, callees: 4 */

ulonglong FUN_1404b79b0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  char *pcVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [8];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_15c;
  uint local_158;
  undefined4 local_14c;
  undefined8 local_128;
  longlong *local_120;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if (((4 < (int)param_2[8]) && (*(char *)(DAT_14080b510 + 0x1d54) != '\0')) &&
     (*(int *)(DAT_14080b510 + 0x1d58) == 0)) {
    pcVar3 = &DAT_1419b4498;
    if (DAT_1419b4490 != (char *)0x0) {
      pcVar3 = DAT_1419b4490;
    }
    if (*pcVar3 != '\0') {
      return (ulonglong)DAT_1419b4490 & 0xffffffffffffff00;
    }
  }
  *(uint *)((longlong)param_2 + 0xad4) = *(uint *)((longlong)param_2 + 0xad4) & 0xf8000008;
  *(uint *)((longlong)param_2 + 0xad4) = *(uint *)((longlong)param_2 + 0xad4) | 8;
  plVar4 = param_2;
  FUN_1405d2920(local_198);
  lVar1 = *plVar4;
  local_128 = *(undefined8 *)(lVar1 + 8);
  local_15c = *(undefined4 *)(lVar1 + 0x48);
  local_190 = *(undefined8 *)(lVar1 + 0x18);
  uStack_188 = *(undefined8 *)(lVar1 + 0x20);
  local_180 = *(undefined4 *)(lVar1 + 0x28);
  uStack_17c = *(undefined4 *)(lVar1 + 0x2c);
  uStack_178 = *(undefined4 *)(lVar1 + 0x30);
  uStack_174 = *(undefined4 *)(lVar1 + 0x34);
  local_170 = *(undefined4 *)(lVar1 + 0x38);
  uStack_16c = *(undefined4 *)(lVar1 + 0x3c);
  uStack_168 = *(undefined4 *)(lVar1 + 0x40);
  uStack_164 = *(undefined4 *)(lVar1 + 0x44);
  local_158 = *(byte *)((longlong)plVar4 + 0x4e) & 7;
  local_14c = 0x104;
  local_120 = param_2;
  cVar2 = FUN_1405d2a80(&DAT_141a07500,0xb,local_198);
  if (cVar2 == '\0') {
    if (*(longlong *)((longlong)param_2 + 0xacc) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)((longlong)param_2 + 0xacc) = 0;
    }
    *(uint *)((longlong)param_2 + 0xad4) = *(uint *)((longlong)param_2 + 0xad4) & 0xc8000000;
    *(uint *)((longlong)param_2 + 0xad4) = *(uint *)((longlong)param_2 + 0xad4) | 0x8000000;
    *(byte *)(param_2 + 0x15b) = *(byte *)(param_2 + 0x15b) & 0xfe;
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  FUN_14001b7b0(local_40);
  FUN_14001b7b0(local_60);
  FUN_14001b7b0(local_80);
  return uVar5;
}



/* 1404b7b20  FUN_1404b7b20  size=1058 */

/* [analysis] opengl-renderer; 1058 bytes, 223 instrs, 26 branches; api: glDisable (OPENGL32.DLL),
   glEnable (OPENGL32.DLL); text: "seTextureGenerator::UploadPlanetHeightMap"
   "seTextureGenerator::UploadPlanetThermalMap"; callers: 2, callees: 11 */

undefined8 FUN_1404b7b20(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  char *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  
  plVar6 = *(longlong **)(param_2 + 0x78);
  if (*plVar6 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(param_2 + 0x70);
  if (((*(int *)(param_2 + 0x3c) < 1) ||
      ((int)(uint)*(byte *)(*(longlong *)(*plVar6 + 8) + 0x11b8) < *(int *)(param_2 + 0x3c))) ||
     (DAT_141a08730 != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
    glDisable(0xbe2);
  }
  uVar7 = 1;
  switch(*(undefined4 *)(param_2 + 0x50)) {
  case 0:
  case 1:
    if (((lVar1 != 0) && (plVar6 != (longlong *)0x0)) &&
       ((cVar4 = FUN_1401949f0(&DAT_140830100,0,plVar6), cVar4 != '\0' &&
        (uVar2 = *(undefined8 *)((longlong)plVar6 + 0x114),
        *(int *)((longlong)plVar6 + 0x74) == DAT_1408302d4)))) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_1408302d8);
      (*DAT_1408016f8)(0x8c1a,0,0,0,(int)plVar6[0xc],DAT_140e61ff8,DAT_140e61ff8,1,
                       *(undefined4 *)(&DAT_140677e30 + (longlong)DAT_1408302d4 * 4),
                       *(undefined4 *)(&DAT_140677e90 + (longlong)DAT_1408302d4 * 4),uVar2);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
      if ((*(byte *)((longlong)plVar6 + 0x4c) & 0x40) != 0) {
        FUN_1402e6b90((longlong)plVar6 + 0xa24,DAT_140e61ff8,DAT_140e61ff8,
                      *(undefined4 *)((longlong)plVar6 + 0x74));
        FUN_1402e4d90((longlong)plVar6 + 0xa24,(longlong)plVar6 + 0x74);
        *(uint *)((longlong)plVar6 + 0xa5c) = *(uint *)((longlong)plVar6 + 0xa5c) & 0xffffff63;
        *(uint *)((longlong)plVar6 + 0xa5c) = *(uint *)((longlong)plVar6 + 0xa5c) | 1;
        *(byte *)(plVar6 + 0x14c) = *(byte *)(plVar6 + 0x14c) & 0xfe;
      }
      FUN_14030fb00(L"seTextureGenerator::UploadPlanetHeightMap");
      FUN_1402e6c30((longlong)plVar6 + 0x74);
      pcVar5 = &DAT_1419b3ca8;
      if (DAT_1419b3ca0 != (char *)0x0) {
        pcVar5 = DAT_1419b3ca0;
      }
      if (*pcVar5 != '\0') {
        FUN_1402eeed0(&DAT_140e60b40,0,(longlong)plVar6 + 0x5c,1);
      }
      *(undefined4 *)((longlong)plVar6 + 0x134) = 0x3f800000;
      *(undefined8 *)((longlong)plVar6 + 300) = 0;
      *(undefined8 *)((longlong)plVar6 + 0x11c) = 0;
      *(uint *)((longlong)plVar6 + 0x6c) = *(uint *)((longlong)plVar6 + 0x6c) & 0xffffffe3;
      *(uint *)((longlong)plVar6 + 0x6c) = *(uint *)((longlong)plVar6 + 0x6c) | 2;
      *(byte *)(plVar6 + 0xe) = *(byte *)(plVar6 + 0xe) & 0xfe;
      cVar4 = FUN_1402fb780(&DAT_140e60b40,plVar6,lVar1,*(undefined4 *)(param_2 + 0x3c));
      if (cVar4 != '\0') goto LAB_1404b7f00;
    }
    FUN_140063550(plVar6 + 0xc);
    plVar6 = plVar6 + 0x2b;
    break;
  case 2:
  case 3:
    cVar4 = FUN_1402ec140();
    if (cVar4 != '\0') goto LAB_1404b7f00;
    FUN_140063550(plVar6 + 0x4a);
    plVar6 = plVar6 + 0x69;
    break;
  default:
    goto switchD_1404b7bbc_caseD_4;
  case 8:
    if (((lVar1 != 0) && (plVar6 != (longlong *)0x0)) &&
       ((cVar4 = FUN_1401949f0(&DAT_140830100,8,plVar6), cVar4 != '\0' &&
        (uVar2 = *(undefined8 *)((longlong)plVar6 + 0x8d4),
        *(int *)((longlong)plVar6 + 0x834) == DAT_140830b54)))) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,DAT_140830b58);
      (*DAT_1408016f8)(0x8c1a,0,0,0,(int)plVar6[0x104],DAT_140e61ff8,DAT_140e61ff8,1,
                       *(undefined4 *)(&DAT_140677e30 + (longlong)DAT_140830b54 * 4),
                       *(undefined4 *)(&DAT_140677e90 + (longlong)DAT_140830b54 * 4),uVar2);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,0);
      FUN_14030fb00(L"seTextureGenerator::UploadPlanetThermalMap");
      FUN_1402e6c30((longlong)plVar6 + 0x834);
      pcVar5 = &DAT_1419b3ca8;
      if (DAT_1419b3ca0 != (char *)0x0) {
        pcVar5 = DAT_1419b3ca0;
      }
      if (*pcVar5 != '\0') {
        FUN_1402eeed0(&DAT_140e60b40,8,(longlong)plVar6 + 0x81c,1);
      }
      *(undefined4 *)((longlong)plVar6 + 0x8f4) = 0x3f800000;
      *(undefined8 *)((longlong)plVar6 + 0x8ec) = 0;
      *(undefined8 *)((longlong)plVar6 + 0x8dc) = 0;
      *(uint *)((longlong)plVar6 + 0x82c) = *(uint *)((longlong)plVar6 + 0x82c) & 0xffffffe3;
      *(uint *)((longlong)plVar6 + 0x82c) = *(uint *)((longlong)plVar6 + 0x82c) | 2;
      *(byte *)(plVar6 + 0x106) = *(byte *)(plVar6 + 0x106) & 0xfe;
      goto LAB_1404b7f00;
    }
    plVar6 = plVar6 + 0x104;
    break;
  case 9:
    cVar4 = FUN_1402ebcc0();
    if (cVar4 != '\0') goto LAB_1404b7f00;
    plVar6 = plVar6 + 0x123;
  }
  FUN_140063550(plVar6);
switchD_1404b7bbc_caseD_4:
  uVar7 = 0;
LAB_1404b7f00:
  if (bVar3) {
    glEnable(0xbe2);
  }
  return uVar7;
}



/* 1404b7f80  FUN_1404b7f80  size=2931 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2931 bytes, 663 instrs, 83 branches; api: FUN_14014aa00, FUN_1400a35a0; text:
   "seTexture::CombineHIandLO(): HI and LO textures must be 8 bit, has equ..."
   "seTexture::CombineHIandLO(): Compressed Formats are unsupported "; callers: 1, callees: 24 */

undefined8 FUN_1404b7f80(undefined8 param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  undefined8 *******pppppppuVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  int *piVar19;
  uint uVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  float fVar23;
  float extraout_XMM0_Da_03;
  undefined1 auStackY_3b8 [32];
  undefined8 *******local_370 [2];
  longlong local_360;
  ulonglong local_358;
  undefined4 local_348 [2];
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  uint local_2fc;
  int local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 local_230 [32];
  undefined1 local_210 [32];
  undefined1 local_1f0 [40];
  int local_1c8 [2];
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  undefined8 local_1b0;
  char local_19c;
  char local_19b;
  longlong local_198;
  undefined1 local_188 [72];
  undefined1 local_140 [24];
  undefined1 *local_128;
  int local_118 [2];
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  undefined8 local_100;
  char local_ec;
  char local_eb;
  longlong local_e8;
  undefined1 local_d8 [72];
  undefined1 local_90 [24];
  undefined1 *local_78;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_3b8;
  plVar4 = *(longlong **)(param_2 + 0x1e);
  if (*plVar4 == 0) {
    return 0;
  }
  lVar17 = *(longlong *)(param_2 + 0x1c);
  lVar5 = *(longlong *)(*plVar4 + 0x10);
  lVar8 = (longlong)(int)param_2[0x14];
  lVar16 = lVar8 * 0xf8;
  piVar19 = (int *)((longlong)plVar4 + lVar16 + 0x74);
  FUN_1405d0d10(param_2,local_370,0xffffffff);
  local_348[0] = *param_2;
  local_340 = *(undefined8 *)(param_2 + 2);
  uStack_338 = *(undefined8 *)(param_2 + 4);
  local_330 = *(undefined8 *)(param_2 + 6);
  uStack_328 = *(undefined8 *)(param_2 + 8);
  local_320 = *(undefined8 *)(param_2 + 10);
  uStack_318 = *(undefined8 *)(param_2 + 0xc);
  local_310 = param_2[0xe];
  local_30c = param_2[0xf];
  local_308 = param_2[0x10];
  local_304 = param_2[0x11];
  local_300 = param_2[0x12];
  local_2fc = param_2[0x13];
  local_2f8 = param_2[0x14];
  local_2f4 = param_2[0x15];
  local_2f0 = param_2[0x16];
  local_2e8 = *(undefined8 *)(param_2 + 0x18);
  local_2e0 = param_2[0x1a];
  local_2d8 = *(undefined8 *)(param_2 + 0x1c);
  local_2d0 = *(undefined8 *)(param_2 + 0x1e);
  local_2c8 = *(undefined8 *)(param_2 + 0x20);
  local_2c0 = *(undefined8 *)(param_2 + 0x22);
  uStack_2b8 = *(undefined8 *)(param_2 + 0x24);
  local_2b0 = *(undefined8 *)(param_2 + 0x26);
  uStack_2a8 = *(undefined8 *)(param_2 + 0x28);
  local_2a0 = *(undefined8 *)(param_2 + 0x2a);
  uStack_298 = *(undefined8 *)(param_2 + 0x2c);
  local_290 = *(undefined8 *)(param_2 + 0x2e);
  uStack_288 = *(undefined8 *)(param_2 + 0x30);
  local_280 = *(undefined8 *)(param_2 + 0x32);
  local_278 = *(undefined8 *)(param_2 + 0x34);
  uStack_270 = *(undefined8 *)(param_2 + 0x36);
  local_268 = *(undefined8 *)(param_2 + 0x38);
  local_260 = *(undefined8 *)(param_2 + 0x3a);
  uStack_258 = *(undefined8 *)(param_2 + 0x3c);
  local_250 = param_2[0x3e];
  uStack_24c = param_2[0x3f];
  uStack_248 = param_2[0x40];
  uStack_244 = param_2[0x41];
  local_240 = param_2[0x42];
  uStack_23c = param_2[0x43];
  uStack_238 = param_2[0x44];
  uStack_234 = param_2[0x45];
  FUN_14001a730(local_230,param_2 + 0x46);
  FUN_14001a730(local_210,param_2 + 0x4e);
  uVar22 = FUN_14001a730(local_1f0,param_2 + 0x56);
  cVar6 = FUN_140297340(uVar22,local_370);
  bVar21 = false;
  if (((param_2[0x14] == 2) && (lVar5 != 0)) && (*(longlong *)(lVar5 + 0x40) != 0)) {
    local_2fc = local_2fc | 0x4000000;
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    FUN_140019160(local_210,pppppppuVar14,local_360);
    uVar9 = FUN_1405d0d10(local_348,local_68);
    uVar22 = FUN_14001b050(local_1f0,uVar9);
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar22 = thunk_FUN_14014aa00();
    }
    cVar7 = FUN_140297340(uVar22,local_1f0);
    bVar21 = cVar7 == '\0';
  }
  if (cVar6 == '\0') {
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    FUN_140019160(local_210,pppppppuVar14,local_360);
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    if (local_360 == 0) {
      iVar13 = -1;
    }
    else {
      lVar10 = -1;
      if (local_360 + -1 != -1) {
        lVar10 = local_360 + -1;
      }
      lVar15 = lVar10 + 1 + (longlong)pppppppuVar14;
      lVar10 = thunk_FUN_1400a35a0(pppppppuVar14,lVar15,0x2e);
      iVar13 = -1;
      if (lVar10 != lVar15) {
        iVar13 = (int)lVar10 - (int)pppppppuVar14;
      }
    }
    if (iVar13 != -1) {
      FUN_140019750(local_210,(longlong)iVar13,&DAT_1406c3ef8);
    }
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    uVar22 = FUN_140019160(local_1f0,pppppppuVar14,local_360);
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    if (local_360 == 0) {
      iVar13 = -1;
    }
    else {
      lVar10 = -1;
      if (local_360 + -1 != -1) {
        lVar10 = local_360 + -1;
      }
      lVar15 = lVar10 + 1 + (longlong)pppppppuVar14;
      lVar10 = thunk_FUN_1400a35a0(pppppppuVar14,lVar15,0x2e);
      uVar22 = extraout_XMM0_Da;
      iVar13 = -1;
      if (lVar10 != lVar15) {
        iVar13 = (int)lVar10 - (int)pppppppuVar14;
      }
    }
    if (iVar13 != -1) {
      uVar22 = FUN_140019750(local_1f0,(longlong)iVar13,&DAT_1406c3efc);
    }
    cVar6 = FUN_140297340(uVar22,local_210);
    if ((cVar6 != '\0') && (cVar6 = FUN_140297340(extraout_XMM0_Da_00,local_1f0), cVar6 != '\0')) {
      local_2fc = local_2fc | 0x4000000;
      goto LAB_1404b85ba;
    }
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    FUN_140019160(local_210,pppppppuVar14,local_360);
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    if (local_360 == 0) {
      iVar13 = -1;
    }
    else {
      lVar10 = -1;
      if (local_360 + -1 != -1) {
        lVar10 = local_360 + -1;
      }
      lVar15 = lVar10 + 1 + (longlong)pppppppuVar14;
      lVar10 = thunk_FUN_1400a35a0(pppppppuVar14,lVar15,0x2e);
      iVar13 = -1;
      if (lVar10 != lVar15) {
        iVar13 = (int)lVar10 - (int)pppppppuVar14;
      }
    }
    if (iVar13 != -1) {
      FUN_140019750(local_210,(longlong)iVar13,&DAT_1406c3f00);
    }
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    uVar22 = FUN_140019160(local_1f0,pppppppuVar14,local_360);
    pppppppuVar14 = local_370;
    if (0xf < local_358) {
      pppppppuVar14 = local_370[0];
    }
    iVar13 = -1;
    if (local_360 != 0) {
      lVar10 = -1;
      if (local_360 + -1 != -1) {
        lVar10 = local_360 + -1;
      }
      lVar15 = lVar10 + 1 + (longlong)pppppppuVar14;
      lVar10 = thunk_FUN_1400a35a0(pppppppuVar14,lVar15,0x2e);
      uVar22 = extraout_XMM0_Da_01;
      if (lVar10 != lVar15) {
        iVar13 = (int)lVar10 - (int)pppppppuVar14;
      }
    }
    if (iVar13 != -1) {
      uVar22 = FUN_140019750(local_1f0,(longlong)iVar13,&DAT_1406c3f04);
    }
    cVar6 = FUN_140297340(uVar22,local_210);
    if ((cVar6 != '\0') && (cVar6 = FUN_140297340(extraout_XMM0_Da_02,local_1f0), cVar6 != '\0')) {
      local_2fc = local_2fc | 0x8000000;
      goto LAB_1404b85ba;
    }
    if (*(longlong *)(lVar16 + 100 + (longlong)plVar4) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(lVar16 + 100 + (longlong)plVar4) = 0;
    }
    puVar1 = (uint *)(lVar16 + 0x6c + (longlong)plVar4);
    *puVar1 = *puVar1 & 0xc8000000;
    puVar1 = (uint *)(lVar16 + 0x6c + (longlong)plVar4);
    *puVar1 = *puVar1 | 0x8000000;
    *(byte *)(plVar4 + lVar8 * 0x1f + 0xe) = *(byte *)(plVar4 + lVar8 * 0x1f + 0xe) & 0xfe;
    lVar17 = 0;
    piVar19 = (int *)(&DAT_14067a818 + (ulonglong)(uint)param_2[0x14] * 0x18);
    do {
      if (*piVar19 == 10) break;
      puVar1 = (uint *)((longlong)*piVar19 * 0xf8 + 0x5c + (longlong)plVar4);
      *puVar1 = *puVar1 | 1;
      lVar17 = lVar17 + 1;
      piVar19 = piVar19 + 1;
    } while (lVar17 < 2);
    if ((plVar4[1] != 0) && (local_2f8 == 0)) {
      *(undefined8 *)((longlong)plVar4 + 0x54) = *(undefined8 *)(plVar4[1] + 0x54);
      uVar9 = 0;
      goto LAB_1404b8a32;
    }
  }
  else {
LAB_1404b85ba:
    if (DAT_140807ed4 == '\0') {
      pcVar12 = &DAT_141a07b00;
      if (DAT_141a07af8 != (char *)0x0) {
        pcVar12 = DAT_141a07af8;
      }
      if (*pcVar12 == '\0') {
        piVar19[2] = piVar19[2] | 0x200000;
      }
    }
    if ((bVar21) || (((local_2fc >> 0x1a & 1) == 0 && ((local_2fc >> 0x1b & 1) == 0)))) {
      cVar6 = FUN_1402e5f10(piVar19,local_370);
      fVar23 = extraout_XMM0_Da_03;
    }
    else {
      FUN_1402e6ce0(local_118);
      FUN_1402e6ce0(local_1c8);
      local_1c0 = piVar19[2];
      local_110 = local_1c0;
      cVar6 = FUN_1402e5f10(local_118,local_210);
      if ((cVar6 == '\0') || (cVar6 = FUN_1402e5f10(local_1c8,local_1f0), cVar6 == '\0')) {
LAB_1404b8858:
        cVar6 = '\0';
      }
      else {
        cVar6 = '\x01';
        if ((local_2fc >> 0x1a & 1) == 0) {
          if ((local_2fc >> 0x1b & 1) != 0) {
            if (local_118[0] != 1) {
              FUN_1402e51f0(local_118,1,0xbf800000);
            }
            if (local_1c8[0] != 1) {
              FUN_1402e51f0(local_1c8,1,0xbf800000);
            }
            if ((local_118[0] - 0x11U < 6) || (local_1c8[0] - 0x11U < 6)) {
              pcVar12 = "seTexture::CombineHIandLO(): Compressed Formats are unsupported\n";
            }
            else {
              if (((((local_ec == local_19c) && (local_eb == '\x01')) && (local_19b == '\x01')) &&
                  ((local_10c == local_1bc && (local_108 == local_1b8)))) &&
                 (local_104 == local_1b4)) {
                piVar19[3] = local_10c;
                piVar19[4] = local_108;
                piVar19[5] = local_104;
                uVar20 = local_104 * local_108 * local_10c;
                *piVar19 = 5;
                FUN_1402e4030(piVar19);
                *(undefined1 *)((longlong)piVar19 + 0x2f) = 0;
                lVar10 = FUN_1402e6910(piVar19,0,1);
                *(longlong *)(piVar19 + 6) = lVar10;
                if (lVar10 != 0) {
                  FUN_1402e5a30(piVar19 + 0x22,lVar10);
                }
                puVar11 = *(undefined1 **)(lVar16 + 0x114 + (longlong)plVar4);
                if (0 < (int)uVar20) {
                  uVar18 = (ulonglong)uVar20;
                  do {
                    *puVar11 = *local_128;
                    uVar2 = *local_78;
                    local_128 = local_128 + 1;
                    local_78 = local_78 + 1;
                    puVar11[1] = uVar2;
                    puVar11 = puVar11 + 2;
                    uVar18 = uVar18 - 1;
                  } while (uVar18 != 0);
                }
                cVar6 = '\x01';
                goto LAB_1404b885b;
              }
              pcVar12 = 
              "seTexture::CombineHIandLO(): HI and LO textures must be 8 bit, has equal number of channels and equal dimensions\n"
              ;
            }
            FUN_14029dca0(pcVar12);
            goto LAB_1404b8858;
          }
        }
        else {
          if (local_118[0] != 3) {
            FUN_1402e51f0(local_118,3,0xbf800000);
          }
          if (local_1c8[0] != 1) {
            FUN_1402e51f0(local_1c8,1,0xbf800000);
          }
          cVar6 = FUN_1402e60f0(piVar19,local_118,local_1c8);
        }
      }
LAB_1404b885b:
      FUN_1402e58f0(local_140);
      local_1b0 = 0;
      FUN_14001b7b0(local_188);
      if (local_198 != 0) {
        (*DAT_140800db8)();
      }
      FUN_1402e58f0(local_90);
      local_100 = 0;
      fVar23 = (float)FUN_14001b7b0(local_d8);
      if (local_e8 != 0) {
        fVar23 = (float)(*DAT_140800db8)();
      }
    }
    if ((((int)param_2[0xf] < 1) || ((int)(uint)*(byte *)(lVar17 + 0x11b8) < (int)param_2[0xf])) ||
       (*(int *)(lVar5 + 8) != 1)) {
      bVar21 = false;
    }
    else {
      bVar21 = true;
    }
    iVar13 = param_2[0x14];
    if (iVar13 == 9) {
      iVar13 = 2;
    }
    iVar3 = DAT_140e61e3c;
    if ((&DAT_140830144)[(longlong)iVar13 * 0x20] == '\0') {
      iVar3 = (&DAT_140830134)[(longlong)iVar13 * 8];
    }
    if (*piVar19 != iVar3) {
      if (bVar21) {
        uVar22 = 0x3f800000;
      }
      else {
        uVar22 = 0;
      }
      fVar23 = (float)FUN_1402e51f0(piVar19,iVar3,uVar22);
    }
    if ((piVar19[3] != DAT_140e61ff8) || (piVar19[4] != DAT_140e61ff8)) {
      FUN_1404b1840(*plVar4,param_2[0x10]);
      fVar23 = (float)FUN_1402e19e0(piVar19);
    }
    if ((param_2[0x14] == 2) && (fVar23 = *(float *)(lVar5 + 0xf44), fVar23 != 1.0)) {
      fVar23 = (float)FUN_1402e2170(piVar19,1.0 / fVar23);
    }
    if (cVar6 != '\0') {
      if ((DAT_141a08730 == 2) && (DAT_141a07720 == '\0')) {
        cVar6 = FUN_1405d2a80(&DAT_141a07500,8);
        if (cVar6 == '\0') goto LAB_1404b89ee;
      }
      else {
        FUN_1404b7b20(fVar23,local_348);
      }
      uVar9 = 1;
      goto LAB_1404b8a32;
    }
LAB_1404b89ee:
    FUN_1402e6c30(piVar19);
    if (*(longlong *)(lVar16 + 100 + (longlong)plVar4) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(lVar16 + 100 + (longlong)plVar4) = 0;
    }
    puVar1 = (uint *)(lVar16 + 0x6c + (longlong)plVar4);
    *puVar1 = *puVar1 & 0xc8000000;
    puVar1 = (uint *)(lVar16 + 0x6c + (longlong)plVar4);
    *puVar1 = *puVar1 | 0x8000000;
    *(byte *)(plVar4 + lVar8 * 0x1f + 0xe) = *(byte *)(plVar4 + lVar8 * 0x1f + 0xe) & 0xfe;
  }
  uVar9 = 0;
LAB_1404b8a32:
  FUN_14001b7b0(local_1f0);
  FUN_14001b7b0(local_210);
  FUN_14001b7b0(local_230);
  if (0xf < local_358) {
    if ((0xfff < local_358 + 1) &&
       (0x1f < (ulonglong)((longlong)local_370[0] + (-8 - (longlong)local_370[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar9;
}



/* 1404b8b00  FUN_1404b8b00  size=526 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 526 bytes, 122 instrs, 16 branches; api: FUN_14014aa00; text: "Creating image
   "%s" "; callers: 1, callees: 10 */

undefined8 FUN_1404b8b00(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  char *pcVar3;
  longlong *plVar4;
  undefined8 *******pppppppuVar5;
  undefined1 auStackY_68 [32];
  undefined8 *******local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uVar1 = *(undefined8 *)(param_2 + 0x70);
  plVar4 = *(longlong **)(param_2 + 0x78);
  if (*plVar4 != 0) {
    pcVar3 = &DAT_141a07b00;
    if (DAT_141a07af8 != (char *)0x0) {
      pcVar3 = DAT_141a07af8;
    }
    if (*pcVar3 != '\0') {
      FUN_1405d0d10(param_2,local_38);
      pppppppuVar5 = local_38;
      if (0xf < local_20) {
        pppppppuVar5 = local_38[0];
      }
      FUN_14029dec0("Creating image \"%s\"\n",pppppppuVar5);
      if (0xf < local_20) {
        if ((0xfff < local_20 + 1) &&
           (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    switch(*(undefined4 *)(param_2 + 0x50)) {
    case 0:
    case 1:
      cVar2 = FUN_1402fab70(&DAT_140e60b40,plVar4,uVar1,*(undefined4 *)(param_2 + 0x3c));
      if ((cVar2 != '\0') &&
         (cVar2 = FUN_1402fb780(&DAT_140e60b40,plVar4,uVar1,*(undefined4 *)(param_2 + 0x3c)),
         cVar2 != '\0')) {
        return 1;
      }
      FUN_140063550(plVar4 + 0xc);
      plVar4 = plVar4 + 0x2b;
      break;
    case 2:
    case 3:
      cVar2 = FUN_1402fba00(&DAT_140e60b40,plVar4,uVar1,*(undefined4 *)(param_2 + 0x3c));
      if (cVar2 != '\0') {
        return 1;
      }
      FUN_140063550(plVar4 + 0x4a);
      plVar4 = plVar4 + 0x69;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      cVar2 = FUN_1402ec660(&DAT_140e60b40,plVar4,uVar1,*(undefined4 *)(param_2 + 0x3c));
      if (cVar2 != '\0') {
        return 1;
      }
      FUN_140063550(plVar4 + 0x88);
      FUN_140063550(plVar4 + 0xa7);
      FUN_140063550(plVar4 + 0xc6);
      plVar4 = plVar4 + 0xe5;
      break;
    case 8:
      cVar2 = FUN_1402fc810(&DAT_140e60b40,plVar4,uVar1,*(undefined4 *)(param_2 + 0x3c));
      if (cVar2 != '\0') {
        return 1;
      }
      plVar4 = plVar4 + 0x104;
      break;
    default:
      goto LAB_1404b8c2a;
    }
    FUN_140063550(plVar4);
  }
LAB_1404b8c2a:
  return 0;
}



/* 1404b8d40  FUN_1404b8d40  size=318 */

/* [analysis] engine; 318 bytes, 76 instrs, 16 branches; callers: 0, callees: 3 */

ulonglong FUN_1404b8d40(undefined8 param_1,longlong *param_2,uint param_3,byte param_4)

{
  char *in_RAX;
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  int *piVar5;
  
  if (*param_2 != 0) {
    lVar2 = (ulonglong)param_4 * 10 + (longlong)(int)param_3;
    in_RAX = (char *)(lVar2 * 3);
    lVar2 = lVar2 * 0x18;
    if (*(int *)(&DAT_14067a814 + lVar2) != 8) {
      if (((4 < (int)param_2[8]) && (*(char *)(DAT_14080b510 + 0x1d54) != '\0')) &&
         (*(int *)(DAT_14080b510 + 0x1d58) == 0)) {
        pcVar3 = &DAT_1419b4498;
        if (DAT_1419b4490 != (char *)0x0) {
          pcVar3 = DAT_1419b4490;
        }
        in_RAX = DAT_1419b4490;
        if (*pcVar3 != '\0') goto LAB_1404b8e67;
      }
      if (DAT_141a08730 == 0) {
        in_RAX = (char *)0x2;
        if (param_3 != 9) {
          in_RAX = (char *)(ulonglong)param_3;
        }
        if (*(int *)(&DAT_14083027c + (longlong)in_RAX * 0x110) == -1) goto LAB_1404b8e67;
      }
      lVar4 = 0;
      piVar5 = (int *)(&DAT_14067a820 + lVar2);
      do {
        in_RAX = (char *)(longlong)*piVar5;
        if (*piVar5 == 10) break;
        if ((param_2[(longlong)in_RAX * 0x1f + 0x28] == 0) ||
           (in_RAX = (char *)FUN_1405d2f90(param_2[(longlong)in_RAX * 0x1f + 0x28] + 4),
           (char)in_RAX == '\0')) goto LAB_1404b8e67;
        lVar4 = lVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (lVar4 < 2);
      if (((int)param_2[8] < 1) || (DAT_141a08730 == 0)) {
        uVar1 = FUN_1404b9120();
        return uVar1;
      }
      uVar1 = FUN_1404b8e90();
      return uVar1;
    }
  }
LAB_1404b8e67:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}



/* 1404b8e90  FUN_1404b8e90  size=636 */

/* [analysis] engine; 636 bytes, 150 instrs, 12 branches; callers: 2, callees: 1 */

ulonglong FUN_1404b8e90(undefined8 param_1,longlong *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar4 = DAT_1419b4e54;
  uVar5 = (ulonglong)DAT_1419b4e50;
  lVar9 = (longlong)param_3;
  if (DAT_1419b4e48 <= DAT_1419b4e50) {
    return uVar5 & 0xffffffffffffff00;
  }
  DAT_1419b4e50 = DAT_1419b4e50 + 1;
  fVar12 = 1.0;
  uVar8 = *(uint *)(*param_2 + 0x5c) & 1 << ((byte)param_3 & 0x1f);
  *(longlong **)(DAT_1419b4e54 + uVar5 * 0x10) = param_2;
  *(int *)(lVar4 + 8 + uVar5 * 0x10) = param_3;
  iVar2 = (int)param_2[8];
  if (iVar2 == 0) {
    fVar14 = 1.0;
  }
  else {
    fVar14 = 0.0;
  }
  if ((*(byte *)((longlong)param_2 + 0x4c) & 0x40) == 0) {
    fVar12 = 0.0;
  }
  pcVar6 = &DAT_1419b40d8;
  if (DAT_1419b40d0 != (char *)0x0) {
    pcVar6 = DAT_1419b40d0;
  }
  if (*pcVar6 == '\0') {
    iVar2 = 0x1e - iVar2;
  }
  fVar15 = (float)(iVar2 / 0x1e);
  fVar13 = *(float *)(&DAT_14067a810 + ((ulonglong)(-(uint)(uVar8 != 0) & 10) + lVar9) * 0x18);
  dVar10 = (double)FUN_1405eba00((double)param_2[0x15d] /
                                 (double)*(float *)(*(longlong *)(*param_2 + 0x10) + 0xf30),
                                 iVar2 / 0x1e,iVar2,-uVar8);
  dVar10 = dVar10 * -0.05000000074505806;
  dVar11 = 0.0;
  if ((0.0 <= dVar10) && (dVar11 = 1.0, dVar10 <= 1.0)) {
    dVar11 = dVar10;
  }
  piVar7 = &DAT_1419b45a8;
  if (DAT_1419b45a0 != (int *)0x0) {
    piVar7 = DAT_1419b45a0;
  }
  iVar2 = *piVar7;
  if (iVar2 == 0) {
    fVar13 = (((fVar12 * 10.0 + fVar14) * 10.0 + fVar15) * 10.0 + (float)dVar11) * 10.0 + fVar13;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        fVar12 = (fVar14 * 10.0 + fVar12) * 10.0 + (float)dVar11;
      }
      else {
        if (iVar2 != 3) goto LAB_1404b90c7;
        fVar12 = (fVar14 * 10.0 + (float)dVar11) * 10.0 + fVar12;
      }
      *(float *)(lVar4 + 0xc + uVar5 * 0x10) = (fVar12 * 10.0 + fVar15) * 10.0 + fVar13;
      goto LAB_1404b90c7;
    }
    fVar13 = (((fVar12 * 10.0 + fVar14) * 10.0 + fVar15) * 10.0 + fVar13) * 10.0 + (float)dVar11;
  }
  *(float *)(lVar4 + 0xc + uVar5 * 0x10) = fVar13;
LAB_1404b90c7:
  uVar3 = *(undefined4 *)(lVar4 + 0xc + uVar5 * 0x10);
  *(undefined4 *)((longlong)param_2 + 0xb04) = uVar3;
  puVar1 = (uint *)((longlong)param_2 + lVar9 * 0xf8 + 0x6c);
  *puVar1 = *puVar1 & 0xf8000008;
  puVar1 = (uint *)((longlong)param_2 + lVar9 * 0xf8 + 0x6c);
  *puVar1 = *puVar1 | 8;
  return CONCAT71((uint7)(uint3)((uint)uVar3 >> 8),1);
}



/* 1404b9120  FUN_1404b9120  size=419 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 419 bytes, 97 instrs, 9 branches; callers: 5, callees: 4 */

ulonglong FUN_1404b9120(undefined8 param_1,longlong *param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  uint uVar8;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [8];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_15c;
  uint local_158;
  uint local_14c;
  int local_148;
  undefined8 local_128;
  longlong *local_120;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  uVar8 = *(uint *)(*param_2 + 0x5c) & 1 << ((byte)param_3 & 0x1f);
  lVar4 = (longlong)param_3;
  uVar3 = 0;
  if (DAT_141a08894 == '\0') {
    lVar5 = lVar4;
    plVar7 = param_2;
    local_148 = param_3;
    FUN_1405d2920(local_198);
    local_14c = (&DAT_140830138)[lVar5 * 8];
    if (uVar8 != 0) {
      local_14c = local_14c | 0x100;
    }
    lVar5 = *plVar7;
    local_128 = *(undefined8 *)(lVar5 + 8);
    local_15c = *(undefined4 *)(lVar5 + 0x48);
    local_190 = *(undefined8 *)(lVar5 + 0x18);
    uStack_188 = *(undefined8 *)(lVar5 + 0x20);
    local_180 = *(undefined4 *)(lVar5 + 0x28);
    uStack_17c = *(undefined4 *)(lVar5 + 0x2c);
    uStack_178 = *(undefined4 *)(lVar5 + 0x30);
    uStack_174 = *(undefined4 *)(lVar5 + 0x34);
    local_170 = *(undefined4 *)(lVar5 + 0x38);
    uStack_16c = *(undefined4 *)(lVar5 + 0x3c);
    uStack_168 = *(undefined4 *)(lVar5 + 0x40);
    uStack_164 = *(undefined4 *)(lVar5 + 0x44);
    local_158 = *(byte *)((longlong)plVar7 + 0x4e) & 7;
    uVar6 = 9;
    if (uVar8 == 0) {
      uVar6 = 7;
    }
    local_120 = plVar7;
    cVar2 = FUN_1405d2a80(&DAT_141a07500,uVar6,local_198);
    if (cVar2 == '\0') {
      if (*(longlong *)((longlong)param_2 + lVar4 * 0xf8 + 100) != 0) {
        (*DAT_140800db8)();
        *(undefined8 *)((longlong)param_2 + lVar4 * 0xf8 + 100) = 0;
      }
      puVar1 = (uint *)((longlong)param_2 + lVar4 * 0xf8 + 0x6c);
      *puVar1 = *puVar1 & 0xf8000000;
      *(byte *)(param_2 + lVar4 * 0x1f + 0xe) = *(byte *)(param_2 + lVar4 * 0x1f + 0xe) & 0xfe;
      *puVar1 = *puVar1 & 0xcfffffff | 0x8000000;
      uVar3 = 0;
    }
    else {
      if (DAT_141a08730 != 0) {
        puVar1 = (uint *)((longlong)param_2 + lVar4 * 0xf8 + 0x6c);
        *puVar1 = *puVar1 & 0xf8000008;
        puVar1 = (uint *)((longlong)param_2 + lVar4 * 0xf8 + 0x6c);
        *puVar1 = *puVar1 | 8;
      }
      uVar3 = 1;
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
  }
  else {
    if (*(longlong *)((longlong)param_2 + lVar4 * 0xf8 + 100) != 0) {
      uVar3 = (*DAT_140800db8)();
      *(undefined8 *)((longlong)param_2 + lVar4 * 0xf8 + 100) = 0;
    }
    puVar1 = (uint *)((longlong)param_2 + lVar4 * 0xf8 + 0x6c);
    *puVar1 = *puVar1 & 0xc8000000;
    puVar1 = (uint *)((longlong)param_2 + lVar4 * 0xf8 + 0x6c);
    *puVar1 = *puVar1 | 0x8000000;
    *(byte *)(param_2 + lVar4 * 0x1f + 0xe) = *(byte *)(param_2 + lVar4 * 0x1f + 0xe) & 0xfe;
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}



/* 1404b92d0  FUN_1404b92d0  size=338 */

/* [analysis] engine; 338 bytes, 81 instrs, 10 branches; callers: 0, callees: 2 */

void FUN_1404b92d0(longlong param_1)

{
  char cVar1;
  ushort uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  
  iVar5 = *(int *)(param_1 + 0x540);
  if (iVar5 != 0) {
    uVar3 = 0;
    if (0 < iVar5) {
      do {
        *(short *)(*(longlong *)(param_1 + 0x54c) + uVar3 * 2) = (short)uVar3;
        uVar2 = (short)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        iVar5 = *(int *)(param_1 + 0x540);
      } while ((int)(uint)uVar2 < iVar5);
    }
    FUN_1404b9430(param_1,0,iVar5 + -1);
    uVar2 = 0;
    if (0 < *(int *)(param_1 + 0x540)) {
      do {
        uVar3 = (ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x54c) + (ulonglong)uVar2 * 2);
        cVar1 = FUN_1404b9120((ulonglong)uVar2,
                              *(undefined8 *)(*(longlong *)(param_1 + 0x544) + uVar3 * 0x10),
                              *(undefined4 *)(*(longlong *)(param_1 + 0x544) + 8 + uVar3 * 0x10));
        if (cVar1 == '\0') break;
        uVar2 = uVar2 + 1;
      } while ((int)(uint)uVar2 < *(int *)(param_1 + 0x540));
    }
    if ((int)(uint)uVar2 < *(int *)(param_1 + 0x540)) {
      do {
        plVar6 = (longlong *)
                 ((ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x54c) + (ulonglong)uVar2 * 2) *
                  0x10 + *(longlong *)(param_1 + 0x544));
        lVar4 = (longlong)(int)plVar6[1] * 0xf8 + *plVar6;
        if (*(longlong *)(lVar4 + 100) != 0) {
          (*DAT_140800db8)();
          *(undefined8 *)(lVar4 + 100) = 0;
        }
        *(uint *)(lVar4 + 0x6c) = *(uint *)(lVar4 + 0x6c) & 0xc8000000;
        uVar2 = uVar2 + 1;
        *(uint *)(lVar4 + 0x6c) = *(uint *)(lVar4 + 0x6c) | 0x8000000;
        *(byte *)(lVar4 + 0x70) = *(byte *)(lVar4 + 0x70) & 0xfe;
      } while ((int)(uint)uVar2 < *(int *)(param_1 + 0x540));
    }
  }
  return;
}



/* 1404b9430  FUN_1404b9430  size=321 */

/* [analysis] engine; 321 bytes, 82 instrs, 10 branches; callers: 4, callees: 0 */

void FUN_1404b9430(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar12 = (ulonglong)param_2;
  uVar13 = uVar12;
  do {
    lVar7 = *(longlong *)(param_1 + 0x54c);
    iVar6 = (int)uVar13 + param_3;
    lVar10 = *(longlong *)(param_1 + 0x544);
    uVar9 = uVar13 & 0xffffffff;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    fVar3 = *(float *)(lVar10 + 0xc +
                      (ulonglong)*(ushort *)(lVar7 + (longlong)(iVar6 >> 1) * 2) * 0x10);
    lVar11 = (longlong)param_3;
    iVar6 = param_3;
    do {
      uVar8 = (uint)uVar9;
      fVar4 = *(float *)(lVar10 + 0xc + (ulonglong)*(ushort *)(lVar7 + uVar12 * 2) * 0x10);
      while (fVar3 < fVar4) {
        lVar1 = uVar12 * 2;
        uVar12 = uVar12 + 1;
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        fVar4 = *(float *)(lVar10 + 0xc + (ulonglong)*(ushort *)(lVar7 + 2 + lVar1) * 0x10);
      }
      pfVar2 = (float *)(lVar10 + 0xc + (ulonglong)*(ushort *)(lVar7 + lVar11 * 2) * 0x10);
      if (*pfVar2 <= fVar3 && fVar3 != *pfVar2) {
        do {
          lVar1 = lVar11 * 2;
          lVar11 = lVar11 + -1;
          iVar6 = iVar6 + -1;
          pfVar2 = (float *)(lVar10 + 0xc + (ulonglong)*(ushort *)(lVar7 + -2 + lVar1) * 0x10);
        } while (*pfVar2 <= fVar3 && fVar3 != *pfVar2);
      }
      if (lVar11 < (longlong)uVar12) break;
      uVar8 = uVar8 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar5 = *(undefined2 *)(lVar7 + uVar12 * 2);
      iVar6 = iVar6 + -1;
      *(undefined2 *)(lVar7 + uVar12 * 2) = *(undefined2 *)(lVar7 + lVar11 * 2);
      uVar12 = uVar12 + 1;
      *(undefined2 *)(*(longlong *)(param_1 + 0x54c) + lVar11 * 2) = uVar5;
      lVar11 = lVar11 + -1;
      lVar7 = *(longlong *)(param_1 + 0x54c);
      lVar10 = *(longlong *)(param_1 + 0x544);
    } while ((longlong)uVar12 <= lVar11);
    if ((int)uVar13 < iVar6) {
      FUN_1404b9430(param_1,uVar13 & 0xffffffff,iVar6);
    }
    if (param_3 <= (int)uVar8) {
      return;
    }
    uVar13 = (ulonglong)uVar8;
  } while( true );
}



/* 1404b9580  FUN_1404b9580  size=113 */

/* [analysis] win32-platform; 113 bytes, 26 instrs, 5 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Destroying terrain node cache ";
   callers: 0, callees: 2 */

void FUN_1404b9580(void)

{
  longlong lVar1;
  char cVar2;
  
  FUN_14029dec0("Destroying terrain node cache\n");
  while( true ) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    lVar1 = DAT_1419b4dcc;
    if (DAT_1419b4dcc == 0) break;
    if (DAT_1419b4e00 != (code *)0x0) {
      cVar2 = (*DAT_1419b4e00)(DAT_1419b4dcc);
      if (cVar2 == '\0') break;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
    FUN_1404bac40(&DAT_1419b4910,lVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001404b95ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
  return;
}



/* 1404b9660  FUN_1404b9660  size=272 */

/* [analysis] engine; 272 bytes, 59 instrs, 8 branches; api: FUN_14014aa00; text: "Destroying
   terrain node cache "; callers: 0, callees: 3 */

void FUN_1404b9660(void)

{
  longlong lVar1;
  
  if (DAT_1419b4e18 != '\0') {
    FUN_14029dec0("Destroying terrain node cache\n");
    if (DAT_1419b4e54 != 0) {
      thunk_FUN_14014aa00();
    }
    if (DAT_1419b4e5c != 0) {
      thunk_FUN_14014aa00();
    }
    DAT_1419b4db0 = 0;
    if (DAT_1419b4db4 != 0) {
      FUN_140063330();
    }
    DAT_1419b4db4 = 0;
    FUN_14032d080(&DAT_1419b4c30);
    FUN_14032d080(&DAT_1419b4cd0);
    lVar1 = 0x1419b4a5c;
    do {
      if (DAT_140807baa != '\0') {
        *(undefined8 *)(lVar1 + -0xc) = 0;
        (*DAT_140802030)(1,lVar1);
        *(undefined8 *)(lVar1 + -4) = 0;
      }
      lVar1 = lVar1 + 0x14;
    } while (lVar1 < 0x1419b4b9c);
    lVar1 = 0x1419b491c;
    do {
      if (DAT_140807baa != '\0') {
        *(undefined8 *)(lVar1 + -0xc) = 0;
        (*DAT_140802030)(1,lVar1);
        *(undefined8 *)(lVar1 + -4) = 0;
      }
      lVar1 = lVar1 + 0x14;
    } while (lVar1 < 0x1419b4a5c);
  }
  return;
}



/* 1404b9780  FUN_1404b9780  size=584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 584 bytes, 102 instrs, 5 branches; text: "Initializing terrain node cache ";
   callers: 1, callees: 6 */

void FUN_1404b9780(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined4 local_48 [16];
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dec0("Initializing terrain node cache\n");
    local_48[0] = 0;
    puVar4 = local_48;
    local_48[1] = 1;
    puVar6 = &DAT_1419b4910;
    local_48[2] = 0x100;
    lVar5 = 0x10;
    local_48[3] = 0x101;
    local_48[4] = 0x10000;
    local_48[5] = 0x10001;
    local_48[6] = 0x10100;
    local_48[7] = 0x10101;
    local_48[8] = 0x1000000;
    local_48[9] = 0x1000001;
    local_48[10] = 0x1000100;
    local_48[0xb] = 0x1000101;
    local_48[0xc] = 0x1010000;
    local_48[0xd] = 0x1010001;
    local_48[0xe] = 0x1010100;
    local_48[0xf] = 0x1010101;
    do {
      FUN_14032c570(puVar6,DAT_14075f7d0,*puVar4,0,0);
      puVar6 = (undefined8 *)((longlong)puVar6 + 0x14);
      puVar4 = puVar4 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    puVar4 = local_48;
    lVar5 = 0x10;
    puVar6 = &DAT_1419b4a50;
    do {
      FUN_14032c570(puVar6,DAT_14075f7d0,*puVar4,0,1);
      puVar6 = (undefined8 *)((longlong)puVar6 + 0x14);
      puVar4 = puVar4 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    FUN_14032d110(&DAT_1419b4b90);
    FUN_14032d5e0(&DAT_1419b4c30);
    FUN_14032d5e0(&DAT_1419b4cd0);
    DAT_1419b4e19 = DAT_1419b4e1c < 1;
    FUN_1404bab70(&DAT_1419b4910,0,0x44870000);
    _DAT_1419b4dd4 = 1000;
    DAT_1419b4e00 = FUN_1404b9dc0;
    DAT_1419b4da8 = 0xd70;
    _DAT_1419b4e08 = &LAB_1404b9db0;
    DAT_1419b4e10 = &LAB_1404b9db0;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)DAT_1419b4e48;
    uVar3 = SUB168(ZEXT816(0x10) * auVar1,0);
    DAT_1419b4db0 = 1;
    if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    DAT_1419b4e54 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (longlong)DAT_1419b4e48;
    uVar3 = SUB168(ZEXT816(2) * auVar2,0);
    if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    DAT_1419b4e5c = FUN_1400ca748(uVar3,&PTR_14062d8a0);
    if ((DAT_1419b4e54 == 0) || (DAT_1419b4e5c == 0)) {
      DAT_1419b4e48 = 0;
    }
    DAT_1419b4e18 = 1;
  }
  return;
}



/* 1404b99d0  FUN_1404b99d0  size=173 */

/* [analysis] win32-platform; 173 bytes, 37 instrs, 1 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 3 */

void FUN_1404b99d0(void *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)((longlong)param_1 + 0x510));
  *(undefined1 *)((longlong)param_1 + 0x4a0) = 0;
  if (*(longlong *)((longlong)param_1 + 0x4a4) != 0) {
    FUN_140063330();
  }
  *(undefined8 *)((longlong)param_1 + 0x4a4) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)((longlong)param_1 + 0x4c8));
  FUN_14032d080((longlong)param_1 + 0x3c0);
  FUN_14032d080((longlong)param_1 + 800);
  FUN_14032d080((longlong)param_1 + 0x280);
  _eh_vector_destructor_iterator_((void *)((longlong)param_1 + 0x140),0x14,0x10,FUN_140057870);
  _eh_vector_destructor_iterator_(param_1,0x14,0x10,FUN_140057870);
  return;
}



/* 1404b9a90  FUN_1404b9a90  size=691 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 691 bytes, 109 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 1, callees: 1 */

undefined8 * FUN_1404b9a90(void)

{
  _eh_vector_constructor_iterator_
            (&DAT_1419b4910,0x14,0x10,(_func_void_void_ptr *)&LAB_140057860,FUN_140057870);
  _eh_vector_constructor_iterator_
            (&DAT_1419b4a50,0x14,0x10,(_func_void_void_ptr *)&LAB_140057860,FUN_140057870);
  _DAT_1419b4b90 = 0;
  _DAT_1419b4b98 = 0;
  _DAT_1419b4be0 = 0;
  _DAT_1419b4ba0 = 0;
  _DAT_1419b4be8 = 0;
  _DAT_1419b4ba8 = 0;
  _DAT_1419b4bf0 = 0;
  _DAT_1419b4bb0 = 0;
  _DAT_1419b4bf8 = 0;
  _DAT_1419b4bb8 = 0;
  _DAT_1419b4c00 = 0;
  _DAT_1419b4bc0 = 0;
  _DAT_1419b4c08 = 0;
  _DAT_1419b4bc8 = 0;
  _DAT_1419b4c10 = 0;
  _DAT_1419b4bd0 = 0;
  _DAT_1419b4c18 = 0;
  _DAT_1419b4c20 = 0;
  _DAT_1419b4bdc = 0;
  _DAT_1419b4c30 = 0;
  _DAT_1419b4c38 = 0;
  _DAT_1419b4c80 = 0;
  _DAT_1419b4c40 = 0;
  _DAT_1419b4c88 = 0;
  _DAT_1419b4c48 = 0;
  _DAT_1419b4c90 = 0;
  _DAT_1419b4c50 = 0;
  _DAT_1419b4c98 = 0;
  _DAT_1419b4c58 = 0;
  _DAT_1419b4ca0 = 0;
  _DAT_1419b4c60 = 0;
  _DAT_1419b4ca8 = 0;
  _DAT_1419b4c68 = 0;
  _DAT_1419b4cb0 = 0;
  _DAT_1419b4c70 = 0;
  _DAT_1419b4cb8 = 0;
  _DAT_1419b4cc0 = 0;
  _DAT_1419b4c7c = 0;
  _DAT_1419b4cd0 = 0;
  _DAT_1419b4cd8 = 0;
  _DAT_1419b4d20 = 0;
  _DAT_1419b4ce0 = 0;
  _DAT_1419b4d28 = 0;
  _DAT_1419b4ce8 = 0;
  _DAT_1419b4d30 = 0;
  _DAT_1419b4cf0 = 0;
  _DAT_1419b4d38 = 0;
  _DAT_1419b4cf8 = 0;
  _DAT_1419b4d40 = 0;
  _DAT_1419b4d00 = 0;
  _DAT_1419b4d48 = 0;
  _DAT_1419b4d08 = 0;
  _DAT_1419b4d50 = 0;
  _DAT_1419b4d10 = 0;
  _DAT_1419b4d58 = 0;
  _DAT_1419b4d60 = 0;
  _DAT_1419b4d1c = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
  _DAT_1419b4d90 = 0;
  _DAT_1419b4d98 = 0;
  _DAT_1419b4da0 = 0;
  DAT_1419b4db0 = 0;
  DAT_1419b4dbc = 0;
  DAT_1419b4dc4 = 0;
  DAT_1419b4dcc = 0;
  DAT_1419b4db4 = 0;
  _DAT_1419b4dd4 = 0;
  DAT_1419b4e00 = 0;
  _DAT_1419b4e08 = 0;
  DAT_1419b4e10 = 0;
  DAT_1419b4e18 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4e20);
  DAT_1419b4e1c = 0;
  DAT_1419b4e64 = 0;
  _DAT_1419b4d78 = 0;
  _DAT_1419b4d88 = 0;
  _DAT_1419b4e48 = 0x10;
  DAT_1419b4e50 = 0;
  DAT_1419b4e54 = 0;
  _DAT_1419b4d70 = 0;
  _DAT_1419b4d80 = 0;
  return &DAT_1419b4910;
}



/* 1404b9dc0  FUN_1404b9dc0  size=218 */

/* [analysis] engine; 218 bytes, 62 instrs, 16 branches; callers: 0, callees: 1 */

undefined8 FUN_1404b9dc0(longlong param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  
  uVar1 = *(uint *)(param_1 + 0xad4);
  if (((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 4) == 0)) {
    if ((uVar1 >> 0xe & 1) != 0) {
      return 0;
    }
    cVar2 = FUN_1405d2f90(param_1 + 0xacc);
    if ((cVar2 == '\0') && ((*(byte *)(param_1 + 0xad4) & 1) == 0)) {
      return 0;
    }
  }
  uVar1 = *(uint *)(param_1 + 0xa5c);
  if ((((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 4) == 0)) &&
     (((uVar1 >> 0xe & 1) != 0 ||
      ((cVar2 = FUN_1405d2f90(param_1 + 0xa54), cVar2 == '\0' &&
       ((*(byte *)(param_1 + 0xa5c) & 1) == 0)))))) {
    return 0;
  }
  lVar3 = 0;
  param_1 = param_1 + 100;
  do {
    uVar1 = *(uint *)(param_1 + 8);
    if (((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 4) == 0)) {
      if ((uVar1 >> 0xe & 1) != 0) {
        return 0;
      }
      cVar2 = FUN_1405d2f90(param_1);
      if ((cVar2 == '\0') && ((*(byte *)(param_1 + 8) & 1) == 0)) {
        return 0;
      }
    }
    lVar3 = lVar3 + 1;
    param_1 = param_1 + 0xf8;
    if (9 < lVar3) {
      return 1;
    }
  } while( true );
}



/* 1404b9ea0  FUN_1404b9ea0  size=15 */

/* [analysis] engine; 15 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404b9ea0(void)

{
  FUN_1404b1060();
  return;
}



/* 1404b9f00  FUN_1404b9f00  size=1392 */

/* [analysis] opengl-renderer; 1392 bytes, 326 instrs, 55 branches; api: glDisable (OPENGL32.DLL),
   glPolygonMode (OPENGL32.DLL), glLineWidth (OPENGL32.DLL), glEnable (OPENGL32.DLL), glCullFace
   (OPENGL32.DLL), glDepthMask (OPENGL32.DLL); text: "seFBO::Unbind"; callers: 4, callees: 17 */

char FUN_1404b9f00(undefined8 param_1,int param_2)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  ushort uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  byte bVar15;
  longlong lVar16;
  bool bVar17;
  undefined4 uVar18;
  ushort local_res18;
  longlong local_res20;
  
  if (DAT_1407faee2 == 0) {
    return '\x01';
  }
  if (((param_2 - 1U & 0xfffffffd) == 0) && (DAT_1419b4e50 != 0)) {
    uVar11 = 0;
    if (0 < DAT_1419b4e50) {
      do {
        *(short *)(DAT_1419b4e5c + uVar11 * 2) = (short)uVar11;
        uVar10 = (short)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
      } while ((int)(uint)uVar10 < DAT_1419b4e50);
    }
    FUN_1404b9430(&DAT_1419b4910,0,DAT_1419b4e50 + -1);
    uVar10 = 0;
    if (0 < DAT_1419b4e50) {
      do {
        uVar11 = (ulonglong)*(ushort *)(DAT_1419b4e5c + (ulonglong)uVar10 * 2);
        cVar5 = FUN_1404b9120((ulonglong)uVar10,*(undefined8 *)(DAT_1419b4e54 + uVar11 * 0x10),
                              *(undefined4 *)(DAT_1419b4e54 + 8 + uVar11 * 0x10));
        if (cVar5 == '\0') break;
        uVar10 = uVar10 + 1;
      } while ((int)(uint)uVar10 < DAT_1419b4e50);
    }
    if ((int)(uint)uVar10 < DAT_1419b4e50) {
      do {
        uVar11 = (ulonglong)*(ushort *)(DAT_1419b4e5c + (ulonglong)uVar10 * 2);
        lVar13 = *(longlong *)(DAT_1419b4e54 + uVar11 * 0x10);
        lVar12 = (longlong)*(int *)(DAT_1419b4e54 + 8 + uVar11 * 0x10) * 0xf8;
        if (*(longlong *)(lVar12 + 100 + lVar13) != 0) {
          (*DAT_140800db8)();
          *(undefined8 *)(lVar12 + 100 + lVar13) = 0;
        }
        puVar1 = (uint *)(lVar12 + 0x6c + lVar13);
        *puVar1 = *puVar1 & 0xc8000000;
        uVar10 = uVar10 + 1;
        puVar1 = (uint *)(lVar12 + 0x6c + lVar13);
        *puVar1 = *puVar1 | 0x8000000;
        pbVar2 = (byte *)(lVar12 + 0x70 + lVar13);
        *pbVar2 = *pbVar2 & 0xfe;
      } while ((int)(uint)uVar10 < DAT_1419b4e50);
    }
  }
  FUN_1401e3df0(&PTR_s_RenderLandNodesTime_140799720);
  piVar9 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar14 = *piVar9;
  if (iVar14 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar14 == 1) || (iVar14 == 2)) || (iVar14 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  pcVar6 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar6 = DAT_1419f9a10;
  }
  if (*pcVar6 == '\0') {
    glDisable(0xb44);
  }
  pcVar6 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar6 = DAT_1419f9910;
  }
  if (*pcVar6 != '\0') {
    glPolygonMode(0x408,0x1b01);
    glLineWidth(DAT_140e65aa8);
  }
  if (param_2 == 3) {
    glEnable(0xb71);
  }
  local_res20 = 0;
  local_res18 = 0;
  lVar13 = 0;
  iVar14 = -1;
  bVar17 = true;
  bVar15 = 0xff;
  cVar5 = '\x01';
  if (DAT_1407faee2 != 0) {
    do {
      lVar12 = DAT_1407faee8;
      if (cVar5 == '\0') break;
      lVar16 = (ulonglong)*(ushort *)(DAT_1407faef0 + (ulonglong)local_res18 * 2) * 0x94;
      lVar13 = **(longlong **)(lVar16 + DAT_1407faee8);
      if (lVar13 != local_res20) {
        uVar7 = 0x404;
        if ((*(byte *)(lVar13 + 0xca5) & 1) == 0) {
          uVar7 = 0x405;
        }
        glCullFace(uVar7);
        if (param_2 == 3) {
          bVar17 = (*(byte *)(lVar13 + 0xca4) & 0x14) != 0;
          if (bVar17) {
            glEnable(0xbe2);
          }
          else {
            glDisable();
          }
          glDepthMask(!bVar17);
        }
        bVar17 = *(int *)(lVar13 + 0x48) == 0;
        uVar18 = DAT_1419b4cd0;
        if (*(int *)(lVar13 + 0x48) != 0) {
          uVar18 = DAT_1419b4c30;
        }
        (*DAT_1408011f8)(uVar18);
        FUN_1404b0a60(lVar13,0);
        FUN_1404ae4a0(lVar13);
        iVar14 = -1;
        bVar15 = 0xff;
        local_res20 = lVar13;
      }
      iVar4 = *(int *)(lVar16 + 0x8c + lVar12);
      if (iVar4 != iVar14) {
        if (iVar14 != -1) {
          FUN_1402d3300(*(undefined8 *)(lVar13 + 0xa0));
        }
        if ((*(byte *)(lVar13 + 0xca4) & 4) == 0) {
          cVar5 = FUN_1404b0e80(lVar13,0,iVar4);
        }
        else {
          cVar5 = FUN_1404b0d80();
        }
        if (cVar5 == '\0') break;
        (*DAT_1408026a0)(**(undefined4 **)(lVar13 + 0xa0));
        bVar15 = 0xff;
        iVar14 = iVar4;
      }
      bVar3 = *(byte *)(lVar16 + 0x90 + lVar12);
      *(uint *)(lVar13 + 0x658) = (uint)bVar3;
      if (bVar3 != bVar15) {
        FUN_1404ae4a0(lVar13);
        bVar15 = bVar3;
      }
      uVar18 = FUN_1404af8e0(lVar13,lVar12 + 8 + lVar16,*(undefined8 *)(lVar16 + lVar12));
      uVar7 = FUN_140195db0(uVar18,0x5a0,0);
      FUN_1405f3b80(uVar7,lVar13 + 0xb0,0x5a0);
      puVar8 = &DAT_1419b4cd0;
      if (!bVar17) {
        puVar8 = &DAT_1419b4c30;
      }
      FUN_14032cfc0(puVar8,*(undefined4 *)(lVar16 + 0x88 + lVar12));
      local_res18 = local_res18 + 1;
    } while (local_res18 < DAT_1407faee2);
    if ((lVar13 != 0) && (*(longlong *)(lVar13 + 0xa0) != 0)) {
      FUN_1402d3300();
    }
  }
  pcVar6 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar6 = DAT_1419f9910;
  }
  if (*pcVar6 != '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  pcVar6 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar6 = DAT_1419f9a10;
  }
  if (*pcVar6 == '\0') {
    glEnable(0xb44);
  }
  glCullFace(0x405);
  if (param_2 == 3) {
    glEnable(0xbe2);
    glDisable(0xb71);
LAB_1404ba3af:
    if (DAT_140807ed4 == '\0') {
LAB_1404ba3d2:
      if (DAT_140ea8050 != 1) goto LAB_1404ba3e0;
    }
    else {
      piVar9 = &DAT_140e80ab8;
      if (DAT_140e80ab0 != (int *)0x0) {
        piVar9 = DAT_140e80ab0;
      }
      if (*piVar9 == 0) goto LAB_1404ba3d2;
    }
    FUN_1404aaca0();
  }
  else if (param_2 == 2) goto LAB_1404ba3af;
LAB_1404ba3e0:
  piVar9 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar14 = *piVar9;
  if (iVar14 == 0) {
    lVar13 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar14 != 1) && (iVar14 != 2)) && (iVar14 != 3)) goto LAB_1404ba431;
    lVar13 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar13 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_1404ba431:
  FUN_1401e3e70(&PTR_s_RenderLandNodesTime_140799720);
  if ((param_2 - 1U & 0xfffffffd) == 0) {
    DAT_1419b4e4c = DAT_1419b4e50;
    DAT_1419b4e50 = 0;
  }
  return cVar5;
}



/* 1404ba480  FUN_1404ba480  size=1732 */

/* [analysis] engine; 1732 bytes, 412 instrs, 47 branches; callers: 2, callees: 2 */

void FUN_1404ba480(longlong param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  double local_b8 [5];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  double local_78;
  undefined1 local_68 [96];
  
  iVar14 = 0;
  *(undefined8 *)(param_1 + 8) = param_2;
  *(longlong *)(param_1 + 0x10) = param_4;
  uVar5 = param_3[1];
  *(undefined8 *)(param_1 + 0x18) = *param_3;
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  uVar1 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar2 = *(undefined4 *)(param_3 + 3);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  uVar1 = *(undefined4 *)(param_3 + 4);
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x24);
  uVar3 = *(undefined4 *)(param_3 + 5);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(undefined4 *)(param_1 + 0x48) = param_5;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  uVar12 = *(uint *)(param_4 + 0xfb8) & 1;
  if (uVar12 == 0) {
    uVar6 = 0;
    uVar9 = 0;
    if ((*(uint *)(param_4 + 0xfb4) & 1) != 0) goto LAB_1404ba4ed;
  }
  else {
LAB_1404ba4ed:
    uVar9 = 0;
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0x58) = 1;
    if (uVar12 != 0) {
      uVar9 = 1;
      *(undefined4 *)(param_1 + 0x5c) = 1;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 2;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 2) != 0)) {
    uVar6 = uVar6 | 2;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 2;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 4;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 4) != 0)) {
    uVar6 = uVar6 | 4;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 4;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 8;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 8) != 0)) {
    uVar6 = uVar6 | 8;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 8;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 0x10;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 0x10) != 0)) {
    uVar6 = uVar6 | 0x10;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 0x10;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 0x20;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 0x20) != 0)) {
    uVar6 = uVar6 | 0x20;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 0x20;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 0x40;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 0x40) != 0)) {
    uVar6 = uVar6 | 0x40;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 0x40;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 0x80;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 0x80) != 0)) {
    uVar6 = uVar6 | 0x80;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 0x80;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 0x100;
  if ((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 0x100) != 0)) {
    uVar6 = uVar6 | 0x100;
    *(uint *)(param_1 + 0x58) = uVar6;
    if (uVar12 != 0) {
      uVar9 = uVar9 | 0x100;
      *(uint *)(param_1 + 0x5c) = uVar9;
    }
  }
  uVar12 = *(uint *)(param_4 + 0xfb8) & 0x200;
  if (((uVar12 != 0) || ((*(uint *)(param_4 + 0xfb4) & 0x200) != 0)) &&
     (*(uint *)(param_1 + 0x58) = uVar6 | 0x200, uVar12 != 0)) {
    uVar9 = uVar9 | 0x200;
    *(uint *)(param_1 + 0x5c) = uVar9;
  }
  iVar10 = DAT_140e62004 - DAT_14075f7d0;
  *(int *)(param_1 + 0x4c) = iVar10;
  if (iVar10 < 1) {
    iVar10 = 1;
    *(undefined4 *)(param_1 + 0x4c) = 1;
  }
  uVar12 = 0x1e;
  if (*(byte *)(param_4 + 0xfbd) < 0x1f) {
    uVar12 = (uint)*(byte *)(param_4 + 0xfbd);
  }
  *(uint *)(param_1 + 0x70) = uVar12;
  iVar11 = *(int *)(param_1 + 0x48);
  *(uint *)(param_1 + 0x6c) = uVar12;
  if ((iVar11 == 0) && ((uVar9 & 4) != 0)) {
    *(uint *)(param_1 + 0x74) = iVar10 + uVar12;
LAB_1404ba742:
    if ((uVar9 & 8) == 0) goto LAB_1404ba750;
    *(uint *)(param_1 + 0x78) = iVar10 + uVar12;
LAB_1404ba758:
    if ((uVar9 >> 8 & 1) == 0) goto LAB_1404ba76a;
    *(uint *)(param_1 + 0x8c) = iVar10 + uVar12;
  }
  else {
    *(uint *)(param_1 + 0x74) = uVar12;
    if (iVar11 == 0) goto LAB_1404ba742;
LAB_1404ba750:
    *(uint *)(param_1 + 0x78) = uVar12;
    if (iVar11 == 0) goto LAB_1404ba758;
LAB_1404ba76a:
    *(uint *)(param_1 + 0x8c) = uVar12;
    if (iVar11 != 0) goto LAB_1404ba77f;
  }
  if (uVar9 >> 9 != 0) {
    iVar14 = iVar10;
  }
LAB_1404ba77f:
  *(uint *)(param_1 + 0x90) = iVar14 + uVar12;
  iVar11 = iVar10 + uVar12;
  *(uint *)(param_1 + 0x7c) = uVar12 + 0x10 + iVar10;
  iVar14 = iVar11 + 0x10;
  *(int *)(param_1 + 0x80) = iVar14;
  *(int *)(param_1 + 0x84) = iVar14;
  *(int *)(param_1 + 0x88) = iVar14;
  *(int *)(param_1 + 0x54) = iVar11;
  *(int *)(param_1 + 0x50) = iVar11 + -3;
  *(undefined4 *)(param_1 + 0x60) = 0x1010101;
  *(undefined4 *)(param_1 + 100) = 0x1010101;
  *(undefined2 *)(param_1 + 0x68) = 0x101;
  FUN_1404b1d30(param_1);
  bVar8 = (char)*(undefined4 *)(param_1 + 0x6c) + -1 + (char)*(undefined4 *)(param_1 + 0x4c);
  if ((*(int *)(param_1 + 0x48) == 0) && (*(int *)(*(longlong *)(param_1 + 8) + 0x3c) < 5)) {
    bVar8 = bVar8 + 0x10;
  }
  lVar13 = *(longlong *)(param_1 + 0x10);
  local_b8[1] = 0.0;
  *(float *)(param_1 + 0xe68) =
       (*(float *)(lVar13 + 0xf30) * 6.2831855) / (float)(ulonglong)(4L << (bVar8 & 0x3f));
  local_b8[0] = (double)*(float *)(lVar13 + 0xf30);
  local_90 = 0;
  local_b8[2] = 0.0;
  local_b8[3] = 0.0;
  local_88 = 0;
  uStack_80 = 0;
  local_b8[4] = local_b8[0];
  local_78 = local_b8[0];
  puVar7 = (undefined8 *)FUN_140022320(local_68,&DAT_1407f4370,local_b8);
  local_b8[1] = 0.0;
  local_90 = 0;
  uVar5 = puVar7[1];
  *(undefined8 *)(param_1 + 0xcb0) = *puVar7;
  *(undefined8 *)(param_1 + 0xcb8) = uVar5;
  uVar5 = puVar7[3];
  *(undefined8 *)(param_1 + 0xcc0) = puVar7[2];
  *(undefined8 *)(param_1 + 0xcc8) = uVar5;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0xcd0) = puVar7[4];
  *(undefined8 *)(param_1 + 0xcd8) = uVar5;
  uVar5 = puVar7[7];
  *(undefined8 *)(param_1 + 0xce0) = puVar7[6];
  *(undefined8 *)(param_1 + 0xce8) = uVar5;
  *(undefined8 *)(param_1 + 0xcf0) = puVar7[8];
  local_b8[0] = (double)*(float *)(lVar13 + 0xf30);
  local_b8[2] = 0.0;
  local_b8[3] = 0.0;
  local_88 = 0;
  uStack_80 = 0;
  local_b8[4] = local_b8[0];
  local_78 = local_b8[0];
  puVar7 = (undefined8 *)FUN_140022320(local_68,&DAT_1407f43b8,local_b8);
  local_b8[1] = 0.0;
  local_90 = 0;
  uVar5 = puVar7[1];
  *(undefined8 *)(param_1 + 0xcf8) = *puVar7;
  *(undefined8 *)(param_1 + 0xd00) = uVar5;
  uVar5 = puVar7[3];
  *(undefined8 *)(param_1 + 0xd08) = puVar7[2];
  *(undefined8 *)(param_1 + 0xd10) = uVar5;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0xd18) = puVar7[4];
  *(undefined8 *)(param_1 + 0xd20) = uVar5;
  uVar5 = puVar7[7];
  *(undefined8 *)(param_1 + 0xd28) = puVar7[6];
  *(undefined8 *)(param_1 + 0xd30) = uVar5;
  *(undefined8 *)(param_1 + 0xd38) = puVar7[8];
  local_b8[0] = (double)*(float *)(lVar13 + 0xf30);
  local_b8[2] = 0.0;
  local_b8[3] = 0.0;
  local_88 = 0;
  uStack_80 = 0;
  local_b8[4] = local_b8[0];
  local_78 = local_b8[0];
  puVar7 = (undefined8 *)FUN_140022320(local_68,&DAT_1407f4400,local_b8);
  local_b8[1] = 0.0;
  uVar5 = puVar7[1];
  *(undefined8 *)(param_1 + 0xd40) = *puVar7;
  *(undefined8 *)(param_1 + 0xd48) = uVar5;
  uVar5 = puVar7[3];
  *(undefined8 *)(param_1 + 0xd50) = puVar7[2];
  *(undefined8 *)(param_1 + 0xd58) = uVar5;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0xd60) = puVar7[4];
  *(undefined8 *)(param_1 + 0xd68) = uVar5;
  uVar5 = puVar7[7];
  *(undefined8 *)(param_1 + 0xd70) = puVar7[6];
  *(undefined8 *)(param_1 + 0xd78) = uVar5;
  *(undefined8 *)(param_1 + 0xd80) = puVar7[8];
  local_b8[0] = (double)*(float *)(lVar13 + 0xf30);
  local_90 = 0;
  local_b8[2] = 0.0;
  local_b8[3] = 0.0;
  local_88 = 0;
  uStack_80 = 0;
  local_b8[4] = local_b8[0];
  local_78 = local_b8[0];
  puVar7 = (undefined8 *)FUN_140022320(local_68,&DAT_1407f4448,local_b8);
  local_b8[1] = 0.0;
  local_90 = 0;
  uVar5 = puVar7[1];
  *(undefined8 *)(param_1 + 0xd88) = *puVar7;
  *(undefined8 *)(param_1 + 0xd90) = uVar5;
  uVar5 = puVar7[3];
  *(undefined8 *)(param_1 + 0xd98) = puVar7[2];
  *(undefined8 *)(param_1 + 0xda0) = uVar5;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0xda8) = puVar7[4];
  *(undefined8 *)(param_1 + 0xdb0) = uVar5;
  uVar5 = puVar7[7];
  *(undefined8 *)(param_1 + 0xdb8) = puVar7[6];
  *(undefined8 *)(param_1 + 0xdc0) = uVar5;
  *(undefined8 *)(param_1 + 0xdc8) = puVar7[8];
  local_b8[0] = (double)*(float *)(lVar13 + 0xf30);
  local_b8[2] = 0.0;
  local_b8[3] = 0.0;
  local_88 = 0;
  uStack_80 = 0;
  local_b8[4] = local_b8[0];
  local_78 = local_b8[0];
  puVar7 = (undefined8 *)FUN_140022320(local_68,&DAT_1407f4490,local_b8);
  local_b8[1] = 0.0;
  local_90 = 0;
  uVar5 = puVar7[1];
  *(undefined8 *)(param_1 + 0xdd0) = *puVar7;
  *(undefined8 *)(param_1 + 0xdd8) = uVar5;
  uVar5 = puVar7[3];
  *(undefined8 *)(param_1 + 0xde0) = puVar7[2];
  *(undefined8 *)(param_1 + 0xde8) = uVar5;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0xdf0) = puVar7[4];
  *(undefined8 *)(param_1 + 0xdf8) = uVar5;
  uVar5 = puVar7[7];
  *(undefined8 *)(param_1 + 0xe00) = puVar7[6];
  *(undefined8 *)(param_1 + 0xe08) = uVar5;
  *(undefined8 *)(param_1 + 0xe10) = puVar7[8];
  local_b8[0] = (double)*(float *)(lVar13 + 0xf30);
  local_b8[2] = 0.0;
  local_b8[3] = 0.0;
  local_88 = 0;
  uStack_80 = 0;
  local_b8[4] = local_b8[0];
  local_78 = local_b8[0];
  puVar7 = (undefined8 *)FUN_140022320(local_68,&DAT_1407f44d8,local_b8);
  uVar5 = puVar7[1];
  *(undefined8 *)(param_1 + 0xe18) = *puVar7;
  *(undefined8 *)(param_1 + 0xe20) = uVar5;
  uVar5 = puVar7[3];
  *(undefined8 *)(param_1 + 0xe28) = puVar7[2];
  *(undefined8 *)(param_1 + 0xe30) = uVar5;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0xe38) = puVar7[4];
  *(undefined8 *)(param_1 + 0xe40) = uVar5;
  uVar5 = puVar7[7];
  *(undefined8 *)(param_1 + 0xe48) = puVar7[6];
  *(undefined8 *)(param_1 + 0xe50) = uVar5;
  *(undefined8 *)(param_1 + 0xe58) = puVar7[8];
  return;
}



/* 1404bab70  FUN_1404bab70  size=193 */

/* [analysis] engine; 193 bytes, 41 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_1404bab70(longlong param_1,float param_2,float param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x509) != '\0') {
    fVar4 = ((param_2 * 1241.43 * param_2 + param_2 * 2815.4 + 3438.88) *
            (param_3 * 3.56333 - 270.95)) / 3438.88;
    fVar4 = (float)FUN_1405eb2b0((fVar4 + fVar4) / 100.0 + 0.5);
    iVar1 = (int)(fVar4 * 100.0);
    iVar3 = 600;
    if ((599 < iVar1) && (iVar3 = iVar1, 20000 < iVar1)) {
      iVar3 = 20000;
    }
    *(int *)(param_1 + 0x50c) = iVar3;
    pcVar2 = &DAT_1419fa568;
    if (DAT_1419fa560 != (char *)0x0) {
      pcVar2 = DAT_1419fa560;
    }
    if (*pcVar2 != '\0') {
      *(int *)(param_1 + 0x50c) = iVar3 * 2;
    }
  }
  return;
}



/* 1404bac40  FUN_1404bac40  size=294 */

/* [analysis] engine; 294 bytes, 83 instrs, 19 branches; text: "seLandNodeCache::DeleteNode():
   Invalid node level (%i) or quadtree Bas..." "seLandNodeCache::DeleteNode(): BaseNode has quadtree
   == nullptr! " "seLandNodeCache:DeleteNode"; callers: 3, callees: 4 */

int FUN_1404bac40(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1404b7070(param_2);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 8) < 1) {
      if (*(int *)(param_2 + 8) == 0) {
        if (*(undefined8 **)(param_2[1] + 0x10) == param_2) {
          *(undefined8 *)(param_2[1] + 0x10) = 0;
        }
        if (*(undefined8 **)(param_2[1] + 0x18) == param_2) {
          *(undefined8 *)(param_2[1] + 0x18) = 0;
        }
        if (*(undefined8 **)(param_2[1] + 0x20) == param_2) {
          *(undefined8 *)(param_2[1] + 0x20) = 0;
        }
        if (*(undefined8 **)(param_2[1] + 0x28) == param_2) {
          *(undefined8 *)(param_2[1] + 0x28) = 0;
        }
        if (*(undefined8 **)(param_2[1] + 0x30) == param_2) {
          *(undefined8 *)(param_2[1] + 0x30) = 0;
        }
        if (*(undefined8 **)(param_2[1] + 0x38) == param_2) {
          *(undefined8 *)(param_2[1] + 0x38) = 0;
        }
      }
      else {
        puVar1 = (undefined8 *)*param_2;
        if (puVar1 == (undefined8 *)0x0) {
          FUN_14029dca0("seLandNodeCache::DeleteNode(): BaseNode has quadtree == nullptr!\n");
        }
        else if (param_2 == (undefined8 *)*puVar1) {
          *puVar1 = 0;
        }
        else {
          FUN_14029dca0(
                       "seLandNodeCache::DeleteNode(): Invalid node level (%i) or quadtree BaseNode pointer!\n"
                       );
        }
      }
    }
    else {
      if (*(undefined8 **)(param_2[1] + 0x10) == param_2) {
        *(undefined8 *)(param_2[1] + 0x10) = 0;
      }
      if (*(undefined8 **)(param_2[1] + 0x18) == param_2) {
        *(undefined8 *)(param_2[1] + 0x18) = 0;
      }
      if (*(undefined8 **)(param_2[1] + 0x20) == param_2) {
        *(undefined8 *)(param_2[1] + 0x20) = 0;
      }
      if (*(undefined8 **)(param_2[1] + 0x28) == param_2) {
        *(undefined8 *)(param_2[1] + 0x28) = 0;
      }
    }
    FUN_140063060(param_1 + 0x480,param_2);
  }
  FUN_14030fb00(L"seLandNodeCache:DeleteNode");
  return iVar2;
}



/* 1404badd0  FUN_1404badd0  size=54 */

/* [analysis] engine; 54 bytes, 19 instrs, 2 branches; callers: 7, callees: 1 */

undefined4 FUN_1404badd0(longlong param_1)

{
  char cVar1;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    cVar1 = FUN_1405d2f90(*(longlong *)(param_1 + 8) + 4);
    if (cVar1 != '\0') {
      return **(undefined4 **)(param_1 + 8);
    }
  }
  return 0xffffffff;
}



/* 1404bae10  FUN_1404bae10  size=123 */

/* [analysis] engine; 123 bytes, 30 instrs, 2 branches; callers: 4, callees: 4 */

void FUN_1404bae10(longlong param_1)

{
  FUN_1404b74d0();
  if (*(longlong *)(param_1 + 0xacc) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0xaac);
  *(undefined8 *)(param_1 + 0xa3c) = 0;
  FUN_14001b7b0(param_1 + 0xa64);
  if (*(longlong *)(param_1 + 0xa54) != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x5c),0xf8,10,FUN_140062ba0);
  return;
}



/* 1404baea0  FUN_1404baea0  size=620 */

/* [analysis] engine; 620 bytes, 99 instrs, 0 branches; callers: 5, callees: 3 */

longlong FUN_1404baea0(longlong param_1)

{
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x5c),0xf8,10,FUN_140063500,FUN_140062ba0);
  FUN_1402e6ce0(param_1 + 0xa24);
  *(undefined8 *)(param_1 + 0xacc) = 0;
  *(uint *)(param_1 + 0xad4) = *(uint *)(param_1 + 0xad4) & 0xc0000000;
  *(byte *)(param_1 + 0xad8) = *(byte *)(param_1 + 0xad8) & 0xfe;
  *(undefined8 *)(param_1 + 0xb10) = 0;
  *(undefined4 *)(param_1 + 0xb18) = 0;
  *(undefined8 *)(param_1 + 0xb1c) = 0;
  *(undefined8 *)(param_1 + 0xb24) = 0;
  *(undefined8 *)(param_1 + 0xb2c) = 0;
  *(undefined8 *)(param_1 + 0xb34) = 0;
  *(undefined8 *)(param_1 + 0xb3c) = 0;
  *(undefined8 *)(param_1 + 0xb44) = 0;
  *(undefined8 *)(param_1 + 0xb4c) = 0;
  *(undefined8 *)(param_1 + 0xb54) = 0;
  *(undefined8 *)(param_1 + 0xb5c) = 0;
  *(undefined8 *)(param_1 + 0xb68) = 0;
  *(undefined8 *)(param_1 + 0xb70) = 0;
  *(undefined8 *)(param_1 + 0xb78) = 0;
  *(undefined8 *)(param_1 + 0xb80) = 0;
  *(undefined8 *)(param_1 + 0xb88) = 0;
  *(undefined8 *)(param_1 + 0xb90) = 0;
  *(undefined8 *)(param_1 + 0xb98) = 0;
  *(undefined8 *)(param_1 + 0xba0) = 0;
  *(undefined8 *)(param_1 + 0xba8) = 0;
  *(undefined8 *)(param_1 + 0xbb0) = 0;
  *(undefined8 *)(param_1 + 3000) = 0;
  *(undefined8 *)(param_1 + 0xbc0) = 0;
  *(undefined8 *)(param_1 + 0xbc8) = 0;
  *(undefined8 *)(param_1 + 0xbd0) = 0;
  *(undefined8 *)(param_1 + 0xbd8) = 0;
  *(undefined8 *)(param_1 + 0xbe0) = 0;
  *(undefined8 *)(param_1 + 0xbe8) = 0;
  *(undefined8 *)(param_1 + 0xbf0) = 0;
  *(undefined8 *)(param_1 + 0xbf8) = 0;
  *(undefined8 *)(param_1 + 0xc00) = 0;
  *(undefined8 *)(param_1 + 0xc08) = 0;
  *(undefined8 *)(param_1 + 0xc10) = 0;
  *(undefined8 *)(param_1 + 0xc18) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined8 *)(param_1 + 0xc30) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0;
  *(undefined8 *)(param_1 + 0xc50) = 0;
  *(undefined8 *)(param_1 + 0xc58) = 0;
  *(undefined8 *)(param_1 + 0xc60) = 0;
  *(undefined8 *)(param_1 + 0xc68) = 0;
  *(undefined8 *)(param_1 + 0xc70) = 0;
  *(undefined8 *)(param_1 + 0xc78) = 0;
  *(undefined8 *)(param_1 + 0xc80) = 0;
  *(undefined8 *)(param_1 + 0xc88) = 0;
  *(undefined8 *)(param_1 + 0xc90) = 0;
  *(undefined8 *)(param_1 + 0xc98) = 0;
  *(undefined8 *)(param_1 + 0xca0) = 0;
  *(undefined8 *)(param_1 + 0xca8) = 0;
  *(undefined8 *)(param_1 + 0xcb0) = 0;
  *(undefined8 *)(param_1 + 0xcb8) = 0;
  *(undefined8 *)(param_1 + 0xcc0) = 0;
  *(undefined8 *)(param_1 + 0xcc8) = 0;
  *(undefined8 *)(param_1 + 0xcd0) = 0;
  *(undefined8 *)(param_1 + 0xcd8) = 0;
  *(undefined8 *)(param_1 + 0xce0) = 0;
  *(undefined8 *)(param_1 + 0xce8) = 0;
  *(undefined8 *)(param_1 + 0xcf0) = 0;
  *(undefined8 *)(param_1 + 0xcf8) = 0;
  *(undefined8 *)(param_1 + 0xd00) = 0;
  *(undefined8 *)(param_1 + 0xd08) = 0;
  *(undefined8 *)(param_1 + 0xd10) = 0;
  *(undefined8 *)(param_1 + 0xd18) = 0;
  *(undefined8 *)(param_1 + 0xd20) = 0;
  *(undefined8 *)(param_1 + 0xd28) = 0;
  *(undefined8 *)(param_1 + 0xd30) = 0;
  *(undefined8 *)(param_1 + 0xd38) = 0;
  *(undefined8 *)(param_1 + 0xd40) = 0;
  *(undefined8 *)(param_1 + 0xd48) = 0;
  *(undefined8 *)(param_1 + 0xd50) = 0;
  FUN_1404b7690(param_1);
  return param_1;
}



/* 1404bb110  FUN_1404bb110  size=216 */

/* [analysis] engine; 216 bytes, 38 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1404bb110(void)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  
  pfVar1 = (float *)&DAT_1419b5488;
  if (DAT_1419b5480 != (float *)0x0) {
    pfVar1 = DAT_1419b5480;
  }
  DAT_14075f7d4 = DAT_1419fbba4 * DAT_1419fbba4 * *pfVar1;
  puVar2 = &DAT_1419b4e98;
  if (DAT_1419b4e90 != (undefined4 *)0x0) {
    puVar2 = DAT_1419b4e90;
  }
  fVar3 = (float)FUN_1401df4c0(*puVar2,0x36a2ad2e);
  DAT_14080b570 = fVar3 / 2.3504431e-11;
  puVar2 = &DAT_1419b4fc8;
  if (DAT_1419b4fc0 != (undefined4 *)0x0) {
    puVar2 = DAT_1419b4fc0;
  }
  fVar3 = (float)FUN_1401df4c0(*puVar2,0x36a2ad2e);
  DAT_14080b574 = fVar3 / 2.3504431e-11;
  puVar2 = &DAT_1419b5228;
  if (DAT_1419b5220 != (undefined4 *)0x0) {
    puVar2 = DAT_1419b5220;
  }
  fVar3 = (float)FUN_1401df4c0(*puVar2,0x36a2ad2e);
  DAT_14080b56c = fVar3 / 2.3504431e-11;
  return;
}



/* 1404bb1f0  FUN_1404bb1f0  size=284 */

/* [analysis] engine; 284 bytes, 64 instrs, 4 branches; callers: 5, callees: 1 */

void FUN_1404bb1f0(longlong param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  
  uVar8 = 0;
  fVar10 = DAT_1419fba64 * DAT_1419fba64;
  if (*(int *)(param_1 + 0xc98) != 0) {
    do {
      lVar6 = uVar8 * 0x278;
      lVar1 = lVar6 + param_1;
      lVar2 = lVar6 + param_1;
      lVar3 = lVar6 + param_1;
      if ((*(byte *)(param_1 + 0xcb8) & 2) == 0) {
        fVar9 = (float)FUN_1404be340(param_1 + 8 + lVar6,param_2 * 1.7);
        fVar4 = *(float *)(lVar6 + 0x48 + param_1);
        fVar5 = *(float *)(lVar6 + 0x4c + param_1);
        *(float *)(lVar1 + 0x38) = fVar9 * *(float *)(lVar6 + 0x44 + param_1);
        *(float *)(lVar2 + 0x3c) = fVar9 * fVar4;
        *(float *)(lVar3 + 0x40) = fVar9 * fVar5;
      }
      if (*(int *)(lVar6 + 100 + param_1) == 6) {
        *(float *)(lVar1 + 0x38) = fVar10 * *(float *)(lVar1 + 0x38);
        *(float *)(lVar2 + 0x3c) = fVar10 * *(float *)(lVar2 + 0x3c);
        *(float *)(lVar3 + 0x40) = fVar10 * *(float *)(lVar3 + 0x40);
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)(param_1 + 0xc98));
  }
  return;
}



/* 1404bb390  FUN_1404bb390  size=1389 */

/* [analysis] engine; 1389 bytes, 287 instrs, 23 branches; callers: 1, callees: 3 */

void FUN_1404bb390(longlong *param_1,longlong param_2)

{
  double *pdVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  float *pfVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  bool bVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double local_d8;
  double local_d0;
  double local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 local_b4;
  undefined8 local_ac;
  
  uVar9 = (ulonglong)*(uint *)(param_1 + 0x193);
  lVar13 = uVar9 * 0x278;
  if ((*(byte *)(param_1 + 0x197) & 2) == 0) {
    fVar23 = 2.3504431e-11;
  }
  else {
    fVar23 = 3.1730983e-07;
  }
  lVar10 = *param_1;
  pdVar1 = (double *)(param_2 + 0x3778);
  dVar17 = *(double *)(param_2 + 0x3788);
  dVar20 = *(double *)(lVar10 + 0x418) - *pdVar1;
  dVar4 = *(double *)(lVar10 + 0x420) - *(double *)(param_2 + 0x3780);
  dVar5 = *(double *)(lVar10 + 0x428) - dVar17;
  dVar16 = dVar4 * dVar4 + dVar20 * dVar20 + dVar5 * dVar5;
  if (0.0 < dVar16) {
    if (dVar16 < 0.0) {
      dVar16 = (double)FUN_14014eb10();
    }
    else {
      auVar18._8_8_ = 0;
      auVar18._0_8_ = dVar16;
      auVar18 = sqrtpd(ZEXT816(0),auVar18);
      dVar16 = auVar18._0_8_;
    }
    dVar16 = 1.0 / dVar16;
    dVar20 = dVar20 * dVar16;
    dVar4 = dVar4 * dVar16;
    dVar5 = dVar5 * dVar16;
  }
  local_ac = 0;
  local_b4 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  dVar16 = (double)*(float *)(param_2 + 0x1af4) * 3.240779289444365e-14;
  dVar20 = dVar16 * dVar20 + *pdVar1;
  dVar17 = dVar16 * dVar5 + dVar17;
  dVar16 = dVar16 * dVar4 + *(double *)(param_2 + 0x3780);
  local_d8 = dVar20;
  local_d0 = dVar16;
  local_c8 = dVar17;
  FUN_1404da600(param_2,lVar10 + 0x418,*(undefined4 *)(lVar10 + 0x2b98),pdVar1,&local_d8,&local_c0,0
               );
  cVar6 = DAT_140807c3f;
  pfVar11 = (float *)&DAT_1419b5358;
  if (DAT_1419b5350 != (float *)0x0) {
    pfVar11 = DAT_1419b5350;
  }
  bVar15 = DAT_140807c3f != '\0';
  fVar22 = (float)local_ac * *pfVar11;
  param_1[uVar9 * 0x4f + 0xd] = param_2;
  uVar7 = 6;
  if (bVar15) {
    uVar7 = 8;
  }
  *(undefined4 *)(lVar13 + 100 + (longlong)param_1) = uVar7;
  param_1[uVar9 * 0x4f + 4] = (longlong)-dVar20;
  param_1[uVar9 * 0x4f + 5] = (longlong)-dVar16;
  param_1[uVar9 * 0x4f + 6] = (longlong)-dVar17;
  dVar17 = *(double *)(param_2 + 0x3780);
  fVar23 = fVar22 * fVar23;
  param_1[uVar9 * 0x4f + 1] = (longlong)*pdVar1;
  (param_1 + uVar9 * 0x4f + 1)[1] = (longlong)dVar17;
  param_1[uVar9 * 0x4f + 3] = *(longlong *)(param_2 + 0x3788);
  fVar21 = *(float *)(param_2 + 0x1110) - *(float *)(param_2 + 0x1118);
  *(undefined4 *)(param_1 + uVar9 * 0x4f + 10) = (undefined4)local_b4;
  param_1[uVar9 * 0x4f + 7] = CONCAT44(uStack_bc,local_c0);
  *(float *)(lVar13 + 0x54 + (longlong)param_1) = fVar22;
  *(float *)(lVar13 + 0x5c + (longlong)param_1) = fVar21;
  *(float *)(param_1 + uVar9 * 0x4f + 0xb) = fVar23;
  *(undefined4 *)(param_1 + uVar9 * 0x4f + 8) = uStack_b8;
  dVar17 = (double)param_1[uVar9 * 0x4f + 5] * (double)param_1[uVar9 * 0x4f + 5] +
           (double)param_1[uVar9 * 0x4f + 4] * (double)param_1[uVar9 * 0x4f + 4] +
           (double)param_1[uVar9 * 0x4f + 6] * (double)param_1[uVar9 * 0x4f + 6];
  if (dVar17 < 0.0) {
    dVar17 = (double)FUN_14014eb10();
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = dVar17;
    auVar18 = sqrtpd(ZEXT816(0),auVar3);
    dVar17 = auVar18._0_8_;
  }
  fVar19 = DAT_14080b574;
  dVar20 = ((double)param_1[0x192] * 8.54993) / (double)*(float *)(param_2 + 0x1110) - 7.51763;
  dVar16 = 1.0;
  if (1.0 <= dVar20) {
    dVar16 = dVar20;
  }
  fVar21 = (0.0704205 / (fVar21 / (float)dVar17)) * (float)dVar16;
  if (1.0 <= fVar21) {
    fVar21 = 1.0;
  }
  *(float *)(param_1 + uVar9 * 0x4f + 0xc) = fVar21;
  fVar21 = DAT_14080b570;
  if (fVar22 < fVar19) {
    *(undefined8 *)(lVar13 + 0x54 + (longlong)param_1) = 0;
    *(undefined8 *)(lVar13 + 0x3c + (longlong)param_1) = 0;
    *(undefined4 *)(param_1 + uVar9 * 0x4f + 7) = 0;
    param_1[uVar9 * 0x4f + 9] = 0;
    *(undefined4 *)(lVar13 + 0x44 + (longlong)param_1) = 0;
    return;
  }
  if (fVar22 < DAT_14080b570) {
    fVar19 = (fVar22 - fVar19) / (DAT_14080b570 - fVar19);
    if (fVar19 <= 0.0) {
      fVar19 = 0.0;
    }
    fVar23 = fVar19 * fVar23;
    *(float *)(param_1 + uVar9 * 0x4f + 0xb) = fVar23;
    *(float *)(lVar13 + 0x54 + (longlong)param_1) = fVar19 * fVar22;
  }
  if ((*(byte *)(param_1 + 0x197) & 2) != 0) goto LAB_1404bb837;
  uVar2 = *(uint *)(param_1 + 0x193);
  uVar14 = 0;
  fVar21 = fVar21 * 2.3504431e-11;
  if (uVar2 < 4) {
    if (uVar2 != 0) {
      lVar10 = 0;
      goto LAB_1404bb7e5;
    }
  }
  else {
    pfVar11 = (float *)(param_1 + 0xa9);
    uVar8 = (uVar2 - 4 >> 2) + 1;
    uVar12 = (ulonglong)uVar8;
    uVar14 = uVar8 * 4;
    lVar10 = (ulonglong)uVar8 * 4;
    do {
      if (pfVar11[-0x139] != 8.40779e-45) {
        fVar23 = pfVar11[-0x13c];
        if (pfVar11[-0x13c] <= fVar21) {
          fVar23 = fVar21;
        }
        fVar21 = fVar23;
      }
      if (pfVar11[-0x9b] != 8.40779e-45) {
        fVar23 = pfVar11[-0x9e];
        if (pfVar11[-0x9e] <= fVar21) {
          fVar23 = fVar21;
        }
        fVar21 = fVar23;
      }
      if (pfVar11[3] != 8.40779e-45) {
        fVar23 = *pfVar11;
        if (*pfVar11 <= fVar21) {
          fVar23 = fVar21;
        }
        fVar21 = fVar23;
      }
      if (pfVar11[0xa1] != 8.40779e-45) {
        fVar23 = pfVar11[0x9e];
        if (pfVar11[0x9e] <= fVar21) {
          fVar23 = fVar21;
        }
        fVar21 = fVar23;
      }
      pfVar11 = pfVar11 + 0x278;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    if (uVar14 < uVar2) {
LAB_1404bb7e5:
      pfVar11 = (float *)(param_1 + lVar10 * 0x4f + 0xb);
      uVar12 = (ulonglong)(uVar2 - uVar14);
      do {
        if (pfVar11[3] != 8.40779e-45) {
          fVar23 = *pfVar11;
          if (*pfVar11 <= fVar21) {
            fVar23 = fVar21;
          }
          fVar21 = fVar23;
        }
        pfVar11 = pfVar11 + 0x9e;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  fVar23 = (float)FUN_1405eca10(*(float *)(param_1 + uVar9 * 0x4f + 0xb) / fVar21,0x3eb33333);
  *(float *)(param_1 + uVar9 * 0x4f + 0xb) = fVar23;
LAB_1404bb837:
  fVar22 = *(float *)(param_1 + uVar9 * 0x4f + 7);
  fVar21 = *(float *)(lVar13 + 0x3c + (longlong)param_1);
  fVar19 = *(float *)(param_1 + uVar9 * 0x4f + 8);
  *(float *)(param_1 + uVar9 * 0x4f + 7) = fVar23 * fVar22;
  *(float *)(lVar13 + 0x3c + (longlong)param_1) = fVar23 * fVar21;
  *(float *)(param_1 + uVar9 * 0x4f + 8) = fVar23 * fVar19;
  lVar10 = param_1[uVar9 * 0x4f + 8];
  *(longlong *)(lVar13 + 0x44 + (longlong)param_1) = param_1[uVar9 * 0x4f + 7];
  *(int *)(lVar13 + 0x4c + (longlong)param_1) = (int)lVar10;
  if (cVar6 == '\0') {
    fVar21 = DAT_1419fba64 * DAT_1419fba64;
    *(float *)(lVar13 + 0x3c + (longlong)param_1) =
         fVar21 * *(float *)(lVar13 + 0x3c + (longlong)param_1);
    *(float *)(param_1 + uVar9 * 0x4f + 7) = fVar23 * fVar22 * fVar21;
    *(float *)(param_1 + uVar9 * 0x4f + 8) = fVar21 * fVar23 * fVar19;
  }
  param_1[uVar9 * 0x4f + 0x4e] = 0;
  *(undefined4 *)(param_1 + uVar9 * 0x4f + 0x4f) = 0;
  return;
}



/* 1404bb960  FUN_1404bb960  size=405 */

/* [analysis] engine; 405 bytes, 85 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_1404bb960(longlong param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if ((param_2 == 6) || (param_2 == 7)) {
    dVar2 = *(double *)(param_1 + 0xc78);
    dVar3 = *(double *)(param_1 + 0xc80);
    *(byte *)(param_1 + 0xcb8) = *(byte *)(param_1 + 0xcb8) & 0xfb;
    dVar1 = *(double *)(param_1 + 0xc88);
    *(undefined4 *)(param_1 + 0xc98) = 1;
    *(undefined4 *)(param_1 + 100) = 4;
    *(undefined8 *)(param_1 + 0x68) = 0;
    dVar4 = dVar3 * dVar3 + dVar2 * dVar2 + dVar1 * dVar1;
    if (0.0 < dVar4) {
      if (dVar4 < 0.0) {
        dVar4 = (double)FUN_14014eb10(dVar4);
      }
      else {
        dVar4 = SQRT(dVar4);
      }
      dVar4 = 1.0 / dVar4;
      dVar6 = dVar4 * dVar3;
      dVar5 = dVar4 * dVar1;
      dVar4 = dVar4 * dVar2;
    }
    else {
      dVar4 = dVar2;
      dVar5 = dVar1;
      dVar6 = dVar3;
    }
    *(double *)(param_1 + 8) = dVar4 * -4.84813681109536e-06;
    *(double *)(param_1 + 0x10) = dVar6 * -4.84813681109536e-06;
    *(double *)(param_1 + 0x18) = dVar5 * -4.84813681109536e-06;
    *(double *)(param_1 + 0x20) = (*(double *)(param_1 + 8) - dVar2) / 3.240779289444365e-14;
    *(double *)(param_1 + 0x28) = (dVar6 * -4.84813681109536e-06 - dVar3) / 3.240779289444365e-14;
    *(double *)(param_1 + 0x30) = (dVar5 * -4.84813681109536e-06 - dVar1) / 3.240779289444365e-14;
    *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5c) = 0x4929d940;
    *(undefined4 *)(param_1 + 0x270) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
  }
  return;
}



/* 1404bbb00  FUN_1404bbb00  size=385 */

/* [analysis] engine; 385 bytes, 103 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_1404bbb00(undefined8 param_1,longlong param_2,int param_3,int param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  
  lVar16 = (longlong)param_3;
  do {
    fVar4 = *(float *)(param_2 + 0x34 + (longlong)((param_3 + param_4) / 2) * 0x48);
    lVar21 = (longlong)param_4;
    iVar18 = param_3;
    iVar19 = param_4;
    do {
      lVar20 = param_2 + 0x34 + lVar16 * 0x48;
      fVar5 = *(float *)(param_2 + 0x34 + lVar16 * 0x48);
      lVar17 = lVar16;
      while (fVar4 < fVar5) {
        pfVar1 = (float *)(lVar20 + 0x48);
        lVar20 = lVar20 + 0x48;
        iVar18 = iVar18 + 1;
        lVar17 = lVar17 + 1;
        fVar5 = *pfVar1;
      }
      lVar16 = param_2 + 0x34 + lVar21 * 0x48;
      fVar5 = *(float *)(param_2 + 0x34 + lVar21 * 0x48);
      lVar20 = lVar21;
      while (fVar5 < fVar4) {
        pfVar1 = (float *)(lVar16 + -0x48);
        lVar16 = lVar16 + -0x48;
        iVar19 = iVar19 + -1;
        lVar20 = lVar20 + -1;
        fVar5 = *pfVar1;
      }
      lVar16 = lVar17;
      if (lVar20 < lVar17) break;
      iVar18 = iVar18 + 1;
      puVar2 = (undefined8 *)(param_2 + lVar20 * 0x48);
      uVar7 = puVar2[1];
      iVar19 = iVar19 + -1;
      puVar3 = (undefined8 *)(param_2 + lVar17 * 0x48);
      uVar8 = *puVar3;
      uVar9 = puVar3[1];
      lVar16 = lVar17 + 1;
      lVar21 = lVar20 + -1;
      uVar6 = *(undefined8 *)(param_2 + 0x40 + lVar17 * 0x48);
      puVar3 = (undefined8 *)(param_2 + 0x10 + lVar17 * 0x48);
      uVar10 = *puVar3;
      uVar11 = puVar3[1];
      puVar3 = (undefined8 *)(param_2 + 0x20 + lVar17 * 0x48);
      uVar12 = *puVar3;
      uVar13 = puVar3[1];
      puVar3 = (undefined8 *)(param_2 + 0x30 + lVar17 * 0x48);
      uVar14 = *puVar3;
      uVar15 = puVar3[1];
      puVar3 = (undefined8 *)(param_2 + lVar17 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      puVar2 = (undefined8 *)(param_2 + 0x10 + lVar20 * 0x48);
      uVar7 = puVar2[1];
      puVar3 = (undefined8 *)(param_2 + 0x10 + lVar17 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      puVar2 = (undefined8 *)(param_2 + 0x20 + lVar20 * 0x48);
      uVar7 = puVar2[1];
      puVar3 = (undefined8 *)(param_2 + 0x20 + lVar17 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      puVar2 = (undefined8 *)(param_2 + 0x30 + lVar20 * 0x48);
      uVar7 = puVar2[1];
      puVar3 = (undefined8 *)(param_2 + 0x30 + lVar17 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      *(undefined8 *)(param_2 + 0x40 + lVar17 * 0x48) =
           *(undefined8 *)(param_2 + 0x40 + lVar20 * 0x48);
      puVar2 = (undefined8 *)(param_2 + lVar20 * 0x48);
      *puVar2 = uVar8;
      puVar2[1] = uVar9;
      puVar2 = (undefined8 *)(param_2 + 0x10 + lVar20 * 0x48);
      *puVar2 = uVar10;
      puVar2[1] = uVar11;
      puVar2 = (undefined8 *)(param_2 + 0x20 + lVar20 * 0x48);
      *puVar2 = uVar12;
      puVar2[1] = uVar13;
      puVar2 = (undefined8 *)(param_2 + 0x30 + lVar20 * 0x48);
      *puVar2 = uVar14;
      puVar2[1] = uVar15;
      *(undefined8 *)(param_2 + 0x40 + lVar20 * 0x48) = uVar6;
    } while (lVar16 <= lVar21);
    if (param_3 < iVar19) {
      FUN_1404bbb00(param_1,param_2);
    }
    if (param_4 <= iVar18) {
      return;
    }
    param_3 = iVar18;
  } while( true );
}



/* 1404bbc90  FUN_1404bbc90  size=673 */

/* [analysis] engine; 673 bytes, 149 instrs, 22 branches; callers: 1, callees: 1 */

void FUN_1404bbc90(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  longlong param_5)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_58 = *(undefined4 *)(param_4 + 0x2b4c);
  uStack_54 = *(undefined4 *)(param_4 + 0x2b50);
  uStack_50 = *(undefined4 *)(param_4 + 0x2b54);
  uStack_4c = *(undefined4 *)(param_4 + 0x2b58);
  local_48 = *(undefined8 *)(param_4 + 0x2b5c);
  FUN_1404bc1a0();
  for (iVar1 = *(int *)(param_5 + 0x1d28); iVar1 != -1;
      iVar1 = *(int *)(*(longlong *)(*param_1 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0)) {
    local_58 = *(undefined4 *)(param_4 + 0x2b4c);
    uStack_54 = *(undefined4 *)(param_4 + 0x2b50);
    uStack_50 = *(undefined4 *)(param_4 + 0x2b54);
    uStack_4c = *(undefined4 *)(param_4 + 0x2b58);
    local_48 = *(undefined8 *)(param_4 + 0x2b5c);
    cVar2 = FUN_1404bc1a0(param_1,param_2,param_3,&local_58,
                          *(longlong *)(*param_1 + 0xe0) + (longlong)iVar1 * 0x37a0);
    if (cVar2 == '\0') break;
  }
  iVar1 = *(int *)(param_5 + 0x1d08);
  do {
    if (iVar1 == -1) {
      return;
    }
    lVar4 = *param_1;
    lVar5 = (longlong)iVar1 * 0x37a0 + *(longlong *)(lVar4 + 0xe0);
    iVar1 = *(int *)(lVar5 + 0x20);
    if ((iVar1 == 0) || (iVar1 == 3)) {
      for (iVar1 = *(int *)(lVar5 + 0x1d28); (iVar1 != -1 && (iVar1 < *(int *)(lVar4 + 0xd0)));
          iVar1 = *(int *)(*(longlong *)(lVar4 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0)) {
        lVar4 = *(longlong *)(lVar4 + 0xe0) + (longlong)iVar1 * 0x37a0;
        if (lVar4 != param_5) {
          local_38 = *(undefined4 *)(param_4 + 0x2b4c);
          uStack_34 = *(undefined4 *)(param_4 + 0x2b50);
          uStack_30 = *(undefined4 *)(param_4 + 0x2b54);
          uStack_2c = *(undefined4 *)(param_4 + 0x2b58);
          local_28 = *(undefined8 *)(param_4 + 0x2b5c);
          cVar2 = FUN_1404bc1a0(param_1,param_2,param_3,&local_38,lVar4);
          if (cVar2 == '\0') break;
        }
        lVar4 = *param_1;
      }
    }
    else if ((iVar1 == 8) || (iVar1 == 9)) {
      local_38 = *(undefined4 *)(param_4 + 0x2b4c);
      uStack_34 = *(undefined4 *)(param_4 + 0x2b50);
      uStack_30 = *(undefined4 *)(param_4 + 0x2b54);
      uStack_2c = *(undefined4 *)(param_4 + 0x2b58);
      local_28 = *(undefined8 *)(param_4 + 0x2b5c);
      FUN_1404bc1a0(param_1,param_2,param_3,&local_38,lVar5);
    }
    else {
      lVar3 = (longlong)*(int *)(lVar5 + 0x1d28);
      if ((*(int *)(lVar5 + 0x1d28) != -1) &&
         (lVar4 = lVar3 * 0x37a0 + *(longlong *)(lVar4 + 0xe0),
         (*(uint *)(lVar4 + 0x11c0) >> 0xd & 1) == 0)) {
        do {
          if (lVar4 != param_5) {
            local_58 = *(undefined4 *)(param_4 + 0x2b4c);
            uStack_54 = *(undefined4 *)(param_4 + 0x2b50);
            uStack_50 = *(undefined4 *)(param_4 + 0x2b54);
            uStack_4c = *(undefined4 *)(param_4 + 0x2b58);
            local_48 = *(undefined8 *)(param_4 + 0x2b5c);
            cVar2 = FUN_1404bc1a0(param_1,param_2,param_3,&local_58,lVar4);
            if (cVar2 == '\0') break;
          }
          iVar1 = *(int *)(lVar3 * 0x37a0 + 0x1d24 + *(longlong *)(*param_1 + 0xe0));
          lVar3 = (longlong)iVar1;
          if ((iVar1 == -1) ||
             (lVar4 = lVar3 * 0x37a0 + *(longlong *)(*param_1 + 0xe0),
             (*(uint *)(lVar4 + 0x11c0) >> 0xd & 1) != 0)) break;
        } while( true );
      }
    }
    iVar1 = *(int *)(lVar5 + 0x1d08);
  } while( true );
}



/* 1404bbf40  FUN_1404bbf40  size=587 */

/* [analysis] engine; 587 bytes, 134 instrs, 21 branches; callers: 1, callees: 1 */

void FUN_1404bbf40(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  for (iVar1 = *(int *)(param_4 + 0x1d28); iVar1 != -1;
      iVar1 = *(int *)(*(longlong *)(*param_1 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0)) {
    local_58 = *(undefined4 *)(param_4 + 0x3778);
    uStack_54 = *(undefined4 *)(param_4 + 0x377c);
    uStack_50 = *(undefined4 *)(param_4 + 0x3780);
    uStack_4c = *(undefined4 *)(param_4 + 0x3784);
    local_48 = *(undefined8 *)(param_4 + 0x3788);
    cVar2 = FUN_1404bc1a0(param_1,param_2,param_3,&local_58,
                          *(longlong *)(*param_1 + 0xe0) + (longlong)iVar1 * 0x37a0);
    if (cVar2 == '\0') break;
  }
  iVar1 = *(int *)(param_4 + 0x1d08);
  do {
    if (iVar1 == -1) {
      return;
    }
    lVar3 = *param_1;
    lVar4 = (longlong)iVar1 * 0x37a0 + *(longlong *)(lVar3 + 0xe0);
    iVar1 = *(int *)(lVar4 + 0x20);
    if ((iVar1 == 0) || (iVar1 == 3)) {
      for (iVar1 = *(int *)(lVar4 + 0x1d28); (iVar1 != -1 && (iVar1 < *(int *)(lVar3 + 0xd0)));
          iVar1 = *(int *)(*(longlong *)(lVar3 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0)) {
        lVar3 = *(longlong *)(lVar3 + 0xe0) + (longlong)iVar1 * 0x37a0;
        if (lVar3 != param_4) {
          local_38 = *(undefined4 *)(param_4 + 0x3778);
          uStack_34 = *(undefined4 *)(param_4 + 0x377c);
          uStack_30 = *(undefined4 *)(param_4 + 0x3780);
          uStack_2c = *(undefined4 *)(param_4 + 0x3784);
          local_28 = *(undefined8 *)(param_4 + 0x3788);
          cVar2 = FUN_1404bc1a0(param_1,param_2,param_3,&local_38,lVar3);
          if (cVar2 == '\0') break;
        }
        lVar3 = *param_1;
      }
    }
    else if ((iVar1 == 8) || (iVar1 == 9)) {
      local_38 = *(undefined4 *)(param_4 + 0x3778);
      uStack_34 = *(undefined4 *)(param_4 + 0x377c);
      uStack_30 = *(undefined4 *)(param_4 + 0x3780);
      uStack_2c = *(undefined4 *)(param_4 + 0x3784);
      local_28 = *(undefined8 *)(param_4 + 0x3788);
      FUN_1404bc1a0(param_1,param_2,param_3,&local_38,lVar4);
    }
    else {
      for (iVar1 = *(int *)(lVar4 + 0x1d28); iVar1 != -1;
          iVar1 = *(int *)(*(longlong *)(lVar3 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0)) {
        lVar3 = *(longlong *)(lVar3 + 0xe0) + (longlong)iVar1 * 0x37a0;
        if (((*(uint *)(lVar3 + 0x11c0) >> 0xd & 1) == 0) && (lVar3 != param_4)) {
          local_58 = *(undefined4 *)(param_4 + 0x3778);
          uStack_54 = *(undefined4 *)(param_4 + 0x377c);
          uStack_50 = *(undefined4 *)(param_4 + 0x3780);
          uStack_4c = *(undefined4 *)(param_4 + 0x3784);
          local_48 = *(undefined8 *)(param_4 + 0x3788);
          cVar2 = FUN_1404bc1a0(param_1,param_2,param_3,&local_58,lVar3);
          if (cVar2 == '\0') break;
        }
        lVar3 = *param_1;
      }
    }
    iVar1 = *(int *)(lVar4 + 0x1d08);
  } while( true );
}



/* 1404bc1a0  FUN_1404bc1a0  size=387 */

/* [analysis] engine; 387 bytes, 84 instrs, 10 branches; callers: 9, callees: 1 */

ulonglong FUN_1404bc1a0(longlong *param_1,longlong param_2,int *param_3,double *param_4,
                       double param_5)

{
  double *pdVar1;
  float fVar2;
  uint uVar3;
  double dVar4;
  float fVar5;
  ulonglong in_RAX;
  float *pfVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined8 local_1c;
  undefined8 local_14;
  
  if (*param_3 < 0x20) {
    uVar3 = *(uint *)((longlong)param_5 + 0x20);
    in_RAX = (ulonglong)uVar3;
    if ((int)uVar3 < 10) {
      if (3 < (int)uVar3) {
        dVar4 = *(double *)((longlong)param_5 + 0x3780);
        pdVar1 = (double *)(param_2 + (longlong)*param_3 * 0x48);
        *pdVar1 = *(double *)((longlong)param_5 + 0x3778);
        pdVar1[1] = dVar4;
        pdVar1[2] = *(double *)((longlong)param_5 + 0x3788);
        if (((*pdVar1 != *param_4) || (pdVar1[1] != param_4[1])) || (pdVar1[2] != param_4[2])) {
          local_14 = 0;
          local_1c = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          local_28 = 0;
          FUN_1404da600(param_5,*param_1 + 0x418,*(undefined4 *)(*param_1 + 0x2b98),pdVar1,param_4,
                        &local_28,1);
          *(undefined4 *)(pdVar1 + 6) = (undefined4)local_1c;
          pfVar6 = (float *)&DAT_1419b5358;
          if (DAT_1419b5350 != (float *)0x0) {
            pfVar6 = DAT_1419b5350;
          }
          in_RAX = (ulonglong)uStack_20;
          fVar2 = *pfVar6;
          *(undefined4 *)(pdVar1 + 7) = local_14._4_4_;
          fVar5 = DAT_14080b574;
          pdVar1[3] = (double)CONCAT44(uStack_24,local_28);
          *(float *)((longlong)pdVar1 + 0x34) = (float)local_14 * fVar2;
          *(uint *)(pdVar1 + 4) = uStack_20;
          if (fVar5 <= (float)local_14 * fVar2) {
            *param_3 = *param_3 + 1;
            *(undefined4 *)((longlong)pdVar1 + 0x44) = 6;
            pdVar1[5] = param_5;
            *(float *)((longlong)pdVar1 + 0x3c) =
                 *(float *)((longlong)param_5 + 0x1110) - *(float *)((longlong)param_5 + 0x1118);
            in_RAX = (ulonglong)*(uint *)((longlong)param_5 + 0x1248);
            *(uint *)(pdVar1 + 8) = *(uint *)((longlong)param_5 + 0x1248);
          }
        }
      }
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1404bc400  FUN_1404bc400  size=943 */

/* [analysis] engine; 943 bytes, 192 instrs, 13 branches; callers: 1, callees: 3 */

void FUN_1404bc400(longlong param_1,double *param_2,float param_3,float param_4,int *param_5,
                  int *param_6)

{
  uint *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double *pdVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double local_110;
  double dStack_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  
  uVar17 = 0;
  if (*(int *)(param_1 + 0xc98) != 0) {
    do {
      dVar2 = *param_2;
      dVar3 = param_2[1];
      uVar18 = 0;
      uVar16 = 1;
      lVar15 = uVar17 * 0x278;
      pdVar14 = (double *)(param_1 + 0x90 + lVar15);
      dVar4 = *(double *)(param_1 + 8 + lVar15);
      dVar5 = *(double *)(param_1 + 0x10 + lVar15);
      dVar6 = *(double *)(param_1 + 0x18 + lVar15);
      dVar7 = param_2[2];
      do {
        if (*(float *)(pdVar14 + 2) == 0.0) break;
        dVar22 = pdVar14[-1];
        dVar8 = *pdVar14;
        dVar9 = pdVar14[1];
        dVar11 = dVar22 - (dVar2 - dVar4 / 3.240779289444365e-14);
        dVar12 = dVar8 - (dVar3 - dVar5 / 3.240779289444365e-14);
        dVar13 = dVar9 - (dVar7 - dVar6 / 3.240779289444365e-14);
        dVar19 = dVar11 * dVar11 + dVar12 * dVar12 + dVar13 * dVar13;
        if (dVar19 < 0.0) {
          dVar19 = (double)FUN_14014eb10();
        }
        else {
          auVar23._8_8_ = 0;
          auVar23._0_8_ = dVar19;
          auVar23 = sqrtpd(ZEXT816(0),auVar23);
          dVar19 = auVar23._0_8_;
        }
        dVar19 = 1.0 / dVar19;
        dVar20 = (double)FUN_1405e90f0((double)param_3 * dVar19);
        dVar21 = (double)FUN_1405e90f0((double)param_4 * dVar19);
        local_f0 = dVar19 * dVar12;
        local_f8 = dVar19 * dVar11;
        local_e8 = dVar19 * dVar13;
        dVar19 = dVar8 * dVar8 + dVar22 * dVar22 + dVar9 * dVar9;
        if (0.0 < dVar19) {
          if (dVar19 < 0.0) {
            local_100 = (double)FUN_14014eb10();
          }
          else {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = dVar19;
            auVar23 = sqrtpd(ZEXT816(0),auVar10);
            local_100 = auVar23._0_8_;
          }
          local_100 = 1.0 / local_100;
          dStack_108 = dVar8 * local_100;
          local_110 = local_100 * dVar22;
          local_100 = local_100 * dVar9;
        }
        else {
          local_110 = pdVar14[-1];
          dStack_108 = *pdVar14;
          local_100 = pdVar14[1];
        }
        dVar22 = (double)FUN_1400635e0(&local_110,&local_f8);
        if (dVar22 < (double)*(float *)((longlong)pdVar14 + 0x14) + dVar20) {
          puVar1 = (uint *)(param_1 + 0x278 + lVar15);
          *puVar1 = *puVar1 | uVar16 << 0x10 | uVar16 >> 0x10;
          *param_5 = *param_5 + 1;
        }
        if (dVar22 < (double)*(float *)((longlong)pdVar14 + 0x14) + dVar21) {
          puVar1 = (uint *)(param_1 + 0x278 + lVar15);
          *puVar1 = *puVar1 | uVar16 << 8 | uVar16 >> 0x18;
          *param_6 = *param_6 + 1;
        }
        uVar18 = uVar18 + 1;
        pdVar14 = pdVar14 + 8;
        uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
      } while (uVar18 < 8);
      uVar16 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar16;
    } while (uVar16 < *(uint *)(param_1 + 0xc98));
  }
  return;
}



/* 1404bc7c0  FUN_1404bc7c0  size=543 */

/* [analysis] engine; 543 bytes, 130 instrs, 9 branches; callers: 3, callees: 0 */

void FUN_1404bc7c0(longlong param_1,longlong param_2,double *param_3,float param_4,int param_5)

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
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  
  uVar13 = 0;
  if (*(int *)(param_1 + 0xc98) != 0) {
    do {
      uVar11 = uVar13 * 8;
      *(undefined4 *)(param_2 + 0xc + (ulonglong)(uVar11 + 1) * 0x10) = 0;
      pfVar14 = (float *)((longlong)(int)uVar11 * 0x10 + 8 + param_2);
      uVar15 = 0;
      *(undefined4 *)(param_2 + 0xc + (ulonglong)uVar11 * 0x10) = 0;
      *(undefined4 *)(param_2 + 0xc + (ulonglong)(uVar11 + 2) * 0x10) = 0;
      *(undefined4 *)(param_2 + 0xc + (ulonglong)(uVar11 + 3) * 0x10) = 0;
      *(undefined4 *)(param_2 + 0xc + (ulonglong)(uVar11 + 4) * 0x10) = 0;
      *(undefined4 *)(param_2 + 0xc + (ulonglong)(uVar11 + 5) * 0x10) = 0;
      *(undefined4 *)(param_2 + 0xc + (ulonglong)(uVar11 + 6) * 0x10) = 0;
      pfVar12 = (float *)(param_1 + 0xa0 + (ulonglong)uVar13 * 0x278);
      *(undefined4 *)(param_2 + 0xc + (ulonglong)(uVar11 + 7) * 0x10) = 0;
      uVar11 = 1;
      do {
        if (*pfVar12 == 0.0) break;
        if (param_5 == 1) {
          uVar10 = uVar11 << 0x10 | uVar11 >> 0x10;
LAB_1404bc8d8:
          if ((*(uint *)((ulonglong)uVar13 * 0x278 + 0x278 + param_1) & uVar10) != 0)
          goto LAB_1404bc8e6;
        }
        else {
          if (param_5 == 2) {
            uVar10 = uVar11 << 8 | uVar11 >> 0x18;
            goto LAB_1404bc8d8;
          }
LAB_1404bc8e6:
          dVar1 = *(double *)(pfVar12 + -10);
          dVar2 = *(double *)(pfVar12 + -0xc);
          dVar3 = *(double *)(pfVar12 + -8);
          dVar4 = param_3[7];
          dVar5 = param_3[1];
          dVar6 = param_3[2];
          dVar7 = param_3[8];
          dVar8 = *param_3;
          dVar9 = param_3[6];
          pfVar14[-1] = (float)(dVar2 * param_3[3] + dVar1 * param_3[4] + dVar3 * param_3[5]) *
                        param_4;
          pfVar14[-2] = (float)(dVar1 * dVar5 + dVar2 * dVar8 + dVar3 * dVar6) * param_4;
          *pfVar14 = (float)(dVar2 * dVar9 + dVar1 * dVar4 + dVar3 * dVar7) * param_4;
          pfVar14[1] = param_4 * *pfVar12;
          pfVar14 = pfVar14 + 4;
        }
        uVar15 = uVar15 + 1;
        uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
        pfVar12 = pfVar12 + 0x10;
      } while (uVar15 < 8);
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(uint *)(param_1 + 0xc98));
  }
  return;
}



/* 1404bc9f0  FUN_1404bc9f0  size=174 */

/* [analysis] engine; 174 bytes, 45 instrs, 3 branches; callers: 2, callees: 1 */

float * FUN_1404bc9f0(longlong param_1,float *param_2,undefined4 param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 0x5c) == 6) {
    fVar3 = DAT_1419fba64 * DAT_1419fba64;
  }
  else {
    fVar3 = 1.0;
  }
  if (param_4 == '\0') {
    fVar2 = (float)FUN_1404be340(param_1,param_3);
    fVar2 = fVar2 * fVar3;
    fVar3 = *(float *)(param_1 + 0x40);
    fVar1 = *(float *)(param_1 + 0x44);
    *param_2 = fVar2 * *(float *)(param_1 + 0x3c);
    param_2[1] = fVar2 * fVar3;
    param_2[2] = fVar2 * fVar1;
    return param_2;
  }
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x44);
  *param_2 = fVar3 * *(float *)(param_1 + 0x3c);
  param_2[1] = fVar3 * fVar1;
  param_2[2] = fVar3 * fVar2;
  return param_2;
}



/* 1404bcb00  FUN_1404bcb00  size=339 */

/* [analysis] engine; 339 bytes, 86 instrs, 15 branches; callers: 0, callees: 0 */

void FUN_1404bcb00(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  
  if ((*(int *)(param_1 + 0x26c) != 0) && (1 < *(uint *)(param_1 + 0x268))) {
    uVar18 = 0;
    uVar16 = *(uint *)(param_1 + 0x268) - 1;
    if (1 < (int)uVar16) {
      lVar20 = 0;
      lVar19 = (longlong)(int)uVar16;
      do {
        if ((int)uVar18 < (int)uVar16) {
          uVar3 = *(uint *)(param_1 + 0x270);
          do {
            if ((uVar3 >> (uVar18 & 0x1f) & 1) != 0) break;
            uVar18 = uVar18 + 1;
            lVar20 = lVar20 + 1;
          } while (lVar20 < lVar19);
          if ((int)uVar18 < (int)uVar16) {
            do {
              if ((uVar3 >> (uVar16 & 0x1f) & 1) == 0) break;
              uVar16 = uVar16 - 1;
              lVar19 = lVar19 + -1;
            } while (lVar20 < lVar19);
            if ((int)uVar18 < (int)uVar16) {
              uVar17 = 1 << ((byte)uVar16 & 0x1f);
              uVar21 = 1 << ((byte)uVar18 & 0x1f);
              if ((uVar21 & uVar3) == 0) {
                uVar13 = uVar3 & ~uVar17;
              }
              else {
                uVar13 = uVar3 | uVar17;
              }
              if ((uVar3 & uVar17) == 0) {
                uVar13 = uVar13 & ~uVar21;
              }
              else {
                uVar13 = uVar13 | uVar21;
              }
              *(uint *)(param_1 + 0x270) = uVar13;
              lVar15 = lVar20 * 0x40;
              lVar14 = lVar19 * 0x40;
              puVar1 = (undefined8 *)(lVar15 + 0x68 + param_1);
              uVar4 = *puVar1;
              uVar5 = puVar1[1];
              puVar1 = (undefined8 *)(lVar14 + 0x68 + param_1);
              uVar6 = puVar1[1];
              puVar2 = (undefined8 *)(lVar15 + 0x78 + param_1);
              uVar7 = *puVar2;
              uVar8 = puVar2[1];
              puVar2 = (undefined8 *)(lVar15 + 0x88 + param_1);
              uVar9 = *puVar2;
              uVar10 = puVar2[1];
              puVar2 = (undefined8 *)(lVar15 + 0x98 + param_1);
              uVar11 = *puVar2;
              uVar12 = puVar2[1];
              puVar2 = (undefined8 *)(lVar15 + 0x68 + param_1);
              *puVar2 = *puVar1;
              puVar2[1] = uVar6;
              puVar1 = (undefined8 *)(lVar14 + 0x78 + param_1);
              uVar6 = puVar1[1];
              puVar2 = (undefined8 *)(lVar15 + 0x78 + param_1);
              *puVar2 = *puVar1;
              puVar2[1] = uVar6;
              puVar1 = (undefined8 *)(lVar14 + 0x88 + param_1);
              uVar6 = puVar1[1];
              puVar2 = (undefined8 *)(lVar15 + 0x88 + param_1);
              *puVar2 = *puVar1;
              puVar2[1] = uVar6;
              puVar1 = (undefined8 *)(lVar14 + 0x98 + param_1);
              uVar6 = puVar1[1];
              puVar2 = (undefined8 *)(lVar15 + 0x98 + param_1);
              *puVar2 = *puVar1;
              puVar2[1] = uVar6;
              puVar1 = (undefined8 *)(lVar14 + 0x68 + param_1);
              *puVar1 = uVar4;
              puVar1[1] = uVar5;
              puVar1 = (undefined8 *)(lVar14 + 0x78 + param_1);
              *puVar1 = uVar7;
              puVar1[1] = uVar8;
              puVar1 = (undefined8 *)(lVar14 + 0x88 + param_1);
              *puVar1 = uVar9;
              puVar1[1] = uVar10;
              puVar1 = (undefined8 *)(lVar14 + 0x98 + param_1);
              *puVar1 = uVar11;
              puVar1[1] = uVar12;
            }
          }
        }
      } while (1 < (int)(uVar16 - uVar18));
    }
  }
  return;
}



/* 1404bcda0  FUN_1404bcda0  size=477 */

/* [analysis] engine; 477 bytes, 112 instrs, 24 branches; callers: 1, callees: 1 */

void FUN_1404bcda0(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x268) = 0;
    FUN_1404bd190();
    if (*(uint *)(param_1 + 0x268) < 8) {
      for (iVar1 = *(int *)(param_3 + 0x1d28); iVar1 != -1;
          iVar1 = *(int *)(*(longlong *)(param_4 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0)) {
        cVar2 = FUN_1404bd190(param_1,param_2,
                              *(longlong *)(param_4 + 0xe0) + (longlong)iVar1 * 0x37a0);
        if (cVar2 == '\0') break;
        if (7 < *(uint *)(param_1 + 0x268)) {
          return;
        }
      }
      iVar1 = *(int *)(param_3 + 0x1d08);
      while (iVar1 != -1) {
        lVar4 = *(longlong *)(param_4 + 0xe0);
        lVar5 = (longlong)iVar1 * 0x37a0 + lVar4;
        if ((*(int *)(lVar5 + 0x20) == 3) || (*(int *)(lVar5 + 0x20) == 0)) {
          iVar1 = *(int *)(lVar5 + 0x1d28);
          do {
            if ((iVar1 == -1) || (*(int *)(param_4 + 0xd0) <= iVar1)) goto LAB_1404bcf55;
            if ((longlong)iVar1 * 0x37a0 + lVar4 != param_3) {
              cVar2 = FUN_1404bd190(param_1,param_2);
              if (cVar2 == '\0') goto LAB_1404bcf55;
              if (7 < *(uint *)(param_1 + 0x268)) {
                return;
              }
            }
            lVar4 = *(longlong *)(param_4 + 0xe0);
            iVar1 = *(int *)(lVar4 + 0x1d24 + (longlong)iVar1 * 0x37a0);
          } while( true );
        }
        lVar3 = (longlong)*(int *)(lVar5 + 0x1d28);
        if ((*(int *)(lVar5 + 0x1d28) != -1) &&
           (lVar4 = lVar3 * 0x37a0 + lVar4, (*(uint *)(lVar4 + 0x11c0) >> 0xd & 1) == 0)) {
          do {
            if (lVar4 != param_3) {
              cVar2 = FUN_1404bd190(param_1,param_2,lVar4);
              if (cVar2 == '\0') break;
              if (7 < *(uint *)(param_1 + 0x268)) {
                return;
              }
            }
            iVar1 = *(int *)(lVar3 * 0x37a0 + 0x1d24 + *(longlong *)(param_4 + 0xe0));
            lVar3 = (longlong)iVar1;
            if ((iVar1 == -1) ||
               (lVar4 = lVar3 * 0x37a0 + *(longlong *)(param_4 + 0xe0),
               (*(uint *)(lVar4 + 0x11c0) >> 0xd & 1) != 0)) break;
          } while( true );
        }
LAB_1404bcf55:
        iVar1 = *(int *)(lVar5 + 0x1d08);
      }
    }
  }
  return;
}



/* 1404bcf90  FUN_1404bcf90  size=493 */

/* [analysis] engine; 493 bytes, 120 instrs, 28 branches; callers: 1, callees: 1 */

void FUN_1404bcf90(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (3 < *(int *)(param_2 + 0x20)) {
    lVar5 = 0;
    *(undefined4 *)(param_1 + 0x268) = 0;
    if (*(int *)(param_2 + 0x1d08) != -1) {
      lVar5 = (longlong)*(int *)(param_2 + 0x1d08) * 0x37a0 + *(longlong *)(param_3 + 0xe0);
      FUN_1404bd270(param_1,param_2,lVar5);
      if (7 < *(uint *)(param_1 + 0x268)) {
        return;
      }
    }
    iVar1 = *(int *)(param_2 + 0x1d28);
    while (((iVar1 != -1 &&
            ((*(uint *)(*(longlong *)(param_3 + 0xe0) + (longlong)iVar1 * 0x37a0 + 0x11c0) >> 0xd &
             1) == 0)) && (cVar2 = FUN_1404bd270(param_1,param_2), cVar2 != '\0'))) {
      if (7 < *(uint *)(param_1 + 0x268)) {
        return;
      }
      iVar1 = *(int *)(*(longlong *)(param_3 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0);
    }
    if (lVar5 != 0) {
      lVar4 = lVar5;
      do {
        if ((*(int *)(lVar4 + 0x20) == 3) || (*(int *)(lVar4 + 0x20) == 0)) {
          iVar1 = *(int *)(lVar4 + 0x1d28);
          do {
            if ((iVar1 == -1) || (*(int *)(param_3 + 0xd0) <= iVar1)) goto LAB_1404bd142;
            lVar3 = *(longlong *)(param_3 + 0xe0) + (longlong)iVar1 * 0x37a0;
            if ((lVar3 != param_2) && (lVar3 != lVar5)) {
              cVar2 = FUN_1404bd270(param_1,param_2);
              if (cVar2 == '\0') goto LAB_1404bd142;
              if (7 < *(uint *)(param_1 + 0x268)) {
                return;
              }
            }
            iVar1 = *(int *)(*(longlong *)(param_3 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0);
          } while( true );
        }
        for (iVar1 = *(int *)(lVar4 + 0x1d28); iVar1 != -1;
            iVar1 = *(int *)(*(longlong *)(param_3 + 0xe0) + 0x1d24 + (longlong)iVar1 * 0x37a0)) {
          lVar3 = *(longlong *)(param_3 + 0xe0) + (longlong)iVar1 * 0x37a0;
          if ((*(uint *)(lVar3 + 0x11c0) >> 0xd & 1) != 0) break;
          if ((lVar3 != param_2) && (lVar3 != lVar5)) {
            cVar2 = FUN_1404bd270(param_1,param_2);
            if (cVar2 == '\0') break;
            if (7 < *(uint *)(param_1 + 0x268)) {
              return;
            }
          }
        }
LAB_1404bd142:
        if (*(int *)(lVar4 + 0x1d08) == -1) {
          return;
        }
        lVar4 = (longlong)*(int *)(lVar4 + 0x1d08) * 0x37a0 + *(longlong *)(param_3 + 0xe0);
      } while( true );
    }
  }
  return;
}



/* 1404bd190  FUN_1404bd190  size=209 */

/* [analysis] engine; 209 bytes, 43 instrs, 4 branches; callers: 4, callees: 1 */

undefined8 FUN_1404bd190(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (9 < *(int *)(param_3 + 0x20)) {
    return 0;
  }
  if (2 < *(int *)(param_3 + 0x20)) {
    if (((*(uint *)(param_3 + 0x1620) & 0x7800) != 0x5800) ||
       ((*(uint *)(param_3 + 0x1620) & 0x780) != 0x700)) {
      local_48 = *(undefined8 *)(param_3 + 0x3778);
      uStack_40 = *(undefined8 *)(param_3 + 0x3780);
      local_38 = *(undefined8 *)(param_3 + 0x3788);
      local_28 = *(undefined8 *)(param_2 + 0x2b4c);
      uStack_20 = *(undefined8 *)(param_2 + 0x2b54);
      local_18 = *(undefined8 *)(param_2 + 0x2b5c);
      FUN_1404bd350(param_1,&local_28,(double)(*(float *)(param_2 + 200) * 0.5),
                    (double)*(float *)(param_2 + 200),&local_48,(double)*(float *)(param_3 + 0x1110)
                    ,0);
    }
  }
  return 1;
}



/* 1404bd270  FUN_1404bd270  size=218 */

/* [analysis] engine; 218 bytes, 43 instrs, 4 branches; callers: 4, callees: 1 */

undefined8 FUN_1404bd270(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (9 < *(int *)(param_3 + 0x20)) {
    return 0;
  }
  if (2 < *(int *)(param_3 + 0x20)) {
    if (((*(uint *)(param_3 + 0x1620) & 0x7800) != 0x5800) ||
       ((*(uint *)(param_3 + 0x1620) & 0x780) != 0x700)) {
      local_48 = *(undefined8 *)(param_3 + 0x3778);
      uStack_40 = *(undefined8 *)(param_3 + 0x3780);
      local_38 = *(undefined8 *)(param_3 + 0x3788);
      local_28 = *(undefined8 *)(param_2 + 0x3778);
      uStack_20 = *(undefined8 *)(param_2 + 0x3780);
      local_18 = *(undefined8 *)(param_2 + 0x3788);
      FUN_1404bd350(param_1,&local_28,(double)*(float *)(param_2 + 0x1110),
                    (double)*(float *)(param_2 + 0x1d68),&local_48,
                    (double)*(float *)(param_3 + 0x1110),*(undefined4 *)(param_2 + 0x1af4));
    }
  }
  return 1;
}



/* 1404bd350  FUN_1404bd350  size=1658 */

/* [analysis] engine; 1658 bytes, 342 instrs, 22 branches; callers: 2, callees: 5 */

void FUN_1404bd350(double *param_1,double *param_2,double param_3,double param_4,double *param_5,
                  double param_6,float param_7)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  bool bVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 uVar19;
  double dVar18;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 unaff_XMM13 [16];
  undefined1 auVar26 [16];
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  
  dVar18 = param_1[2];
  dVar21 = param_5[1];
  dVar1 = *param_1;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = dVar1;
  dVar2 = param_1[1];
  dVar7 = (*param_5 - dVar1) / 3.240779289444365e-14;
  dVar14 = (dVar21 - dVar2) / 3.240779289444365e-14;
  dVar22 = (param_5[2] - dVar18) / 3.240779289444365e-14;
  dVar15 = dVar14 * dVar14 + dVar7 * dVar7 + dVar22 * dVar22;
  if (dVar15 < 0.0) {
    dVar15 = (double)FUN_14014eb10();
  }
  else {
    auVar26._8_8_ = 0;
    auVar26._0_8_ = dVar15;
    auVar26 = sqrtpd(unaff_XMM13,auVar26);
    dVar15 = auVar26._0_8_;
  }
  if (param_6 < dVar15) {
    dVar1 = (*param_2 - dVar1) / 3.240779289444365e-14;
    dVar2 = (param_2[1] - dVar2) / 3.240779289444365e-14;
    dVar8 = (param_2[2] - dVar18) / 3.240779289444365e-14;
    dVar18 = dVar2 * dVar2 + dVar1 * dVar1 + dVar8 * dVar8;
    if (dVar18 < 0.0) {
      dVar18 = (double)FUN_14014eb10();
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar18;
      auVar25 = sqrtpd(auVar25,auVar3);
      dVar18 = auVar25._0_8_;
    }
    bVar9 = false;
    if (dVar18 <= dVar15) {
      if (param_7 <= 0.0) {
        return;
      }
      if ((double)param_7 <= dVar15 - dVar18) {
        return;
      }
      bVar9 = true;
    }
    local_d8 = dVar14 - dVar2;
    local_e0 = dVar7 - dVar1;
    local_d0 = dVar22 - dVar8;
    dVar16 = local_d8 * local_d8 + local_e0 * local_e0 + local_d0 * local_d0;
    if (dVar16 < 0.0) {
      dVar16 = (double)FUN_14014eb10();
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar16;
      auVar25 = sqrtpd(ZEXT816(0),auVar4);
      dVar16 = auVar25._0_8_;
    }
    local_c8 = param_6 / dVar16;
    dVar23 = (double)*(float *)((longlong)param_1 + 0x54);
    if (1.0 <= local_c8) {
      local_c8 = 1.0;
    }
    local_c0 = dVar23 / dVar18;
    if (1.0 <= local_c0) {
      local_c0 = 1.0;
    }
    if (local_c8 * 10.0 <= local_c0) {
      dVar24 = (dVar21 + DAT_1419d4ba8) / 3.240779289444365e-14;
      dVar20 = (*param_5 + DAT_1419d4ba0) / 3.240779289444365e-14;
      dVar21 = (param_5[2] + DAT_1419d4bb0) / 3.240779289444365e-14;
      dVar21 = dVar24 * dVar24 + dVar20 * dVar20 + dVar21 * dVar21;
      if (dVar21 < 0.0) {
        dVar21 = (double)FUN_14014eb10();
      }
      else {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar21;
        auVar25 = sqrtpd(ZEXT816(0),auVar6);
        dVar21 = auVar25._0_8_;
      }
      dVar21 = param_6 / dVar21;
      if (1.0 <= dVar21) {
        dVar21 = 1.0;
      }
      if (dVar21 * (double)DAT_1419d5ab8 < 1.0) {
        return;
      }
    }
    dVar24 = dVar23 / (dVar23 + param_6);
    local_108 = dVar7 * dVar24;
    local_100 = dVar14 * dVar24;
    local_e8 = (double)FUN_1405e8c40((dVar23 + param_6) / dVar15);
    local_138 = local_108 - dVar1;
    local_f8 = local_100 - dVar2;
    local_f0 = dVar22 * dVar24 - dVar8;
    dVar21 = local_f8 * local_f8 + local_138 * local_138 + local_f0 * local_f0;
    if (dVar21 < 0.0) {
      dVar21 = (double)FUN_14014eb10();
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar21;
      auVar25 = sqrtpd(ZEXT816(0),auVar5);
      dVar21 = auVar25._0_8_;
    }
    local_138 = local_138 / dVar21;
    local_130 = local_f8 / dVar21;
    local_128 = local_f0 / dVar21;
    local_120 = dVar7 / dVar15;
    local_118 = dVar14 / dVar15;
    local_110 = dVar22 / dVar15;
    dVar23 = (double)FUN_1400635e0(&local_120,&local_138);
    dVar21 = (double)FUN_1405e90f0(param_4 / dVar21);
    if (dVar23 < dVar21 + local_e8) {
      uVar11 = (ulonglong)*(uint *)(param_1 + 0x4d);
      param_1[uVar11 * 8 + 0xd] = local_e0;
      param_1[uVar11 * 8 + 0xe] = local_d8;
      param_1[uVar11 * 8 + 0xf] = local_d0;
      param_1[uVar11 * 8 + 0x10] = local_108;
      param_1[uVar11 * 8 + 0x11] = local_100;
      param_1[uVar11 * 8 + 0x12] = dVar22 * dVar24;
      *(float *)(uVar11 * 0x40 + 0x9c + (longlong)param_1) = (float)local_e8;
      *(undefined4 *)(param_1 + uVar11 * 8 + 0x14) = 0x3f800000;
      *(float *)(param_1 + uVar11 * 8 + 0x13) = (float)param_6;
      uVar10 = 1 << ((byte)*(int *)(param_1 + 0x4d) & 0x1f);
      if (bVar9) {
        *(uint *)(param_1 + 0x4e) = *(uint *)(param_1 + 0x4e) | uVar10;
        *(int *)((longlong)param_1 + 0x26c) = *(int *)((longlong)param_1 + 0x26c) + 1;
      }
      else {
        *(uint *)(param_1 + 0x4e) = ~uVar10 & *(uint *)(param_1 + 0x4e);
      }
      param_3 = param_3 / dVar18;
      *(int *)(param_1 + 0x4d) = *(int *)(param_1 + 0x4d) + 1;
      param_6 = param_6 / dVar15;
      if (1.0 <= param_3) {
        param_3 = 1.0;
      }
      if (1.0 <= param_6) {
        param_6 = 1.0;
      }
      if (param_3 * 0.05 <= param_6) {
        local_138 = dVar1 / dVar18;
        local_130 = dVar2 / dVar18;
        local_128 = dVar8 / dVar18;
        if (param_3 * 10000000.0 <= local_e8) {
          local_120 = local_e0 / dVar16;
          local_118 = local_d8 / dVar16;
          local_110 = local_d0 / dVar16;
          uVar12 = FUN_1400635e0(&local_138,&local_120);
          uVar17 = FUN_1405e8c40(local_c8);
          uVar13 = (undefined4)uVar17;
          uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
        }
        else {
          local_120 = dVar7 / dVar15;
          local_118 = dVar14 / dVar15;
          local_110 = dVar22 / dVar15;
          uVar12 = FUN_1400635e0(&local_138,&local_120);
          uVar17 = FUN_1405e8c40();
          uVar13 = (undefined4)uVar17;
          uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
        }
        uVar17 = FUN_1405e8c40();
        dVar18 = (double)FUN_1404bdea0(uVar17,CONCAT44(uVar19,uVar13),uVar12);
        *(float *)(param_1 + uVar11 * 8 + 0x14) = (float)(1.0 - dVar18);
      }
    }
  }
  return;
}



/* 1404bd9d0  FUN_1404bd9d0  size=1213 */

/* [analysis] engine; 1213 bytes, 282 instrs, 31 branches; callers: 1, callees: 4 */

ulonglong FUN_1404bd9d0(float *param_1,float param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar14 = param_1[2];
  fVar15 = *param_1;
  fVar16 = param_1[1];
  fVar6 = fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14;
  if (fVar6 < 0.0) {
    fVar6 = (float)FUN_1405eeca0(fVar6);
  }
  else {
    fVar6 = SQRT(fVar6);
  }
  if (param_2 <= fVar6) {
    fVar13 = *param_3;
    fVar10 = param_3[1];
    fVar12 = param_3[2];
    fVar7 = fVar10 * fVar10 + fVar13 * fVar13 + fVar12 * fVar12;
    if (fVar7 < 0.0) {
      fVar7 = (float)FUN_1405eeca0(fVar7);
    }
    else {
      fVar7 = SQRT(fVar7);
    }
    if ((param_4 <= fVar7) && (fVar7 < fVar6)) {
      uVar4 = FUN_1405e8ed0(param_2 / fVar6);
      fVar2 = (float)uVar4;
      uVar5 = FUN_1405e8ed0(param_4 / fVar7);
      fVar3 = (float)uVar5;
      uVar11 = (undefined4)((ulonglong)uVar5 >> 0x20);
      fVar9 = 0.0;
      fVar6 = *param_5;
      fVar7 = param_5[1];
      fVar15 = fVar15 - fVar6;
      fVar1 = param_5[2];
      fVar16 = fVar16 - fVar7;
      fVar14 = fVar14 - fVar1;
      fVar8 = fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14;
      if (0.0 < fVar8) {
        if (fVar8 < 0.0) {
          fVar8 = (float)FUN_1405eeca0(fVar8);
        }
        else {
          fVar8 = SQRT(fVar8);
        }
        fVar8 = 1.0 / fVar8;
        fVar14 = fVar8 * fVar14;
        fVar15 = fVar8 * fVar15;
        fVar16 = fVar8 * fVar16;
      }
      fVar13 = fVar13 - fVar6;
      fVar10 = fVar10 - fVar7;
      fVar12 = fVar12 - fVar1;
      fVar6 = fVar10 * fVar10 + fVar13 * fVar13 + fVar12 * fVar12;
      if (0.0 < fVar6) {
        if (fVar6 < 0.0) {
          fVar6 = (float)FUN_1405eeca0(fVar6);
        }
        else {
          fVar6 = SQRT(fVar6);
        }
        fVar6 = 1.0 / fVar6;
        fVar12 = fVar6 * fVar12;
        fVar13 = fVar6 * fVar13;
        fVar10 = fVar6 * fVar10;
      }
      fVar6 = fVar13 * fVar15 + fVar16 * fVar10 + fVar12 * fVar14;
      if (ABS(fVar6) <= 0.9) {
        fVar14 = -1.0;
        if ((-1.0 <= fVar6) && (fVar14 = 1.0, fVar6 <= 1.0)) {
          fVar14 = fVar6;
        }
        fVar14 = (float)FUN_1405e8a00(fVar14);
      }
      else {
        fVar6 = fVar12 * fVar16 - fVar10 * fVar14;
        fVar14 = fVar13 * fVar14 - fVar12 * fVar15;
        fVar15 = fVar10 * fVar15 - fVar13 * fVar16;
        fVar14 = fVar14 * fVar14 + fVar6 * fVar6 + fVar15 * fVar15;
        if (fVar14 < 0.0) {
          fVar14 = (float)FUN_1405eeca0(fVar14);
        }
        else {
          fVar14 = SQRT(fVar14);
        }
        fVar15 = -1.0;
        if ((-1.0 <= fVar14) && (fVar15 = 1.0, fVar14 <= 1.0)) {
          fVar15 = fVar14;
        }
        fVar14 = (float)FUN_1405e8ed0(fVar15);
      }
      if (fVar14 < fVar3 + fVar2) {
        if (fVar3 <= fVar2) {
          fVar15 = fVar3;
          if (0.001 <= fVar2) {
            fVar16 = (float)FUN_1405ea8a0(uVar5);
            uVar11 = 0;
            fVar6 = (float)FUN_1405ea8a0(uVar4);
            fVar9 = (1.0 - fVar16) / (1.0 - fVar6);
          }
          else {
            fVar9 = (fVar3 * fVar3) / (fVar2 * fVar2);
          }
        }
        else {
          fVar9 = 1.0;
          uVar11 = 0;
          fVar15 = fVar2;
        }
        fVar16 = fVar3;
        if (fVar3 <= fVar2) {
          fVar16 = fVar2;
        }
        if (fVar14 <= fVar16 - fVar15) {
          return CONCAT44(uVar11,fVar9);
        }
        fVar14 = (fVar14 - ABS(fVar2 - fVar3)) / ((fVar3 + fVar2) - ABS(fVar2 - fVar3));
        if (0.0 <= fVar14) {
          fVar15 = 1.0;
          if (fVar14 <= 1.0) {
            fVar15 = fVar14;
          }
        }
        else {
          fVar15 = 0.0;
        }
        fVar14 = (1.0 - fVar15) - 0.0;
        if (0.0 <= fVar14) {
          fVar15 = 1.0;
          if (fVar14 <= 1.0) {
            fVar15 = fVar14;
          }
        }
        else {
          fVar15 = 0.0;
        }
        fVar9 = (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15 * fVar9;
      }
      return (ulonglong)(uint)fVar9;
    }
  }
  return 0;
}



/* 1404bdea0  FUN_1404bdea0  size=368 */

/* [analysis] engine; 368 bytes, 85 instrs, 11 branches; callers: 1, callees: 1 */

double FUN_1404bdea0(double param_1,double param_2,double param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = SUB84(param_2,0);
  uVar5 = (undefined4)((ulonglong)param_2 >> 0x20);
  if (param_3 < param_1 + param_2) {
    if (param_2 <= param_1) {
      if (0.001 <= param_1) {
        dVar3 = (double)FUN_1405ea080(param_2);
        dVar1 = (double)FUN_1405ea080(param_1);
        dVar3 = (1.0 - dVar3) / (1.0 - dVar1);
      }
      else {
        dVar3 = (param_2 * param_2) / (param_1 * param_1);
      }
    }
    else {
      dVar3 = 1.0;
      uVar4 = SUB84(param_1,0);
      uVar5 = (int)((ulonglong)param_1 >> 0x20);
    }
    dVar1 = param_2;
    if (param_2 <= param_1) {
      dVar1 = param_1;
    }
    if (dVar1 - (double)CONCAT44(uVar5,uVar4) < param_3) {
      dVar1 = (param_3 - ABS(param_1 - param_2)) / ((param_1 + param_2) - ABS(param_1 - param_2));
      if (0.0 <= dVar1) {
        dVar2 = 1.0;
        if (dVar1 <= 1.0) {
          dVar2 = dVar1;
        }
      }
      else {
        dVar2 = 0.0;
      }
      dVar2 = (1.0 - dVar2) - 0.0;
      dVar1 = 0.0;
      if ((0.0 <= dVar2) && (dVar1 = 1.0, dVar2 <= 1.0)) {
        dVar1 = dVar2;
      }
      dVar3 = (3.0 - (dVar1 + dVar1)) * dVar1 * dVar1 * dVar3;
    }
  }
  else {
    dVar3 = 0.0;
  }
  return dVar3;
}



/* 1404be020  FUN_1404be020  size=388 */

/* [analysis] engine; 388 bytes, 92 instrs, 11 branches; callers: 0, callees: 1 */

undefined8 FUN_1404be020(float param_1,undefined8 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  fVar5 = (float)param_2;
  uVar4 = (undefined4)((ulonglong)param_2 >> 0x20);
  if (param_3 < param_1 + fVar5) {
    if (fVar5 <= param_1) {
      fVar3 = fVar5;
      if (0.001 <= param_1) {
        fVar1 = (float)FUN_1405ea8a0(fVar5);
        uVar4 = 0;
        fVar2 = (float)FUN_1405ea8a0(param_1);
        fVar1 = (1.0 - fVar1) / (1.0 - fVar2);
      }
      else {
        fVar1 = (fVar5 * fVar5) / (param_1 * param_1);
      }
    }
    else {
      fVar1 = 1.0;
      uVar4 = 0;
      fVar3 = param_1;
    }
    fVar2 = fVar5;
    if (fVar5 <= param_1) {
      fVar2 = param_1;
    }
    if (fVar2 - fVar3 < param_3) {
      fVar5 = (param_3 - ABS(param_1 - fVar5)) / ((param_1 + fVar5) - ABS(param_1 - fVar5));
      if (0.0 <= fVar5) {
        fVar3 = 1.0;
        if (fVar5 <= 1.0) {
          fVar3 = fVar5;
        }
      }
      else {
        fVar3 = 0.0;
      }
      fVar3 = (1.0 - fVar3) - 0.0;
      fVar5 = 0.0;
      if ((0.0 <= fVar3) && (fVar5 = 1.0, fVar3 <= 1.0)) {
        fVar5 = fVar3;
      }
      uVar4 = 0;
      fVar1 = (3.0 - (fVar5 + fVar5)) * fVar5 * fVar5 * fVar1;
    }
  }
  else {
    fVar1 = 0.0;
    uVar4 = 0;
  }
  return CONCAT44(uVar4,fVar1);
}



/* 1404be1b0  FUN_1404be1b0  size=387 */

/* [analysis] engine; 387 bytes, 89 instrs, 7 branches; callers: 0, callees: 0 */

void FUN_1404be1b0(longlong param_1,longlong param_2,double *param_3)

{
  double *pdVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  double *pdVar15;
  int iVar16;
  
  uVar14 = 0;
  if (*(int *)(param_1 + 0xc98) != 0) {
    iVar16 = 0;
    do {
      uVar13 = 0;
      pdVar15 = (double *)(param_1 + 0x70 + (ulonglong)uVar14 * 0x278);
      do {
        iVar2 = iVar16 + uVar13;
        if ((*(float *)(pdVar15 + 6) == 0.0) ||
           ((*(uint *)((ulonglong)uVar14 * 0x278 + 0x278 + param_1) >> (uVar13 & 0x1f) & 1) != 0)) {
          *(undefined4 *)(param_2 + 0xc + (longlong)iVar2 * 0x10) = 0;
          break;
        }
        dVar3 = pdVar15[1];
        uVar13 = uVar13 + 1;
        dVar4 = *pdVar15;
        lVar12 = (longlong)iVar2;
        dVar5 = pdVar15[2];
        dVar6 = param_3[7];
        dVar7 = param_3[1];
        dVar8 = *param_3;
        dVar9 = param_3[6];
        dVar10 = param_3[8];
        dVar11 = param_3[2];
        *(float *)(param_2 + 4 + lVar12 * 0x10) =
             (float)(dVar3 * param_3[4] + dVar4 * param_3[3] + dVar5 * param_3[5]);
        *(float *)(param_2 + 8 + lVar12 * 0x10) =
             (float)(dVar3 * dVar6 + dVar4 * dVar9 + dVar5 * dVar10);
        *(float *)(param_2 + lVar12 * 0x10) =
             (float)(dVar3 * dVar7 + dVar4 * dVar8 + dVar5 * dVar11);
        pdVar1 = pdVar15 + 6;
        pdVar15 = pdVar15 + 8;
        *(undefined4 *)(param_2 + 0xc + lVar12 * 0x10) = *(undefined4 *)pdVar1;
      } while (uVar13 < 8);
      uVar14 = uVar14 + 1;
      iVar16 = iVar16 + 8;
    } while (uVar14 < *(uint *)(param_1 + 0xc98));
  }
  return;
}



/* 1404be340  FUN_1404be340  size=221 */

/* [analysis] engine; 221 bytes, 53 instrs, 8 branches; callers: 3, callees: 1 */

float FUN_1404be340(longlong param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  
  piVar2 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar2 == 1) {
    fVar4 = 2.0;
  }
  else {
    fVar4 = 4.0;
  }
  fVar1 = *(float *)(param_1 + 0x50);
  if (0.0 <= fVar1) {
    fVar3 = 1.0;
    if (fVar1 <= 1.0) {
      fVar3 = fVar1;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar3 = fVar3 * fVar4;
  fVar4 = (param_2 - fVar3) / ((fVar3 + fVar4) - fVar3);
  if (0.0 <= fVar4) {
    fVar3 = 1.0;
    if (fVar4 <= 1.0) {
      fVar3 = fVar4;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar3 = (float)FUN_1405eca10(1.0 - fVar3,0x40a00000);
  fVar3 = fVar3 * fVar1;
  fVar4 = 0.0;
  if ((0.0 <= fVar3) && (fVar4 = 1.0, fVar3 <= 1.0)) {
    fVar4 = fVar3;
  }
  return fVar4 * 4.0 + 1.0;
}



/* 1404be4c0  FUN_1404be4c0  size=761 */

/* [analysis] engine; 761 bytes, 157 instrs, 9 branches; callers: 1, callees: 1 */

void FUN_1404be4c0(longlong param_1,longlong param_2,double *param_3,undefined8 *param_4)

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
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  float *pfVar14;
  int iVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  
  if (*(int *)(param_1 + 0xc98) != 0) {
    iVar15 = 0;
    uVar16 = 0;
    do {
      dVar10 = 1.0;
      lVar13 = uVar16 * 0x278 + param_1;
      uVar12 = 0;
      pfVar14 = (float *)(lVar13 + 0xa0);
      do {
        if ((*pfVar14 == 0.0) || ((*(uint *)(lVar13 + 0x278) >> (uVar12 & 0x1f) & 1) != 0)) {
          *(undefined4 *)(param_2 + 0xc + (longlong)(int)(iVar15 + uVar12) * 0x10) = 0;
          break;
        }
        dVar1 = *(double *)(pfVar14 + -10);
        dVar2 = *(double *)(pfVar14 + -0xc);
        lVar11 = (longlong)(int)(iVar15 + uVar12);
        dVar3 = param_3[4];
        dVar4 = param_3[7];
        dVar5 = *(double *)(pfVar14 + -8);
        dVar6 = param_3[3];
        dVar7 = param_3[6];
        dVar8 = param_3[5];
        dVar9 = param_3[8];
        local_c8 = (float)(dVar1 * param_3[1] + dVar2 * *param_3 + dVar5 * param_3[2]);
        *(float *)(param_2 + lVar11 * 0x10) = local_c8;
        local_c4 = (float)(dVar1 * dVar3 + dVar2 * dVar6 + dVar5 * dVar8);
        local_c0 = (float)(dVar1 * dVar4 + dVar2 * dVar7 + dVar5 * dVar9);
        *(float *)(param_2 + 4 + lVar11 * 0x10) = local_c4;
        *(float *)(param_2 + 8 + lVar11 * 0x10) = local_c0;
        *(float *)(param_2 + 0xc + lVar11 * 0x10) = *pfVar14;
        local_b0 = *(undefined4 *)(param_4 + 1);
        local_b8 = *param_4;
        local_a8 = (&DAT_141a0ca44)[uVar16 * 2];
        local_a0 = (&DAT_141a0ca4c)[uVar16 * 4];
        fVar17 = (float)FUN_1404bd9d0(&local_a8,*(undefined4 *)(lVar13 + 0x5c),&local_c8,*pfVar14,
                                      &local_b8);
        fVar17 = 1.0 - fVar17;
        if (0.0 <= fVar17) {
          fVar18 = 1.0;
          if (fVar17 <= 1.0) {
            fVar18 = fVar17;
          }
        }
        else {
          fVar18 = 0.0;
        }
        uVar12 = uVar12 + 1;
        pfVar14 = pfVar14 + 0x10;
        dVar10 = dVar10 * (double)fVar18;
      } while (uVar12 < 8);
      uVar12 = (int)uVar16 + 1;
      iVar15 = iVar15 + 8;
      (&DAT_141a0ca40)[uVar16 * 4] =
           (float)((1.0 - (double)(DAT_1419fbb04 * DAT_1419fbb04) * (1.0 - dVar10)) *
                  (double)(float)(&DAT_141a0ca40)[uVar16 * 4]);
      uVar16 = (ulonglong)uVar12;
    } while (uVar12 < *(uint *)(param_1 + 0xc98));
  }
  return;
}



/* 1404be7c0  FUN_1404be7c0  size=475 */

/* [analysis] engine; 475 bytes, 98 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_1404be7c0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double *pdVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  undefined1 local_78 [112];
  
  *(byte *)(param_1 + 0xcb8) = *(byte *)(param_1 + 0xcb8) & 0xb9;
  *(undefined4 *)(param_1 + 0xc98) = 2;
  pdVar6 = (double *)FUN_14003bdc0(local_78);
  dVar5 = *pdVar6 * -149597870.7;
  dVar4 = pdVar6[1] * -149597870.7;
  dVar3 = pdVar6[2] * -149597870.7;
  dVar8 = (double)FUN_1405ea080(0x382d7365);
  dVar9 = (double)FUN_1405ed8d0(0x382d7365);
  uVar7 = 0;
  *(double *)(param_1 + 0x20) = (dVar8 * dVar5 + dVar4 * 0.0) - dVar9 * dVar3;
  *(double *)(param_1 + 0x28) = dVar5 * 0.0 + dVar4 + dVar3 * 0.0;
  *(double *)(param_1 + 0x30) = dVar9 * dVar5 + dVar4 * 0.0 + dVar8 * dVar3;
  *(double *)(param_1 + 0x298) = dVar5;
  *(double *)(param_1 + 0x2a0) = dVar4;
  *(double *)(param_1 + 0x2a8) = dVar3;
  *(undefined4 *)(param_1 + 0x50) = 0x3f333333;
  *(undefined4 *)(param_1 + 0x2c8) = 0x3e99999a;
  if (*(int *)(param_1 + 0xc98) != 0) {
    pdVar6 = (double *)(param_1 + 0x30);
    do {
      *(undefined4 *)((longlong)pdVar6 + 0x34) = 4;
      uVar7 = uVar7 + 1;
      pdVar6[7] = 0.0;
      dVar4 = pdVar6[-1] * 3.240779289444365e-14 + *(double *)(param_2 + 0x70);
      dVar3 = *(double *)(param_2 + 0x78);
      auVar2._8_4_ = SUB84(dVar4,0);
      auVar2._0_8_ = pdVar6[-2] * 3.240779289444365e-14 + *(double *)(param_2 + 0x68);
      auVar2._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
      *(undefined1 (*) [16])(pdVar6 + -5) = auVar2;
      pdVar6[-3] = *pdVar6 * 3.240779289444365e-14 + dVar3;
      uVar1 = *(undefined4 *)(pdVar6 + 4);
      *(undefined4 *)(pdVar6 + 5) = uVar1;
      *(undefined4 *)(pdVar6 + 1) = uVar1;
      *(undefined4 *)((longlong)pdVar6 + 0xc) = uVar1;
      *(undefined4 *)(pdVar6 + 2) = uVar1;
      *(undefined4 *)((longlong)pdVar6 + 0x14) = uVar1;
      *(undefined4 *)(pdVar6 + 3) = uVar1;
      *(undefined4 *)((longlong)pdVar6 + 0x1c) = uVar1;
      *(undefined4 *)((longlong)pdVar6 + 0x2c) = 0x4929d940;
      *(undefined4 *)(pdVar6 + 0x48) = 0;
      *(undefined4 *)(pdVar6 + 6) = 0x3f800000;
      pdVar6 = pdVar6 + 0x4f;
    } while (uVar7 < *(uint *)(param_1 + 0xc98));
  }
  return;
}



/* 1404be9b0  FUN_1404be9b0  size=3071 */

/* [analysis] engine; 3071 bytes, 532 instrs, 47 branches; callers: 8, callees: 4 */

void FUN_1404be9b0(double *param_1,longlong param_2)

{
  double *pdVar1;
  int iVar2;
  longlong lVar3;
  double *pdVar4;
  ulonglong uVar5;
  double *pdVar6;
  uint uVar7;
  double *pdVar8;
  double dVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_res20;
  
  if (param_2 != 0) {
    iVar2 = -1;
    param_1[0x53f] = 0.0;
    fVar24 = 0.0;
    iVar12 = 0;
    lVar11 = 4;
    local_res20 = -1;
    if (0 < *(int *)(param_2 + 0xac)) {
      uVar5 = 0;
      lVar10 = 0;
      do {
        if (0xf < (uint)uVar5) break;
        dVar9 = (double)(*(longlong *)(param_2 + 0xe0) + lVar10);
        if (*(int *)((longlong)dVar9 + 0x20) == 3) {
          if (((*(uint *)((longlong)dVar9 + 0x1620) & 0x7800) == 0x5800) &&
             ((*(uint *)((longlong)dVar9 + 0x1620) & 0x780) == 0x700)) {
            iVar2 = local_res20;
          }
          else {
            *(undefined4 *)(uVar5 * 0x278 + 0x2d4 + (longlong)param_1) = 4;
            param_1[uVar5 * 0x4f + 0x5b] = dVar9;
            if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
              uVar13 = (undefined4)*(undefined8 *)((longlong)dVar9 + 0x12c8);
              uVar16 = (undefined4)((ulonglong)*(undefined8 *)((longlong)dVar9 + 0x12c8) >> 0x20);
              uVar17 = (undefined4)*(undefined8 *)((longlong)dVar9 + 0x12c0);
              uVar19 = (undefined4)((ulonglong)*(undefined8 *)((longlong)dVar9 + 0x12c0) >> 0x20);
              dVar21 = *(double *)((longlong)dVar9 + 0x12b8);
            }
            else {
              uVar13 = (undefined4)*(undefined8 *)((longlong)dVar9 + 0x13c8);
              uVar16 = (undefined4)((ulonglong)*(undefined8 *)((longlong)dVar9 + 0x13c8) >> 0x20);
              uVar17 = (undefined4)*(undefined8 *)((longlong)dVar9 + 0x13c0);
              uVar19 = (undefined4)((ulonglong)*(undefined8 *)((longlong)dVar9 + 0x13c0) >> 0x20);
              dVar21 = *(double *)((longlong)dVar9 + 0x13b8);
            }
            param_1[uVar5 * 0x4f + 0x4f] = dVar21;
            param_1[uVar5 * 0x4f + 0x50] = (double)CONCAT44(uVar19,uVar17);
            param_1[uVar5 * 0x4f + 0x51] = (double)CONCAT44(uVar16,uVar13);
            if (*(int *)((longlong)dVar9 + 0x18a4) == 2) {
              fVar22 = *(float *)((longlong)dVar9 + 0x1b40);
              fVar14 = (float)FUN_1405ec030(*(float *)((longlong)dVar9 + 0x1b48) * 0.001);
              fVar14 = (float)FUN_1405eb2b0((fVar14 + 0.7) * 0.188 * 4096.0);
              iVar2 = (int)fVar14;
              if (iVar2 < 0) {
                iVar2 = 0;
              }
              else if (0xfff < iVar2) {
                iVar2 = 0xfff;
              }
              lVar3 = (longlong)iVar2;
              fVar14 = (float)(&DAT_140764c38)[lVar3 * 4];
              fVar18 = (float)(&DAT_140764c34)[lVar3 * 4];
              fVar23 = (float)(&DAT_140764c3c)[lVar3 * 4];
              fVar20 = fVar14;
              if (fVar14 <= fVar18) {
                fVar20 = fVar18;
              }
              fVar15 = fVar23;
              if (fVar23 <= fVar20) {
                fVar15 = fVar20;
              }
              if (fVar15 != 0.0) {
                fVar15 = 1.0 / fVar15;
                fVar18 = fVar18 * fVar15;
                fVar14 = fVar14 * fVar15;
                fVar23 = fVar23 * fVar15;
              }
              fVar20 = *(float *)((longlong)dVar9 + 0x123c);
              fVar15 = *(float *)((longlong)dVar9 + 0x15fc);
              fVar18 = fVar20 * *(float *)((longlong)dVar9 + 0x11ec) * fVar15 + fVar18 * fVar22;
              fVar14 = fVar20 * *(float *)((longlong)dVar9 + 0x11f0) * fVar15 + fVar14 * fVar22;
              fVar22 = fVar20 * *(float *)((longlong)dVar9 + 0x11f4) * fVar15 + fVar23 * fVar22;
              fVar23 = fVar14;
              if (fVar14 <= fVar18) {
                fVar23 = fVar18;
              }
              fVar20 = fVar22;
              if (fVar22 <= fVar23) {
                fVar20 = fVar23;
              }
              if (fVar20 != 0.0) {
                fVar20 = 1.0 / fVar20;
                fVar22 = fVar20 * fVar22;
                fVar14 = fVar20 * fVar14;
                fVar18 = fVar20 * fVar18;
              }
            }
            else {
              fVar22 = *(float *)((longlong)dVar9 + 0x123c);
              fVar18 = fVar22 * *(float *)((longlong)dVar9 + 0x11ec);
              fVar14 = fVar22 * *(float *)((longlong)dVar9 + 0x11f0);
              fVar22 = fVar22 * *(float *)((longlong)dVar9 + 0x11f4);
            }
            param_1[uVar5 * 0x4f + 0x55] = (double)CONCAT44(fVar14,fVar18);
            *(float *)(param_1 + uVar5 * 0x4f + 0x56) = fVar22;
            *(undefined4 *)(uVar5 * 0x278 + 0x2cc + (longlong)param_1) =
                 *(undefined4 *)((longlong)dVar9 + 0x1110);
            fVar22 = *(float *)((longlong)dVar9 + 0x15fc);
            if (fVar22 == -1e+38) {
              fVar14 = 0.0;
            }
            else if ((*(int *)((longlong)dVar9 + 0x18a4) == 2) &&
                    (fVar14 = *(float *)((longlong)dVar9 + 0x1b40), fVar14 != -1e+38)) {
              fVar14 = fVar22 * *(float *)((longlong)dVar9 + 0x123c) + fVar14;
            }
            else {
              fVar14 = fVar22 * *(float *)((longlong)dVar9 + 0x123c);
            }
            *(float *)(param_1 + uVar5 * 0x4f + 0x58) = fVar14;
            *(float *)((longlong)param_1 + 0x29fc) = fVar14 + *(float *)((longlong)param_1 + 0x29fc)
            ;
            if (fVar24 <= *(float *)(param_1 + uVar5 * 0x4f + 0x58)) {
              local_res20 = *(int *)(param_1 + 0x53f);
              fVar24 = *(float *)(param_1 + uVar5 * 0x4f + 0x58);
            }
            *(int *)(param_1 + 0x53f) = *(int *)(param_1 + 0x53f) + 1;
            uVar5 = (ulonglong)*(uint *)(param_1 + 0x53f);
            iVar2 = local_res20;
          }
        }
        iVar12 = iVar12 + 1;
        lVar10 = lVar10 + 0x37a0;
      } while (iVar12 < *(int *)(param_2 + 0xac));
    }
    if ((DAT_1419df47f != '\0') && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
      if ((iVar2 == -1) || (fVar24 <= 0.0)) {
        *(undefined4 *)((longlong)param_1 + 0x5c) = 4;
        param_1[0xc] = 0.0;
        *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f000000;
        *(undefined4 *)(param_1 + 8) = 0x3f000000;
        *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f000000;
        param_1[6] = *(double *)((longlong)param_1 + 0x3c);
        *(undefined4 *)(param_1 + 7) = *(undefined4 *)((longlong)param_1 + 0x44);
        *(undefined4 *)((longlong)param_1 + 0x54) = 0x4929d940;
      }
      else {
        pdVar6 = param_1 + ((longlong)iVar2 + 1) * 0x4f;
        pdVar1 = param_1;
        do {
          pdVar8 = pdVar1;
          pdVar4 = pdVar6;
          dVar9 = pdVar4[1];
          *pdVar8 = *pdVar4;
          pdVar8[1] = dVar9;
          dVar9 = pdVar4[3];
          pdVar8[2] = pdVar4[2];
          pdVar8[3] = dVar9;
          dVar9 = pdVar4[5];
          pdVar8[4] = pdVar4[4];
          pdVar8[5] = dVar9;
          dVar9 = pdVar4[7];
          pdVar8[6] = pdVar4[6];
          pdVar8[7] = dVar9;
          dVar9 = pdVar4[9];
          pdVar8[8] = pdVar4[8];
          pdVar8[9] = dVar9;
          dVar9 = pdVar4[0xb];
          pdVar8[10] = pdVar4[10];
          pdVar8[0xb] = dVar9;
          dVar9 = pdVar4[0xd];
          pdVar8[0xc] = pdVar4[0xc];
          pdVar8[0xd] = dVar9;
          dVar9 = pdVar4[0xf];
          pdVar8[0xe] = pdVar4[0xe];
          pdVar8[0xf] = dVar9;
          lVar11 = lVar11 + -1;
          pdVar6 = pdVar4 + 0x10;
          pdVar1 = pdVar8 + 0x10;
        } while (lVar11 != 0);
        dVar9 = pdVar4[0x11];
        pdVar8[0x10] = pdVar4[0x10];
        pdVar8[0x11] = dVar9;
        dVar9 = pdVar4[0x13];
        pdVar8[0x12] = pdVar4[0x12];
        pdVar8[0x13] = dVar9;
        dVar9 = pdVar4[0x15];
        pdVar8[0x14] = pdVar4[0x14];
        pdVar8[0x15] = dVar9;
        dVar9 = pdVar4[0x17];
        pdVar8[0x16] = pdVar4[0x16];
        pdVar8[0x17] = dVar9;
        dVar9 = pdVar4[0x19];
        pdVar8[0x18] = pdVar4[0x18];
        pdVar8[0x19] = dVar9;
        uVar13 = *(undefined4 *)((longlong)pdVar4 + 0xd4);
        uVar16 = *(undefined4 *)(pdVar4 + 0x1b);
        uVar17 = *(undefined4 *)((longlong)pdVar4 + 0xdc);
        *(undefined4 *)(pdVar8 + 0x1a) = *(undefined4 *)(pdVar4 + 0x1a);
        *(undefined4 *)((longlong)pdVar8 + 0xd4) = uVar13;
        *(undefined4 *)(pdVar8 + 0x1b) = uVar16;
        *(undefined4 *)((longlong)pdVar8 + 0xdc) = uVar17;
        dVar9 = pdVar4[0x1d];
        pdVar8[0x1c] = pdVar4[0x1c];
        pdVar8[0x1d] = dVar9;
        pdVar8[0x1e] = pdVar4[0x1e];
      }
      if (DAT_1419d6bf8 == (int *)0x0) {
        iVar2 = DAT_1419d6c00;
      }
      else {
        iVar2 = *DAT_1419d6bf8;
      }
      uVar13 = SUB84((double)(iVar2 + 0x10e) * 0.017453292519943295,0);
      dVar9 = (double)FUN_1405ed8d0(uVar13);
      *param_1 = dVar9 * 0.0048481368110953596;
      param_1[1] = 0.0;
      dVar9 = (double)FUN_1405ea080(uVar13);
      param_1[2] = dVar9 * 0.0048481368110953596;
      *(undefined4 *)(param_1 + 9) = 0x49742400;
    }
    pdVar6 = param_1 + 0x50;
    uVar7 = 2;
    lVar11 = 2;
    do {
      *(undefined4 *)(pdVar6 + 0x4c) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7 - 2) {
        pdVar6[1] = 0.0;
        *pdVar6 = 0.0;
        pdVar6[-1] = 0.0;
        pdVar6[4] = 0.0;
        pdVar6[3] = 0.0;
        pdVar6[2] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x2c) = 0;
        *(undefined4 *)(pdVar6 + 5) = 0;
        pdVar6[7] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0x34) = 0;
        pdVar6[8] = 0.0;
        pdVar6[9] = 0.0;
        *(undefined4 *)(pdVar6 + 10) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0x54) = 9;
        pdVar6[0xb] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x264) = 0;
        *(undefined4 *)(pdVar6 + 0x12) = 0;
        *(undefined4 *)(pdVar6 + 0x1a) = 0;
        *(undefined4 *)(pdVar6 + 0x22) = 0;
        *(undefined4 *)(pdVar6 + 0x2a) = 0;
        *(undefined4 *)(pdVar6 + 0x32) = 0;
        *(undefined4 *)(pdVar6 + 0x3a) = 0;
        *(undefined4 *)(pdVar6 + 0x42) = 0;
        *(undefined4 *)(pdVar6 + 0x4a) = 0;
      }
      *(undefined4 *)(pdVar6 + 0x9b) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7 - 1) {
        pdVar6[0x50] = 0.0;
        pdVar6[0x4f] = 0.0;
        pdVar6[0x4e] = 0.0;
        pdVar6[0x53] = 0.0;
        pdVar6[0x52] = 0.0;
        pdVar6[0x51] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x2a4) = 0;
        *(undefined4 *)(pdVar6 + 0x54) = 0;
        pdVar6[0x56] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0x2ac) = 0;
        pdVar6[0x57] = 0.0;
        pdVar6[0x58] = 0.0;
        *(undefined4 *)(pdVar6 + 0x59) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0x2cc) = 9;
        pdVar6[0x5a] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x4dc) = 0;
        *(undefined4 *)(pdVar6 + 0x61) = 0;
        *(undefined4 *)(pdVar6 + 0x69) = 0;
        *(undefined4 *)(pdVar6 + 0x71) = 0;
        *(undefined4 *)(pdVar6 + 0x79) = 0;
        *(undefined4 *)(pdVar6 + 0x81) = 0;
        *(undefined4 *)(pdVar6 + 0x89) = 0;
        *(undefined4 *)(pdVar6 + 0x91) = 0;
        *(undefined4 *)(pdVar6 + 0x99) = 0;
      }
      *(undefined4 *)(pdVar6 + 0xea) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7) {
        pdVar6[0x9f] = 0.0;
        pdVar6[0x9e] = 0.0;
        pdVar6[0x9d] = 0.0;
        pdVar6[0xa2] = 0.0;
        pdVar6[0xa1] = 0.0;
        pdVar6[0xa0] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x51c) = 0;
        *(undefined4 *)(pdVar6 + 0xa3) = 0;
        pdVar6[0xa5] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0x524) = 0;
        pdVar6[0xa6] = 0.0;
        pdVar6[0xa7] = 0.0;
        *(undefined4 *)(pdVar6 + 0xa8) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0x544) = 9;
        pdVar6[0xa9] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x754) = 0;
        *(undefined4 *)(pdVar6 + 0xb0) = 0;
        *(undefined4 *)(pdVar6 + 0xb8) = 0;
        *(undefined4 *)(pdVar6 + 0xc0) = 0;
        *(undefined4 *)(pdVar6 + 200) = 0;
        *(undefined4 *)(pdVar6 + 0xd0) = 0;
        *(undefined4 *)(pdVar6 + 0xd8) = 0;
        *(undefined4 *)(pdVar6 + 0xe0) = 0;
        *(undefined4 *)(pdVar6 + 0xe8) = 0;
      }
      *(undefined4 *)(pdVar6 + 0x139) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7 + 1) {
        pdVar6[0xee] = 0.0;
        pdVar6[0xed] = 0.0;
        pdVar6[0xec] = 0.0;
        pdVar6[0xf1] = 0.0;
        pdVar6[0xf0] = 0.0;
        pdVar6[0xef] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x794) = 0;
        *(undefined4 *)(pdVar6 + 0xf2) = 0;
        pdVar6[0xf4] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0x79c) = 0;
        pdVar6[0xf5] = 0.0;
        pdVar6[0xf6] = 0.0;
        *(undefined4 *)(pdVar6 + 0xf7) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0x7bc) = 9;
        pdVar6[0xf8] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x9cc) = 0;
        *(undefined4 *)(pdVar6 + 0xff) = 0;
        *(undefined4 *)(pdVar6 + 0x107) = 0;
        *(undefined4 *)(pdVar6 + 0x10f) = 0;
        *(undefined4 *)(pdVar6 + 0x117) = 0;
        *(undefined4 *)(pdVar6 + 0x11f) = 0;
        *(undefined4 *)(pdVar6 + 0x127) = 0;
        *(undefined4 *)(pdVar6 + 0x12f) = 0;
        *(undefined4 *)(pdVar6 + 0x137) = 0;
      }
      *(undefined4 *)(pdVar6 + 0x188) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7 + 2) {
        pdVar6[0x13d] = 0.0;
        pdVar6[0x13c] = 0.0;
        pdVar6[0x13b] = 0.0;
        pdVar6[0x140] = 0.0;
        pdVar6[0x13f] = 0.0;
        pdVar6[0x13e] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0xa0c) = 0;
        *(undefined4 *)(pdVar6 + 0x141) = 0;
        pdVar6[0x143] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0xa14) = 0;
        pdVar6[0x144] = 0.0;
        pdVar6[0x145] = 0.0;
        *(undefined4 *)(pdVar6 + 0x146) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0xa34) = 9;
        pdVar6[0x147] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0xc44) = 0;
        *(undefined4 *)(pdVar6 + 0x14e) = 0;
        *(undefined4 *)(pdVar6 + 0x156) = 0;
        *(undefined4 *)(pdVar6 + 0x15e) = 0;
        *(undefined4 *)(pdVar6 + 0x166) = 0;
        *(undefined4 *)(pdVar6 + 0x16e) = 0;
        *(undefined4 *)(pdVar6 + 0x176) = 0;
        *(undefined4 *)(pdVar6 + 0x17e) = 0;
        *(undefined4 *)(pdVar6 + 0x186) = 0;
      }
      *(undefined4 *)(pdVar6 + 0x1d7) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7 + 3) {
        pdVar6[0x18c] = 0.0;
        pdVar6[0x18b] = 0.0;
        pdVar6[0x18a] = 0.0;
        pdVar6[399] = 0.0;
        pdVar6[0x18e] = 0.0;
        pdVar6[0x18d] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0xc84) = 0;
        *(undefined4 *)(pdVar6 + 400) = 0;
        pdVar6[0x192] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0xc8c) = 0;
        pdVar6[0x193] = 0.0;
        pdVar6[0x194] = 0.0;
        *(undefined4 *)(pdVar6 + 0x195) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0xcac) = 9;
        pdVar6[0x196] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0xebc) = 0;
        *(undefined4 *)(pdVar6 + 0x19d) = 0;
        *(undefined4 *)(pdVar6 + 0x1a5) = 0;
        *(undefined4 *)(pdVar6 + 0x1ad) = 0;
        *(undefined4 *)(pdVar6 + 0x1b5) = 0;
        *(undefined4 *)(pdVar6 + 0x1bd) = 0;
        *(undefined4 *)(pdVar6 + 0x1c5) = 0;
        *(undefined4 *)(pdVar6 + 0x1cd) = 0;
        *(undefined4 *)(pdVar6 + 0x1d5) = 0;
      }
      *(undefined4 *)(pdVar6 + 0x226) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7 + 4) {
        pdVar6[0x1db] = 0.0;
        pdVar6[0x1da] = 0.0;
        pdVar6[0x1d9] = 0.0;
        pdVar6[0x1de] = 0.0;
        pdVar6[0x1dd] = 0.0;
        pdVar6[0x1dc] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0xefc) = 0;
        *(undefined4 *)(pdVar6 + 0x1df) = 0;
        pdVar6[0x1e1] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0xf04) = 0;
        pdVar6[0x1e2] = 0.0;
        pdVar6[0x1e3] = 0.0;
        *(undefined4 *)(pdVar6 + 0x1e4) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0xf24) = 9;
        pdVar6[0x1e5] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x1134) = 0;
        *(undefined4 *)(pdVar6 + 0x1ec) = 0;
        *(undefined4 *)(pdVar6 + 500) = 0;
        *(undefined4 *)(pdVar6 + 0x1fc) = 0;
        *(undefined4 *)(pdVar6 + 0x204) = 0;
        *(undefined4 *)(pdVar6 + 0x20c) = 0;
        *(undefined4 *)(pdVar6 + 0x214) = 0;
        *(undefined4 *)(pdVar6 + 0x21c) = 0;
        *(undefined4 *)(pdVar6 + 0x224) = 0;
      }
      *(undefined4 *)(pdVar6 + 0x275) = 0;
      if (*(uint *)(param_1 + 0x53f) <= uVar7 + 5) {
        pdVar6[0x22a] = 0.0;
        pdVar6[0x229] = 0.0;
        pdVar6[0x228] = 0.0;
        pdVar6[0x22d] = 0.0;
        pdVar6[0x22c] = 0.0;
        pdVar6[0x22b] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x1174) = 0;
        *(undefined4 *)(pdVar6 + 0x22e) = 0;
        pdVar6[0x230] = 0.0;
        *(undefined4 *)((longlong)pdVar6 + 0x117c) = 0;
        pdVar6[0x231] = 0.0;
        pdVar6[0x232] = 0.0;
        *(undefined4 *)(pdVar6 + 0x233) = 0;
        *(undefined4 *)((longlong)pdVar6 + 0x119c) = 9;
        pdVar6[0x234] = 0.0;
        *(undefined8 *)((longlong)pdVar6 + 0x13ac) = 0;
        *(undefined4 *)(pdVar6 + 0x23b) = 0;
        *(undefined4 *)(pdVar6 + 0x243) = 0;
        *(undefined4 *)(pdVar6 + 0x24b) = 0;
        *(undefined4 *)(pdVar6 + 0x253) = 0;
        *(undefined4 *)(pdVar6 + 0x25b) = 0;
        *(undefined4 *)(pdVar6 + 0x263) = 0;
        *(undefined4 *)(pdVar6 + 0x26b) = 0;
        *(undefined4 *)(pdVar6 + 0x273) = 0;
      }
      pdVar6 = pdVar6 + 0x278;
      uVar7 = uVar7 + 8;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  return;
}



/* 1404bf5c0  FUN_1404bf5c0  size=3476 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3476 bytes, 755 instrs, 99 branches; callers: 6, callees: 9 */

void FUN_1404bf5c0(longlong *param_1,int param_2,longlong param_3)

{
  float fVar1;
  double dVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  bool bVar19;
  uint uVar20;
  float *pfVar21;
  longlong *plVar22;
  uint uVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  longlong lVar32;
  int iVar33;
  bool bVar34;
  undefined4 uVar35;
  double dVar36;
  double dVar37;
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auStack_a58 [32];
  longlong local_a38;
  char local_a28;
  int local_a24;
  int local_a20;
  double local_a18;
  undefined1 local_a10 [16];
  double local_a00;
  longlong local_9f8;
  double local_9f0;
  longlong local_9e8 [4];
  longlong local_9c8 [2];
  float local_9b8 [564];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_a58;
  lVar5 = *param_1;
  if (lVar5 == 0) {
    return;
  }
  uVar28 = 0;
  local_9f8 = 0;
  if (param_2 == 6) {
    local_a10 = *(undefined1 (*) [16])(param_1 + 399);
    bVar19 = false;
    local_a00 = (double)param_1[0x191];
    bVar34 = (bool)((byte)(*(uint *)(param_3 + 0x11c0) >> 0x11) & 1);
    local_a28 = '\0';
    lVar32 = param_3;
  }
  else {
    if (param_2 != 7) {
      return;
    }
    bVar19 = true;
    local_a28 = '\x01';
    if (((*(longlong *)(param_3 + 0x1c8) == 0) ||
        ((*(byte *)(*(longlong *)(param_3 + 0x1c8) + 400) & 1) == 0)) ||
       (*(int *)(param_3 + 0x188) != 6)) {
      lVar32 = 0;
    }
    else {
      lVar32 = *(longlong *)(param_3 + 0x1c0);
    }
    local_a10 = *(undefined1 (*) [16])(param_1 + 399);
    local_a00 = (double)param_1[0x191];
    local_9f8 = param_3;
    if (*(longlong *)(param_3 + 0x148) == 0) {
      bVar34 = false;
    }
    else {
      bVar34 = (*(uint *)(*(longlong *)(param_3 + 0x148) + 0x11c0) & 0x20000) != 0;
    }
  }
  dVar2 = local_a00;
  local_a20 = param_2;
  if (bVar34 != false) {
    if ((param_2 != 6) && (param_2 != 7)) {
      return;
    }
    dVar8 = (double)param_1[399];
    dVar9 = (double)param_1[400];
    *(byte *)(param_1 + 0x197) = *(byte *)(param_1 + 0x197) & 0xfb;
    dVar2 = (double)param_1[0x191];
    *(undefined4 *)(param_1 + 0x193) = 1;
    *(undefined4 *)((longlong)param_1 + 100) = 4;
    param_1[0xd] = 0;
    dVar36 = dVar9 * dVar9 + dVar8 * dVar8 + dVar2 * dVar2;
    dVar37 = dVar9;
    dVar6 = dVar2;
    dVar7 = dVar8;
    if (0.0 < dVar36) {
      if (dVar36 < 0.0) {
        local_a00 = dVar2;
        dVar36 = (double)FUN_14014eb10();
      }
      else {
        dVar36 = SQRT(dVar36);
      }
      dVar36 = 1.0 / dVar36;
      dVar37 = dVar9 * dVar36;
      dVar6 = dVar2 * dVar36;
      dVar7 = dVar8 * dVar36;
    }
    param_1[1] = (longlong)(dVar7 * -4.84813681109536e-06);
    param_1[2] = (longlong)(dVar37 * -4.84813681109536e-06);
    param_1[3] = (longlong)(dVar6 * -4.84813681109536e-06);
    param_1[4] = (longlong)(((double)param_1[1] - dVar8) / 3.240779289444365e-14);
    param_1[5] = (longlong)((dVar37 * -4.84813681109536e-06 - dVar9) / 3.240779289444365e-14);
    param_1[6] = (longlong)((dVar6 * -4.84813681109536e-06 - dVar2) / 3.240779289444365e-14);
    *(undefined4 *)(param_1 + 10) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
    *(undefined4 *)(param_1 + 7) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 8) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f800000;
    *(undefined4 *)(param_1 + 9) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x4c) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 0x4929d940;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
    return;
  }
  plVar22 = local_9e8 + 2;
  lVar24 = 0x20;
  do {
    plVar22[-2] = 0;
    plVar22[-1] = 0;
    *plVar22 = 0;
    plVar22[1] = 0;
    *(undefined4 *)(plVar22 + 2) = 0;
    plVar22 = plVar22 + 9;
    lVar24 = lVar24 + -1;
  } while (lVar24 != 0);
  bVar3 = *(byte *)(param_1 + 0x197);
  iVar33 = 0;
  uVar35 = local_a10._8_4_;
  uVar43 = local_a10._12_4_;
  uVar41 = local_a10._0_4_;
  uVar42 = local_a10._4_4_;
  local_9f0 = (double)local_a10._8_8_;
  local_a18 = (double)local_a10._0_8_;
  local_a24 = 0;
  if ((bVar3 & 0x40) == 0) {
    if (*(int *)(lVar5 + 0x2b98) == 0) goto LAB_1404bfab0;
    plVar22 = (longlong *)(lVar5 + 0x478);
    do {
      if ((iVar33 < 0x20) && (param_3 != *plVar22)) {
        dVar36 = (double)plVar22[-10];
        dVar37 = (double)plVar22[-0xc];
        dVar6 = (double)plVar22[-0xb];
        fVar46 = *(float *)(plVar22 + -3);
        lVar26 = (longlong)iVar33;
        iVar33 = iVar33 + 1;
        local_9b8[lVar26 * 0x12 + 5] = 5.60519e-45;
        local_9b8[lVar26 * 0x12 + 1] =
             (float)((double)fVar46 /
                    ((dVar6 - (double)local_a10._8_8_) * (dVar6 - (double)local_a10._8_8_) +
                     (dVar37 - (double)local_a10._0_8_) * (dVar37 - (double)local_a10._0_8_) +
                    (dVar36 - local_a00) * (dVar36 - local_a00)));
        local_9c8[lVar26 * 9 + 1] = *plVar22;
        lVar24 = plVar22[-0xb];
        local_9e8[lVar26 * 9] = plVar22[-0xc];
        local_9e8[lVar26 * 9 + 1] = lVar24;
        local_9e8[lVar26 * 9 + 2] = plVar22[-10];
        local_9b8[lVar26 * 0x12] = *(float *)(plVar22 + -3);
        local_9b8[lVar26 * 0x12 + 3] = *(float *)((longlong)plVar22 + -0xc);
        local_9e8[lVar26 * 9 + 3] = plVar22[-6];
        *(int *)(local_9c8 + lVar26 * 9) = (int)plVar22[-5];
      }
      uVar28 = uVar28 + 1;
      plVar22 = plVar22 + 0x4f;
    } while (uVar28 < *(uint *)(lVar5 + 0x2b98));
  }
  else {
    if (param_3 == *(longlong *)(lVar5 + 0x200)) goto LAB_1404bfab0;
    iVar33 = 1;
    dVar36 = *(double *)(lVar5 + 0x1b0) - local_a00;
    dVar37 = *(double *)(lVar5 + 0x1a0) - (double)local_a10._0_8_;
    dVar6 = *(double *)(lVar5 + 0x1a8) - (double)local_a10._8_8_;
    local_9b8[5] = 5.60519e-45;
    local_9b8[1] = (float)((double)*(float *)(lVar5 + 0x1e8) /
                          (dVar6 * dVar6 + dVar37 * dVar37 + dVar36 * dVar36));
    local_9c8[1] = *(undefined8 *)(lVar5 + 0x200);
    local_9e8[0] = *(longlong *)(lVar5 + 0x1a0);
    local_9e8[1] = *(undefined8 *)(lVar5 + 0x1a8);
    local_9e8[2] = *(undefined8 *)(lVar5 + 0x1b0);
    local_9b8[0] = *(float *)(lVar5 + 0x1e8);
    local_9b8[3] = (float)*(undefined4 *)(lVar5 + 500);
    local_9e8[3] = *(undefined8 *)(lVar5 + 0x1d0);
    local_9c8[0]._0_4_ = *(undefined4 *)(lVar5 + 0x1d8);
  }
  local_a24 = iVar33;
LAB_1404bfab0:
  if ((((bVar3 & 0x50) == 0x10) && (lVar32 != 0)) && (3 < *(int *)(lVar32 + 0x20))) {
    if (bVar19) {
      local_a38 = lVar32;
      FUN_1404bbc90();
    }
    else {
      FUN_1404bbf40(param_1,local_9e8,&local_a24);
    }
  }
  iVar33 = local_a24;
  if (1 < local_a24) {
    FUN_1404bbb00(param_1,local_9e8,0);
  }
  if ((*(byte *)(param_1 + 0x197) & 2) == 0) {
    fVar46 = 2.3504431e-11;
  }
  else {
    fVar46 = 3.173098e-06;
  }
  iVar31 = 0;
  *(undefined4 *)(param_1 + 0x193) = 0;
  uVar28 = 0;
  if (0 < iVar33) {
    plVar22 = local_9c8 + 1;
    uVar41 = SUB84(local_a18,0);
    uVar42 = (undefined4)((ulonglong)local_a18 >> 0x20);
    uVar25 = 0;
    do {
      iVar4 = *(int *)((longlong)plVar22 + 0x1c);
      lVar24 = uVar25 * 0x278;
      *(int *)(lVar24 + 100 + (longlong)param_1) = iVar4;
      param_1[uVar25 * 0x4f + 0xd] = *plVar22;
      dVar36 = (double)plVar22[-3];
      dVar37 = (double)plVar22[-4];
      param_1[uVar25 * 0x4f + 4] =
           (longlong)
           (((double)plVar22[-5] - (double)CONCAT44(uVar42,uVar41)) / 3.240779289444365e-14);
      dVar37 = (dVar37 - (double)CONCAT44(uVar43,uVar35)) / 3.240779289444365e-14;
      param_1[uVar25 * 0x4f + 5] = (longlong)dVar37;
      param_1[uVar25 * 0x4f + 6] = (longlong)((dVar36 - dVar2) / 3.240779289444365e-14);
      lVar5 = plVar22[-4];
      param_1[uVar25 * 0x4f + 1] = plVar22[-5];
      (param_1 + uVar25 * 0x4f + 1)[1] = lVar5;
      param_1[uVar25 * 0x4f + 3] = plVar22[-3];
      fVar39 = *(float *)((longlong)plVar22 + 0x14);
      *(float *)(lVar24 + 0x5c + (longlong)param_1) = fVar39;
      *(int *)(param_1 + uVar25 * 0x4f + 10) = (int)plVar22[1];
      *(undefined4 *)(lVar24 + 0x54 + (longlong)param_1) = *(undefined4 *)((longlong)plVar22 + 0xc);
      *(float *)(param_1 + uVar25 * 0x4f + 0xb) = fVar46 * *(float *)((longlong)plVar22 + 0xc);
      param_1[uVar25 * 0x4f + 7] = plVar22[-2];
      *(int *)(param_1 + uVar25 * 0x4f + 8) = (int)plVar22[-1];
      if (lVar32 == 0) {
        fVar39 = 1.0;
      }
      else {
        dVar36 = dVar37 * dVar37 +
                 (double)param_1[uVar25 * 0x4f + 4] * (double)param_1[uVar25 * 0x4f + 4] +
                 (double)param_1[uVar25 * 0x4f + 6] * (double)param_1[uVar25 * 0x4f + 6];
        if (dVar36 < 0.0) {
          dVar36 = (double)FUN_14014eb10();
          uVar41 = SUB84(local_a18,0);
          uVar42 = (undefined4)((ulonglong)local_a18 >> 0x20);
        }
        else {
          auVar38._8_8_ = 0;
          auVar38._0_8_ = dVar36;
          auVar38 = sqrtpd(ZEXT816(0),auVar38);
          dVar36 = auVar38._0_8_;
        }
        if (iVar4 == 6) {
          dVar6 = ((double)param_1[0x192] * 8.54993) / (double)*(float *)(lVar32 + 0x1110) - 7.51763
          ;
          dVar37 = 1.0;
          if (1.0 <= dVar6) {
            dVar37 = dVar6;
          }
        }
        else {
          dVar37 = 1.0;
        }
        fVar39 = (0.0704205 / (fVar39 / (float)dVar36)) * (float)dVar37;
        if (1.0 <= fVar39) {
          fVar39 = 1.0;
        }
      }
      *(float *)(param_1 + uVar25 * 0x4f + 0xc) = fVar39;
      uVar28 = (int)param_1[0x193] + 1;
      uVar25 = (ulonglong)uVar28;
      *(uint *)(param_1 + 0x193) = uVar28;
      if (3 < uVar28) break;
      uVar35 = SUB84(local_9f0,0);
      uVar43 = (undefined4)((ulonglong)local_9f0 >> 0x20);
      iVar31 = iVar31 + 1;
      plVar22 = plVar22 + 9;
    } while (iVar31 < iVar33);
    uVar41 = SUB84(local_a18,0);
    uVar42 = (undefined4)((ulonglong)local_a18 >> 0x20);
    param_2 = local_a20;
  }
  fVar44 = DAT_14080b574;
  fVar39 = DAT_14080b570;
  uVar23 = 0;
  uVar27 = 0;
  if (uVar28 != 0) {
    do {
      uVar25 = (ulonglong)uVar23;
      fVar45 = *(float *)(uVar25 * 0x278 + 0x54 + (longlong)param_1);
      if (fVar45 < fVar44) {
        *(uint *)(param_1 + 0x193) = uVar23;
        uVar27 = uVar23;
        break;
      }
      if (fVar45 < fVar39) {
        fVar40 = (fVar45 - fVar44) / (fVar39 - fVar44);
        if (fVar40 <= 0.0) {
          fVar40 = 0.0;
        }
        fVar1 = *(float *)(param_1 + uVar25 * 0x4f + 0xb);
        *(float *)(uVar25 * 0x278 + 0x54 + (longlong)param_1) = fVar45 * fVar40;
        *(float *)(param_1 + uVar25 * 0x4f + 0xb) = fVar40 * fVar1;
      }
      uVar27 = *(uint *)(param_1 + 0x193);
      uVar23 = uVar23 + 1;
    } while (uVar23 < uVar27);
  }
  uVar28 = uVar27;
  if ((*(byte *)(param_1 + 0x197) & 2) == 0) {
    fVar39 = fVar39 * 2.3504431e-11;
    fVar44 = 0.0;
    if (uVar27 != 0) {
      pfVar21 = (float *)(param_1 + 0xb);
      uVar25 = (ulonglong)uVar27;
      do {
        if (pfVar21[3] != 8.40779e-45) {
          fVar45 = *pfVar21;
          if (*pfVar21 <= fVar39) {
            fVar45 = fVar39;
          }
          fVar39 = fVar45;
        }
        pfVar21 = pfVar21 + 0x9e;
        uVar25 = uVar25 - 1;
      } while (uVar25 != 0);
      uVar28 = *(uint *)(param_1 + 0x193);
    }
    if ((param_2 == 6) && (*(int *)(lVar32 + 0x20) == 3)) {
      uVar25 = 0;
      fVar46 = (*(float *)(lVar32 + 0x15fc) /
               (*(float *)(lVar32 + 0x1110) * *(float *)(lVar32 + 0x1110) * 3.2407792e-14 *
               3.2407792e-14)) * *(float *)(lVar32 + 0x123c) * fVar46;
      fVar45 = fVar46;
      if (fVar46 <= fVar39) {
        fVar45 = fVar39;
      }
      uVar23 = 0;
      if (uVar27 != 0) {
        do {
          if (*(float *)(param_1 + uVar25 * 0x4f + 0xb) / fVar45 < 0.0) {
            fVar39 = (float)FUN_1405eeca0();
          }
          else {
            fVar39 = SQRT(*(float *)(param_1 + uVar25 * 0x4f + 0xb) / fVar45);
          }
          *(float *)(param_1 + uVar25 * 0x4f + 0xb) = fVar39;
          fVar44 = fVar44 + fVar39;
          uVar23 = *(uint *)(param_1 + 0x193);
          uVar28 = (int)uVar25 + 1;
          uVar25 = (ulonglong)uVar28;
        } while (uVar28 < uVar23);
        uVar28 = uVar23;
      }
      if (fVar46 / fVar45 < 0.0) {
        fVar46 = (float)FUN_1405eeca0();
      }
      else {
        fVar46 = SQRT(fVar46 / fVar45);
      }
      if ((fVar44 + fVar46 != 0.0) && (uVar27 = 0, uVar23 != 0)) {
        do {
          uVar25 = (ulonglong)uVar27;
          uVar27 = uVar27 + 1;
          *(float *)(param_1 + uVar25 * 0x4f + 0xb) =
               *(float *)(param_1 + uVar25 * 0x4f + 0xb) / (fVar44 + fVar46);
          uVar28 = *(uint *)(param_1 + 0x193);
        } while (uVar27 < uVar28);
      }
    }
    else {
      uVar25 = 0;
      if (uVar27 != 0) {
        do {
          uVar35 = FUN_1405eca10(*(float *)(param_1 + uVar25 * 0x4f + 0xb) / fVar39,0x3eb33333);
          *(undefined4 *)(param_1 + uVar25 * 0x4f + 0xb) = uVar35;
          uVar27 = (int)uVar25 + 1;
          uVar25 = (ulonglong)uVar27;
          uVar28 = *(uint *)(param_1 + 0x193);
        } while (uVar27 < uVar28);
      }
    }
  }
  lVar5 = local_9f8;
  bVar3 = *(byte *)(param_1 + 0x197);
  *(byte *)(param_1 + 0x197) = bVar3 & 0xfb;
  if ((bVar3 & 0x60) == 0x20) {
    uVar25 = 0;
    if (uVar28 != 0) {
      do {
        param_1[uVar25 * 0x4f + 0x4e] = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x4f) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x14) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x1c) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x24) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x2c) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x34) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x3c) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x44) = 0;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x4c) = 0;
        if (*(int *)((longlong)param_1 + uVar25 * 0x278 + 100) != 6) {
          if (local_a28 == '\0') {
            FUN_1404bcf90(param_1 + uVar25 * 0x4f + 1,lVar32);
            if ((*(int *)((longlong)param_1 + uVar25 * 0x278 + 0x274) != 0) &&
               (1 < *(uint *)(param_1 + uVar25 * 0x4f + 0x4e))) {
              uVar28 = *(uint *)(param_1 + uVar25 * 0x4f + 0x4e) - 1;
              uVar27 = 0;
              lVar24 = 0;
              if (1 < (int)uVar28) {
                lVar26 = (longlong)(int)uVar28;
                do {
                  if ((int)uVar27 < (int)uVar28) {
                    uVar23 = *(uint *)(param_1 + uVar25 * 0x4f + 0x4f);
                    do {
                      if ((uVar23 >> (uVar27 & 0x1f) & 1) != 0) break;
                      uVar27 = uVar27 + 1;
                      lVar24 = lVar24 + 1;
                    } while (lVar24 < lVar26);
                    if ((int)uVar27 < (int)uVar28) {
                      do {
                        if ((uVar23 >> (uVar28 & 0x1f) & 1) == 0) break;
                        uVar28 = uVar28 - 1;
                        lVar26 = lVar26 + -1;
                      } while (lVar24 < lVar26);
                      if ((int)uVar27 < (int)uVar28) {
                        uVar30 = 1 << ((byte)uVar28 & 0x1f);
                        uVar29 = 1 << ((byte)uVar27 & 0x1f);
                        if ((uVar29 & uVar23) == 0) {
                          uVar20 = uVar23 & ~uVar30;
                        }
                        else {
                          uVar20 = uVar23 | uVar30;
                        }
                        if ((uVar23 & uVar30) == 0) {
                          uVar20 = uVar20 & ~uVar29;
                        }
                        else {
                          uVar20 = uVar20 | uVar29;
                        }
                        *(uint *)(param_1 + uVar25 * 0x4f + 0x4f) = uVar20;
                        lVar10 = param_1[uVar25 * 0x4f + lVar24 * 8 + 0xe];
                        lVar11 = (param_1 + uVar25 * 0x4f + lVar24 * 8 + 0xe)[1];
                        lVar12 = (param_1 + uVar25 * 0x4f + lVar26 * 8 + 0xe)[1];
                        lVar13 = param_1[uVar25 * 0x4f + lVar24 * 8 + 0x10];
                        lVar14 = (param_1 + uVar25 * 0x4f + lVar24 * 8 + 0x10)[1];
                        lVar15 = param_1[uVar25 * 0x4f + lVar24 * 8 + 0x12];
                        lVar16 = (param_1 + uVar25 * 0x4f + lVar24 * 8 + 0x12)[1];
                        lVar17 = param_1[uVar25 * 0x4f + lVar24 * 8 + 0x14];
                        lVar18 = (param_1 + uVar25 * 0x4f + lVar24 * 8 + 0x14)[1];
                        param_1[uVar25 * 0x4f + lVar24 * 8 + 0xe] =
                             param_1[uVar25 * 0x4f + lVar26 * 8 + 0xe];
                        (param_1 + uVar25 * 0x4f + lVar24 * 8 + 0xe)[1] = lVar12;
                        lVar12 = (param_1 + uVar25 * 0x4f + lVar26 * 8 + 0x10)[1];
                        param_1[uVar25 * 0x4f + lVar24 * 8 + 0x10] =
                             param_1[uVar25 * 0x4f + lVar26 * 8 + 0x10];
                        (param_1 + uVar25 * 0x4f + lVar24 * 8 + 0x10)[1] = lVar12;
                        *(undefined1 (*) [16])(param_1 + uVar25 * 0x4f + lVar24 * 8 + 0x12) =
                             *(undefined1 (*) [16])(param_1 + uVar25 * 0x4f + lVar26 * 8 + 0x12);
                        lVar12 = (param_1 + uVar25 * 0x4f + lVar26 * 8 + 0x14)[1];
                        param_1[uVar25 * 0x4f + lVar24 * 8 + 0x14] =
                             param_1[uVar25 * 0x4f + lVar26 * 8 + 0x14];
                        (param_1 + uVar25 * 0x4f + lVar24 * 8 + 0x14)[1] = lVar12;
                        param_1[uVar25 * 0x4f + lVar26 * 8 + 0xe] = lVar10;
                        (param_1 + uVar25 * 0x4f + lVar26 * 8 + 0xe)[1] = lVar11;
                        param_1[uVar25 * 0x4f + lVar26 * 8 + 0x10] = lVar13;
                        (param_1 + uVar25 * 0x4f + lVar26 * 8 + 0x10)[1] = lVar14;
                        param_1[uVar25 * 0x4f + lVar26 * 8 + 0x12] = lVar15;
                        (param_1 + uVar25 * 0x4f + lVar26 * 8 + 0x12)[1] = lVar16;
                        param_1[uVar25 * 0x4f + lVar26 * 8 + 0x14] = lVar17;
                        (param_1 + uVar25 * 0x4f + lVar26 * 8 + 0x14)[1] = lVar18;
                      }
                    }
                  }
                } while (1 < (int)(uVar28 - uVar27));
              }
            }
          }
          else {
            FUN_1404bcda0(param_1 + uVar25 * 0x4f + 1,lVar5,lVar32);
          }
        }
        if ((int)param_1[uVar25 * 0x4f + 0x4e] != 0) {
          *(byte *)(param_1 + 0x197) = *(byte *)(param_1 + 0x197) | 4;
        }
        uVar28 = *(uint *)(param_1 + 0x193);
        uVar27 = (int)uVar25 + 1;
        uVar25 = (ulonglong)uVar27;
      } while (uVar27 < uVar28);
    }
  }
  else {
    uVar27 = 0;
    if (uVar28 != 0) {
      do {
        uVar25 = (ulonglong)uVar27;
        uVar27 = uVar27 + 1;
        *(undefined4 *)(param_1 + uVar25 * 0x4f + 0x4e) = 0;
        uVar28 = *(uint *)(param_1 + 0x193);
      } while (uVar27 < uVar28);
    }
  }
  uVar23 = 0;
  uVar27 = 0;
  if (uVar28 != 0) {
    do {
      uVar25 = (ulonglong)uVar23;
      uVar23 = uVar23 + 1;
      lVar26 = uVar25 * 0x278;
      fVar46 = *(float *)(param_1 + uVar25 * 0x4f + 0xb);
      fVar39 = *(float *)(lVar26 + 0x3c + (longlong)param_1);
      *(float *)(param_1 + uVar25 * 0x4f + 8) = fVar46 * *(float *)(param_1 + uVar25 * 0x4f + 8);
      lVar5 = CONCAT44(fVar46 * fVar39,fVar46 * *(float *)(param_1 + uVar25 * 0x4f + 7));
      param_1[uVar25 * 0x4f + 7] = lVar5;
      lVar24 = param_1[uVar25 * 0x4f + 8];
      *(longlong *)(lVar26 + 0x44 + (longlong)param_1) = lVar5;
      *(int *)(lVar26 + 0x4c + (longlong)param_1) = (int)lVar24;
      uVar27 = *(uint *)(param_1 + 0x193);
    } while (uVar23 < uVar27);
  }
  if (uVar27 < 4) {
    plVar22 = param_1 + (ulonglong)uVar27 * 0x4f + 10;
    uVar25 = (ulonglong)(4 - uVar27);
    do {
      *(undefined4 *)((longlong)plVar22 + 0x14) = 9;
      *(undefined4 *)plVar22 = 0;
      *(undefined4 *)(plVar22 + 0x44) = 0;
      plVar22 = plVar22 + 0x4f;
      uVar25 = uVar25 - 1;
    } while (uVar25 != 0);
  }
  if ((local_a20 == 6) && ((*(uint *)(lVar32 + 0x1620) & 0x7800) == 0x5800)) {
    param_1[0x18e] = 0;
    param_1[0x18d] = 0;
    param_1[0x18c] = 0;
  }
  else {
    param_1[0x18c] =
         (longlong)(((double)param_1[1] - (double)CONCAT44(uVar42,uVar41)) / 3.240779289444365e-14);
    param_1[0x18d] = (longlong)(((double)param_1[2] - local_9f0) / 3.240779289444365e-14);
    param_1[0x18e] = (longlong)(((double)param_1[3] - dVar2) / 3.240779289444365e-14);
  }
  return;
}



