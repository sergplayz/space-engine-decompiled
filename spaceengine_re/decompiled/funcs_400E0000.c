/* SpaceEngine decompilation, addresses 0x1400e0000-0x1400effff */

/* 1400e0050  FUN_1400e0050  size=84 */

/* [analysis] engine; 84 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 FUN_1400e0050(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  *(int *)((longlong)param_1 + 0x8c) = (int)param_2;
  if ((*(byte *)(lVar1 + 8) & 1) != 0) {
    FUN_1400d0a10();
    FUN_1400ec550(param_1,0);
    return 0;
  }
  uVar2 = (**(code **)(*(longlong *)(lVar1 + 0x2d0) + 0xd8))(lVar1,param_2,param_1 + 3);
  if ((int)uVar2 != 0) {
    *(undefined4 *)((longlong)param_1 + 0x8c) = 0xffffffff;
  }
  return uVar2;
}



/* 1400e00b0  FUN_1400e00b0  size=271 */

/* [analysis] engine; 271 bytes, 73 instrs, 12 branches; callers: 0, callees: 4 */

int FUN_1400e00b0(longlong *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  undefined4 local_res8 [2];
  
  lVar3 = *param_1;
  iVar1 = 0;
  if ((*(byte *)(lVar3 + 8) & 2) != 0) {
    iVar1 = (**(code **)(*(longlong *)(lVar3 + 0x2d0) + 0xd0))(lVar3,param_2,local_res8);
    lVar3 = *param_1;
    if (iVar1 == 0) {
      *(undefined4 *)((longlong)param_1 + 0x8c) = local_res8[0];
      if ((*(byte *)(lVar3 + 8) & 1) != 0) {
        FUN_1400d0a10();
        FUN_1400ec550(param_1,0);
        return 0;
      }
      iVar1 = (**(code **)(*(longlong *)(lVar3 + 0x2d0) + 0xd8))(lVar3,local_res8[0],param_1 + 3);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)((longlong)param_1 + 0x8c) = 0xffffffff;
      return iVar1;
    }
    *(undefined4 *)((longlong)param_1 + 0x8c) = 0xffffffff;
  }
  FUN_1400d0580(lVar3,param_2);
  if (((*(byte *)(*param_1 + 8) & 1) != 0) && (iVar1 = FUN_1400ec550(param_1,0), iVar1 == 0)) {
    if (((ushort *)param_1[8])[1] < *(ushort *)param_1[8]) {
      iVar4 = param_2[3];
    }
    else {
      iVar4 = param_2[4];
    }
    if ((*param_2 == 4) || (iVar4 == 0)) {
      iVar4 = 0x48;
    }
    uVar2 = FUN_1400ce830(*(undefined2 *)((longlong)param_1 + 0x6c),0x1200,iVar4);
    *(undefined4 *)(param_1 + 0x12) = uVar2;
  }
  return iVar1;
}



/* 1400e0260  FUN_1400e0260  size=109 */

/* [analysis] engine; 109 bytes, 33 instrs, 6 branches; callers: 0, callees: 2 */

longlong FUN_1400e0260(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = FUN_1400d46d0(&PTR_s_font_format_14064f040);
  if (lVar1 == 0) {
    if ((param_1 != 0) && (*(longlong *)(param_1 + 8) != 0)) {
      plVar2 = (longlong *)FUN_1400cd1c0(*(longlong *)(param_1 + 8),&DAT_14064f330);
      if ((plVar2 != (longlong *)0x0) && (*(longlong *)(*plVar2 + 0x18) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001400e02bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar1 = (**(code **)(*(longlong *)(*plVar2 + 0x18) + 0x20))(param_1,param_2);
        return lVar1;
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}



/* 1400e02d0  FUN_1400e02d0  size=315 */

/* [analysis] engine; 315 bytes, 62 instrs, 11 branches; callers: 8, callees: 0 */

void FUN_1400e02d0(longlong param_1)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (*(short *)(param_1 + 0x1ce) == 0x4000) {
    iVar5 = (int)*(short *)(param_1 + 0x1ca);
  }
  else {
    iVar5 = (int)*(short *)(param_1 + 0x1cc);
    if (*(short *)(param_1 + 0x1d0) != 0x4000) {
      iVar5 = iVar5 * *(short *)(param_1 + 0x1d0) +
              (int)*(short *)(param_1 + 0x1ca) * (int)*(short *)(param_1 + 0x1ce) >> 0xe;
    }
  }
  *(int *)(param_1 + 0x318) = iVar5;
  pcVar2 = (code *)&LAB_1400e2550;
  if (*(short *)(param_1 + 0x1ca) == 0x4000) {
    pcVar3 = (code *)&LAB_1400e2550;
  }
  else {
    pcVar3 = FUN_1400e24a0;
    if (*(short *)(param_1 + 0x1cc) == 0x4000) {
      pcVar3 = (code *)&LAB_1400e2560;
    }
  }
  *(code **)(param_1 + 0x328) = pcVar3;
  if ((*(short *)(param_1 + 0x1c6) != 0x4000) &&
     (pcVar2 = FUN_1400e0730, *(short *)(param_1 + 0x1c8) == 0x4000)) {
    pcVar2 = (code *)&LAB_1400e2560;
  }
  *(code **)(param_1 + 0x330) = pcVar2;
  *(code **)(param_1 + 0x340) = FUN_1400e04f0;
  *(code **)(param_1 + 0x348) = FUN_1400e05f0;
  uVar1 = *(uint *)(param_1 + 0x318);
  if (uVar1 == 0x4000) {
    if (*(short *)(param_1 + 0x1ce) == 0x4000) {
      *(undefined1 **)(param_1 + 0x340) = &LAB_1400e06a0;
      puVar4 = &LAB_1400e0680;
    }
    else {
      if (*(short *)(param_1 + 0x1d0) != 0x4000) goto LAB_1400e03ec;
      *(undefined1 **)(param_1 + 0x340) = &LAB_1400e06e0;
      puVar4 = &LAB_1400e0690;
    }
    *(undefined1 **)(param_1 + 0x348) = puVar4;
  }
LAB_1400e03ec:
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  if ((int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) < 0x400) {
    *(undefined4 *)(param_1 + 0x318) = 0x4000;
  }
  return;
}



/* 1400e0410  FUN_1400e0410  size=8 */

/* [analysis] engine; 8 bytes, 2 instrs, 0 branches; callers: 3, callees: 0 */

undefined2 FUN_1400e0410(longlong param_1)

{
  return *(undefined2 *)(param_1 + 0x1a0);
}



/* 1400e0420  FUN_1400e0420  size=33 */

/* [analysis] engine; 33 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400e0420(longlong param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1400e0450();
  FUN_1400cea40(*(undefined2 *)(param_1 + 0x1a0),uVar1);
  return;
}



/* 1400e0450  FUN_1400e0450  size=158 */

/* [analysis] engine; 158 bytes, 41 instrs, 3 branches; callers: 4, callees: 2 */

ulonglong FUN_1400e0450(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  
  uVar4 = (ulonglong)*(uint *)(param_1 + 0x1a4);
  if (*(uint *)(param_1 + 0x1a4) == 0) {
    if (*(short *)(param_1 + 0x1cc) == 0) {
      *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x198);
      return (ulonglong)*(uint *)(param_1 + 0x198);
    }
    uVar1 = *(uint *)(param_1 + 0x19c);
    if (*(short *)(param_1 + 0x1ca) == 0) {
      *(uint *)(param_1 + 0x1a4) = uVar1;
      return (ulonglong)uVar1;
    }
    uVar2 = FUN_1400e3ed0(*(undefined4 *)(param_1 + 0x198),(int)*(short *)(param_1 + 0x1ca));
    uVar3 = FUN_1400e3ed0(uVar1,(int)*(short *)(param_1 + 0x1cc));
    uVar4 = FUN_1400cdb00(uVar2,uVar3);
    *(int *)(param_1 + 0x1a4) = (int)uVar4;
  }
  return uVar4;
}



/* 1400e04f0  FUN_1400e04f0  size=242 */

/* [analysis] engine; 242 bytes, 62 instrs, 10 branches; callers: 0, callees: 1 */

void FUN_1400e04f0(longlong *param_1,longlong param_2,ushort param_3,undefined4 param_4)

{
  int *piVar1;
  byte *pbVar2;
  longlong lVar3;
  int iVar4;
  bool bVar5;
  
  if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
    iVar4 = *(int *)(*(longlong *)(*param_1 + 0x90) + 0x78);
    if (iVar4 == 0x28) {
      bVar5 = *(char *)((longlong)param_1 + 0x373) == '\0';
    }
    else {
      bVar5 = iVar4 == 0x23;
    }
    if (bVar5) {
      piVar1 = (int *)(*(longlong *)(param_2 + 0x18) + (ulonglong)param_3 * 8);
      iVar4 = FUN_1400ce830(param_4,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[99]);
      *piVar1 = *piVar1 + iVar4;
    }
    pbVar2 = (byte *)(*(longlong *)(param_2 + 0x28) + (ulonglong)param_3);
    *pbVar2 = *pbVar2 | 8;
  }
  if ((short)param_1[0x3a] != 0) {
    if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
         (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
        (*(char *)((longlong)param_1 + 0x374) == '\0')) ||
       (*(char *)((longlong)param_1 + 0x375) == '\0')) {
      lVar3 = *(longlong *)(param_2 + 0x18);
      iVar4 = FUN_1400ce830(param_4,(int)(short)param_1[0x3a],(int)param_1[99]);
      piVar1 = (int *)(lVar3 + (ulonglong)param_3 * 8 + 4);
      *piVar1 = *piVar1 + iVar4;
    }
    pbVar2 = (byte *)(*(longlong *)(param_2 + 0x28) + (ulonglong)param_3);
    *pbVar2 = *pbVar2 | 0x10;
  }
  return;
}



/* 1400e05f0  FUN_1400e05f0  size=138 */

/* [analysis] engine; 138 bytes, 35 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1400e05f0(longlong param_1,longlong param_2,ushort param_3,undefined4 param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 0x1ce) != 0) {
    piVar1 = (int *)(*(longlong *)(param_2 + 0x10) + (ulonglong)param_3 * 8);
    iVar3 = FUN_1400ce830(param_4,(int)*(short *)(param_1 + 0x1ce),*(undefined4 *)(param_1 + 0x318))
    ;
    *piVar1 = *piVar1 + iVar3;
  }
  if (*(short *)(param_1 + 0x1d0) != 0) {
    lVar2 = *(longlong *)(param_2 + 0x10);
    iVar3 = FUN_1400ce830(param_4,(int)*(short *)(param_1 + 0x1d0),*(undefined4 *)(param_1 + 0x318))
    ;
    piVar1 = (int *)(lVar2 + (ulonglong)param_3 * 8 + 4);
    *piVar1 = *piVar1 + iVar3;
  }
  return;
}



/* 1400e0730  FUN_1400e0730  size=163 */

/* [analysis] engine; 163 bytes, 49 instrs, 0 branches; callers: 0, callees: 0 */

uint FUN_1400e0730(longlong param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = (param_2 & 0xffff) * (int)*(short *)(param_1 + 0x1c6);
  iVar4 = ((int)param_2 >> 0x10) * (int)*(short *)(param_1 + 0x1c6);
  uVar6 = iVar4 * 0x10000 + uVar3;
  uVar7 = (param_3 & 0xffff) * (int)*(short *)(param_1 + 0x1c8);
  iVar5 = ((int)param_3 >> 0x10) * (int)*(short *)(param_1 + 0x1c8);
  uVar2 = iVar5 * 0x10000 + uVar7;
  uVar1 = uVar2 + uVar6;
  iVar5 = ((int)uVar7 >> 0x1f) +
          (iVar5 >> 0x10) + (iVar4 >> 0x10) + (uint)(uVar6 < uVar3) + ((int)uVar3 >> 0x1f) +
          (uint)(uVar2 < uVar7) + (uint)(uVar1 < uVar6);
  iVar4 = iVar5 >> 0x1f;
  uVar2 = iVar4 + uVar1;
  return (iVar5 + iVar4 + (uint)(uVar2 < uVar1) + (uint)(uVar2 + 0x2000 < uVar2)) * 0x40000 |
         uVar2 + 0x2000 >> 0xe;
}



/* 1400e07e0  FUN_1400e07e0  size=351 */

/* [analysis] engine; 351 bytes, 89 instrs, 19 branches; callers: 1, callees: 0 */

void FUN_1400e07e0(longlong *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = (*(code *)param_1[0x6a])();
  uVar2 = *param_2;
  uVar6 = 1;
  if (uVar2 != 0) {
    do {
      iVar3 = (int)param_1[6];
      if (iVar3 < 2) {
        if (*(char *)((longlong)param_1 + 0x315) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x81;
        }
        *(undefined4 *)(param_1 + 6) = 0;
        break;
      }
      *(int *)(param_1 + 6) = iVar3 + -2;
      uVar1 = *(ushort *)(param_1[5] + -4 + (longlong)iVar3 * 4);
      if (uVar1 < *(ushort *)((longlong)param_1 + 0x44)) {
        uVar7 = *(uint *)(param_1[5] + (longlong)(iVar3 + -2) * 4);
        uVar5 = uVar7 >> 4 & 0xf;
        if ((char)param_1[0x43] == 'q') {
          uVar5 = uVar5 + 0x10;
        }
        else if ((char)param_1[0x43] == 'r') {
          uVar5 = uVar5 + 0x20;
        }
        if ((iVar4 == *(ushort *)(param_1 + 0x3e) + uVar5) &&
           (((uVar7 = uVar7 & 0xf, *(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28 ||
             (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
            (((*(char *)((longlong)param_1 + 0x374) == '\0' ||
              (*(char *)((longlong)param_1 + 0x375) == '\0')) &&
             (((*(char *)((longlong)param_1 + 0x314) != '\0' && ((short)param_1[0x3a] != 0)) ||
              ((*(byte *)((ulonglong)uVar1 + param_1[0xc]) & 0x10) != 0)))))))) {
          (*(code *)param_1[0x68])
                    (param_1,param_1 + 7,uVar1,
                     (-7 - (uint)(uVar7 < 8)) + uVar7 <<
                     (6U - (char)*(undefined2 *)((longlong)param_1 + 0x1f2) & 0x1f));
        }
      }
      else if (*(char *)((longlong)param_1 + 0x315) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 <= uVar2);
  }
  *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
  return;
}



/* 1400e0940  FUN_1400e0940  size=98 */

/* [analysis] engine; 98 bytes, 28 instrs, 3 branches; callers: 4, callees: 0 */

longlong FUN_1400e0940(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined7 uVar3;
  
  if (2 < param_2 - 1U) {
    *(undefined4 *)(param_1 + 0x18) = 0x84;
    return CONCAT71((uint7)(uint3)(param_2 - 1U >> 8),1);
  }
  plVar2 = (longlong *)(((longlong)param_2 + 0x27) * 0x10 + param_1);
  uVar3 = (undefined7)((ulonglong)plVar2 >> 8);
  if (*plVar2 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0x8a;
    return CONCAT71(uVar3,1);
  }
  if ((int)plVar2[1] < param_3) {
    *(undefined4 *)(param_1 + 0x18) = 0x83;
    return CONCAT71(uVar3,1);
  }
  *(longlong *)(param_1 + 0x208) = *plVar2;
  lVar1 = plVar2[1];
  *(int *)(param_1 + 0x214) = (int)lVar1;
  *(int *)(param_1 + 0x210) = param_3;
  *(int *)(param_1 + 0x204) = param_2;
  return (ulonglong)(uint3)((ulonglong)lVar1 >> 8) << 8;
}



/* 1400e09b0  FUN_1400e09b0  size=730 */

/* [analysis] engine; 730 bytes, 183 instrs, 30 branches; callers: 1, callees: 2 */

void FUN_1400e09b0(longlong param_1)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  undefined4 local_res8;
  
  if (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x1d4)) {
    if (*(char *)(param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
  }
  else {
    if (((*(short *)(param_1 + 0x1fc) == 0) || (*(short *)(param_1 + 0x1fe) == 0)) ||
       (*(short *)(param_1 + 0x200) == 0)) {
      bVar5 = true;
      bVar6 = true;
    }
    else {
      bVar5 = false;
      bVar6 = false;
    }
    if (*(ushort *)(param_1 + 0x1c2) < *(ushort *)(param_1 + 0x44)) {
      lVar3 = (ulonglong)*(ushort *)(param_1 + 0x1c2) * 8;
      if (bVar5) {
        lVar11 = *(longlong *)(param_1 + 0x48);
      }
      else {
        lVar11 = *(longlong *)(param_1 + 0x58);
      }
      piVar1 = (int *)(lVar3 + *(longlong *)(param_1 + 0x50));
      if (*(ushort *)(param_1 + 0x1c4) < *(ushort *)(param_1 + 0x84)) {
        uVar8 = (ulonglong)*(ushort *)(param_1 + 0x1c4);
        if (bVar5) {
          iVar9 = *(int *)(*(longlong *)(param_1 + 0x88) + 4 + uVar8 * 8) -
                  *(int *)(lVar11 + 4 + lVar3);
          iVar7 = *(int *)(*(longlong *)(param_1 + 0x88) + uVar8 * 8) - *(int *)(lVar11 + lVar3);
        }
        else {
          piVar2 = (int *)(*(longlong *)(param_1 + 0x98) + uVar8 * 8);
          if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x184)) {
            iVar9 = piVar2[1] - *(int *)(lVar11 + 4 + lVar3);
            iVar7 = *piVar2 - *(int *)(lVar11 + lVar3);
          }
          else {
            iVar7 = FUN_1400cea40(*piVar2 - *(int *)(lVar11 + lVar3),*(int *)(param_1 + 0x180));
            iVar9 = FUN_1400cea40(*(int *)(*(longlong *)(param_1 + 0x98) + 4 +
                                          (ulonglong)*(ushort *)(param_1 + 0x1c4) * 8) -
                                  *(int *)(lVar11 + 4 + lVar3),*(undefined4 *)(param_1 + 0x184));
          }
        }
        iVar7 = (**(code **)(param_1 + 0x330))(param_1,iVar7,iVar9);
        local_res8 = (**(code **)(param_1 + 0x328))
                               (param_1,*(int *)(*(longlong *)(param_1 + 0x90) +
                                                (ulonglong)*(ushort *)(param_1 + 0x1c4) * 8) -
                                        *piVar1,
                                *(int *)(*(longlong *)(param_1 + 0x90) + 4 +
                                        (ulonglong)*(ushort *)(param_1 + 0x1c4) * 8) - piVar1[1]);
      }
      else {
        iVar7 = 0;
        local_res8 = 0;
      }
      iVar9 = *(int *)(param_1 + 0x1d4);
      while (0 < iVar9) {
        iVar9 = *(int *)(param_1 + 0x30);
        *(int *)(param_1 + 0x30) = iVar9 + -1;
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x28) + -4 + (longlong)iVar9 * 4);
        uVar8 = (ulonglong)uVar4;
        if (uVar4 < *(ushort *)(param_1 + 0xc4)) {
          if (bVar6) {
            iVar10 = *(int *)(*(longlong *)(param_1 + 200) + 4 + uVar8 * 8) -
                     *(int *)(lVar11 + 4 + lVar3);
            iVar9 = *(int *)(*(longlong *)(param_1 + 200) + uVar8 * 8) - *(int *)(lVar11 + lVar3);
          }
          else {
            piVar2 = (int *)(*(longlong *)(param_1 + 0xd8) + uVar8 * 8);
            if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x184)) {
              iVar10 = piVar2[1] - *(int *)(lVar11 + 4 + lVar3);
              iVar9 = *piVar2 - *(int *)(lVar11 + lVar3);
            }
            else {
              iVar9 = FUN_1400cea40(*piVar2 - *(int *)(lVar11 + lVar3));
              iVar10 = FUN_1400cea40(*(int *)(*(longlong *)(param_1 + 0xd8) + 4 + uVar8 * 8) -
                                     *(int *)(lVar11 + 4 + lVar3),*(undefined4 *)(param_1 + 0x184));
            }
          }
          iVar9 = (**(code **)(param_1 + 0x330))(param_1,iVar9,iVar10);
          iVar10 = (**(code **)(param_1 + 0x328))
                             (param_1,*(int *)(*(longlong *)(param_1 + 0xd0) + uVar8 * 8) - *piVar1,
                              *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + uVar8 * 8) - piVar1[1]);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else if (iVar7 != 0) {
            iVar9 = FUN_1400ce830(iVar9,local_res8,iVar7);
          }
          (**(code **)(param_1 + 0x340))(param_1,param_1 + 0xb8,(short)uVar4,iVar9 - iVar10);
        }
        else if (*(char *)(param_1 + 0x315) != '\0') {
          *(undefined4 *)(param_1 + 0x18) = 0x86;
          return;
        }
        *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + -1;
        iVar9 = *(int *)(param_1 + 0x1d4);
      }
    }
    else if (*(char *)(param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x1d4) = 1;
  return;
}



/* 1400e0c90  FUN_1400e0c90  size=731 */

/* [analysis] engine; 731 bytes, 167 instrs, 8 branches; callers: 1, callees: 1 */

void FUN_1400e0c90(longlong param_1,ushort *param_2)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  
  uVar6 = *param_2;
  if ((((*(ushort *)(param_1 + 0x44) <= param_2[6]) || (*(ushort *)(param_1 + 0x44) <= param_2[8]))
      || (*(ushort *)(param_1 + 0x84) <= param_2[2])) ||
     ((*(ushort *)(param_1 + 0x84) <= param_2[4] || (*(ushort *)(param_1 + 0xc4) <= uVar6)))) {
    if (*(char *)(param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    return;
  }
  lVar8 = *(longlong *)(param_1 + 0x50);
  lVar2 = (ulonglong)param_2[8] * 8;
  lVar3 = (ulonglong)param_2[6] * 8;
  iVar14 = *(int *)(lVar3 + lVar8);
  iVar10 = *(int *)(lVar2 + lVar8) - iVar14;
  iVar15 = *(int *)(lVar3 + 4 + lVar8);
  iVar20 = *(int *)(lVar2 + 4 + lVar8) - iVar15;
  lVar9 = *(longlong *)(param_1 + 0x90);
  lVar8 = (ulonglong)param_2[4] * 8;
  lVar4 = (ulonglong)param_2[2] * 8;
  iVar16 = *(int *)(lVar4 + lVar9);
  iVar11 = *(int *)(lVar8 + lVar9) - iVar16;
  iVar7 = *(int *)(lVar4 + 4 + lVar9);
  iVar17 = *(int *)(lVar8 + 4 + lVar9) - iVar7;
  iVar18 = -iVar20;
  iVar12 = FUN_1400ce830(iVar11,iVar18,0x40);
  iVar13 = FUN_1400ce830(iVar17,iVar10,0x40);
  uVar5 = iVar12 + iVar13;
  iVar12 = FUN_1400ce830(iVar17,iVar20,0x40);
  iVar13 = FUN_1400ce830(iVar11,iVar10,0x40);
  uVar19 = iVar13 + iVar12 >> 0x1f;
  if ((int)((iVar13 + iVar12 ^ uVar19) - uVar19) <
      (int)(((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) * 0x13)) {
    iVar14 = FUN_1400ce830(iVar14 - iVar16,iVar18,0x40);
    iVar15 = FUN_1400ce830(iVar15 - iVar7,iVar10,0x40);
    iVar16 = FUN_1400ce830(iVar14 + iVar15,iVar11,uVar5);
    iVar14 = FUN_1400ce830(iVar14 + iVar15,iVar17,uVar5);
    *(int *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)uVar6 * 8) =
         *(int *)(lVar4 + *(longlong *)(param_1 + 0x90)) + iVar16;
    *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + (ulonglong)uVar6 * 8) =
         *(int *)(lVar4 + 4 + *(longlong *)(param_1 + 0x90)) + iVar14;
  }
  else {
    iVar14 = *(int *)(lVar4 + *(longlong *)(param_1 + 0x90)) +
             *(int *)(lVar8 + *(longlong *)(param_1 + 0x90)) +
             *(int *)(lVar3 + *(longlong *)(param_1 + 0x50)) +
             *(int *)(lVar2 + *(longlong *)(param_1 + 0x50));
    *(int *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)uVar6 * 8) =
         (int)(iVar14 + (iVar14 >> 0x1f & 3U)) >> 2;
    iVar14 = *(int *)(lVar4 + 4 + *(longlong *)(param_1 + 0x90)) +
             *(int *)(lVar8 + 4 + *(longlong *)(param_1 + 0x90)) +
             *(int *)(lVar3 + 4 + *(longlong *)(param_1 + 0x50)) +
             *(int *)(lVar2 + 4 + *(longlong *)(param_1 + 0x50));
    *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + (ulonglong)uVar6 * 8) =
         (int)(iVar14 + (iVar14 >> 0x1f & 3U)) >> 2;
  }
  pbVar1 = (byte *)(*(longlong *)(param_1 + 0xe0) + (ulonglong)uVar6);
  *pbVar1 = *pbVar1 | 0x18;
  return;
}



/* 1400e0f70  FUN_1400e0f70  size=617 */

/* [analysis] engine; 617 bytes, 147 instrs, 26 branches; callers: 1, callees: 1 */

void FUN_1400e0f70(longlong *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte bVar11;
  short local_res8;
  longlong local_res10;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  uint local_40;
  
  if ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
     (*(char *)((longlong)param_1 + 0x373) != '\0')) {
    if ((*(char *)((longlong)param_1 + 0x374) != '\0') &&
       (*(char *)((longlong)param_1 + 0x375) != '\0')) {
      return;
    }
    if ((*(byte *)(param_1 + 0x43) & 1) == 0) {
      *(undefined1 *)((longlong)param_1 + 0x375) = 1;
    }
    else {
      *(undefined1 *)((longlong)param_1 + 0x374) = 1;
    }
  }
  if (*(short *)((longlong)param_1 + 0x106) != 0) {
    local_res10 = param_1[0x21];
    local_48 = param_1[0x23];
    lVar10 = param_1[0x22];
    if ((*(byte *)(param_1 + 0x43) & 1) == 0) {
      local_res10 = local_res10 + 4;
      lVar10 = lVar10 + 4;
      local_48 = local_48 + 4;
      bVar11 = 0x10;
    }
    else {
      bVar11 = 8;
    }
    local_40 = (uint)*(ushort *)((longlong)param_1 + 0x104);
    local_res8 = 0;
    uVar9 = 0;
    local_58 = local_res10;
    local_50 = lVar10;
    do {
      uVar4 = (uint)uVar9;
      uVar2 = (uint)*(ushort *)(param_1[0x25] + (longlong)local_res8 * 2) -
              (uint)*(ushort *)(param_1 + 0x26);
      uVar8 = *(ushort *)((longlong)param_1 + 0x104) - 1;
      if (uVar2 < *(ushort *)((longlong)param_1 + 0x104)) {
        uVar8 = uVar2;
      }
      uVar6 = uVar9;
      if (uVar4 <= uVar8) {
        uVar5 = uVar9;
        do {
          uVar2 = (uint)uVar5;
          if ((*(byte *)(uVar5 + param_1[0x24]) & bVar11) != 0) {
            uVar6 = uVar5;
            if (uVar2 <= uVar8) {
              uVar6 = (ulonglong)(uVar2 + 1);
              if (uVar2 + 1 <= uVar8) {
                do {
                  iVar3 = (int)uVar6;
                  if ((*(byte *)(uVar6 + param_1[0x24]) & bVar11) != 0) {
                    FUN_1400e76b0(&local_58,(int)uVar5 + 1,iVar3 + -1,uVar5,iVar3);
                    uVar5 = uVar6;
                  }
                  uVar6 = (ulonglong)(iVar3 + 1U);
                } while (iVar3 + 1U <= uVar8);
              }
              uVar7 = (uint)uVar5;
              if (uVar7 == uVar2) {
                iVar3 = *(int *)(lVar10 + uVar5 * 8) - *(int *)(local_res10 + uVar5 * 8);
                if (iVar3 != 0) {
                  if (uVar4 < uVar7) {
                    piVar1 = (int *)(lVar10 + uVar9 * 8);
                    uVar9 = (ulonglong)(uVar7 - uVar4);
                    do {
                      *piVar1 = *piVar1 + iVar3;
                      piVar1 = piVar1 + 2;
                      uVar9 = uVar9 - 1;
                    } while (uVar9 != 0);
                  }
                  while (uVar7 = uVar7 + 1, uVar7 <= uVar8) {
                    piVar1 = (int *)(lVar10 + (ulonglong)uVar7 * 8);
                    *piVar1 = *piVar1 + iVar3;
                  }
                }
              }
              else {
                FUN_1400e76b0(&local_58,uVar7 + 1 & 0xffff,uVar8,uVar5,uVar2);
                if (uVar2 != 0) {
                  FUN_1400e76b0(&local_58,uVar9,uVar2 - 1,uVar5,uVar2);
                }
              }
            }
            break;
          }
          uVar6 = (ulonglong)(uVar2 + 1);
          uVar5 = uVar6;
        } while (uVar2 + 1 <= uVar8);
      }
      local_res8 = local_res8 + 1;
      uVar9 = uVar6;
    } while (local_res8 < *(short *)((longlong)param_1 + 0x106));
  }
  return;
}



/* 1400e11e0  FUN_1400e11e0  size=116 */

/* [analysis] engine; 116 bytes, 28 instrs, 7 branches; callers: 2, callees: 0 */

void FUN_1400e11e0(longlong param_1,int *param_2)

{
  int *piVar1;
  
  if ((*param_2 != 0) || (*(int *)(param_1 + 0x30) != 0)) {
    piVar1 = (int *)(param_1 + 0x210);
    *piVar1 = *piVar1 + *param_2;
    if ((-1 < *piVar1) &&
       ((*(int *)(param_1 + 0x268) < 1 ||
        (*(int *)(param_1 + 0x210) <=
         *(int *)(*(longlong *)
                   (*(longlong *)(param_1 + 0x270) + -8 + (longlong)*(int *)(param_1 + 0x268) * 0x18
                   ) + 8))))) {
      *(undefined1 *)(param_1 + 0x220) = 0;
      if (-1 < *param_2) {
        return;
      }
      *(int *)(param_1 + 0x380) = *(int *)(param_1 + 0x380) + 1;
      if (*(uint *)(param_1 + 900) < *(uint *)(param_1 + 0x380)) {
        *(undefined4 *)(param_1 + 0x18) = 0x8b;
        return;
      }
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0x84;
  return;
}



/* 1400e1260  FUN_1400e1260  size=586 */

/* [analysis] engine; 586 bytes, 150 instrs, 21 branches; callers: 1, callees: 1 */

void FUN_1400e1260(longlong param_1,ushort *param_2)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int *piVar12;
  longlong lVar13;
  
  uVar2 = *param_2;
  iVar9 = *(int *)(param_1 + 0x1d8);
  if ((*(ushort *)(param_1 + 0x84) <= uVar2) ||
     (uVar3 = *(ushort *)(param_1 + 0x1c0), *(ushort *)(param_1 + 0x44) <= uVar3)) {
    if (*(char *)(param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    goto LAB_1400e1476;
  }
  if ((*(short *)(param_1 + 0x1fc) == 0) || (*(short *)(param_1 + 0x1fe) == 0)) {
    lVar13 = (ulonglong)uVar2 * 8;
    iVar6 = (**(code **)(param_1 + 0x330))
                      (param_1,*(int *)(*(longlong *)(param_1 + 0x88) + lVar13) -
                               *(int *)(*(longlong *)(param_1 + 0x48) + (ulonglong)uVar3 * 8),
                       *(int *)(*(longlong *)(param_1 + 0x88) + 4 + lVar13) -
                       *(int *)(*(longlong *)(param_1 + 0x48) + 4 + (ulonglong)uVar3 * 8));
  }
  else {
    lVar13 = (ulonglong)uVar2 * 8;
    piVar12 = (int *)(*(longlong *)(param_1 + 0x98) + lVar13);
    piVar1 = (int *)(*(longlong *)(param_1 + 0x58) + (ulonglong)uVar3 * 8);
    if (*(int *)(param_1 + 0x180) == *(int *)(param_1 + 0x184)) {
      uVar5 = (**(code **)(param_1 + 0x330))(param_1,*piVar12 - *piVar1,piVar12[1] - piVar1[1]);
      iVar6 = FUN_1400cea40(uVar5,*(undefined4 *)(param_1 + 0x180));
    }
    else {
      uVar5 = FUN_1400cea40(*piVar12 - *piVar1);
      uVar7 = FUN_1400cea40(piVar12[1] - piVar1[1],*(undefined4 *)(param_1 + 0x184));
      iVar6 = (**(code **)(param_1 + 0x330))(param_1,uVar5,uVar7);
    }
  }
  iVar8 = *(int *)(param_1 + 0x1e8);
  iVar11 = iVar6;
  if ((((0 < iVar8) && (iVar4 = *(int *)(param_1 + 0x1ec), iVar6 < iVar4 + iVar8)) &&
      (iVar4 - iVar8 < iVar6)) && (iVar11 = iVar4, iVar6 < 0)) {
    iVar11 = -iVar4;
  }
  bVar10 = *(byte *)(param_1 + 0x218);
  iVar6 = *(int *)(param_1 + 0x1ac + (ulonglong)(bVar10 & 3) * 4);
  if ((bVar10 & 4) == 0) {
    if (iVar11 < 0) {
      iVar8 = iVar11 - iVar6;
      if (0 < iVar8) {
        iVar8 = 0;
      }
      goto LAB_1400e13f5;
    }
    iVar8 = 0;
    if (-1 < iVar6 + iVar11) {
      iVar8 = iVar6 + iVar11;
    }
  }
  else {
    iVar8 = (**(code **)(param_1 + 800))(param_1,iVar11,iVar6);
    bVar10 = *(byte *)(param_1 + 0x218);
LAB_1400e13f5:
  }
  if ((bVar10 & 8) != 0) {
    if (iVar11 < 0) {
      if (-iVar9 < iVar8) {
        iVar8 = -iVar9;
      }
    }
    else {
      if (iVar9 <= iVar8) {
        iVar9 = iVar8;
      }
      iVar8 = iVar9;
    }
  }
  piVar1 = (int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
  iVar9 = (**(code **)(param_1 + 0x328))
                    (param_1,*(int *)(*(longlong *)(param_1 + 0x90) + lVar13) - *piVar1,
                     *(int *)(*(longlong *)(param_1 + 0x90) + 4 + lVar13) - piVar1[1]);
  (**(code **)(param_1 + 0x340))(param_1,param_1 + 0x78,uVar2,iVar8 - iVar9);
LAB_1400e1476:
  *(undefined2 *)(param_1 + 0x1c2) = *(undefined2 *)(param_1 + 0x1c0);
  *(ushort *)(param_1 + 0x1c4) = uVar2;
  if ((*(byte *)(param_1 + 0x218) & 0x10) != 0) {
    *(ushort *)(param_1 + 0x1c0) = uVar2;
  }
  return;
}



/* 1400e14b0  FUN_1400e14b0  size=659 */

/* [analysis] engine; 659 bytes, 167 instrs, 21 branches; callers: 1, callees: 1 */

void FUN_1400e14b0(longlong param_1,ushort *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  
  uVar2 = *param_2;
  iVar9 = *(int *)(param_1 + 0x1d8);
  iVar6 = *(int *)(param_1 + 0x1e4);
  if (((uVar2 < *(ushort *)(param_1 + 0x84)) &&
      (*(int *)(param_2 + 2) + 1U < *(int *)(param_1 + 0x224) + 1U)) &&
     (*(ushort *)(param_1 + 0x1c0) < *(ushort *)(param_1 + 0x44))) {
    if (*(int *)(param_2 + 2) == -1) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(param_1 + 0x358))(param_1);
    }
    uVar8 = *(uint *)(param_1 + 0x1ec);
    iVar3 = uVar8 - uVar4;
    if (-1 < (int)(uVar4 - uVar8)) {
      iVar3 = uVar4 - uVar8;
    }
    uVar10 = uVar4;
    if ((iVar3 < *(int *)(param_1 + 0x1e8)) && (uVar10 = uVar8, (int)uVar4 < 0)) {
      uVar10 = -uVar8;
    }
    uVar11 = (ulonglong)uVar2;
    if (*(short *)(param_1 + 0x1fe) == 0) {
      iVar3 = FUN_1400e3ed0(uVar10,(int)*(short *)(param_1 + 0x1ce));
      *(int *)(*(longlong *)(param_1 + 0x88) + uVar11 * 8) =
           iVar3 + *(int *)(*(longlong *)(param_1 + 0x48) +
                           (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
      iVar3 = FUN_1400e3ed0(uVar10,(int)*(short *)(param_1 + 0x1d0));
      *(int *)(*(longlong *)(param_1 + 0x88) + 4 + uVar11 * 8) =
           iVar3 + *(int *)(*(longlong *)(param_1 + 0x48) + 4 +
                           (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
      *(undefined8 *)(*(longlong *)(param_1 + 0x90) + uVar11 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x88) + uVar11 * 8);
    }
    piVar1 = (int *)(*(longlong *)(param_1 + 0x48) + (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
    uVar4 = (**(code **)(param_1 + 0x330))
                      (param_1,*(int *)(*(longlong *)(param_1 + 0x88) + uVar11 * 8) - *piVar1,
                       *(int *)(*(longlong *)(param_1 + 0x88) + 4 + uVar11 * 8) - piVar1[1]);
    piVar1 = (int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(ushort *)(param_1 + 0x1c0) * 8);
    iVar3 = (**(code **)(param_1 + 0x328))
                      (param_1,*(int *)(*(longlong *)(param_1 + 0x90) + uVar11 * 8) - *piVar1,
                       *(int *)(*(longlong *)(param_1 + 0x90) + 4 + uVar11 * 8) - piVar1[1]);
    if ((*(char *)(param_1 + 0x1e0) != '\0') && ((int)(uVar4 ^ uVar10) < 0)) {
      uVar10 = -uVar10;
    }
    bVar7 = *(byte *)(param_1 + 0x218);
    if ((bVar7 & 4) == 0) {
      iVar6 = *(int *)(param_1 + 0x1ac + (ulonglong)(bVar7 & 3) * 4);
      if ((int)uVar10 < 0) {
        iVar5 = uVar10 - iVar6;
        if (0 < iVar5) {
          iVar5 = 0;
        }
      }
      else {
        iVar6 = iVar6 + uVar10;
        iVar5 = 0;
        if (-1 < iVar6) {
          iVar5 = iVar6;
        }
      }
    }
    else {
      if ((*(short *)(param_1 + 0x1fc) == *(short *)(param_1 + 0x1fe)) &&
         (uVar8 = (int)(uVar10 - uVar4) >> 0x1f, iVar6 < (int)((uVar10 - uVar4 ^ uVar8) - uVar8))) {
        uVar10 = uVar4;
      }
      iVar5 = (**(code **)(param_1 + 800))
                        (param_1,uVar10,
                         *(undefined4 *)(param_1 + 0x1ac + (ulonglong)(bVar7 & 3) * 4));
      bVar7 = *(byte *)(param_1 + 0x218);
    }
    if ((bVar7 & 8) != 0) {
      if ((int)uVar4 < 0) {
        if (-iVar9 < iVar5) {
          iVar5 = -iVar9;
        }
      }
      else {
        if (iVar9 <= iVar5) {
          iVar9 = iVar5;
        }
        iVar5 = iVar9;
      }
    }
    (**(code **)(param_1 + 0x340))(param_1,param_1 + 0x78,uVar2,iVar5 - iVar3);
  }
  else if (*(char *)(param_1 + 0x315) != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0x86;
  }
  *(undefined2 *)(param_1 + 0x1c2) = *(undefined2 *)(param_1 + 0x1c0);
  *(ushort *)(param_1 + 0x1c4) = uVar2;
  if ((*(byte *)(param_1 + 0x218) & 0x10) != 0) {
    *(ushort *)(param_1 + 0x1c0) = uVar2;
  }
  return;
}



/* 1400e1750  FUN_1400e1750  size=421 */

/* [analysis] engine; 421 bytes, 112 instrs, 11 branches; callers: 1, callees: 2 */

void FUN_1400e1750(longlong param_1,ushort *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int local_res8;
  int local_resc;
  
  bVar6 = *(byte *)(param_1 + 0x218);
  if ((*(ushort *)(param_1 + 0x84) <= *param_2) || (*(ushort *)(param_1 + 0xc4) <= param_2[2])) {
    if (*(char *)(param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    return;
  }
  lVar1 = (ulonglong)*param_2 * 8;
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x88) + 4 + lVar1);
  lVar2 = (ulonglong)param_2[2] * 8;
  iVar3 = *(int *)(*(longlong *)(param_1 + 200) + 4 + lVar2);
  iVar8 = iVar5 - iVar3;
  iVar7 = *(int *)(*(longlong *)(param_1 + 0x88) + lVar1) -
          *(int *)(*(longlong *)(param_1 + 200) + lVar2);
  if ((iVar7 == 0) && (iVar8 == 0)) {
    bVar6 = 0;
    iVar7 = 0x4000;
  }
  iVar4 = iVar7;
  if ((bVar6 & 1) == 0) {
    iVar4 = iVar8;
  }
  iVar5 = iVar3 - iVar5;
  if ((bVar6 & 1) == 0) {
    iVar5 = iVar7;
  }
  if ((iVar5 != 0) || (iVar4 != 0)) {
    local_res8 = iVar5;
    local_resc = iVar4;
    FUN_1400d1b40(&local_res8);
    *(short *)(param_1 + 0x1c6) = (short)((int)(local_res8 + (local_res8 >> 0x1f & 3U)) >> 2);
    *(short *)(param_1 + 0x1c8) = (short)((int)(local_resc + (local_resc >> 0x1f & 3U)) >> 2);
  }
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x90) + 4 + lVar1);
  iVar3 = *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + lVar2);
  iVar8 = iVar5 - iVar3;
  iVar7 = *(int *)(*(longlong *)(param_1 + 0x90) + lVar1) -
          *(int *)(*(longlong *)(param_1 + 0xd0) + lVar2);
  if ((iVar7 == 0) && (iVar8 == 0)) {
    iVar7 = 0x4000;
    bVar6 = 0;
  }
  iVar4 = iVar7;
  if ((bVar6 & 1) == 0) {
    iVar4 = iVar8;
  }
  iVar5 = iVar3 - iVar5;
  if ((bVar6 & 1) == 0) {
    iVar5 = iVar7;
  }
  if ((iVar5 != 0) || (iVar4 != 0)) {
    local_res8 = iVar5;
    local_resc = iVar4;
    FUN_1400d1b40(&local_res8);
    *(short *)(param_1 + 0x1ca) = (short)((int)(local_res8 + (local_res8 >> 0x1f & 3U)) >> 2);
    *(short *)(param_1 + 0x1cc) = (short)((int)(local_resc + (local_resc >> 0x1f & 3U)) >> 2);
  }
  FUN_1400e02d0(param_1);
  return;
}



/* 1400e1900  FUN_1400e1900  size=621 */

/* [analysis] engine; 621 bytes, 138 instrs, 26 branches; callers: 1, callees: 1 */

void FUN_1400e1900(longlong *param_1,ushort *param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  uVar10 = *param_2;
  if ((short)param_1[0x40] == 0) {
    uVar8 = 1;
  }
  else {
    uVar8 = *(ushort *)((longlong)param_1 + 0xc6);
  }
  if (uVar10 < uVar8) {
    if ((*(byte *)(param_1 + 0x43) & 1) == 0) {
      uVar5 = (undefined4)param_1[0xf];
      uVar9 = (ushort)*(undefined4 *)((longlong)param_1 + 0x84);
      uVar8 = *(ushort *)((longlong)param_1 + 0x1c4);
      uVar11 = (undefined4)param_1[0x11];
      uVar12 = *(undefined4 *)((longlong)param_1 + 0x8c);
      uVar13 = (undefined4)param_1[0x12];
      uVar14 = *(undefined4 *)((longlong)param_1 + 0x94);
    }
    else {
      uVar5 = (undefined4)param_1[7];
      uVar9 = (ushort)*(undefined4 *)((longlong)param_1 + 0x44);
      uVar8 = *(ushort *)((longlong)param_1 + 0x1c2);
      uVar11 = (undefined4)param_1[9];
      uVar12 = *(undefined4 *)((longlong)param_1 + 0x4c);
      uVar13 = (undefined4)param_1[10];
      uVar14 = *(undefined4 *)((longlong)param_1 + 0x54);
    }
    if (uVar8 < uVar9) {
      lVar4 = CONCAT44(uVar14,uVar13);
      lVar2 = (ulonglong)uVar8 * 8;
      uVar5 = (*(code *)param_1[0x65])
                        (param_1,*(int *)(lVar2 + lVar4) - *(int *)(lVar2 + CONCAT44(uVar12,uVar11))
                         ,*(int *)(lVar2 + 4 + lVar4) -
                          *(int *)(lVar2 + 4 + CONCAT44(uVar12,uVar11)),param_4,uVar5);
      iVar6 = FUN_1400ce830(uVar5,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[99]);
      iVar7 = FUN_1400ce830(uVar5,(int)(short)param_1[0x3a],(int)param_1[99]);
      if (uVar10 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (*(short *)(param_1[0x1d] + -2 + (longlong)(short)uVar10 * 2) - (short)param_1[0x1e]
                ) + 1;
      }
      if ((short)param_1[0x40] == 0) {
        uVar10 = *(ushort *)((longlong)param_1 + 0xc4);
      }
      else {
        uVar10 = (*(short *)(param_1[0x1d] + (longlong)(short)uVar10 * 2) - (short)param_1[0x1e]) +
                 1;
      }
      for (; uVar9 < uVar10; uVar9 = uVar9 + 1) {
        if ((lVar4 != param_1[0x1a]) || (uVar8 != uVar9)) {
          if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
            if ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
               (*(char *)((longlong)param_1 + 0x373) != '\0')) {
              *(byte *)(param_1[0x1c] + (ulonglong)uVar9) =
                   *(byte *)(param_1[0x1c] + (ulonglong)uVar9) | 8;
            }
            else {
              piVar3 = (int *)(param_1[0x1a] + (ulonglong)uVar9 * 8);
              *piVar3 = *piVar3 + iVar6;
              pbVar1 = (byte *)(param_1[0x1c] + (ulonglong)uVar9);
              *pbVar1 = *pbVar1 | 8;
            }
          }
          if ((short)param_1[0x3a] != 0) {
            if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
                 (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
                (*(char *)((longlong)param_1 + 0x374) == '\0')) ||
               (*(char *)((longlong)param_1 + 0x375) == '\0')) {
              piVar3 = (int *)(param_1[0x1a] + 4 + (ulonglong)uVar9 * 8);
              *piVar3 = *piVar3 + iVar7;
            }
            *(byte *)(param_1[0x1c] + (ulonglong)uVar9) =
                 *(byte *)(param_1[0x1c] + (ulonglong)uVar9) | 0x10;
          }
        }
      }
    }
    else if (*(char *)((longlong)param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 3) = 0x86;
      return;
    }
  }
  else if (*(char *)((longlong)param_1 + 0x315) != '\0') {
    *(undefined4 *)(param_1 + 3) = 0x86;
    return;
  }
  return;
}



/* 1400e1b70  FUN_1400e1b70  size=529 */

/* [analysis] engine; 529 bytes, 115 instrs, 22 branches; callers: 1, callees: 1 */

void FUN_1400e1b70(longlong *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if (*(int *)((longlong)param_1 + 0x1c) < *(int *)((longlong)param_1 + 0x1d4)) {
    if (*(char *)((longlong)param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 3) = 0x86;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x43) & 1) == 0) {
      uVar6 = (undefined4)param_1[0xf];
      uVar10 = (ushort)*(undefined4 *)((longlong)param_1 + 0x84);
      uVar11 = (undefined4)param_1[0x11];
      uVar12 = *(undefined4 *)((longlong)param_1 + 0x8c);
      uVar13 = (undefined4)param_1[0x12];
      uVar14 = *(undefined4 *)((longlong)param_1 + 0x94);
      uVar9 = *(ushort *)((longlong)param_1 + 0x1c4);
    }
    else {
      uVar6 = (undefined4)param_1[7];
      uVar10 = (ushort)*(undefined4 *)((longlong)param_1 + 0x44);
      uVar11 = (undefined4)param_1[9];
      uVar12 = *(undefined4 *)((longlong)param_1 + 0x4c);
      uVar13 = (undefined4)param_1[10];
      uVar14 = *(undefined4 *)((longlong)param_1 + 0x54);
      uVar9 = *(ushort *)((longlong)param_1 + 0x1c2);
    }
    if (uVar10 <= uVar9) {
      if (*(char *)((longlong)param_1 + 0x315) == '\0') {
        return;
      }
LAB_1400e1bf2:
      *(undefined4 *)(param_1 + 3) = 0x86;
      return;
    }
    lVar5 = CONCAT44(uVar12,uVar11);
    lVar2 = (ulonglong)uVar9 * 8;
    uVar6 = (*(code *)param_1[0x65])
                      (param_1,*(int *)(lVar2 + CONCAT44(uVar14,uVar13)) - *(int *)(lVar5 + lVar2),
                       *(int *)(lVar2 + 4 + CONCAT44(uVar14,uVar13)) - *(int *)(lVar5 + 4 + lVar2),
                       lVar5,uVar6);
    iVar7 = FUN_1400ce830(uVar6,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[99]);
    iVar8 = FUN_1400ce830(uVar6,(int)(short)param_1[0x3a],(int)param_1[99]);
    iVar4 = *(int *)((longlong)param_1 + 0x1d4);
    while (0 < iVar4) {
      lVar2 = param_1[6];
      *(int *)(param_1 + 6) = (int)lVar2 + -1;
      uVar9 = *(ushort *)(param_1[5] + -4 + (longlong)(int)lVar2 * 4);
      if (uVar9 < *(ushort *)((longlong)param_1 + 0xc4)) {
        if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
          if ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
             (*(char *)((longlong)param_1 + 0x373) != '\0')) {
            *(byte *)(param_1[0x1c] + (ulonglong)uVar9) =
                 *(byte *)(param_1[0x1c] + (ulonglong)uVar9) | 8;
          }
          else {
            piVar3 = (int *)(param_1[0x1a] + (ulonglong)uVar9 * 8);
            *piVar3 = *piVar3 + iVar7;
            pbVar1 = (byte *)(param_1[0x1c] + (ulonglong)uVar9);
            *pbVar1 = *pbVar1 | 8;
          }
        }
        if ((short)param_1[0x3a] != 0) {
          if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
               (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
              (*(char *)((longlong)param_1 + 0x374) == '\0')) ||
             (*(char *)((longlong)param_1 + 0x375) == '\0')) {
            piVar3 = (int *)(param_1[0x1a] + 4 + (ulonglong)uVar9 * 8);
            *piVar3 = *piVar3 + iVar8;
          }
          *(byte *)(param_1[0x1c] + (ulonglong)uVar9) =
               *(byte *)(param_1[0x1c] + (ulonglong)uVar9) | 0x10;
        }
      }
      else if (*(char *)((longlong)param_1 + 0x315) != '\0') goto LAB_1400e1bf2;
      *(int *)((longlong)param_1 + 0x1d4) = *(int *)((longlong)param_1 + 0x1d4) + -1;
      iVar4 = *(int *)((longlong)param_1 + 0x1d4);
    }
  }
  *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
  return;
}



/* 1400e1d90  FUN_1400e1d90  size=683 */

/* [analysis] engine; 683 bytes, 169 instrs, 33 branches; callers: 1, callees: 0 */

void FUN_1400e1d90(longlong *param_1,uint *param_2)

{
  byte *pbVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  if (((*(short *)((longlong)param_1 + 0x1fc) == 0) || (*(short *)((longlong)param_1 + 0x1fe) == 0))
     || ((short)param_1[0x40] == 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  iVar4 = *(int *)((longlong)param_1 + 0x1d4);
  if (*(int *)((longlong)param_1 + 0x1c) < iVar4 + 1) {
    if (*(char *)((longlong)param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 3) = 0x86;
    }
  }
  else {
    uVar8 = (uint)*(short *)((longlong)param_1 + 0x1ce);
    uVar5 = *param_2;
    uVar14 = -uVar5;
    if (-1 < (int)uVar5) {
      uVar14 = uVar5;
    }
    uVar10 = -uVar8;
    if (-1 < *(short *)((longlong)param_1 + 0x1ce)) {
      uVar10 = uVar8;
    }
    uVar11 = (int)uVar14 >> 0x10 & 0xffff;
    uVar12 = uVar11 * uVar10;
    uVar9 = uVar12 >> 0x10;
    uVar13 = uVar12 * 0x10000 + 0x2000;
    uVar12 = (uVar14 & 0xffff) * uVar10 + uVar13;
    uVar10 = uVar9 + 1;
    if (uVar13 <= uVar12) {
      uVar10 = uVar9;
    }
    uVar10 = uVar10 << 0x12 | uVar12 >> 0xe;
    if ((int)(uVar5 ^ uVar8) < 0) {
      uVar10 = -uVar10;
    }
    uVar12 = (uint)(short)param_1[0x3a];
    uVar8 = -uVar12;
    if (-1 < (short)param_1[0x3a]) {
      uVar8 = uVar12;
    }
    uVar11 = uVar11 * uVar8;
    uVar9 = uVar11 * 0x10000 + 0x2000;
    uVar11 = uVar11 >> 0x10;
    uVar8 = (uVar14 & 0xffff) * uVar8 + uVar9;
    uVar14 = uVar11 + 1;
    if (uVar9 <= uVar8) {
      uVar14 = uVar11;
    }
    uVar14 = uVar14 << 0x12 | uVar8 >> 0xe;
    if ((int)(uVar5 ^ uVar12) < 0) {
      uVar14 = -uVar14;
    }
    while (0 < iVar4) {
      lVar7 = param_1[6];
      *(int *)(param_1 + 6) = (int)lVar7 + -1;
      uVar3 = *(ushort *)(param_1[5] + -4 + (longlong)(int)lVar7 * 4);
      if (uVar3 < *(ushort *)((longlong)param_1 + 0xc4)) {
        iVar4 = *(int *)(*(longlong *)(*param_1 + 0x90) + 0x78);
        if ((iVar4 == 0x28) && (*(char *)((longlong)param_1 + 0x373) != '\0')) {
          if ((!bVar6) &&
             (((*(char *)((longlong)param_1 + 0x374) != '\0' &&
               (*(char *)((longlong)param_1 + 0x375) != '\0')) ||
              (((*(char *)((longlong)param_1 + 0x314) == '\0' || ((short)param_1[0x3a] == 0)) &&
               ((*(byte *)((ulonglong)uVar3 + param_1[0x1c]) & 0x10) == 0)))))) goto LAB_1400e2023;
          if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
            *(byte *)(param_1[0x1c] + (ulonglong)uVar3) =
                 *(byte *)(param_1[0x1c] + (ulonglong)uVar3) | 8;
          }
        }
        else if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
          if ((iVar4 == 0x28) && (*(char *)((longlong)param_1 + 0x373) != '\0')) {
            *(byte *)(param_1[0x1c] + (ulonglong)uVar3) =
                 *(byte *)(param_1[0x1c] + (ulonglong)uVar3) | 8;
          }
          else {
            piVar2 = (int *)(param_1[0x1a] + (ulonglong)uVar3 * 8);
            *piVar2 = *piVar2 + uVar10;
            pbVar1 = (byte *)(param_1[0x1c] + (ulonglong)uVar3);
            *pbVar1 = *pbVar1 | 8;
          }
        }
        if ((short)param_1[0x3a] != 0) {
          if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
               (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
              (*(char *)((longlong)param_1 + 0x374) == '\0')) ||
             (*(char *)((longlong)param_1 + 0x375) == '\0')) {
            piVar2 = (int *)(param_1[0x1a] + 4 + (ulonglong)uVar3 * 8);
            *piVar2 = *piVar2 + uVar14;
          }
          *(byte *)(param_1[0x1c] + (ulonglong)uVar3) =
               *(byte *)(param_1[0x1c] + (ulonglong)uVar3) | 0x10;
        }
      }
      else if (*(char *)((longlong)param_1 + 0x315) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
        return;
      }
LAB_1400e2023:
      *(int *)((longlong)param_1 + 0x1d4) = *(int *)((longlong)param_1 + 0x1d4) + -1;
      iVar4 = *(int *)((longlong)param_1 + 0x1d4);
    }
  }
  *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
  return;
}



/* 1400e2040  FUN_1400e2040  size=516 */

/* [analysis] engine; 516 bytes, 118 instrs, 23 branches; callers: 1, callees: 1 */

void FUN_1400e2040(longlong *param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if (*param_2 < 2) {
    if ((*(byte *)(param_1 + 0x43) & 1) == 0) {
      uVar4 = (undefined4)param_1[0xf];
      uVar7 = (ushort)*(undefined4 *)((longlong)param_1 + 0x84);
      uVar8 = *(ushort *)((longlong)param_1 + 0x1c4);
      uVar10 = (undefined4)param_1[0x11];
      uVar11 = *(undefined4 *)((longlong)param_1 + 0x8c);
      uVar12 = (undefined4)param_1[0x12];
      uVar13 = *(undefined4 *)((longlong)param_1 + 0x94);
    }
    else {
      uVar4 = (undefined4)param_1[7];
      uVar7 = (ushort)*(undefined4 *)((longlong)param_1 + 0x44);
      uVar8 = *(ushort *)((longlong)param_1 + 0x1c2);
      uVar10 = (undefined4)param_1[9];
      uVar11 = *(undefined4 *)((longlong)param_1 + 0x4c);
      uVar12 = (undefined4)param_1[10];
      uVar13 = *(undefined4 *)((longlong)param_1 + 0x54);
    }
    if (uVar8 < uVar7) {
      lVar3 = CONCAT44(uVar13,uVar12);
      lVar2 = (ulonglong)uVar8 * 8;
      uVar4 = (*(code *)param_1[0x65])
                        (param_1,*(int *)(lVar2 + lVar3) - *(int *)(lVar2 + CONCAT44(uVar11,uVar10))
                         ,*(int *)(lVar2 + 4 + lVar3) -
                          *(int *)(lVar2 + 4 + CONCAT44(uVar11,uVar10)),param_4,uVar4);
      iVar5 = FUN_1400ce830(uVar4,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[99]);
      iVar6 = FUN_1400ce830(uVar4,(int)(short)param_1[0x3a],(int)param_1[99]);
      uVar7 = 0;
      if ((short)param_1[0x40] == 0) {
        uVar9 = *(ushort *)((longlong)param_1 + 0xc4);
      }
      else if (((short)param_1[0x40] == 1) && (0 < *(short *)((longlong)param_1 + 0xc6))) {
        uVar9 = *(short *)(param_1[0x1d] + -2 + (longlong)*(short *)((longlong)param_1 + 0xc6) * 2)
                + 1;
      }
      else {
        uVar9 = 0;
      }
      if (uVar9 != 0) {
        do {
          if ((lVar3 != param_1[0x1a]) || (uVar8 != uVar7)) {
            if ((*(short *)((longlong)param_1 + 0x1ce) != 0) &&
               ((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28 ||
                (*(char *)((longlong)param_1 + 0x373) == '\0')))) {
              piVar1 = (int *)(param_1[0x1a] + (ulonglong)uVar7 * 8);
              *piVar1 = *piVar1 + iVar5;
            }
            if (((short)param_1[0x3a] != 0) &&
               ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28 ||
                  (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
                 (*(char *)((longlong)param_1 + 0x374) == '\0')) ||
                (*(char *)((longlong)param_1 + 0x375) == '\0')))) {
              piVar1 = (int *)(param_1[0x1a] + 4 + (ulonglong)uVar7 * 8);
              *piVar1 = *piVar1 + iVar6;
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar9);
      }
    }
    else if (*(char *)((longlong)param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 3) = 0x86;
      return;
    }
  }
  else if (*(char *)((longlong)param_1 + 0x315) != '\0') {
    *(undefined4 *)(param_1 + 3) = 0x86;
    return;
  }
  return;
}



/* 1400e2250  FUN_1400e2250  size=219 */

/* [analysis] engine; 219 bytes, 62 instrs, 7 branches; callers: 2, callees: 1 */

undefined8 FUN_1400e2250(longlong param_1,ushort param_2,ushort param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int local_res8;
  int local_resc;
  
  bVar5 = *(byte *)(param_1 + 0x218);
  if ((*(ushort *)(param_1 + 0xc4) <= param_2) || (*(ushort *)(param_1 + 0x84) <= param_3)) {
    if (*(char *)(param_1 + 0x315) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    return 1;
  }
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x90) + 4 + (ulonglong)param_3 * 8);
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x90) + (ulonglong)param_3 * 8) -
          *(int *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)param_2 * 8);
  iVar2 = *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + (ulonglong)param_2 * 8);
  iVar3 = iVar1 - iVar2;
  if ((iVar4 == 0) && (iVar3 == 0)) {
    iVar4 = 0x4000;
    bVar5 = 0;
  }
  local_resc = iVar4;
  if ((bVar5 & 1) == 0) {
    local_resc = iVar3;
  }
  local_res8 = iVar2 - iVar1;
  if ((bVar5 & 1) == 0) {
    local_res8 = iVar4;
  }
  if ((local_res8 != 0) || (local_resc != 0)) {
    FUN_1400d1b40(&local_res8);
    *param_4 = (short)((int)(local_res8 + (local_res8 >> 0x1f & 3U)) >> 2);
    param_4[1] = (short)((int)(local_resc + (local_resc >> 0x1f & 3U)) >> 2);
  }
  return 0;
}



/* 1400e2330  FUN_1400e2330  size=282 */

/* [analysis] engine; 282 bytes, 62 instrs, 8 branches; callers: 1, callees: 0 */

void FUN_1400e2330(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 600);
  piVar2 = piVar7 + (ulonglong)*(uint *)(param_1 + 0x250) * 6;
  if (piVar7 < piVar2) {
    do {
      if (((char)piVar7[3] == *(char *)(param_1 + 0x218)) && ((char)piVar7[4] != '\0')) {
        iVar4 = *(int *)(param_1 + 0x268);
        if (*(int *)(param_1 + 0x26c) <= iVar4) {
          *(undefined4 *)(param_1 + 0x18) = 0x82;
          return;
        }
        puVar3 = (undefined4 *)(*(longlong *)(param_1 + 0x270) + (longlong)iVar4 * 0x18);
        *(int *)(param_1 + 0x268) = iVar4 + 1;
        *puVar3 = *(undefined4 *)(param_1 + 0x204);
        iVar4 = *(int *)(param_1 + 0x210);
        *(int **)(puVar3 + 4) = piVar7;
        puVar3[1] = iVar4 + 1;
        puVar3[2] = 1;
        iVar4 = *piVar7;
        iVar5 = piVar7[1];
        if (2 < iVar4 - 1U) {
          *(undefined4 *)(param_1 + 0x18) = 0x84;
          *(undefined1 *)(param_1 + 0x220) = 0;
          return;
        }
        lVar1 = (longlong)iVar4 + 0x27;
        lVar6 = *(longlong *)(param_1 + lVar1 * 0x10);
        if (lVar6 == 0) {
          *(undefined4 *)(param_1 + 0x18) = 0x8a;
          *(undefined1 *)(param_1 + 0x220) = 0;
          return;
        }
        if (*(int *)(param_1 + 8 + lVar1 * 0x10) < iVar5) {
          *(undefined4 *)(param_1 + 0x18) = 0x83;
          *(undefined1 *)(param_1 + 0x220) = 0;
          return;
        }
        *(longlong *)(param_1 + 0x208) = lVar6;
        *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 8 + lVar1 * 0x10);
        *(int *)(param_1 + 0x210) = iVar5;
        *(int *)(param_1 + 0x204) = iVar4;
        *(undefined1 *)(param_1 + 0x220) = 0;
        return;
      }
      piVar7 = piVar7 + 6;
    } while (piVar7 < piVar2);
  }
  *(undefined4 *)(param_1 + 0x18) = 0x80;
  return;
}



/* 1400e2450  FUN_1400e2450  size=14 */

/* [analysis] engine; 14 bytes, 4 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_1400e2450(longlong param_1,uint param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(*(longlong *)(param_1 + 0x228) + (ulonglong)param_2 * 4);
  *piVar1 = *piVar1 + param_3;
  return;
}



/* 1400e2460  FUN_1400e2460  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400e2460(longlong param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(*(longlong *)(param_1 + 0x228) + (ulonglong)param_2 * 4);
  uVar2 = FUN_1400e0450();
  iVar3 = FUN_1400cc460(param_3,uVar2);
  *piVar1 = *piVar1 + iVar3;
  return;
}



/* 1400e24a0  FUN_1400e24a0  size=163 */

/* [analysis] engine; 163 bytes, 49 instrs, 0 branches; callers: 0, callees: 0 */

uint FUN_1400e24a0(longlong param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = (param_2 & 0xffff) * (int)*(short *)(param_1 + 0x1ca);
  iVar4 = ((int)param_2 >> 0x10) * (int)*(short *)(param_1 + 0x1ca);
  uVar6 = iVar4 * 0x10000 + uVar3;
  uVar7 = (param_3 & 0xffff) * (int)*(short *)(param_1 + 0x1cc);
  iVar5 = ((int)param_3 >> 0x10) * (int)*(short *)(param_1 + 0x1cc);
  uVar2 = iVar5 * 0x10000 + uVar7;
  uVar1 = uVar2 + uVar6;
  iVar5 = ((int)uVar7 >> 0x1f) +
          (iVar5 >> 0x10) + (iVar4 >> 0x10) + (uint)(uVar6 < uVar3) + ((int)uVar3 >> 0x1f) +
          (uint)(uVar2 < uVar7) + (uint)(uVar1 < uVar6);
  iVar4 = iVar5 >> 0x1f;
  uVar2 = iVar4 + uVar1;
  return (iVar5 + iVar4 + (uint)(uVar2 < uVar1) + (uint)(uVar2 + 0x2000 < uVar2)) * 0x40000 |
         uVar2 + 0x2000 >> 0xe;
}



/* 1400e2570  FUN_1400e2570  size=13 */

/* [analysis] engine; 13 bytes, 4 instrs, 0 branches; callers: 2, callees: 0 */

undefined4 FUN_1400e2570(longlong param_1,uint param_2)

{
  return *(undefined4 *)(*(longlong *)(param_1 + 0x228) + (ulonglong)param_2 * 4);
}



/* 1400e2580  FUN_1400e2580  size=47 */

/* [analysis] engine; 47 bytes, 13 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400e2580(longlong param_1,ulonglong param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1400e0450();
  FUN_1400cea40(*(undefined4 *)(*(longlong *)(param_1 + 0x228) + (param_2 & 0xffffffff) * 4),uVar1);
  return;
}



/* 1400e2650  FUN_1400e2650  size=86 */

/* [analysis] engine; 86 bytes, 31 instrs, 2 branches; callers: 5, callees: 0 */

int FUN_1400e2650(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c4);
  iVar1 = *(int *)(param_1 + 0x2c8) - iVar2;
  if (-1 < param_2) {
    param_3 = param_2 + iVar1 + param_3;
    iVar1 = (param_3 - param_3 % *(int *)(param_1 + 0x2c0)) + iVar2;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    return iVar2;
  }
  param_3 = (iVar1 - param_2) + param_3;
  iVar1 = (param_3 % *(int *)(param_1 + 0x2c0) - param_3) - iVar2;
  if (iVar1 < 1) {
    return iVar1;
  }
  return -iVar2;
}



/* 1400e27a0  FUN_1400e27a0  size=218 */

/* [analysis] engine; 218 bytes, 66 instrs, 15 branches; callers: 2, callees: 0 */

void FUN_1400e27a0(longlong param_1,short param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_3 & 0xc0;
  if (uVar2 == 0) {
    iVar1 = (int)param_2 / 2;
  }
  else {
    if (uVar2 != 0x40) {
      if (uVar2 == 0x80) {
        iVar1 = param_2 * 2;
        goto LAB_1400e27d2;
      }
      if (uVar2 != 0xc0) goto LAB_1400e27d8;
    }
    iVar1 = (int)param_2;
  }
LAB_1400e27d2:
  *(int *)(param_1 + 0x2c0) = iVar1;
LAB_1400e27d8:
  uVar2 = param_3 & 0x30;
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x2c4) = 0;
  }
  else if (uVar2 == 0x10) {
    *(int *)(param_1 + 0x2c4) =
         (int)(*(int *)(param_1 + 0x2c0) + (*(int *)(param_1 + 0x2c0) >> 0x1f & 3U)) >> 2;
  }
  else if (uVar2 == 0x20) {
    *(int *)(param_1 + 0x2c4) = *(int *)(param_1 + 0x2c0) / 2;
  }
  else if (uVar2 == 0x30) {
    iVar1 = *(int *)(param_1 + 0x2c0) * 3;
    *(int *)(param_1 + 0x2c4) = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  }
  if ((param_3 & 0xf) == 0) {
    iVar1 = *(int *)(param_1 + 0x2c0) + -1;
  }
  else {
    iVar1 = ((param_3 & 0xf) - 4) * *(int *)(param_1 + 0x2c0);
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  }
  *(int *)(param_1 + 0x2c8) = iVar1;
  *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) >> 8;
  *(int *)(param_1 + 0x2c4) = *(int *)(param_1 + 0x2c4) >> 8;
  *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) >> 8;
  return;
}



/* 1400e2880  FUN_1400e2880  size=150 */

/* [analysis] engine; 150 bytes, 35 instrs, 4 branches; callers: 6, callees: 0 */

longlong FUN_1400e2880(longlong param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x21c);
  *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + *(uint *)(param_1 + 0x21c);
  iVar2 = *(int *)(param_1 + 0x210);
  iVar3 = *(int *)(param_1 + 0x214);
  if (iVar2 < iVar3) {
    bVar1 = *(byte *)((longlong)iVar2 + *(longlong *)(param_1 + 0x208));
    *(byte *)(param_1 + 0x218) = bVar1;
    iVar6 = (int)(char)(&DAT_14064f1d0)[bVar1];
    *(int *)(param_1 + 0x21c) = iVar6;
    if (iVar6 < 0) {
      uVar5 = (ulonglong)(iVar2 + 1U);
      if (iVar3 <= (int)(iVar2 + 1U)) goto LAB_1400e2907;
      iVar6 = 2 - (uint)*(byte *)((longlong)iVar2 + 1 + *(longlong *)(param_1 + 0x208)) * iVar6;
      *(int *)(param_1 + 0x21c) = iVar6;
    }
    uVar4 = iVar2 + iVar6;
    uVar5 = (ulonglong)uVar4;
    if ((int)uVar4 <= iVar3) {
      return (ulonglong)(uint3)(uVar4 >> 8) << 8;
    }
  }
LAB_1400e2907:
  *(undefined4 *)(param_1 + 0x18) = 0x83;
  return CONCAT71((int7)(uVar5 >> 8),1);
}



/* 1400e2920  FUN_1400e2920  size=94 */

/* [analysis] engine; 94 bytes, 27 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 FUN_1400e2920(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  uVar2 = FUN_1400d19f0(lVar1,param_3);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_1400d0de0(lVar1,param_4);
    if ((int)uVar2 == 0) {
      *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(lVar1 + 0x38);
      *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(lVar1 + 0x40);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* 1400e2980  FUN_1400e2980  size=139 */

/* [analysis] engine; 139 bytes, 32 instrs, 0 branches; callers: 3, callees: 1 */

void FUN_1400e2980(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = param_1[2];
  *(undefined4 *)(param_1 + 0x4f) = 0;
  FUN_1400d3bb0(uVar1,param_1[5]);
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_1400d3bb0(uVar1,param_1[0x4e]);
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  FUN_1400d3bb0(uVar1,param_1[0x47]);
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x46) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1400d3bb0(uVar1,param_1);
  return;
}



/* 1400e2a20  FUN_1400e2a20  size=1011 */

/* [analysis] engine; 1011 bytes, 184 instrs, 8 branches; callers: 2, callees: 1 */

undefined8 FUN_1400e2a20(longlong *param_1,char param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  
  lVar2 = *(longlong *)(*param_1 + 0x90);
  iVar1 = *(int *)(param_1[2] + 0xd8);
  if (0 < iVar1) {
    FUN_1405f3b80(param_1[0x17],param_1[0x18]);
  }
  lVar3 = param_1[1];
  lVar4 = param_1[0x1d];
  uVar10 = *(undefined8 *)(lVar3 + 0xf8);
  *(undefined8 *)(lVar4 + 0x1c0) = *(undefined8 *)(lVar3 + 0xf0);
  *(undefined8 *)(lVar4 + 0x1c8) = uVar10;
  uVar10 = *(undefined8 *)(lVar3 + 0x108);
  *(undefined8 *)(lVar4 + 0x1d0) = *(undefined8 *)(lVar3 + 0x100);
  *(undefined8 *)(lVar4 + 0x1d8) = uVar10;
  uVar6 = *(undefined4 *)(lVar3 + 0x114);
  uVar7 = *(undefined4 *)(lVar3 + 0x118);
  uVar8 = *(undefined4 *)(lVar3 + 0x11c);
  *(undefined4 *)(lVar4 + 0x1e0) = *(undefined4 *)(lVar3 + 0x110);
  *(undefined4 *)(lVar4 + 0x1e4) = uVar6;
  *(undefined4 *)(lVar4 + 0x1e8) = uVar7;
  *(undefined4 *)(lVar4 + 0x1ec) = uVar8;
  uVar6 = *(undefined4 *)(lVar3 + 0x124);
  uVar7 = *(undefined4 *)(lVar3 + 0x128);
  uVar8 = *(undefined4 *)(lVar3 + 300);
  *(undefined4 *)(lVar4 + 0x1f0) = *(undefined4 *)(lVar3 + 0x120);
  *(undefined4 *)(lVar4 + 500) = uVar6;
  *(undefined4 *)(lVar4 + 0x1f8) = uVar7;
  *(undefined4 *)(lVar4 + 0x1fc) = uVar8;
  *(undefined4 *)(lVar4 + 0x200) = *(undefined4 *)(lVar3 + 0x130);
  if (param_2 == '\0') {
    *(undefined4 *)(param_1[0x1d] + 0x180) = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 4);
    *(undefined4 *)(param_1[0x1d] + 0x184) = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 8);
  }
  else {
    *(undefined4 *)(param_1[0x1d] + 0x180) = 0x10000;
    *(undefined4 *)(param_1[0x1d] + 0x184) = 0x10000;
    FUN_1405f3b80(param_1[0x19],param_1[0x18]);
  }
  *(uint *)(param_1[0x18] + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8 + -0x20) =
       *(int *)(param_1[0x18] + -0x20 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8) +
       0x20U & 0xffffffc0;
  *(uint *)(param_1[0x18] + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8 + -0x18) =
       *(int *)(param_1[0x18] + -0x18 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8) +
       0x20U & 0xffffffc0;
  *(uint *)(param_1[0x18] + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8 + -0xc) =
       *(int *)(param_1[0x18] + -0xc + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8) + 0x20U
       & 0xffffffc0;
  *(uint *)(param_1[0x18] + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8 + -4) =
       *(int *)(param_1[0x18] + -4 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8) + 0x20U &
       0xffffffc0;
  if (0 < iVar1) {
    lVar3 = param_1[0x1d];
    pbVar9 = *(byte **)(param_1[3] + 0x70);
    *(undefined8 *)(lVar3 + 0x2a0) = *(undefined8 *)(lVar3 + 0x238);
    *(int *)(lVar3 + 0x2a8) = iVar1;
    *(char *)(param_1[0x1d] + 0x314) = param_2;
    lVar3 = param_1[0x1d];
    lVar4 = param_1[0x16];
    *(longlong *)(lVar3 + 0xf8) = param_1[0x15];
    *(longlong *)(lVar3 + 0x100) = lVar4;
    lVar4 = param_1[0x18];
    *(longlong *)(lVar3 + 0x108) = param_1[0x17];
    *(longlong *)(lVar3 + 0x110) = lVar4;
    lVar4 = param_1[0x1a];
    *(longlong *)(lVar3 + 0x118) = param_1[0x19];
    *(longlong *)(lVar3 + 0x120) = lVar4;
    lVar4 = param_1[0x1c];
    *(longlong *)(lVar3 + 0x128) = param_1[0x1b];
    *(longlong *)(lVar3 + 0x130) = lVar4;
    plVar5 = (longlong *)param_1[0x1d];
    plVar5[0x41] = plVar5[0x54];
    *(int *)((longlong)plVar5 + 0x214) = (int)plVar5[0x55];
    plVar5[7] = plVar5[0x1f];
    plVar5[8] = plVar5[0x20];
    *(undefined4 *)((longlong)plVar5 + 0x1ca) = 0x4000;
    *(undefined4 *)((longlong)plVar5 + 0x1ce) = *(undefined4 *)((longlong)plVar5 + 0x1ca);
    plVar5[9] = plVar5[0x21];
    plVar5[10] = plVar5[0x22];
    *(undefined4 *)((longlong)plVar5 + 0x1c6) = *(undefined4 *)((longlong)plVar5 + 0x1ca);
    plVar5[0xb] = plVar5[0x23];
    plVar5[0xc] = plVar5[0x24];
    *(undefined4 *)(plVar5 + 0x42) = 0;
    *(undefined4 *)((longlong)plVar5 + 0x204) = 3;
    plVar5[0xd] = plVar5[0x25];
    plVar5[0xe] = plVar5[0x26];
    *(undefined4 *)((longlong)plVar5 + 0x1fc) = 0x10001;
    *(undefined2 *)(plVar5 + 0x40) = 1;
    plVar5[0xf] = plVar5[0x1f];
    plVar5[0x10] = plVar5[0x20];
    *(undefined4 *)((longlong)plVar5 + 0x1dc) = 1;
    *(undefined4 *)((longlong)plVar5 + 0x1d4) = 1;
    plVar5[0x11] = plVar5[0x21];
    plVar5[0x12] = plVar5[0x22];
    *(undefined4 *)((longlong)plVar5 + 0x1c) = 0;
    *(undefined4 *)(plVar5 + 0x4d) = 0;
    plVar5[0x13] = plVar5[0x23];
    plVar5[0x14] = plVar5[0x24];
    plVar5[0x15] = plVar5[0x25];
    plVar5[0x16] = plVar5[0x26];
    plVar5[0x17] = plVar5[0x1f];
    plVar5[0x18] = plVar5[0x20];
    plVar5[0x19] = plVar5[0x21];
    plVar5[0x1a] = plVar5[0x22];
    *(int *)(plVar5 + 0x1b) = (int)plVar5[0x23];
    *(undefined4 *)((longlong)plVar5 + 0xdc) = *(undefined4 *)((longlong)plVar5 + 0x11c);
    *(int *)(plVar5 + 0x1c) = (int)plVar5[0x24];
    *(undefined4 *)((longlong)plVar5 + 0xe4) = *(undefined4 *)((longlong)plVar5 + 0x124);
    *(int *)(plVar5 + 0x1d) = (int)plVar5[0x25];
    *(undefined4 *)((longlong)plVar5 + 0xec) = *(undefined4 *)((longlong)plVar5 + 300);
    *(int *)(plVar5 + 0x1e) = (int)plVar5[0x26];
    *(undefined4 *)((longlong)plVar5 + 0xf4) = *(undefined4 *)((longlong)plVar5 + 0x134);
    uVar10 = (**(code **)(*plVar5 + 0x3e0))();
    if (((int)uVar10 != 0) && (*(char *)(param_1[0x1d] + 0x315) != '\0')) {
      return uVar10;
    }
    *pbVar9 = *pbVar9 | *(char *)(param_1[0x1d] + 0x1f8) << 5 | 4U;
  }
  if ((*(int *)(lVar2 + 0x78) != 0x28) || (*(char *)(param_1[0x1d] + 0x373) == '\0')) {
    param_1[0xb] = *(longlong *)
                    (param_1[0x18] + -0x20 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8);
    param_1[0xc] = *(longlong *)
                    (param_1[0x18] + -0x18 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8);
    param_1[0x22] =
         *(longlong *)(param_1[0x18] + -0x10 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8)
    ;
    param_1[0x23] =
         *(longlong *)(param_1[0x18] + -8 + (ulonglong)*(ushort *)((longlong)param_1 + 0xb4) * 8);
  }
  return 0;
}



/* 1400e2e20  FUN_1400e2e20  size=669 */

/* [analysis] engine; 669 bytes, 191 instrs, 23 branches; callers: 0, callees: 2 */

ulonglong FUN_1400e2e20(longlong *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar17;
  uint uVar16;
  uint uVar18;
  uint *puVar19;
  
  pbVar14 = (byte *)param_1[0x24];
  pbVar6 = (byte *)param_1[0x25];
  lVar7 = param_1[3];
  iVar8 = *(int *)(*param_1 + 0x10);
  uVar11 = 0;
  do {
    uVar15 = uVar11 + 1;
    uVar9 = FUN_1400cd7f0(lVar7,uVar15);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    if (pbVar6 < pbVar14 + 4) {
      return 0x15;
    }
    pbVar13 = pbVar14 + 4;
    uVar16 = 0;
    uVar18 = 0;
    uVar17 = 0;
    puVar19 = (uint *)((ulonglong)uVar11 * 0x20 + *(longlong *)(lVar7 + 0xa0));
    puVar19[2] = 0;
    puVar19[3] = 0;
    bVar2 = pbVar14[1];
    bVar3 = *pbVar14;
    *(ushort *)(puVar19 + 1) = CONCAT11(bVar3,bVar2);
    bVar4 = pbVar14[2];
    bVar5 = pbVar14[3];
    *puVar19 = (uint)CONCAT11(bVar4,bVar5);
    if (iVar8 <= (int)(uint)CONCAT11(bVar4,bVar5)) {
      return 0x15;
    }
    iVar1 = (CONCAT11(bVar3,bVar2) & 1) * 2;
    uVar10 = (ulonglong)(iVar1 + 2);
    if ((bVar2 & 8) == 0) {
      if ((bVar2 & 0x40) == 0) {
        if ((char)bVar2 < '\0') {
          uVar10 = (ulonglong)(iVar1 + 10);
        }
      }
      else {
        uVar10 = (ulonglong)(iVar1 + 6);
      }
    }
    else {
      uVar10 = (ulonglong)(iVar1 + 4);
    }
    if (pbVar6 < pbVar13 + uVar10) {
      return 0x15;
    }
    if ((bVar2 & 2) == 0) {
      if ((bVar2 & 1) == 0) {
        puVar19[2] = (uint)*pbVar13;
        uVar11 = (uint)pbVar14[5];
        goto LAB_1400e2f88;
      }
      puVar19[2] = (uint)CONCAT11(*pbVar13,pbVar14[5]);
      uVar11 = (uint)CONCAT11(pbVar14[6],pbVar14[7]);
      pbVar14 = pbVar14 + 8;
    }
    else if ((bVar2 & 1) == 0) {
      puVar19[2] = (int)(char)*pbVar13;
      uVar11 = (uint)(char)pbVar14[5];
LAB_1400e2f88:
      pbVar14 = pbVar14 + 6;
    }
    else {
      puVar19[2] = (int)(short)((ushort)*pbVar13 << 8) | (uint)pbVar14[5];
      uVar11 = (int)(short)((ushort)pbVar14[6] << 8) | (uint)pbVar14[7];
      pbVar14 = pbVar14 + 8;
    }
    puVar19[3] = uVar11;
    uVar12 = 0x10000;
    uVar11 = 0x10000;
    if ((bVar2 & 8) == 0) {
      if ((bVar2 & 0x40) != 0) {
        pbVar13 = pbVar14 + 4;
        uVar12 = (int)(short)((ushort)*pbVar14 << 8) | (uint)pbVar14[1];
        bVar3 = pbVar14[2];
        bVar4 = pbVar14[3];
LAB_1400e3049:
        uVar12 = uVar12 << 2;
        uVar11 = ((int)(short)((ushort)bVar3 << 8) | (uint)bVar4) << 2;
        uVar17 = uVar18;
        goto LAB_1400e3053;
      }
      pbVar13 = pbVar14;
      if ((char)bVar2 < '\0') {
        pbVar13 = pbVar14 + 8;
        uVar12 = (int)(short)((ushort)*pbVar14 << 8) | (uint)pbVar14[1];
        uVar16 = ((int)(short)((ushort)pbVar14[2] << 8) | (uint)pbVar14[3]) << 2;
        bVar3 = pbVar14[6];
        uVar18 = ((int)(short)((ushort)pbVar14[4] << 8) | (uint)pbVar14[5]) << 2;
        bVar4 = pbVar14[7];
        goto LAB_1400e3049;
      }
    }
    else {
      pbVar13 = pbVar14 + 2;
      uVar12 = ((int)(short)((ushort)*pbVar14 << 8) | (uint)pbVar14[1]) << 2;
      uVar17 = uVar18;
      uVar11 = uVar12;
LAB_1400e3053:
      pbVar14 = pbVar13;
      pbVar13 = (byte *)((ulonglong)pbVar13 & 0xffffffff);
    }
    puVar19[5] = uVar17;
    puVar19[4] = uVar12;
    puVar19[6] = uVar16;
    puVar19[7] = uVar11;
    if ((bVar2 & 0x20) == 0) {
      *(uint *)(lVar7 + 0x98) = uVar15;
      iVar8 = FUN_1400d1270(param_1[5]);
      param_1[0x24] = (longlong)pbVar14;
      *(int *)(param_1 + 0x1f) = iVar8 + ((int)pbVar13 - (int)pbVar6);
      return uVar9 & 0xffffffff;
    }
    uVar11 = uVar15;
  } while( true );
}



/* 1400e30c0  FUN_1400e30c0  size=967 */

/* [analysis] engine; 967 bytes, 180 instrs, 7 branches; callers: 3, callees: 1 */

void FUN_1400e30c0(longlong *param_1,longlong param_2,longlong param_3)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  int local_res8 [2];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x94);
    *(undefined4 *)((longlong)param_1 + 0x244) = *(undefined4 *)(param_3 + 0x98);
    *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)(param_3 + 0xa8);
    *(undefined4 *)((longlong)param_1 + 0x254) = *(undefined4 *)(param_3 + 0xac);
    param_1[0x49] = *(longlong *)(param_3 + 0xa0);
    param_1[0x4b] = *(longlong *)(param_3 + 0xb0);
    *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_3 + 0x90);
    lVar5 = *(longlong *)(param_3 + 0x6c);
    param_1[0x33] = *(longlong *)(param_3 + 100);
    param_1[0x34] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0x7c);
    param_1[0x35] = *(longlong *)(param_3 + 0x74);
    param_1[0x36] = lVar5;
    param_1[0x37] = *(longlong *)(param_3 + 0x84);
    puVar2 = *(undefined8 **)(param_3 + 0x40);
    uVar3 = puVar2[1];
    *(undefined8 *)((longlong)param_1 + 0x17c) = *puVar2;
    *(undefined8 *)((longlong)param_1 + 0x184) = uVar3;
    *(undefined8 *)((longlong)param_1 + 0x18c) = puVar2[2];
    *(undefined4 *)((longlong)param_1 + 0x194) = *(undefined4 *)(puVar2 + 3);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_3 + 0xb8);
    *(undefined4 *)((longlong)param_1 + 0x264) = *(undefined4 *)(param_3 + 0xbc);
    lVar5 = *(longlong *)(param_3 + 200);
    param_1[0x50] = *(longlong *)(param_3 + 0xc0);
    param_1[0x51] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0xd8);
    param_1[0x52] = *(longlong *)(param_3 + 0xd0);
    param_1[0x53] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0xe8);
    param_1[0x54] = *(longlong *)(param_3 + 0xe0);
    param_1[0x55] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0xf8);
    param_1[0x38] = *(longlong *)(param_3 + 0xf0);
    param_1[0x39] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0x108);
    param_1[0x3a] = *(longlong *)(param_3 + 0x100);
    param_1[0x3b] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0x118);
    param_1[0x3c] = *(longlong *)(param_3 + 0x110);
    param_1[0x3d] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0x128);
    param_1[0x3e] = *(longlong *)(param_3 + 0x120);
    param_1[0x3f] = lVar5;
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x130);
    *(undefined4 *)((longlong)param_1 + 0x224) = *(undefined4 *)(param_3 + 0x134);
    param_1[0x45] = *(longlong *)(param_3 + 0x138);
    *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_3 + 0x140);
    param_1[0x57] = *(longlong *)(param_3 + 0x148);
    lVar5 = *(longlong *)(param_3 + 0x158);
    param_1[0x27] = *(longlong *)(param_3 + 0x150);
    param_1[0x28] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0x168);
    param_1[0x29] = *(longlong *)(param_3 + 0x160);
    param_1[0x2a] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0x178);
    param_1[0x2b] = *(longlong *)(param_3 + 0x170);
    param_1[0x2c] = lVar5;
    lVar5 = *(longlong *)(param_3 + 0x188);
    param_1[0x2d] = *(longlong *)(param_3 + 0x180);
    param_1[0x2e] = lVar5;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = param_1[7];
    param_1[0x10] = param_1[8];
    param_1[0x11] = param_1[9];
    param_1[0x12] = param_1[10];
    param_1[0x13] = param_1[0xb];
    param_1[0x14] = param_1[0xc];
    param_1[0x15] = param_1[0xd];
    param_1[0x16] = param_1[0xe];
    param_1[0x17] = param_1[7];
    param_1[0x18] = param_1[8];
    param_1[0x19] = param_1[9];
    param_1[0x1a] = param_1[10];
    *(int *)(param_1 + 0x1b) = (int)param_1[0xb];
    *(undefined4 *)((longlong)param_1 + 0xdc) = *(undefined4 *)((longlong)param_1 + 0x5c);
    *(int *)(param_1 + 0x1c) = (int)param_1[0xc];
    *(undefined4 *)((longlong)param_1 + 0xe4) = *(undefined4 *)((longlong)param_1 + 100);
    *(int *)(param_1 + 0x1d) = (int)param_1[0xd];
    *(undefined4 *)((longlong)param_1 + 0xec) = *(undefined4 *)((longlong)param_1 + 0x6c);
    *(int *)(param_1 + 0x1e) = (int)param_1[0xe];
    *(undefined4 *)((longlong)param_1 + 0xf4) = *(undefined4 *)((longlong)param_1 + 0x74);
  }
  uVar6 = *(uint *)(param_1 + 4);
  uVar7 = *(ushort *)(param_2 + 0x188) + 0x20;
  if (uVar6 < uVar7) {
    lVar5 = FUN_1400d3cc0(param_1[2],1,uVar6 * 4,uVar7 * 4,param_1[5],local_res8);
    param_1[5] = lVar5;
    iVar4 = local_res8[0];
    if (local_res8[0] == 0) {
      uVar6 = uVar7;
      goto LAB_1400e335f;
    }
  }
  else {
LAB_1400e335f:
    iVar4 = 0;
  }
  *(uint *)(param_1 + 4) = uVar6;
  if (iVar4 != 0) {
    return;
  }
  uVar1 = *(ushort *)(param_2 + 0x18a);
  uVar6 = *(uint *)(param_1 + 0x46);
  if (uVar6 < uVar1) {
    lVar5 = FUN_1400d3cc0(param_1[2],1,uVar6,(uint)uVar1,param_1[0x47],local_res8);
    param_1[0x47] = lVar5;
    if (local_res8[0] != 0) goto LAB_1400e33bc;
    uVar6 = (uint)uVar1;
  }
  local_res8[0] = 0;
LAB_1400e33bc:
  *(uint *)(param_1 + 0x46) = uVar6 & 0xffff;
  if (local_res8[0] == 0) {
    *(undefined4 *)((longlong)param_1 + 0x104) = 0;
    *(undefined1 *)((longlong)param_1 + 0x2cc) = 0;
    param_1[0xf] = param_1[0x1f];
    param_1[0x10] = param_1[0x20];
    param_1[0x11] = param_1[0x21];
    param_1[0x12] = param_1[0x22];
    param_1[0x13] = param_1[0x23];
    param_1[0x14] = param_1[0x24];
    param_1[0x15] = param_1[0x25];
    param_1[0x16] = param_1[0x26];
    param_1[0x17] = param_1[0x1f];
    param_1[0x18] = param_1[0x20];
    param_1[0x19] = param_1[0x21];
    param_1[0x1a] = param_1[0x22];
    param_1[0x1b] = param_1[0x23];
    param_1[0x1c] = param_1[0x24];
    param_1[0x1d] = param_1[0x25];
    param_1[0x1e] = param_1[0x26];
    param_1[7] = param_1[0x1f];
    param_1[8] = param_1[0x20];
    param_1[9] = param_1[0x21];
    param_1[10] = param_1[0x22];
    param_1[0xb] = param_1[0x23];
    param_1[0xc] = param_1[0x24];
    param_1[0xd] = param_1[0x25];
    param_1[0xe] = param_1[0x26];
  }
  return;
}



/* 1400e3490  FUN_1400e3490  size=1354 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1354 bytes, 325 instrs, 47 branches; callers: 1, callees: 8 */

int FUN_1400e3490(longlong param_1,longlong param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_1f8 [32];
  uint *local_1d8;
  longlong local_1d0;
  ushort *local_1c8;
  short local_1b8 [2];
  short local_1b4 [2];
  short local_1b0 [2];
  uint local_1ac;
  longlong local_1a8;
  longlong local_1a0;
  longlong local_198;
  longlong local_190;
  uint local_188;
  undefined4 local_184;
  undefined8 local_180;
  undefined1 local_178 [32];
  int local_158;
  int local_150;
  longlong local_c0;
  undefined4 local_9c;
  undefined8 local_78;
  undefined8 uStack_70;
  ushort local_68;
  ushort local_66;
  short local_64;
  short local_62;
  ushort local_60;
  short local_5e;
  short local_5c;
  ushort local_5a;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  if ((((*(int *)(param_1 + 0x8c) != -1) && ((param_4 & 8) == 0)) &&
      (lVar3 = *(longlong *)(param_2 + 8), (*(uint *)(lVar3 + 4) & 0x7fff0000) == 0)) &&
     ((*(uint *)(lVar3 + 8) & 0x8000) == 0)) {
    local_1d8 = *(uint **)(lVar3 + 0xa0);
    local_1c8 = &local_68;
    uVar9 = *(uint *)(param_1 + 0x1c);
    local_1d0 = param_2 + 0x68;
    uVar8 = *(undefined4 *)(param_1 + 0x20);
    local_1ac = uVar9;
    iVar6 = (**(code **)(*(longlong *)(lVar3 + 0x2d0) + 0x90))
                      (lVar3,*(int *)(param_1 + 0x8c),param_3,param_4);
    if (iVar6 == 0) {
      *(uint *)(param_2 + 0x30) = (uint)local_66 << 6;
      *(uint *)(param_2 + 0x34) = (uint)local_68 << 6;
      *(undefined4 *)(param_2 + 0x98) = 0;
      *(int *)(param_2 + 0x38) = (int)local_64 << 6;
      *(int *)(param_2 + 0x3c) = (int)local_62 << 6;
      *(uint *)(param_2 + 0x40) = (uint)local_60 << 6;
      *(int *)(param_2 + 0x44) = (int)local_5e << 6;
      *(int *)(param_2 + 0x48) = (int)local_5c << 6;
      *(uint *)(param_2 + 0x4c) = (uint)local_5a << 6;
      *(undefined4 *)(param_2 + 0x60) = 0x62697473;
      if ((param_4 & 0x10) == 0) {
        *(int *)(param_2 + 0x90) = (int)local_64;
        *(int *)(param_2 + 0x94) = (int)local_62;
      }
      else {
        *(int *)(param_2 + 0x90) = (int)local_5e;
        *(int *)(param_2 + 0x94) = (int)local_5c;
      }
    }
    lVar3 = *(longlong *)(param_2 + 8);
    if ((char)iVar6 == -99) {
      if ((*(byte *)(lVar3 + 8) & 1) == 0) {
        local_1b0[0] = 0;
        local_1b4[0] = 0;
        local_1ac = local_1ac & 0xffff0000;
        local_1b8[0] = 0;
        if (*(int *)(lVar3 + 0x42c) == 0) {
          return iVar6;
        }
        local_1d8 = &local_1ac;
        (**(code **)(*(longlong *)(lVar3 + 0x2d0) + 0x118))(lVar3,0,param_3,local_1b0);
        if (*(char *)(lVar3 + 400) == '\0') {
          if (*(short *)(lVar3 + 0x208) == -1) {
            local_1b4[0] = *(short *)(lVar3 + 0x13c);
            local_1b8[0] = *(short *)(lVar3 + 0x13e);
            sVar1 = *(short *)(lVar3 + 0x13c);
            if ((int)sVar1 - (int)local_1b8[0] < 0) {
              local_1b8[0] = local_1b8[0] - sVar1;
            }
            else {
              local_1b8[0] = sVar1 - local_1b8[0];
            }
          }
          else {
            local_1b4[0] = *(short *)(lVar3 + 0x24e);
            sVar1 = *(short *)(lVar3 + 0x24e);
            sVar2 = *(short *)(lVar3 + 0x250);
            local_1b8[0] = sVar2 - sVar1;
            if (-1 < (int)sVar1 - (int)sVar2) {
              local_1b8[0] = sVar1 - sVar2;
            }
          }
        }
        else {
          local_1d8 = (uint *)local_1b8;
          (**(code **)(*(longlong *)(lVar3 + 0x2d0) + 0x118))(lVar3,1,param_3,local_1b4);
        }
        *(undefined4 *)(param_2 + 0x98) = 0;
        *(undefined8 *)(param_2 + 0x30) = 0;
        uVar7 = FUN_1400cea40((int)local_1b0[0],uVar9);
        *(undefined4 *)(param_2 + 0x38) = uVar7;
        *(undefined4 *)(param_2 + 0x3c) = 0;
        uVar7 = FUN_1400cea40((undefined2)local_1ac,uVar9);
        *(undefined4 *)(param_2 + 0x40) = uVar7;
        *(undefined4 *)(param_2 + 0x44) = 0;
        uVar7 = FUN_1400cea40((int)local_1b4[0],uVar8);
        *(undefined4 *)(param_2 + 0x48) = uVar7;
        uVar8 = FUN_1400cea40(local_1b8[0],uVar8);
        *(undefined4 *)(param_2 + 0x4c) = uVar8;
        *(undefined4 *)(param_2 + 0x60) = 0x62697473;
        *(undefined1 *)(param_2 + 0x82) = 1;
        *(undefined8 *)(param_2 + 0x90) = 0;
        return 0;
      }
    }
    else {
      uVar9 = *(uint *)(lVar3 + 8) & 1;
      if (iVar6 == 0) {
        if (uVar9 != 0) {
          uVar4 = *(undefined8 *)(lVar3 + 0xa0);
          local_190 = 0;
          local_184 = 0;
          FUN_1405f43a0(local_178,0,0x100);
          local_78 = 0;
          uStack_70 = 0;
          local_1a8 = lVar3;
          local_1a0 = param_1;
          local_198 = param_2;
          local_188 = param_4;
          local_180 = uVar4;
          FUN_1400e9760(&local_1a8,param_3,0,1);
          FUN_1400cdc00(&local_78,0,*(undefined8 *)(local_1a8 + 0x98),0);
          *(int *)(param_2 + 0x50) = local_158;
          *(undefined4 *)(param_2 + 0x54) = local_9c;
          if ((*(int *)(param_2 + 0x40) == 0) && (local_158 != 0)) {
            uVar7 = FUN_1400cea40(local_158,local_1ac);
            *(undefined4 *)(param_2 + 0x40) = uVar7;
          }
          if ((*(int *)(param_2 + 0x4c) == 0) && (*(int *)(param_2 + 0x54) != 0)) {
            uVar8 = FUN_1400cea40(*(int *)(param_2 + 0x54),uVar8);
            *(undefined4 *)(param_2 + 0x4c) = uVar8;
          }
        }
        return 0;
      }
      if (uVar9 == 0) {
        return iVar6;
      }
    }
  }
  if (((param_4 & 1) == 0) && (*(char *)(param_1 + 0x88) == '\0')) {
    return 0x24;
  }
  if ((param_4 >> 0xe & 1) != 0) {
    return 6;
  }
  local_1d8 = (uint *)((ulonglong)local_1d8 & 0xffffffffffffff00);
  iVar6 = FUN_1400eb750(&local_1a8,param_1,param_2,param_4);
  if (iVar6 != 0) {
    return iVar6;
  }
  *(undefined4 *)(param_2 + 0x60) = 0x6f75746c;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  iVar6 = FUN_1400e9760(&local_1a8,param_3,0,0);
  if (iVar6 != 0) goto LAB_1400e397f;
  if (*(int *)(param_2 + 0x60) == 0x636f6d70) {
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(local_190 + 0x50);
    *(undefined8 *)(param_2 + 200) = *(undefined8 *)(local_190 + 0x58);
  }
  else {
    uVar4 = *(undefined8 *)(local_190 + 0x20);
    *(undefined8 *)(param_2 + 0x98) = *(undefined8 *)(local_190 + 0x18);
    *(undefined8 *)(param_2 + 0xa0) = uVar4;
    uVar8 = *(undefined4 *)(local_190 + 0x2c);
    uVar7 = *(undefined4 *)(local_190 + 0x30);
    uVar5 = *(undefined4 *)(local_190 + 0x34);
    *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(local_190 + 0x28);
    *(undefined4 *)(param_2 + 0xac) = uVar8;
    *(undefined4 *)(param_2 + 0xb0) = uVar7;
    *(undefined4 *)(param_2 + 0xb4) = uVar5;
    *(undefined8 *)(param_2 + 0xb8) = *(undefined8 *)(local_190 + 0x38);
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & 0xfffffdff;
    if (local_150 != 0) {
      FUN_1400cf9c0((undefined8 *)(param_2 + 0x98),-local_150,0);
    }
  }
  if ((param_4 & 2) == 0) {
    if (*(char *)(local_c0 + 0x1f5) == '\0') {
LAB_1400e3969:
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
    }
    else {
      iVar6 = *(int *)(local_c0 + 0x1f8);
      if (iVar6 == 0) {
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
      }
      else if (iVar6 != 1) {
        if (iVar6 == 4) {
          *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x30;
        }
        else {
          if (iVar6 != 5) goto LAB_1400e3969;
          *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x10;
        }
      }
    }
  }
  iVar6 = FUN_1400e7880(&local_1a8,param_3);
LAB_1400e397f:
  FUN_1400cdc00(&local_78,0,*(undefined8 *)(local_1a8 + 0x98),0);
  if (((param_4 & 1) == 0) && (*(ushort *)(*(longlong *)(param_1 + 0x40) + 2) < 0x18)) {
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x100;
  }
  return iVar6;
}



/* 1400e3a80  FUN_1400e3a80  size=1097 */

/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 1097 bytes, 296 instrs, 47 branches; callers: 0, callees: 3 */

int FUN_1400e3a80(longlong param_1)

{
  short *psVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  char *pcVar7;
  byte *pbVar8;
  longlong lVar9;
  short *psVar10;
  bool bVar11;
  int iVar12;
  undefined8 uVar13;
  short sVar14;
  ulonglong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  short sVar20;
  ushort uVar21;
  uint uVar22;
  byte *pbVar23;
  int *piVar24;
  byte *pbVar25;
  byte *pbVar26;
  longlong lVar27;
  ulonglong uVar28;
  int local_res18;
  int local_res20 [2];
  
  sVar6 = *(short *)(param_1 + 0x34);
  pcVar7 = *(char **)(param_1 + 0x120);
  pbVar8 = *(byte **)(param_1 + 0x128);
  lVar9 = *(longlong *)(param_1 + 0x18);
  iVar12 = (int)sVar6;
  if (((iVar12 != 0) &&
      (*(uint *)(lVar9 + 0xc) <
       (uint)((int)*(short *)(lVar9 + 0x18) + *(short *)(lVar9 + 0x60) + iVar12))) &&
     (iVar12 = FUN_1400cd520(lVar9,0,iVar12), iVar12 != 0)) {
    return iVar12;
  }
  psVar10 = *(short **)(lVar9 + 0x78);
  psVar1 = psVar10 + sVar6;
  if (0xffe < sVar6) {
    return 0x14;
  }
  if (pbVar8 < pcVar7 + (sVar6 * 2 + 2)) {
    return 0x14;
  }
  cVar3 = *pcVar7;
  sVar20 = CONCAT11(cVar3,pcVar7[1]);
  if (0 < sVar6) {
    *psVar10 = sVar20;
  }
  if (cVar3 < '\0') {
    return 0x14;
  }
  while( true ) {
    psVar10 = psVar10 + 1;
    pcVar7 = pcVar7 + 2;
    if (psVar1 <= psVar10) break;
    sVar14 = CONCAT11(*pcVar7,pcVar7[1]);
    *psVar10 = sVar14;
    bVar11 = sVar14 <= sVar20;
    sVar20 = sVar14;
    if (bVar11) {
      return 0x14;
    }
  }
  local_res18 = 0;
  if ((0 < sVar6) && (local_res18 = psVar10[-1] + 1, local_res18 < 0)) {
    return 0x14;
  }
  if ((local_res18 + 4 != 0) &&
     ((*(uint *)(lVar9 + 8) <
       (uint)(*(short *)(lVar9 + 0x1a) + 4 + *(short *)(lVar9 + 0x62) + local_res18) &&
      (iVar12 = FUN_1400cd520(lVar9,local_res18 + 4,0), iVar12 != 0)))) {
    return iVar12;
  }
  pbVar18 = (byte *)(pcVar7 + 2);
  *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xd8) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xd0) = 0;
  if (pbVar8 < pbVar18) {
    return 0x14;
  }
  uVar21 = CONCAT11(*pcVar7,pcVar7[1]);
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) goto LAB_1400e3cf1;
  if ((longlong)pbVar8 - (longlong)pbVar18 < (longlong)(ulonglong)uVar21) {
    return 0x16;
  }
  lVar27 = *(longlong *)(param_1 + 0xe8);
  uVar22 = *(uint *)(lVar27 + 0x230);
  if (uVar22 < uVar21) {
    uVar13 = FUN_1400d3cc0(*(undefined8 *)(lVar27 + 0x10),1,uVar22,(uint)uVar21,
                           *(undefined8 *)(lVar27 + 0x238),local_res20);
    *(undefined8 *)(lVar27 + 0x238) = uVar13;
    if (local_res20[0] == 0) {
      uVar22 = (uint)uVar21;
      goto LAB_1400e3c8b;
    }
  }
  else {
LAB_1400e3c8b:
    local_res20[0] = 0;
  }
  *(uint *)(*(longlong *)(param_1 + 0xe8) + 0x230) = uVar22 & 0xffff;
  if (local_res20[0] != 0) {
    return local_res20[0];
  }
  *(uint *)(*(longlong *)(param_1 + 0x10) + 0xd8) = (uint)uVar21;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0xd0) =
       *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x238);
  if (uVar21 != 0) {
    FUN_1405f3b80(*(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0x238),pbVar18,(ulonglong)uVar21);
  }
LAB_1400e3cf1:
  pbVar17 = *(byte **)(lVar9 + 0x70);
  lVar27 = (longlong)local_res18;
  pbVar18 = pbVar18 + uVar21;
  pbVar25 = pbVar17 + lVar27;
  if (pbVar17 < pbVar25) {
    pbVar26 = pbVar18;
    pbVar19 = pbVar18 + 1;
    do {
      if (pbVar8 < pbVar19) {
        return 0x14;
      }
      bVar4 = *pbVar26;
      pbVar23 = pbVar19 + 1;
      *pbVar17 = bVar4;
      pbVar18 = pbVar26 + 1;
      pbVar16 = pbVar17 + 1;
      pbVar17 = pbVar16;
      if ((bVar4 & 8) != 0) {
        if (pbVar8 < pbVar23) {
          return 0x14;
        }
        bVar5 = *pbVar18;
        pbVar23 = pbVar19 + 2;
        pbVar18 = pbVar26 + 2;
        uVar15 = (ulonglong)bVar5;
        if (pbVar25 < pbVar16 + bVar5) {
          return 0x14;
        }
        if (bVar5 != 0) {
          pbVar17 = pbVar16 + uVar15;
          for (; uVar15 != 0; uVar15 = uVar15 - 1) {
            *pbVar16 = bVar4;
            pbVar16 = pbVar16 + 1;
          }
        }
      }
      pbVar26 = pbVar18;
      pbVar19 = pbVar23;
    } while (pbVar17 < pbVar25);
    pbVar17 = *(byte **)(lVar9 + 0x70);
  }
  piVar24 = *(int **)(lVar9 + 0x68);
  iVar12 = 0;
  piVar2 = piVar24 + lVar27 * 2;
  if (pbVar8 < pbVar18) {
    return 0x14;
  }
  if (piVar24 < piVar2) {
    pbVar25 = pbVar18 + 2;
    pbVar26 = pbVar18 + 1;
    pbVar19 = pbVar18;
    do {
      bVar4 = *pbVar17;
      uVar22 = 0;
      if ((bVar4 & 2) == 0) {
        pbVar18 = pbVar19;
        if ((bVar4 & 0x10) == 0) {
          if (pbVar8 < pbVar25) {
            return 0x14;
          }
          pbVar18 = pbVar19 + 2;
          pbVar26 = pbVar26 + 2;
          pbVar25 = pbVar25 + 2;
          uVar22 = (int)(short)((ushort)*pbVar19 << 8) | (uint)pbVar19[1];
        }
      }
      else {
        if (pbVar8 < pbVar26) {
          return 0x14;
        }
        pbVar26 = pbVar26 + 1;
        pbVar25 = pbVar25 + 1;
        uVar22 = -(uint)*pbVar19;
        if ((bVar4 & 0x10) != 0) {
          uVar22 = (uint)*pbVar19;
        }
        pbVar18 = pbVar19 + 1;
      }
      iVar12 = iVar12 + uVar22;
      pbVar17 = pbVar17 + 1;
      *piVar24 = iVar12;
      piVar24 = piVar24 + 2;
      pbVar19 = pbVar18;
    } while (piVar24 < piVar2);
    pbVar17 = *(byte **)(lVar9 + 0x70);
  }
  uVar15 = *(ulonglong *)(lVar9 + 0x68);
  iVar12 = 0;
  uVar28 = lVar27 * 8 + uVar15;
  if (uVar15 < uVar28) {
    pbVar25 = pbVar18 + 2;
    pbVar26 = pbVar18 + 1;
    pbVar19 = pbVar18;
    do {
      bVar4 = *pbVar17;
      uVar22 = 0;
      if ((bVar4 & 4) == 0) {
        pbVar18 = pbVar19;
        if ((bVar4 & 0x20) == 0) {
          if (pbVar8 < pbVar25) {
            return 0x14;
          }
          pbVar18 = pbVar19 + 2;
          pbVar26 = pbVar26 + 2;
          pbVar25 = pbVar25 + 2;
          uVar22 = (int)(short)((ushort)*pbVar19 << 8) | (uint)pbVar19[1];
        }
      }
      else {
        if (pbVar8 < pbVar26) {
          return 0x14;
        }
        pbVar26 = pbVar26 + 1;
        pbVar25 = pbVar25 + 1;
        uVar22 = -(uint)*pbVar19;
        if ((bVar4 & 0x20) != 0) {
          uVar22 = (uint)*pbVar19;
        }
        pbVar18 = pbVar19 + 1;
      }
      iVar12 = iVar12 + uVar22;
      *(int *)(uVar15 + 4) = iVar12;
      uVar15 = uVar15 + 8;
      *pbVar17 = bVar4 & 1;
      pbVar17 = pbVar17 + 1;
      pbVar19 = pbVar18;
    } while (uVar15 < uVar28);
  }
  *(short *)(lVar9 + 0x60) = sVar6;
  *(short *)(lVar9 + 0x62) = (short)local_res18;
  *(byte **)(param_1 + 0x120) = pbVar18;
  return 0;
}



/* 1400e3ed0  FUN_1400e3ed0  size=92 */

/* [analysis] engine; 92 bytes, 32 instrs, 1 branches; callers: 6, callees: 0 */

uint FUN_1400e3ed0(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  iVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  uVar3 = ((int)uVar5 >> 0x10 & 0xffffU) * iVar1;
  uVar2 = uVar3 >> 0x10;
  uVar4 = uVar3 * 0x10000 + 0x2000;
  uVar5 = (uVar5 & 0xffff) * iVar1 + uVar4;
  uVar3 = uVar2 + 1;
  if (uVar4 <= uVar5) {
    uVar3 = uVar2;
  }
  uVar3 = uVar3 << 0x12 | uVar5 >> 0xe;
  if ((int)(param_1 ^ param_2) < 0) {
    uVar3 = -uVar3;
  }
  return uVar3;
}



/* 1400e3f30  FUN_1400e3f30  size=406 */

/* [analysis] engine; 406 bytes, 119 instrs, 16 branches; callers: 1, callees: 4 */

undefined8 FUN_1400e3f30(longlong *param_1,longlong param_2,int param_3,uint param_4)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined1 local_48 [2];
  short local_46;
  longlong local_40;
  
  lVar2 = param_1[3];
  local_40 = *(longlong *)(lVar2 + 0x20) + (ulonglong)param_4 * 8;
  local_46 = *(short *)(lVar2 + 0x1a) - (short)param_4;
  uVar1 = *(ushort *)(param_2 + 4);
  uVar7 = uVar1 & 200;
  if (uVar7 != 0) {
    FUN_1400cf910(local_48,param_2 + 0x10);
    uVar1 = *(ushort *)(param_2 + 4);
  }
  if ((uVar1 & 2) == 0) {
    uVar5 = *(int *)(param_2 + 8) + param_3;
    if ((param_4 <= uVar5) ||
       (param_4 = *(int *)(param_2 + 0xc) + param_4, (uint)(int)*(short *)(lVar2 + 0x1a) <= param_4)
       ) {
      return 0x15;
    }
    lVar2 = *(longlong *)(lVar2 + 0x20);
    uVar6 = *(int *)(lVar2 + (ulonglong)uVar5 * 8) - *(int *)(lVar2 + (ulonglong)param_4 * 8);
    uVar5 = *(int *)(lVar2 + (ulonglong)uVar5 * 8 + 4) -
            *(int *)(lVar2 + 4 + (ulonglong)param_4 * 8);
  }
  else {
    uVar6 = *(uint *)(param_2 + 8);
    uVar5 = *(uint *)(param_2 + 0xc);
    if ((uVar6 == 0) && (uVar5 == 0)) {
      return 0;
    }
    if ((uVar7 != 0) && ((uVar1 & 0x800) != 0)) {
      uVar3 = FUN_1400cdb00(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
      uVar4 = FUN_1400cdb00(*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x18));
      uVar6 = FUN_1400cea40(uVar6,uVar3);
      uVar5 = FUN_1400cea40(uVar5,uVar4);
    }
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      uVar3 = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 8);
      uVar6 = FUN_1400cea40(uVar6,*(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 4));
      uVar5 = FUN_1400cea40(uVar5,uVar3);
      if (((*(byte *)(param_2 + 4) & 4) != 0) && ((*(byte *)(param_1 + 4) & 2) == 0)) {
        if (*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x23) {
          uVar6 = uVar6 + 0x20 & 0xffffffc0;
        }
        uVar5 = uVar5 + 0x20 & 0xffffffc0;
      }
    }
  }
  if ((uVar6 != 0) || (uVar5 != 0)) {
    FUN_1400cf9c0(local_48,uVar6,uVar5);
  }
  return 0;
}



/* 1400e40d0  FUN_1400e40d0  size=770 */

/* [analysis] engine; 770 bytes, 195 instrs, 15 branches; callers: 1, callees: 6 */

ulonglong FUN_1400e40d0(longlong *param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  short sVar10;
  ulonglong uVar11;
  uint local_res8 [2];
  uint local_res20 [2];
  
  lVar1 = param_1[3];
  uVar9 = 0;
  uVar11 = (ulonglong)param_2;
  iVar6 = (int)*(short *)(lVar1 + 0x1a);
  if ((iVar6 == -4) ||
     ((uint)((int)*(short *)(lVar1 + 0x62) + (iVar6 + 2) * 2) <= *(uint *)(lVar1 + 8))) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_1400cd520(lVar1,iVar6 + 4,0);
  }
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  *(longlong *)(*(longlong *)(lVar1 + 0x20) + (longlong)*(short *)(lVar1 + 0x1a) * 8) = param_1[0xb]
  ;
  *(longlong *)(*(longlong *)(lVar1 + 0x20) + 8 + (longlong)*(short *)(lVar1 + 0x1a) * 8) =
       param_1[0xc];
  *(longlong *)(*(longlong *)(lVar1 + 0x20) + 0x10 + (longlong)*(short *)(lVar1 + 0x1a) * 8) =
       param_1[0x22];
  *(longlong *)(*(longlong *)(lVar1 + 0x20) + 0x18 + (longlong)*(short *)(lVar1 + 0x1a) * 8) =
       param_1[0x23];
  *(undefined1 *)((longlong)*(short *)(lVar1 + 0x1a) + *(longlong *)(lVar1 + 0x28)) = 0;
  *(undefined1 *)((longlong)*(short *)(lVar1 + 0x1a) + 1 + *(longlong *)(lVar1 + 0x28)) = 0;
  *(undefined1 *)((longlong)*(short *)(lVar1 + 0x1a) + 2 + *(longlong *)(lVar1 + 0x28)) = 0;
  *(undefined1 *)((longlong)*(short *)(lVar1 + 0x1a) + 3 + *(longlong *)(lVar1 + 0x28)) = 0;
  lVar1 = param_1[5];
  uVar4 = FUN_1400d19f0(lVar1,(int)param_1[0x1f]);
  local_res8[0] = (uint)uVar4;
  if (local_res8[0] != 0) {
    return uVar4;
  }
  uVar3 = FUN_1400d1880(lVar1,local_res8);
  if (local_res8[0] != 0) {
    return (ulonglong)local_res8[0];
  }
  if (uVar3 <= *(ushort *)(*param_1 + 0x18a)) {
    if (uVar3 == 0) {
      return 0;
    }
    goto LAB_1400e42bf;
  }
  if ((int)param_1[6] < (int)(uint)uVar3) {
    return 0x16;
  }
  lVar2 = param_1[0x1d];
  uVar8 = *(uint *)(lVar2 + 0x230);
  uVar7 = (uint)uVar3;
  if (uVar8 < uVar7) {
    uVar5 = FUN_1400d3cc0(*(undefined8 *)(lVar2 + 0x10),1,uVar8,uVar7,*(undefined8 *)(lVar2 + 0x238)
                          ,local_res20);
    *(undefined8 *)(lVar2 + 0x238) = uVar5;
    if (local_res20[0] == 0) {
      uVar8 = uVar7;
      goto LAB_1400e426b;
    }
  }
  else {
LAB_1400e426b:
    local_res20[0] = 0;
  }
  *(uint *)(param_1[0x1d] + 0x230) = uVar8 & 0xffff;
  local_res8[0] = local_res20[0];
  if (local_res20[0] != 0) {
    return (ulonglong)local_res20[0];
  }
LAB_1400e42bf:
  uVar4 = FUN_1400d1280(lVar1,*(undefined8 *)(param_1[0x1d] + 0x238),(uint)uVar3);
  local_res8[0] = (uint)uVar4;
  if (local_res8[0] == 0) {
    *(undefined8 *)(param_1[2] + 0xd0) = *(undefined8 *)(param_1[0x1d] + 0x238);
    *(uint *)(param_1[2] + 0xd8) = (uint)uVar3;
    lVar1 = param_1[3];
    sVar10 = *(short *)(lVar1 + 0x1a) - (short)param_2;
    *(short *)((longlong)param_1 + 0xb4) = sVar10;
    *(short *)((longlong)param_1 + 0xb6) = *(short *)(lVar1 + 0x18) - (short)param_3;
    param_1[0x17] = *(longlong *)(lVar1 + 0x40) + uVar11 * 8;
    param_1[0x18] = *(longlong *)(lVar1 + 0x20) + uVar11 * 8;
    param_1[0x19] = *(longlong *)(lVar1 + 0x48) + uVar11 * 8;
    param_1[0x1a] = *(longlong *)(lVar1 + 0x28) + uVar11;
    lVar1 = *(longlong *)(lVar1 + 0x30);
    *(short *)(param_1 + 0x1c) = (short)param_2;
    param_1[0x1b] = lVar1 + (ulonglong)param_3 * 2;
    uVar3 = 0;
    if (sVar10 != 0) {
      do {
        *(byte *)(uVar9 + param_1[0x1a]) = *(byte *)(uVar9 + param_1[0x1a]) & 0xe7;
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        uVar3 = *(ushort *)((longlong)param_1 + 0xb4);
      } while (uVar8 < uVar3);
    }
    *(ushort *)((longlong)param_1 + 0xb4) = uVar3 + 4;
    uVar4 = FUN_1400e2a20(param_1,1);
  }
  return uVar4;
}



/* 1400e43e0  FUN_1400e43e0  size=818 */

/* [analysis] engine; 818 bytes, 210 instrs, 20 branches; callers: 1, callees: 6 */

int FUN_1400e43e0(longlong *param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  longlong lVar13;
  undefined8 uVar14;
  int local_res8 [2];
  longlong local_res10;
  undefined8 local_res18;
  undefined4 uVar15;
  
  lVar4 = param_1[3];
  local_res8[0] = 0;
  puVar9 = (undefined4 *)0x0;
  uVar14 = *(undefined8 *)(*param_1 + 0x98);
  lVar8 = (longlong)*(short *)(lVar4 + 0x62);
  iVar12 = *(short *)(lVar4 + 0x62) + 4;
  *(longlong *)(*(longlong *)(lVar4 + 0x68) + lVar8 * 8) = param_1[0xb];
  *(longlong *)(*(longlong *)(lVar4 + 0x68) + 8 + lVar8 * 8) = param_1[0xc];
  *(longlong *)(*(longlong *)(lVar4 + 0x68) + 0x10 + lVar8 * 8) = param_1[0x22];
  *(longlong *)(*(longlong *)(lVar4 + 0x68) + 0x18 + lVar8 * 8) = param_1[0x23];
  *(undefined1 *)(lVar8 + *(longlong *)(lVar4 + 0x70)) = 0;
  *(undefined1 *)(lVar8 + 1 + *(longlong *)(lVar4 + 0x70)) = 0;
  *(undefined1 *)(lVar8 + 2 + *(longlong *)(lVar4 + 0x70)) = 0;
  *(undefined1 *)(lVar8 + 3 + *(longlong *)(lVar4 + 0x70)) = 0;
  lVar13 = *param_1;
  local_res10 = lVar8;
  local_res18 = uVar14;
  if (((*(uint *)(lVar13 + 4) & 0x7fff0000) != 0) || ((*(uint *)(lVar13 + 8) & 0x8000) != 0)) {
    uVar15 = 0;
    puVar9 = (undefined4 *)FUN_1400d3cc0(uVar14,8,0,iVar12,0,local_res8);
    if (local_res8[0] != 0) goto LAB_1400e46f3;
    local_res8[0] =
         FUN_1400e6c60(*param_1,*(undefined4 *)((longlong)param_1 + 0x24),lVar4 + 0x60,puVar9,
                       CONCAT44(uVar15,iVar12));
    lVar13 = *param_1;
    uVar7 = *(uint *)(lVar13 + 0x418);
    if ((uVar7 & 2) == 0) {
      uVar7 = (puVar9[lVar8 * 2 + 2] - puVar9[lVar8 * 2]) + 0x20;
      *(int *)(param_1 + 10) = (int)((uVar7 & 0xffffffc0) + ((int)uVar7 >> 0x1f & 0x3fU)) >> 6;
      uVar7 = *(uint *)(lVar13 + 0x418);
    }
    if ((uVar7 & 0x10) == 0) {
      uVar7 = (puVar9[lVar8 * 2 + 6] - puVar9[lVar8 * 2 + 4]) + 0x20;
      *(int *)((longlong)param_1 + 0x10c) =
           (int)((uVar7 & 0xffffffc0) + ((int)uVar7 >> 0x1f & 0x3fU)) >> 6;
    }
    if (local_res8[0] != 0) goto LAB_1400e46f3;
  }
  uVar7 = *(uint *)(param_1 + 4);
  if ((uVar7 & 2) == 0) {
    uVar2 = *(ushort *)(lVar4 + 0x62);
    *(ushort *)((longlong)param_1 + 0xb4) = uVar2;
    *(undefined2 *)((longlong)param_1 + 0xb6) = *(undefined2 *)(lVar4 + 0x60);
    param_1[0x17] = *(longlong *)(lVar4 + 0x88);
    lVar13 = *(longlong *)(lVar4 + 0x68);
    param_1[0x18] = lVar13;
    lVar5 = *(longlong *)(lVar4 + 0x90);
    param_1[0x19] = lVar5;
    param_1[0x1a] = *(longlong *)(lVar4 + 0x70);
    param_1[0x1b] = *(longlong *)(lVar4 + 0x78);
    *(undefined2 *)(param_1 + 0x1c) = 0;
    FUN_1405f3b80(lVar5,lVar13,(ulonglong)uVar2 * 8 + 0x20);
    uVar7 = *(uint *)(param_1 + 4);
    lVar13 = *param_1;
  }
  piVar11 = *(int **)(lVar4 + 0x68);
  piVar1 = piVar11 + (longlong)iVar12 * 2;
  if ((uVar7 & 1) == 0) {
    uVar15 = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 4);
    uVar3 = *(undefined4 *)(*(longlong *)(param_1[1] + 0x40) + 8);
    puVar6 = puVar9;
    if (((*(uint *)(lVar13 + 4) & 0x7fff0000) == 0) && ((*(uint *)(lVar13 + 8) & 0x8000) == 0)) {
      for (; piVar11 < piVar1; piVar11 = piVar11 + 2) {
        iVar12 = FUN_1400cea40(*piVar11,uVar15);
        *piVar11 = iVar12;
        iVar12 = FUN_1400cea40(piVar11[1],uVar3);
        piVar11[1] = iVar12;
      }
    }
    else {
      for (; piVar11 < piVar1; piVar11 = piVar11 + 2) {
        iVar12 = FUN_1400cea40(*puVar6,uVar15);
        *piVar11 = iVar12 + 0x20 >> 6;
        iVar12 = FUN_1400cea40(puVar6[1],uVar3);
        piVar11[1] = iVar12 + 0x20 >> 6;
        puVar6 = puVar6 + 2;
      }
    }
    uVar14 = local_res18;
    lVar8 = local_res10;
  }
  uVar7 = *(uint *)(*param_1 + 0x418);
  if (((uVar7 & 2) == 0) || ((*(uint *)(param_1 + 4) & 2) != 0)) {
    param_1[0xb] = *(longlong *)(*(longlong *)(lVar4 + 0x68) + lVar8 * 8);
    param_1[0xc] = *(longlong *)(*(longlong *)(lVar4 + 0x68) + 8 + lVar8 * 8);
    uVar7 = *(uint *)(*param_1 + 0x418);
  }
  uVar10 = *(uint *)(param_1 + 4) & 2;
  if (((uVar7 & 0x10) == 0) || (uVar10 != 0)) {
    param_1[0x22] = *(longlong *)(*(longlong *)(lVar4 + 0x68) + 0x10 + lVar8 * 8);
    param_1[0x23] = *(longlong *)(*(longlong *)(lVar4 + 0x68) + 0x18 + lVar8 * 8);
    if (uVar10 != 0) goto LAB_1400e46f3;
  }
  *(short *)((longlong)param_1 + 0xb4) = *(short *)((longlong)param_1 + 0xb4) + 4;
  local_res8[0] = FUN_1400e2a20(param_1,0);
LAB_1400e46f3:
  FUN_1400d3bb0(uVar14,puVar9);
  return local_res8[0];
}



/* 1400e4720  FUN_1400e4720  size=8907 */

/* [analysis] engine; 8907 bytes, 2125 instrs, 447 branches; callers: 0, callees: 29 */

int FUN_1400e4720(longlong *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  code *pcVar15;
  uint *puVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  code *pcVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint *puVar24;
  uint uVar25;
  code *pcVar26;
  int *piVar27;
  ushort uVar28;
  ushort uVar29;
  uint uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  uint uVar33;
  int iVar34;
  bool bVar35;
  longlong lVar36;
  longlong lVar38;
  undefined1 auVar37 [16];
  longlong lVar39;
  undefined1 auVar40 [16];
  longlong lVar41;
  int local_res8;
  int local_resc;
  int local_res10;
  int local_res14;
  
  uVar33 = 0;
  if (((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
      (*(char *)((longlong)param_1 + 0x371) != '\0')) && ((*(uint *)(*param_1 + 8) & 0x2000) == 0))
  {
    bVar5 = ~(*(byte *)((longlong)param_1 + 500) >> 2) & 1;
  }
  else {
    bVar5 = 0;
  }
  *(byte *)((longlong)param_1 + 0x373) = bVar5;
  uVar17 = *(ushort *)((longlong)param_1 + 0x104);
  uVar18 = *(uint *)((longlong)param_1 + 0x224);
  *(undefined2 *)((longlong)param_1 + 0x374) = 0;
  uVar12 = (uVar17 + uVar18) * 2;
  if (uVar12 < 0x1e) {
    uVar12 = 0x1e;
  }
  if (uVar12 < *(ushort *)((longlong)param_1 + 0x144)) {
    if (0xffff < uVar12) {
      uVar12 = 0xffff;
    }
    *(short *)((longlong)param_1 + 0x144) = (short)uVar12;
  }
  *(undefined4 *)(param_1 + 0x6f) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (uVar17 == 0) {
    uVar18 = uVar18 * 8 + 300;
  }
  else {
    uVar12 = (uint)uVar17 * 10;
    if (uVar12 < 0x32) {
      uVar12 = 0x32;
    }
    uVar18 = uVar18 / 10;
    if (uVar18 < 0x32) {
      uVar18 = 0x32;
    }
    uVar18 = uVar18 + uVar12;
  }
  *(uint *)((longlong)param_1 + 0x37c) = uVar18;
  uVar12 = *(int *)(*param_1 + 0x10) * 100;
  if (uVar12 < uVar18) {
    *(uint *)((longlong)param_1 + 0x37c) = uVar12;
  }
  else {
    uVar12 = *(uint *)((longlong)param_1 + 0x37c);
  }
  bVar35 = *(short *)((longlong)param_1 + 0x17c) == *(short *)((longlong)param_1 + 0x17e);
  *(uint *)((longlong)param_1 + 900) = uVar12;
  pcVar26 = FUN_1400e2580;
  if (bVar35) {
    pcVar26 = FUN_1400e2570;
  }
  *(undefined4 *)((longlong)param_1 + 0x1a4) = 0;
  pcVar20 = FUN_1400e7670;
  if (bVar35) {
    pcVar20 = FUN_1400e7660;
  }
  pcVar15 = FUN_1400e2460;
  if (bVar35) {
    pcVar15 = FUN_1400e2450;
  }
  pcVar10 = FUN_1400e0420;
  if (bVar35) {
    pcVar10 = FUN_1400e0410;
  }
  param_1[0x6a] = (longlong)pcVar10;
  param_1[0x6b] = (longlong)pcVar26;
  param_1[0x6c] = (longlong)pcVar20;
  param_1[0x6d] = (longlong)pcVar15;
  FUN_1400e02d0(param_1);
  switch(*(undefined1 *)((longlong)param_1 + 0x1dc)) {
  case 0:
    param_1[100] = (longlong)&LAB_1400e2730;
    break;
  case 1:
    param_1[100] = (longlong)&LAB_1400e26f0;
    break;
  case 2:
    param_1[100] = (longlong)&LAB_1400e26b0;
    break;
  case 3:
    param_1[100] = (longlong)&LAB_1400e25b0;
    break;
  case 4:
    param_1[100] = (longlong)&LAB_1400e2760;
    break;
  case 5:
    param_1[100] = (longlong)&LAB_1400e25e0;
    break;
  case 6:
    param_1[100] = (longlong)&LAB_1400e2600;
    break;
  case 7:
    param_1[100] = (longlong)FUN_1400e2650;
  }
  iVar19 = (int)param_1[0x42];
  uVar32 = 2;
  iVar34 = 0x81;
LAB_1400e4950:
  bVar5 = *(byte *)((longlong)iVar19 + param_1[0x41]);
  uVar31 = (ulonglong)bVar5;
  *(byte *)(param_1 + 0x43) = bVar5;
  iVar13 = (int)(char)(&DAT_14064f1d0)[uVar31];
  *(int *)((longlong)param_1 + 0x21c) = iVar13;
  if (iVar13 < 0) {
    if (iVar19 + 1 < *(int *)((longlong)param_1 + 0x214)) {
      iVar13 = (int)uVar32 - (uint)((byte *)((longlong)iVar19 + param_1[0x41]))[1] * iVar13;
      *(int *)((longlong)param_1 + 0x21c) = iVar13;
      goto LAB_1400e49a2;
    }
    goto LAB_1400e69c9;
  }
LAB_1400e49a2:
  if (*(int *)((longlong)param_1 + 0x214) < iVar13 + iVar19) goto LAB_1400e69c9;
  bVar5 = (&DAT_14064f0d0)[bVar5];
  iVar19 = *(int *)((longlong)param_1 + 0x1c) - (uint)(bVar5 >> 4);
  *(int *)(param_1 + 6) = iVar19;
  if (iVar19 < 0) {
    if (*(char *)((longlong)param_1 + 0x315) != '\0') goto LAB_1400e69cf;
    uVar17 = 0;
    if ((bVar5 & 0xf0) != 0) {
      do {
        uVar31 = (ulonglong)uVar17;
        uVar17 = uVar17 + 1;
        *(undefined4 *)(param_1[5] + uVar31 * 4) = 0;
      } while (uVar17 < (byte)(&DAT_14064f0d0)[*(byte *)(param_1 + 0x43)] >> 4);
    }
    uVar31 = (ulonglong)*(byte *)(param_1 + 0x43);
    iVar19 = 0;
    *(undefined4 *)(param_1 + 6) = 0;
  }
  bVar5 = (byte)uVar31;
  if (bVar5 == 0x91) {
    if (*(int **)(*param_1 + 0x410) == (int *)0x0) {
      iVar13 = *(int *)((longlong)param_1 + 0x34);
      bVar5 = 0x91;
    }
    else {
      iVar13 = **(int **)(*param_1 + 0x410) + iVar19;
      *(int *)((longlong)param_1 + 0x34) = iVar13;
    }
  }
  else {
    iVar13 = ((byte)(&DAT_14064f0d0)[uVar31] & 0xf) + iVar19;
    *(int *)((longlong)param_1 + 0x34) = iVar13;
  }
  iVar7 = (int)param_1[4];
  if (iVar7 < iVar13) {
    *(undefined4 *)(param_1 + 3) = 0x82;
    return 0x82;
  }
  lVar36 = param_1[5];
  *(undefined1 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 3) = 0;
  puVar24 = (uint *)(lVar36 + (longlong)iVar19 * 4);
  switch(bVar5) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar28 = (ushort)(bVar5 & 1) << 0xe;
    uVar17 = uVar28 ^ 0x4000;
    if (bVar5 < 4) {
      *(ushort *)((longlong)param_1 + 0x1ca) = uVar28;
      *(ushort *)((longlong)param_1 + 0x1cc) = uVar17;
      *(ushort *)((longlong)param_1 + 0x1c6) = uVar28;
      *(ushort *)(param_1 + 0x39) = uVar17;
    }
    if ((bVar5 & 2) != 0) goto LAB_1400e4c09;
    *(ushort *)((longlong)param_1 + 0x1ce) = uVar28;
    *(ushort *)(param_1 + 0x3a) = uVar17;
    FUN_1400e02d0(param_1);
    break;
  case 6:
  case 7:
    cVar6 = FUN_1400e2250(param_1,(short)puVar24[1],(short)*puVar24,(longlong)param_1 + 0x1ca);
    if (cVar6 == '\0') {
      *(undefined4 *)((longlong)param_1 + 0x1c6) = *(undefined4 *)((longlong)param_1 + 0x1ca);
      FUN_1400e02d0(param_1);
    }
    break;
  case 8:
  case 9:
    cVar6 = FUN_1400e2250(param_1,(short)puVar24[1],(short)*puVar24,(longlong)param_1 + 0x1ce);
    if (cVar6 == '\0') {
      FUN_1400e02d0(param_1);
    }
    break;
  case 10:
    if (((short)*puVar24 != 0) || ((short)puVar24[1] != 0)) {
      local_res8 = (int)(short)*puVar24;
      local_resc = (int)(short)puVar24[1];
      FUN_1400d1b40(&local_res8);
      *(short *)((longlong)param_1 + 0x1ca) =
           (short)((int)(local_res8 + (local_res8 >> 0x1f & 3U)) >> 2);
      *(short *)((longlong)param_1 + 0x1cc) =
           (short)((int)(local_resc + (local_resc >> 0x1f & 3U)) >> 2);
    }
    *(undefined4 *)((longlong)param_1 + 0x1c6) = *(undefined4 *)((longlong)param_1 + 0x1ca);
    FUN_1400e02d0(param_1);
    break;
  case 0xb:
    if (((short)*puVar24 != 0) || ((short)puVar24[1] != 0)) {
      local_res10 = (int)(short)*puVar24;
      local_res14 = (int)(short)puVar24[1];
      FUN_1400d1b40(&local_res10);
      *(short *)((longlong)param_1 + 0x1ce) =
           (short)((int)(local_res10 + (local_res10 >> 0x1f & 3U)) >> 2);
      *(short *)(param_1 + 0x3a) = (short)((int)(local_res14 + (local_res14 >> 0x1f & 3U)) >> 2);
    }
LAB_1400e4c09:
    FUN_1400e02d0(param_1);
    break;
  case 0xc:
    *puVar24 = (int)*(short *)((longlong)param_1 + 0x1ca);
    puVar24[1] = (int)*(short *)((longlong)param_1 + 0x1cc);
    break;
  case 0xd:
    *puVar24 = (int)*(short *)((longlong)param_1 + 0x1ce);
    puVar24[1] = (int)(short)param_1[0x3a];
    break;
  case 0xe:
    *(undefined4 *)((longlong)param_1 + 0x1ce) = *(undefined4 *)((longlong)param_1 + 0x1ca);
    FUN_1400e02d0(param_1);
    break;
  case 0xf:
    FUN_1400e0c90(param_1,puVar24);
    break;
  case 0x10:
    *(short *)(param_1 + 0x38) = (short)*puVar24;
    break;
  case 0x11:
    *(short *)((longlong)param_1 + 0x1c2) = (short)*puVar24;
    break;
  case 0x12:
    *(short *)((longlong)param_1 + 0x1c4) = (short)*puVar24;
    break;
  case 0x13:
    if (*puVar24 == 0) {
      param_1[7] = param_1[0x27];
      param_1[8] = param_1[0x28];
      auVar37 = *(undefined1 (*) [16])(param_1 + 0x2b);
      param_1[9] = param_1[0x29];
      param_1[10] = param_1[0x2a];
      auVar40 = *(undefined1 (*) [16])(param_1 + 0x2d);
    }
    else {
      if (*puVar24 != 1) goto LAB_1400e4ca7;
      param_1[7] = param_1[0x1f];
      param_1[8] = param_1[0x20];
      auVar37 = *(undefined1 (*) [16])(param_1 + 0x23);
      param_1[9] = param_1[0x21];
      param_1[10] = param_1[0x22];
      auVar40 = *(undefined1 (*) [16])(param_1 + 0x25);
    }
    *(undefined1 (*) [16])(param_1 + 0xb) = auVar37;
    *(undefined1 (*) [16])(param_1 + 0xd) = auVar40;
    *(short *)((longlong)param_1 + 0x1fc) = (short)*puVar24;
    break;
  case 0x14:
    if (*puVar24 == 0) {
      param_1[0xf] = param_1[0x27];
      param_1[0x10] = param_1[0x28];
      auVar37 = *(undefined1 (*) [16])(param_1 + 0x2b);
      param_1[0x11] = param_1[0x29];
      param_1[0x12] = param_1[0x2a];
      auVar40 = *(undefined1 (*) [16])(param_1 + 0x2d);
    }
    else {
      if (*puVar24 != 1) goto LAB_1400e4ca7;
      param_1[0xf] = param_1[0x1f];
      param_1[0x10] = param_1[0x20];
      auVar37 = *(undefined1 (*) [16])(param_1 + 0x23);
      param_1[0x11] = param_1[0x21];
      param_1[0x12] = param_1[0x22];
      auVar40 = *(undefined1 (*) [16])(param_1 + 0x25);
    }
    *(undefined1 (*) [16])(param_1 + 0x13) = auVar37;
    *(undefined1 (*) [16])(param_1 + 0x15) = auVar40;
    *(short *)((longlong)param_1 + 0x1fe) = (short)*puVar24;
    break;
  case 0x15:
    if (*puVar24 == 0) {
      param_1[0x17] = param_1[0x27];
      param_1[0x18] = param_1[0x28];
      auVar37 = *(undefined1 (*) [16])(param_1 + 0x2b);
      param_1[0x19] = param_1[0x29];
      param_1[0x1a] = param_1[0x2a];
      auVar40 = *(undefined1 (*) [16])(param_1 + 0x2d);
    }
    else {
      if (*puVar24 != 1) goto LAB_1400e4ca7;
      param_1[0x17] = param_1[0x1f];
      param_1[0x18] = param_1[0x20];
      auVar37 = *(undefined1 (*) [16])(param_1 + 0x23);
      param_1[0x19] = param_1[0x21];
      param_1[0x1a] = param_1[0x22];
      auVar40 = *(undefined1 (*) [16])(param_1 + 0x25);
    }
    *(undefined1 (*) [16])(param_1 + 0x1b) = auVar37;
    *(undefined1 (*) [16])(param_1 + 0x1d) = auVar40;
    *(short *)(param_1 + 0x40) = (short)*puVar24;
    break;
  case 0x16:
    if (*puVar24 == 0) {
      param_1[7] = param_1[0x27];
      param_1[8] = param_1[0x28];
      lVar36 = param_1[0x2b];
      lVar38 = param_1[0x2c];
      param_1[9] = param_1[0x29];
      param_1[10] = param_1[0x2a];
      lVar39 = param_1[0x2d];
      lVar41 = param_1[0x2e];
    }
    else {
      if (*puVar24 != 1) goto LAB_1400e4ca7;
      param_1[7] = param_1[0x1f];
      param_1[8] = param_1[0x20];
      lVar36 = param_1[0x23];
      lVar38 = param_1[0x24];
      param_1[9] = param_1[0x21];
      param_1[10] = param_1[0x22];
      lVar39 = param_1[0x25];
      lVar41 = param_1[0x26];
    }
    param_1[0xb] = lVar36;
    param_1[0xc] = lVar38;
    param_1[0xd] = lVar39;
    param_1[0xe] = lVar41;
    param_1[0xf] = param_1[7];
    param_1[0x10] = param_1[8];
    param_1[0x11] = param_1[9];
    param_1[0x12] = param_1[10];
    param_1[0x13] = param_1[0xb];
    param_1[0x14] = param_1[0xc];
    param_1[0x15] = param_1[0xd];
    param_1[0x16] = param_1[0xe];
    param_1[0x17] = param_1[7];
    param_1[0x18] = param_1[8];
    param_1[0x19] = param_1[9];
    param_1[0x1a] = param_1[10];
    *(undefined1 (*) [16])(param_1 + 0x1b) = *(undefined1 (*) [16])(param_1 + 0xb);
    *(undefined1 (*) [16])(param_1 + 0x1d) = *(undefined1 (*) [16])(param_1 + 0xd);
    *(short *)((longlong)param_1 + 0x1fc) = (short)*puVar24;
    *(short *)((longlong)param_1 + 0x1fe) = (short)*puVar24;
    *(short *)(param_1 + 0x40) = (short)*puVar24;
    break;
  case 0x17:
    uVar18 = *puVar24;
    if ((int)uVar18 < 0) {
      *(undefined4 *)(param_1 + 3) = 0x84;
    }
    else {
      if (0xffff < (int)uVar18) {
        uVar18 = 0xffff;
      }
      *(uint *)((longlong)param_1 + 0x1d4) = uVar18;
    }
    goto LAB_1400e6896;
  case 0x18:
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 1;
    param_1[100] = (longlong)&LAB_1400e26f0;
    goto LAB_1400e6896;
  case 0x19:
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
    param_1[100] = (longlong)&LAB_1400e2730;
    break;
  case 0x1a:
    *(uint *)(param_1 + 0x3b) = *puVar24;
    break;
  case 0x1b:
    iVar19 = 1;
    do {
      cVar6 = FUN_1400e2880(param_1);
      if (cVar6 == '\x01') break;
      if ((char)param_1[0x43] == 'X') {
        iVar19 = iVar19 + 1;
      }
      else if ((char)param_1[0x43] == 'Y') {
        iVar19 = iVar19 + -1;
      }
    } while (iVar19 != 0);
    break;
  case 0x1c:
switchD_1400e4a99_caseD_1c:
    FUN_1400e11e0(param_1,puVar24);
    break;
  case 0x1d:
    *(uint *)((longlong)param_1 + 0x1e4) = *puVar24;
    break;
  case 0x1e:
    *(uint *)(param_1 + 0x3d) = *puVar24;
    break;
  case 0x1f:
    uVar9 = FUN_1400cea40(*puVar24,(int)param_1[0x35]);
    *(undefined4 *)((longlong)param_1 + 0x1ec) = uVar9;
    break;
  case 0x20:
    puVar24[1] = *puVar24;
    break;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    break;
  case 0x22:
    *(undefined4 *)((longlong)param_1 + 0x34) = 0;
    break;
  case 0x23:
    uVar18 = *puVar24;
    *puVar24 = puVar24[1];
    puVar24[1] = uVar18;
    break;
  case 0x24:
    *puVar24 = *(uint *)((longlong)param_1 + 0x1c);
    break;
  case 0x25:
    uVar18 = *puVar24;
    if (((int)uVar18 < 1) || (iVar19 < (int)uVar18)) {
      if (*(char *)((longlong)param_1 + 0x315) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      *puVar24 = 0;
    }
    else {
      *puVar24 = *(uint *)(lVar36 + (longlong)(int)(iVar19 - uVar18) * 4);
    }
    break;
  case 0x26:
    uVar18 = *puVar24;
    if ((0 < (int)uVar18) && ((int)uVar18 <= iVar19)) {
      iVar19 = iVar19 - uVar18;
      uVar9 = *(undefined4 *)(lVar36 + (longlong)iVar19 * 4);
      FUN_1405f3b80(lVar36 + (longlong)iVar19 * 4,lVar36 + (longlong)(iVar19 + 1) * 4,
                    (longlong)(int)(uVar18 - 1) << 2);
      *(undefined4 *)(param_1[5] + -4 + (longlong)(int)param_1[6] * 4) = uVar9;
      break;
    }
LAB_1400e4ca7:
    if (*(char *)((longlong)param_1 + 0x315) != '\0') goto LAB_1400e4cbd;
    goto LAB_1400e6896;
  case 0x27:
    uVar17 = (ushort)*puVar24;
    if ((*(ushort *)((longlong)param_1 + 0x84) <= uVar17) ||
       (uVar28 = (ushort)puVar24[1], *(ushort *)((longlong)param_1 + 0x44) <= uVar28))
    goto LAB_1400e4ca7;
    piVar1 = (int *)(param_1[0x12] + (ulonglong)uVar17 * 8);
    iVar19 = (*(code *)param_1[0x65])
                       (param_1,*(int *)(param_1[10] + (ulonglong)uVar28 * 8) - *piVar1,
                        *(int *)(param_1[10] + 4 + (ulonglong)uVar28 * 8) - piVar1[1]);
    (*(code *)param_1[0x68])(param_1,param_1 + 0xf,uVar17,iVar19 / 2);
    (*(code *)param_1[0x68])(param_1,param_1 + 7,uVar28,-(iVar19 / 2));
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
switchD_1400e4a99_caseD_28:
    FUN_1400e2330(param_1);
    break;
  case 0x29:
    if (*(ushort *)((longlong)param_1 + 0x44) <= (ushort)*puVar24) goto LAB_1400e4ca7;
    bVar5 = 0xf7;
    if (*(short *)((longlong)param_1 + 0x1ce) == 0) {
      bVar5 = 0xff;
    }
    pbVar21 = (byte *)(param_1[0xc] + (ulonglong)(ushort)*puVar24);
    bVar11 = bVar5 & 0xef;
    if ((short)param_1[0x3a] == 0) {
      bVar11 = bVar5;
    }
    *pbVar21 = *pbVar21 & bVar11;
    break;
  case 0x2a:
    uVar18 = puVar24[1];
    uVar12 = (int)param_1[0x4c] + 1;
    if (uVar18 < uVar12) {
      puVar23 = (undefined4 *)param_1[0x49];
      puVar22 = puVar23 + (ulonglong)uVar18 * 6;
      if ((uVar12 != *(uint *)(param_1 + 0x48)) || (puVar22[3] != uVar18)) {
        for (puVar22 = puVar23;
            (puVar22 < puVar23 + (ulonglong)*(uint *)(param_1 + 0x48) * 6 && (puVar22[3] != uVar18))
            ; puVar22 = puVar22 + 6) {
        }
        if (puVar22 == puVar23 + (ulonglong)*(uint *)(param_1 + 0x48) * 6) goto LAB_1400e525a;
      }
      if (*(char *)(puVar22 + 4) != '\0') {
        if ((int)param_1[0x4d] < *(int *)((longlong)param_1 + 0x26c)) {
          if (0 < (int)*puVar24) {
            puVar23 = (undefined4 *)(param_1[0x4e] + (longlong)(int)param_1[0x4d] * 0x18);
            *puVar23 = *(undefined4 *)((longlong)param_1 + 0x204);
            puVar23[1] = (int)param_1[0x42] + 1;
            puVar23[2] = *puVar24;
            *(undefined4 **)(puVar23 + 4) = puVar22;
            *(int *)(param_1 + 0x4d) = (int)param_1[0x4d] + 1;
            FUN_1400e0940(param_1,*puVar22,puVar22[1]);
            *(undefined1 *)(param_1 + 0x44) = 0;
            *(uint *)(param_1 + 0x6f) = (int)param_1[0x6f] + *puVar24;
            if (*(uint *)((longlong)param_1 + 0x37c) < *(uint *)(param_1 + 0x6f)) {
              *(undefined4 *)(param_1 + 3) = 0x8b;
            }
            goto LAB_1400e6896;
          }
        }
        else {
          *(undefined4 *)(param_1 + 3) = 0x82;
        }
        break;
      }
    }
    goto LAB_1400e525a;
  case 0x2b:
    uVar18 = *puVar24;
    uVar12 = (int)param_1[0x4c] + 1;
    if (uVar18 < uVar12) {
      puVar23 = (undefined4 *)param_1[0x49];
      puVar22 = puVar23 + (ulonglong)uVar18 * 6;
      if ((uVar12 != *(uint *)(param_1 + 0x48)) || (puVar22[3] != uVar18)) {
        for (puVar22 = puVar23;
            (puVar22 < puVar23 + (ulonglong)*(uint *)(param_1 + 0x48) * 6 && (puVar22[3] != uVar18))
            ; puVar22 = puVar22 + 6) {
        }
        if (puVar22 == puVar23 + (ulonglong)*(uint *)(param_1 + 0x48) * 6) goto LAB_1400e525a;
      }
      if (*(char *)(puVar22 + 4) != '\0') {
        if ((int)param_1[0x4d] < *(int *)((longlong)param_1 + 0x26c)) {
          puVar23 = (undefined4 *)(param_1[0x4e] + (longlong)(int)param_1[0x4d] * 0x18);
          *puVar23 = *(undefined4 *)((longlong)param_1 + 0x204);
          lVar36 = param_1[0x42];
          puVar23[2] = 1;
          puVar23[1] = (int)lVar36 + 1;
          *(undefined4 **)(puVar23 + 4) = puVar22;
          *(int *)(param_1 + 0x4d) = (int)param_1[0x4d] + 1;
          FUN_1400e0940(param_1,*puVar22,puVar22[1]);
          *(undefined1 *)(param_1 + 0x44) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 3) = 0x82;
        }
        goto LAB_1400e6896;
      }
    }
LAB_1400e525a:
    *(undefined4 *)(param_1 + 3) = 0x86;
    break;
  case 0x2c:
    if (*(int *)((longlong)param_1 + 0x204) == 3) {
      *(undefined4 *)(param_1 + 3) = 0x9c;
    }
    else {
      piVar27 = (int *)param_1[0x49];
      uVar18 = *(uint *)(param_1 + 0x48);
      uVar12 = *puVar24;
      piVar1 = piVar27 + (ulonglong)uVar18 * 6;
      for (; (piVar27 < piVar1 && (piVar27[3] != uVar12)); piVar27 = piVar27 + 6) {
      }
      if (piVar27 == piVar1) {
        if (uVar18 < *(uint *)((longlong)param_1 + 0x244)) {
          *(uint *)(param_1 + 0x48) = uVar18 + 1;
          goto LAB_1400e5386;
        }
      }
      else {
LAB_1400e5386:
        if (uVar12 < 0x10000) {
          *piVar27 = *(int *)((longlong)param_1 + 0x204);
          piVar27[3] = uVar12 & 0xffff;
          lVar36 = param_1[0x42];
          *(undefined2 *)(piVar27 + 4) = 1;
          piVar27[1] = (int)lVar36 + 1;
          piVar27[5] = 0;
          if (*(uint *)(param_1 + 0x4c) < uVar12) {
            *(uint *)(param_1 + 0x4c) = uVar12 & 0xffff;
          }
          cVar6 = FUN_1400e2880(param_1);
          while (cVar6 == '\0') {
            cVar6 = (char)param_1[0x43];
            if (cVar6 == ',') goto LAB_1400e5415;
            if (cVar6 == '-') goto LAB_1400e5407;
            if (cVar6 == -0x77) goto LAB_1400e5415;
            cVar6 = FUN_1400e2880(param_1);
          }
          break;
        }
      }
      *(undefined4 *)(param_1 + 3) = 0x8c;
    }
    break;
  case 0x2d:
    iVar19 = (int)param_1[0x4d];
    if (iVar19 < 1) {
      *(undefined4 *)(param_1 + 3) = 0x88;
    }
    else {
      *(int *)(param_1 + 0x4d) = iVar19 + -1;
      lVar36 = param_1[0x4e];
      piVar1 = (int *)(lVar36 + -0x10 + (longlong)iVar19 * 0x18);
      *piVar1 = *piVar1 + -1;
      lVar36 = lVar36 + (longlong)iVar19 * 0x18;
      *(undefined1 *)(param_1 + 0x44) = 0;
      if (*(int *)(lVar36 + -0x10) < 1) {
        FUN_1400e0940(param_1,*(undefined4 *)(lVar36 + -0x18),*(undefined4 *)(lVar36 + -0x14));
      }
      else {
        *(int *)(param_1 + 0x4d) = (int)param_1[0x4d] + 1;
        *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(*(longlong *)(lVar36 + -8) + 4);
      }
    }
    break;
  case 0x2e:
  case 0x2f:
    uVar17 = (ushort)*puVar24;
    if (*(ushort *)((longlong)param_1 + 0x44) <= uVar17) goto LAB_1400e4ca7;
    if ((bVar5 & 1) == 0) {
      iVar19 = 0;
    }
    else {
      iVar13 = (*(code *)param_1[0x65])
                         (param_1,*(undefined4 *)(param_1[10] + (ulonglong)uVar17 * 8),
                          *(undefined4 *)(param_1[10] + 4 + (ulonglong)uVar17 * 8));
      iVar19 = (*(code *)param_1[100])(param_1,iVar13,*(undefined4 *)((longlong)param_1 + 0x1ac));
      iVar19 = iVar19 - iVar13;
    }
    (*(code *)param_1[0x68])(param_1,param_1 + 7,uVar17,iVar19);
    *(ushort *)(param_1 + 0x38) = uVar17;
    *(ushort *)((longlong)param_1 + 0x1c2) = uVar17;
    break;
  case 0x30:
  case 0x31:
    FUN_1400e0f70(param_1);
    break;
  case 0x32:
  case 0x33:
    FUN_1400e1b70(param_1);
    break;
  case 0x34:
  case 0x35:
    FUN_1400e1900(param_1,puVar24);
    break;
  case 0x36:
  case 0x37:
    FUN_1400e2040(param_1,puVar24);
    break;
  case 0x38:
    FUN_1400e1d90(param_1,puVar24);
    break;
  case 0x39:
    FUN_1400e09b0(param_1);
    break;
  case 0x3a:
  case 0x3b:
    uVar17 = (ushort)*puVar24;
    if ((*(ushort *)((longlong)param_1 + 0x84) <= uVar17) ||
       (uVar28 = *(ushort *)(param_1 + 0x38), *(ushort *)((longlong)param_1 + 0x44) <= uVar28))
    goto LAB_1400e4ca7;
    uVar31 = (ulonglong)uVar17;
    if (*(short *)((longlong)param_1 + 0x1fe) == 0) {
      *(undefined8 *)(param_1[0x11] + uVar31 * 8) =
           *(undefined8 *)(param_1[9] + (ulonglong)uVar28 * 8);
      (*(code *)param_1[0x69])(param_1,param_1 + 0xf,uVar17,puVar24[1]);
      *(undefined8 *)(param_1[0x12] + uVar31 * 8) = *(undefined8 *)(param_1[0x11] + uVar31 * 8);
      uVar28 = *(ushort *)(param_1 + 0x38);
    }
    piVar1 = (int *)(param_1[10] + (ulonglong)uVar28 * 8);
    iVar19 = (*(code *)param_1[0x65])
                       (param_1,*(int *)(param_1[0x12] + uVar31 * 8) - *piVar1,
                        *(int *)(param_1[0x12] + 4 + uVar31 * 8) - piVar1[1]);
    (*(code *)param_1[0x68])(param_1,param_1 + 0xf,uVar17,puVar24[1] - iVar19);
    *(short *)((longlong)param_1 + 0x1c2) = (short)param_1[0x38];
    *(ushort *)((longlong)param_1 + 0x1c4) = uVar17;
    if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
      *(ushort *)(param_1 + 0x38) = uVar17;
    }
    goto LAB_1400e6896;
  case 0x3c:
    if ((*(int *)((longlong)param_1 + 0x1c) < *(int *)((longlong)param_1 + 0x1d4)) ||
       (*(ushort *)((longlong)param_1 + 0x44) <= *(ushort *)(param_1 + 0x38))) {
      if (*(char *)((longlong)param_1 + 0x315) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
    }
    else if (0 < *(int *)((longlong)param_1 + 0x1d4)) {
      do {
        lVar36 = param_1[6];
        *(int *)(param_1 + 6) = (int)lVar36 + -1;
        uVar17 = *(ushort *)(param_1[5] + -4 + (longlong)(int)lVar36 * 4);
        if (uVar17 < *(ushort *)((longlong)param_1 + 0x84)) {
          piVar1 = (int *)(param_1[10] + (ulonglong)*(ushort *)(param_1 + 0x38) * 8);
          iVar19 = (*(code *)param_1[0x65])
                             (param_1,*(int *)(param_1[0x12] + (ulonglong)uVar17 * 8) - *piVar1,
                              *(int *)(param_1[0x12] + 4 + (ulonglong)uVar17 * 8) - piVar1[1]);
          (*(code *)param_1[0x68])(param_1,param_1 + 0xf,uVar17,-iVar19);
        }
        else if (*(char *)((longlong)param_1 + 0x315) != '\0') goto LAB_1400e525a;
        *(int *)((longlong)param_1 + 0x1d4) = *(int *)((longlong)param_1 + 0x1d4) + -1;
      } while (0 < *(int *)((longlong)param_1 + 0x1d4));
      *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
      *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
      goto LAB_1400e6896;
    }
    *(int *)((longlong)param_1 + 0x34) = iVar19;
    *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
    goto LAB_1400e6896;
  case 0x3d:
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 2;
    param_1[100] = (longlong)&LAB_1400e26b0;
    goto LAB_1400e6896;
  case 0x3e:
  case 0x3f:
    uVar17 = (ushort)*puVar24;
    iVar19 = *(int *)((longlong)param_1 + 0x1e4);
    if ((uVar17 < *(ushort *)((longlong)param_1 + 0x44)) &&
       (puVar24[1] < *(uint *)((longlong)param_1 + 0x224))) {
      iVar13 = (*(code *)param_1[0x6b])(param_1);
      uVar31 = (ulonglong)uVar17;
      if (*(short *)((longlong)param_1 + 0x1fc) == 0) {
        uVar9 = FUN_1400e3ed0(iVar13,(int)*(short *)((longlong)param_1 + 0x1ce));
        *(undefined4 *)(param_1[9] + uVar31 * 8) = uVar9;
        uVar9 = FUN_1400e3ed0(iVar13,(int)(short)param_1[0x3a]);
        *(undefined4 *)(param_1[9] + 4 + uVar31 * 8) = uVar9;
        *(undefined8 *)(param_1[10] + uVar31 * 8) = *(undefined8 *)(param_1[9] + uVar31 * 8);
      }
      iVar7 = (*(code *)param_1[0x65])
                        (param_1,*(undefined4 *)(param_1[10] + uVar31 * 8),
                         *(undefined4 *)(param_1[10] + 4 + uVar31 * 8));
      if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
        uVar18 = iVar13 - iVar7 >> 0x1f;
        if (iVar19 < (int)((iVar13 - iVar7 ^ uVar18) - uVar18)) {
          iVar13 = iVar7;
        }
        iVar13 = (*(code *)param_1[100])(param_1,iVar13,*(undefined4 *)((longlong)param_1 + 0x1ac));
      }
      (*(code *)param_1[0x68])(param_1,param_1 + 7,uVar17,iVar13 - iVar7);
      *(ushort *)(param_1 + 0x38) = uVar17;
      *(ushort *)((longlong)param_1 + 0x1c2) = uVar17;
    }
    else {
      if (*(char *)((longlong)param_1 + 0x315) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      *(ushort *)(param_1 + 0x38) = uVar17;
      *(ushort *)((longlong)param_1 + 0x1c2) = uVar17;
    }
    break;
  case 0x40:
    bVar5 = *(byte *)((longlong)(int)param_1[0x42] + 1 + param_1[0x41]);
    if ((uint)bVar5 < (iVar7 - *(int *)((longlong)param_1 + 0x1c)) + 1U) {
      uVar17 = 1;
      if (bVar5 != 0) {
        do {
          uVar28 = uVar17 + 1;
          puVar24[(ulonglong)uVar17 - 1] =
               (uint)*(byte *)((longlong)(int)((int)param_1[0x42] + (uint)uVar17) + 1 +
                              param_1[0x41]);
          uVar17 = uVar28;
        } while (uVar28 <= bVar5);
        iVar13 = *(int *)((longlong)param_1 + 0x34);
      }
      *(uint *)((longlong)param_1 + 0x34) = iVar13 + (uint)bVar5;
    }
    else {
      *(undefined4 *)(param_1 + 3) = 0x82;
    }
    goto LAB_1400e6896;
  case 0x41:
    bVar5 = *(byte *)((longlong)(int)param_1[0x42] + 1 + param_1[0x41]);
    uVar31 = (ulonglong)bVar5;
    if ((uint)bVar5 < (iVar7 - *(int *)((longlong)param_1 + 0x1c)) + 1U) {
      *(int *)(param_1 + 0x42) = (int)param_1[0x42] + 2;
      if (bVar5 != 0) {
        do {
          iVar19 = (int)param_1[0x42];
          *(int *)(param_1 + 0x42) = iVar19 + 2;
          *puVar24 = (int)CONCAT11(*(undefined1 *)((longlong)iVar19 + param_1[0x41]),
                                   *(undefined1 *)((longlong)iVar19 + 1 + param_1[0x41]));
          uVar31 = uVar31 - 1;
          puVar24 = puVar24 + 1;
        } while (uVar31 != 0);
        iVar13 = *(int *)((longlong)param_1 + 0x34);
      }
      *(undefined1 *)(param_1 + 0x44) = 0;
      *(uint *)((longlong)param_1 + 0x34) = iVar13 + (uint)bVar5;
    }
    else {
      *(undefined4 *)(param_1 + 3) = 0x82;
    }
    break;
  case 0x42:
    if ((uint)*(ushort *)(param_1 + 0x56) <= *puVar24) goto LAB_1400e4ca7;
    *(uint *)(param_1[0x57] + (ulonglong)*puVar24 * 4) = puVar24[1];
    break;
  case 0x43:
    if (*puVar24 < (uint)*(ushort *)(param_1 + 0x56)) {
      *puVar24 = *(uint *)(param_1[0x57] + (ulonglong)*puVar24 * 4);
      break;
    }
LAB_1400e5994:
    if (*(char *)((longlong)param_1 + 0x315) == '\0') {
      *puVar24 = 0;
      goto LAB_1400e6896;
    }
LAB_1400e4cbd:
    *(undefined4 *)(param_1 + 3) = 0x86;
    goto LAB_1400e6896;
  case 0x44:
    if (*(uint *)((longlong)param_1 + 0x224) <= *puVar24) goto LAB_1400e4ca7;
    (*(code *)param_1[0x6c])(param_1,*puVar24,puVar24[1]);
    break;
  case 0x45:
    if (*(uint *)((longlong)param_1 + 0x224) <= *puVar24) goto LAB_1400e5994;
    uVar18 = (*(code *)param_1[0x6b])(param_1);
    *puVar24 = uVar18;
    break;
  case 0x46:
  case 0x47:
    uVar31 = (ulonglong)*puVar24;
    if (*puVar24 < (uint)*(ushort *)((longlong)param_1 + 0xc4)) {
      if ((bVar5 & 1) == 0) {
        uVar18 = (*(code *)param_1[0x65])
                           (param_1,*(undefined4 *)(param_1[0x1a] + uVar31 * 8),
                            *(undefined4 *)(param_1[0x1a] + 4 + uVar31 * 8));
        *puVar24 = uVar18;
      }
      else {
        uVar18 = (*(code *)param_1[0x66])
                           (param_1,*(undefined4 *)(param_1[0x19] + uVar31 * 8),
                            *(undefined4 *)(param_1[0x19] + 4 + uVar31 * 8));
        *puVar24 = uVar18;
      }
    }
    else {
      if (*(char *)((longlong)param_1 + 0x315) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      *puVar24 = 0;
    }
    break;
  case 0x48:
    uVar17 = (ushort)*puVar24;
    if (*(ushort *)((longlong)param_1 + 0xc4) <= uVar17) goto LAB_1400e4ca7;
    lVar36 = (ulonglong)uVar17 * 8;
    iVar19 = (*(code *)param_1[0x65])
                       (param_1,*(undefined4 *)(lVar36 + param_1[0x1a]),
                        *(undefined4 *)(lVar36 + 4 + param_1[0x1a]));
    (*(code *)param_1[0x68])(param_1,param_1 + 0x17,uVar17,puVar24[1] - iVar19);
    if ((short)param_1[0x40] == 0) {
      *(undefined8 *)(lVar36 + param_1[0x19]) = *(undefined8 *)(lVar36 + param_1[0x1a]);
    }
    goto LAB_1400e6896;
  case 0x49:
  case 0x4a:
    uVar17 = (ushort)*puVar24;
    uVar28 = (ushort)puVar24[1];
    if ((uVar17 < *(ushort *)((longlong)param_1 + 0x44)) &&
       (uVar28 < *(ushort *)((longlong)param_1 + 0x84))) {
      if ((bVar5 & 1) == 0) {
        if ((*(short *)((longlong)param_1 + 0x1fc) == 0) ||
           (*(short *)((longlong)param_1 + 0x1fe) == 0)) {
          piVar1 = (int *)(param_1[9] + (ulonglong)uVar17 * 8);
          uVar18 = (*(code *)param_1[0x66])
                             (param_1,*piVar1 - *(int *)(param_1[0x11] + (ulonglong)uVar28 * 8),
                              piVar1[1] - *(int *)(param_1[0x11] + 4 + (ulonglong)uVar28 * 8));
          *puVar24 = uVar18;
        }
        else {
          piVar1 = (int *)(param_1[0xb] + (ulonglong)uVar17 * 8);
          piVar27 = (int *)(param_1[0x13] + (ulonglong)uVar28 * 8);
          if ((int)param_1[0x30] == *(int *)((longlong)param_1 + 0x184)) {
            uVar9 = (*(code *)param_1[0x66])(param_1,*piVar1 - *piVar27,piVar1[1] - piVar27[1]);
            uVar18 = FUN_1400cea40(uVar9,(int)param_1[0x30]);
            *puVar24 = uVar18;
          }
          else {
            uVar9 = FUN_1400cea40(*piVar1 - *piVar27);
            uVar8 = FUN_1400cea40(piVar1[1] - piVar27[1],*(undefined4 *)((longlong)param_1 + 0x184))
            ;
            uVar18 = (*(code *)param_1[0x66])(param_1,uVar9,uVar8);
            *puVar24 = uVar18;
          }
        }
      }
      else {
        piVar1 = (int *)(param_1[0x12] + (ulonglong)uVar28 * 8);
        uVar18 = (*(code *)param_1[0x65])
                           (param_1,*(int *)(param_1[10] + (ulonglong)uVar17 * 8) - *piVar1,
                            *(int *)(param_1[10] + 4 + (ulonglong)uVar17 * 8) - piVar1[1]);
        *puVar24 = uVar18;
      }
    }
    else {
      if (*(char *)((longlong)param_1 + 0x315) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      *puVar24 = 0;
    }
    break;
  case 0x4b:
    uVar18 = (*(code *)param_1[0x6a])(param_1);
    *puVar24 = uVar18;
    break;
  case 0x4c:
    if (*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x23) {
      uVar18 = (*(code *)param_1[0x6a])(param_1);
      *puVar24 = uVar18;
    }
    else {
      *puVar24 = *(uint *)(param_1 + 0x2f);
    }
    break;
  case 0x4d:
    *(undefined1 *)(param_1 + 0x3c) = 1;
    break;
  case 0x4e:
    *(undefined1 *)(param_1 + 0x3c) = 0;
    break;
  case 0x4f:
    *(undefined4 *)(param_1 + 3) = 0x87;
    break;
  case 0x50:
    *puVar24 = (uint)((int)*puVar24 < (int)puVar24[1]);
    break;
  case 0x51:
    *puVar24 = (uint)((int)*puVar24 <= (int)puVar24[1]);
    break;
  case 0x52:
    *puVar24 = (uint)((int)puVar24[1] < (int)*puVar24);
    break;
  case 0x53:
    *puVar24 = (uint)((int)puVar24[1] <= (int)*puVar24);
    break;
  case 0x54:
    *puVar24 = (uint)(*puVar24 == puVar24[1]);
    break;
  case 0x55:
    *puVar24 = (uint)(*puVar24 != puVar24[1]);
    break;
  case 0x56:
    bVar5 = (*(code *)param_1[100])(param_1,*puVar24,0);
    *puVar24 = (uint)((bVar5 & 0x7f) == 0x40);
    break;
  case 0x57:
    uVar31 = (*(code *)param_1[100])(param_1,*puVar24,0);
    *puVar24 = (uint)((uVar31 & 0x7f) == 0);
    break;
  case 0x58:
    iVar19 = 1;
    if (*puVar24 == 0) {
      uVar31 = 0;
      do {
        cVar6 = FUN_1400e2880(param_1);
        if (cVar6 == '\x01') break;
        cVar6 = (char)param_1[0x43];
        if (cVar6 == '\x1b') {
          bVar35 = iVar19 == 1;
LAB_1400e5d81:
          uVar31 = (ulonglong)bVar35;
        }
        else if (cVar6 == 'X') {
          iVar19 = iVar19 + 1;
        }
        else if (cVar6 == 'Y') {
          iVar19 = iVar19 + -1;
          bVar35 = iVar19 == 0;
          goto LAB_1400e5d81;
        }
      } while ((char)uVar31 == '\0');
      break;
    }
    goto LAB_1400e6896;
  case 0x5a:
    if ((*puVar24 == 0) || (puVar24[1] == 0)) {
      *puVar24 = 0;
    }
    else {
      *puVar24 = 1;
    }
    goto LAB_1400e6896;
  case 0x5b:
    if ((*puVar24 == 0) && (puVar24[1] == 0)) {
      *puVar24 = 0;
    }
    else {
      *puVar24 = 1;
    }
    goto LAB_1400e6896;
  case 0x5c:
    *puVar24 = (uint)(*puVar24 == 0);
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_1400e07e0(param_1,puVar24);
    break;
  case 0x5e:
    *(short *)(param_1 + 0x3e) = (short)*puVar24;
    break;
  case 0x5f:
    if (*puVar24 < 7) {
      *(short *)((longlong)param_1 + 0x1f2) = (short)*puVar24;
    }
    else {
      *(undefined4 *)(param_1 + 3) = 0x84;
    }
    goto LAB_1400e6896;
  case 0x60:
    *puVar24 = *puVar24 + puVar24[1];
    break;
  case 0x61:
    *puVar24 = *puVar24 - puVar24[1];
    break;
  case 0x62:
    if (puVar24[1] == 0) {
      *(undefined4 *)(param_1 + 3) = 0x85;
    }
    else {
      uVar18 = FUN_1400ce940(*puVar24,0x40);
      *puVar24 = uVar18;
    }
    break;
  case 99:
    uVar18 = FUN_1400ce830(*puVar24,puVar24[1],0x40);
    *puVar24 = uVar18;
    break;
  case 100:
    if ((int)*puVar24 < 0) {
      *puVar24 = -*puVar24;
    }
    goto LAB_1400e6896;
  case 0x65:
    *puVar24 = -*puVar24;
    break;
  case 0x66:
    *puVar24 = *puVar24 & 0xffffffc0;
    break;
  case 0x67:
    *puVar24 = *puVar24 + 0x3f & 0xffffffc0;
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar18 = (*(code *)param_1[100])
                       (param_1,*puVar24,
                        *(undefined4 *)((longlong)param_1 + (longlong)(int)(uint)bVar5 * 4 + 0xc));
    *puVar24 = uVar18;
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar18 = *puVar24;
    iVar19 = *(int *)((longlong)param_1 + (ulonglong)bVar5 * 4 + -4);
    if ((int)uVar18 < 0) {
      uVar18 = uVar18 - iVar19;
      if (0 < (int)uVar18) {
        uVar18 = 0;
      }
      *puVar24 = uVar18;
    }
    else {
      uVar18 = uVar18 + iVar19;
      uVar12 = 0;
      if (-1 < (int)uVar18) {
        uVar12 = uVar18;
      }
      *puVar24 = uVar12;
    }
    break;
  case 0x70:
    uVar18 = *puVar24;
    if (*(uint *)((longlong)param_1 + 0x224) <= uVar18) goto LAB_1400e4ca7;
    uVar9 = FUN_1400cea40(puVar24[1],(int)param_1[0x35]);
    *(undefined4 *)(param_1[0x45] + (ulonglong)uVar18 * 4) = uVar9;
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar19 = (*(code *)param_1[0x6a])(param_1);
    uVar18 = *puVar24;
    uVar12 = 1;
    if (uVar18 == 0) {
LAB_1400e6026:
      *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
    }
    else {
      do {
        iVar13 = (int)param_1[6];
        if (iVar13 < 2) {
          if (*(char *)((longlong)param_1 + 0x315) != '\0') {
            *(undefined4 *)(param_1 + 3) = 0x81;
          }
          *(undefined4 *)(param_1 + 6) = 0;
          goto LAB_1400e6026;
        }
        *(int *)(param_1 + 6) = iVar13 + -2;
        uVar30 = *(uint *)(param_1[5] + -4 + (longlong)iVar13 * 4);
        if (uVar30 < *(uint *)((longlong)param_1 + 0x224)) {
          uVar25 = *(uint *)(param_1[5] + (longlong)(iVar13 + -2) * 4);
          uVar14 = uVar25 >> 4 & 0xf;
          if ((char)param_1[0x43] == 't') {
            uVar14 = uVar14 + 0x10;
          }
          else if ((char)param_1[0x43] == 'u') {
            uVar14 = uVar14 + 0x20;
          }
          if (iVar19 == *(ushort *)(param_1 + 0x3e) + uVar14) {
            uVar25 = uVar25 & 0xf;
            (*(code *)param_1[0x6d])
                      (param_1,uVar30,
                       (-7 - (uint)(uVar25 < 8)) + uVar25 <<
                       (6U - (char)*(undefined2 *)((longlong)param_1 + 0x1f2) & 0x1f));
          }
        }
        else if (*(char *)((longlong)param_1 + 0x315) != '\0') goto LAB_1400e525a;
        uVar12 = uVar12 + 1;
      } while (uVar12 <= uVar18);
      *(int *)((longlong)param_1 + 0x34) = (int)param_1[6];
    }
    goto LAB_1400e6896;
  case 0x76:
    FUN_1400e27a0(param_1,0x4000,*puVar24);
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 6;
    param_1[100] = (longlong)&LAB_1400e2600;
    break;
  case 0x77:
    FUN_1400e27a0(param_1,0x2d41,*puVar24);
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 7;
    param_1[100] = (longlong)FUN_1400e2650;
    break;
  case 0x78:
    if (puVar24[1] != 0) goto switchD_1400e4a99_caseD_1c;
    break;
  case 0x79:
    if (puVar24[1] == 0) {
      FUN_1400e11e0(param_1,puVar24);
    }
    break;
  case 0x7a:
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 5;
    param_1[100] = (longlong)&LAB_1400e25e0;
    break;
  case 0x7c:
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 4;
    param_1[100] = (longlong)&LAB_1400e2760;
    break;
  case 0x7d:
    *(undefined4 *)((longlong)param_1 + 0x1dc) = 3;
    param_1[100] = (longlong)&LAB_1400e25b0;
    break;
  case 0x80:
    if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
         (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
        (*(char *)((longlong)param_1 + 0x374) == '\0')) ||
       (*(char *)((longlong)param_1 + 0x375) == '\0')) {
      if (*(int *)((longlong)param_1 + 0x1c) < *(int *)((longlong)param_1 + 0x1d4)) {
        if (*(char *)((longlong)param_1 + 0x315) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x81;
          *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
          *(int *)((longlong)param_1 + 0x34) = iVar19;
          goto LAB_1400e6896;
        }
      }
      else if (0 < *(int *)((longlong)param_1 + 0x1d4)) {
        do {
          lVar36 = param_1[6];
          *(int *)(param_1 + 6) = (int)lVar36 + -1;
          uVar17 = *(ushort *)(param_1[5] + -4 + (longlong)(int)lVar36 * 4);
          if (uVar17 < *(ushort *)((longlong)param_1 + 0x104)) {
            pbVar21 = (byte *)(param_1[0x24] + (ulonglong)uVar17);
            *pbVar21 = *pbVar21 ^ 1;
          }
          else if (*(char *)((longlong)param_1 + 0x315) != '\0') goto LAB_1400e525a;
          *(int *)((longlong)param_1 + 0x1d4) = *(int *)((longlong)param_1 + 0x1d4) + -1;
        } while (0 < *(int *)((longlong)param_1 + 0x1d4));
        iVar19 = (int)param_1[6];
      }
    }
    *(int *)((longlong)param_1 + 0x34) = iVar19;
    *(undefined4 *)((longlong)param_1 + 0x1d4) = 1;
    goto LAB_1400e6896;
  case 0x81:
    if (((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
        (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
       ((*(char *)((longlong)param_1 + 0x374) == '\0' ||
        (*(char *)((longlong)param_1 + 0x375) == '\0')))) {
      uVar18 = puVar24[1];
      if ((*(ushort *)((longlong)param_1 + 0x104) <= (ushort)uVar18) ||
         (uVar17 = (ushort)*puVar24, *(ushort *)((longlong)param_1 + 0x104) <= uVar17))
      goto LAB_1400e4ca7;
      for (; uVar17 <= (ushort)uVar18; uVar17 = uVar17 + 1) {
        *(byte *)((ulonglong)uVar17 + param_1[0x24]) =
             *(byte *)((ulonglong)uVar17 + param_1[0x24]) | 1;
      }
    }
    break;
  case 0x82:
    if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
         (*(char *)((longlong)param_1 + 0x373) == '\0')) ||
        (*(char *)((longlong)param_1 + 0x374) == '\0')) ||
       (*(char *)((longlong)param_1 + 0x375) == '\0')) {
      uVar18 = puVar24[1];
      if ((*(ushort *)((longlong)param_1 + 0x104) <= (ushort)uVar18) ||
         (uVar17 = (ushort)*puVar24, *(ushort *)((longlong)param_1 + 0x104) <= uVar17))
      goto LAB_1400e4ca7;
      for (; uVar17 <= (ushort)uVar18; uVar17 = uVar17 + 1) {
        *(byte *)((ulonglong)uVar17 + param_1[0x24]) =
             *(byte *)((ulonglong)uVar17 + param_1[0x24]) & 0xfe;
      }
    }
    break;
  case 0x85:
    uVar18 = *puVar24;
    uVar12 = uVar18 & 0xff;
    if (uVar12 == 0xff) {
      *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
    }
    else {
      if ((char)uVar18 != '\0') {
        if (((uVar18 & 0x100) != 0) && (*(ushort *)(param_1 + 0x34) <= uVar12)) {
          *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
          uVar18 = *puVar24;
        }
        if (((uVar18 >> 9 & 1) != 0) && (*(char *)((longlong)param_1 + 0x1bd) != '\0')) {
          *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
          uVar18 = *puVar24;
        }
        if (((uVar18 >> 10 & 1) != 0) && (*(char *)((longlong)param_1 + 0x1be) != '\0')) {
          *(undefined1 *)((longlong)param_1 + 0x1f5) = 1;
          uVar18 = *puVar24;
        }
        if (((uVar18 >> 0xb & 1) != 0) && (uVar12 < *(ushort *)(param_1 + 0x34))) {
          *(undefined1 *)((longlong)param_1 + 0x1f5) = 0;
          uVar18 = *puVar24;
        }
        if (((uVar18 >> 0xc & 1) != 0) && (*(char *)((longlong)param_1 + 0x1bd) != '\0')) {
          *(undefined1 *)((longlong)param_1 + 0x1f5) = 0;
          uVar18 = *puVar24;
        }
        if (((uVar18 >> 0xd & 1) == 0) || (*(char *)((longlong)param_1 + 0x1be) == '\0')) break;
      }
      *(undefined1 *)((longlong)param_1 + 0x1f5) = 0;
    }
    break;
  case 0x86:
  case 0x87:
    FUN_1400e1750(param_1,puVar24);
    break;
  case 0x88:
    uVar18 = *puVar24;
    uVar12 = 0;
    lVar36 = *param_1;
    if ((uVar18 & 1) != 0) {
      uVar12 = *(uint *)(*(longlong *)(lVar36 + 0x90) + 0x78);
    }
    if (((uVar18 & 2) != 0) && (*(char *)((longlong)param_1 + 0x1bd) != '\0')) {
      uVar12 = uVar12 | 0x100;
    }
    if (((uVar18 & 4) != 0) && (*(char *)((longlong)param_1 + 0x1be) != '\0')) {
      uVar12 = uVar12 | 0x200;
    }
    if (((uVar18 & 8) != 0) && (*(longlong *)(lVar36 + 0x410) != 0)) {
      uVar12 = uVar12 | 0x400;
    }
    if (((uVar18 & 0x20) != 0) && ((char)param_1[0x6e] != '\0')) {
      uVar12 = uVar12 | 0x1000;
    }
    if ((*(int *)(*(longlong *)(lVar36 + 0x90) + 0x78) == 0x28) &&
       (*(char *)((longlong)param_1 + 0x371) != '\0')) {
      uVar30 = uVar12 | 0x2000;
      if ((uVar18 & 0x40) == 0) {
        uVar30 = uVar12;
      }
      if (((uVar18 & 0x100) != 0) && (*(char *)((longlong)param_1 + 0x372) != '\0')) {
        uVar30 = uVar30 | 0x8000;
      }
      uVar25 = uVar30 | 0x20000;
      if ((uVar18 & 0x400) == 0) {
        uVar25 = uVar30;
      }
      uVar12 = uVar25 | 0x40000;
      if ((uVar18 & 0x800) == 0) {
        uVar12 = uVar25;
      }
      if (((uVar18 >> 0xc & 1) != 0) && (*(char *)((longlong)param_1 + 0x376) != '\0')) {
        uVar12 = uVar12 | 0x80000;
      }
    }
    *puVar24 = uVar12;
    break;
  case 0x89:
    if (*(int *)((longlong)param_1 + 0x204) == 3) {
      *(undefined4 *)(param_1 + 3) = 0x9c;
    }
    else {
      piVar27 = (int *)param_1[0x4b];
      uVar18 = *(uint *)(param_1 + 0x4a);
      piVar1 = piVar27 + (ulonglong)uVar18 * 6;
      if (piVar27 < piVar1) {
        do {
          if (piVar27[3] == *puVar24) break;
          piVar27 = piVar27 + 6;
        } while (piVar27 < piVar1);
      }
      if (piVar27 == piVar1) {
        if (uVar18 < *(uint *)((longlong)param_1 + 0x254)) {
          *(uint *)(param_1 + 0x4a) = uVar18 + 1;
          goto LAB_1400e64c8;
        }
      }
      else {
LAB_1400e64c8:
        if (*puVar24 < 0x100) {
          piVar27[3] = *puVar24 & 0xff;
          piVar27[1] = (int)param_1[0x42] + 1;
          *piVar27 = *(int *)((longlong)param_1 + 0x204);
          *(undefined1 *)(piVar27 + 4) = 1;
          if (*(uint *)((longlong)param_1 + 0x264) < *puVar24) {
            *(uint *)((longlong)param_1 + 0x264) = *puVar24 & 0xff;
          }
          cVar6 = FUN_1400e2880(param_1);
          while (cVar6 == '\0') {
            cVar6 = (char)param_1[0x43];
            if (cVar6 == ',') goto LAB_1400e5415;
            if (cVar6 == '-') goto LAB_1400e5407;
            if (cVar6 == -0x77) goto LAB_1400e5415;
            cVar6 = FUN_1400e2880(param_1);
          }
          break;
        }
      }
      *(undefined4 *)(param_1 + 3) = 0x8d;
    }
    break;
  case 0x8a:
    uVar18 = puVar24[2];
    uVar12 = puVar24[1];
    puVar24[2] = *puVar24;
    puVar24[1] = uVar18;
    *puVar24 = uVar12;
    break;
  case 0x8b:
    if ((int)*puVar24 < (int)puVar24[1]) {
      *puVar24 = puVar24[1];
    }
    goto LAB_1400e6896;
  case 0x8c:
    if ((int)puVar24[1] < (int)*puVar24) {
      *puVar24 = puVar24[1];
    }
    goto LAB_1400e6896;
  case 0x8d:
    if (-1 < (int)*puVar24) {
      *(uint *)(param_1 + 0x3f) = *puVar24 & 0xffff;
    }
    goto LAB_1400e6896;
  case 0x8e:
    uVar12 = puVar24[1];
    uVar30 = *puVar24;
    uVar18 = uVar12 - 1;
    if ((2 < uVar18) || ((uVar18 = 1 << ((byte)uVar18 & 0x1f), uVar30 != 0 && (uVar30 != uVar18))))
    goto LAB_1400e4ca7;
    *(byte *)((longlong)param_1 + 500) =
         ~(byte)uVar18 & *(byte *)((longlong)param_1 + 500) | (byte)uVar30;
    if (uVar12 != 3) break;
    if (*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) {
      *(bool *)((longlong)param_1 + 0x373) = uVar30 != 4;
    }
    goto LAB_1400e6896;
  case 0x91:
    puVar3 = *(uint **)(*param_1 + 0x410);
    if (puVar3 == (uint *)0x0) goto switchD_1400e4a99_caseD_28;
    uVar18 = *puVar3;
    uVar31 = (ulonglong)uVar18;
    puVar3 = *(uint **)(puVar3 + 4);
    if (uVar18 < (iVar7 - *(int *)((longlong)param_1 + 0x1c)) + 1U) {
      if (puVar3 == (uint *)0x0) {
        if (uVar18 != 0) {
          for (; uVar31 != 0; uVar31 = uVar31 - 1) {
            *puVar24 = 0;
            puVar24 = puVar24 + 1;
          }
        }
      }
      else {
        uVar31 = 0;
        uVar12 = 0;
        if (uVar18 != 0) {
          if ((0xf < uVar18) &&
             ((puVar3 + (uVar18 - 1) < puVar24 || (puVar24 + (uVar18 - 1) < puVar3)))) {
            uVar30 = 8;
            do {
              puVar16 = puVar3 + uVar31;
              uVar12 = puVar16[1];
              uVar25 = puVar16[2];
              uVar14 = puVar16[3];
              puVar2 = puVar24 + uVar31;
              *puVar2 = (int)*puVar16 >> 2;
              puVar2[1] = (int)uVar12 >> 2;
              puVar2[2] = (int)uVar25 >> 2;
              puVar2[3] = (int)uVar14 >> 2;
              uVar12 = (int)uVar31 + 0x10;
              uVar31 = (ulonglong)uVar12;
              puVar16 = puVar3 + (uVar30 - 4);
              uVar25 = puVar16[1];
              uVar14 = puVar16[2];
              uVar4 = puVar16[3];
              puVar2 = puVar24 + (uVar30 - 4);
              *puVar2 = (int)*puVar16 >> 2;
              puVar2[1] = (int)uVar25 >> 2;
              puVar2[2] = (int)uVar14 >> 2;
              puVar2[3] = (int)uVar4 >> 2;
              puVar16 = puVar3 + uVar30;
              uVar25 = puVar16[1];
              uVar14 = puVar16[2];
              uVar4 = puVar16[3];
              puVar2 = puVar24 + uVar30;
              *puVar2 = (int)*puVar16 >> 2;
              puVar2[1] = (int)uVar25 >> 2;
              puVar2[2] = (int)uVar14 >> 2;
              puVar2[3] = (int)uVar4 >> 2;
              uVar25 = uVar30 + 4;
              uVar30 = uVar30 + 0x10;
              puVar16 = puVar3 + uVar25;
              auVar37._0_4_ = (int)*puVar16 >> 2;
              auVar37._4_4_ = (int)puVar16[1] >> 2;
              auVar37._8_4_ = (int)puVar16[2] >> 2;
              auVar37._12_4_ = (int)puVar16[3] >> 2;
              *(undefined1 (*) [16])(puVar24 + uVar25) = auVar37;
            } while (uVar12 < (uVar18 & 0xfffffff0));
          }
          if (uVar12 < uVar18) {
            uVar31 = (ulonglong)(uVar18 - uVar12);
            puVar16 = puVar24 + uVar12;
            do {
              *puVar16 = *(int *)(((longlong)puVar3 - (longlong)puVar24) + (longlong)puVar16) >> 2;
              uVar31 = uVar31 - 1;
              puVar16 = puVar16 + 1;
            } while (uVar31 != 0);
          }
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 3) = 0x82;
    }
    break;
  case 0x92:
    if (*(longlong *)(*param_1 + 0x410) == 0) goto switchD_1400e4a99_caseD_28;
    *puVar24 = 0x11;
    break;
  default:
    if (bVar5 < 0xe0) {
      if (bVar5 < 0xc0) {
        if (bVar5 < 0xb8) {
          if (bVar5 < 0xb0) goto switchD_1400e4a99_caseD_28;
          uVar17 = bVar5 - 0xaf;
          if ((uint)uVar17 < (iVar7 - *(int *)((longlong)param_1 + 0x1c)) + 1U) {
            uVar28 = 1;
            if (uVar17 != 0) {
              do {
                uVar29 = uVar28 + 1;
                puVar24[(ulonglong)uVar28 - 1] =
                     (uint)*(byte *)((longlong)(int)((int)param_1[0x42] + (uint)uVar28) +
                                    param_1[0x41]);
                uVar28 = uVar29;
              } while (uVar29 <= uVar17);
              break;
            }
          }
          else {
            *(undefined4 *)(param_1 + 3) = 0x82;
          }
          goto LAB_1400e6896;
        }
        uVar17 = bVar5 - 0xb7;
        if ((uint)uVar17 < (iVar7 - *(int *)((longlong)param_1 + 0x1c)) + 1U) {
          *(int *)(param_1 + 0x42) = (int)param_1[0x42] + 1;
          if (uVar17 != 0) {
            uVar31 = (ulonglong)uVar17;
            do {
              iVar19 = (int)param_1[0x42];
              *(int *)(param_1 + 0x42) = iVar19 + 2;
              *puVar24 = (int)CONCAT11(*(undefined1 *)((longlong)iVar19 + param_1[0x41]),
                                       *(undefined1 *)((longlong)iVar19 + 1 + param_1[0x41]));
              uVar31 = uVar31 - 1;
              puVar24 = puVar24 + 1;
            } while (uVar31 != 0);
          }
          *(undefined1 *)(param_1 + 0x44) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 3) = 0x82;
        }
      }
      else {
        FUN_1400e1260(param_1,puVar24);
      }
    }
    else {
      FUN_1400e14b0(param_1,puVar24);
    }
  }
  goto switchD_1400e4a99_caseD_21;
LAB_1400e5407:
  piVar27[2] = (int)param_1[0x42];
  goto switchD_1400e4a99_caseD_21;
LAB_1400e5415:
  *(undefined4 *)(param_1 + 3) = 0x89;
switchD_1400e4a99_caseD_21:
LAB_1400e6896:
  uVar32 = 2;
  iVar19 = (int)param_1[3];
  if (iVar19 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_1 + 0x34);
    if ((char)param_1[0x44] != '\0') {
      *(int *)(param_1 + 0x42) = (int)param_1[0x42] + *(int *)((longlong)param_1 + 0x21c);
    }
    uVar33 = uVar33 + 1;
    if (1000000 < uVar33) {
      return 0x8b;
    }
  }
  else {
    if (iVar19 != 0x80) {
      return iVar19;
    }
    puVar23 = (undefined4 *)param_1[0x4b];
    puVar22 = puVar23 + (ulonglong)*(uint *)(param_1 + 0x4a) * 6;
    while( true ) {
      if (puVar22 <= puVar23) {
        *(undefined4 *)(param_1 + 3) = 0x80;
        return 0x80;
      }
      if ((*(char *)(puVar23 + 4) != '\0') && ((char)param_1[0x43] == *(char *)(puVar23 + 3)))
      break;
      puVar23 = puVar23 + 6;
    }
    if (*(int *)((longlong)param_1 + 0x26c) <= (int)param_1[0x4d]) {
      *(undefined4 *)(param_1 + 3) = 0x86;
      return 0x86;
    }
    puVar22 = (undefined4 *)(param_1[0x4e] + (longlong)(int)param_1[0x4d] * 0x18);
    *puVar22 = *(undefined4 *)((longlong)param_1 + 0x204);
    lVar36 = param_1[0x42];
    puVar22[2] = 1;
    puVar22[1] = (int)lVar36 + 1;
    *(undefined4 **)(puVar22 + 4) = puVar23;
    cVar6 = FUN_1400e0940(param_1,*puVar23,puVar23[1]);
    if (cVar6 == '\x01') {
      return (int)param_1[3];
    }
  }
  iVar19 = (int)param_1[0x42];
  if (*(int *)((longlong)param_1 + 0x214) <= iVar19) {
    if ((int)param_1[0x4d] < 1) {
      return 0;
    }
LAB_1400e69c9:
    iVar34 = 0x83;
LAB_1400e69cf:
    *(int *)(param_1 + 3) = iVar34;
    return iVar34;
  }
  if (*(char *)((longlong)param_1 + 0x2cc) != '\0') {
    return 0;
  }
  goto LAB_1400e4950;
}



/* 1400e6c60  FUN_1400e6c60  size=2559 */

/* [analysis] engine; 2559 bytes, 670 instrs, 87 branches; callers: 3, callees: 12 */

int FUN_1400e6c60(longlong param_1,uint param_2,longlong param_3,longlong param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  ushort *puVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong *plVar22;
  ulonglong uVar23;
  uint *puVar24;
  int local_f8;
  uint local_f4;
  int local_f0;
  ushort *local_e8;
  undefined8 *local_e0;
  undefined1 *local_d8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  longlong local_c0;
  int *local_b8;
  longlong local_b0;
  int *local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  uint local_78;
  uint local_74;
  ushort *local_70;
  longlong local_68;
  undefined4 *local_60;
  uint *local_58;
  longlong local_50;
  longlong local_48;
  
  plVar22 = *(longlong **)(param_1 + 0xa0);
  puVar24 = *(uint **)(param_1 + 0x410);
  lVar10 = plVar22[6];
  local_e0 = (undefined8 *)0x0;
  local_d8 = (undefined1 *)0x0;
  local_90 = 0;
  local_88 = 0;
  local_d0 = 0;
  local_e8 = (ushort *)0x0;
  local_70 = (ushort *)0x0;
  local_b8 = (int *)0x0;
  if ((*(char *)(param_1 + 0x409) == '\0') || (puVar24 == (uint *)0x0)) {
    return 6;
  }
  uVar21 = (ulonglong)param_5;
  if (param_5 != 0) {
    uVar20 = (ulonglong)param_5;
    lVar13 = 0;
    do {
      *(int *)(lVar13 + param_4) = *(int *)(lVar13 + *(longlong *)(param_3 + 8)) << 6;
      *(int *)(lVar13 + 4 + param_4) = *(int *)(lVar13 + 4 + *(longlong *)(param_3 + 8)) << 6;
      uVar20 = uVar20 - 1;
      lVar13 = lVar13 + 8;
    } while (uVar20 != 0);
  }
  if (puVar24[0x1e] <= param_2) {
    return 0;
  }
  lVar13 = (ulonglong)(param_2 + 1) * 4;
  if (*(int *)((ulonglong)param_2 * 4 + *(longlong *)(puVar24 + 0x20)) ==
      *(int *)(lVar13 + *(longlong *)(puVar24 + 0x20))) {
    return 0;
  }
  local_b0 = lVar10;
  local_a0 = plVar22;
  local_58 = puVar24;
  local_80 = FUN_1400d3cc0(lVar10,8,0,param_5,0,&local_f8);
  if (((local_f8 != 0) ||
      (local_e0 = (undefined8 *)FUN_1400d3cc0(lVar10,8,0,uVar21,0,&local_f8), local_f8 != 0)) ||
     (local_d8 = (undefined1 *)FUN_1400d3cc0(lVar10,1,0,param_5,0,&local_f8), local_f8 != 0))
  goto LAB_1400e75f4;
  uVar18 = *(int *)(lVar13 + *(longlong *)(puVar24 + 0x20)) -
           *(int *)((ulonglong)param_2 * 4 + *(longlong *)(puVar24 + 0x20));
  local_f8 = FUN_1400d19f0(plVar22);
  if ((local_f8 != 0) || (local_f8 = FUN_1400d0de0(plVar22,uVar18), local_f8 != 0))
  goto LAB_1400e75f4;
  lVar13 = plVar22[7];
  lVar4 = *plVar22;
  local_98 = FUN_1400d3cc0(lVar10,4,0,*puVar24,0,&local_f8);
  if ((local_f8 == 0) &&
     ((local_90 = FUN_1400d3cc0(lVar10,4,0,*puVar24,0,&local_f8), local_f8 == 0 &&
      (local_88 = FUN_1400d3cc0(lVar10,4,0,*puVar24,0,&local_f8), local_f8 == 0)))) {
    uVar5 = FUN_1400d10a0(plVar22);
    uVar6 = FUN_1400d10a0(plVar22);
    if ((uVar18 < uVar6) || (local_c4 = uVar5 & 0xfff, uVar18 < local_c4 * 4)) {
      local_f8 = 8;
      lVar10 = local_b0;
      goto LAB_1400e75bd;
    }
    local_f4 = (uint)uVar6 + ((int)lVar13 - (int)lVar4);
    if ((short)uVar5 < 0) {
      uVar18 = (int)plVar22[7] - (int)*plVar22;
      if (local_f4 < (uint)((int)plVar22[8] - (int)*plVar22)) {
        lVar10 = (ulonglong)local_f4 + *plVar22;
      }
      else {
        lVar10 = plVar22[8];
      }
      plVar22[7] = lVar10;
      local_e8 = (ushort *)FUN_1400e9330(plVar22,puVar24[0x22],&local_d0);
      local_f4 = (int)plVar22[7] - (int)*plVar22;
      if (uVar18 < (uint)((int)plVar22[8] - (int)*plVar22)) {
        lVar10 = (ulonglong)uVar18 + *plVar22;
      }
      else {
        lVar10 = plVar22[8];
      }
      plVar22[7] = lVar10;
    }
    lVar10 = local_b0;
    piVar11 = (int *)FUN_1400d3cc0(local_b0,4,0,param_5,0,&local_f8);
    local_a8 = piVar11;
    if ((local_f8 == 0) &&
       (local_b8 = (int *)FUN_1400d3cc0(lVar10,4,0,param_5,0,&local_f8), local_f8 == 0)) {
      if (param_5 != 0) {
        lVar13 = 0;
        do {
          *(int *)(lVar13 + local_80) = *(int *)(lVar13 + *(longlong *)(param_3 + 8)) << 0x10;
          *(int *)(lVar13 + 4 + local_80) =
               *(int *)(lVar13 + 4 + *(longlong *)(param_3 + 8)) << 0x10;
          uVar21 = uVar21 - 1;
          lVar13 = lVar13 + 8;
        } while (uVar21 != 0);
      }
      local_c8 = 0;
      if (local_c4 != 0) {
        do {
          uVar5 = FUN_1400d10a0(plVar22);
          local_74 = (uint)uVar5;
          uVar5 = FUN_1400d10a0(plVar22);
          lVar13 = local_98;
          if ((short)uVar5 < 0) {
            uVar18 = 0;
            if (*puVar24 != 0) {
              do {
                sVar7 = FUN_1400d10a0(plVar22);
                uVar21 = (ulonglong)uVar18;
                uVar18 = uVar18 + 1;
                *(int *)(lVar13 + uVar21 * 4) = (int)sVar7 << 2;
              } while (uVar18 < *puVar24);
            }
          }
          else {
            if (puVar24[0x1a] <= (uVar5 & 0xfff)) {
              local_f8 = 8;
              piVar11 = local_a8;
              goto LAB_1400e757f;
            }
            FUN_1405f3b80(local_98,*(longlong *)(puVar24 + 0x1c) +
                                   (ulonglong)((uVar5 & 0xfff) * *puVar24) * 4,
                          (ulonglong)*puVar24 << 2);
          }
          lVar13 = local_90;
          uVar21 = (ulonglong)param_5;
          if ((uVar5 >> 0xe & 1) != 0) {
            uVar19 = 0;
            uVar18 = 0;
            if (*puVar24 != 0) {
              do {
                sVar7 = FUN_1400d10a0(plVar22);
                uVar20 = (ulonglong)uVar19;
                uVar19 = uVar19 + 1;
                *(int *)(lVar13 + uVar20 * 4) = (int)sVar7 << 2;
                uVar18 = *puVar24;
              } while (uVar19 < uVar18);
              lVar10 = local_b0;
            }
            lVar13 = local_88;
            uVar19 = 0;
            if (uVar18 != 0) {
              do {
                sVar7 = FUN_1400d10a0(plVar22);
                uVar20 = (ulonglong)uVar19;
                uVar19 = uVar19 + 1;
                *(int *)(lVar13 + uVar20 * 4) = (int)sVar7 << 2;
              } while (uVar19 < *puVar24);
            }
          }
          iVar8 = FUN_1400e7b20(puVar24,uVar5,local_98,local_90,local_88);
          local_f0 = iVar8;
          if (iVar8 != 0) {
            local_78 = (int)plVar22[7] - (int)*plVar22;
            if (local_f4 < (uint)((int)plVar22[8] - (int)*plVar22)) {
              lVar10 = (ulonglong)local_f4 + *plVar22;
            }
            else {
              lVar10 = plVar22[8];
            }
            plVar22[7] = lVar10;
            if ((uVar5 >> 0xd & 1) == 0) {
              local_cc = local_d0;
              puVar17 = local_e8;
            }
            else {
              local_70 = (ushort *)FUN_1400e9330(plVar22,puVar24[0x22],&local_cc);
              puVar17 = local_70;
            }
            puVar24 = local_58;
            uVar18 = local_cc;
            uVar23 = (ulonglong)local_cc;
            uVar20 = uVar23;
            if (local_cc == 0) {
              uVar20 = uVar21;
            }
            local_68 = FUN_1400e91f0(plVar22,local_58[0x22],uVar20);
            puVar12 = (undefined4 *)FUN_1400e91f0(plVar22,puVar24[0x22],uVar20);
            iVar2 = local_f0;
            local_60 = puVar12;
            if (((puVar17 != (ushort *)0x0) && (puVar12 != (undefined4 *)0x0)) && (local_68 != 0)) {
              if (puVar17 == (ushort *)0xffffffffffffffff) {
                uVar18 = 0;
                if (param_5 != 0) {
                  local_50 = local_68 - (longlong)puVar12;
                  local_48 = (longlong)puVar12 - (longlong)local_a8;
                  local_c0 = (longlong)local_b8 - (longlong)local_a8;
                  piVar11 = local_a8;
                  do {
                    iVar2 = *(int *)(local_c0 + (longlong)piVar11);
                    puVar12 = (undefined4 *)(local_48 + (longlong)piVar11);
                    iVar3 = *piVar11;
                    iVar8 = FUN_1400cea40(*(undefined4 *)((longlong)puVar12 + local_50),iVar8);
                    iVar9 = FUN_1400cea40(*puVar12,local_f0);
                    if (uVar18 < param_5 - 4) {
                      *piVar11 = iVar8 + iVar3;
                      *(int *)(local_c0 + (longlong)piVar11) = iVar9 + iVar2;
                    }
                    else if (((uVar18 == param_5 - 4) && ((*(byte *)(param_1 + 0x418) & 4) == 0)) ||
                            ((uVar18 == param_5 - 3 && ((*(byte *)(param_1 + 0x418) & 2) == 0)))) {
                      *piVar11 = iVar8 + iVar3;
                    }
                    else if (((uVar18 == param_5 - 2) && ((*(byte *)(param_1 + 0x418) & 0x20) == 0))
                            || ((uVar18 == param_5 - 1 && ((*(byte *)(param_1 + 0x418) & 0x10) == 0)
                                ))) {
                      *(int *)(local_c0 + (longlong)piVar11) = iVar9 + iVar2;
                    }
                    uVar18 = uVar18 + 1;
                    piVar11 = piVar11 + 1;
                    iVar8 = local_f0;
                  } while (uVar18 < param_5);
LAB_1400e747d:
                  plVar22 = local_a0;
                }
              }
              else {
                if (param_5 != 0) {
                  puVar14 = local_e0;
                  puVar15 = local_d8;
                  do {
                    *puVar15 = 0;
                    puVar15 = puVar15 + 1;
                    *puVar14 = *(undefined8 *)((local_80 - (longlong)local_e0) + (longlong)puVar14);
                    puVar14 = puVar14 + 1;
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
                if (uVar18 != 0) {
                  lVar10 = local_68 - (longlong)puVar12;
                  do {
                    uVar5 = *puVar17;
                    if (uVar5 < param_5) {
                      local_d8[uVar5] = 1;
                      piVar11 = (int *)(local_e0 + uVar5);
                      iVar8 = FUN_1400cea40(*(undefined4 *)((longlong)puVar12 + lVar10),iVar2);
                      *piVar11 = *piVar11 + iVar8;
                      iVar8 = FUN_1400cea40(*puVar12,iVar2);
                      piVar11[1] = piVar11[1] + iVar8;
                    }
                    puVar17 = puVar17 + 1;
                    puVar12 = puVar12 + 1;
                    uVar23 = uVar23 - 1;
                  } while (uVar23 != 0);
                  plVar22 = local_a0;
                }
                lVar10 = local_80;
                puVar14 = local_e0;
                FUN_1400eb560(param_3,local_e0,local_80,local_d8);
                uVar18 = 0;
                if (param_5 != 0) {
                  piVar11 = (int *)(lVar10 + 4);
                  lVar10 = (longlong)puVar14 - lVar10;
                  lVar13 = (longlong)local_a8 - (longlong)local_b8;
                  piVar16 = local_b8;
                  do {
                    iVar8 = *(int *)(lVar10 + (longlong)piVar11);
                    iVar9 = *(int *)(lVar10 + -4 + (longlong)piVar11) - piVar11[-1];
                    iVar2 = *piVar11;
                    iVar3 = *piVar16;
                    if (uVar18 < param_5 - 4) {
                      *(int *)(lVar13 + (longlong)piVar16) =
                           iVar9 + *(int *)(lVar13 + (longlong)piVar16);
LAB_1400e7464:
                      *piVar16 = (iVar8 - iVar2) + iVar3;
                    }
                    else if (((uVar18 == param_5 - 4) && ((*(byte *)(param_1 + 0x418) & 4) == 0)) ||
                            ((uVar18 == param_5 - 3 && ((*(byte *)(param_1 + 0x418) & 2) == 0)))) {
                      *(int *)(lVar13 + (longlong)piVar16) =
                           iVar9 + *(int *)(lVar13 + (longlong)piVar16);
                    }
                    else if (((uVar18 == param_5 - 2) && ((*(byte *)(param_1 + 0x418) & 0x20) == 0))
                            || ((uVar18 == param_5 - 1 && ((*(byte *)(param_1 + 0x418) & 0x10) == 0)
                                ))) goto LAB_1400e7464;
                    uVar18 = uVar18 + 1;
                    piVar11 = piVar11 + 2;
                    piVar16 = piVar16 + 1;
                  } while (uVar18 < param_5);
                  goto LAB_1400e747d;
                }
              }
            }
            lVar10 = local_b0;
            if (local_70 != (ushort *)0xffffffffffffffff) {
              FUN_1400d3bb0(local_b0,local_70);
              local_70 = (ushort *)0x0;
            }
            FUN_1400d3bb0(lVar10,local_68);
            FUN_1400d3bb0(lVar10,local_60);
            if (local_78 < (uint)((int)plVar22[8] - (int)*plVar22)) {
              lVar13 = (ulonglong)local_78 + *plVar22;
            }
            else {
              lVar13 = plVar22[8];
            }
            plVar22[7] = lVar13;
            puVar24 = local_58;
          }
          local_c8 = local_c8 + 1;
          local_f4 = local_f4 + local_74;
        } while (local_c8 < local_c4);
        piVar11 = local_a8;
      }
      if (param_5 != 0) {
        uVar21 = (ulonglong)param_5;
        piVar16 = local_b8;
        lVar13 = 0;
        do {
          lVar4 = lVar13 + 8;
          *(int *)(lVar13 + param_4) =
               *(int *)(lVar13 + param_4) +
               (*(int *)((longlong)piVar16 + ((longlong)piVar11 - (longlong)local_b8)) + 0x200 >> 10
               );
          piVar1 = (int *)(lVar13 + 4 + param_4);
          *piVar1 = *piVar1 + (*piVar16 + 0x200 >> 10);
          piVar1 = (int *)(*(longlong *)(param_3 + 8) + -8 + lVar4);
          *piVar1 = *piVar1 + (int)(short)((uint)(*(int *)((longlong)piVar16 +
                                                          ((longlong)piVar11 - (longlong)local_b8))
                                                 + 0x8000) >> 0x10);
          piVar1 = (int *)(*(longlong *)(param_3 + 8) + -4 + lVar4);
          *piVar1 = *piVar1 + (int)(short)((uint)(*piVar16 + 0x8000) >> 0x10);
          uVar21 = uVar21 - 1;
          piVar16 = piVar16 + 1;
          lVar13 = lVar4;
        } while (uVar21 != 0);
        plVar22 = local_a0;
      }
    }
LAB_1400e757f:
    FUN_1400d3bb0(lVar10,piVar11);
    FUN_1400d3bb0(lVar10,local_b8);
    puVar17 = local_e8;
    if (local_e8 != (ushort *)0xffffffffffffffff) goto LAB_1400e75c0;
  }
  else {
LAB_1400e75bd:
    puVar17 = (ushort *)0x0;
LAB_1400e75c0:
    FUN_1400d3bb0(lVar10,puVar17);
  }
  FUN_1400d3bb0(lVar10,local_98);
  FUN_1400d3bb0(lVar10,local_90);
  FUN_1400d3bb0(lVar10,local_88);
  FUN_1400d0f00(plVar22);
LAB_1400e75f4:
  FUN_1400d3bb0(lVar10,local_80);
  FUN_1400d3bb0(lVar10,local_e0);
  FUN_1400d3bb0(lVar10,local_d8);
  return local_f8;
}



/* 1400e7660  FUN_1400e7660  size=14 */

/* [analysis] engine; 14 bytes, 4 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_1400e7660(longlong param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(*(longlong *)(param_1 + 0x228) + (ulonglong)param_2 * 4) = param_3;
  return;
}



/* 1400e7670  FUN_1400e7670  size=63 */

/* [analysis] engine; 63 bytes, 18 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1400e7670(longlong param_1,ulonglong param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1400e0450();
  uVar1 = FUN_1400cc460(param_3,uVar1);
  *(undefined4 *)(*(longlong *)(param_1 + 0x228) + (param_2 & 0xffffffff) * 4) = uVar1;
  return;
}



/* 1400e76b0  FUN_1400e76b0  size=448 */

/* [analysis] engine; 448 bytes, 132 instrs, 16 branches; callers: 3, callees: 2 */

void FUN_1400e76b0(longlong *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  if (param_2 <= param_3) {
    uVar12 = (ulonglong)param_2;
    uVar13 = (ulonglong)param_4;
    if ((param_4 < *(uint *)(param_1 + 3)) && (param_5 < *(uint *)(param_1 + 3))) {
      iVar10 = *(int *)(param_1[2] + uVar13 * 8);
      iVar2 = *(int *)(param_1[2] + (ulonglong)param_5 * 8);
      if (iVar10 <= iVar2) {
        uVar13 = (ulonglong)param_5;
        param_5 = param_4;
        iVar2 = iVar10;
        iVar10 = iVar2;
      }
      iVar3 = *(int *)(*param_1 + uVar13 * 8);
      iVar4 = *(int *)((ulonglong)param_5 * 8 + *param_1);
      iVar5 = *(int *)(param_1[1] + uVar13 * 8);
      iVar6 = *(int *)((ulonglong)param_5 * 8 + param_1[1]);
      if ((iVar6 != iVar5) && (iVar2 != iVar10)) {
        uVar9 = 0;
        bVar7 = false;
        do {
          lVar1 = uVar12 * 8;
          iVar8 = *(int *)(lVar1 + *param_1);
          if (iVar4 < iVar8) {
            if (iVar8 < iVar3) {
              if (!bVar7) {
                bVar7 = true;
                uVar9 = FUN_1400cc460(iVar5 - iVar6,iVar10 - iVar2);
              }
              iVar8 = FUN_1400cea40(*(int *)(lVar1 + param_1[2]) - iVar2,uVar9);
              iVar8 = iVar8 + iVar6;
            }
            else {
              iVar8 = iVar8 + (iVar5 - iVar3);
            }
          }
          else {
            iVar8 = iVar8 + (iVar6 - iVar4);
          }
          uVar11 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar11;
          *(int *)(lVar1 + param_1[1]) = iVar8;
        } while (uVar11 <= param_3);
        return;
      }
      do {
        lVar1 = uVar12 * 8;
        iVar10 = *(int *)(lVar1 + *param_1);
        if (iVar4 < iVar10) {
          if (iVar10 < iVar3) {
            iVar10 = iVar6;
          }
          else {
            iVar10 = iVar10 + (iVar5 - iVar3);
          }
        }
        else {
          iVar10 = iVar10 + (iVar6 - iVar4);
        }
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        *(int *)(lVar1 + param_1[1]) = iVar10;
      } while (uVar11 <= param_3);
    }
  }
  return;
}



/* 1400e7880  FUN_1400e7880  size=659 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 659 bytes, 180 instrs, 25 branches; callers: 1, callees: 4 */

undefined8 FUN_1400e7880(longlong *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  short sVar8;
  ushort uVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 uVar15;
  undefined1 auStack_88 [32];
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_88;
  lVar3 = param_1[2];
  lVar4 = param_1[1];
  uVar15 = 0x10000;
  lVar5 = *param_1;
  lVar6 = *(longlong *)(lVar5 + 0x90);
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    uVar15 = *(undefined4 *)(*(longlong *)(lVar4 + 0x40) + 8);
  }
  if (*(int *)(lVar3 + 0x60) == 0x636f6d70) {
    local_68 = (int)param_1[7];
    iStack_64 = *(int *)((longlong)param_1 + 0x3c);
    iStack_60 = (int)param_1[8];
    iStack_5c = *(int *)((longlong)param_1 + 0x44);
  }
  else {
    FUN_1400cf6d0(lVar3 + 0x98);
  }
  *(int *)(lVar3 + 0x50) = (int)param_1[10];
  *(int *)(lVar3 + 0x38) = local_68;
  *(int *)(lVar3 + 0x3c) = iStack_5c;
  *(int *)(lVar3 + 0x40) = (int)param_1[0xc] - (int)param_1[0xb];
  if ((((*(int *)(lVar6 + 0x78) != 0x28) || (param_1[0x1d] == 0)) ||
      (*(char *)(param_1[0x1d] + 0x373) == '\0')) &&
     ((*(int *)(lVar5 + 0x27c) == 0 && ((*(uint *)(param_1 + 4) & 0x200002) == 0)))) {
    uVar12 = 0;
    if (*(uint *)(lVar5 + 0x44c) != 0) {
      do {
        if ((ushort)*(byte *)(uVar12 + *(longlong *)(lVar5 + 0x458)) == **(ushort **)(lVar4 + 0x40))
        {
          if ((param_2 + 2U < *(uint *)(lVar5 + 0x450)) &&
             (pbVar13 = (byte *)((ulonglong)((int)uVar12 * *(uint *)(lVar5 + 0x450)) +
                                 *(longlong *)(lVar5 + 0x440) + (ulonglong)(param_2 + 2U) + 8),
             pbVar13 != (byte *)0x0)) {
            *(uint *)(lVar3 + 0x40) = (uint)*pbVar13 << 6;
          }
          break;
        }
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
      } while (uVar11 < *(uint *)(lVar5 + 0x44c));
    }
  }
  *(int *)(lVar3 + 0x30) = iStack_60 - local_68;
  *(int *)(lVar3 + 0x34) = iStack_5c - iStack_64;
  if ((*(char *)(lVar5 + 400) == '\0') || (*(short *)(lVar5 + 0x1ba) == 0)) {
    sVar8 = FUN_1400cc460(iStack_5c - iStack_64,uVar15);
    if (*(short *)(lVar5 + 0x208) == -1) {
      sVar1 = *(short *)(lVar5 + 0x13e);
      sVar2 = *(short *)(lVar5 + 0x13c);
    }
    else {
      sVar1 = *(short *)(lVar5 + 0x250);
      sVar2 = *(short *)(lVar5 + 0x24e);
    }
    uVar11 = (int)sVar2 - (int)sVar1;
    iVar14 = (int)(uVar11 - (int)sVar8) / 2;
  }
  else {
    sVar8 = FUN_1400cc460(*(int *)((longlong)param_1 + 0x114) - iStack_5c,uVar15);
    iVar14 = (int)sVar8;
    if (*(int *)((longlong)param_1 + 0x11c) < *(int *)((longlong)param_1 + 0x114)) {
      uVar9 = FUN_1400cc460(*(int *)((longlong)param_1 + 0x114) -
                            *(int *)((longlong)param_1 + 0x11c),uVar15);
      uVar11 = (uint)uVar9;
    }
    else {
      uVar11 = 0;
    }
  }
  plVar7 = *(longlong **)(*(longlong *)(lVar5 + 0xd0) + 0x50);
  if ((plVar7 != (longlong *)0x0) && (*(longlong *)(*plVar7 + 0x10) != 0)) {
    local_58 = 0;
    local_54 = iVar14;
    local_50 = uVar11;
    uVar10 = (**(code **)(*plVar7 + 0x10))
                       (plVar7[1],param_2,CONCAT71((int7)((ulonglong)*plVar7 >> 8),1),&local_58);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    iVar14 = local_54;
    uVar11 = local_50;
  }
  *(uint *)(lVar3 + 0x54) = uVar11;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    iVar14 = FUN_1400cea40(iVar14,uVar15);
    uVar11 = FUN_1400cea40(uVar11,uVar15);
  }
  *(int *)(lVar3 + 0x48) = iVar14;
  *(uint *)(lVar3 + 0x4c) = uVar11;
  *(int *)(lVar3 + 0x44) = *(int *)(lVar3 + 0x38) - *(int *)(lVar3 + 0x40) / 2;
  return 0;
}



/* 1400e7b20  FUN_1400e7b20  size=258 */

/* [analysis] engine; 258 bytes, 81 instrs, 15 branches; callers: 2, callees: 1 */

undefined4
FUN_1400e7b20(uint *param_1,ushort param_2,longlong param_3,longlong param_4,longlong param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  
  uVar7 = 0;
  uVar4 = 0x10000;
  if (*param_1 == 0) {
    uVar4 = 0x10000;
  }
  else {
    do {
      lVar1 = uVar7 * 4;
      iVar8 = *(int *)(lVar1 + param_3);
      if (iVar8 != 0) {
        iVar3 = *(int *)(lVar1 + *(longlong *)(param_1 + 4));
        if (iVar3 == 0) {
          return 0;
        }
        if (iVar3 != iVar8) {
          if ((param_2 & 0x4000) == 0) {
            iVar5 = 0;
            if (iVar8 < 1) {
              iVar5 = iVar8;
            }
            if (iVar3 < iVar5) {
              return 0;
            }
            iVar5 = 0;
            if (-1 < iVar8) {
              iVar5 = iVar8;
            }
            if (iVar5 < iVar3) {
              return 0;
            }
          }
          else {
            iVar5 = *(int *)(lVar1 + param_4);
            if (iVar3 <= iVar5) {
              return 0;
            }
            iVar2 = *(int *)(lVar1 + param_5);
            if (iVar2 <= iVar3) {
              return 0;
            }
            if (iVar3 < iVar8) {
              iVar8 = iVar8 - iVar5;
              iVar3 = iVar3 - iVar5;
            }
            else {
              iVar8 = iVar2 - iVar8;
              iVar3 = iVar2 - iVar3;
            }
          }
          uVar4 = FUN_1400ce830(uVar4,iVar3,iVar8);
        }
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *param_1);
  }
  return uVar4;
}



/* 1400e7c30  FUN_1400e7c30  size=260 */

/* [analysis] engine; 260 bytes, 67 instrs, 6 branches; callers: 3, callees: 1 */

void FUN_1400e7c30(longlong param_1,uint *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  lVar3 = *(longlong *)(param_2 + 2);
  if (lVar3 != 0) {
    uVar4 = 0;
    if (*param_2 != 0) {
      do {
        lVar3 = (ulonglong)uVar4 * 0x18;
        FUN_1400d3bb0(uVar1,*(undefined8 *)
                             (*(longlong *)(param_2 + 2) + 8 + (ulonglong)uVar4 * 0x18));
        *(undefined8 *)(*(longlong *)(param_2 + 2) + 8 + lVar3) = 0;
        FUN_1400d3bb0(uVar1,*(undefined8 *)(*(longlong *)(param_2 + 2) + 0x10 + lVar3));
        uVar4 = uVar4 + 1;
        *(undefined8 *)(*(longlong *)(param_2 + 2) + 0x10 + lVar3) = 0;
      } while (uVar4 < *param_2);
      lVar3 = *(longlong *)(param_2 + 2);
    }
    FUN_1400d3bb0(uVar1,lVar3);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  lVar3 = *(longlong *)(param_2 + 6);
  if (lVar3 != 0) {
    uVar4 = 0;
    if (param_2[5] != 0) {
      do {
        uVar2 = (ulonglong)uVar4;
        FUN_1400d3bb0(uVar1,*(undefined8 *)(*(longlong *)(param_2 + 6) + uVar2 * 8));
        uVar4 = uVar4 + 1;
        *(undefined8 *)(uVar2 * 8 + *(longlong *)(param_2 + 6)) = 0;
      } while (uVar4 < param_2[5]);
      lVar3 = *(longlong *)(param_2 + 6);
    }
    FUN_1400d3bb0(uVar1,lVar3);
    param_2[6] = 0;
    param_2[7] = 0;
  }
  return;
}



/* 1400e7d40  FUN_1400e7d40  size=338 */

/* [analysis] engine; 338 bytes, 103 instrs, 15 branches; callers: 3, callees: 2 */

int FUN_1400e7d40(longlong param_1,longlong param_2,ulonglong param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  
  param_3 = param_3 & 0xffffffff;
  iVar13 = 0;
  uVar9 = 0;
  lVar4 = *(longlong *)(param_2 + 8);
  iVar2 = *(int *)(lVar4 + 4 + param_3 * 0x18);
  lVar1 = lVar4 + param_3 * 0x18;
  lVar4 = *(longlong *)(lVar4 + 0x10 + param_3 * 0x18);
  if (iVar2 != 0) {
    do {
      uVar6 = 0x10000;
      uVar11 = 0;
      piVar8 = *(int **)(*(longlong *)(param_2 + 0x18) +
                        (ulonglong)*(uint *)(*(longlong *)(lVar1 + 8) + (ulonglong)uVar9 * 4) * 8);
      if (*(short *)(param_2 + 0x10) != 0) {
        do {
          iVar7 = *piVar8;
          iVar5 = piVar8[1];
          if ((((iVar7 <= iVar5) && (iVar3 = piVar8[2], iVar5 <= iVar3)) &&
              ((-1 < iVar7 || (iVar3 < 1)))) &&
             ((iVar5 != 0 &&
              (iVar12 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x410) + 0x10) + uVar11 * 4),
              iVar12 != iVar5)))) {
            if ((iVar12 <= iVar7) || (iVar3 <= iVar12)) {
              uVar6 = 0;
              break;
            }
            if (iVar12 < iVar5) {
              iVar5 = iVar5 - iVar7;
              iVar12 = iVar12 - iVar7;
            }
            else {
              iVar5 = iVar3 - iVar5;
              iVar12 = iVar3 - iVar12;
            }
            uVar6 = FUN_1400ce830(uVar6,iVar12,iVar5);
          }
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          piVar8 = piVar8 + 3;
        } while (uVar10 < *(ushort *)(param_2 + 0x10));
      }
      iVar7 = FUN_1400cea40(uVar6,(int)*(short *)(lVar4 + (ulonglong)(uint)(iVar2 * param_4) * 2 +
                                                 (ulonglong)uVar9 * 2) << 0x10);
      iVar13 = iVar13 + iVar7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(lVar1 + 4));
  }
  return (int)(short)((uint)(iVar13 + 0x8000) >> 0x10);
}



/* 1400e7ea0  FUN_1400e7ea0  size=832 */

/* [analysis] engine; 832 bytes, 201 instrs, 48 branches; callers: 3, callees: 0 */

longlong FUN_1400e7ea0(longlong param_1,uint param_2)

{
  if (param_2 < 0x73627870) {
    if (param_2 == 0x7362786f) {
      return param_1 + 0x216;
    }
    if (param_2 < 0x67737031) {
      if (param_2 == 0x67737030) {
        if (0 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300);
        }
      }
      else if (param_2 == 0x63706874) {
        return param_1 + 0x262;
      }
    }
    else if (param_2 < 0x68617364) {
      if (param_2 == 0x68617363) {
        return param_1 + 0x24e;
      }
      switch(param_2) {
      case 0x67737031:
        if (1 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 4;
        }
        break;
      case 0x67737032:
        if (2 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 8;
        }
        break;
      case 0x67737033:
        if (3 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 0xc;
        }
        break;
      case 0x67737034:
        if (4 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 0x10;
        }
        break;
      case 0x67737035:
        if (5 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 0x14;
        }
        break;
      case 0x67737036:
        if (6 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 0x18;
        }
        break;
      case 0x67737037:
        if (7 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 0x1c;
        }
        break;
      case 0x67737038:
        if (8 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 0x20;
        }
        break;
      case 0x67737039:
        if (9 < (int)(*(ushort *)(param_1 + 0x2fa) - 1)) {
          return *(longlong *)(param_1 + 0x300) + 0x24;
        }
      }
    }
    else if (param_2 < 0x6863726f) {
      if (param_2 == 0x6863726e) {
        return param_1 + 0x14c;
      }
      if (param_2 == 0x68636c61) {
        return param_1 + 0x254;
      }
      if (param_2 == 0x68636c64) {
        return param_1 + 0x256;
      }
      if (param_2 == 0x68636f66) {
        return param_1 + 0x14e;
      }
    }
    else {
      if (param_2 == 0x68637273) {
        return param_1 + 0x14a;
      }
      if (param_2 == 0x68647363) {
        return param_1 + 0x250;
      }
      if (param_2 == 0x686c6770) {
        return param_1 + 0x252;
      }
    }
  }
  else if (param_2 < 0x756e6470) {
    if (param_2 == 0x756e646f) {
      return param_1 + 0x278;
    }
    if (param_2 < 0x73707874) {
      if (param_2 == 0x73707873) {
        return param_1 + 0x21a;
      }
      if (param_2 == 0x73627873) {
        return param_1 + 0x212;
      }
      if (param_2 == 0x7362796f) {
        return param_1 + 0x218;
      }
      if (param_2 == 0x73627973) {
        return param_1 + 0x214;
      }
      if (param_2 == 0x7370786f) {
        return param_1 + 0x21e;
      }
    }
    else {
      if (param_2 == 0x7370796f) {
        return param_1 + 0x220;
      }
      if (param_2 == 0x73707973) {
        return param_1 + 0x21c;
      }
      if (param_2 == 0x7374726f) {
        return param_1 + 0x224;
      }
      if (param_2 == 0x73747273) {
        return param_1 + 0x222;
      }
    }
  }
  else if (param_2 < 0x76637274) {
    if (param_2 == 0x76637273) {
      return param_1 + 0x1aa;
    }
    if (param_2 == 0x756e6473) {
      return param_1 + 0x27a;
    }
    if (param_2 == 0x76617363) {
      return param_1 + 0x19c;
    }
    if (param_2 == 0x76636f66) {
      return param_1 + 0x1ae;
    }
    if (param_2 == 0x7663726e) {
      return param_1 + 0x1ac;
    }
  }
  else {
    if (param_2 == 0x76647363) {
      return param_1 + 0x19e;
    }
    if (param_2 == 0x766c6770) {
      return param_1 + 0x1a0;
    }
    if (param_2 == 0x78686774) {
      return param_1 + 0x260;
    }
  }
  return 0;
}



/* 1400e8210  FUN_1400e8210  size=518 */

/* [analysis] engine; 518 bytes, 131 instrs, 15 branches; callers: 2, callees: 6 */

void FUN_1400e8210(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int local_res8 [2];
  uint local_res10 [2];
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  lVar2 = *(longlong *)(param_1 + 0x410);
  uVar3 = *(undefined8 *)(lVar1 + 0x30);
  *(undefined1 *)(lVar2 + 0x30) = 1;
  local_res8[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x61766172,lVar1,local_res10);
  if ((local_res8[0] == 0) &&
     (local_res8[0] = FUN_1400d0de0(lVar1,local_res10[0]), local_res8[0] == 0)) {
    iVar6 = FUN_1400d1000(lVar1);
    iVar7 = FUN_1400d1000(lVar1);
    if ((iVar6 == 0x10000) && (iVar7 == **(int **)(lVar2 + 0x18))) {
      puVar8 = (ushort *)FUN_1400d3cc0(uVar3,0x10,0,iVar7,0,local_res8);
      *(ushort **)(lVar2 + 0x38) = puVar8;
      if ((local_res8[0] == 0) && (iVar6 = 0, 0 < iVar7)) {
        do {
          uVar12 = 0;
          uVar4 = FUN_1400d10a0(lVar1);
          *puVar8 = uVar4;
          if (local_res10[0] < (uint)uVar4 * 4) {
LAB_1400e8396:
            lVar14 = (longlong)(iVar6 + -1);
            if (-1 < iVar6 + -1) {
              lVar10 = lVar14 << 4;
              do {
                FUN_1400d3bb0(uVar3,*(undefined8 *)(*(longlong *)(lVar2 + 0x38) + 8 + lVar10));
                lVar14 = lVar14 + -1;
                lVar10 = lVar10 + -0x10;
                *(undefined8 *)(*(longlong *)(lVar2 + 0x38) + 0x18 + lVar10) = 0;
              } while (-1 < lVar14);
            }
            FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x38));
            *(undefined8 *)(lVar2 + 0x38) = 0;
            break;
          }
          uVar9 = FUN_1400d3cc0(uVar3,8,0,uVar4,0,local_res8);
          *(undefined8 *)(puVar8 + 4) = uVar9;
          if (local_res8[0] != 0) goto LAB_1400e8396;
          uVar13 = uVar12;
          if (*puVar8 != 0) {
            do {
              sVar5 = FUN_1400d10a0(lVar1);
              *(int *)(uVar13 + *(longlong *)(puVar8 + 4)) = sVar5 * 4;
              sVar5 = FUN_1400d10a0(lVar1);
              uVar13 = uVar13 + 8;
              uVar11 = (int)uVar12 + 1;
              uVar12 = (ulonglong)uVar11;
              *(int *)(*(longlong *)(puVar8 + 4) + -4 + uVar13) = sVar5 * 4;
            } while ((int)uVar11 < (int)(uint)*puVar8);
          }
          iVar6 = iVar6 + 1;
          puVar8 = puVar8 + 8;
        } while (iVar6 < iVar7);
      }
    }
    FUN_1400d0f00(lVar1);
  }
  return;
}



/* 1400e8420  FUN_1400e8420  size=454 */

/* [analysis] engine; 454 bytes, 123 instrs, 14 branches; callers: 1, callees: 4 */

ulonglong FUN_1400e8420(longlong param_1,undefined8 param_2,uint *param_3,uint *param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint local_res8 [2];
  
  lVar2 = *(longlong *)(param_1 + 0xa0);
  uVar9 = *(undefined8 *)(lVar2 + 0x30);
  uVar7 = FUN_1400d19f0(lVar2);
  local_res8[0] = (uint)uVar7;
  if (local_res8[0] == 0) {
    uVar5 = FUN_1400d1880(lVar2,local_res8);
    uVar7 = (ulonglong)local_res8[0];
    if (local_res8[0] == 0) {
      uVar6 = FUN_1400d1880(lVar2,local_res8);
      uVar7 = (ulonglong)local_res8[0];
      *param_3 = (uint)uVar6;
      if (local_res8[0] == 0) {
        if ((uVar5 & 0xffc0) == 0) {
          bVar3 = (byte)uVar5 & 0xf;
          uVar11 = uVar5 >> 4 & 3;
          uVar8 = FUN_1400d3cc0(uVar9,4,0,uVar6,0,local_res8);
          *(undefined8 *)(param_3 + 4) = uVar8;
          uVar7 = (ulonglong)local_res8[0];
          if (local_res8[0] == 0) {
            uVar9 = FUN_1400d3cc0(uVar9,4,0,*param_3,0,local_res8);
            *(undefined8 *)(param_3 + 2) = uVar9;
            uVar7 = (ulonglong)local_res8[0];
            if ((local_res8[0] == 0) && (uVar13 = 0, *param_3 != 0)) {
              do {
                uVar10 = 0;
                uVar12 = 0;
                if (uVar11 != 0xffffffff) {
                  do {
                    bVar4 = FUN_1400d1380(lVar2,local_res8);
                    if (local_res8[0] != 0) {
                      return (ulonglong)local_res8[0];
                    }
                    uVar12 = uVar12 + 1;
                    uVar10 = uVar10 << 8 | (uint)bVar4;
                  } while (uVar12 < uVar11 + 1);
                }
                uVar12 = uVar10 >> bVar3 + 1;
                if (*param_4 <= uVar12) goto LAB_1400e85bc;
                lVar1 = uVar13 * 4;
                uVar10 = uVar10 & (1 << bVar3 + 1) - 1U;
                *(uint *)(lVar1 + *(longlong *)(param_3 + 2)) = uVar12;
                if (*(uint *)(*(longlong *)(param_4 + 2) + (ulonglong)uVar12 * 0x18) <= uVar10)
                goto LAB_1400e85bc;
                uVar12 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar12;
                *(uint *)(lVar1 + *(longlong *)(param_3 + 4)) = uVar10;
              } while (uVar12 < *param_3);
              uVar7 = (ulonglong)local_res8[0];
            }
          }
        }
        else {
LAB_1400e85bc:
          uVar7 = 8;
        }
      }
    }
  }
  return uVar7;
}



/* 1400e85f0  FUN_1400e85f0  size=746 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 746 bytes, 199 instrs, 26 branches; callers: 1, callees: 9 */

ulonglong FUN_1400e85f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  uint *local_60;
  uint local_58;
  uint local_54;
  int local_50;
  ushort local_4c;
  ushort local_4a;
  int local_48;
  ushort local_44;
  ushort local_42;
  int local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_88;
  lVar1 = *(longlong *)(param_1 + 0xa0);
  lVar2 = *(longlong *)(param_1 + 0x410);
  uVar9 = *(undefined8 *)(lVar1 + 0x30);
  uVar7 = (**(code **)(param_1 + 0x2a0))(param_1,0x67766172,lVar1,&local_54);
  local_58 = (uint)uVar7;
  if (local_58 != 0) {
    return uVar7;
  }
  iVar5 = FUN_1400d1270(lVar1);
  uVar7 = FUN_1400d1410(lVar1,&DAT_14064eef8,&local_50);
  local_58 = (uint)uVar7;
  if (local_58 != 0) {
    return uVar7;
  }
  if ((((local_50 != 0x10000) || (local_4c != **(ushort **)(lVar2 + 0x18))) ||
      (local_54 >> 1 < (uint)local_4a * (uint)local_4c)) ||
     (local_54 < ((local_42 & 1) + 1) * (uint)local_44 * 2)) {
    return 8;
  }
  *(uint *)(lVar2 + 0x88) = local_54;
  *(uint *)(lVar2 + 0x68) = (uint)local_4a;
  local_60 = &local_58;
  *(uint *)(lVar2 + 0x78) = (uint)local_44;
  local_68 = 0;
  uVar8 = FUN_1400d3cc0(uVar9,4,0,local_44 + 1);
  *(undefined8 *)(lVar2 + 0x80) = uVar8;
  if (local_58 != 0) {
    return (ulonglong)local_58;
  }
  if ((local_42 & 1) == 0) {
    uVar7 = FUN_1400d0de0(lVar1,*(int *)(lVar2 + 0x78) * 2 + 2);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar7 = 0;
    local_58 = 0;
    do {
      uVar3 = FUN_1400d10a0(lVar1);
      *(uint *)(uVar7 * 4 + *(longlong *)(lVar2 + 0x80)) = local_40 + iVar5 + (uint)uVar3 * 2;
      if (local_54 + iVar5 < *(uint *)(uVar7 * 4 + *(longlong *)(lVar2 + 0x80))) goto LAB_1400e87c8;
      uVar11 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar11;
    } while (uVar11 <= *(uint *)(lVar2 + 0x78));
  }
  else {
    uVar7 = FUN_1400d0de0(lVar1,*(int *)(lVar2 + 0x78) * 4 + 4);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar7 = 0;
    local_58 = 0;
    do {
      iVar6 = FUN_1400d1000(lVar1);
      *(int *)(uVar7 * 4 + *(longlong *)(lVar2 + 0x80)) = iVar6 + local_40 + iVar5;
      if (local_54 + iVar5 < *(uint *)(uVar7 * 4 + *(longlong *)(lVar2 + 0x80))) goto LAB_1400e87c8;
      uVar11 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar11;
    } while (uVar11 <= *(uint *)(lVar2 + 0x78));
  }
LAB_1400e87d0:
  FUN_1400d0f00(lVar1);
  uVar7 = (ulonglong)local_58;
  if ((local_58 == 0) && (*(int *)(lVar2 + 0x68) != 0)) {
    local_60 = &local_58;
    local_68 = 0;
    uVar9 = FUN_1400d3cc0(uVar9,4,0,(uint)local_4c * *(int *)(lVar2 + 0x68));
    *(undefined8 *)(lVar2 + 0x70) = uVar9;
    uVar7 = (ulonglong)local_58;
    if (local_58 == 0) {
      uVar7 = FUN_1400d19f0(lVar1,local_48 + iVar5);
      local_58 = (uint)uVar7;
      if ((local_58 == 0) &&
         (uVar7 = FUN_1400d0de0(lVar1,(uint)local_4c * *(int *)(lVar2 + 0x68) * 2), (int)uVar7 == 0)
         ) {
        uVar11 = 0;
        local_58 = 0;
        if (*(int *)(lVar2 + 0x68) != 0) {
          uVar10 = (uint)local_4c;
          do {
            uVar12 = 0;
            if (uVar10 != 0) {
              do {
                sVar4 = FUN_1400d10a0(lVar1);
                uVar10 = local_4c * uVar11 + uVar12;
                uVar12 = uVar12 + 1;
                *(int *)(*(longlong *)(lVar2 + 0x70) + (ulonglong)uVar10 * 4) = sVar4 * 4;
                uVar10 = (uint)local_4c;
              } while (uVar12 < uVar10);
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(lVar2 + 0x68));
        }
        FUN_1400d0f00(lVar1);
        uVar7 = (ulonglong)local_58;
      }
    }
  }
  return uVar7;
LAB_1400e87c8:
  local_58 = 8;
  goto LAB_1400e87d0;
}



/* 1400e88e0  FUN_1400e88e0  size=396 */

/* [analysis] engine; 396 bytes, 109 instrs, 17 branches; callers: 2, callees: 7 */

ulonglong FUN_1400e88e0(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 local_res8 [8];
  uint local_res10 [2];
  
  lVar8 = *(longlong *)(param_1 + 0xa0);
  lVar1 = *(longlong *)(param_1 + 0x410);
  uVar2 = *(undefined8 *)(lVar8 + 0x30);
  if (param_2 == '\0') {
    *(undefined1 *)(lVar1 + 0x40) = 1;
    uVar9 = 0x48564152;
  }
  else {
    *(undefined1 *)(lVar1 + 0x50) = 1;
    uVar9 = 0x56564152;
  }
  uVar7 = (**(code **)(param_1 + 0x2a0))(param_1,uVar9,lVar8,local_res8);
  local_res10[0] = (uint)uVar7;
  if (local_res10[0] == 0) {
    iVar4 = FUN_1400d1270(lVar8);
    sVar3 = FUN_1400d1880(lVar8,local_res10);
    uVar7 = (ulonglong)local_res10[0];
    if (local_res10[0] == 0) {
      uVar7 = FUN_1400d1a40(lVar8,2);
      local_res10[0] = (uint)uVar7;
      if (local_res10[0] == 0) {
        if (sVar3 == 1) {
          iVar5 = FUN_1400d16b0(lVar8,local_res10);
          uVar7 = (ulonglong)local_res10[0];
          if (local_res10[0] == 0) {
            iVar6 = FUN_1400d16b0(lVar8,local_res10);
            uVar7 = (ulonglong)local_res10[0];
            if (local_res10[0] == 0) {
              lVar8 = FUN_1400d3b20(uVar2,0x38,local_res10);
              if (param_2 == '\0') {
                *(longlong *)(lVar1 + 0x48) = lVar8;
              }
              else {
                *(longlong *)(lVar1 + 0x58) = lVar8;
              }
              uVar7 = (ulonglong)local_res10[0];
              if (local_res10[0] == 0) {
                uVar7 = FUN_1400e8a70(param_1,iVar5 + iVar4,lVar8);
                local_res10[0] = (uint)uVar7;
                if ((local_res10[0] == 0) &&
                   ((iVar6 == 0 ||
                    (uVar7 = FUN_1400e8420(param_1,iVar6 + iVar4,lVar8 + 0x20,lVar8),
                    (int)uVar7 == 0)))) {
                  if (param_2 == '\0') {
                    *(undefined1 *)(lVar1 + 0x41) = 1;
                    *(uint *)(param_1 + 0x418) = *(uint *)(param_1 + 0x418) | 2;
                  }
                  else {
                    *(undefined1 *)(lVar1 + 0x51) = 1;
                    *(uint *)(param_1 + 0x418) = *(uint *)(param_1 + 0x418) | 0x10;
                  }
                  uVar7 = 0;
                }
              }
            }
          }
        }
        else {
          uVar7 = 8;
        }
      }
    }
  }
  return uVar7;
}



/* 1400e8a70  FUN_1400e8a70  size=1280 */

/* [analysis] engine; 1280 bytes, 332 instrs, 50 branches; callers: 2, callees: 6 */

int FUN_1400e8a70(longlong param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  undefined2 uVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int local_res8 [2];
  int local_res10;
  longlong local_48;
  
  lVar2 = *(longlong *)(param_1 + 0xa0);
  uVar18 = 0;
  lVar3 = *(longlong *)(param_1 + 0x410);
  local_48 = 0;
  uVar4 = *(undefined8 *)(lVar2 + 0x30);
  local_res10 = param_2;
  local_res8[0] = FUN_1400d19f0(lVar2);
  if ((local_res8[0] == 0) && (sVar6 = FUN_1400d1880(lVar2,local_res8), local_res8[0] == 0)) {
    if (sVar6 == 1) {
      iVar12 = FUN_1400d16b0(lVar2,local_res8);
      if (local_res8[0] == 0) {
        uVar7 = FUN_1400d1880(lVar2,local_res8);
        *param_3 = (uint)uVar7;
        if (local_res8[0] == 0) {
          if (uVar7 == 0) {
            local_res8[0] = 8;
          }
          else {
            local_48 = FUN_1400d3cc0(uVar4,4,0,uVar7,0,local_res8);
            if (local_res8[0] == 0) {
              if (*param_3 != 0) {
                do {
                  uVar13 = FUN_1400d16b0(lVar2,local_res8);
                  *(undefined4 *)(local_48 + uVar18 * 4) = uVar13;
                  if (local_res8[0] != 0) goto LAB_1400e8f54;
                  uVar15 = (int)uVar18 + 1;
                  uVar18 = (ulonglong)uVar15;
                } while (uVar15 < *param_3);
              }
              iVar16 = local_res10;
              local_res8[0] = FUN_1400d19f0(lVar2,iVar12 + local_res10);
              if (local_res8[0] == 0) {
                uVar8 = FUN_1400d1880(lVar2,local_res8);
                *(undefined2 *)(param_3 + 4) = uVar8;
                if (local_res8[0] == 0) {
                  uVar7 = FUN_1400d1880(lVar2,local_res8);
                  param_3[5] = (uint)uVar7;
                  if (local_res8[0] == 0) {
                    if ((uint)(ushort)param_3[4] == **(uint **)(lVar3 + 0x18)) {
                      uVar14 = FUN_1400d3cc0(uVar4,8,0,uVar7,0,local_res8);
                      *(undefined8 *)(param_3 + 6) = uVar14;
                      if (local_res8[0] == 0) {
                        uVar18 = 0;
                        if (param_3[5] != 0) {
                          uVar7 = (ushort)param_3[4];
                          do {
                            uVar14 = FUN_1400d3cc0(uVar4,0xc,0,uVar7,0,local_res8);
                            *(undefined8 *)(uVar18 * 8 + *(longlong *)(param_3 + 6)) = uVar14;
                            if (local_res8[0] != 0) goto LAB_1400e8f54;
                            lVar3 = *(longlong *)(uVar18 * 8 + *(longlong *)(param_3 + 6));
                            uVar7 = 0;
                            uVar19 = 0;
                            if ((short)param_3[4] != 0) {
                              do {
                                sVar6 = FUN_1400d1880(lVar2,local_res8);
                                if (((local_res8[0] != 0) ||
                                    (sVar9 = FUN_1400d1880(lVar2,local_res8), local_res8[0] != 0))
                                   || (sVar10 = FUN_1400d1880(lVar2,local_res8), local_res8[0] != 0)
                                   ) goto LAB_1400e8f54;
                                uVar15 = (int)uVar19 + 1;
                                *(int *)(lVar3 + uVar19 * 0xc) = (int)sVar6 << 2;
                                *(int *)(lVar3 + 4 + uVar19 * 0xc) = (int)sVar9 << 2;
                                *(int *)(lVar3 + 8 + uVar19 * 0xc) = (int)sVar10 << 2;
                                uVar7 = (ushort)param_3[4];
                                uVar19 = (ulonglong)uVar15;
                              } while (uVar15 < uVar7);
                            }
                            uVar15 = (int)uVar18 + 1;
                            uVar18 = (ulonglong)uVar15;
                          } while (uVar15 < param_3[5]);
                          iVar16 = local_res10;
                        }
                        uVar14 = FUN_1400d3cc0(uVar4,0x18,0,*param_3,0,local_res8);
                        *(undefined8 *)(param_3 + 2) = uVar14;
                        if ((local_res8[0] == 0) && (uVar18 = 0, *param_3 != 0)) {
                          while( true ) {
                            puVar1 = (uint *)(*(longlong *)(param_3 + 2) + uVar18 * 0x18);
                            local_res8[0] =
                                 FUN_1400d19f0(lVar2,*(int *)(local_48 + uVar18 * 4) + iVar16);
                            if (local_res8[0] != 0) break;
                            uVar7 = FUN_1400d1880(lVar2,local_res8);
                            *puVar1 = (uint)uVar7;
                            if ((local_res8[0] != 0) ||
                               (uVar7 = FUN_1400d1880(lVar2,local_res8), local_res8[0] != 0)) break;
                            uVar11 = FUN_1400d1880(lVar2,local_res8);
                            puVar1[1] = (uint)uVar11;
                            if (local_res8[0] != 0) break;
                            if (((uint)uVar11 < (uint)uVar7) || (param_3[5] < (uint)uVar11)) {
LAB_1400e8f3b:
                              local_res8[0] = 8;
                              break;
                            }
                            uVar19 = 0;
                            uVar14 = FUN_1400d3cc0(uVar4,4,0,uVar11,0,local_res8);
                            *(undefined8 *)(puVar1 + 2) = uVar14;
                            if (local_res8[0] != 0) break;
                            uVar15 = 0;
                            if (puVar1[1] != 0) {
                              do {
                                uVar11 = FUN_1400d1880(lVar2,local_res8);
                                *(uint *)(uVar19 * 4 + *(longlong *)(puVar1 + 2)) = (uint)uVar11;
                                if (local_res8[0] != 0) goto LAB_1400e8f54;
                                if (param_3[5] <= *(uint *)(uVar19 * 4 + *(longlong *)(puVar1 + 2)))
                                goto LAB_1400e8f3b;
                                uVar15 = puVar1[1];
                                uVar17 = (int)uVar19 + 1;
                                uVar19 = (ulonglong)uVar17;
                              } while (uVar17 < uVar15);
                            }
                            uVar14 = FUN_1400d3cc0(uVar4,2,0,uVar15 * *puVar1,0,local_res8);
                            *(undefined8 *)(puVar1 + 4) = uVar14;
                            if (local_res8[0] != 0) break;
                            uVar19 = 0;
                            if (*puVar1 * puVar1[1] != 0) {
                              do {
                                uVar15 = 0;
                                uVar20 = uVar19;
                                if (uVar7 != 0) {
                                  do {
                                    uVar8 = FUN_1400d1880(lVar2,local_res8);
                                    if (local_res8[0] != 0) goto LAB_1400e8f54;
                                    uVar15 = uVar15 + 1;
                                    uVar19 = (ulonglong)((int)uVar20 + 1);
                                    *(undefined2 *)(*(longlong *)(puVar1 + 4) + uVar20 * 2) = uVar8;
                                    uVar20 = uVar19;
                                  } while (uVar15 < uVar7);
                                }
                                uVar17 = puVar1[1];
                                uVar20 = uVar19;
                                if (uVar15 < uVar17) {
                                  do {
                                    cVar5 = FUN_1400d1380(lVar2,local_res8);
                                    if (local_res8[0] != 0) goto LAB_1400e8f54;
                                    uVar15 = uVar15 + 1;
                                    uVar19 = (ulonglong)((int)uVar20 + 1);
                                    *(short *)(*(longlong *)(puVar1 + 4) + uVar20 * 2) =
                                         (short)cVar5;
                                    uVar17 = puVar1[1];
                                    uVar20 = uVar19;
                                  } while (uVar15 < uVar17);
                                }
                              } while ((uint)uVar19 < uVar17 * *puVar1);
                            }
                            uVar15 = (int)uVar18 + 1;
                            uVar18 = (ulonglong)uVar15;
                            if (*param_3 <= uVar15) break;
                            iVar16 = local_res10;
                          }
                        }
                      }
                    }
                    else {
                      local_res8[0] = 8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      local_res8[0] = 8;
    }
  }
LAB_1400e8f54:
  FUN_1400d3bb0(uVar4,local_48);
  return local_res8[0];
}



/* 1400e8f70  FUN_1400e8f70  size=633 */

/* [analysis] engine; 633 bytes, 161 instrs, 21 branches; callers: 1, callees: 12 */

void FUN_1400e8f70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ushort *puVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int local_res8 [2];
  undefined1 local_res10 [8];
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  lVar2 = *(longlong *)(param_1 + 0x410);
  uVar10 = *(undefined8 *)(lVar1 + 0x30);
  local_res8[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x4d564152,lVar1,local_res10);
  if (local_res8[0] == 0) {
    iVar7 = FUN_1400d1270(lVar1);
    sVar4 = FUN_1400d1880(lVar1,local_res8);
    if (((local_res8[0] == 0) && (local_res8[0] = FUN_1400d1a40(lVar1,2), local_res8[0] == 0)) &&
       (sVar4 == 1)) {
      uVar9 = FUN_1400d3b20(uVar10,0x30,local_res8);
      *(undefined8 *)(lVar2 + 0x60) = uVar9;
      if ((local_res8[0] == 0) && (local_res8[0] = FUN_1400d1a40(lVar1,4), local_res8[0] == 0)) {
        uVar5 = FUN_1400d1880(lVar1,local_res8);
        **(undefined2 **)(lVar2 + 0x60) = uVar5;
        if ((local_res8[0] == 0) && (uVar6 = FUN_1400d1880(lVar1,local_res8), local_res8[0] == 0)) {
          uVar8 = FUN_1400d1270(lVar1);
          local_res8[0] = FUN_1400e8a70(param_1,(uint)uVar6 + iVar7,*(longlong *)(lVar2 + 0x60) + 8)
          ;
          if (local_res8[0] == 0) {
            uVar10 = FUN_1400d3cc0(uVar10,0xc,0,**(undefined2 **)(lVar2 + 0x60),0,local_res8);
            *(undefined8 *)(*(longlong *)(lVar2 + 0x60) + 0x28) = uVar10;
            if (((local_res8[0] == 0) &&
                (local_res8[0] = FUN_1400d19f0(lVar1,uVar8), local_res8[0] == 0)) &&
               (iVar7 = FUN_1400d0de0(lVar1,(ulonglong)**(ushort **)(lVar2 + 0x60) << 3), iVar7 == 0
               )) {
              puVar3 = *(ushort **)(lVar2 + 0x60);
              puVar12 = *(undefined4 **)(puVar3 + 0x14);
              puVar13 = puVar12 + (ulonglong)*puVar3 * 3;
              local_res8[0] = 0;
              for (; puVar12 < puVar13; puVar12 = puVar12 + 3) {
                uVar8 = FUN_1400d1000(lVar1);
                *puVar12 = uVar8;
                uVar5 = FUN_1400d10a0(lVar1);
                *(undefined2 *)(puVar12 + 1) = uVar5;
                uVar6 = FUN_1400d10a0(lVar1);
                *(ushort *)((longlong)puVar12 + 6) = uVar6;
                if ((*(uint *)(puVar3 + 4) <= (uint)*(ushort *)(puVar12 + 1)) ||
                   (*(uint *)(*(longlong *)(puVar3 + 8) + (ulonglong)*(ushort *)(puVar12 + 1) * 0x18
                             ) <= (uint)uVar6)) {
                  local_res8[0] = 8;
                  break;
                }
              }
              FUN_1400d0f00(lVar1);
              if (local_res8[0] == 0) {
                puVar12 = *(undefined4 **)(*(ushort **)(lVar2 + 0x60) + 0x14);
                puVar13 = puVar12 + (ulonglong)**(ushort **)(lVar2 + 0x60) * 3;
                if (puVar12 < puVar13) {
                  do {
                    puVar11 = (undefined2 *)FUN_1400e7ea0(param_1,*puVar12);
                    if (puVar11 != (undefined2 *)0x0) {
                      *(undefined2 *)(puVar12 + 2) = *puVar11;
                    }
                    puVar12 = puVar12 + 3;
                  } while (puVar12 < puVar13);
                }
                *(uint *)(param_1 + 0x418) = *(uint *)(param_1 + 0x418) | 0x100;
              }
            }
          }
        }
      }
    }
  }
  return;
}



/* 1400e91f0  FUN_1400e91f0  size=311 */

/* [analysis] engine; 311 bytes, 104 instrs, 17 branches; callers: 3, callees: 4 */

longlong FUN_1400e91f0(longlong param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_res10 [2];
  
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  local_res10[0] = 0;
  if ((param_2 < param_3) ||
     (lVar5 = FUN_1400d3cc0(uVar1,4,0,param_3,0,local_res10), local_res10[0] != 0)) {
    return 0;
  }
  uVar7 = 0;
  if (param_3 == 0) {
    return lVar5;
  }
LAB_1400e9262:
  bVar2 = FUN_1400d0fe0(param_1);
  uVar9 = 0;
  uVar8 = bVar2 & 0x3f;
  if ((char)bVar2 < '\0') {
    do {
      if (param_3 <= uVar7) goto LAB_1400e92e2;
      uVar6 = (ulonglong)uVar7;
      uVar9 = uVar9 + 1;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(lVar5 + uVar6 * 4) = 0;
    } while (uVar9 <= uVar8);
  }
  else if ((bVar2 & 0x40) == 0) {
    do {
      if (param_3 <= uVar7) goto LAB_1400e92e2;
      cVar3 = FUN_1400d0fe0(param_1);
      uVar9 = uVar9 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar7 = uVar7 + 1;
      *(int *)(lVar5 + uVar6 * 4) = (int)cVar3 << 0x10;
    } while (uVar9 <= uVar8);
  }
  else {
    do {
      if (param_3 <= uVar7) goto LAB_1400e92e2;
      sVar4 = FUN_1400d10a0(param_1);
      uVar9 = uVar9 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar7 = uVar7 + 1;
      *(int *)(lVar5 + uVar6 * 4) = (int)sVar4 << 0x10;
    } while (uVar9 <= uVar8);
  }
  goto LAB_1400e92e6;
LAB_1400e92e2:
  if (uVar9 <= uVar8) {
    FUN_1400d3bb0(uVar1,lVar5);
    return 0;
  }
LAB_1400e92e6:
  if (param_3 <= uVar7) {
    return lVar5;
  }
  goto LAB_1400e9262;
}



/* 1400e9330  FUN_1400e9330  size=368 */

/* [analysis] engine; 368 bytes, 116 instrs, 15 branches; callers: 4, callees: 3 */

longlong FUN_1400e9330(longlong param_1,uint param_2,uint *param_3)

{
  short *psVar1;
  undefined8 uVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  int local_res8 [2];
  
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  local_res8[0] = 0;
  *param_3 = 0;
  uVar5 = FUN_1400d0fe0();
  uVar12 = uVar5 & 0xff;
  if ((char)uVar5 == '\0') {
    return -1;
  }
  if ((char)uVar5 < '\0') {
    bVar3 = FUN_1400d0fe0(param_1);
    uVar12 = (uVar5 & 0x7f) << 8 | (uint)bVar3;
  }
  if ((param_2 < uVar12) ||
     (lVar6 = FUN_1400d3cc0(uVar2,2,0,uVar12 + 1,0,local_res8), local_res8[0] != 0)) {
    lVar6 = 0;
  }
  else {
    *param_3 = uVar12;
    uVar8 = 0;
    sVar11 = 0;
    if (uVar12 != 0) {
      do {
        bVar3 = FUN_1400d0fe0(param_1);
        uVar9 = (ulonglong)((int)uVar8 + 1);
        psVar1 = (short *)(lVar6 + uVar8 * 2);
        uVar5 = (uint)bVar3;
        if ((char)bVar3 < '\0') {
          sVar4 = FUN_1400d10a0();
          sVar11 = sVar11 + sVar4;
          *psVar1 = sVar11;
          uVar10 = 0;
          if ((bVar3 & 0x7f) != 0) {
            do {
              sVar4 = FUN_1400d10a0(param_1);
              sVar11 = sVar11 + sVar4;
              *(short *)(lVar6 + uVar9 * 2) = sVar11;
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              if (uVar12 <= uVar7) goto LAB_1400e9489;
              uVar10 = uVar10 + 1;
            } while (uVar10 < (uVar5 & 0x7f));
          }
        }
        else {
          bVar3 = FUN_1400d0fe0(param_1);
          sVar11 = sVar11 + (ushort)bVar3;
          *psVar1 = sVar11;
          uVar10 = 0;
          if (uVar5 != 0) {
            do {
              bVar3 = FUN_1400d0fe0(param_1);
              sVar11 = sVar11 + (ushort)bVar3;
              *(short *)(lVar6 + uVar9 * 2) = sVar11;
              uVar7 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar7;
              if (uVar12 <= uVar7) goto LAB_1400e9489;
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar5);
          }
        }
        uVar8 = uVar9;
      } while ((uint)uVar9 < uVar12);
    }
  }
LAB_1400e9489:
  return lVar6;
}



/* 1400e94a0  FUN_1400e94a0  size=347 */

/* [analysis] engine; 347 bytes, 106 instrs, 16 branches; callers: 1, callees: 2 */

void FUN_1400e94a0(longlong param_1,uint param_2,longlong param_3,int *param_4)

{
  longlong lVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ushort *puVar8;
  int *piVar9;
  uint uVar10;
  
  puVar2 = *(uint **)(param_1 + 0x410);
  uVar10 = param_2;
  if (*puVar2 < param_2) {
    uVar10 = *puVar2;
  }
  uVar7 = 0;
  if (uVar10 != 0) {
    uVar7 = (ulonglong)uVar10;
    uVar6 = (ulonglong)uVar10;
    piVar9 = param_4;
    do {
      *piVar9 = *(int *)((param_3 - (longlong)param_4) + (longlong)piVar9);
      piVar9 = piVar9 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if ((uint)uVar7 < param_2) {
    piVar9 = param_4 + uVar7;
    for (uVar6 = (ulonglong)(param_2 - (uint)uVar7); uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar9 = 0;
      piVar9 = piVar9 + 1;
    }
  }
  puVar8 = *(ushort **)(puVar2 + 0xe);
  if ((puVar8 != (ushort *)0x0) && (uVar10 != 0)) {
    uVar7 = (ulonglong)uVar10;
    piVar9 = param_4;
    do {
      uVar4 = 1;
      if (1 < *puVar8) {
        lVar3 = *(longlong *)(puVar8 + 4);
        do {
          iVar5 = *(int *)(lVar3 + 4 + (ulonglong)uVar4 * 8);
          if (*piVar9 < iVar5) {
            lVar1 = (ulonglong)(uVar4 - 1) * 8;
            iVar5 = FUN_1400ce830(*piVar9 - *(int *)(lVar1 + 4 + lVar3),
                                  *(int *)(lVar3 + (ulonglong)uVar4 * 8) - *(int *)(lVar1 + lVar3),
                                  iVar5 - *(int *)(lVar1 + 4 + lVar3));
            *piVar9 = iVar5 + *(int *)(lVar1 + *(longlong *)(puVar8 + 4));
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *puVar8);
      }
      piVar9 = piVar9 + 1;
      puVar8 = puVar8 + 8;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (uVar10 != 0) {
    piVar9 = (int *)(*(longlong *)(*(longlong *)(puVar2 + 6) + 0x10) + 0xc);
    uVar7 = (ulonglong)uVar10;
    do {
      iVar5 = *param_4;
      if (iVar5 < 0) {
        iVar5 = FUN_1400cea40(iVar5,*piVar9 - piVar9[-1]);
        iVar5 = iVar5 + *piVar9;
      }
      else if (iVar5 < 1) {
        iVar5 = *piVar9;
      }
      else {
        iVar5 = FUN_1400cea40(iVar5,piVar9[1] - *piVar9);
        iVar5 = iVar5 + *piVar9;
      }
      *param_4 = iVar5;
      piVar9 = piVar9 + 8;
      param_4 = param_4 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}



/* 1400e9600  FUN_1400e9600  size=351 */

/* [analysis] engine; 351 bytes, 115 instrs, 18 branches; callers: 2, callees: 2 */

void FUN_1400e9600(longlong param_1,uint param_2,longlong param_3,int *param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  ulonglong uVar9;
  uint uVar10;
  ushort *puVar11;
  ulonglong uVar12;
  int *piVar13;
  
  lVar4 = *(longlong *)(param_1 + 0x410);
  puVar5 = *(uint **)(lVar4 + 0x18);
  uVar7 = *puVar5;
  if (uVar7 < param_2) {
    param_2 = uVar7;
  }
  uVar12 = 0;
  uVar10 = 0;
  if (param_2 != 0) {
    piVar8 = (int *)(*(longlong *)(puVar5 + 4) + 8);
    uVar9 = (ulonglong)param_2;
    piVar13 = param_4;
    do {
      iVar6 = *(int *)((longlong)piVar13 + (param_3 - (longlong)param_4));
      iVar2 = piVar8[2];
      if (iVar2 < iVar6) {
        iVar6 = iVar2;
      }
      else if (iVar6 < *piVar8) {
        iVar6 = *piVar8;
      }
      iVar3 = piVar8[1];
      if (iVar6 < iVar3) {
        iVar6 = FUN_1400cc460(iVar6 - iVar3,*piVar8 - iVar3);
        iVar6 = -iVar6;
      }
      else if (iVar3 < iVar6) {
        iVar6 = FUN_1400cc460(iVar6 - iVar3,iVar2 - iVar3);
      }
      else {
        iVar6 = 0;
      }
      *piVar13 = iVar6;
      piVar8 = piVar8 + 8;
      piVar13 = piVar13 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    uVar7 = *puVar5;
    uVar10 = param_2;
  }
  if (uVar10 < uVar7) {
    do {
      uVar9 = (ulonglong)uVar10;
      uVar10 = uVar10 + 1;
      param_4[uVar9] = 0;
      uVar7 = *puVar5;
    } while (uVar10 < uVar7);
  }
  puVar11 = *(ushort **)(lVar4 + 0x38);
  if ((puVar11 != (ushort *)0x0) && (uVar7 != 0)) {
    do {
      uVar7 = 1;
      if (1 < *puVar11) {
        lVar4 = *(longlong *)(puVar11 + 4);
        do {
          iVar6 = *(int *)(lVar4 + (ulonglong)uVar7 * 8);
          if (param_4[uVar12] < iVar6) {
            lVar1 = (ulonglong)(uVar7 - 1) * 8;
            iVar6 = FUN_1400ce830(param_4[uVar12] - *(int *)(lVar1 + lVar4),
                                  *(int *)(lVar4 + 4 + (ulonglong)uVar7 * 8) -
                                  *(int *)(lVar1 + 4 + lVar4),iVar6 - *(int *)(lVar1 + lVar4));
            param_4[uVar12] = iVar6 + *(int *)(*(longlong *)(puVar11 + 4) + 4 + lVar1);
            break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *puVar11);
      }
      uVar7 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar7;
      puVar11 = puVar11 + 8;
    } while (uVar7 < *puVar5);
  }
  return;
}



/* 1400e9760  FUN_1400e9760  size=3251 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3251 bytes, 800 instrs, 84 branches; callers: 3, callees: 18 */

ulonglong FUN_1400e9760(longlong *param_1,uint param_2,uint param_3,char param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  int *piVar15;
  short *psVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  short sVar20;
  ushort uVar21;
  undefined1 *puVar22;
  short *psVar23;
  uint uVar24;
  undefined1 auStack_1a8 [32];
  uint *local_188;
  uint *local_180;
  uint local_178;
  uint local_174;
  char local_170;
  ulonglong local_168;
  char local_160;
  uint local_15c;
  short *local_158;
  uint local_150;
  uint local_14c;
  int local_148;
  uint local_144;
  undefined1 *local_140;
  short *local_138;
  short *local_130;
  int local_128;
  longlong local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_b8 [2];
  undefined4 *local_b0;
  uint *local_a8;
  longlong *local_a0;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  short *psStack_68;
  undefined1 *puStack_60;
  short *psStack_58;
  longlong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_1a8;
  lVar4 = *param_1;
  lVar5 = param_1[3];
  uVar19 = (ulonglong)param_2;
  local_170 = '\0';
  if (*(ushort *)(lVar4 + 0x18e) < param_3) {
    *(short *)(lVar4 + 0x18e) = (short)param_3;
  }
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_14c = *(uint *)(*(longlong *)(param_1[1] + 0x40) + 4);
    local_148 = *(int *)(*(longlong *)(param_1[1] + 0x40) + 8);
  }
  else {
    local_14c = 0x10000;
    local_148 = 0x10000;
  }
  lVar17 = 0;
  puVar6 = *(undefined8 **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
  local_160 = param_4;
  local_144 = param_3;
  if (puVar6 == (undefined8 *)0x0) {
    iVar8 = FUN_1400dec60(lVar4,param_2,param_1 + 6);
  }
  else {
    uVar12 = (**(code **)*puVar6)(puVar6[1],param_2,&local_118);
    local_178 = (uint)uVar12;
    if (local_178 != 0) {
      return uVar12;
    }
    *(undefined4 *)(param_1 + 6) = local_110;
    local_108 = 0;
    iVar8 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_170 = '\x01';
    FUN_1400d1250(&local_108,local_118);
    param_1[5] = (longlong)&local_108;
  }
  if (0 < (int)param_1[6]) {
    if ((*(int *)(lVar4 + 0x404) == 0) && (*(longlong *)(*(longlong *)(lVar4 + 0xd0) + 0x50) == 0))
    {
      uVar12 = 8;
      local_178 = 8;
      goto LAB_1400ea3be;
    }
    local_178 = (**(code **)(lVar4 + 0x2a8))(param_1,param_2,*(int *)(lVar4 + 0x404) + iVar8);
    uVar12 = (ulonglong)local_178;
    if (local_178 != 0) goto LAB_1400ea3be;
    local_178 = (**(code **)(lVar4 + 0x2b8))(param_1);
    (**(code **)(lVar4 + 0x2b0))(param_1);
    uVar12 = (ulonglong)local_178;
    if (local_178 != 0) goto LAB_1400ea3be;
  }
  if (((int)param_1[6] == 0) || (*(short *)((longlong)param_1 + 0x34) == 0)) {
    param_1[7] = 0;
    param_1[8] = 0;
  }
  local_138 = (short *)param_1[5];
  lVar13 = *param_1;
  local_150 = local_150 & 0xffff0000;
  local_158 = (short *)((ulonglong)local_158 & 0xffffffffffff0000);
  local_174 = local_174 & 0xffff0000;
  local_15c = local_15c & 0xffff0000;
  uVar9 = FUN_1400d1270(local_138);
  local_168 = CONCAT44(local_168._4_4_,uVar9);
  local_188 = &local_174;
  (**(code **)(*(longlong *)(lVar13 + 0x2d0) + 0x118))(lVar13,0,param_2,&local_150);
  if (*(char *)(lVar13 + 400) == '\0') {
    sVar20 = (short)*(undefined4 *)((longlong)param_1 + 0x44);
    if (*(short *)(lVar13 + 0x208) == -1) {
      local_158 = (short *)CONCAT62(local_158._2_6_,*(short *)(lVar13 + 0x13c) - sVar20);
      sVar20 = *(short *)(lVar13 + 0x13e);
      sVar1 = *(short *)(lVar13 + 0x13c);
      if ((int)sVar1 - (int)sVar20 < 0) {
        local_15c = CONCAT22(local_15c._2_2_,sVar20 - sVar1);
        goto LAB_1400e9a0c;
      }
      sVar20 = sVar1 - sVar20;
    }
    else {
      local_158 = (short *)CONCAT62(local_158._2_6_,*(short *)(lVar13 + 0x24e) - sVar20);
      sVar1 = *(short *)(lVar13 + 0x24e);
      sVar2 = *(short *)(lVar13 + 0x250);
      sVar20 = sVar2 - sVar1;
      if (-1 < (int)sVar1 - (int)sVar2) {
        sVar20 = sVar1 - sVar2;
      }
    }
    local_15c = CONCAT22(local_15c._2_2_,sVar20);
  }
  else {
    local_188 = &local_15c;
    (**(code **)(*(longlong *)(lVar13 + 0x2d0) + 0x118))(lVar13,1,param_2,&local_158);
  }
LAB_1400e9a0c:
  uVar10 = FUN_1400d19f0(local_138,local_168 & 0xffffffff);
  uVar12 = (ulonglong)uVar10;
  if (uVar10 == 0) {
    *(int *)(param_1 + 9) = (int)(short)local_150;
    *(int *)(param_1 + 0x21) = (int)(short)local_158;
    *(uint *)((longlong)param_1 + 0x10c) = local_15c & 0xffff;
    *(uint *)((longlong)param_1 + 0x4c) = local_174 & 0xffff;
    if (*(char *)((longlong)param_1 + 0x54) == '\0') {
      *(undefined1 *)((longlong)param_1 + 0x54) = 1;
      *(uint *)(param_1 + 10) = local_174 & 0xffff;
    }
    uVar12 = 0;
  }
  local_178 = (uint)uVar12;
  if ((local_178 != 0) || (local_160 != '\0')) goto LAB_1400ea3be;
  if (((int)param_1[6] == 0) || (*(short *)((longlong)param_1 + 0x34) == 0)) {
    FUN_1400ebb00(param_1);
    FUN_1400eb300(param_1,param_2);
    if (((*(uint *)(lVar4 + 4) & 0x7fff0000) != 0) || ((*(uint *)(lVar4 + 8) & 0x8000) != 0)) {
      local_90 = (undefined4)param_1[0xb];
      local_8c = *(undefined4 *)((longlong)param_1 + 0x5c);
      local_88 = (undefined4)param_1[0xc];
      local_84 = *(undefined4 *)((longlong)param_1 + 100);
      local_80 = (undefined4)param_1[0x22];
      local_7c = *(undefined4 *)((longlong)param_1 + 0x114);
      local_78 = (undefined4)param_1[0x23];
      local_74 = *(undefined4 *)((longlong)param_1 + 0x11c);
      local_b0 = &local_90;
      local_a8 = &local_174;
      local_a0 = &local_48;
      local_188 = (uint *)CONCAT44(local_188._4_4_,4);
      local_174 = 0x1010101;
      local_48 = 0x3000200010000;
      local_70 = 0;
      psStack_68 = (short *)0x0;
      local_b8[0] = 0x40004;
      puStack_60 = (undefined1 *)0x0;
      psStack_58 = (short *)0x0;
      local_178 = FUN_1400e6c60(*param_1,param_2,local_b8,&local_70);
      uVar12 = (ulonglong)local_178;
      if (local_178 != 0) goto LAB_1400ea3be;
      *(undefined4 *)(param_1 + 0xb) = local_90;
      *(undefined4 *)((longlong)param_1 + 0x5c) = local_8c;
      *(undefined4 *)(param_1 + 0xc) = local_88;
      *(undefined4 *)((longlong)param_1 + 100) = local_84;
      *(undefined4 *)(param_1 + 0x22) = local_80;
      *(undefined4 *)((longlong)param_1 + 0x114) = local_7c;
      *(undefined4 *)(param_1 + 0x23) = local_78;
      *(undefined4 *)((longlong)param_1 + 0x11c) = local_74;
      uVar10 = *(uint *)(*param_1 + 0x418);
      if ((uVar10 & 2) == 0) {
        uVar10 = ((int)psStack_68 - (int)local_70) + 0x20;
        *(int *)(param_1 + 10) = (int)((uVar10 & 0xffffffc0) + ((int)uVar10 >> 0x1f & 0x3fU)) >> 6;
        uVar10 = *(uint *)(*param_1 + 0x418);
      }
      local_178 = 0;
      if ((uVar10 & 0x10) == 0) {
        uVar10 = ((int)psStack_58 - (int)puStack_60) + 0x20;
        *(int *)((longlong)param_1 + 0x10c) =
             (int)((uVar10 & 0xffffffc0) + ((int)uVar10 >> 0x1f & 0x3fU)) >> 6;
      }
    }
    uVar10 = local_14c;
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      uVar9 = FUN_1400cea40((int)param_1[0xb],local_14c);
      *(undefined4 *)(param_1 + 0xb) = uVar9;
      uVar9 = FUN_1400cea40((int)param_1[0xc],uVar10);
      *(undefined4 *)(param_1 + 0xc) = uVar9;
      uVar9 = FUN_1400cea40((int)param_1[0x22],uVar10);
      *(undefined4 *)(param_1 + 0x22) = uVar9;
      uVar9 = FUN_1400cea40(*(undefined4 *)((longlong)param_1 + 0x114),local_148);
      *(undefined4 *)((longlong)param_1 + 0x114) = uVar9;
      uVar9 = FUN_1400cea40((int)param_1[0x23],uVar10);
      *(undefined4 *)(param_1 + 0x23) = uVar9;
      uVar9 = FUN_1400cea40(*(undefined4 *)((longlong)param_1 + 0x11c),local_148);
      *(undefined4 *)((longlong)param_1 + 0x11c) = uVar9;
    }
    uVar12 = 0;
    local_178 = 0;
    goto LAB_1400ea3be;
  }
  FUN_1400ebb00(param_1);
  FUN_1400eb300(param_1,param_2);
  local_178 = (**(code **)(lVar4 + 0x2a8))
                        (param_1,param_2,*(int *)(lVar4 + 0x404) + 10 + iVar8,(int)param_1[6] + -10)
  ;
  uVar12 = (ulonglong)local_178;
  if (local_178 != 0) goto LAB_1400ea3be;
  if (*(short *)((longlong)param_1 + 0x34) < 1) {
    if (*(short *)((longlong)param_1 + 0x34) < 0) {
      local_168 = *(ulonglong *)(lVar4 + 0x98);
      *(undefined2 *)((longlong)param_1 + 0x34) = 0xffff;
      plVar7 = param_1 + 0x26;
      if (plVar7 == (longlong *)0x0) {
        lVar18 = 0;
      }
      else {
        uVar10 = local_144;
        for (lVar13 = *plVar7; lVar13 != 0; lVar13 = *(longlong *)(lVar13 + 8)) {
          lVar18 = lVar13;
          if (uVar10 == 0) goto joined_r0x0001400e9b68;
          uVar10 = uVar10 - 1;
        }
        lVar13 = 0;
        lVar18 = lVar13;
joined_r0x0001400e9b68:
        for (; lVar13 != 0; lVar13 = *(longlong *)(lVar13 + 8)) {
          *(undefined8 *)(lVar13 + 0x10) = 0xffffffff;
        }
      }
      lVar13 = FUN_1400cdc80(plVar7,uVar19);
      if (lVar13 == 0) {
        if (lVar18 == 0) {
          lVar13 = FUN_1400d3b20(local_168,0x18,&local_178);
          if (local_178 != 0) goto LAB_1400e9b95;
          *(ulonglong *)(lVar13 + 0x10) = uVar19;
          FUN_1400cdbd0(param_1 + 0x26,lVar13);
        }
        else {
          *(ulonglong *)(lVar18 + 0x10) = uVar19;
        }
        sVar20 = *(short *)(lVar5 + 0x1a);
        local_128 = (int)*(short *)(lVar5 + 0x18);
        local_150 = (int)sVar20;
        local_178 = (**(code **)(lVar4 + 0x2c8))(param_1);
        if (local_178 == 0) {
          local_15c = *(uint *)(param_1 + 0x1f);
          (**(code **)(lVar4 + 0x2b0))(param_1);
          if (((*(uint *)(lVar4 + 4) & 0x7fff0000) != 0) ||
             (uVar10 = (int)sVar20, (*(uint *)(lVar4 + 8) & 0x8000) != 0)) {
            uVar3 = *(ushort *)(lVar5 + 0x98);
            local_180 = &local_178;
            local_48 = 0;
            sVar20 = uVar3 + 4;
            local_138 = (short *)0x0;
            local_70 = CONCAT62(CONCAT42(local_70._4_4_,sVar20),sVar20);
            local_174 = (uint)sVar20;
            psStack_68 = (short *)0x0;
            puStack_60 = (undefined1 *)0x0;
            local_188 = (uint *)0x0;
            local_158 = (short *)FUN_1400d3cc0(local_168,8,0,local_174);
            if (local_178 == 0) {
              local_180 = &local_178;
              local_188 = (uint *)0x0;
              local_140 = (undefined1 *)FUN_1400d3cc0(local_168,1,0,local_174);
              if (local_178 != 0) goto LAB_1400ea018;
              local_180 = &local_178;
              local_188 = (uint *)0x0;
              local_130 = (short *)FUN_1400d3cc0(local_168,2,0,local_174);
              uVar19 = local_168;
              if (local_178 != 0) goto LAB_1400ea018;
              local_180 = &local_178;
              local_188 = (uint *)0x0;
              local_48 = FUN_1400d3cc0(local_168,8,0,local_174);
              if (local_178 != 0) goto LAB_1400ea01d;
              sVar20 = 0;
              if (0 < (short)uVar3) {
                puVar14 = (undefined4 *)(*(longlong *)(lVar5 + 0xa0) + 0xc);
                psVar16 = local_158;
                puVar22 = local_140;
                psVar23 = local_130;
                do {
                  *(undefined4 *)psVar16 = puVar14[-1];
                  *(undefined4 *)(psVar16 + 2) = *puVar14;
                  puVar14 = puVar14 + 8;
                  *puVar22 = 1;
                  *psVar23 = sVar20;
                  sVar20 = sVar20 + 1;
                  psVar16 = psVar16 + 4;
                  puVar22 = puVar22 + 1;
                  psVar23 = psVar23 + 1;
                } while (sVar20 < (short)uVar3);
              }
              lVar13 = (longlong)sVar20;
              psStack_68 = local_158;
              puStack_60 = local_140;
              *(int *)(local_158 + lVar13 * 4) = (int)param_1[0xb];
              *(undefined4 *)(local_158 + lVar13 * 4 + 2) =
                   *(undefined4 *)((longlong)param_1 + 0x5c);
              local_140[lVar13] = 1;
              local_130[lVar13] = sVar20;
              *(int *)(local_158 + lVar13 * 4 + 4) = (int)param_1[0xc];
              *(undefined4 *)(local_158 + lVar13 * 4 + 6) = *(undefined4 *)((longlong)param_1 + 100)
              ;
              local_140[lVar13 + 1] = 1;
              local_130[lVar13 + 1] = sVar20 + 1;
              *(int *)(local_158 + lVar13 * 4 + 8) = (int)param_1[0x22];
              *(undefined4 *)(local_158 + lVar13 * 4 + 10) =
                   *(undefined4 *)((longlong)param_1 + 0x114);
              local_140[lVar13 + 2] = 1;
              local_130[lVar13 + 2] = sVar20 + 2;
              *(int *)(local_158 + lVar13 * 4 + 0xc) = (int)param_1[0x23];
              *(undefined4 *)(local_158 + lVar13 * 4 + 0xe) =
                   *(undefined4 *)((longlong)param_1 + 0x11c);
              local_140[lVar13 + 3] = 1;
              local_130[lVar13 + 3] = sVar20 + 3;
              local_138 = local_130;
              psStack_58 = local_130;
              local_188 = (uint *)CONCAT44(local_188._4_4_,local_174);
              local_178 = FUN_1400e6c60(lVar4,param_2,&local_70,local_48);
              if (local_178 == 0) {
                uVar21 = 0;
                if (0 < (short)uVar3) {
                  piVar15 = (int *)(*(longlong *)(lVar5 + 0xa0) + 8);
                  uVar12 = (ulonglong)uVar3;
                  psVar16 = local_158;
                  do {
                    if ((*(byte *)(piVar15 + -1) & 2) != 0) {
                      *piVar15 = (int)*psVar16;
                      piVar15[1] = (int)psVar16[2];
                    }
                    psVar16 = psVar16 + 4;
                    piVar15 = piVar15 + 8;
                    uVar12 = uVar12 - 1;
                    uVar21 = uVar3;
                  } while (uVar12 != 0);
                }
                lVar13 = (longlong)(short)uVar21;
                *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(local_158 + lVar13 * 4);
                *(undefined4 *)((longlong)param_1 + 0x5c) =
                     *(undefined4 *)(local_158 + lVar13 * 4 + 2);
                *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_158 + lVar13 * 4 + 4);
                *(undefined4 *)((longlong)param_1 + 100) =
                     *(undefined4 *)(local_158 + lVar13 * 4 + 6);
                *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(local_158 + lVar13 * 4 + 8);
                *(undefined4 *)((longlong)param_1 + 0x114) =
                     *(undefined4 *)(local_158 + lVar13 * 4 + 10);
                *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(local_158 + lVar13 * 4 + 0xc);
                lVar18 = (longlong)(int)local_174;
                *(undefined4 *)((longlong)param_1 + 0x11c) =
                     *(undefined4 *)(local_158 + lVar13 * 4 + 0xe);
                uVar10 = *(uint *)(lVar4 + 0x418);
                if ((uVar10 & 2) == 0) {
                  uVar10 = (*(int *)(local_48 + -0x18 + lVar18 * 8) -
                           *(int *)(local_48 + -0x20 + lVar18 * 8)) + 0x20;
                  *(int *)(param_1 + 10) =
                       (int)((uVar10 & 0xffffffc0) + ((int)uVar10 >> 0x1f & 0x3fU)) >> 6;
                  uVar10 = *(uint *)(lVar4 + 0x418);
                }
                if ((uVar10 & 0x10) == 0) {
                  uVar10 = (*(int *)(local_48 + -8 + lVar18 * 8) -
                           *(int *)(local_48 + -0x10 + lVar18 * 8)) + 0x20;
                  *(int *)((longlong)param_1 + 0x10c) =
                       (int)((uVar10 & 0xffffffc0) + ((int)uVar10 >> 0x1f & 0x3fU)) >> 6;
                }
              }
              psVar16 = local_158;
            }
            else {
LAB_1400ea018:
              uVar19 = local_168;
LAB_1400ea01d:
              local_140 = puStack_60;
              psVar16 = psStack_68;
            }
            FUN_1400d3bb0(uVar19,psVar16);
            FUN_1400d3bb0(uVar19,local_140);
            FUN_1400d3bb0(uVar19,local_138);
            FUN_1400d3bb0(uVar19,local_48);
            uVar12 = (ulonglong)local_178;
            if (local_178 != 0) goto LAB_1400ea3be;
            uVar10 = local_150;
          }
          uVar24 = local_14c;
          uVar11 = *(uint *)(param_1 + 4);
          if ((uVar11 & 1) == 0) {
            uVar9 = FUN_1400cea40((int)param_1[0xb],local_14c);
            *(undefined4 *)(param_1 + 0xb) = uVar9;
            uVar9 = FUN_1400cea40((int)param_1[0xc],uVar24);
            *(undefined4 *)(param_1 + 0xc) = uVar9;
            uVar9 = FUN_1400cea40((int)param_1[0x22],uVar24);
            *(undefined4 *)(param_1 + 0x22) = uVar9;
            uVar9 = FUN_1400cea40(*(undefined4 *)((longlong)param_1 + 0x114),local_148);
            *(undefined4 *)((longlong)param_1 + 0x114) = uVar9;
            uVar9 = FUN_1400cea40((int)param_1[0x23],uVar24);
            *(undefined4 *)(param_1 + 0x23) = uVar9;
            uVar9 = FUN_1400cea40(*(undefined4 *)((longlong)param_1 + 0x11c),local_148);
            *(undefined4 *)((longlong)param_1 + 0x11c) = uVar9;
            uVar11 = *(uint *)(param_1 + 4);
          }
          if ((uVar11 >> 10 & 1) == 0) {
            uVar11 = *(uint *)(lVar5 + 0x98);
            local_168 = CONCAT44(local_168._4_4_,*(undefined4 *)(lVar5 + 0x50));
            local_120 = param_1[5];
            local_158 = (short *)CONCAT44(local_158._4_4_,(int)param_1[6]);
            local_14c = uVar11;
            FUN_1400cd2f0(lVar5);
            uVar24 = 0;
            if (uVar11 == 0) {
              uVar12 = (ulonglong)local_178;
            }
            else {
              local_174 = local_144 + 1;
              lVar13 = (local_168 & 0xffffffff) << 5;
              do {
                local_138 = (short *)param_1[0xb];
                local_130 = (short *)param_1[0xc];
                local_48 = param_1[0x22];
                local_140 = (undefined1 *)param_1[0x23];
                local_168 = CONCAT44(local_168._4_4_,(int)param_1[10]);
                local_144 = *(uint *)((longlong)param_1 + 0x10c);
                local_148 = (int)*(short *)(lVar5 + 0x1a);
                local_178 = FUN_1400e9760(param_1,*(undefined4 *)
                                                   (lVar13 + *(longlong *)(lVar5 + 0x58)),local_174,
                                          0);
                uVar12 = (ulonglong)local_178;
                if (local_178 != 0) goto LAB_1400ea3be;
                lVar17 = *(longlong *)(lVar5 + 0x58) + lVar13;
                if ((*(ushort *)(lVar17 + 4) & 0x200) == 0) {
                  param_1[0xb] = (longlong)local_138;
                  param_1[0xc] = (longlong)local_130;
                  param_1[0x22] = local_48;
                  param_1[0x23] = (longlong)local_140;
                  *(uint *)(param_1 + 10) = (uint)local_168;
                  *(uint *)((longlong)param_1 + 0x10c) = local_144;
                }
                local_168 = CONCAT44(local_168._4_4_,(int)*(short *)(lVar5 + 0x1a));
                if (*(short *)(lVar5 + 0x1a) != local_148) {
                  local_178 = FUN_1400e3f30(param_1,lVar17,local_150);
                  uVar12 = (ulonglong)local_178;
                  if (local_178 != 0) goto LAB_1400ea3be;
                }
                uVar24 = uVar24 + 1;
                lVar13 = lVar13 + 0x20;
              } while (uVar24 < local_14c);
              uVar10 = (uint)local_168;
            }
            param_1[5] = local_120;
            *(undefined4 *)(param_1 + 6) = local_158._0_4_;
            *(uint *)(param_1 + 0x1f) = local_15c;
            if (((((*(byte *)(param_1 + 4) & 2) == 0) && (lVar17 != 0)) &&
                ((*(ushort *)(lVar17 + 4) & 0x100) != 0)) && (local_150 < uVar10)) {
              local_178 = FUN_1400e40d0(param_1,local_150,local_128);
              uVar12 = (ulonglong)local_178;
            }
          }
          else {
            FUN_1400cd2f0(lVar5);
            *(undefined4 *)(param_1[2] + 0x60) = 0x636f6d70;
            uVar12 = (ulonglong)local_178;
          }
          goto LAB_1400ea3be;
        }
      }
      else {
        local_178 = 0x15;
      }
    }
  }
  else {
    local_178 = (**(code **)(lVar4 + 0x2c0))(param_1);
    if (local_178 == 0) {
      (**(code **)(lVar4 + 0x2b0))(param_1);
      local_178 = FUN_1400e43e0(param_1);
      uVar12 = (ulonglong)local_178;
      if (local_178 == 0) {
        FUN_1400cd2f0(lVar5);
        uVar12 = (ulonglong)local_178;
      }
      goto LAB_1400ea3be;
    }
  }
LAB_1400e9b95:
  (**(code **)(lVar4 + 0x2b0))(param_1);
  uVar12 = (ulonglong)local_178;
LAB_1400ea3be:
  if (local_170 != '\0') {
    plVar7 = *(longlong **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
    (**(code **)(*plVar7 + 8))(plVar7[1],&local_118);
    uVar12 = (ulonglong)local_178;
  }
  return uVar12;
}



/* 1400ea420  FUN_1400ea420  size=471 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 471 bytes, 134 instrs, 19 branches; text: ".notdef"; callers: 1, callees: 3 */

bool FUN_1400ea420(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_48 [32];
  char local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_48;
  uVar1 = *(uint *)(param_1 + 0x434);
  uVar11 = 0;
  uVar8 = 0;
  uVar10 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x400);
    do {
      uVar9 = 0;
      uVar4 = 0;
      if (uVar10 < uVar1) {
        lVar3 = *(longlong *)(param_1 + 0x438);
        if (*(short *)(param_1 + 0x132) == 0) {
          uVar9 = uVar10 * 2;
          uVar7 = lVar3 + 4 + (ulonglong)uVar9;
          uVar9 = (uint)CONCAT11(*(undefined1 *)((ulonglong)uVar9 + lVar3),
                                 *(undefined1 *)((ulonglong)uVar9 + 1 + lVar3));
          uVar4 = uVar9;
          if (uVar7 <= (ulonglong)(uVar1 * 2) + lVar3) {
            uVar4 = (uint)CONCAT11(*(undefined1 *)(uVar7 - 2),*(undefined1 *)(uVar7 - 1));
          }
          uVar9 = uVar9 * 2;
          uVar4 = uVar4 * 2;
        }
        else {
          uVar9 = uVar10 * 4;
          uVar7 = (ulonglong)uVar9;
          uVar6 = lVar3 + 8 + uVar7;
          uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((ulonglong)uVar9 + lVar3),
                                             *(undefined1 *)((ulonglong)uVar9 + 1 + lVar3)),
                                    *(undefined1 *)(uVar7 + 2 + lVar3)),
                           *(undefined1 *)(uVar7 + 3 + lVar3));
          uVar4 = uVar9;
          if (uVar6 <= (ulonglong)(uVar1 * 4) + lVar3) {
            uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar6 - 4),*(undefined1 *)(uVar6 - 3)
                                              ),*(undefined1 *)(uVar6 - 2)),
                             *(undefined1 *)(uVar6 - 1));
          }
        }
        if (uVar9 <= uVar2) {
          if (uVar2 < uVar4) {
            if (uVar10 != uVar1 - 2) goto LAB_1400ea568;
            uVar4 = uVar2;
          }
          if (uVar4 < uVar9) {
            uVar4 = uVar2;
          }
          goto LAB_1400ea557;
        }
      }
      else {
LAB_1400ea557:
        if (uVar4 != uVar9) {
          uVar8 = uVar8 + 1;
          if (1 < uVar8) break;
          uVar11 = uVar10;
        }
      }
LAB_1400ea568:
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar1);
    if (uVar8 == 1) {
      if (uVar11 == 0) {
        return true;
      }
      iVar5 = FUN_1400cd0e0(param_1,uVar11,local_28,8);
      if ((iVar5 == 0) && (local_28[0] == '.')) {
        iVar5 = strncmp(local_28,".notdef",8);
        return iVar5 == 0;
      }
    }
  }
  return false;
}



/* 1400ea600  FUN_1400ea600  size=638 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 638 bytes, 167 instrs, 29 branches; callers: 1, callees: 6 */

undefined8 FUN_1400ea600(longlong param_1)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  char cVar11;
  char cVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int *piVar15;
  undefined1 auStack_e8 [32];
  char local_c8;
  char local_c7;
  char local_c6;
  ushort local_c4;
  int local_b8 [32];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_e8;
  FUN_1405f43a0(local_b8);
  local_c8 = '\0';
  local_c7 = '\0';
  local_c6 = '\0';
  local_c4 = 0;
  cVar6 = '\0';
  cVar11 = '\0';
  cVar12 = '\0';
  if (*(short *)(param_1 + 0xf4) != 0) {
    do {
      uVar9 = 0;
      uVar13 = (ulonglong)local_c4;
      iVar4 = *(int *)(*(longlong *)(param_1 + 0xf8) + uVar13 * 0x10);
      if (iVar4 == 0x63767420) {
        piVar15 = (int *)&DAT_14064eb90;
        local_c8 = '\x01';
LAB_1400ea6df:
        uVar14 = uVar9;
        do {
          uVar10 = 0;
          if (*(int *)(*(longlong *)(param_1 + 0xf8) + 0xc + uVar13 * 0x10) == piVar15[1]) {
            if ((int)uVar9 == 0) {
              uVar9 = uVar10;
              if ((*(code **)(param_1 + 0x2a0) != (code *)0x0) &&
                 (iVar4 = (**(code **)(param_1 + 0x2a0))
                                    (param_1,*(undefined4 *)
                                              (*(longlong *)(param_1 + 0xf8) + uVar13 * 0x10),
                                     *(undefined8 *)(param_1 + 0xa0),0), iVar4 == 0)) {
                uVar1 = *(undefined8 *)(param_1 + 0xa0);
                uVar7 = *(uint *)(*(longlong *)(param_1 + 0xf8) + 0xc + uVar13 * 0x10);
                iVar4 = FUN_1400d0de0(uVar1,uVar7);
                if (iVar4 == 0) {
                  if (3 < uVar7) {
                    uVar10 = (ulonglong)((uVar7 - 4 >> 2) + 1);
                    do {
                      iVar4 = FUN_1400d1000(uVar1);
                      uVar9 = (ulonglong)(uint)((int)uVar9 + iVar4);
                      uVar7 = uVar7 - 4;
                      uVar10 = uVar10 - 1;
                    } while (uVar10 != 0);
                  }
                  if (uVar7 != 0) {
                    bVar8 = 0x18;
                    do {
                      bVar3 = FUN_1400d0fe0(uVar1);
                      bVar2 = bVar8 & 0x1f;
                      bVar8 = bVar8 - 8;
                      uVar9 = (ulonglong)((int)uVar9 + ((uint)bVar3 << bVar2));
                      uVar7 = uVar7 - 1;
                    } while (uVar7 != 0);
                  }
                  FUN_1400d0f00(uVar1);
                }
              }
            }
            if (*piVar15 == (int)uVar9) {
              local_b8[uVar14] = local_b8[uVar14] + 1;
            }
            if (local_b8[uVar14] == 3) {
              return 1;
            }
          }
          uVar14 = uVar14 + 1;
          piVar15 = piVar15 + 6;
        } while ((longlong)uVar14 < 0x1d);
      }
      else {
        if (iVar4 == 0x6670676d) {
          piVar15 = &DAT_14064eb98;
          local_c7 = '\x01';
          goto LAB_1400ea6df;
        }
        if (iVar4 == 0x70726570) {
          piVar15 = &DAT_14064eba0;
          local_c6 = '\x01';
          goto LAB_1400ea6df;
        }
      }
      local_c4 = local_c4 + 1;
    } while (local_c4 < *(ushort *)(param_1 + 0xf4));
    cVar6 = local_c8;
    cVar11 = local_c7;
    cVar12 = local_c6;
  }
  piVar15 = local_b8;
  piVar5 = &DAT_14064eb9c;
  while( true ) {
    if ((cVar6 == '\0') && (piVar5[-2] == 0)) {
      *piVar15 = *piVar15 + 1;
    }
    if ((cVar11 == '\0') && (*piVar5 == 0)) {
      *piVar15 = *piVar15 + 1;
    }
    if ((cVar12 == '\0') && (piVar5[2] == 0)) {
      *piVar15 = *piVar15 + 1;
    }
    if (*piVar15 == 3) break;
    piVar5 = piVar5 + 6;
    piVar15 = piVar15 + 1;
    if (0x14064ee53 < (longlong)piVar5) {
      return 0;
    }
  }
  return 1;
}



/* 1400ea8a0  FUN_1400ea8a0  size=433 */

/* [analysis] engine; 433 bytes, 112 instrs, 11 branches; callers: 3, callees: 2 */

void FUN_1400ea8a0(int param_1,int param_2,int param_3,int param_4,longlong param_5,longlong param_6
                  )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong local_58;
  
  if (param_1 <= param_2) {
    lVar9 = (longlong)param_4;
    lVar11 = (longlong)param_1;
    local_58 = 0;
    lVar8 = (longlong)param_3;
    do {
      param_5 = param_5 + local_58;
      param_6 = param_6 + local_58;
      lVar10 = lVar9;
      if (*(int *)(param_5 + lVar8 * 8) <= *(int *)(param_5 + lVar9 * 8)) {
        lVar10 = lVar8;
        lVar8 = lVar9;
      }
      lVar9 = lVar8;
      lVar8 = lVar10;
      iVar1 = *(int *)(param_5 + lVar9 * 8);
      iVar2 = *(int *)(param_6 + lVar9 * 8);
      iVar3 = *(int *)(param_5 + lVar8 * 8);
      iVar4 = *(int *)(param_6 + lVar8 * 8);
      if (iVar3 == iVar1) {
        if (iVar4 == iVar2) {
          uVar5 = 0;
          goto LAB_1400ea99b;
        }
      }
      else {
        uVar5 = FUN_1400cc460(iVar2 - iVar4,iVar1 - iVar3);
LAB_1400ea99b:
        if (lVar11 <= param_2) {
          piVar7 = (int *)(param_6 + lVar11 * 8);
          lVar10 = (param_2 - lVar11) + 1;
          do {
            iVar6 = *(int *)((param_5 - param_6) + (longlong)piVar7);
            if (iVar3 < iVar6) {
              if (iVar6 < iVar1) {
                iVar6 = FUN_1400cea40(iVar6 - iVar3,uVar5);
                iVar6 = iVar6 + iVar4;
              }
              else {
                iVar6 = iVar6 + (iVar2 - iVar1);
              }
            }
            else {
              iVar6 = iVar6 + (iVar4 - iVar3);
            }
            *piVar7 = iVar6;
            piVar7 = piVar7 + 2;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
      }
      local_58 = local_58 + 4;
    } while (local_58 < 5);
  }
  return;
}



/* 1400eaa60  FUN_1400eaa60  size=300 */

/* [analysis] engine; 300 bytes, 85 instrs, 6 branches; callers: 2, callees: 5 */

ulonglong FUN_1400eaa60(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int *piVar5;
  uint local_res8 [2];
  uint local_res10 [2];
  
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  local_res8[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x63767420,param_2,local_res10);
  uVar4 = 0;
  if (local_res8[0] != 0) {
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    *(undefined8 *)(param_1 + 0x3d8) = 0;
    return 0;
  }
  *(uint *)(param_1 + 0x3d0) = local_res10[0] >> 1;
  uVar2 = FUN_1400d3cc0(uVar2,4,0,local_res10[0] >> 1,0,local_res8);
  *(undefined8 *)(param_1 + 0x3d8) = uVar2;
  uVar3 = (ulonglong)local_res8[0];
  if ((local_res8[0] == 0) &&
     (uVar3 = FUN_1400d0de0(param_2,*(int *)(param_1 + 0x3d0) * 2), (int)uVar3 == 0)) {
    piVar5 = *(int **)(param_1 + 0x3d8);
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x3d0);
    if (piVar5 + uVar3 < piVar5) {
      uVar3 = 0;
    }
    local_res8[0] = 0;
    if (uVar3 != 0) {
      do {
        sVar1 = FUN_1400d10a0(param_2);
        uVar4 = uVar4 + 1;
        *piVar5 = (int)sVar1 << 6;
        piVar5 = piVar5 + 1;
      } while (uVar4 < uVar3);
    }
    FUN_1400d0f00(param_2);
    if (*(char *)(param_1 + 0x409) != '\0') {
      uVar4 = FUN_1400ead40(param_1,param_2);
      return uVar4;
    }
    uVar3 = (ulonglong)local_res8[0];
  }
  return uVar3;
}



/* 1400eab90  FUN_1400eab90  size=427 */

/* [analysis] engine; 427 bytes, 120 instrs, 17 branches; callers: 1, callees: 2 */

undefined8 FUN_1400eab90(longlong param_1,longlong param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  sbyte sVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint local_res8 [2];
  
  uVar5 = (**(code **)(param_1 + 0x2a0))(param_1,0x676c7966,param_2,param_1 + 0x400);
  if ((char)uVar5 == -0x72) {
    *(undefined4 *)(param_1 + 0x400) = 0;
    uVar2 = 0;
  }
  else {
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x50) == 0) {
      uVar2 = FUN_1400d1270(param_2);
    }
    else {
      uVar2 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x404) = uVar2;
  iVar3 = (**(code **)(param_1 + 0x2a0))(param_1,0x6c6f6361,param_2,local_res8);
  if (iVar3 != 0) {
    return 0x90;
  }
  if (*(short *)(param_1 + 0x132) == 0) {
    sVar6 = 1;
    if (0x1ffff < local_res8[0]) {
      local_res8[0] = 0x1ffff;
    }
    uVar4 = local_res8[0] >> 1;
  }
  else {
    sVar6 = 2;
    if (0x3ffff < local_res8[0]) {
      local_res8[0] = 0x3ffff;
    }
    uVar4 = local_res8[0] >> 2;
  }
  *(uint *)(param_1 + 0x434) = uVar4;
  uVar10 = *(uint *)(param_1 + 0x10) + 1;
  if ((uVar4 == uVar10) || (*(uint *)(param_1 + 0x10) < uVar4)) goto LAB_1400ead1b;
  uVar10 = uVar10 << sVar6;
  uVar9 = *(ulonglong *)(param_1 + 0xf8);
  uVar8 = (ulonglong)*(ushort *)(param_1 + 0xf4) * 0x10 + uVar9;
  iVar3 = FUN_1400d1270(param_2);
  bVar1 = false;
  uVar4 = 0x7fffffff;
  if (uVar9 < uVar8) {
    do {
      uVar7 = *(int *)(uVar9 + 8) - iVar3;
      if ((0 < (int)uVar7) && ((int)uVar7 < (int)uVar4)) {
        bVar1 = true;
        uVar4 = uVar7;
      }
      uVar9 = uVar9 + 0x10;
    } while (uVar9 < uVar8);
    if (!bVar1) goto LAB_1400eace0;
  }
  else {
LAB_1400eace0:
    uVar4 = *(int *)(param_2 + 8) - iVar3;
  }
  if (uVar4 < uVar10) {
    iVar3 = *(int *)(param_1 + 0x434) + -1;
    if (*(int *)(param_1 + 0x434) == 0) {
      iVar3 = 0;
    }
    *(int *)(param_1 + 0x10) = iVar3;
  }
  else {
    *(int *)(param_1 + 0x434) = *(int *)(param_1 + 0x10) + 1;
    local_res8[0] = uVar10;
  }
LAB_1400ead1b:
  uVar5 = FUN_1400d0f50(param_2,local_res8[0],param_1 + 0x438);
  return uVar5;
}



/* 1400ead40  FUN_1400ead40  size=1464 */

/* [analysis] engine; 1464 bytes, 410 instrs, 56 branches; callers: 2, callees: 12 */

int FUN_1400ead40(longlong param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined4 *puVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint *puVar17;
  longlong lVar18;
  ushort *puVar19;
  int local_res18 [2];
  uint local_res20 [2];
  uint local_b8;
  ushort *local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  ushort *local_80;
  longlong local_78;
  longlong local_70;
  int local_68;
  uint local_64;
  uint local_60;
  uint *local_58;
  undefined4 *local_50;
  
  puVar17 = *(uint **)(param_1 + 0x410);
  lVar3 = param_2[6];
  local_78 = 0;
  lVar10 = 0;
  local_70 = 0;
  lVar18 = 0;
  local_90 = 0;
  local_98 = (ushort *)0x0;
  local_80 = (ushort *)0x0;
  local_58 = puVar17;
  if ((((puVar17 == (uint *)0x0) || (*(longlong *)(param_1 + 0x3d8) == 0)) ||
      (local_res18[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x63766172,param_2,local_res20),
      local_res18[0] != 0)) ||
     (local_res18[0] = FUN_1400d0de0(param_2,local_res20[0]), local_res18[0] != 0)) {
    local_res18[0] = 0;
    local_98 = (ushort *)0x0;
  }
  else {
    lVar12 = param_2[7];
    lVar4 = *param_2;
    iVar8 = FUN_1400d1000(param_2);
    if (iVar8 == 0x10000) {
      lVar10 = FUN_1400d3cc0(lVar3,4,0,*puVar17,0,local_res18);
      if (((local_res18[0] == 0) &&
          (local_78 = FUN_1400d3cc0(lVar3,4,0,*puVar17,0,local_res18), local_res18[0] == 0)) &&
         (local_70 = FUN_1400d3cc0(lVar3,4,0,*puVar17,0,local_res18), local_res18[0] == 0)) {
        uVar5 = FUN_1400d10a0(param_2);
        uVar6 = FUN_1400d10a0(param_2);
        local_84 = uVar5 & 0xfff;
        if (local_res20[0] < (uint)uVar6 + local_84 * 4) {
          local_res18[0] = 8;
          lVar18 = 0;
        }
        else {
          local_b8 = (uint)uVar6 + ((int)lVar12 - (int)lVar4);
          if ((short)uVar5 < 0) {
            uVar13 = (int)param_2[7] - (int)*param_2;
            if (local_b8 < (uint)((int)param_2[8] - (int)*param_2)) {
              lVar18 = (ulonglong)local_b8 + *param_2;
            }
            else {
              lVar18 = param_2[8];
            }
            param_2[7] = lVar18;
            local_98 = (ushort *)FUN_1400e9330(param_2,local_res20[0],&local_90);
            local_b8 = (int)param_2[7] - (int)*param_2;
            if (uVar13 < (uint)((int)param_2[8] - (int)*param_2)) {
              lVar18 = (ulonglong)uVar13 + *param_2;
            }
            else {
              lVar18 = param_2[8];
            }
            param_2[7] = lVar18;
          }
          lVar18 = FUN_1400d3cc0(lVar3,4,0,*(undefined4 *)(param_1 + 0x3d0),0,local_res18);
          if (local_res18[0] == 0) {
            local_88 = 0;
            if (local_84 != 0) {
              do {
                uVar16 = 0;
                uVar5 = FUN_1400d10a0(param_2);
                local_60 = (uint)uVar5;
                uVar5 = FUN_1400d10a0(param_2);
                if ((short)uVar5 < 0) {
                  uVar15 = uVar16;
                  if (*puVar17 != 0) {
                    do {
                      sVar7 = FUN_1400d10a0(param_2);
                      uVar13 = (int)uVar15 + 1;
                      *(int *)(lVar10 + uVar15 * 4) = (int)sVar7 << 2;
                      uVar15 = (ulonglong)uVar13;
                    } while (uVar13 < *puVar17);
                  }
                }
                else {
                  if (puVar17[0x1a] <= (uVar5 & 0xfff)) {
                    local_res18[0] = 8;
                    goto LAB_1400eb25f;
                  }
                  if (*(longlong *)(puVar17 + 0x1c) == 0) {
                    local_res18[0] = 8;
                    goto LAB_1400eb25f;
                  }
                  FUN_1405f3b80(lVar10,*(longlong *)(puVar17 + 0x1c) +
                                       (ulonglong)((uVar5 & 0xfff) * *puVar17) * 4,
                                (ulonglong)*puVar17 << 2);
                }
                lVar12 = local_78;
                if ((uVar5 >> 0xe & 1) != 0) {
                  uVar13 = 0;
                  uVar15 = uVar16;
                  if (*puVar17 != 0) {
                    do {
                      sVar7 = FUN_1400d10a0(param_2);
                      uVar14 = (int)uVar15 + 1;
                      *(int *)(lVar12 + uVar15 * 4) = (int)sVar7 << 2;
                      uVar13 = *puVar17;
                      uVar15 = (ulonglong)uVar14;
                    } while (uVar14 < uVar13);
                  }
                  lVar12 = local_70;
                  uVar15 = uVar16;
                  if (uVar13 != 0) {
                    do {
                      sVar7 = FUN_1400d10a0(param_2);
                      uVar13 = (int)uVar15 + 1;
                      *(int *)(lVar12 + uVar15 * 4) = (int)sVar7 << 2;
                      uVar15 = (ulonglong)uVar13;
                    } while (uVar13 < *puVar17);
                  }
                }
                iVar8 = FUN_1400e7b20(puVar17,uVar5,lVar10,local_78,local_70);
                local_68 = iVar8;
                if (iVar8 != 0) {
                  local_64 = (int)param_2[7] - (int)*param_2;
                  if (local_b8 < (uint)((int)param_2[8] - (int)*param_2)) {
                    lVar12 = (ulonglong)local_b8 + *param_2;
                  }
                  else {
                    lVar12 = param_2[8];
                  }
                  param_2[7] = lVar12;
                  if ((uVar5 >> 0xd & 1) == 0) {
                    local_8c = local_90;
                    puVar19 = local_98;
                  }
                  else {
                    local_80 = (ushort *)FUN_1400e9330(param_2,local_res20[0],&local_8c);
                    puVar19 = local_80;
                  }
                  uVar14 = local_8c;
                  uVar13 = local_8c;
                  if (local_8c == 0) {
                    uVar13 = *(uint *)(param_1 + 0x3d0);
                  }
                  puVar11 = (undefined4 *)FUN_1400e91f0(param_2,local_res20[0],uVar13);
                  iVar2 = local_68;
                  local_50 = puVar11;
                  if ((puVar19 == (ushort *)0x0) || (puVar11 == (undefined4 *)0x0)) {
LAB_1400eb1b4:
                    puVar11 = local_50;
                    if (local_80 != (ushort *)0xffffffffffffffff) {
                      FUN_1400d3bb0(lVar3,local_80);
                      local_80 = (ushort *)0x0;
                    }
                  }
                  else {
                    if (local_80 != (ushort *)0xffffffffffffffff) {
                      if (uVar14 != 0) {
                        uVar16 = (ulonglong)uVar14;
                        do {
                          if ((uint)*puVar19 < *(uint *)(param_1 + 0x3d0)) {
                            piVar1 = (int *)(lVar18 + (ulonglong)*puVar19 * 4);
                            iVar8 = *piVar1;
                            iVar9 = FUN_1400cea40(*puVar11,iVar2);
                            *piVar1 = iVar9 + iVar8;
                          }
                          puVar19 = puVar19 + 1;
                          puVar11 = puVar11 + 1;
                          uVar16 = uVar16 - 1;
                        } while (uVar16 != 0);
                        puVar17 = local_58;
                      }
                      goto LAB_1400eb1b4;
                    }
                    if ((uVar14 == *(uint *)(param_1 + 0x3d0)) && (*(uint *)(param_1 + 0x3d0) != 0))
                    {
                      do {
                        iVar2 = *(int *)(lVar18 + uVar16 * 4);
                        lVar12 = uVar16 * 4;
                        iVar9 = FUN_1400cea40(puVar11[uVar16],iVar8);
                        uVar13 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar13;
                        *(int *)(lVar18 + lVar12) = iVar9 + iVar2;
                      } while (uVar13 < *(uint *)(param_1 + 0x3d0));
                      puVar17 = local_58;
                    }
                  }
                  FUN_1400d3bb0(lVar3,puVar11);
                  if (local_64 < (uint)((int)param_2[8] - (int)*param_2)) {
                    lVar12 = (ulonglong)local_64 + *param_2;
                  }
                  else {
                    lVar12 = param_2[8];
                  }
                  param_2[7] = lVar12;
                }
                local_88 = local_88 + 1;
                local_b8 = local_b8 + local_60;
              } while (local_88 < local_84);
            }
            uVar16 = 0;
            if (*(int *)(param_1 + 0x3d0) != 0) {
              do {
                uVar13 = (int)uVar16 + 1;
                piVar1 = (int *)(*(longlong *)(param_1 + 0x3d8) + uVar16 * 4);
                *piVar1 = *piVar1 + (*(int *)(uVar16 * 4 + lVar18) + 0x200 >> 10);
                uVar16 = (ulonglong)uVar13;
              } while (uVar13 < *(uint *)(param_1 + 0x3d0));
            }
          }
        }
      }
    }
    else {
      local_res18[0] = 0;
    }
LAB_1400eb25f:
    FUN_1400d0f00(param_2);
    if (local_98 == (ushort *)0xffffffffffffffff) goto LAB_1400eb27d;
  }
  FUN_1400d3bb0(lVar3,local_98);
LAB_1400eb27d:
  FUN_1400d3bb0(lVar3,lVar10);
  FUN_1400d3bb0(lVar3,local_78);
  FUN_1400d3bb0(lVar3,local_70);
  FUN_1400d3bb0(lVar3,lVar18);
  FUN_1400cdcb0(param_1 + 0xa8,&LAB_1400ea880,0);
  return local_res18[0];
}



/* 1400eb300  FUN_1400eb300  size=169 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 169 bytes, 47 instrs, 4 branches; callers: 2, callees: 1 */

void FUN_1400eb300(longlong *param_1,undefined4 param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  plVar1 = *(longlong **)(*(longlong *)(*param_1 + 0xd0) + 0x50);
  if ((plVar1 != (longlong *)0x0) && (*(code **)(*plVar1 + 0x10) != (code *)0x0)) {
    local_28 = (undefined4)param_1[9];
    local_20 = *(uint *)((longlong)param_1 + 0x4c);
    local_24 = 0;
    local_1c = 0;
    iVar2 = (**(code **)(*plVar1 + 0x10))(plVar1[1],param_2,0,&local_28);
    if (iVar2 == 0) {
      *(int *)(param_1 + 9) = (int)(short)local_28;
      *(uint *)((longlong)param_1 + 0x4c) = local_20 & 0xffff;
      param_1[0x21] = 0;
      if (*(char *)((longlong)param_1 + 0x54) == '\0') {
        *(undefined1 *)((longlong)param_1 + 0x54) = 1;
        *(uint *)(param_1 + 10) = local_20 & 0xffff;
      }
    }
  }
  return;
}



/* 1400eb3b0  FUN_1400eb3b0  size=131 */

/* [analysis] engine; 131 bytes, 36 instrs, 1 branches; callers: 3, callees: 1 */

void FUN_1400eb3b0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    FUN_1400d3bb0(lVar1,param_1[6]);
    param_1[6] = 0;
    FUN_1400d3bb0(lVar1,param_1[5]);
    param_1[5] = 0;
    FUN_1400d3bb0(lVar1,param_1[3]);
    param_1[3] = 0;
    FUN_1400d3bb0(lVar1,param_1[2]);
    param_1[2] = 0;
    FUN_1400d3bb0(lVar1,param_1[4]);
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}



/* 1400eb440  FUN_1400eb440  size=287 */

/* [analysis] engine; 287 bytes, 82 instrs, 11 branches; callers: 1, callees: 2 */

undefined4 FUN_1400eb440(longlong param_1,uint param_2,int *param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((*(char *)(param_1 + 0x409) != '\0') && (lVar3 = *(longlong *)(param_1 + 0x410), lVar3 != 0))
  {
    if (param_4 == '\0') {
      if (*(char *)(lVar3 + 0x40) == '\0') {
        uVar1 = FUN_1400e88e0(param_1,0);
        *(undefined4 *)(*(longlong *)(param_1 + 0x410) + 0x44) = uVar1;
        lVar3 = *(longlong *)(param_1 + 0x410);
      }
      if (*(char *)(lVar3 + 0x41) == '\0') {
        return *(undefined4 *)(lVar3 + 0x44);
      }
      lVar3 = *(longlong *)(lVar3 + 0x48);
    }
    else {
      if (*(char *)(lVar3 + 0x50) == '\0') {
        uVar1 = FUN_1400e88e0(param_1,1);
        *(undefined4 *)(*(longlong *)(param_1 + 0x410) + 0x54) = uVar1;
        lVar3 = *(longlong *)(param_1 + 0x410);
      }
      if (*(char *)(lVar3 + 0x51) == '\0') {
        return *(undefined4 *)(lVar3 + 0x54);
      }
      lVar3 = *(longlong *)(lVar3 + 0x58);
    }
    if (*(longlong *)(lVar3 + 0x30) == 0) {
      uVar1 = 0;
      if (**(uint **)(lVar3 + 8) <= param_2) {
        return 6;
      }
    }
    else {
      if (*(uint *)(lVar3 + 0x20) <= param_2) {
        param_2 = *(uint *)(lVar3 + 0x20) - 1;
      }
      uVar4 = (ulonglong)param_2;
      param_2 = *(uint *)(uVar4 * 4 + *(longlong *)(lVar3 + 0x30));
      uVar1 = *(undefined4 *)(uVar4 * 4 + *(longlong *)(lVar3 + 0x28));
    }
    iVar2 = FUN_1400e7d40(param_1,lVar3,uVar1,param_2);
    *param_3 = *param_3 + iVar2;
  }
  return 0;
}



/* 1400eb560  FUN_1400eb560  size=488 */

/* [analysis] engine; 488 bytes, 130 instrs, 18 branches; callers: 1, callees: 1 */

void FUN_1400eb560(short *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  short local_40;
  
  if (*param_1 != 0) {
    lVar5 = 0;
    iVar6 = 0;
    local_40 = 0;
    do {
      sVar2 = *(short *)(*(longlong *)(param_1 + 0xc) + (longlong)local_40 * 2);
      uVar10 = (ulonglong)sVar2;
      iVar7 = iVar6;
      for (; (lVar5 <= (longlong)uVar10 && (*(char *)(lVar5 + param_4) == '\0')); lVar5 = lVar5 + 1)
      {
        iVar7 = iVar7 + 1;
      }
      iVar8 = iVar7;
      if (iVar7 <= sVar2) {
        iVar8 = iVar7 + 1;
        lVar5 = lVar5 + 1;
        uVar11 = uVar10;
        iVar12 = iVar7;
        if (lVar5 <= (longlong)uVar10) {
          do {
            if (*(char *)(lVar5 + param_4) != '\0') {
              FUN_1400ea8a0(iVar12 + 1,iVar8 + -1,iVar12,iVar8,param_3,param_2);
              iVar12 = iVar8;
            }
            iVar8 = iVar8 + 1;
            lVar5 = lVar5 + 1;
          } while (lVar5 <= (longlong)uVar10);
          uVar11 = (ulonglong)(uint)(int)sVar2;
        }
        if (iVar12 == iVar7) {
          lVar4 = (longlong)iVar12;
          iVar9 = *(int *)(param_2 + lVar4 * 8) - *(int *)(param_3 + lVar4 * 8);
          iVar7 = *(int *)(param_2 + 4 + lVar4 * 8) - *(int *)(param_3 + 4 + lVar4 * 8);
          if ((iVar9 != 0) || (iVar7 != 0)) {
            for (lVar3 = (longlong)iVar6; lVar3 < lVar4; lVar3 = lVar3 + 1) {
              piVar1 = (int *)(param_2 + lVar3 * 8);
              *piVar1 = *piVar1 + iVar9;
              piVar1 = (int *)(param_2 + 4 + lVar3 * 8);
              *piVar1 = *piVar1 + iVar7;
            }
            for (lVar4 = (longlong)(iVar12 + 1); lVar4 <= (longlong)uVar10; lVar4 = lVar4 + 1) {
              piVar1 = (int *)(param_2 + lVar4 * 8);
              *piVar1 = *piVar1 + iVar9;
              piVar1 = (int *)(param_2 + 4 + lVar4 * 8);
              *piVar1 = *piVar1 + iVar7;
            }
          }
        }
        else {
          FUN_1400ea8a0(iVar12 + 1,uVar11 & 0xffffffff,iVar12,iVar7,param_3,param_2);
          if (0 < iVar7) {
            FUN_1400ea8a0(iVar6,iVar7 + -1,iVar12,iVar7,param_3,param_2);
          }
        }
      }
      iVar6 = iVar8;
      local_40 = local_40 + 1;
    } while (local_40 < *param_1);
  }
  return;
}



/* 1400eb750  FUN_1400eb750  size=936 */

/* [analysis] engine; 936 bytes, 224 instrs, 37 branches; callers: 1, callees: 5 */

ulonglong FUN_1400eb750(longlong *param_1,longlong param_2,longlong param_3,uint param_4,
                       char param_5)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  byte local_res20;
  
  lVar2 = *(longlong *)(param_3 + 8);
  uVar9 = param_4 >> 7;
  local_res20 = (byte)uVar9 & 1;
  lVar3 = *(longlong *)(lVar2 + 0x90);
  lVar4 = *(longlong *)(lVar2 + 0xa0);
  FUN_1405f43a0(param_1,0);
  if (param_5 != '\0') goto LAB_1400ebabd;
  if ((param_4 & 2) == 0) {
    uVar8 = *(uint *)(param_2 + 0x198);
    uVar7 = (ulonglong)uVar8;
    bVar13 = false;
    if ((int)uVar8 < 0) {
      uVar7 = FUN_1400ebf80(param_2,uVar9 & 1);
LAB_1400eb80e:
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar8 = *(uint *)(param_2 + 0x19c);
      uVar7 = (ulonglong)uVar8;
      if ((int)uVar8 < 0) {
        uVar8 = 0;
        if (*(short *)(param_2 + 0x15c) != 0) {
          do {
            uVar7 = (ulonglong)uVar8;
            uVar8 = uVar8 + 1;
            lVar5 = uVar7 * 8;
            *(undefined4 *)(lVar5 + *(longlong *)(param_2 + 0x160)) = 0;
            *(undefined4 *)(lVar5 + 4 + *(longlong *)(param_2 + 0x160)) = 0;
            *(undefined4 *)(lVar5 + *(longlong *)(param_2 + 0x168)) = 0;
            *(undefined4 *)(lVar5 + 4 + *(longlong *)(param_2 + 0x168)) = 0;
          } while (uVar8 < *(ushort *)(param_2 + 0x15c));
        }
        uVar8 = 0;
        if (*(short *)(param_2 + 0x140) != 0) {
          do {
            uVar7 = (ulonglong)uVar8;
            uVar8 = uVar8 + 1;
            *(undefined4 *)(*(longlong *)(param_2 + 0x148) + uVar7 * 4) = 0;
          } while (uVar8 < *(ushort *)(param_2 + 0x140));
        }
        *(undefined8 *)(param_2 + 0xf0) = 0x4000000000000000;
        *(undefined8 *)(param_2 + 0xf8) = 0x4000000040000000;
        *(undefined8 *)(param_2 + 0x100) = 0x100000000;
        *(undefined8 *)(param_2 + 0x108) = 0x100000040;
        *(undefined4 *)(param_2 + 0x110) = 1;
        *(undefined4 *)(param_2 + 0x114) = 0x44;
        *(undefined4 *)(param_2 + 0x118) = 0;
        *(undefined4 *)(param_2 + 0x11c) = 0;
        *(undefined4 *)(param_2 + 0x120) = 0x30009;
        *(undefined4 *)(param_2 + 0x124) = 0;
        *(undefined4 *)(param_2 + 0x128) = 0;
        *(undefined4 *)(param_2 + 300) = 0x10001;
        *(undefined4 *)(param_2 + 0x130) = 1;
        uVar7 = FUN_1400ec6f0(param_2,uVar9 & 1);
        uVar8 = (uint)uVar7;
      }
      if (uVar8 != 0) {
        return uVar7;
      }
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x19c);
      if ((int)uVar1 < 0) goto LAB_1400eb80e;
      if (uVar8 != 0) {
        return uVar7;
      }
      if (uVar1 != 0) {
        return (ulonglong)uVar1;
      }
    }
    lVar5 = *(longlong *)(param_2 + 400);
    if (lVar5 == 0) {
      return 0x99;
    }
    if (*(int *)(lVar3 + 0x78) == 0x28) {
      uVar9 = param_4 & 0xf0000;
      bVar10 = uVar9 != 0x20000;
      if ((uVar9 == 0x20000) || ((param_4 & 0x70000) != 0)) {
        cVar11 = '\0';
      }
      else {
        cVar11 = '\x01';
      }
      if ((uVar9 == 0x20000) || ((param_4 >> 0x12 & 1) == 0)) goto LAB_1400eb959;
      uVar6 = 1;
    }
    else {
      bVar10 = false;
      cVar11 = '\0';
LAB_1400eb959:
      uVar6 = 0;
    }
    *(undefined1 *)(lVar5 + 0x372) = uVar6;
    if (*(int *)(lVar3 + 0x78) == 0x28) {
      if ((bVar10 == false) && ((param_4 & 0xf0000) != 0x20000)) {
        bVar12 = true;
      }
      else {
        bVar12 = false;
      }
    }
    else {
      bVar12 = (param_4 & 0xf0000) != 0x20000;
    }
    uVar7 = FUN_1400e30c0(lVar5,lVar2);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if (*(int *)(lVar3 + 0x78) == 0x28) {
      bVar13 = bVar10 != (bool)*(char *)(lVar5 + 0x371);
      if (bVar13) {
        *(bool *)(lVar5 + 0x371) = bVar10;
      }
      if (cVar11 != *(char *)(lVar5 + 0x376)) {
        *(char *)(lVar5 + 0x376) = cVar11;
        bVar13 = true;
      }
    }
    if (bVar12 == (bool)*(char *)(lVar5 + 0x370)) {
      if (bVar13) goto LAB_1400eb9f6;
    }
    else {
      *(bool *)(lVar5 + 0x370) = bVar12;
LAB_1400eb9f6:
      uVar7 = FUN_1400ec6f0(param_2,local_res20);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    uVar9 = param_4 | 2;
    if ((*(byte *)(lVar5 + 500) & 1) == 0) {
      uVar9 = param_4;
    }
    param_4 = uVar9;
    if ((*(byte *)(lVar5 + 500) & 2) != 0) {
      *(undefined8 *)(lVar5 + 0x1c0) = 0x4000000000000000;
      *(undefined8 *)(lVar5 + 0x1c8) = 0x4000000040000000;
      *(undefined8 *)(lVar5 + 0x1d0) = 0x100000000;
      *(undefined8 *)(lVar5 + 0x1d8) = 0x100000040;
      *(undefined4 *)(lVar5 + 0x1e0) = 1;
      *(undefined4 *)(lVar5 + 0x1e4) = 0x44;
      *(undefined4 *)(lVar5 + 0x1e8) = 0;
      *(undefined4 *)(lVar5 + 0x1ec) = 0;
      *(undefined8 *)(lVar5 + 0x1f0) = 0x30009;
      *(undefined8 *)(lVar5 + 0x1f8) = 0x1000100000000;
      *(undefined4 *)(lVar5 + 0x200) = 1;
    }
    *(byte *)(lVar5 + 0x315) = (byte)(param_4 >> 7) & 1;
    param_1[0x1d] = lVar5;
    param_1[0x1e] = *(longlong *)(lVar5 + 0x238);
  }
  lVar3 = **(longlong **)(param_3 + 0xf0);
  FUN_1400cdac0(lVar3);
  param_1[3] = lVar3;
LAB_1400ebabd:
  *(uint *)(param_1 + 4) = param_4;
  *param_1 = lVar2;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[5] = lVar4;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  return 0;
}



/* 1400ebb00  FUN_1400ebb00  size=148 */

/* [analysis] engine; 148 bytes, 37 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_1400ebb00(longlong *param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) == 0x28) &&
       (lVar1 = param_1[0x1d], lVar1 != 0)) && (*(char *)(lVar1 + 0x371) != '\0')) &&
     (*(char *)(lVar1 + 0x376) != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar3 = (int)param_1[7] - (int)param_1[9];
  *(int *)(param_1 + 0xb) = iVar3;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  *(int *)(param_1 + 0xc) = iVar3 + *(int *)((longlong)param_1 + 0x4c);
  iVar3 = *(int *)((longlong)param_1 + 0x4c) / 2;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  if (!bVar2) {
    iVar3 = 0;
  }
  iVar4 = (int)param_1[0x21] + *(int *)((longlong)param_1 + 0x44);
  *(int *)((longlong)param_1 + 0x114) = iVar4;
  *(int *)((longlong)param_1 + 0x11c) = iVar4 - *(int *)((longlong)param_1 + 0x10c);
  *(int *)(param_1 + 0x22) = iVar3;
  *(int *)(param_1 + 0x23) = iVar3;
  return;
}



/* 1400ebba0  FUN_1400ebba0  size=768 */

/* [analysis] engine; 768 bytes, 206 instrs, 36 branches; callers: 4, callees: 8 */

ulonglong FUN_1400ebba0(longlong param_1,uint param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  uint local_48 [2];
  undefined8 local_40;
  
  uVar18 = *(undefined8 *)(param_1 + 0x98);
  iVar15 = 0;
  local_48[0] = 0;
  bVar8 = false;
  *(undefined1 *)(param_1 + 0x409) = 0;
  local_40 = uVar18;
  if (*(longlong *)(param_1 + 0x410) == 0) {
    uVar9 = FUN_1400df0e0(param_1,0);
    local_48[0] = (uint)uVar9;
    if (local_48[0] != 0) {
      return uVar9;
    }
  }
  puVar3 = *(uint **)(param_1 + 0x410);
  uVar13 = 0;
  puVar4 = *(uint **)(puVar3 + 6);
  if (*puVar4 < param_2) {
    param_2 = *puVar4;
  }
  uVar9 = (ulonglong)param_2;
  if (param_2 != 0) {
    piVar12 = param_3;
    do {
      if (0x20000 < *piVar12 + 0x10000U) {
        return 6;
      }
      uVar13 = uVar13 + 1;
      piVar12 = piVar12 + 1;
    } while (uVar13 < param_2);
  }
  if ((*(char *)(param_1 + 0x408) == '\0') && (*(longlong *)(puVar3 + 0x20) == 0)) {
    uVar10 = FUN_1400e85f0(param_1);
    local_48[0] = (uint)uVar10;
    if (local_48[0] != 0) {
      return uVar10;
    }
  }
  if (*(longlong *)(puVar3 + 2) == 0) {
    uVar11 = FUN_1400d3cc0(uVar18);
    *(undefined8 *)(puVar3 + 2) = uVar11;
    if (local_48[0] != 0) {
      return (ulonglong)local_48[0];
    }
    bVar8 = true;
  }
  lVar5 = *(longlong *)(puVar3 + 4);
  if (lVar5 == 0) {
    uVar11 = FUN_1400d3cc0(uVar18,4,0,*puVar4,0,local_48);
    *(undefined8 *)(puVar3 + 4) = uVar11;
    if (local_48[0] != 0) {
      return (ulonglong)local_48[0];
    }
    iVar15 = 1;
  }
  else {
    bVar7 = false;
    bVar6 = false;
    uVar10 = 0;
    if (param_2 != 0) {
      do {
        if (*(int *)(uVar10 * 4 + lVar5) != param_3[uVar10]) {
          iVar15 = 2;
          bVar7 = true;
          bVar6 = true;
          break;
        }
        uVar13 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar13;
      } while (uVar13 < param_2);
    }
    piVar12 = (int *)(lVar5 + uVar10 * 4);
    uVar13 = *puVar4;
    uVar14 = (uint)uVar10;
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
      if (uVar14 < uVar13) {
        uVar16 = (ulonglong)(uVar13 - uVar14);
        bVar6 = bVar7;
        do {
          iVar2 = *piVar12;
          piVar12 = piVar12 + 1;
          if (iVar2 != 0) {
            bVar6 = true;
          }
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    else if (uVar14 < uVar13) {
      lVar17 = (*(longlong *)(puVar3 + 10) +
               (((*(uint *)(param_1 + 4) >> 0x10) - 1) * uVar13 + uVar10) * 4) - (longlong)piVar12;
      uVar16 = (ulonglong)(uVar13 - uVar14);
      do {
        piVar1 = (int *)(lVar17 + (longlong)piVar12);
        iVar2 = *piVar12;
        piVar12 = piVar12 + 1;
        if (iVar2 != *piVar1) {
          bVar6 = true;
        }
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      uVar18 = local_40;
    }
    if (!bVar6) {
      *(undefined1 *)(param_1 + 0x409) = 1;
      return 0xffffffff;
    }
    while (uVar14 < uVar13) {
      if (*(int *)(lVar5 + uVar10 * 4) != 0) {
        iVar15 = 2;
        break;
      }
      uVar14 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar14;
    }
  }
  *puVar3 = *puVar4;
  FUN_1405f3b80(*(undefined8 *)(puVar3 + 4),param_3,uVar9 << 2);
  if (param_4 != '\0') {
    if (bVar8) {
      uVar9 = (ulonglong)*puVar3;
    }
    FUN_1400e94a0(param_1,uVar9,*(undefined8 *)(puVar3 + 4),*(undefined8 *)(puVar3 + 2));
  }
  *(undefined1 *)(param_1 + 0x409) = 1;
  if (*(longlong *)(param_1 + 0x3d8) != 0) {
    if (iVar15 == 1) {
      local_48[0] = FUN_1400ead40(param_1,*(undefined8 *)(param_1 + 0xa0));
    }
    else if (iVar15 == 2) {
      FUN_1400d3bb0(uVar18);
      *(undefined8 *)(param_1 + 0x3d8) = 0;
      local_48[0] = FUN_1400eaa60(param_1,*(undefined8 *)(param_1 + 0xa0));
    }
  }
  FUN_1400d3bb0(uVar18,*(undefined8 *)(param_1 + 0x3f8));
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  return (ulonglong)local_48[0];
}



/* 1400ebea0  FUN_1400ebea0  size=215 */

/* [analysis] engine; 215 bytes, 42 instrs, 1 branches; callers: 2, callees: 3 */

void FUN_1400ebea0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*param_1 + 0x98);
  if (param_1[0x32] != 0) {
    FUN_1400e2980();
    param_1[0x32] = 0;
  }
  FUN_1400d3bb0(uVar1,param_1[0x27]);
  param_1[0x27] = 0;
  *(undefined4 *)((longlong)param_1 + 0x134) = 0;
  FUN_1400d3bb0(uVar1,param_1[0x29]);
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  FUN_1400eb3b0(param_1 + 0x2a);
  FUN_1400d3bb0(uVar1,param_1[0x14]);
  param_1[0x14] = 0;
  FUN_1400d3bb0(uVar1,param_1[0x16]);
  param_1[0x16] = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x33] = -1;
  return;
}



/* 1400ebf80  FUN_1400ebf80  size=1487 */

/* [analysis] engine; 1487 bytes, 311 instrs, 23 branches; callers: 1, callees: 7 */

int FUN_1400ebf80(longlong *param_1,undefined1 param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  code *pcVar9;
  short sVar10;
  int local_res8 [2];
  int local_res18 [2];
  int local_res20 [2];
  
  lVar3 = *param_1;
  lVar8 = *(longlong *)(lVar3 + 0x98);
  FUN_1400d3bb0(lVar8,param_1[0x14]);
  param_1[0x14] = 0;
  FUN_1400d3bb0(lVar8,param_1[0x16]);
  param_1[0x16] = 0;
  FUN_1400d3bb0(lVar8,param_1[0x27]);
  param_1[0x27] = 0;
  FUN_1400d3bb0(lVar8,param_1[0x29]);
  param_1[0x29] = 0;
  if (param_1[0x32] != 0) {
    FUN_1400e2980();
  }
  plVar1 = param_1 + 0x2a;
  FUN_1400eb3b0(plVar1);
  param_1[0x33] = -1;
  if (*(longlong *)(lVar3 + 0x90) == 0) {
LAB_1400ec0aa:
    puVar5 = (undefined8 *)0x0;
  }
  else {
    uVar6 = *(undefined8 *)(*(longlong *)(lVar3 + 0x90) + 0x10);
    puVar5 = (undefined8 *)FUN_1400d3b20(uVar6,0x388,local_res20);
    if (local_res20[0] != 0) goto LAB_1400ec0aa;
    puVar5[2] = uVar6;
    *(undefined4 *)((longlong)puVar5 + 0x26c) = 0x20;
    uVar6 = FUN_1400d3cc0(uVar6,0x18,0,0x20,0,local_res8);
    puVar5[0x4e] = uVar6;
    if (local_res8[0] == 0) {
      *(undefined4 *)(puVar5 + 0x4f) = 0;
      *(undefined4 *)(puVar5 + 4) = 0;
      *(undefined4 *)(puVar5 + 0x46) = 0;
      puVar5[5] = 0;
      puVar5[0x47] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
    }
    else {
      FUN_1400e2980(puVar5);
      if (local_res8[0] != 0) goto LAB_1400ec0aa;
    }
  }
  param_1[0x32] = (longlong)puVar5;
  *(uint *)(param_1 + 0x13) = (uint)*(ushort *)(lVar3 + 0x184);
  *(uint *)((longlong)param_1 + 0xac) = (uint)*(ushort *)(lVar3 + 0x186);
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0x134) = *(undefined4 *)(lVar3 + 0x3d0);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(lVar3 + 0x182);
  *(undefined2 *)((longlong)param_1 + 0x89) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  lVar7 = FUN_1400d3cc0(lVar8,0x18,0,(int)param_1[0x13],0,local_res18);
  param_1[0x14] = lVar7;
  if (local_res18[0] != 0) goto LAB_1400ec52f;
  lVar7 = FUN_1400d3cc0(lVar8,0x18,0,*(undefined4 *)((longlong)param_1 + 0xac),0,local_res18);
  param_1[0x16] = lVar7;
  if (local_res18[0] != 0) goto LAB_1400ec52f;
  lVar7 = FUN_1400d3cc0(lVar8,4,0,*(undefined4 *)((longlong)param_1 + 0x134),0,local_res18);
  param_1[0x27] = lVar7;
  if (local_res18[0] != 0) goto LAB_1400ec52f;
  lVar7 = FUN_1400d3cc0(lVar8,4,0,(short)param_1[0x28],0,local_res18);
  param_1[0x29] = lVar7;
  if (local_res18[0] != 0) goto LAB_1400ec52f;
  sVar10 = *(short *)(lVar3 + 0x180);
  param_1[0x2b] = 0;
  sVar10 = sVar10 + 4;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *plVar1 = lVar8;
  lVar7 = FUN_1400d3cc0(lVar8,8,0,sVar10,0,local_res8);
  param_1[0x2c] = lVar7;
  if (local_res8[0] == 0) {
    lVar7 = FUN_1400d3cc0(lVar8,8,0,sVar10,0,local_res8);
    param_1[0x2d] = lVar7;
    if (local_res8[0] != 0) goto LAB_1400ec362;
    lVar7 = FUN_1400d3cc0(lVar8,8,0,sVar10,0,local_res8);
    param_1[0x2e] = lVar7;
    if (local_res8[0] != 0) goto LAB_1400ec362;
    lVar7 = FUN_1400d3cc0(lVar8,1,0,sVar10,0,local_res8);
    param_1[0x2f] = lVar7;
    if (local_res8[0] != 0) goto LAB_1400ec362;
    lVar8 = FUN_1400d3cc0(lVar8,2,0,0,0,local_res8);
    param_1[0x30] = lVar8;
    if (local_res8[0] != 0) goto LAB_1400ec362;
    *(short *)(param_1 + 0x2b) = sVar10;
    *(undefined2 *)((longlong)param_1 + 0x15a) = 0;
  }
  else {
LAB_1400ec362:
    FUN_1400eb3b0(plVar1);
  }
  local_res18[0] = local_res8[0];
  if (local_res8[0] == 0) {
    *(short *)((longlong)param_1 + 0x15c) = sVar10;
    param_1[0x1e] = 0x4000000000000000;
    param_1[0x1f] = 0x4000000040000000;
    param_1[0x20] = 0x100000000;
    param_1[0x21] = 0x100000040;
    *(undefined4 *)(param_1 + 0x22) = 1;
    *(undefined4 *)((longlong)param_1 + 0x114) = 0x44;
    *(undefined4 *)(param_1 + 0x23) = 0;
    *(undefined4 *)((longlong)param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0x30009;
    *(undefined4 *)((longlong)param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x25) = 0;
    *(undefined4 *)((longlong)param_1 + 300) = 0x10001;
    *(undefined4 *)(param_1 + 0x26) = 1;
    pcVar9 = *(code **)(*(longlong *)(*(longlong *)(lVar3 + 0x90) + 8) + 0x138);
    if (pcVar9 == (code *)0x0) {
      pcVar9 = FUN_1400e4720;
    }
    *(code **)(lVar3 + 0x3e0) = pcVar9;
    lVar3 = *param_1;
    lVar8 = param_1[0x32];
    iVar4 = FUN_1400e30c0(lVar8,lVar3,param_1);
    if (iVar4 == 0) {
      *(undefined8 *)(lVar8 + 0x2c0) = 0x40;
      *(undefined4 *)(lVar8 + 0x268) = 0;
      *(undefined4 *)(lVar8 + 0x1c) = 0;
      *(undefined4 *)(lVar8 + 0x2c8) = 0;
      *(undefined1 *)(lVar8 + 0x2cc) = 0;
      *(undefined4 *)(lVar8 + 0x318) = 0x4000;
      *(undefined1 *)(lVar8 + 0x315) = param_2;
      *(undefined8 *)(lVar8 + 0x17c) = 0;
      *(undefined4 *)(lVar8 + 0x184) = 0;
      *(undefined2 *)(lVar8 + 0x1a0) = 0;
      *(undefined8 *)(lVar8 + 0x1a4) = 0x10000;
      uVar6 = *(undefined8 *)(lVar3 + 0x3b8);
      uVar2 = *(undefined4 *)(lVar3 + 0x3b0);
      *(undefined8 *)(lVar8 + 0x280) = uVar6;
      *(undefined4 *)(lVar8 + 0x288) = uVar2;
      *(undefined8 *)(lVar8 + 0x290) = 0;
      *(undefined4 *)(lVar8 + 0x298) = 0;
      *(undefined8 *)(lVar8 + 0x2a0) = 0;
      *(undefined4 *)(lVar8 + 0x2a8) = 0;
      if (*(int *)(lVar3 + 0x3b0) == 0) {
        iVar4 = 0;
      }
      else {
        *(undefined4 *)(lVar8 + 0x214) = uVar2;
        *(undefined8 *)(lVar8 + 0x208) = uVar6;
        *(undefined4 *)(lVar8 + 0x210) = 0;
        *(undefined4 *)(lVar8 + 0x204) = 1;
        iVar4 = (**(code **)(lVar3 + 0x3e0))(lVar8);
      }
      *(int *)(param_1 + 0x33) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(lVar8 + 0x240);
        *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(lVar8 + 0x250);
        *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(lVar8 + 0x260);
        *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)(lVar8 + 0x264);
        lVar3 = *(longlong *)(lVar8 + 0x288);
        param_1[0x18] = *(longlong *)(lVar8 + 0x280);
        param_1[0x19] = lVar3;
        lVar3 = *(longlong *)(lVar8 + 0x298);
        param_1[0x1a] = *(longlong *)(lVar8 + 0x290);
        param_1[0x1b] = lVar3;
        lVar3 = *(longlong *)(lVar8 + 0x2a8);
        param_1[0x1c] = *(longlong *)(lVar8 + 0x2a0);
        param_1[0x1d] = lVar3;
      }
    }
    return iVar4;
  }
LAB_1400ec52f:
  FUN_1400ebea0(param_1);
  return local_res18[0];
}



/* 1400ec550  FUN_1400ec550  size=377 */

/* [analysis] engine; 377 bytes, 97 instrs, 9 branches; callers: 4, callees: 2 */

undefined8 FUN_1400ec550(longlong *param_1,char param_2)

{
  ushort *puVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  
  lVar2 = *param_1;
  if (*(char *)(lVar2 + 0x408) == '\0') {
    puVar1 = (ushort *)(param_1 + 9);
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(int *)puVar1 = (int)param_1[3];
    *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_1 + 0x1c);
    *(int *)(param_1 + 10) = (int)param_1[4];
    *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_1 + 0x24);
    param_1[0xb] = param_1[5];
    *(int *)(param_1 + 0xc) = (int)param_1[6];
    if ((*puVar1 == 0) || (*(short *)((longlong)param_1 + 0x4a) == 0)) {
      return 0x97;
    }
    if ((*(byte *)(lVar2 + 0x110) & 8) != 0) {
      iVar3 = FUN_1400cea40((int)*(short *)(lVar2 + 0x6a),(int)param_1[10]);
      *(uint *)((longlong)param_1 + 0x54) = iVar3 + 0x20U & 0xffffffc0;
      iVar3 = FUN_1400cea40((int)*(short *)(lVar2 + 0x6c),(int)param_1[10]);
      *(uint *)(param_1 + 0xb) = iVar3 + 0x20U & 0xffffffc0;
      iVar3 = FUN_1400cea40((int)*(short *)(lVar2 + 0x6e),(int)param_1[10]);
      *(uint *)((longlong)param_1 + 0x5c) = iVar3 + 0x20U & 0xffffffc0;
    }
    *(undefined1 *)(param_1 + 0x11) = 1;
    if (param_2 == '\0') {
      if ((*(byte *)(lVar2 + 0x110) & 8) != 0) {
        uVar4 = FUN_1400cc460((ulonglong)*puVar1 << 6,*(undefined2 *)(lVar2 + 0x68));
        *(undefined4 *)((longlong)param_1 + 0x4c) = uVar4;
        uVar4 = FUN_1400cc460((ulonglong)*(ushort *)((longlong)param_1 + 0x4a) << 6,
                              *(undefined2 *)(lVar2 + 0x68));
        *(undefined4 *)(param_1 + 10) = uVar4;
        iVar3 = FUN_1400cea40((int)*(short *)(lVar2 + 0x70),
                              *(undefined4 *)((longlong)param_1 + 0x4c));
        *(uint *)(param_1 + 0xc) = iVar3 + 0x20U & 0xffffffc0;
      }
      if (*puVar1 < *(ushort *)((longlong)param_1 + 0x4a)) {
        *(int *)((longlong)param_1 + 0x74) = (int)param_1[10];
        *(undefined2 *)((longlong)param_1 + 0x6c) = *(undefined2 *)((longlong)param_1 + 0x4a);
        uVar4 = FUN_1400cc460(*puVar1,*(undefined2 *)((longlong)param_1 + 0x4a));
        *(undefined4 *)((longlong)param_1 + 100) = uVar4;
        uVar4 = 0x10000;
      }
      else {
        *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_1 + 0x4c);
        *(ushort *)((longlong)param_1 + 0x6c) = *puVar1;
        *(undefined4 *)((longlong)param_1 + 100) = 0x10000;
        uVar4 = FUN_1400cc460(*(undefined2 *)((longlong)param_1 + 0x4a),*puVar1);
      }
      *(undefined4 *)(param_1 + 0xd) = uVar4;
      param_1[8] = (longlong)puVar1;
      *(undefined4 *)((longlong)param_1 + 0x19c) = 0xffffffff;
    }
  }
  return 0;
}



/* 1400ec6d0  FUN_1400ec6d0  size=22 */

/* [analysis] engine; 22 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1400ec6d0(longlong param_1)

{
  FUN_1400ec550(*(undefined8 *)(param_1 + 0x10),1);
  return 0;
}



/* 1400ec6f0  FUN_1400ec6f0  size=531 */

/* [analysis] engine; 531 bytes, 101 instrs, 5 branches; callers: 2, callees: 2 */

ulonglong FUN_1400ec6f0(longlong *param_1,undefined1 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  iVar1 = *(int *)((longlong)param_1 + 0x74);
  lVar2 = *param_1;
  uVar7 = 0;
  if (*(int *)((longlong)param_1 + 0x134) != 0) {
    do {
      uVar6 = (ulonglong)uVar7;
      uVar5 = FUN_1400cea40(*(undefined4 *)(uVar6 * 4 + *(longlong *)(lVar2 + 0x3d8)),iVar1 >> 6);
      uVar7 = uVar7 + 1;
      *(undefined4 *)(uVar6 * 4 + param_1[0x27]) = uVar5;
    } while (uVar7 < *(uint *)((longlong)param_1 + 0x134));
  }
  lVar3 = param_1[0x32];
  uVar6 = FUN_1400e30c0(lVar3,lVar2,param_1);
  if ((int)uVar6 == 0) {
    *(undefined4 *)(lVar3 + 0x268) = 0;
    *(undefined4 *)(lVar3 + 0x1c) = 0;
    *(undefined1 *)(lVar3 + 0x2cc) = 0;
    *(undefined1 *)(lVar3 + 0x315) = param_2;
    uVar4 = *(undefined8 *)(lVar2 + 0x3c8);
    uVar5 = *(undefined4 *)(lVar2 + 0x3c0);
    *(undefined8 *)(lVar3 + 0x290) = uVar4;
    *(undefined4 *)(lVar3 + 0x298) = uVar5;
    *(undefined8 *)(lVar3 + 0x2a0) = 0;
    *(undefined4 *)(lVar3 + 0x2a8) = 0;
    if (*(int *)(lVar2 + 0x3c0) == 0) {
      uVar7 = 0;
    }
    else {
      *(undefined4 *)(lVar3 + 0x214) = uVar5;
      *(undefined8 *)(lVar3 + 0x208) = uVar4;
      *(undefined4 *)(lVar3 + 0x210) = 0;
      *(undefined4 *)(lVar3 + 0x204) = 2;
      uVar7 = (**(code **)(lVar2 + 0x3e0))(lVar3);
    }
    *(uint *)((longlong)param_1 + 0x19c) = uVar7;
    *(undefined2 *)(lVar3 + 0x200) = 1;
    *(undefined4 *)(lVar3 + 0x1d4) = 1;
    *(undefined4 *)(lVar3 + 0x1c6) = 0x4000;
    *(undefined4 *)(lVar3 + 0x1ca) = 0x4000;
    *(undefined4 *)(lVar3 + 0x1ce) = 0x4000;
    *(undefined4 *)(lVar3 + 0x1c0) = 0;
    *(undefined2 *)(lVar3 + 0x1c4) = 0;
    *(undefined4 *)(lVar3 + 0x1fc) = 0x10001;
    lVar2 = *(longlong *)(lVar3 + 0x1c8);
    param_1[0x1e] = *(longlong *)(lVar3 + 0x1c0);
    param_1[0x1f] = lVar2;
    lVar2 = *(longlong *)(lVar3 + 0x1d8);
    param_1[0x20] = *(longlong *)(lVar3 + 0x1d0);
    param_1[0x21] = lVar2;
    lVar2 = *(longlong *)(lVar3 + 0x1e8);
    param_1[0x22] = *(longlong *)(lVar3 + 0x1e0);
    param_1[0x23] = lVar2;
    lVar2 = *(longlong *)(lVar3 + 0x1f8);
    param_1[0x24] = *(longlong *)(lVar3 + 0x1f0);
    param_1[0x25] = lVar2;
    *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(lVar3 + 0x200);
    *(undefined4 *)((longlong)param_1 + 0x94) = *(undefined4 *)(lVar3 + 0x240);
    *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(lVar3 + 0x250);
    *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(lVar3 + 0x260);
    *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)(lVar3 + 0x264);
    uVar6 = (ulonglong)uVar7;
    lVar2 = *(longlong *)(lVar3 + 0x288);
    param_1[0x18] = *(longlong *)(lVar3 + 0x280);
    param_1[0x19] = lVar2;
    lVar2 = *(longlong *)(lVar3 + 0x298);
    param_1[0x1a] = *(longlong *)(lVar3 + 0x290);
    param_1[0x1b] = lVar2;
    lVar2 = *(longlong *)(lVar3 + 0x2a8);
    param_1[0x1c] = *(longlong *)(lVar3 + 0x2a0);
    param_1[0x1d] = lVar2;
  }
  return uVar6;
}



/* 1400ec910  FUN_1400ec910  size=117 */

/* [analysis] engine; 117 bytes, 33 instrs, 5 branches; text: "pshinter"; callers: 0, callees: 1 */

void FUN_1400ec910(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (*(longlong *)param_1[7] != 0) {
    puVar1 = *(undefined8 **)(*param_1 + 0x300);
    lVar3 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
    if (((lVar3 != 0) && (puVar1 != (undefined8 *)0x0)) &&
       (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
      lVar3 = (*pcVar2)(lVar3);
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 0x10))(*(undefined8 *)param_1[7]);
      }
    }
    *(undefined8 *)param_1[7] = 0;
  }
  return;
}



/* 1400ec990  FUN_1400ec990  size=146 */

/* [analysis] engine; 146 bytes, 42 instrs, 5 branches; text: "pshinter"; callers: 0, callees: 2 */

undefined8 FUN_1400ec990(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  
  puVar1 = *(undefined8 **)(*param_1 + 0x300);
  lVar3 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if (((lVar3 == 0) || (puVar1 == (undefined8 *)0x0)) ||
     (pcVar2 = (code *)*puVar1, pcVar2 == (code *)0x0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = (*pcVar2)(lVar3);
  }
  FUN_1400d0580(*param_1,param_2);
  if (lVar3 != 0) {
    (**(code **)(lVar3 + 8))
              (*(undefined8 *)param_1[7],*(undefined4 *)((longlong)param_1 + 0x1c),(int)param_1[4],0
               ,0);
  }
  return 0;
}



/* 1400eca30  FUN_1400eca30  size=142 */

/* [analysis] engine; 142 bytes, 42 instrs, 5 branches; text: "pshinter"; callers: 0, callees: 1 */

ulonglong FUN_1400eca30(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 local_res8;
  
  puVar3 = *(undefined8 **)(*param_1 + 0x300);
  lVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*param_1 + 0x90) + 8),"pshinter");
  if ((((lVar2 == 0) || (puVar3 == (undefined8 *)0x0)) ||
      (pcVar1 = (code *)*puVar3, pcVar1 == (code *)0x0)) ||
     (puVar3 = (undefined8 *)(*pcVar1)(lVar2), puVar3 == (undefined8 *)0x0)) {
    return 0;
  }
  uVar4 = (*(code *)*puVar3)(*(undefined8 *)(*param_1 + 0x98),*param_1 + 0x114,&local_res8);
  if ((int)uVar4 == 0) {
    *(undefined8 *)param_1[7] = local_res8;
    return uVar4 & 0xffffffff;
  }
  return uVar4;
}



/* 1400ecac0  FUN_1400ecac0  size=1341 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1341 bytes, 324 instrs, 51 branches; text: "postscript-cmaps" "psaux"
   "pshinter" "Regular" "Black"; callers: 0, callees: 7 */

uint FUN_1400ecac0(undefined8 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  longlong *plVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 extraout_var;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  char *pcVar15;
  longlong lVar16;
  longlong lVar17;
  char *pcVar18;
  int iVar19;
  short sVar20;
  undefined1 auStack_7e8 [32];
  undefined8 local_7c8;
  undefined8 local_7c0;
  undefined1 local_7b8;
  undefined4 local_7b0;
  code *local_7a8;
  undefined1 local_798 [8];
  undefined4 *local_790;
  undefined4 local_788;
  undefined4 local_784;
  undefined1 local_778 [8];
  longlong local_770;
  int local_738;
  undefined1 local_71c;
  undefined1 local_71a;
  undefined4 local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_7e8;
  *param_2 = 1;
  lVar12 = FUN_1400d3e90(*(undefined8 *)(param_2 + 0x24),"postscript-cmaps",1);
  *(longlong *)(param_2 + 0xa6) = lVar12;
  lVar13 = FUN_1400cd250(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"psaux");
  *(longlong *)(param_2 + 0xa8) = lVar13;
  if (lVar13 == 0) {
    return 0xb;
  }
  uVar14 = FUN_1400cd250(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"pshinter");
  *(undefined8 *)(param_2 + 0xc0) = uVar14;
  uVar8 = FUN_1400f1320(param_2);
  if (uVar8 != 0) {
    return uVar8;
  }
  if (param_3 < 0) {
    return 0;
  }
  if ((short)param_3 != 0) {
    return 6;
  }
  param_2[4] = param_2[0x90];
  uVar8 = param_2[2];
  uVar9 = uVar8 | 0xa11;
  param_2[2] = uVar9;
  param_2[1] = 0;
  if (*(char *)(param_2 + 0x41) != '\0') {
    uVar9 = uVar8 | 0xa15;
    param_2[2] = uVar9;
  }
  if (*(longlong *)(param_2 + 0xb8) != 0) {
    param_2[2] = uVar9 | 0x100;
  }
  pcVar18 = *(char **)(param_2 + 0x3c);
  *(char **)(param_2 + 6) = pcVar18;
  *(undefined8 *)(param_2 + 8) = 0;
  if (pcVar18 == (char *)0x0) {
    if (*(longlong *)(param_2 + 0x76) != 0) {
      *(longlong *)(param_2 + 6) = *(longlong *)(param_2 + 0x76);
    }
LAB_1400ecc5c:
    pcVar18 = "Regular";
    if (*(char **)(param_2 + 0x3e) != (char *)0x0) {
      pcVar18 = *(char **)(param_2 + 0x3e);
    }
    *(char **)(param_2 + 8) = pcVar18;
  }
  else {
    pcVar15 = *(char **)(param_2 + 0x3a);
    if (pcVar15 != (char *)0x0) {
      cVar1 = *pcVar15;
      while (cVar1 != '\0') {
        cVar2 = *pcVar18;
        if (cVar1 == cVar2) {
          pcVar18 = pcVar18 + 1;
LAB_1400ecc11:
          cVar1 = pcVar15[1];
          pcVar15 = pcVar15 + 1;
        }
        else {
          if ((cVar1 == ' ') || (cVar1 == '-')) goto LAB_1400ecc11;
          if ((cVar2 != ' ') && (cVar2 != '-')) {
            if (cVar2 == '\0') {
              *(char **)(param_2 + 8) = pcVar15;
            }
            goto LAB_1400ecc20;
          }
          pcVar18 = pcVar18 + 1;
        }
      }
      *(char **)(param_2 + 8) = "Regular";
    }
LAB_1400ecc20:
    if (*(longlong *)(param_2 + 8) == 0) goto LAB_1400ecc5c;
  }
  param_2[3] = 0;
  if (param_2[0x40] != 0) {
    param_2[3] = 1;
  }
  lVar4 = *(longlong *)(param_2 + 0x3e);
  if (lVar4 == 0) goto LAB_1400eccec;
  lVar17 = 0;
  do {
    lVar16 = lVar17 + 1;
    if (*(char *)(lVar4 + lVar17) != (&DAT_140650150)[lVar17]) {
      lVar17 = 0;
      goto LAB_1400eccd0;
    }
    lVar17 = lVar16;
  } while (lVar16 != 5);
  goto LAB_1400ecce4;
  while (lVar17 = lVar16, lVar16 != 6) {
LAB_1400eccd0:
    lVar16 = lVar17 + 1;
    if (*(char *)(lVar4 + lVar17) != "Black"[lVar17]) goto LAB_1400eccec;
  }
LAB_1400ecce4:
  param_2[3] = param_2[0x40] != 0 | 2;
LAB_1400eccec:
  param_2[10] = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_2[0x16] = (int)*(short *)((longlong)param_2 + 0x27e);
  sVar3 = *(short *)((longlong)param_2 + 0x282);
  uVar7 = *(ushort *)(param_2 + 0x1a);
  param_2[0x17] = (int)sVar3;
  param_2[0x18] = param_2[0xa1] + 0xffff >> 0x10;
  param_2[0x19] = param_2[0xa2] + 0xffff >> 0x10;
  if (uVar7 == 0) {
    uVar7 = 1000;
    *(undefined2 *)(param_2 + 0x1a) = 1000;
  }
  sVar20 = (short)((uint)(param_2[0xa2] + 0xffff) >> 0x10);
  *(short *)((longlong)param_2 + 0x6a) = sVar20;
  *(short *)(param_2 + 0x1b) = sVar3;
  sVar6 = (short)(((uint)uVar7 * 0xc) / 10);
  *(short *)((longlong)param_2 + 0x6e) = sVar6;
  if ((int)sVar6 < (int)sVar20 - (int)sVar3) {
    *(short *)((longlong)param_2 + 0x6e) = sVar20 - sVar3;
  }
  *(short *)(param_2 + 0x1c) = (short)((uint)(param_2[0xa1] + 0xffff) >> 0x10);
  lVar4 = *(longlong *)(param_2 + 0xa8);
  local_7a8 = FUN_1400f18b0;
  local_7c0 = *(undefined8 *)(param_2 + 0xb8);
  local_7b0 = 0;
  local_7b8 = 0;
  local_7c8 = *(undefined8 *)(param_2 + 0x92);
  iVar10 = (*(code *)**(undefined8 **)(lVar4 + 0x18))(local_778,param_2,0,0);
  if (iVar10 == 0) {
    iVar19 = 0;
    local_104 = param_2[0x88];
    local_100 = *(undefined8 *)(param_2 + 0x8a);
    local_f8 = *(undefined8 *)(param_2 + 0x8c);
    local_f0 = *(undefined8 *)(param_2 + 0x8e);
    local_58 = *(undefined8 *)(param_2 + 0xbe);
    local_50 = param_2[0xbc];
    local_71a = 1;
    iVar10 = 0;
    local_71c = 0;
    if (0 < (int)param_2[0x90]) {
      do {
        local_798[0] = 0;
        iVar11 = FUN_1400f1910(local_778,iVar19,&local_790,local_798);
        if ((iVar11 == 0) &&
           (plVar5 = *(longlong **)(*(longlong *)(local_770 + 0xd0) + 0x50),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 8))(plVar5[1],&local_790);
        }
        if ((iVar19 == 0) || (iVar10 < local_738)) {
          iVar10 = local_738;
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)param_2[0x90]);
    }
    (**(code **)(*(longlong *)(lVar4 + 0x18) + 8))(local_778);
    FUN_1400d0980(iVar10);
    *(undefined2 *)(param_2 + 0x1c) = extraout_var;
  }
  uVar8 = 0;
  *(undefined2 *)((longlong)param_2 + 0x72) = *(undefined2 *)((longlong)param_2 + 0x6e);
  *(undefined2 *)(param_2 + 0x1d) = *(undefined2 *)((longlong)param_2 + 0x106);
  *(undefined2 *)((longlong)param_2 + 0x76) = *(undefined2 *)(param_2 + 0x42);
  if (lVar12 != 0) {
    plVar5 = *(longlong **)(lVar13 + 0x40);
    local_784 = 0x10003;
    local_788 = 0x756e6963;
    local_790 = param_2;
    uVar8 = FUN_1400cc340(plVar5[3],0,&local_790,0);
    if (((uVar8 == 0) || ((uVar8 & 0xff) == 0xa3)) || ((uVar8 & 0xff) == 7)) {
      iVar10 = param_2[0x78];
      uVar8 = 0;
      if (iVar10 == 1) {
        local_788 = 0x41444243;
        local_784 = 0x20007;
        lVar12 = plVar5[2];
      }
      else if (iVar10 == 2) {
        local_788 = 0x41444f42;
        local_784 = 7;
        lVar12 = *plVar5;
      }
      else if (iVar10 == 3) {
        local_788 = 0x6c617431;
        local_784 = 0x30007;
        lVar12 = plVar5[3];
      }
      else {
        if (iVar10 != 4) {
          return 0;
        }
        local_788 = 0x41444245;
        local_784 = 0x10007;
        lVar12 = plVar5[1];
      }
      if (lVar12 != 0) {
        uVar8 = FUN_1400cc340(lVar12,0,&local_790,0);
      }
    }
  }
  return uVar8;
}



/* 1400ed000  FUN_1400ed000  size=517 */

/* [analysis] engine; 517 bytes, 102 instrs, 3 branches; callers: 0, callees: 4 */

void FUN_1400ed000(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    if (*(longlong *)(param_1 + 0x2f8) != 0) {
      FUN_1400d3bb0(uVar1);
      *(undefined8 *)(param_1 + 0x2f8) = 0;
      *(undefined4 *)(param_1 + 0x2f0) = 0;
    }
    FUN_1400ee5b0(param_1);
    *(undefined8 *)(param_1 + 0x2e0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xd8));
    *(undefined8 *)(param_1 + 0xd8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe0));
    *(undefined8 *)(param_1 + 0xe0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xf0));
    *(undefined8 *)(param_1 + 0xf0) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0xf8));
    *(undefined8 *)(param_1 + 0xf8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 600));
    *(undefined8 *)(param_1 + 600) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x250));
    *(undefined8 *)(param_1 + 0x250) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x248));
    *(undefined8 *)(param_1 + 0x248) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x228));
    *(undefined8 *)(param_1 + 0x228) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x230));
    *(undefined8 *)(param_1 + 0x230) = 0;
    FUN_1400d3630(*(undefined8 *)(param_1 + 0x238),uVar1);
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x238));
    *(undefined8 *)(param_1 + 0x238) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x208));
    *(undefined8 *)(param_1 + 0x208) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x210));
    *(undefined8 *)(param_1 + 0x210) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x218));
    *(undefined8 *)(param_1 + 0x218) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1f8));
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x200));
    *(undefined8 *)(param_1 + 0x200) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x1d8));
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    if (*(longlong *)(param_1 + 0x2a8) != 0) {
      FUN_1400f0bb0(uVar1);
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}



/* 1400ed210  FUN_1400ed210  size=87 */

/* [analysis] engine; 87 bytes, 23 instrs, 2 branches; text: "pshinter"; callers: 0, callees: 1 */

undefined8 FUN_1400ed210(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x300);
  if (lVar1 != 0) {
    lVar2 = FUN_1400cd1c0(*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 8),
                          "pshinter");
    if (lVar2 != 0) {
      uVar3 = (**(code **)(lVar1 + 8))(lVar2);
      *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x28) = uVar3;
    }
  }
  return 0;
}



/* 1400ed320  FUN_1400ed320  size=640 */

/* [analysis] engine; 640 bytes, 160 instrs, 12 branches; callers: 0, callees: 5 */

ulonglong FUN_1400ed320(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint local_res8 [2];
  undefined1 local_58 [16];
  longlong local_48;
  code *local_40;
  longlong local_38;
  
  lVar6 = *(longlong *)(param_1 + 0x2a8);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  local_res8[0] = 2;
  if (lVar6 != 0) {
    FUN_1400d3bb0(uVar1,*(undefined8 *)(lVar6 + 0x30));
    *(undefined8 *)(lVar6 + 0x30) = 0;
    *(undefined4 *)(lVar6 + 0x38) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(lVar6 + 0x20));
    *(undefined8 *)(lVar6 + 0x20) = 0;
    *(undefined4 *)(lVar6 + 0x28) = 0;
    FUN_1400d3bb0(uVar1,lVar6);
    *(undefined8 *)(param_1 + 0x2a8) = 0;
  }
  lVar6 = FUN_1400d3b20(uVar1,0x40,local_res8);
  uVar7 = (ulonglong)local_res8[0];
  if (local_res8[0] == 0) {
    uVar7 = FUN_1400d0de0(param_2,*(undefined4 *)(param_2 + 8));
    local_res8[0] = (uint)uVar7;
    if (local_res8[0] == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x280);
      uVar4 = *(undefined4 *)(param_1 + 0x284);
      uVar5 = *(undefined4 *)(param_1 + 0x288);
      *(undefined4 *)(lVar6 + 4) = *(undefined4 *)(param_1 + 0x27c);
      *(undefined4 *)(lVar6 + 8) = uVar3;
      *(undefined4 *)(lVar6 + 0xc) = uVar4;
      *(undefined4 *)(lVar6 + 0x10) = uVar5;
      *(undefined4 *)(lVar6 + 0x14) = *(undefined4 *)(param_1 + 0x288);
      *(undefined4 *)(lVar6 + 0x18) = *(undefined4 *)(param_1 + 0x280);
      lVar2 = *(longlong *)(param_1 + 0x2a0);
      if ((*(undefined8 **)(lVar2 + 0x48) != (undefined8 *)0x0) &&
         (local_res8[0] =
               (*(code *)**(undefined8 **)(lVar2 + 0x48))
                         (local_58,*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x38),
                          *(undefined8 *)(param_2 + 0x40)), local_res8[0] == 0)) {
        local_40 = FUN_1400f2640;
        local_48 = lVar6;
        local_38 = param_1 + 0xd8;
        local_res8[0] = (**(code **)(*(longlong *)(lVar2 + 0x48) + 0x10))(local_58);
        (**(code **)(*(longlong *)(lVar2 + 0x48) + 8))(local_58);
      }
      if (((((char)local_res8[0] == '\x02') && (6 < *(uint *)(param_2 + 8))) &&
          (*(byte *)(*(longlong *)(param_2 + 0x38) + 1) < 4)) &&
         (*(uint *)(*(longlong *)(param_2 + 0x38) + 2) == *(uint *)(param_2 + 8))) {
        local_res8[0] = FUN_1400f1b00(param_1,param_2,lVar6);
      }
      if (local_res8[0] == 0) {
        uVar3 = *(undefined4 *)(lVar6 + 8);
        uVar4 = *(undefined4 *)(lVar6 + 0xc);
        uVar5 = *(undefined4 *)(lVar6 + 0x10);
        *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(lVar6 + 4);
        *(undefined4 *)(param_1 + 0x280) = uVar3;
        *(undefined4 *)(param_1 + 0x284) = uVar4;
        *(undefined4 *)(param_1 + 0x288) = uVar5;
        *(int *)(param_1 + 0x58) = (int)*(short *)(lVar6 + 6);
        *(int *)(param_1 + 0x5c) = (int)*(short *)(lVar6 + 10);
        *(int *)(param_1 + 0x60) = *(int *)(lVar6 + 0xc) + 0xffff >> 0x10;
        *(int *)(param_1 + 100) = *(int *)(lVar6 + 0x10) + 0xffff >> 0x10;
        *(short *)(param_1 + 0x6a) = (short)((uint)(*(int *)(lVar6 + 0x14) + 0x8000) >> 0x10);
        *(short *)(param_1 + 0x6c) = (short)((uint)(*(int *)(lVar6 + 0x18) + 0x8000) >> 0x10);
        if (*(int *)(lVar6 + 0x38) != 0) {
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40;
          *(longlong *)(param_1 + 0x2a8) = lVar6;
          lVar6 = 0;
        }
      }
      FUN_1400d0f00(param_2);
      uVar7 = (ulonglong)local_res8[0];
    }
  }
  if (lVar6 != 0) {
    FUN_1400d3bb0(uVar1,*(undefined8 *)(lVar6 + 0x30));
    *(undefined8 *)(lVar6 + 0x30) = 0;
    *(undefined4 *)(lVar6 + 0x38) = 0;
    FUN_1400d3bb0(uVar1,*(undefined8 *)(lVar6 + 0x20));
    *(undefined8 *)(lVar6 + 0x20) = 0;
    *(undefined4 *)(lVar6 + 0x28) = 0;
    FUN_1400d3bb0(uVar1,lVar6);
    uVar7 = (ulonglong)local_res8[0];
  }
  return uVar7;
}



/* 1400ed5a0  FUN_1400ed5a0  size=193 */

/* [analysis] engine; 193 bytes, 60 instrs, 8 branches; callers: 0, callees: 1 */

undefined4 FUN_1400ed5a0(longlong param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar2 = *(longlong *)(param_1 + 0x2a8);
  if (lVar2 == 0) {
    return 6;
  }
  uVar6 = 0;
  if (*(int *)(lVar2 + 0x28) != 0) {
    do {
      lVar3 = *(longlong *)(lVar2 + 0x20);
      if (*(int *)(lVar3 + uVar6 * 0x14) == param_3) {
        iVar4 = *(int *)(lVar3 + 4 + uVar6 * 0x14);
        if (param_2 < iVar4) {
          iVar4 = *(int *)(lVar3 + 8 + uVar6 * 0x14);
        }
        else {
          iVar1 = *(int *)(lVar3 + 0xc + uVar6 * 0x14);
          if (iVar1 < param_2) {
            iVar4 = *(int *)(lVar3 + 0x10 + uVar6 * 0x14);
          }
          else {
            iVar4 = FUN_1400ce830(param_2 - iVar4,
                                  *(int *)(lVar3 + 0x10 + uVar6 * 0x14) -
                                  *(int *)(lVar3 + 8 + uVar6 * 0x14),iVar1 - iVar4);
            iVar4 = iVar4 + *(int *)(lVar3 + 8 + uVar6 * 0x14);
          }
        }
        *param_4 = iVar4;
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(lVar2 + 0x28));
  }
  return 0;
}



/* 1400ed670  FUN_1400ed670  size=463 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 463 bytes, 103 instrs, 10 branches; callers: 0, callees: 3 */

undefined8
FUN_1400ed670(longlong param_1,int param_2,uint param_3,ulonglong param_4,undefined4 *param_5)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStack_7e8 [32];
  undefined8 local_7c8;
  undefined8 local_7c0;
  undefined1 local_7b8;
  undefined4 local_7b0;
  code *local_7a8;
  undefined1 local_798 [8];
  undefined1 local_790 [24];
  undefined1 local_778 [8];
  longlong local_770;
  undefined4 local_738;
  undefined1 local_71c;
  undefined1 local_71a;
  undefined4 local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_7e8;
  uVar4 = (ulonglong)param_3;
  if ((param_4 & 0x10) == 0) {
    local_7a8 = FUN_1400f18b0;
    local_7c0 = *(undefined8 *)(param_1 + 0x2e0);
    local_7b0 = 0;
    local_7b8 = 0;
    local_7c8 = *(undefined8 *)(param_1 + 0x248);
    uVar3 = (*(code *)**(undefined8 **)(*(longlong *)(param_1 + 0x2a0) + 0x18))
                      (local_778,param_1,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    local_71c = (undefined1)uVar3;
    local_104 = *(undefined4 *)(param_1 + 0x220);
    local_100 = *(undefined8 *)(param_1 + 0x228);
    local_f8 = *(undefined8 *)(param_1 + 0x230);
    local_f0 = *(undefined8 *)(param_1 + 0x238);
    local_58 = *(undefined8 *)(param_1 + 0x2f8);
    local_50 = *(undefined4 *)(param_1 + 0x2f0);
    uVar5 = 0;
    local_71a = 1;
    if (param_3 != 0) {
      lVar6 = 0;
      do {
        local_798[0] = 0;
        iVar2 = FUN_1400f1910(local_778,param_2 + uVar5,local_790,local_798);
        if ((iVar2 == 0) &&
           (plVar1 = *(longlong **)(*(longlong *)(local_770 + 0xd0) + 0x50),
           plVar1 != (longlong *)0x0)) {
          (**(code **)(*plVar1 + 8))(plVar1[1],local_790);
        }
        if (iVar2 == 0) {
          iVar2 = FUN_1400d0980(local_738);
          iVar2 = iVar2 >> 0x10;
        }
        else {
          iVar2 = 0;
        }
        *(int *)(lVar6 + (longlong)param_5) = iVar2;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 4;
      } while (uVar5 < param_3);
    }
  }
  else if (param_3 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_5 = 0;
      param_5 = param_5 + 1;
    }
  }
  return 0;
}



/* 1400ed840  FUN_1400ed840  size=1155 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1155 bytes, 272 instrs, 29 branches; callers: 0, callees: 8 */

ulonglong FUN_1400ed840(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined1 auStack_838 [32];
  undefined8 local_818;
  undefined8 local_810;
  undefined1 local_808;
  uint local_800;
  code *local_7f8;
  char local_7e8;
  char local_7e7;
  uint local_7e4;
  uint local_7e0;
  undefined8 local_7d8;
  undefined8 local_7d0;
  undefined4 local_7c8;
  undefined1 local_7b8 [32];
  longlong local_798;
  undefined4 local_780;
  undefined4 local_778;
  undefined4 local_774;
  byte local_75b;
  longlong local_758;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  int local_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  ulonglong local_118;
  undefined8 local_98;
  undefined4 local_90;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_838;
  lVar2 = *(longlong *)(param_1 + 8);
  local_7e8 = '\0';
  puVar3 = *(undefined8 **)(*(longlong *)(lVar2 + 0x2a0) + 0x18);
  if ((param_3 < *(uint *)(lVar2 + 0x10)) ||
     (*(longlong *)(*(longlong *)(lVar2 + 0xd0) + 0x50) != 0)) {
    uVar11 = param_4 | 3;
    if ((param_4 & 0x400) == 0) {
      uVar11 = param_4;
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0xfc) = 0x10000;
      uVar8 = 0x10000;
    }
    else {
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0x1c);
      uVar8 = *(undefined4 *)(param_2 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar8;
    local_7f8 = FUN_1400f18b0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
    local_808 = (uVar11 & 3) == 0;
    *(byte *)(param_1 + 0xf9) = ~(byte)uVar11 & 1;
    local_800 = (int)uVar11 >> 0x10 & 0xf;
    *(undefined1 *)(param_1 + 0xf8) = local_808;
    local_810 = *(undefined8 *)(lVar2 + 0x2e0);
    local_818 = *(undefined8 *)(lVar2 + 0x248);
    uVar10 = (*(code *)*puVar3)(local_7b8,lVar2,param_2,param_1);
    if ((int)uVar10 == 0) {
      local_75b = (byte)(uVar11 >> 10) & 1;
      local_144 = *(undefined4 *)(lVar2 + 0x220);
      local_140 = *(undefined8 *)(lVar2 + 0x228);
      local_138 = *(undefined8 *)(lVar2 + 0x230);
      local_130 = *(undefined8 *)(lVar2 + 0x238);
      local_98 = *(undefined8 *)(lVar2 + 0x2f8);
      local_90 = *(undefined4 *)(lVar2 + 0x2f0);
      local_7e4 = FUN_1400f1910(local_7b8,param_3,&local_7d0,&local_7e8);
      uVar10 = (ulonglong)local_7e4;
      if (local_7e4 == 0) {
        local_7e7 = *(char *)(param_1 + 0xf8);
        local_78 = local_128;
        iStack_74 = iStack_124;
        iStack_70 = iStack_120;
        iStack_6c = iStack_11c;
        local_7d8 = local_118;
        (*(code *)puVar3[1])();
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 1;
        *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 4;
        if ((uVar11 >> 10 & 1) == 0) {
          iVar7 = FUN_1400d0980(local_778);
          *(int *)(param_1 + 0x40) = iVar7 >> 0x10;
          iVar7 = FUN_1400d0980(local_778);
          *(int *)(param_1 + 0x50) = iVar7 >> 0x10;
          *(undefined1 *)(*(longlong *)(param_1 + 0xf0) + 0xc) = 0;
          local_7e0 = uVar11 & 0x10;
          if (local_7e0 == 0) {
            iVar7 = FUN_1400d0980(local_774);
            *(int *)(param_1 + 0x4c) = iVar7 >> 0x10;
            iVar7 = FUN_1400d0980(local_774);
            iVar7 = iVar7 >> 0x10;
          }
          else {
            iVar7 = *(int *)(lVar2 + 0x288) - *(int *)(lVar2 + 0x280) >> 0x10;
            *(int *)(param_1 + 0x4c) = iVar7;
          }
          *(int *)(param_1 + 0x54) = iVar7;
          *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
          if ((param_2 != 0) && (*(ushort *)(param_2 + 0x1a) < 0x18)) {
            *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 0x100;
          }
          if ((((local_78 != 0x10000) || (iStack_6c != 0x10000)) || (iStack_74 != 0)) ||
             (iStack_70 != 0)) {
            FUN_1400cf910(param_1 + 0x98,&local_78);
            uVar8 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x40),local_78);
            *(undefined4 *)(param_1 + 0x40) = uVar8;
            uVar8 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x4c),iStack_6c);
            *(undefined4 *)(param_1 + 0x4c) = uVar8;
          }
          iVar7 = local_7d8._4_4_;
          if (((int)local_118 != 0) || (local_7d8._4_4_ != 0)) {
            FUN_1400cf9c0(param_1 + 0x98,local_118 & 0xffffffff,local_7d8._4_4_);
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)local_118;
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar7;
          }
          if (((uVar11 & 1) == 0) || (local_7e8 != '\0')) {
            uVar8 = *(undefined4 *)(param_1 + 0xfc);
            uVar1 = *(undefined4 *)(param_1 + 0x100);
            puVar5 = *(undefined4 **)(local_798 + 8);
            if ((local_7e7 == '\0') || (local_758 == 0)) {
              for (iVar7 = (int)*(short *)(local_798 + 2); 0 < iVar7; iVar7 = iVar7 + -1) {
                uVar9 = FUN_1400cea40(*puVar5,uVar8);
                *puVar5 = uVar9;
                uVar9 = FUN_1400cea40(puVar5[1],uVar1);
                puVar5[1] = uVar9;
                puVar5 = puVar5 + 2;
              }
            }
            uVar8 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x40),uVar8);
            *(undefined4 *)(param_1 + 0x40) = uVar8;
            uVar8 = FUN_1400cea40(*(undefined4 *)(param_1 + 0x4c),uVar1);
            *(undefined4 *)(param_1 + 0x4c) = uVar8;
          }
          FUN_1400cf6d0(param_1 + 0x98,&local_68);
          *(int *)(param_1 + 0x38) = local_68;
          *(int *)(param_1 + 0x30) = local_60 - local_68;
          *(int *)(param_1 + 0x34) = local_5c - local_64;
          *(int *)(param_1 + 0x3c) = local_5c;
          if (local_7e0 != 0) {
            FUN_1400d4730(param_1 + 0x30,*(undefined4 *)(param_1 + 0x4c));
          }
          uVar10 = (ulonglong)local_7e4;
        }
        else {
          lVar4 = *(longlong *)(param_1 + 0xf0);
          iVar7 = FUN_1400d0980(local_780);
          *(int *)(param_1 + 0x38) = iVar7 >> 0x10;
          iVar7 = FUN_1400d0980(local_778);
          *(int *)(param_1 + 0x40) = iVar7 >> 0x10;
          *(int *)(lVar4 + 0x10) = local_78;
          *(int *)(lVar4 + 0x14) = iStack_74;
          *(int *)(lVar4 + 0x18) = iStack_70;
          *(int *)(lVar4 + 0x1c) = iStack_6c;
          *(ulonglong *)(lVar4 + 0x20) = local_118;
          *(undefined1 *)(lVar4 + 0xc) = 1;
        }
        *(undefined8 *)(param_1 + 0xd0) = local_7d0;
        *(undefined4 *)(param_1 + 0xd8) = local_7c8;
        plVar6 = *(longlong **)(*(longlong *)(lVar2 + 0xd0) + 0x50);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 8))(plVar6[1],&local_7d0);
          *(undefined8 *)(param_1 + 0xd0) = 0;
          *(undefined4 *)(param_1 + 0xd8) = 0;
        }
      }
      else {
        (*(code *)puVar3[1])(local_7b8);
      }
    }
  }
  else {
    uVar10 = 6;
  }
  return uVar10;
}



/* 1400edd40  FUN_1400edd40  size=715 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 715 bytes, 170 instrs, 18 branches; text: "Weight" "Width" "OpticalSize";
   callers: 0, callees: 5 */

int FUN_1400edd40(longlong param_1,longlong *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  int *piVar3;
  char *_Str1;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong **pplVar14;
  uint *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auStack_d8 [32];
  int local_b8 [4];
  uint local_a8;
  uint local_a4;
  undefined8 local_a0;
  int local_98 [16];
  longlong *local_58 [2];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_d8;
  puVar1 = *(uint **)(param_1 + 0x2e0);
  lVar12 = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  local_b8[0] = 6;
  local_58[0] = param_2;
  if (puVar1 != (uint *)0x0) {
    local_a8 = puVar1[1];
    local_a4 = *puVar1;
    if (local_a8 != 0) {
      uVar16 = (ulonglong)local_a8;
      piVar10 = local_98 + 1;
      puVar15 = puVar1 + 0x2a;
      puVar7 = puVar1;
      do {
        puVar7 = puVar7 + 2;
        piVar3 = *(int **)(puVar15 + 2);
        *(undefined8 *)(piVar10 + -3) = *(undefined8 *)puVar7;
        piVar10[-1] = *piVar3;
        *piVar10 = piVar3[(ulonglong)(byte)*puVar15 - 1];
        uVar16 = uVar16 - 1;
        piVar10 = piVar10 + 4;
        puVar15 = puVar15 + 6;
      } while (uVar16 != 0);
    }
    local_b8[0] = 0;
  }
  uVar4 = local_a8;
  uVar16 = (ulonglong)local_a8;
  if (local_b8[0] != 0) {
    return local_b8[0];
  }
  puVar7 = (uint *)FUN_1400d3b20(uVar2,(local_a8 + 1) * 0x20,local_b8);
  if (local_b8[0] != 0) {
    return local_b8[0];
  }
  puVar7[1] = local_a4;
  *(uint **)(puVar7 + 4) = puVar7 + 8;
  *puVar7 = uVar4;
  puVar7[2] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  if (uVar4 != 0) {
    piVar10 = local_98;
    lVar13 = 0;
    uVar17 = uVar16;
LAB_1400ede80:
    *(undefined8 *)(lVar13 + *(longlong *)(puVar7 + 4)) = *(undefined8 *)(piVar10 + -2);
    *(int *)(*(longlong *)(puVar7 + 4) + 8 + lVar13) = *piVar10 << 0x10;
    *(int *)(*(longlong *)(puVar7 + 4) + 0x10 + lVar13) = piVar10[1] << 0x10;
    lVar8 = *(longlong *)(puVar7 + 4);
    *(int *)(lVar8 + 0xc + lVar13) =
         (*(int *)(lVar8 + 0x10 + lVar13) + *(int *)(lVar8 + 8 + lVar13)) / 2;
    *(undefined4 *)(*(longlong *)(puVar7 + 4) + 0x18 + lVar13) = 0xffffffff;
    *(undefined4 *)(*(longlong *)(puVar7 + 4) + 0x14 + lVar13) = 0xffffffff;
    puVar11 = (undefined8 *)(*(longlong *)(puVar7 + 4) + lVar13);
    _Str1 = (char *)*puVar11;
    if (_Str1 != (char *)0x0) {
      lVar8 = 0;
      do {
        lVar9 = lVar8 + 1;
        if (_Str1[lVar8] != "Weight"[lVar8]) {
          lVar8 = 0;
          goto LAB_1400edf11;
        }
        lVar8 = lVar9;
      } while (lVar9 != 7);
      *(undefined4 *)((longlong)puVar11 + 0x14) = 0x77676874;
    }
    goto LAB_1400edf57;
  }
LAB_1400edf79:
  FUN_1400f1f10(*(undefined8 *)(puVar1 + 0x44),local_58,puVar1[1]);
  if (uVar4 != 0) {
    lVar13 = 0;
    pplVar14 = local_58;
    do {
      uVar6 = FUN_1400f1e60((longlong)puVar1 + lVar13 + 0xa8,*(undefined4 *)pplVar14);
      lVar12 = lVar12 + 0x20;
      pplVar14 = (longlong **)((longlong)pplVar14 + 4);
      lVar13 = lVar13 + 0x18;
      *(undefined4 *)(*(longlong *)(puVar7 + 4) + -0x14 + lVar12) = uVar6;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  *param_2 = (longlong)puVar7;
  return local_b8[0];
  while (lVar8 = lVar9, lVar9 != 6) {
LAB_1400edf11:
    lVar9 = lVar8 + 1;
    if (_Str1[lVar8] != "Width"[lVar8]) {
      iVar5 = strcmp(_Str1,"OpticalSize");
      if (iVar5 == 0) {
        *(undefined4 *)((longlong)puVar11 + 0x14) = 0x6f70737a;
      }
      goto LAB_1400edf57;
    }
  }
  *(undefined4 *)((longlong)puVar11 + 0x14) = 0x77647468;
LAB_1400edf57:
  piVar10 = piVar10 + 4;
  lVar13 = lVar13 + 0x20;
  uVar17 = uVar17 - 1;
  if (uVar17 == 0) goto code_r0x0001400edf69;
  goto LAB_1400ede80;
code_r0x0001400edf69:
  param_2 = local_58[0];
  goto LAB_1400edf79;
}



/* 1400ee010  FUN_1400ee010  size=58 */

/* [analysis] engine; 58 bytes, 20 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 FUN_1400ee010(longlong param_1,int param_2)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar1 = FUN_1400f2880();
  if ((int)uVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 8) | 0x8000;
    if (param_2 == 0) {
      uVar2 = *(uint *)(param_1 + 8) & 0xffff7fff;
    }
    uVar1 = 0;
    *(uint *)(param_1 + 8) = uVar2;
  }
  return uVar1;
}



/* 1400ee050  FUN_1400ee050  size=160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 160 bytes, 46 instrs, 4 branches; callers: 0, callees: 3 */

undefined4 FUN_1400ee050(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  lVar1 = *(longlong *)(param_1 + 0x2e0);
  if (lVar1 == 0) {
    uVar3 = 6;
  }
  else {
    uVar7 = *(uint *)(lVar1 + 4);
    FUN_1400f1f10(*(undefined8 *)(lVar1 + 0x108),local_28);
    uVar2 = param_2;
    if (uVar7 < param_2) {
      uVar2 = uVar7;
    }
    uVar5 = 0;
    if (uVar2 != 0) {
      FUN_1405f3b80(param_3,local_28,(ulonglong)uVar2 << 2);
      uVar5 = (ulonglong)uVar2;
    }
    if ((uint)uVar5 < param_2) {
      puVar6 = (undefined4 *)(param_3 + uVar5 * 4);
      for (uVar4 = (ulonglong)(param_2 - (uint)uVar5); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = 0x8000;
        puVar6 = puVar6 + 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* 1400ee0f0  FUN_1400ee0f0  size=438 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 438 bytes, 117 instrs, 17 branches; callers: 0, callees: 3 */

undefined8 FUN_1400ee0f0(longlong param_1,uint param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  int *piVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int *piVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  undefined1 auStack_b8 [40];
  longlong local_90;
  undefined4 local_88 [16];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_b8;
  lVar3 = *(longlong *)(param_1 + 0x2e0);
  if (lVar3 == 0) {
    uVar9 = 6;
  }
  else {
    uVar10 = *(uint *)(lVar3 + 4);
    if (uVar10 < param_2) {
      param_2 = uVar10;
    }
    uVar14 = 0;
    uVar11 = 0;
    local_90 = param_1;
    if (uVar10 != 0) {
      do {
        uVar18 = 0xffffffff;
        piVar4 = *(int **)(lVar3 + 8 + (uVar14 + 7) * 0x18);
        pbVar1 = (byte *)(lVar3 + (uVar14 + 7) * 0x18);
        puVar5 = *(undefined4 **)(pbVar1 + 0x10);
        if ((uint)uVar14 < param_2) {
          iVar7 = *(int *)(param_3 + uVar14 * 4);
          bVar2 = *pbVar1;
        }
        else {
          bVar2 = *pbVar1;
          iVar7 = (piVar4[(ulonglong)bVar2 - 1] - *piVar4) / 2;
        }
        if (bVar2 == 0) {
LAB_1400ee21f:
          uVar8 = *puVar5;
        }
        else {
          uVar6 = 0;
          piVar13 = piVar4;
          uVar16 = 0xffffffff;
          do {
            uVar12 = uVar6;
            if (iVar7 == *piVar13) {
              uVar8 = puVar5[uVar12];
              goto LAB_1400ee221;
            }
            if (iVar7 < *piVar13) {
              uVar18 = uVar12;
              break;
            }
            piVar13 = piVar13 + 1;
            uVar10 = (int)uVar12 + 1;
            uVar6 = (ulonglong)uVar10;
            uVar16 = uVar12;
          } while (uVar10 < bVar2);
          iVar15 = (int)uVar16;
          if (iVar15 < 0) goto LAB_1400ee21f;
          iVar17 = (int)uVar18;
          if (iVar17 < 0) {
            uVar8 = puVar5[(ulonglong)*pbVar1 - 1];
          }
          else {
            uVar8 = FUN_1400ce830(iVar7 - piVar4[iVar15],puVar5[iVar17] - puVar5[iVar15],
                                  piVar4[iVar17] - piVar4[iVar15]);
          }
        }
LAB_1400ee221:
        uVar11 = *(uint *)(lVar3 + 4);
        local_88[uVar14] = uVar8;
        uVar10 = (uint)uVar14 + 1;
        uVar14 = (ulonglong)uVar10;
      } while (uVar10 < uVar11);
    }
    lVar3 = local_90;
    uVar9 = FUN_1400f2880(local_90,uVar11,local_88);
    if ((int)uVar9 == 0) {
      uVar10 = *(uint *)(lVar3 + 8);
      uVar11 = uVar10 | 0x8000;
      if (param_2 == 0) {
        uVar11 = uVar10 & 0xffff7fff;
      }
      uVar9 = 0;
      *(uint *)(lVar3 + 8) = uVar11;
    }
  }
  return uVar9;
}



/* 1400ee2b0  FUN_1400ee2b0  size=36 */

/* [analysis] engine; 36 bytes, 12 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400ee2b0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1400f2880(param_1,0,0);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
  }
  return;
}



/* 1400ee2e0  FUN_1400ee2e0  size=260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 260 bytes, 68 instrs, 5 branches; callers: 0, callees: 3 */

undefined4 FUN_1400ee2e0(longlong param_1,uint param_2,undefined4 *param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auStack_78 [32];
  undefined4 local_58 [4];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_78;
  lVar1 = *(longlong *)(param_1 + 0x2e0);
  if (lVar1 == 0) {
    uVar3 = 6;
  }
  else {
    uVar7 = *(uint *)(lVar1 + 4);
    FUN_1400f1f10(*(undefined8 *)(lVar1 + 0x108),local_58);
    uVar2 = param_2;
    if (uVar7 < param_2) {
      uVar2 = uVar7;
    }
    uVar5 = (ulonglong)uVar2;
    uVar7 = 0;
    if (uVar2 != 0) {
      lVar4 = 0;
      puVar6 = param_3;
      do {
        uVar3 = FUN_1400f1e60(lVar1 + 0xa8 + lVar4,
                              *(undefined4 *)
                               (((longlong)local_58 - (longlong)param_3) + (longlong)puVar6));
        lVar4 = lVar4 + 0x18;
        *puVar6 = uVar3;
        puVar6 = puVar6 + 1;
        uVar5 = uVar5 - 1;
        uVar7 = uVar2;
      } while (uVar5 != 0);
    }
    if (uVar7 < param_2) {
      puVar6 = param_3 + uVar7;
      for (uVar5 = (ulonglong)(param_2 - uVar7); uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* 1400ee3f0  FUN_1400ee3f0  size=441 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 441 bytes, 130 instrs, 19 branches; callers: 0, callees: 4 */

undefined8 FUN_1400ee3f0(longlong param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  undefined1 auStack_b8 [32];
  int local_98 [4];
  undefined4 local_88 [16];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_b8;
  uVar9 = 4;
  if (param_2 < 5) {
    uVar9 = param_2;
  }
  if (uVar9 != 0) {
    uVar14 = (ulonglong)uVar9;
    piVar13 = local_98;
    do {
      iVar6 = FUN_1400d0980();
      *piVar13 = iVar6 >> 0x10;
      piVar13 = piVar13 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  lVar3 = *(longlong *)(param_1 + 0x2e0);
  if (lVar3 == 0) {
    uVar8 = 6;
  }
  else {
    uVar12 = *(uint *)(lVar3 + 4);
    uVar17 = uVar12;
    if (uVar9 <= uVar12) {
      uVar17 = uVar9;
    }
    uVar14 = 0;
    uVar9 = 0;
    if (uVar12 != 0) {
      do {
        uVar19 = 0xffffffff;
        piVar13 = *(int **)(lVar3 + 8 + (uVar14 + 7) * 0x18);
        pbVar1 = (byte *)(lVar3 + (uVar14 + 7) * 0x18);
        puVar4 = *(undefined4 **)(pbVar1 + 0x10);
        if ((uint)uVar14 < uVar17) {
          iVar6 = local_98[uVar14];
          bVar2 = *pbVar1;
        }
        else {
          bVar2 = *pbVar1;
          iVar6 = (piVar13[(ulonglong)bVar2 - 1] - *piVar13) / 2;
        }
        if (bVar2 == 0) {
LAB_1400ee53f:
          uVar7 = *puVar4;
        }
        else {
          uVar5 = 0;
          piVar11 = piVar13;
          uVar16 = 0xffffffff;
          do {
            uVar10 = uVar5;
            if (iVar6 == *piVar11) {
              uVar7 = puVar4[uVar10];
              goto LAB_1400ee541;
            }
            if (iVar6 < *piVar11) {
              uVar19 = uVar10;
              break;
            }
            piVar11 = piVar11 + 1;
            uVar9 = (int)uVar10 + 1;
            uVar5 = (ulonglong)uVar9;
            uVar16 = uVar10;
          } while (uVar9 < bVar2);
          iVar15 = (int)uVar16;
          if (iVar15 < 0) goto LAB_1400ee53f;
          iVar18 = (int)uVar19;
          if (iVar18 < 0) {
            uVar7 = puVar4[(ulonglong)*pbVar1 - 1];
          }
          else {
            uVar7 = FUN_1400ce830(iVar6 - piVar13[iVar15],puVar4[iVar18] - puVar4[iVar15],
                                  piVar13[iVar18] - piVar13[iVar15]);
          }
        }
LAB_1400ee541:
        uVar9 = *(uint *)(lVar3 + 4);
        local_88[uVar14] = uVar7;
        uVar12 = (uint)uVar14 + 1;
        uVar14 = (ulonglong)uVar12;
      } while (uVar12 < uVar9);
    }
    uVar8 = FUN_1400f2880(param_1,uVar9,local_88);
    if ((int)uVar8 == 0) {
      uVar9 = *(uint *)(param_1 + 8) | 0x8000;
      if (uVar17 == 0) {
        uVar9 = *(uint *)(param_1 + 8) & 0xffff7fff;
      }
      *(uint *)(param_1 + 8) = uVar9;
    }
  }
  return uVar8;
}



/* 1400ee5b0  FUN_1400ee5b0  size=355 */

/* [analysis] engine; 355 bytes, 86 instrs, 7 branches; callers: 4, callees: 1 */

void FUN_1400ee5b0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  
  puVar8 = *(uint **)(param_1 + 0x2e0);
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  if (puVar8 != (uint *)0x0) {
    uVar1 = *puVar8;
    uVar6 = (ulonglong)uVar1;
    uVar2 = puVar8[1];
    uVar7 = (ulonglong)uVar2;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(puVar8 + 10));
    puVar8[10] = 0;
    puVar8[0xb] = 0;
    if (1 < uVar1) {
      puVar4 = puVar8 + 0xc;
      for (uVar5 = (ulonglong)(uVar1 - 1); uVar5 != 0; uVar5 = uVar5 - 1) {
        puVar4[0] = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 2;
      }
    }
    FUN_1400d3bb0(uVar3,*(undefined8 *)(puVar8 + 0x6a));
    puVar8[0x6a] = 0;
    puVar8[0x6b] = 0;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(puVar8 + 0x48));
    puVar8[0x48] = 0;
    puVar8[0x49] = 0;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(puVar8 + 0x8e));
    puVar8[0x8e] = 0;
    puVar8[0x8f] = 0;
    if (uVar1 != 0) {
      puVar4 = puVar8 + 0x46;
      do {
        puVar4[0x22] = 0;
        puVar4[0x23] = 0;
        puVar4[0] = 0;
        puVar4[1] = 0;
        puVar4[0x46] = 0;
        puVar4[0x47] = 0;
        puVar4 = puVar4 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    FUN_1400d3bb0(uVar3,*(undefined8 *)(puVar8 + 0x42));
    puVar8[0x42] = 0;
    puVar8[0x43] = 0;
    puVar8[0x44] = 0;
    puVar8[0x45] = 0;
    uVar6 = uVar7;
    puVar4 = puVar8;
    if (uVar2 != 0) {
      do {
        puVar4 = puVar4 + 2;
        FUN_1400d3bb0(uVar3,*(undefined8 *)puVar4);
        puVar4[0] = 0;
        puVar4[1] = 0;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      puVar8 = puVar8 + 0x2c;
      do {
        FUN_1400d3bb0(uVar3,*(undefined8 *)puVar8);
        puVar8[0] = 0;
        puVar8[1] = 0;
        *(undefined1 *)(puVar8 + -2) = 0;
        puVar8 = puVar8 + 6;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    FUN_1400d3bb0(uVar3,*(undefined8 *)(param_1 + 0x2e0));
    *(undefined8 *)(param_1 + 0x2e0) = 0;
  }
  return;
}



/* 1400ee720  FUN_1400ee720  size=291 */

/* [analysis] engine; 291 bytes, 79 instrs, 10 branches; callers: 0, callees: 0 */

undefined8 FUN_1400ee720(longlong param_1,uint param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  puVar1 = *(uint **)(param_1 + 0x2e0);
  if (puVar1 == (uint *)0x0) {
    return 6;
  }
  if (param_3 == 0) {
    if (param_2 != 0) {
      return 6;
    }
    uVar6 = 0;
    if (*puVar1 != 0) {
      do {
        uVar4 = (int)uVar6 + 1;
        *(undefined4 *)(uVar6 * 4 + *(longlong *)(puVar1 + 0x42)) =
             *(undefined4 *)(uVar6 * 4 + *(longlong *)(puVar1 + 0x44));
        uVar6 = (ulonglong)uVar4;
      } while (uVar4 < *puVar1);
      return 0;
    }
  }
  else {
    uVar4 = *puVar1;
    uVar2 = uVar4;
    if (param_2 < uVar4) {
      uVar2 = param_2;
    }
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar6 = (ulonglong)uVar2;
      lVar5 = 0;
      do {
        *(undefined4 *)(lVar5 + *(longlong *)(puVar1 + 0x42)) = *(undefined4 *)(lVar5 + param_3);
        uVar6 = uVar6 - 1;
        lVar5 = lVar5 + 4;
      } while (uVar6 != 0);
      uVar4 = *puVar1;
      uVar3 = uVar2;
    }
    if (uVar3 < uVar4) {
      do {
        uVar6 = (ulonglong)uVar3;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(*(longlong *)(puVar1 + 0x42) + uVar6 * 4) = 0;
      } while (uVar3 < *puVar1);
    }
    if (param_2 != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
      return 0;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
  }
  return 0;
}



/* 1400ee850  FUN_1400ee850  size=142 */

/* [analysis] engine; 142 bytes, 46 instrs, 6 branches; callers: 0, callees: 0 */

undefined4 FUN_1400ee850(longlong param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  puVar2 = *(uint **)(param_1 + 0x2e0);
  if (puVar2 == (uint *)0x0) {
    return 6;
  }
  uVar6 = *param_2;
  uVar1 = *puVar2;
  if (uVar6 < uVar1) {
    *param_2 = uVar1;
    return 6;
  }
  uVar3 = 0;
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar5 = (ulonglong)uVar3;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(uVar5 * 4 + param_3) =
           *(undefined4 *)(uVar5 * 4 + *(longlong *)(puVar2 + 0x42));
      uVar4 = *puVar2;
    } while (uVar3 < uVar4);
    uVar6 = *param_2;
  }
  if (uVar3 < uVar6) {
    do {
      uVar5 = (ulonglong)uVar3;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(param_3 + uVar5 * 4) = 0;
    } while (uVar3 < *param_2);
    uVar4 = *puVar2;
  }
  *param_2 = uVar4;
  return 0;
}



/* 1400ee8e0  FUN_1400ee8e0  size=38 */

/* [analysis] engine; 38 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1400ee8e0(longlong param_1,ulonglong param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_1400d3dc0(param_3,*(undefined8 *)(*(longlong *)(param_1 + 0x248) + (param_2 & 0xffffffff) * 8)
                ,param_4);
  return 0;
}



/* 1400ee910  FUN_1400ee910  size=129 */

/* [analysis] engine; 129 bytes, 37 instrs, 5 branches; callers: 0, callees: 0 */

int FUN_1400ee910(longlong param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x240)) {
    plVar5 = *(longlong **)(param_1 + 0x248);
    lVar4 = 0;
    do {
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        cVar2 = pcVar3[*plVar5 - (longlong)param_2];
        if (cVar1 != cVar2) break;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 1;
      plVar5 = plVar5 + 1;
    } while (lVar4 < *(int *)(param_1 + 0x240));
  }
  return 0;
}



/* 1400eea70  FUN_1400eea70  size=2245 */

/* [analysis] engine; 2245 bytes, 526 instrs, 175 branches; callers: 0, callees: 2 */

uint FUN_1400eea70(longlong param_1,undefined4 param_2,uint param_3,undefined4 *param_4,uint param_5
                  )

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar4;
  ulonglong uVar3;
  uint *puVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar7 = 0;
  if ((int)param_5 < 0) {
    param_5 = 0;
  }
  switch(param_2) {
  case 0:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x261);
    }
    break;
  case 1:
    if (param_3 < 4) {
      uVar2 = 0;
      uVar7 = 4;
      if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
        if (param_3 == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x264);
        }
        else {
          if (param_3 == 1) {
            *param_4 = *(undefined4 *)(param_1 + 0x268);
            break;
          }
          if (param_3 == 2) {
            *param_4 = *(undefined4 *)(param_1 + 0x26c);
            break;
          }
          if (param_3 == 3) {
            *param_4 = *(undefined4 *)(param_1 + 0x270);
            break;
          }
        }
        *param_4 = uVar2;
      }
    }
    break;
  case 2:
    if (param_3 < 4) {
      uVar2 = 0;
      uVar7 = 4;
      if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
        if (param_3 == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x27c);
        }
        else {
          if (param_3 == 1) {
            *param_4 = *(undefined4 *)(param_1 + 0x280);
            break;
          }
          if (param_3 == 2) {
            *param_4 = *(undefined4 *)(param_1 + 0x284);
            break;
          }
          if (param_3 == 3) {
            *param_4 = *(undefined4 *)(param_1 + 0x288);
            break;
          }
        }
        *param_4 = uVar2;
      }
    }
    break;
  case 3:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x260);
    }
    break;
  case 4:
    lVar6 = *(longlong *)(param_1 + 0x1d8);
    if (lVar6 == 0) break;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar8) != '\0');
    goto LAB_1400eec0a;
  case 5:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x114);
    }
    break;
  case 6:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x240);
    }
    break;
  case 7:
    if (param_3 < *(uint *)(param_1 + 0x240)) {
      uVar3 = 0xffffffffffffffff;
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x248) + (ulonglong)param_3 * 8);
      do {
        uVar3 = uVar3 + 1;
      } while (*(char *)(lVar6 + uVar3) != '\0');
      uVar7 = (int)uVar3 + 1;
      if ((param_4 != (undefined4 *)0x0) && (uVar7 <= param_5)) {
        FUN_1405f3b80(param_4,lVar6,uVar7);
        *(undefined1 *)((uVar3 & 0xffffffff) + (longlong)param_4) = 0;
      }
    }
    break;
  case 8:
    if (*(uint *)(param_1 + 0x240) <= param_3) break;
    uVar3 = (ulonglong)param_3;
    iVar1 = *(int *)(*(longlong *)(param_1 + 600) + uVar3 * 4);
    uVar7 = iVar1 + 1;
    if ((param_4 == (undefined4 *)0x0) || (param_5 < uVar7)) break;
    lVar6 = *(longlong *)(param_1 + 0x250);
    goto LAB_1400eecfb;
  case 9:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x1e0);
    }
    break;
  case 10:
    if ((*(int *)(param_1 + 0x1e0) == 1) && (param_3 < *(uint *)(param_1 + 0x1e8))) {
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x200) + (ulonglong)param_3 * 8);
      uVar3 = 0xffffffffffffffff;
      do {
        uVar4 = uVar3;
        uVar3 = uVar4 + 1;
      } while (*(char *)(lVar6 + uVar3) != '\0');
      iVar1 = (int)uVar4;
      uVar7 = iVar1 + 2;
      if ((param_4 != (undefined4 *)0x0) && (uVar7 <= param_5)) {
        FUN_1405f3b80(param_4,lVar6,uVar3 & 0xffffffff);
        *(undefined1 *)((ulonglong)(iVar1 + 1) + (longlong)param_4) = 0;
      }
    }
    break;
  case 0xb:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x220);
    }
    break;
  case 0xc:
    if (*(longlong *)(param_1 + 0x238) == 0) {
      if (*(uint *)(param_1 + 0x220) <= param_3) break;
    }
    else {
      puVar5 = (uint *)FUN_1400d3600(param_3);
      if (puVar5 == (uint *)0x0) break;
      param_3 = *puVar5;
    }
    lVar6 = *(longlong *)(param_1 + 0x228);
    if (lVar6 == 0) break;
    uVar3 = (ulonglong)param_3;
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x230) + uVar3 * 4);
    uVar7 = iVar1 + 1;
    if ((param_4 == (undefined4 *)0x0) || (param_5 < uVar7)) break;
LAB_1400eecfb:
    FUN_1405f3b80(param_4,*(undefined8 *)(lVar6 + uVar3 * 8),iVar1);
    *(undefined1 *)((ulonglong)(uVar7 - 1) + (longlong)param_4) = 0;
    break;
  case 0xd:
    uVar7 = 2;
    if ((param_4 != (undefined4 *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x18c);
    }
    break;
  case 0xe:
    uVar7 = 2;
    if ((param_4 != (undefined4 *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x18e);
    }
    break;
  case 0xf:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11c);
    }
    break;
  case 0x10:
    if (((param_3 < *(byte *)(param_1 + 0x11c)) && (uVar7 = 2, param_4 != (undefined4 *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x120 + (ulonglong)param_3 * 2);
    }
    break;
  case 0x11:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x188);
    }
    break;
  case 0x12:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11d);
    }
    break;
  case 0x13:
    if (((param_3 < *(byte *)(param_1 + 0x11d)) && (uVar7 = 2, param_4 != (undefined4 *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x13c + (ulonglong)param_3 * 2);
    }
    break;
  case 0x14:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11e);
    }
    break;
  case 0x15:
    if (((param_3 < *(byte *)(param_1 + 0x11e)) && (uVar7 = 2, param_4 != (undefined4 *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x150 + (ulonglong)param_3 * 2);
    }
    break;
  case 0x16:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x11f);
    }
    break;
  case 0x17:
    if (((param_3 < *(byte *)(param_1 + 0x11f)) && (uVar7 = 2, param_4 != (undefined4 *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x16c + (ulonglong)param_3 * 2);
    }
    break;
  case 0x18:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x180);
    }
    break;
  case 0x19:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x184);
    }
    break;
  case 0x1a:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 400);
    }
    break;
  case 0x1b:
    if (((param_3 < *(byte *)(param_1 + 400)) && (uVar7 = 2, param_4 != (undefined4 *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x194 + (ulonglong)param_3 * 2);
    }
    break;
  case 0x1c:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x191);
    }
    break;
  case 0x1d:
    if (((param_3 < *(byte *)(param_1 + 0x191)) && (uVar7 = 2, param_4 != (undefined4 *)0x0)) &&
       (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x1ae + (ulonglong)param_3 * 2);
    }
    break;
  case 0x1e:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x192);
    }
    break;
  case 0x1f:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x193);
    }
    break;
  case 0x20:
    if (((param_3 < 2) && (uVar7 = 2, param_4 != (undefined4 *)0x0)) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x1d4 + (ulonglong)param_3 * 2);
    }
    break;
  case 0x21:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x118);
    }
    break;
  case 0x22:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x1d0);
    }
    break;
  case 0x23:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x1cc);
    }
    break;
  case 0x24:
    lVar6 = *(longlong *)(param_1 + 0xd8);
    if (lVar6 == 0) break;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar8) != '\0');
    goto LAB_1400eec0a;
  case 0x25:
    lVar6 = *(longlong *)(param_1 + 0xe0);
    if (lVar6 == 0) break;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar8) != '\0');
    goto LAB_1400eec0a;
  case 0x26:
    lVar6 = *(longlong *)(param_1 + 0xe8);
    if (lVar6 == 0) break;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar8) != '\0');
    goto LAB_1400eec0a;
  case 0x27:
    lVar6 = *(longlong *)(param_1 + 0xf0);
    if (lVar6 == 0) break;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar8) != '\0');
    goto LAB_1400eec0a;
  case 0x28:
    lVar6 = *(longlong *)(param_1 + 0xf8);
    if (lVar6 == 0) break;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar8) != '\0');
LAB_1400eec0a:
    uVar7 = (int)lVar8 + 1;
    if ((param_4 != (undefined4 *)0x0) && (uVar7 <= param_5)) {
      FUN_1405f3b80(param_4,lVar6,uVar7);
    }
    break;
  case 0x29:
    uVar7 = 1;
    if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
      *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x104);
    }
    break;
  case 0x2a:
    uVar7 = 2;
    if ((param_4 != (undefined4 *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x106);
    }
    break;
  case 0x2b:
    uVar7 = 2;
    if ((param_4 != (undefined4 *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x108);
    }
    break;
  case 0x2c:
    uVar7 = 2;
    if ((param_4 != (undefined4 *)0x0) && (1 < param_5)) {
      *(undefined2 *)param_4 = *(undefined2 *)(param_1 + 0x110);
    }
    break;
  case 0x2d:
    uVar7 = 4;
    if ((param_4 != (undefined4 *)0x0) && (3 < param_5)) {
      *param_4 = *(undefined4 *)(param_1 + 0x100);
    }
  }
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}



/* 1400ef400  FUN_1400ef400  size=161 */

/* [analysis] engine; 161 bytes, 50 instrs, 4 branches; callers: 0, callees: 0 */

undefined8 FUN_1400ef400(longlong param_1,int param_2,uint param_3,int *param_4)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  param_4[0] = 0;
  param_4[1] = 0;
  lVar1 = *(longlong *)(param_1 + 0x2a8);
  if (lVar1 != 0) {
    param_3 = param_2 << 0x10 | param_3;
    piVar5 = *(int **)(lVar1 + 0x30);
    piVar6 = piVar5 + (ulonglong)*(uint *)(lVar1 + 0x38) * 4 + -4;
    if (piVar5 <= piVar6) {
      do {
        piVar2 = piVar5 + (((longlong)piVar6 - (longlong)piVar5 >> 4) -
                           ((longlong)piVar6 - (longlong)piVar5 >> 0x3f) >> 1) * 4;
        uVar4 = *piVar2 << 0x10 | piVar2[1];
        if (uVar4 == param_3) {
          *param_4 = piVar2[2];
          param_4[1] = piVar2[3];
          return 0;
        }
        piVar3 = piVar2 + 4;
        if (param_3 <= uVar4) {
          piVar3 = piVar5;
          piVar6 = piVar2 + -4;
        }
        piVar5 = piVar3;
      } while (piVar3 <= piVar6);
    }
    param_4[0] = 0;
    param_4[1] = 0;
  }
  return 0;
}



/* 1400ef4b0  FUN_1400ef4b0  size=383 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 383 bytes, 88 instrs, 12 branches; callers: 0, callees: 5 */

void FUN_1400ef4b0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined1 auStack_c8 [32];
  int local_a8;
  int local_a4 [3];
  undefined8 local_98 [12];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_c8;
  (**(code **)(param_2 + 0x78))(param_2,local_98,4,&local_a8);
  if (local_a8 < 0) {
    *(undefined4 *)(param_2 + 0x18) = 0xa2;
  }
  else if ((local_a8 == 0) || (4 < local_a8)) {
LAB_1400ef5e4:
    *(undefined4 *)(param_2 + 0x18) = 3;
  }
  else {
    local_a4[0] = FUN_1400f23a0(param_1,0);
    if (local_a4[0] == 0) {
      plVar5 = *(longlong **)(param_1 + 0x2e0);
      iVar7 = 0;
      uVar1 = *(undefined8 *)(param_1 + 0x98);
      if (0 < local_a8) {
        puVar6 = local_98;
        do {
          plVar5 = plVar5 + 1;
          pcVar2 = (char *)*puVar6;
          if (*pcVar2 == '/') {
            pcVar2 = pcVar2 + 1;
            *puVar6 = pcVar2;
          }
          uVar4 = *(int *)(puVar6 + 1) - (int)pcVar2;
          if (uVar4 == 0) goto LAB_1400ef5e4;
          if (*plVar5 != 0) {
            FUN_1400d3bb0(uVar1);
          }
          lVar3 = FUN_1400d3b20(uVar1,uVar4 + 1,local_a4);
          *plVar5 = lVar3;
          if (local_a4[0] != 0) break;
          FUN_1405f3b80(lVar3,*puVar6,(ulonglong)uVar4);
          iVar7 = iVar7 + 1;
          *(undefined1 *)((ulonglong)uVar4 + lVar3) = 0;
          puVar6 = puVar6 + 3;
        } while (iVar7 < local_a8);
      }
    }
    *(int *)(param_2 + 0x18) = local_a4[0];
  }
  return;
}



/* 1400ef630  FUN_1400ef630  size=544 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 544 bytes, 126 instrs, 16 branches; callers: 0, callees: 2 */

void FUN_1400ef630(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_278 [32];
  int local_258;
  int local_254;
  int local_250;
  longlong local_248;
  longlong local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228 [12];
  undefined8 local_1c8 [48];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_278;
  local_240 = param_1;
  (*(code *)param_2[0xf])(param_2,local_1c8,0x10,&local_254);
  if (local_254 < 0) {
    *(undefined4 *)(param_2 + 3) = 0xa2;
  }
  else if ((local_254 == 0) || (0x10 < local_254)) {
    *(undefined4 *)(param_2 + 3) = 3;
  }
  else {
    local_238 = *param_2;
    iVar2 = 0;
    local_230 = param_2[2];
    local_248 = *(longlong *)(param_1 + 0x2e0);
    local_250 = 0;
    if (0 < local_254) {
      lVar8 = 0;
      do {
        iVar6 = local_250;
        *param_2 = local_1c8[lVar8 * 3];
        param_2[2] = local_1c8[lVar8 * 3 + 1];
        (*(code *)param_2[0xf])(param_2,local_228,4,&local_258);
        iVar4 = local_258;
        if (lVar8 == 0) {
          if (3 < local_258 - 1U) {
LAB_1400ef83e:
            *(undefined4 *)(param_2 + 3) = 3;
            return;
          }
          iVar2 = FUN_1400f23a0(param_1,local_254,local_258);
          if (iVar2 != 0) {
            *(int *)(param_2 + 3) = iVar2;
            return;
          }
          local_248 = *(longlong *)(param_1 + 0x2e0);
          iVar2 = iVar4;
        }
        else if (local_258 != iVar2) goto LAB_1400ef83e;
        lVar1 = local_248;
        iVar4 = 0;
        if (0 < local_258) {
          puVar5 = local_228;
          lVar7 = 0;
          do {
            *param_2 = *puVar5;
            param_2[2] = puVar5[1];
            uVar3 = (*(code *)param_2[10])(param_2,0);
            puVar5 = puVar5 + 3;
            iVar4 = iVar4 + 1;
            *(undefined4 *)(lVar7 + *(longlong *)(lVar1 + 0x28 + lVar8 * 8)) = uVar3;
            lVar7 = lVar7 + 4;
          } while (iVar4 < local_258);
          param_1 = local_240;
          iVar6 = local_250;
        }
        local_250 = iVar6 + 1;
        lVar8 = lVar8 + 1;
      } while (local_250 < local_254);
    }
    *param_2 = local_238;
    param_2[2] = local_230;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  return;
}



/* 1400ef850  FUN_1400ef850  size=592 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 592 bytes, 134 instrs, 14 branches; callers: 0, callees: 3 */

void FUN_1400ef850(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  int iVar8;
  longlong alStack_338 [9];
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [32];
  undefined8 local_2c8;
  int *local_2c0;
  int local_2b8;
  int local_2b4;
  int local_2b0 [2];
  undefined8 local_2a8;
  longlong local_2a0;
  longlong local_298;
  undefined1 local_288 [96];
  longlong local_228 [60];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_2e8;
  uVar5 = *(undefined8 *)(param_1 + 0x98);
  uStack_2f0 = 0x1400ef895;
  local_2a8 = uVar5;
  (*(code *)param_2[0xf])(param_2,local_288,4,&local_2b4);
  if (local_2b4 < 0) {
    *(undefined4 *)(param_2 + 3) = 0xa2;
  }
  else if ((local_2b4 == 0) || (4 < local_2b4)) {
LAB_1400efa56:
    *(undefined4 *)(param_2 + 3) = 3;
  }
  else {
    local_2a0 = *param_2;
    local_298 = param_2[2];
    uStack_2f0 = 0x1400ef901;
    local_2b0[0] = FUN_1400f23a0(param_1,0);
    if (local_2b0[0] == 0) {
      lVar1 = *(longlong *)(param_1 + 0x2e0);
      iVar8 = 0;
      if (0 < local_2b4) {
        plVar6 = (longlong *)(lVar1 + 0xb0);
        do {
          *param_2 = *(longlong *)((longlong)plVar6 + ((longlong)alStack_338 - lVar1));
          param_2[2] = *(longlong *)((longlong)alStack_338 + (8 - lVar1) + (longlong)plVar6);
          uStack_2f0 = 0x1400ef970;
          (*(code *)param_2[0xf])(param_2,local_228,0x14,&local_2b8);
          if ((0x13 < local_2b8 - 1U) || (*plVar6 != 0)) goto LAB_1400efa56;
          local_2c0 = local_2b0;
          local_2c8 = 0;
          uStack_2f0 = 0x1400ef9b1;
          lVar3 = FUN_1400d3cc0(uVar5,4,0,local_2b8 * 2);
          *plVar6 = lVar3;
          if (local_2b0[0] != 0) {
            *(int *)(param_2 + 3) = local_2b0[0];
            return;
          }
          iVar4 = 0;
          *(char *)(plVar6 + -1) = (char)local_2b8;
          plVar6[1] = lVar3 + (longlong)local_2b8 * 4;
          if (0 < local_2b8) {
            plVar7 = local_228;
            lVar3 = 0;
            do {
              *param_2 = *plVar7 + 1;
              param_2[2] = plVar7[1] + -1;
              uStack_2f0 = 0x1400ef9fa;
              uVar2 = (*(code *)param_2[9])(param_2);
              *(undefined4 *)(lVar3 + *plVar6) = uVar2;
              uStack_2f0 = 0x1400efa08;
              uVar2 = (*(code *)param_2[10])(param_2,0);
              plVar7 = plVar7 + 3;
              iVar4 = iVar4 + 1;
              *(undefined4 *)(lVar3 + plVar6[1]) = uVar2;
              lVar3 = lVar3 + 4;
            } while (iVar4 < local_2b8);
            uVar5 = local_2a8;
          }
          iVar8 = iVar8 + 1;
          plVar6 = plVar6 + 3;
        } while (iVar8 < local_2b4);
      }
      *param_2 = local_2a0;
      param_2[2] = local_298;
    }
    *(int *)(param_2 + 3) = local_2b0[0];
  }
  return;
}



/* 1400efaa0  FUN_1400efaa0  size=332 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 332 bytes, 88 instrs, 12 branches; callers: 0, callees: 2 */

void FUN_1400efaa0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined1 auStack_1f8 [32];
  int local_1d8 [4];
  undefined8 local_1c8 [48];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  piVar7 = *(int **)(param_1 + 0x2e0);
  iVar5 = 0;
  (*(code *)param_2[0xf])(param_2,local_1c8,0x10,local_1d8);
  if (local_1d8[0] < 0) {
    *(undefined4 *)(param_2 + 3) = 0xa2;
    return;
  }
  if ((local_1d8[0] == 0) || (0x10 < local_1d8[0])) {
LAB_1400efb0d:
    *(undefined4 *)(param_2 + 3) = 3;
  }
  else {
    if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
      iVar3 = FUN_1400f23a0(param_1,local_1d8[0],0);
      if (iVar3 != 0) {
        *(int *)(param_2 + 3) = iVar3;
        return;
      }
      piVar7 = *(int **)(param_1 + 0x2e0);
    }
    else if (*piVar7 != local_1d8[0]) goto LAB_1400efb0d;
    uVar1 = *param_2;
    uVar2 = param_2[2];
    if (0 < local_1d8[0]) {
      puVar8 = local_1c8;
      lVar6 = 0;
      do {
        *param_2 = *puVar8;
        param_2[2] = puVar8[1];
        uVar4 = (*(code *)param_2[10])(param_2,0);
        puVar8 = puVar8 + 3;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(lVar6 + *(longlong *)(piVar7 + 0x42)) = uVar4;
        *(undefined4 *)(lVar6 + *(longlong *)(piVar7 + 0x44)) = uVar4;
        lVar6 = lVar6 + 4;
      } while (iVar5 < local_1d8[0]);
    }
    *param_2 = uVar1;
    param_2[2] = uVar2;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  return;
}



/* 1400efbf0  FUN_1400efbf0  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_1400efbf0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(param_2 + 0x68))(param_2,0,0,0);
  *(undefined4 *)(param_1 + 0x2f0) = uVar1;
  return;
}



/* 1400efc30  FUN_1400efc30  size=317 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 317 bytes, 83 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_1400efc30(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_58;
  iVar3 = (**(code **)(param_2 + 0x68))(param_2,6,&local_38);
  if (5 < iVar3) {
    iVar3 = local_2c;
    if (local_2c < 0) {
      iVar3 = -local_2c;
    }
    if (iVar3 != 0) {
      if (iVar3 != 0x10000) {
        uVar2 = FUN_1400cc460(1000,iVar3);
        *(undefined2 *)(param_1 + 0x68) = uVar2;
        local_38 = FUN_1400cc460(local_38,iVar3);
        local_34 = FUN_1400cc460(local_34,iVar3);
        local_30 = FUN_1400cc460(local_30,iVar3);
        local_28 = FUN_1400cc460(local_28,iVar3);
        local_24 = FUN_1400cc460(local_24,iVar3);
        bVar4 = local_2c < 0;
        local_2c = 0x10000;
        if (bVar4) {
          local_2c = -0x10000;
        }
      }
      *(undefined4 *)(param_1 + 0x264) = local_38;
      *(undefined4 *)(param_1 + 0x26c) = local_34;
      *(int *)(param_1 + 0x270) = local_2c;
      *(undefined4 *)(param_1 + 0x268) = local_30;
      cVar1 = FUN_1400ce510(param_1 + 0x264);
      if (cVar1 != '\0') {
        *(int *)(param_1 + 0x274) = local_28 >> 0x10;
        *(int *)(param_1 + 0x278) = local_24 >> 0x10;
        return;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x18) = 3;
  return;
}



/* 1400efd70  FUN_1400efd70  size=1114 */

/* [analysis] engine; 1114 bytes, 298 instrs, 48 branches; text: "StandardEncoding" "ExpertEncoding"
   "ISOLatin1Encoding" ".notdef"; callers: 0, callees: 3 */

void FUN_1400efd70(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  byte bVar2;
  byte bVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  ulonglong uVar6;
  byte *pbVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  uint uVar13;
  byte *_Str1;
  int local_res10;
  int local_res18 [2];
  int local_res20;
  
  puVar4 = *(undefined8 **)(param_1 + 0x2a0);
  pbVar5 = (byte *)param_2[2];
  (*(code *)param_2[7])(param_2);
  _Str1 = (byte *)*param_2;
  if (pbVar5 <= _Str1) {
    *(undefined4 *)(param_2 + 3) = 3;
    return;
  }
  bVar2 = *_Str1;
  if ((9 < bVar2 - 0x30) && (bVar2 != 0x5b)) {
    if ((_Str1 + 0x11 < pbVar5) &&
       (iVar9 = strncmp((char *)_Str1,"StandardEncoding",0x10), iVar9 == 0)) {
      *(undefined4 *)(param_1 + 0x1e0) = 2;
      return;
    }
    if ((_Str1 + 0xf < pbVar5) && (iVar9 = strncmp((char *)_Str1,"ExpertEncoding",0xe), iVar9 == 0))
    {
      *(undefined4 *)(param_1 + 0x1e0) = 4;
      return;
    }
    if ((_Str1 + 0x12 < pbVar5) &&
       (iVar9 = strncmp((char *)_Str1,"ISOLatin1Encoding",0x11), iVar9 == 0)) {
      *(undefined4 *)(param_1 + 0x1e0) = 3;
      return;
    }
    *(undefined4 *)(param_2 + 3) = 0xa2;
    return;
  }
  uVar6 = param_2[4];
  bVar8 = false;
  puVar1 = param_2 + 0x18;
  if (bVar2 == 0x5b) {
    bVar8 = true;
    local_res10 = 0x100;
    local_res20 = 0x100;
    *param_2 = (ulonglong)(_Str1 + 1);
  }
  else {
    local_res20 = (*(code *)param_2[9])(param_2);
    local_res10 = local_res20;
    if (0x100 < local_res20) {
      local_res10 = 0x100;
    }
  }
  (*(code *)param_2[7])(param_2);
  if ((byte *)*param_2 < pbVar5) {
    iVar9 = 0;
    if (*(longlong *)(param_1 + 0x1f8) != 0) {
      FUN_1400d3bb0(uVar6);
      *(undefined8 *)(param_1 + 0x1f8) = 0;
      FUN_1400d3bb0(uVar6,*(undefined8 *)(param_1 + 0x200));
      *(undefined8 *)(param_1 + 0x200) = 0;
      if ((code *)param_2[0x23] != (code *)0x0) {
        (*(code *)param_2[0x23])(puVar1);
      }
    }
    *(int *)(param_1 + 0x1e8) = local_res10;
    *(int *)(param_2 + 0x17) = local_res10;
    uVar11 = FUN_1400d3cc0(uVar6,2,0,local_res10,0,local_res18);
    *(undefined8 *)(param_1 + 0x1f8) = uVar11;
    if (local_res18[0] == 0) {
      uVar11 = FUN_1400d3cc0(uVar6,8,0,local_res10,0,local_res18);
      *(undefined8 *)(param_1 + 0x200) = uVar11;
      if ((local_res18[0] == 0) &&
         (local_res18[0] = (**(code **)*puVar4)(puVar1,local_res10,uVar6), local_res18[0] == 0)) {
        iVar12 = 0;
        local_res18[0] = 0;
        if (0 < local_res10) {
          do {
            (*(code *)param_2[0x22])(puVar1,iVar12,".notdef",8);
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_res10);
        }
LAB_1400f004c:
        do {
          (*(code *)param_2[7])(param_2);
          pbVar7 = (byte *)*param_2;
          if ((pbVar5 <= pbVar7) ||
             (((((bVar2 = *pbVar7, bVar2 == 100 && (_Str1 = pbVar7 + 3, _Str1 < pbVar5)) &&
                (pbVar7[1] == 0x65)) && (pbVar7[2] == 0x66)) &&
              (((bVar3 = *_Str1, bVar3 < 0x3d &&
                ((0x1000832100003601U >> ((ulonglong)bVar3 & 0x3f) & 1) != 0)) ||
               (((byte)(bVar3 - 0x3e) < 0x40 &&
                ((0xa0000000a0000001U >> ((ulonglong)(byte)(bVar3 - 0x3e) & 0x3f) & 1) != 0))))))))
          {
LAB_1400f0195:
            *(undefined4 *)(param_1 + 0x1e0) = 1;
            *param_2 = (ulonglong)_Str1;
            return;
          }
          if (bVar2 == 0x5d) {
            _Str1 = pbVar7 + 1;
            goto LAB_1400f0195;
          }
          if (bVar2 - 0x30 < 10) {
            if (bVar8) goto LAB_1400f00f0;
            iVar12 = (*(code *)param_2[9])(param_2);
            (*(code *)param_2[7])(param_2);
            _Str1 = (byte *)*param_2;
            if (pbVar7 == _Str1) goto LAB_1400f0183;
LAB_1400f010e:
            if (((_Str1 + 2 < pbVar5) && (*_Str1 == 0x2f)) && (iVar9 < local_res20)) {
              _Str1 = _Str1 + 1;
              *param_2 = (ulonglong)_Str1;
              (*(code *)param_2[8])(param_2);
              if (pbVar5 <= (byte *)*param_2) {
                return;
              }
              if ((int)param_2[3] != 0) {
                return;
              }
              uVar13 = (int)(byte *)*param_2 - (int)_Str1;
              if (iVar9 < local_res10) {
                iVar10 = (*(code *)param_2[0x22])(puVar1,iVar12,_Str1,uVar13 + 1);
                *(int *)(param_2 + 3) = iVar10;
                if (iVar10 != 0) {
                  return;
                }
                *(undefined1 *)
                 ((ulonglong)uVar13 + *(longlong *)(param_2[0x1d] + (longlong)iVar12 * 8)) = 0;
              }
              iVar9 = iVar9 + 1;
            }
            else if (bVar8) {
LAB_1400f0183:
              *(undefined4 *)(param_2 + 3) = 2;
              return;
            }
            goto LAB_1400f004c;
          }
          if (bVar8) {
LAB_1400f00f0:
            _Str1 = (byte *)*param_2;
            iVar12 = iVar9;
            goto LAB_1400f010e;
          }
          (*(code *)param_2[8])(param_2);
          _Str1 = pbVar7;
          if ((int)param_2[3] != 0) {
            return;
          }
        } while( true );
      }
    }
    *(int *)(param_2 + 3) = local_res18[0];
  }
  return;
}



