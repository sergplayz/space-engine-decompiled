/* SpaceEngine decompilation, addresses 0x140060000-0x14006ffff */

/* 140060230  FUN_140060230  size=109 */

/* [analysis] engine; 109 bytes, 26 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_140060230(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x124);
  lVar2 = *(longlong *)(param_2 + 300);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x3c) = 0;
      *(undefined8 *)(param_1 + 0x34) = 0;
      return;
    }
    *(undefined8 *)(lVar2 + 0x124) = 0;
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 300);
    return;
  }
  if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 300) = 0;
    *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0x124);
    return;
  }
  *(longlong *)(lVar1 + 300) = lVar2;
  *(undefined8 *)(*(longlong *)(param_2 + 300) + 0x124) = *(undefined8 *)(param_2 + 0x124);
  return;
}



/* 1400602a0  FUN_1400602a0  size=133 */

/* [analysis] engine; 133 bytes, 22 instrs, 0 branches; callers: 0, callees: 0 */

longlong FUN_1400602a0(longlong param_1)

{
  *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) & 0xc0000000;
                    /* inlined constructor or destructor (approx location) for seStarPartVBO */
  *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) & 0xfe;
  *(seStarPartVBO_vftable **)(param_1 + 0xec) = &seStarPartVBO::vftable;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined8 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd4) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  return param_1;
}



/* 140060330  sePartVBO::~sePartVBO  size=79 */

/* [analysis] engine; 79 bytes, 21 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

void __thiscall sePartVBO::~sePartVBO(sePartVBO *this)

{
  FUN_140540910();
  if ((this->sePartVBO_data).offset_0xd4 != 0) {
    thunk_FUN_14014aa00();
  }
  (this->sePartVBO_data).offset_0xe4 = &vftable.deleting_destructor;
  FUN_140335eb0();
  if ((this->sePartVBO_data).offset_0xbc != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 140060380  FUN_140060380  size=371 */

/* [analysis] engine; 371 bytes, 102 instrs, 5 branches; callers: 2, callees: 6 */

undefined8 * FUN_140060380(longlong *param_1,seCatObject<seCatCluster> *param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  seCatObject<seCatCluster> *this;
  longlong lVar6;
  seCatObject<seCatCluster> *psVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  
  lVar5 = *param_1;
  lVar6 = ((longlong)param_2 - lVar5) / 0x56 + ((longlong)param_2 - lVar5 >> 0x3f);
  lVar3 = (param_1[1] - lVar5) / 0x158;
  if (lVar3 == 0xbe82fa0be82fa0) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar3 + 1;
  uVar13 = (param_1[2] - lVar5) / 0x158;
  if (0xbe82fa0be82fa0 - (uVar13 >> 1) < uVar13) {
    uVar8 = 0xbe82fa0be82fa0;
  }
  else {
    uVar13 = (uVar13 >> 1) + uVar13;
    uVar8 = uVar1;
    if (uVar1 <= uVar13) {
      uVar8 = uVar13;
    }
    if (0xbe82fa0be82fa0 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar5 = uVar8 * 0x158;
  puVar4 = (undefined8 *)FUN_14001ae20();
  puVar9 = puVar4 + ((lVar6 >> 2) - (lVar6 >> 0x3f)) * 0x2b;
  puVar2 = puVar9 + 0x2b;
  plVar11 = param_1;
  puVar12 = puVar4;
  uVar13 = uVar8;
  puVar14 = puVar2;
  puVar15 = puVar2;
  seCatObject<seCatCluster>::seCatObject<seCatCluster>_Constructor_or_Destructor
            (lVar5,puVar9,param_3);
  psVar7 = (seCatObject<seCatCluster> *)param_1[1];
  this = (seCatObject<seCatCluster> *)*param_1;
  puVar10 = puVar4;
  if (param_2 != psVar7) {
    seCatObject<seCatCluster>::seCatObject<seCatCluster>
              ((seCatObject<seCatCluster> *)*param_1,param_2,puVar4);
    psVar7 = (seCatObject<seCatCluster> *)param_1[1];
    this = param_2;
    puVar10 = puVar2;
  }
  seCatObject<seCatCluster>::seCatObject<seCatCluster>(this,psVar7,puVar10);
  FUN_140060a80(param_1,puVar4,uVar1,uVar8,plVar11,puVar12,uVar13,puVar14,puVar15);
  return puVar9;
}



/* 140060500  FUN_140060500  size=123 */

/* [analysis] engine; 123 bytes, 26 instrs, 3 branches; callers: 2, callees: 1 */

ulonglong FUN_140060500(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  
  uVar4 = *(ulonglong *)(param_3 + 0xb0);
  uVar3 = *(ulonglong *)(param_2 + 0xb0);
  bVar6 = SBORROW8(uVar3,uVar4);
  bVar5 = (longlong)(uVar3 - uVar4) < 0;
  if (uVar3 == uVar4) {
    if (*(ushort *)(param_2 + 0xa6) != *(ushort *)(param_3 + 0xa6)) {
      bVar1 = *(byte *)(DAT_1407facf0 + 0x24 + (ulonglong)*(ushort *)(param_2 + 0xa8) * 0x28);
      if (bVar1 == *(byte *)(DAT_1407facf0 + 0x24 + (ulonglong)*(ushort *)(param_3 + 0xa8) * 0x28))
      {
        uVar4 = FUN_14001ea90(DAT_1407facf0 + (ulonglong)*(ushort *)(param_2 + 0xa6) * 0x28,
                              DAT_1407facf0 + (ulonglong)*(ushort *)(param_3 + 0xa6) * 0x28);
        return uVar4;
      }
      return (ulonglong)bVar1;
    }
    uVar2 = *(uint *)(param_3 + 0xb8);
    uVar4 = (ulonglong)uVar2;
    bVar6 = SBORROW4(*(int *)(param_2 + 0xb8),uVar2);
    bVar5 = (int)(*(int *)(param_2 + 0xb8) - uVar2) < 0;
  }
  return CONCAT71((int7)(uVar4 >> 8),bVar6 != bVar5);
}



/* 140060580  FUN_140060580  size=74 */

/* [analysis] engine; 74 bytes, 25 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_140060580(undefined8 param_1,int param_2)

{
  ulonglong in_RAX;
  int iVar1;
  
  if (DAT_140807ba0 != 0) {
    if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
      iVar1 = *(int *)(DAT_1407facf0 + 0x20 + (longlong)param_2 * 0x28);
      if (DAT_140807ba0 < iVar1) {
        iVar1 = DAT_140807ba0;
      }
      return CONCAT71((int7)((ulonglong)DAT_1407facf0 >> 8),1 < iVar1);
    }
    if ((DAT_140807ba0 != 3) && (DAT_140807ba0 == 4)) {
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1400605d0  seCatObject<seCatCluster>::seCatObject<seCatCluster>_Constructor_or_Destructor  size=380 */

/* [analysis] engine; 380 bytes, 73 instrs, 0 branches; callers: 3, callees: 2 */

void seCatObject<seCatCluster>::seCatObject<seCatCluster>_Constructor_or_Destructor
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
  uVar4 = *(undefined8 *)(param_3 + 0x50);
  param_2[9] = *(undefined8 *)(param_3 + 0x48);
  param_2[10] = uVar4;
  uVar1 = *(undefined4 *)(param_3 + 0x5c);
  uVar2 = *(undefined4 *)(param_3 + 0x60);
  uVar3 = *(undefined4 *)(param_3 + 100);
  *(undefined4 *)(param_2 + 0xb) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)((longlong)param_2 + 0x5c) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  *(undefined4 *)((longlong)param_2 + 100) = uVar3;
  uVar1 = *(undefined4 *)(param_3 + 0x6c);
  uVar2 = *(undefined4 *)(param_3 + 0x70);
  uVar3 = *(undefined4 *)(param_3 + 0x74);
  *(undefined4 *)(param_2 + 0xd) = *(undefined4 *)(param_3 + 0x68);
  *(undefined4 *)((longlong)param_2 + 0x6c) = uVar1;
  *(undefined4 *)(param_2 + 0xe) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x74) = uVar3;
  FUN_14001a040(param_2 + 0xf,param_3 + 0x78);
  *(undefined4 *)(param_2 + 0x13) = *(undefined4 *)(param_3 + 0x98);
  *(undefined4 *)((longlong)param_2 + 0x9c) = *(undefined4 *)(param_3 + 0x9c);
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_3 + 0xa0);
  *(undefined2 *)((longlong)param_2 + 0xa4) = *(undefined2 *)(param_3 + 0xa4);
  *(undefined2 *)((longlong)param_2 + 0xa6) = *(undefined2 *)(param_3 + 0xa6);
  *(undefined2 *)(param_2 + 0x15) = *(undefined2 *)(param_3 + 0xa8);
  param_2[0x16] = *(undefined8 *)(param_3 + 0xb0);
  *(undefined4 *)(param_2 + 0x17) = *(undefined4 *)(param_3 + 0xb8);
  *(undefined4 *)((longlong)param_2 + 0xbc) = *(undefined4 *)(param_3 + 0xbc);
  param_2[0x18] = *(undefined8 *)(param_3 + 0xc0);
  FUN_14001a040(param_2 + 0x19,param_3 + 200);
  FUN_14001a730(param_2 + 0x1d,param_3 + 0xe8);
  FUN_14001a040(param_2 + 0x21,param_3 + 0x108);
  FUN_14001a730(param_2 + 0x25,param_3 + 0x128);
  param_2[0x29] = *(undefined8 *)(param_3 + 0x148);
  param_2[0x2a] = *(undefined8 *)(param_3 + 0x150);
  return;
}



/* 140060750  seCatObject<seCatCluster>::seCatObject<seCatCluster>  size=651 */

/* [analysis] engine; 651 bytes, 114 instrs, 2 branches; callers: 3, callees: 0 */

seCatObject<seCatCluster> * __thiscall
seCatObject<seCatCluster>::seCatObject<seCatCluster>
          (seCatObject<seCatCluster> *this,seCatObject<seCatCluster> *param_1,undefined8 *param_2)

{
  seCatObject<seCatCluster> *psVar1;
  undefined8 *puVar2;
  seCatObject<seCatCluster>_vftable *psVar3;
  seCatObject<seCatCluster> *psVar4;
  longlong lVar5;
  
  if (this != param_1) {
    lVar5 = (longlong)param_2 - (longlong)this;
    psVar4 = this + 0xf;
    do {
      ((seCatObject<seCatCluster> *)param_2)->vftablePtr = &vftable;
      psVar3 = psVar4[-0xd].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x70);
      *puVar2 = psVar4[-0xe].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-0xb].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x60);
      *puVar2 = psVar4[-0xc].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-9].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x50);
      *puVar2 = psVar4[-10].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-7].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x40);
      *puVar2 = psVar4[-8].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-5].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x30);
      *puVar2 = psVar4[-6].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-3].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x20);
      *puVar2 = psVar4[-4].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[-1].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + -0x10);
      *puVar2 = psVar4[-2].vftablePtr;
      puVar2[1] = psVar3;
      *(undefined8 *)((longlong)psVar4 + lVar5) = 0;
      ((undefined8 *)((longlong)psVar4 + lVar5))[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x10) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x18) = 0;
      psVar3 = psVar4[1].vftablePtr;
      *(undefined8 *)((longlong)psVar4 + lVar5) = psVar4->vftablePtr;
      ((undefined8 *)((longlong)psVar4 + lVar5))[1] = psVar3;
      psVar3 = psVar4[3].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x10);
      *puVar2 = psVar4[2].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[2].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x0;
      psVar4[3].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x7;
      *(undefined2 *)&psVar4->vftablePtr = 0;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x20) = *(undefined4 *)&psVar4[4].vftablePtr;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x24) =
           *(undefined4 *)((longlong)&psVar4[4].vftablePtr + 4);
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x28) = *(undefined2 *)&psVar4[5].vftablePtr;
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x2c) =
           *(undefined2 *)((longlong)&psVar4[5].vftablePtr + 4);
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x2e) =
           *(undefined2 *)((longlong)&psVar4[5].vftablePtr + 6);
      *(undefined2 *)((longlong)psVar4 + lVar5 + 0x30) = *(undefined2 *)&psVar4[6].vftablePtr;
      *(seCatObject<seCatCluster>_vftable **)((longlong)psVar4 + lVar5 + 0x38) =
           psVar4[7].vftablePtr;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x40) = *(undefined4 *)&psVar4[8].vftablePtr;
      *(undefined4 *)((longlong)psVar4 + lVar5 + 0x44) =
           *(undefined4 *)((longlong)&psVar4[8].vftablePtr + 4);
      *(seCatObject<seCatCluster>_vftable **)((longlong)psVar4 + lVar5 + 0x48) =
           psVar4[9].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x50);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x60) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x68) = 0;
      psVar3 = psVar4[0xb].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x50);
      *puVar2 = psVar4[10].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0xd].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x60);
      *puVar2 = psVar4[0xc].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0xc].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x0;
      psVar4[0xd].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x7;
      *(undefined2 *)&psVar4[10].vftablePtr = 0;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x70);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x80) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0x88) = 0;
      psVar3 = psVar4[0xf].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x70);
      *puVar2 = psVar4[0xe].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0x11].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x80);
      *puVar2 = psVar4[0x10].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0x10].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x0;
      psVar4[0x11].vftablePtr = (seCatObject<seCatCluster>_vftable *)0xf;
      *(undefined1 *)&psVar4[0xe].vftablePtr = 0;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x90);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0xa0) = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0xa8) = 0;
      psVar3 = psVar4[0x13].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0x90);
      *puVar2 = psVar4[0x12].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0x15].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xa0);
      *puVar2 = psVar4[0x14].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0x14].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x0;
      psVar4[0x15].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x7;
      *(undefined2 *)&psVar4[0x12].vftablePtr = 0;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xb0);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 0xc0) = 0;
      param_2 = param_2 + 0x2b;
      *(undefined8 *)((longlong)psVar4 + lVar5 + 200) = 0;
      psVar3 = psVar4[0x17].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xb0);
      *puVar2 = psVar4[0x16].vftablePtr;
      puVar2[1] = psVar3;
      psVar3 = psVar4[0x19].vftablePtr;
      puVar2 = (undefined8 *)((longlong)psVar4 + lVar5 + 0xc0);
      *puVar2 = psVar4[0x18].vftablePtr;
      puVar2[1] = psVar3;
      psVar4[0x18].vftablePtr = (seCatObject<seCatCluster>_vftable *)0x0;
      psVar4[0x19].vftablePtr = (seCatObject<seCatCluster>_vftable *)0xf;
      *(undefined1 *)&psVar4[0x16].vftablePtr = 0;
      *(seCatObject<seCatCluster>_vftable **)((longlong)psVar4 + lVar5 + 0xd0) =
           psVar4[0x1a].vftablePtr;
      *(seCatObject<seCatCluster>_vftable **)((longlong)psVar4 + lVar5 + 0xd8) =
           psVar4[0x1b].vftablePtr;
      psVar1 = psVar4 + 0x1c;
      psVar4 = psVar4 + 0x2b;
    } while (psVar1 != param_1);
  }
  return (seCatObject<seCatCluster> *)param_2;
}



/* 1400609e0  FUN_1400609e0  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1400609e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x158) {
    FUN_14005ee30(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x158)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140060a80  FUN_140060a80  size=238 */

/* [analysis] engine; 238 bytes, 64 instrs, 5 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140060a80(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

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
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x158 + param_2;
  param_1[2] = param_4 * 0x158 + param_2;
  return;
}



/* 140060c00  FUN_140060c00  size=188 */

/* [analysis] engine; 188 bytes, 36 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_140060c00(undefined8 *param_1)

{
  *(uint *)(param_1 + 0xd) = *(uint *)(param_1 + 0xd) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0x6c) = *(byte *)((longlong)param_1 + 0x6c) & 0xfe;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfe;
  *param_1 = &DAT_140807c20;
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xfe967699;
  *(undefined4 *)(param_1 + 1) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0xfe967699;
  *(uint *)((longlong)param_1 + 0x4c) = *(uint *)((longlong)param_1 + 0x4c) & 0xf0ffffff | 0xffffff;
  *(undefined4 *)(param_1 + 7) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xfe967699;
  *(undefined4 *)(param_1 + 8) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0xfe967699;
  *(undefined4 *)(param_1 + 5) = 0xfe967699;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 7;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[0x12] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x13) = 0xffff;
  return param_1;
}



/* 140060cc0  seCatObject<seCatCluster>::vfunction1  size=265 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 265 bytes, 61 instrs, 6 branches; api: FUN_14014aa00; text: "[DELETED]";
   callers: 0, callees: 5 */

undefined8 * __thiscall
seCatObject<seCatCluster>::vfunction1(seCatObject<seCatCluster> *this,undefined8 *param_1)

{
  undefined1 auStackY_78 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (((ulonglong)this[0x14].vftablePtr & 0x200000000) == 0) {
    if (this[0x1f].vftablePtr == (seCatObject<seCatCluster>_vftable *)0x0) {
      FUN_1402542a0(local_38,this + 0x19);
      FUN_14001b050(this + 0x1d,local_38);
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
    FUN_14001a730(param_1,this + 0x1d);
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



/* 140060dd0  FUN_140060dd0  size=842 */

/* [analysis] engine; 842 bytes, 184 instrs, 6 branches; callers: 1, callees: 2 */

void FUN_140060dd0(undefined8 param_1,double *param_2)

{
  double dVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    if (*(double *)(*(longlong *)ThreadLocalStoragePointer + 0xaa10) <= (double)iVar3) break;
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    lVar2 = *(longlong *)ThreadLocalStoragePointer;
    FUN_1405ec200(*(undefined8 *)(lVar2 + 0xaa20),-*(double *)(lVar2 + 0xaa28) * (double)iVar3);
    if (*(char *)(lVar2 + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    iVar3 = iVar3 + 1;
    dVar1 = *(double *)(*(longlong *)ThreadLocalStoragePointer + 0xaa20);
    *param_2 = *param_2 * dVar1;
    param_2[1] = param_2[1] * dVar1;
    param_2[2] = dVar1 * param_2[2];
  }
  return;
}



/* 140061120  FUN_140061120  size=212 */

/* [analysis] engine; 212 bytes, 48 instrs, 4 branches; callers: 2, callees: 1 */

void FUN_140061120(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  
  if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(double *)(lVar1 + 0xaa10) = (double)param_2;
  if (*(char *)(lVar1 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined8 *)(lVar1 + 0xaa28) = param_3;
  if (*(char *)(lVar1 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined8 *)(lVar1 + 0xaa20) = param_4;
  if (*(char *)(lVar1 + 0x14) == '\0') {
    __dyn_tls_on_demand_init();
  }
  *(undefined8 *)(*(longlong *)ThreadLocalStoragePointer + 0xaa18) = param_5;
  return;
}



/* 140061200  FUN_140061200  size=471 */

/* [analysis] engine; 471 bytes, 102 instrs, 0 branches; callers: 3, callees: 0 */

double FUN_140061200(undefined8 param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar11 = *param_2;
  dVar10 = param_2[1];
  uVar6 = (int)dVar11;
  if (dVar11 < 0.0) {
    uVar6 = (int)dVar11 - 1;
  }
  uVar8 = (int)dVar10;
  if (dVar10 < 0.0) {
    uVar8 = (int)dVar10 - 1;
  }
  dVar1 = param_2[2];
  uVar7 = (int)dVar1;
  if (dVar1 < 0.0) {
    uVar7 = (int)dVar1 - 1;
  }
  uVar9 = uVar7 & 0xff;
  dVar11 = dVar11 - (double)(int)uVar6;
  iVar3 = (&DAT_1413b0ff0)[(ulonglong)uVar6 & 0xff] + (uVar8 & 0xff);
  dVar1 = dVar1 - (double)(int)uVar7;
  iVar4 = (&DAT_1413b0ff4)[(ulonglong)uVar6 & 0xff] + (uVar8 & 0xff);
  iVar5 = (&DAT_1413b0ff4)[iVar3] + uVar9;
  iVar3 = (&DAT_1413b0ff0)[iVar3] + uVar9;
  dVar2 = (3.0 - (dVar11 + dVar11)) * dVar11 * dVar11;
  dVar10 = dVar10 - (double)(int)uVar8;
  dVar12 = ((double)(&DAT_1413afff8)[(int)((&DAT_1413b0ff0)[iVar4] + uVar9)] -
           (double)(&DAT_1413afff8)[iVar3]) * dVar2 + (double)(&DAT_1413afff8)[iVar3];
  dVar11 = (3.0 - (dVar10 + dVar10)) * dVar10 * dVar10;
  dVar10 = ((double)(&DAT_1413afff0)[(int)((&DAT_1413b0ff0)[iVar4] + uVar9)] -
           (double)(&DAT_1413afff0)[iVar3]) * dVar2 + (double)(&DAT_1413afff0)[iVar3];
  dVar10 = ((((double)(&DAT_1413afff0)[(int)((&DAT_1413b0ff4)[iVar4] + uVar9)] -
             (double)(&DAT_1413afff0)[iVar5]) * dVar2 + (double)(&DAT_1413afff0)[iVar5]) - dVar10) *
           dVar11 + dVar10;
  return ((((((double)(&DAT_1413afff8)[(int)((&DAT_1413b0ff4)[iVar4] + uVar9)] -
             (double)(&DAT_1413afff8)[iVar5]) * dVar2 + (double)(&DAT_1413afff8)[iVar5]) - dVar12) *
           dVar11 + dVar12) - dVar10) * (3.0 - (dVar1 + dVar1)) * dVar1 * dVar1 + dVar10;
}



/* 1400613e0  FUN_1400613e0  size=133 */

/* [analysis] engine; 133 bytes, 39 instrs, 3 branches; callers: 4, callees: 0 */

longlong * FUN_1400613e0(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = param_1[1];
  lVar2 = *param_1;
  lVar3 = *param_2;
  uVar4 = param_2[1] + uVar1;
  *param_1 = lVar2 + lVar3;
  param_1[1] = uVar4;
  if (uVar4 < uVar1) {
    *param_1 = lVar2 + lVar3 + 1;
  }
  uVar1 = param_1[3];
  lVar2 = param_2[2];
  uVar4 = param_2[3] + uVar1;
  lVar3 = param_1[2];
  param_1[3] = uVar4;
  param_1[2] = lVar2 + lVar3;
  if (uVar4 < uVar1) {
    param_1[2] = lVar2 + lVar3 + 1;
  }
  uVar1 = param_1[5];
  lVar2 = param_2[4];
  uVar4 = param_2[5] + uVar1;
  lVar3 = param_1[4];
  param_1[5] = uVar4;
  param_1[4] = lVar2 + lVar3;
  if (uVar4 < uVar1) {
    param_1[4] = lVar2 + lVar3 + 1;
  }
  return param_1;
}



/* 140061470  FUN_140061470  size=195 */

/* [analysis] engine; 195 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140061470(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x558) {
      FUN_140036eb0(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x558) * 0x558)) &&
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



/* 140061540  FUN_140061540  size=316 */

/* [analysis] engine; 316 bytes, 85 instrs, 9 branches; callers: 2, callees: 5 */

longlong * FUN_140061540(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  lVar3 = *param_2;
  lVar1 = *param_1;
  uVar5 = param_2[1] - lVar3 >> 2;
  uVar6 = param_1[2] - lVar1 >> 2;
  if (uVar6 < uVar5) {
    if (0x3fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    uVar2 = uVar6 >> 1;
    if (0x3fffffffffffffff - uVar2 < uVar6) {
      uVar4 = 0x3fffffffffffffff;
    }
    else {
      uVar4 = uVar6 + uVar2;
      if (uVar6 + uVar2 < uVar5) {
        uVar4 = uVar5;
      }
    }
    if (lVar1 != 0) {
      FUN_14001b300(uVar2,lVar1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x3fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
    lVar1 = FUN_14001ae20(uVar4 * 4);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = uVar4 * 4 + lVar1;
  }
  else {
    uVar6 = param_1[1] - lVar1 >> 2;
    if (uVar6 < uVar5) {
      FUN_1405f3b80(lVar1,lVar3,uVar6 * 4);
      lVar1 = param_1[1];
      lVar3 = uVar6 * 4 + lVar3;
      uVar5 = uVar5 - uVar6;
    }
  }
  FUN_1405f3b80(lVar1,lVar3,uVar5 * 4);
  param_1[1] = uVar5 * 4 + lVar1;
  return param_1;
}



/* 140061680  FUN_140061680  size=403 */

/* [analysis] engine; 403 bytes, 114 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_140061680(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  uVar5 = lVar1 - lVar2 >> 2;
  if (param_2 < uVar5) {
    param_1[1] = lVar2 + param_2 * 4;
    return;
  }
  if (uVar5 < param_2) {
    uVar3 = param_1[2] - lVar2 >> 2;
    if (param_2 <= uVar3) {
      lVar2 = (param_2 - uVar5) * 4;
      FUN_1405f43a0(lVar1,0,lVar2);
      param_1[1] = lVar2 + lVar1;
      return;
    }
    if (0x3fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    if (0x3fffffffffffffff - (uVar3 >> 1) < uVar3) {
      uVar3 = 0x3fffffffffffffff;
    }
    else {
      uVar3 = uVar3 + (uVar3 >> 1);
      if (uVar3 < param_2) {
        uVar3 = param_2;
      }
      else if (0x3fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    lVar2 = FUN_14001ae20(uVar3 * 4);
    FUN_1405f43a0(lVar2 + uVar5 * 4,0,(param_2 - uVar5) * 4);
    FUN_1405f3b80(lVar2);
    lVar1 = *param_1;
    if (lVar1 != 0) {
      lVar4 = lVar1;
      if ((0xfff < (param_1[2] - lVar1 & 0xfffffffffffffffcU)) &&
         (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar4);
    }
    *param_1 = lVar2;
    param_1[1] = lVar2 + param_2 * 4;
    param_1[2] = uVar3 * 4 + lVar2;
  }
  return;
}



/* 140061820  FUN_140061820  size=620 */

/* [analysis] engine; 620 bytes, 164 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140061820(longlong *param_1,longlong param_2,undefined8 param_3)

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
  lVar4 = (param_2 - lVar7) / 0x156 + (param_2 - lVar7 >> 0x3f);
  lVar6 = (param_1[1] - lVar7) / 0x558;
  uVar5 = 0x2fe80bfa02fe80;
  if (lVar6 == 0x2fe80bfa02fe80) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar6 + 1;
  uVar2 = (param_1[2] - lVar7) / 0x558;
  if (uVar2 <= 0x2fe80bfa02fe80 - (uVar2 >> 1)) {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x2fe80bfa02fe80 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar3 = FUN_14001ae20(uVar5 * 0x558);
  lVar8 = ((lVar4 >> 2) - (lVar4 >> 0x3f)) * 0x558 + lVar3;
  FUN_140061ba0(lVar8,param_3);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar4 = lVar3;
  if (param_2 == lVar7) {
    for (; lVar6 != lVar7; lVar6 = lVar6 + 0x558) {
      FUN_140061ba0(lVar4,lVar6);
      lVar4 = lVar4 + 0x558;
    }
  }
  else {
    FUN_140061a90(lVar6,param_2,lVar3,param_1);
    FUN_140061a90(param_2,param_1[1],lVar8 + 0x558);
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    lVar6 = param_1[1];
    for (; lVar7 != lVar6; lVar7 = lVar7 + 0x558) {
      FUN_140036eb0(lVar7);
    }
    lVar7 = *param_1;
    lVar6 = lVar7;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar7) / 0x558) * 0x558)) &&
       (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  *param_1 = lVar3;
  param_1[1] = uVar1 * 0x558 + lVar3;
  param_1[2] = uVar5 * 0x558 + lVar3;
  return lVar8;
}



/* 140061a90  FUN_140061a90  size=102 */

/* [analysis] engine; 102 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_140061a90(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x558) {
    FUN_140061ba0(param_3,param_1);
    param_3 = param_3 + 0x558;
  }
  return param_3;
}



/* 140061b00  FUN_140061b00  size=154 */

/* [analysis] engine; 154 bytes, 41 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140061b00(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x558) {
    FUN_140036eb0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x558)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140061ba0  FUN_140061ba0  size=918 */

/* [analysis] engine; 918 bytes, 183 instrs, 4 branches; callers: 4, callees: 7 */

longlong FUN_140061ba0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte bVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  FUN_14001a730();
  FUN_14001a040(param_1 + 0x20,param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  uVar4 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  FUN_14001a730(param_1 + 0xa8,param_2 + 0xa8);
  FUN_14001a730(param_1 + 200,param_2 + 200);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  FUN_140061f40(param_1 + 0xf0,param_2 + 0xf0);
  FUN_140061f40(param_1 + 0x1f8,param_2 + 0x1f8);
  uVar1 = *(undefined4 *)(param_2 + 0x304);
  uVar2 = *(undefined4 *)(param_2 + 0x308);
  uVar3 = *(undefined4 *)(param_2 + 0x30c);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(param_2 + 0x300);
  *(undefined4 *)(param_1 + 0x304) = uVar1;
  *(undefined4 *)(param_1 + 0x308) = uVar2;
  *(undefined4 *)(param_1 + 0x30c) = uVar3;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  uVar7 = *(longlong *)(param_2 + 0x318) - *(longlong *)(param_2 + 0x310) >> 2;
  if (uVar7 != 0) {
    if (0x3fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar5 = FUN_14001ae20(uVar7 * 4);
    *(longlong *)(param_1 + 0x310) = lVar5;
    *(longlong *)(param_1 + 0x318) = lVar5;
    *(ulonglong *)(param_1 + 800) = lVar5 + uVar7 * 4;
    lVar5 = *(longlong *)(param_1 + 0x310);
    lVar8 = *(longlong *)(param_2 + 0x318) - *(longlong *)(param_2 + 0x310);
    FUN_1405f3b80(lVar5,*(longlong *)(param_2 + 0x310),lVar8);
    *(longlong *)(param_1 + 0x318) = lVar5 + (lVar8 >> 2) * 4;
  }
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  uVar7 = *(longlong *)(param_2 + 0x330) - *(longlong *)(param_2 + 0x328) >> 2;
  if (uVar7 != 0) {
    if (0x3fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar5 = FUN_14001ae20(uVar7 * 4);
    *(longlong *)(param_1 + 0x328) = lVar5;
    *(longlong *)(param_1 + 0x330) = lVar5;
    *(ulonglong *)(param_1 + 0x338) = lVar5 + uVar7 * 4;
    lVar5 = *(longlong *)(param_1 + 0x328);
    lVar8 = *(longlong *)(param_2 + 0x330) - *(longlong *)(param_2 + 0x328);
    FUN_1405f3b80(lVar5,*(longlong *)(param_2 + 0x328),lVar8);
    *(longlong *)(param_1 + 0x330) = lVar5 + (lVar8 >> 2) * 4;
  }
  bVar6 = (*(byte *)(param_1 + 0x340) ^ *(byte *)(param_2 + 0x340)) & 1 ^ *(byte *)(param_1 + 0x340)
  ;
  *(byte *)(param_1 + 0x340) = bVar6;
  bVar6 = (bVar6 ^ *(byte *)(param_2 + 0x340)) & 2 ^ bVar6;
  *(byte *)(param_1 + 0x340) = bVar6;
  bVar6 = (bVar6 ^ *(byte *)(param_2 + 0x340)) & 4 ^ bVar6;
  *(byte *)(param_1 + 0x340) = bVar6;
  *(byte *)(param_1 + 0x340) = (bVar6 ^ *(byte *)(param_2 + 0x340)) & 8 ^ bVar6;
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 0x348),(void *)(param_2 + 0x348),0x38,4,FUN_1400350e0,
             (_func_void_void_ptr *)&LAB_140023770);
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 0x428),(void *)(param_2 + 0x428),0x38,4,FUN_1400350e0,
             (_func_void_void_ptr *)&LAB_140023770);
  *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(param_2 + 0x508);
  uVar1 = *(undefined4 *)(param_2 + 0x514);
  uVar2 = *(undefined4 *)(param_2 + 0x518);
  uVar3 = *(undefined4 *)(param_2 + 0x51c);
  *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_2 + 0x510);
  *(undefined4 *)(param_1 + 0x514) = uVar1;
  *(undefined4 *)(param_1 + 0x518) = uVar2;
  *(undefined4 *)(param_1 + 0x51c) = uVar3;
  *(undefined4 *)(param_1 + 0x520) = *(undefined4 *)(param_2 + 0x520);
  *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(param_2 + 0x524);
  FUN_14001a730(param_1 + 0x528,param_2 + 0x528);
  *(undefined8 *)(param_1 + 0x548) = *(undefined8 *)(param_2 + 0x548);
  *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(param_2 + 0x550);
  return param_1;
}



/* 140061f40  FUN_140061f40  size=231 */

/* [analysis] engine; 231 bytes, 53 instrs, 0 branches; callers: 2, callees: 1 */

undefined4 * FUN_140061f40(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  param_1[4] = param_2[4];
  FUN_14001a730(param_1 + 6,param_2 + 6);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  uVar1 = param_2[0x11];
  uVar2 = param_2[0x12];
  uVar3 = param_2[0x13];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar3;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  FUN_14001a730(param_1 + 0x1a,param_2 + 0x1a);
  uVar4 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  uVar1 = param_2[0x33];
  uVar2 = param_2[0x34];
  uVar3 = param_2[0x35];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = uVar1;
  param_1[0x34] = uVar2;
  param_1[0x35] = uVar3;
  uVar1 = param_2[0x37];
  uVar2 = param_2[0x38];
  uVar3 = param_2[0x39];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = uVar1;
  param_1[0x38] = uVar2;
  param_1[0x39] = uVar3;
  FUN_14001a730(param_1 + 0x3a,param_2 + 0x3a);
  return param_1;
}



/* 140062030  FUN_140062030  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140062030(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x558) {
    FUN_140036eb0(lVar2);
  }
  return;
}



/* 140062070  FUN_140062070  size=337 */

/* [analysis] engine; 337 bytes, 76 instrs, 0 branches; callers: 6, callees: 0 */

float * FUN_140062070(float *param_1,float *param_2)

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
  param_2[3] = 0.0;
  fVar7 = (fVar2 + fVar2) * fVar2;
  param_2[7] = 0.0;
  fVar8 = (fVar2 + fVar2) * fVar1;
  fVar5 = 1.0 - fVar6 * fVar3;
  param_2[2] = fVar6 * fVar1 + fVar9 * fVar2;
  *param_2 = (1.0 - fVar7) - fVar4;
  param_2[8] = fVar6 * fVar1 - fVar9 * fVar2;
  param_2[9] = fVar8 + fVar9 * fVar3;
  param_2[1] = fVar6 * fVar2 - fVar9 * fVar1;
  param_2[4] = fVar6 * fVar2 + fVar9 * fVar1;
  param_2[6] = fVar8 - fVar9 * fVar3;
  param_2[10] = fVar5 - fVar7;
  param_2[5] = fVar5 - fVar4;
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xf] = 1.0;
  return param_2;
}



/* 1400621d0  FUN_1400621d0  size=690 */

/* [analysis] engine; 690 bytes, 159 instrs, 8 branches; callers: 1, callees: 0 */

double * FUN_1400621d0(undefined8 param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  double dVar15;
  undefined4 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  dVar15 = 1e+38;
  dVar12 = 1e+38;
  iVar10 = -1;
  dVar1 = *param_3;
  dVar2 = param_3[1];
  dVar3 = param_3[2];
  uVar5 = (int)dVar1;
  if (dVar1 < 0.0) {
    uVar5 = (int)dVar1 - 1;
  }
  iVar8 = (int)dVar2;
  if (dVar2 < 0.0) {
    iVar8 = (int)dVar2 + -1;
  }
  dVar1 = dVar1 - (double)(int)uVar5;
  iVar7 = (int)dVar3;
  if (dVar3 < 0.0) {
    iVar7 = (int)dVar3 + -1;
  }
  dVar2 = dVar2 - (double)iVar8;
  dVar3 = dVar3 - (double)iVar7;
  do {
    iVar6 = -1;
    dVar19 = (double)iVar10;
    do {
      iVar9 = ((iVar6 + iVar8 & 0x3fU) + (iVar10 + iVar7 & 0x3fU) * 0x40) * 0x40;
      dVar17 = (double)iVar6;
      uVar4 = (ulonglong)(iVar9 + (uVar5 - 1 & 0x3f));
      dVar11 = (dVar19 + (double)(&DAT_1413b1800)[uVar4 * 3]) - dVar3;
      dVar18 = (dVar17 + (double)(&DAT_1413b17f8)[uVar4 * 3]) - dVar2;
      dVar13 = ((double)(&DAT_1413b17f0)[uVar4 * 3] - 1.0) - dVar1;
      dVar11 = dVar18 * dVar18 + dVar13 * dVar13 + dVar11 * dVar11;
      uVar14 = SUB84(dVar11,0);
      uVar16 = (undefined4)((ulonglong)dVar11 >> 0x20);
      if (dVar15 <= dVar11) {
        if (dVar12 <= dVar11) {
          uVar14 = SUB84(dVar12,0);
          uVar16 = (undefined4)((ulonglong)dVar12 >> 0x20);
        }
      }
      else {
        uVar14 = SUB84(dVar15,0);
        uVar16 = (undefined4)((ulonglong)dVar15 >> 0x20);
        dVar15 = dVar11;
      }
      uVar4 = (ulonglong)((uVar5 & 0x3f) + iVar9);
      dVar13 = (dVar17 + (double)(&DAT_1413b17f8)[uVar4 * 3]) - dVar2;
      dVar12 = (dVar19 + (double)(&DAT_1413b1800)[uVar4 * 3]) - dVar3;
      dVar11 = ((double)(&DAT_1413b17f0)[uVar4 * 3] + 0.0) - dVar1;
      dVar11 = dVar13 * dVar13 + dVar11 * dVar11 + dVar12 * dVar12;
      if (dVar15 <= dVar11) {
        dVar13 = dVar15;
        if ((double)CONCAT44(uVar16,uVar14) <= dVar11) {
          dVar11 = (double)CONCAT44(uVar16,uVar14);
        }
      }
      else {
        dVar13 = dVar11;
        dVar11 = dVar15;
      }
      uVar4 = (ulonglong)((uVar5 + 1 & 0x3f) + iVar9);
      dVar17 = (dVar17 + (double)(&DAT_1413b17f8)[uVar4 * 3]) - dVar2;
      dVar15 = (dVar19 + (double)(&DAT_1413b1800)[uVar4 * 3]) - dVar3;
      dVar12 = ((double)(&DAT_1413b17f0)[uVar4 * 3] + 1.0) - dVar1;
      dVar12 = dVar17 * dVar17 + dVar12 * dVar12 + dVar15 * dVar15;
      if (dVar13 <= dVar12) {
        dVar15 = dVar13;
        if (dVar11 <= dVar12) {
          dVar12 = dVar11;
        }
      }
      else {
        dVar15 = dVar12;
        dVar12 = dVar13;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    iVar10 = iVar10 + 1;
  } while (iVar10 < 2);
  *param_2 = dVar15;
  param_2[1] = dVar12;
  return param_2;
}



/* 140062490  FUN_140062490  size=807 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 807 bytes, 156 instrs, 9 branches; callers: 1, callees: 4 */

double * FUN_140062490(undefined8 param_1,double *param_2,undefined1 (*param_3) [16])

{
  double dVar1;
  char cVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  double local_f8;
  double dStack_f0;
  double local_e8;
  double local_c8;
  
  iVar7 = 0;
  dVar6 = 1.0;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  while( true ) {
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    if (*(double *)(*(longlong *)ThreadLocalStoragePointer + 0xaa10) <= (double)iVar7) break;
    local_c8 = *(double *)param_3[1];
    uVar8 = SUB84(local_c8,0);
    dVar3 = *(double *)*param_3;
    dVar1 = *(double *)(*param_3 + 8);
    if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0cab4) {
      uVar8 = FUN_1400ca814(&DAT_141a0cab4);
      if (DAT_141a0cab4 == -1) {
        _DAT_141a0cad0 = 1.96;
        _DAT_141a0cac0 = 3.33;
        _DAT_141a0cac8 = 5.71;
        uVar8 = _Init_thread_footer(&DAT_141a0cab4);
      }
    }
    if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0cad8) {
      uVar8 = FUN_1400ca814(&DAT_141a0cad8);
      if (DAT_141a0cad8 == -1) {
        _DAT_141a0caf0 = 4.37;
        _DAT_141a0cae0 = 7.77;
        _DAT_141a0cae8 = 2.65;
        uVar8 = _Init_thread_footer(&DAT_141a0cad8);
      }
    }
    local_e8 = *(double *)param_3[1];
    local_f8 = dVar3;
    dStack_f0 = dVar1;
    dVar5 = (double)FUN_140061200(uVar8,&local_f8);
    local_f8 = dVar3 + _DAT_141a0cac0;
    local_e8 = local_c8 + _DAT_141a0cad0;
    dStack_f0 = dVar1 + _DAT_141a0cac8;
    dVar10 = local_c8;
    dVar9 = (double)FUN_140061200(SUB84(local_e8,0),&local_f8);
    local_f8 = dVar3 + _DAT_141a0cae0;
    dStack_f0 = dVar1 + _DAT_141a0cae8;
    local_e8 = dVar10 + _DAT_141a0caf0;
    dVar3 = (double)FUN_140061200(SUB84(dVar9,0),&local_f8);
    cVar2 = *(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14);
    param_2[2] = dVar3 * dVar6 + param_2[2];
    *param_2 = dVar5 * dVar6 + *param_2;
    param_2[1] = dVar9 * dVar6 + param_2[1];
    if (cVar2 == '\0') {
      __dyn_tls_on_demand_init();
    }
    dVar6 = dVar6 * *(double *)(*(longlong *)ThreadLocalStoragePointer + 0xaa28);
    if (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x14) == '\0') {
      __dyn_tls_on_demand_init();
    }
    iVar7 = iVar7 + 1;
    dVar3 = *(double *)(*(longlong *)ThreadLocalStoragePointer + 0xaa20);
    dVar5 = *(double *)(*param_3 + 8) * dVar3;
    dVar1 = *(double *)param_3[1];
    auVar4._8_4_ = SUB84(dVar5,0);
    auVar4._0_8_ = *(double *)*param_3 * dVar3;
    auVar4._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
    *param_3 = auVar4;
    *(double *)param_3[1] = dVar3 * dVar1;
  }
  return param_2;
}



/* 1400627c0  FUN_1400627c0  size=111 */

/* [analysis] win32-platform; 111 bytes, 28 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 1 */

void FUN_1400627c0(longlong param_1,longlong param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  FUN_140062a80(param_1,param_2);
  *(undefined8 *)(param_2 + 0x108) = *(undefined8 *)(param_1 + 0x2c);
  *(longlong *)(param_1 + 0x2c) = param_2;
  if (*(code **)(param_1 + 0x80) != (code *)0x0) {
    (**(code **)(param_1 + 0x80))(param_2);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0x18);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
                    /* WARNING: Could not recover jumptable at 0x000140062828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return;
}



/* 140062830  FUN_140062830  size=468 */

/* [analysis] win32-platform; 468 bytes, 125 instrs, 13 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 33, callees: 3 */

longlong FUN_140062830(int *param_1)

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
      uVar3 = SUB168(ZEXT816(0x110) * auVar1,0);
      if (SUB168(ZEXT816(0x110) * auVar1,8) != 0) {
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
        _eh_vector_constructor_iterator_(puVar5,0x110,uVar9,FUN_140062af0,FUN_140062b70);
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
        *(undefined8 *)(puVar2[1] + 0x108 + lVar8) = *(undefined8 *)(param_1 + 0xb);
        puVar2 = *(undefined8 **)(param_1 + 9);
        lVar4 = (longlong)iVar7 * 0x110 + puVar2[1];
        *(longlong *)(param_1 + 0xb) = lVar4;
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x110;
        iVar6 = param_1[0x11];
      } while (iVar7 < iVar6);
    }
    *(longlong *)(param_1 + 2) =
         *(longlong *)(param_1 + 2) + (longlong)iVar6 * *(longlong *)(param_1 + 6);
    *param_1 = *param_1 + iVar6;
  }
  *(undefined8 *)(param_1 + 0xb) = *(undefined8 *)(lVar4 + 0x108);
  lVar8 = *(longlong *)(param_1 + 0xd);
  *(undefined8 *)(lVar4 + 0x100) = 0;
  if (lVar8 == 0) {
    *(undefined8 *)(lVar4 + 0xf8) = 0;
    *(longlong *)(param_1 + 0xf) = lVar4;
  }
  else {
    *(undefined8 *)(lVar4 + 0xf8) = *(undefined8 *)(param_1 + 0xd);
    *(longlong *)(*(longlong *)(param_1 + 0xd) + 0x100) = lVar4;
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



/* 140062a10  FUN_140062a10  size=111 */

/* [analysis] engine; 111 bytes, 30 instrs, 2 branches; api: FUN_14014aa00; callers: 5, callees: 1
    */

longlong * FUN_140062a10(longlong *param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if (*param_1 != 0) {
    FUN_140062a10(*param_1,1);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x110,*p_Var1,FUN_140062b70);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x110 + 8);
  }
  thunk_FUN_14014aa00(param_1,0x10);
  return param_1;
}



/* 140062a80  FUN_140062a80  size=109 */

/* [analysis] engine; 109 bytes, 26 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_140062a80(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0xf8);
  lVar2 = *(longlong *)(param_2 + 0x100);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x3c) = 0;
      *(undefined8 *)(param_1 + 0x34) = 0;
      return;
    }
    *(undefined8 *)(lVar2 + 0xf8) = 0;
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x100);
    return;
  }
  if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 0x100) = 0;
    *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0xf8);
    return;
  }
  *(longlong *)(lVar1 + 0x100) = lVar2;
  *(undefined8 *)(*(longlong *)(param_2 + 0x100) + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  return;
}



/* 140062af0  FUN_140062af0  size=127 */

/* [analysis] engine; 127 bytes, 22 instrs, 0 branches; callers: 0, callees: 0 */

longlong FUN_140062af0(longlong param_1)

{
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xc0000000;
                    /* inlined constructor or destructor (approx location) for seGalPartVBO */
  *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) & 0xfe;
  *(seGalPartVBO_vftable **)(param_1 + 0xc0) = &seGalPartVBO::vftable;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  return param_1;
}



/* 140062b70  FUN_140062b70  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140062b70(longlong param_1)

{
  FUN_140494de0();
  sePartVBO::~sePartVBO((sePartVBO *)(param_1 + 0x98));
  return;
}



/* 140062ba0  FUN_140062ba0  size=77 */

/* [analysis] engine; 77 bytes, 22 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140062ba0(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_14001b7b0(param_1 + 0x58);
  if (*(longlong *)(param_1 + 0x48) != 0) {
    (*DAT_140800db8)();
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 140062bf0  FUN_140062bf0  size=760 */

/* [analysis] engine; 760 bytes, 112 instrs, 0 branches; callers: 2, callees: 1 */

longlong FUN_140062bf0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x5c0) = 0;
  *(undefined8 *)(param_1 + 0x5c8) = 0;
  *(undefined8 *)(param_1 + 0x5d0) = 0;
  *(undefined8 *)(param_1 + 0x5d8) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x5f8) = 0;
  *(undefined8 *)(param_1 + 0x600) = 0;
  *(undefined8 *)(param_1 + 0x690) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x668) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x640) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x618) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x688) = 0;
  *(undefined8 *)(param_1 + 0x680) = 0;
  *(undefined8 *)(param_1 + 0x678) = 0;
  *(undefined8 *)(param_1 + 0x670) = 0;
  *(undefined8 *)(param_1 + 0x660) = 0;
  *(undefined8 *)(param_1 + 0x658) = 0;
  *(undefined8 *)(param_1 + 0x650) = 0;
  *(undefined8 *)(param_1 + 0x648) = 0;
  *(undefined8 *)(param_1 + 0x638) = 0;
  *(undefined8 *)(param_1 + 0x630) = 0;
  *(undefined8 *)(param_1 + 0x628) = 0;
  *(undefined8 *)(param_1 + 0x620) = 0;
  *(undefined8 *)(param_1 + 0x6d8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x6b8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x698) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x6d0) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x6c0) = 0;
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  *(undefined8 *)(param_1 + 0x6a8) = 0;
  *(undefined8 *)(param_1 + 0x6a0) = 0;
  *(undefined8 *)(param_1 + 0x720) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x700) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x6e0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x718) = 0;
  *(undefined8 *)(param_1 + 0x710) = 0;
  *(undefined8 *)(param_1 + 0x708) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x768) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x748) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x728) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x760) = 0;
  *(undefined8 *)(param_1 + 0x758) = 0;
  *(undefined8 *)(param_1 + 0x750) = 0;
  *(undefined8 *)(param_1 + 0x740) = 0;
  *(undefined8 *)(param_1 + 0x738) = 0;
  *(undefined8 *)(param_1 + 0x730) = 0;
  *(undefined8 *)(param_1 + 0x7b0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x790) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x770) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x7a8) = 0;
  *(undefined8 *)(param_1 + 0x7a0) = 0;
  *(undefined8 *)(param_1 + 0x798) = 0;
  *(undefined8 *)(param_1 + 0x788) = 0;
  *(undefined8 *)(param_1 + 0x780) = 0;
  *(undefined8 *)(param_1 + 0x778) = 0;
  *(undefined8 *)(param_1 + 0x7f8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x7d8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x7b8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x7f0) = 0;
  *(undefined8 *)(param_1 + 0x7e8) = 0;
  *(undefined8 *)(param_1 + 0x7e0) = 0;
  *(undefined8 *)(param_1 + 2000) = 0;
  *(undefined8 *)(param_1 + 0x7c8) = 0;
  *(undefined8 *)(param_1 + 0x7c0) = 0;
  *(undefined8 *)(param_1 + 0x840) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x820) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x800) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x838) = 0;
  *(undefined8 *)(param_1 + 0x830) = 0;
  *(undefined8 *)(param_1 + 0x828) = 0;
  *(undefined8 *)(param_1 + 0x818) = 0;
  *(undefined8 *)(param_1 + 0x810) = 0;
  *(undefined8 *)(param_1 + 0x808) = 0;
  *(undefined8 *)(param_1 + 0x880) = 0;
  *(undefined8 *)(param_1 + 0x878) = 0;
  *(undefined8 *)(param_1 + 0x870) = 0;
  *(undefined8 *)(param_1 + 0x860) = 0;
  *(undefined8 *)(param_1 + 0x858) = 0;
  *(undefined8 *)(param_1 + 0x850) = 0;
  *(undefined8 *)(param_1 + 0x8c8) = 0;
  *(undefined8 *)(param_1 + 0x8c0) = 0;
  *(undefined8 *)(param_1 + 0x8b8) = 0;
  *(undefined8 *)(param_1 + 0x8a8) = 0;
  *(undefined8 *)(param_1 + 0x8a0) = 0;
  *(undefined8 *)(param_1 + 0x898) = 0;
  *(undefined8 *)(param_1 + 0x888) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x868) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x848) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x8d0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x8b0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x890) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x8d8) = 0;
  *(undefined8 *)(param_1 + 0x8e0) = 0;
  *(undefined8 *)(param_1 + 0x8e8) = 0;
  *(undefined8 *)(param_1 + 0x8f0) = 0;
  *(undefined8 *)(param_1 + 0x8f8) = 0;
  *(undefined8 *)(param_1 + 0x900) = 0;
  FUN_140572040(param_1 + 0x908);
  return param_1;
}



/* 140062ef0  FUN_140062ef0  size=363 */

/* [analysis] engine; 363 bytes, 84 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_140062ef0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uStack_c;
  uVar1 = param_2[4];
  uVar2 = param_2[5];
  param_1[4] = param_2[3];
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uStack_c;
  uVar1 = param_2[7];
  uVar2 = param_2[8];
  param_1[8] = param_2[6];
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uStack_c;
  uVar1 = param_2[10];
  uVar2 = param_2[0xb];
  param_1[0xc] = param_2[9];
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uStack_c;
  uVar1 = param_2[0xd];
  uVar2 = param_2[0xe];
  param_1[0x10] = param_2[0xc];
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uStack_c;
  uVar1 = param_2[0x10];
  uVar2 = param_2[0x11];
  param_1[0x14] = param_2[0xf];
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uStack_c;
  uVar1 = param_2[0x13];
  uVar2 = param_2[0x14];
  param_1[0x18] = param_2[0x12];
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = uStack_c;
  uVar1 = param_2[0x16];
  uVar2 = param_2[0x17];
  param_1[0x1c] = param_2[0x15];
  param_1[0x1d] = uVar1;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uStack_c;
  return;
}



/* 140063060  FUN_140063060  size=111 */

/* [analysis] win32-platform; 111 bytes, 28 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 1 */

void FUN_140063060(longlong param_1,longlong param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  FUN_1400633a0(param_1,param_2);
  *(undefined8 *)(param_2 + 0xd68) = *(undefined8 *)(param_1 + 0x2c);
  *(longlong *)(param_1 + 0x2c) = param_2;
  if (*(code **)(param_1 + 0x80) != (code *)0x0) {
    (**(code **)(param_1 + 0x80))(param_2);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0x18);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
                    /* WARNING: Could not recover jumptable at 0x0001400630c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return;
}



/* 1400630d0  FUN_1400630d0  size=468 */

/* [analysis] win32-platform; 468 bytes, 125 instrs, 13 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 3 */

longlong FUN_1400630d0(int *param_1)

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
      uVar3 = SUB168(ZEXT816(0xd70) * auVar1,0);
      if (SUB168(ZEXT816(0xd70) * auVar1,8) != 0) {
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
        _eh_vector_constructor_iterator_
                  (puVar5,0xd70,uVar9,FUN_140063410,(_func_void_void_ptr *)&LAB_140063430);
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
        *(undefined8 *)(puVar2[1] + 0xd68 + lVar8) = *(undefined8 *)(param_1 + 0xb);
        puVar2 = *(undefined8 **)(param_1 + 9);
        lVar4 = (longlong)iVar7 * 0xd70 + puVar2[1];
        *(longlong *)(param_1 + 0xb) = lVar4;
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0xd70;
        iVar6 = param_1[0x11];
      } while (iVar7 < iVar6);
    }
    *(longlong *)(param_1 + 2) =
         *(longlong *)(param_1 + 2) + (longlong)iVar6 * *(longlong *)(param_1 + 6);
    *param_1 = *param_1 + iVar6;
  }
  *(undefined8 *)(param_1 + 0xb) = *(undefined8 *)(lVar4 + 0xd68);
  lVar8 = *(longlong *)(param_1 + 0xd);
  *(undefined8 *)(lVar4 + 0xd60) = 0;
  if (lVar8 == 0) {
    *(undefined8 *)(lVar4 + 0xd58) = 0;
    *(longlong *)(param_1 + 0xf) = lVar4;
  }
  else {
    *(undefined8 *)(lVar4 + 0xd58) = *(undefined8 *)(param_1 + 0xd);
    *(longlong *)(*(longlong *)(param_1 + 0xd) + 0xd60) = lVar4;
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



/* 1400632b0  FUN_1400632b0  size=114 */

/* [analysis] engine; 114 bytes, 31 instrs, 3 branches; callers: 10, callees: 1 */

void FUN_1400632b0(double *param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = param_1[1] * param_1[1] + *param_1 * *param_1 + param_1[2] * param_1[2];
  if (0.0 < dVar1) {
    if (dVar1 < 0.0) {
      dVar1 = (double)FUN_14014eb10();
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar1;
      auVar2 = sqrtpd(ZEXT816(0),auVar2);
      dVar1 = auVar2._0_8_;
    }
    dVar1 = 1.0 / dVar1;
    *param_1 = *param_1 * dVar1;
    param_1[1] = param_1[1] * dVar1;
    param_1[2] = dVar1 * param_1[2];
  }
  return;
}



/* 140063330  FUN_140063330  size=111 */

/* [analysis] engine; 111 bytes, 30 instrs, 2 branches; api: FUN_14014aa00; callers: 5, callees: 1
    */

longlong * FUN_140063330(longlong *param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if (*param_1 != 0) {
    FUN_140063330(*param_1,1);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0xd70,*p_Var1,(_func_void_void_ptr *)&LAB_140063430);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xd70 + 8);
  }
  thunk_FUN_14014aa00(param_1,0x10);
  return param_1;
}



/* 1400633a0  FUN_1400633a0  size=109 */

/* [analysis] engine; 109 bytes, 26 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_1400633a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0xd58);
  lVar2 = *(longlong *)(param_2 + 0xd60);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x3c) = 0;
      *(undefined8 *)(param_1 + 0x34) = 0;
      return;
    }
    *(undefined8 *)(lVar2 + 0xd58) = 0;
    *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0xd60);
    return;
  }
  if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 0xd60) = 0;
    *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0xd58);
    return;
  }
  *(longlong *)(lVar1 + 0xd60) = lVar2;
  *(undefined8 *)(*(longlong *)(param_2 + 0xd60) + 0xd58) = *(undefined8 *)(param_2 + 0xd58);
  return;
}



/* 140063410  FUN_140063410  size=23 */

/* [analysis] engine; 23 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140063410(undefined8 param_1)

{
  FUN_1404baea0();
  return param_1;
}



/* 140063440  FUN_140063440  size=77 */

/* [analysis] engine; 77 bytes, 22 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140063440(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0x9c);
  *(undefined8 *)(param_1 + 0x2c) = 0;
  FUN_14001b7b0(param_1 + 0x54);
  if (*(longlong *)(param_1 + 0x44) != 0) {
    (*DAT_140800db8)();
  }
  if (*(longlong *)(param_1 + 4) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 140063490  FUN_140063490  size=99 */

/* [analysis] engine; 99 bytes, 20 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_140063490(undefined4 *param_1)

{
  param_1[0x3d] = 0x3f800000;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x37) = 0;
  *(undefined8 *)(param_1 + 0x39) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x3b) = 0;
  param_1[0x36] = 0x3f800000;
  FUN_140063550(param_1 + 1);
  *param_1 = 0;
  return;
}



/* 140063500  FUN_140063500  size=75 */

/* [analysis] engine; 75 bytes, 20 instrs, 0 branches; callers: 0, callees: 2 */

longlong FUN_140063500(longlong param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined8 *)(param_1 + 8) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xc0000000;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  FUN_1402e6ce0(param_1 + 0x18);
  FUN_140063490(param_1);
  return param_1;
}



/* 140063550  FUN_140063550  size=131 */

/* [analysis] opengl-renderer; 131 bytes, 28 instrs, 2 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 11, callees: 2 */

void FUN_140063550(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  if (*(longlong *)(param_1 + 1) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_1 + 1) = 0;
  }
  param_1[3] = param_1[3] & 0xc8000000;
  param_1[3] = param_1[3] | 0x8000000;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe;
  if (param_1[6] != 0) {
    glDeleteTextures(1,param_1 + 6);
    param_1[6] = 0;
    *(undefined1 *)((longlong)param_1 + 0x43) = 0;
  }
  FUN_1402e58f0(param_1 + 0x27);
  *(undefined8 *)(param_1 + 0xb) = 0;
  FUN_1402e4210(param_1 + 5);
  return;
}



/* 1400635e0  FUN_1400635e0  size=243 */

/* [analysis] engine; 243 bytes, 56 instrs, 5 branches; callers: 4, callees: 3 */

void FUN_1400635e0(double *param_1,double *param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  
  dVar4 = param_1[1];
  dVar3 = param_2[1];
  dVar1 = param_2[2];
  dVar6 = dVar4 * dVar3 + *param_1 * *param_2 + param_1[2] * dVar1;
  if (0.9 < ABS(dVar6)) {
    dVar6 = dVar3 * *param_1 - dVar4 * *param_2;
    dVar4 = dVar4 * dVar1 - dVar3 * param_1[2];
    auVar5._0_8_ = dVar4 * dVar4;
    auVar5._8_8_ = 0;
    dVar4 = *param_2 * param_1[2] - *param_1 * dVar1;
    dVar4 = dVar4 * dVar4 + auVar5._0_8_ + dVar6 * dVar6;
    if (dVar4 < 0.0) {
      dVar4 = (double)FUN_14014eb10(dVar4);
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar4;
      auVar5 = sqrtpd(auVar5,auVar2);
      dVar4 = auVar5._0_8_;
    }
    dVar3 = -1.0;
    if ((-1.0 <= dVar4) && (dVar3 = 1.0, dVar4 <= 1.0)) {
      dVar3 = dVar4;
    }
    FUN_1405e8c40(dVar3);
    return;
  }
  dVar4 = -1.0;
  if ((-1.0 <= dVar6) && (dVar4 = 1.0, dVar6 <= 1.0)) {
    dVar4 = dVar6;
  }
  FUN_1405e8740(dVar4);
  return;
}



/* 1400636e0  FUN_1400636e0  size=253 */

/* [analysis] engine; 253 bytes, 68 instrs, 12 branches; text: "Attempt to change read-only variable
   %s "; callers: 2, callees: 2 */

void FUN_1400636e0(undefined8 *param_1)

{
  float fVar1;
  longlong lVar2;
  float *pfVar3;
  longlong *plVar4;
  float *pfVar5;
  float fVar6;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar2 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar4 = (longlong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar4);
    return;
  }
  pfVar5 = (float *)(param_1 + 5);
  if ((float *)param_1[4] == (float *)0x0) {
    *pfVar5 = *(float *)(param_1 + 2);
  }
  else {
    *(float *)param_1[4] = *(float *)(param_1 + 2);
  }
  pfVar3 = (float *)param_1[4];
  fVar6 = *(float *)(param_1 + 1);
  *(undefined4 *)(param_1 + 7) = 0;
  if (pfVar3 == (float *)0x0) {
    fVar1 = *pfVar5;
    if ((fVar6 <= fVar1) &&
       (fVar6 = *(float *)((longlong)param_1 + 0xc), fVar1 <= *(float *)((longlong)param_1 + 0xc)))
    {
      fVar6 = fVar1;
    }
    *pfVar5 = fVar6;
  }
  else {
    fVar1 = *pfVar3;
    if ((fVar6 <= fVar1) &&
       (fVar6 = *(float *)((longlong)param_1 + 0xc), fVar1 <= *(float *)((longlong)param_1 + 0xc)))
    {
      fVar6 = fVar1;
    }
    *pfVar3 = fVar6;
  }
  if ((code *)param_1[0x14] != (code *)0x0) {
    pfVar3 = pfVar5;
    if ((float *)param_1[4] != (float *)0x0) {
      pfVar3 = (float *)param_1[4];
    }
    if (*(float *)((longlong)param_1 + 0x14) != *pfVar3) {
      (*(code *)param_1[0x14])();
      if ((float *)param_1[4] != (float *)0x0) {
        pfVar5 = (float *)param_1[4];
      }
      *(float *)((longlong)param_1 + 0x14) = *pfVar5;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001400637da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 1400637e0  FUN_1400637e0  size=3349 */

/* [analysis] engine; 3349 bytes, 607 instrs, 7 branches; callers: 7, callees: 5 */

undefined8 * FUN_1400637e0(undefined8 *param_1,undefined8 *param_2)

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
  longlong *plVar10;
  longlong lVar11;
  
  if (param_1 != param_2) {
    puVar6 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(param_1,puVar6,param_2[2]);
  }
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
  lVar5 = 3;
  puVar6 = param_1 + 10;
  puVar8 = param_2 + 10;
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
  FUN_1404ce4c0(param_1 + 0x3c,param_2 + 0x3c);
  param_1[0x234] = param_2[0x234];
  param_1[0x235] = param_2[0x235];
  param_1[0x236] = param_2[0x236];
  *(undefined1 *)(param_1 + 0x237) = *(undefined1 *)(param_2 + 0x237);
  *(undefined1 *)((longlong)param_1 + 0x11b9) = *(undefined1 *)((longlong)param_2 + 0x11b9);
  *(undefined1 *)((longlong)param_1 + 0x11ba) = *(undefined1 *)((longlong)param_2 + 0x11ba);
  *(undefined1 *)((longlong)param_1 + 0x11bb) = *(undefined1 *)((longlong)param_2 + 0x11bb);
  *(undefined2 *)((longlong)param_1 + 0x11bc) = *(undefined2 *)((longlong)param_2 + 0x11bc);
  *(undefined2 *)((longlong)param_1 + 0x11be) = *(undefined2 *)((longlong)param_2 + 0x11be);
  param_1[0x238] = param_2[0x238];
  *(undefined4 *)(param_1 + 0x239) = *(undefined4 *)(param_2 + 0x239);
  *(undefined4 *)((longlong)param_1 + 0x11cc) = *(undefined4 *)((longlong)param_2 + 0x11cc);
  *(undefined4 *)(param_1 + 0x23a) = *(undefined4 *)(param_2 + 0x23a);
  *(undefined4 *)((longlong)param_1 + 0x11d4) = *(undefined4 *)((longlong)param_2 + 0x11d4);
  *(undefined4 *)(param_1 + 0x23b) = *(undefined4 *)(param_2 + 0x23b);
  *(undefined4 *)((longlong)param_1 + 0x11dc) = *(undefined4 *)((longlong)param_2 + 0x11dc);
  param_1[0x23c] = param_2[0x23c];
  *(undefined4 *)(param_1 + 0x23d) = *(undefined4 *)(param_2 + 0x23d);
  *(undefined8 *)((longlong)param_1 + 0x11ec) = *(undefined8 *)((longlong)param_2 + 0x11ec);
  *(undefined4 *)((longlong)param_1 + 0x11f4) = *(undefined4 *)((longlong)param_2 + 0x11f4);
  *(undefined4 *)(param_1 + 0x23f) = *(undefined4 *)(param_2 + 0x23f);
  *(undefined4 *)((longlong)param_1 + 0x11fc) = *(undefined4 *)((longlong)param_2 + 0x11fc);
  param_1[0x240] = param_2[0x240];
  *(undefined4 *)(param_1 + 0x241) = *(undefined4 *)(param_2 + 0x241);
  *(undefined4 *)((longlong)param_1 + 0x120c) = *(undefined4 *)((longlong)param_2 + 0x120c);
  *(undefined4 *)(param_1 + 0x242) = *(undefined4 *)(param_2 + 0x242);
  *(undefined4 *)((longlong)param_1 + 0x1214) = *(undefined4 *)((longlong)param_2 + 0x1214);
  *(undefined4 *)(param_1 + 0x243) = *(undefined4 *)(param_2 + 0x243);
  *(undefined4 *)((longlong)param_1 + 0x121c) = *(undefined4 *)((longlong)param_2 + 0x121c);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_2 + 0x244);
  *(undefined4 *)((longlong)param_1 + 0x1224) = *(undefined4 *)((longlong)param_2 + 0x1224);
  *(undefined4 *)(param_1 + 0x245) = *(undefined4 *)(param_2 + 0x245);
  *(undefined4 *)((longlong)param_1 + 0x122c) = *(undefined4 *)((longlong)param_2 + 0x122c);
  *(undefined4 *)(param_1 + 0x246) = *(undefined4 *)(param_2 + 0x246);
  *(undefined4 *)((longlong)param_1 + 0x1234) = *(undefined4 *)((longlong)param_2 + 0x1234);
  *(undefined4 *)(param_1 + 0x247) = *(undefined4 *)(param_2 + 0x247);
  *(undefined4 *)((longlong)param_1 + 0x123c) = *(undefined4 *)((longlong)param_2 + 0x123c);
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_2 + 0x248);
  *(undefined4 *)((longlong)param_1 + 0x1244) = *(undefined4 *)((longlong)param_2 + 0x1244);
  *(undefined4 *)(param_1 + 0x249) = *(undefined4 *)(param_2 + 0x249);
  *(undefined4 *)((longlong)param_1 + 0x124c) = *(undefined4 *)((longlong)param_2 + 0x124c);
  *(undefined4 *)(param_1 + 0x24a) = *(undefined4 *)(param_2 + 0x24a);
  *(undefined4 *)((longlong)param_1 + 0x1254) = *(undefined4 *)((longlong)param_2 + 0x1254);
  uVar4 = param_2[0x24c];
  param_1[0x24b] = param_2[0x24b];
  param_1[0x24c] = uVar4;
  uVar4 = param_2[0x24e];
  param_1[0x24d] = param_2[0x24d];
  param_1[0x24e] = uVar4;
  uVar4 = param_2[0x250];
  param_1[0x24f] = param_2[0x24f];
  param_1[0x250] = uVar4;
  uVar4 = param_2[0x252];
  param_1[0x251] = param_2[0x251];
  param_1[0x252] = uVar4;
  uVar4 = param_2[0x254];
  param_1[0x253] = param_2[0x253];
  param_1[0x254] = uVar4;
  uVar4 = param_2[0x256];
  param_1[0x255] = param_2[0x255];
  param_1[0x256] = uVar4;
  uVar4 = param_2[600];
  param_1[599] = param_2[599];
  param_1[600] = uVar4;
  uVar4 = param_2[0x25a];
  param_1[0x259] = param_2[0x259];
  param_1[0x25a] = uVar4;
  uVar4 = param_2[0x25c];
  param_1[0x25b] = param_2[0x25b];
  param_1[0x25c] = uVar4;
  uVar4 = param_2[0x25e];
  param_1[0x25d] = param_2[0x25d];
  param_1[0x25e] = uVar4;
  uVar4 = param_2[0x260];
  param_1[0x25f] = param_2[0x25f];
  param_1[0x260] = uVar4;
  uVar4 = param_2[0x262];
  param_1[0x261] = param_2[0x261];
  param_1[0x262] = uVar4;
  uVar4 = param_2[0x264];
  param_1[0x263] = param_2[0x263];
  param_1[0x264] = uVar4;
  uVar4 = param_2[0x266];
  param_1[0x265] = param_2[0x265];
  param_1[0x266] = uVar4;
  uVar4 = param_2[0x268];
  param_1[0x267] = param_2[0x267];
  param_1[0x268] = uVar4;
  uVar4 = param_2[0x26a];
  param_1[0x269] = param_2[0x269];
  param_1[0x26a] = uVar4;
  uVar4 = param_2[0x26c];
  param_1[0x26b] = param_2[0x26b];
  param_1[0x26c] = uVar4;
  uVar4 = param_2[0x26e];
  param_1[0x26d] = param_2[0x26d];
  param_1[0x26e] = uVar4;
  uVar4 = param_2[0x270];
  param_1[0x26f] = param_2[0x26f];
  param_1[0x270] = uVar4;
  uVar4 = param_2[0x272];
  param_1[0x271] = param_2[0x271];
  param_1[0x272] = uVar4;
  uVar4 = param_2[0x274];
  param_1[0x273] = param_2[0x273];
  param_1[0x274] = uVar4;
  uVar4 = param_2[0x276];
  param_1[0x275] = param_2[0x275];
  param_1[0x276] = uVar4;
  uVar4 = param_2[0x278];
  param_1[0x277] = param_2[0x277];
  param_1[0x278] = uVar4;
  uVar4 = param_2[0x27a];
  param_1[0x279] = param_2[0x279];
  param_1[0x27a] = uVar4;
  uVar4 = param_2[0x27c];
  param_1[0x27b] = param_2[0x27b];
  param_1[0x27c] = uVar4;
  uVar4 = param_2[0x27e];
  param_1[0x27d] = param_2[0x27d];
  param_1[0x27e] = uVar4;
  uVar4 = param_2[0x280];
  param_1[0x27f] = param_2[0x27f];
  param_1[0x280] = uVar4;
  uVar4 = param_2[0x282];
  param_1[0x281] = param_2[0x281];
  param_1[0x282] = uVar4;
  uVar4 = param_2[0x284];
  param_1[0x283] = param_2[0x283];
  param_1[0x284] = uVar4;
  uVar4 = param_2[0x286];
  param_1[0x285] = param_2[0x285];
  param_1[0x286] = uVar4;
  uVar4 = param_2[0x288];
  param_1[0x287] = param_2[0x287];
  param_1[0x288] = uVar4;
  uVar4 = param_2[0x28a];
  param_1[0x289] = param_2[0x289];
  param_1[0x28a] = uVar4;
  uVar4 = param_2[0x28c];
  param_1[0x28b] = param_2[0x28b];
  param_1[0x28c] = uVar4;
  uVar4 = param_2[0x28e];
  param_1[0x28d] = param_2[0x28d];
  param_1[0x28e] = uVar4;
  lVar11 = 2;
  param_1[0x28f] = param_2[0x28f];
  lVar5 = 2;
  puVar6 = param_1 + 0x290;
  puVar8 = param_2 + 0x290;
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
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1604);
  *(undefined8 *)((longlong)param_1 + 0x15fc) = *(undefined8 *)((longlong)param_2 + 0x15fc);
  *(undefined8 *)((longlong)param_1 + 0x1604) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1614);
  *(undefined8 *)((longlong)param_1 + 0x160c) = *(undefined8 *)((longlong)param_2 + 0x160c);
  *(undefined8 *)((longlong)param_1 + 0x1614) = uVar4;
  *(undefined8 *)((longlong)param_1 + 0x161c) = *(undefined8 *)((longlong)param_2 + 0x161c);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x162c);
  *(undefined8 *)((longlong)param_1 + 0x1624) = *(undefined8 *)((longlong)param_2 + 0x1624);
  *(undefined8 *)((longlong)param_1 + 0x162c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x163c);
  *(undefined8 *)((longlong)param_1 + 0x1634) = *(undefined8 *)((longlong)param_2 + 0x1634);
  *(undefined8 *)((longlong)param_1 + 0x163c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x164c);
  *(undefined8 *)((longlong)param_1 + 0x1644) = *(undefined8 *)((longlong)param_2 + 0x1644);
  *(undefined8 *)((longlong)param_1 + 0x164c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x165c);
  *(undefined8 *)((longlong)param_1 + 0x1654) = *(undefined8 *)((longlong)param_2 + 0x1654);
  *(undefined8 *)((longlong)param_1 + 0x165c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x166c);
  *(undefined8 *)((longlong)param_1 + 0x1664) = *(undefined8 *)((longlong)param_2 + 0x1664);
  *(undefined8 *)((longlong)param_1 + 0x166c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x167c);
  *(undefined8 *)((longlong)param_1 + 0x1674) = *(undefined8 *)((longlong)param_2 + 0x1674);
  *(undefined8 *)((longlong)param_1 + 0x167c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x168c);
  *(undefined8 *)((longlong)param_1 + 0x1684) = *(undefined8 *)((longlong)param_2 + 0x1684);
  *(undefined8 *)((longlong)param_1 + 0x168c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x169c);
  *(undefined8 *)((longlong)param_1 + 0x1694) = *(undefined8 *)((longlong)param_2 + 0x1694);
  *(undefined8 *)((longlong)param_1 + 0x169c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x16ac);
  *(undefined8 *)((longlong)param_1 + 0x16a4) = *(undefined8 *)((longlong)param_2 + 0x16a4);
  *(undefined8 *)((longlong)param_1 + 0x16ac) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x16bc);
  *(undefined8 *)((longlong)param_1 + 0x16b4) = *(undefined8 *)((longlong)param_2 + 0x16b4);
  *(undefined8 *)((longlong)param_1 + 0x16bc) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x16c4) = *(undefined4 *)((longlong)param_2 + 0x16c4);
  puVar6 = param_2 + 0x2d9;
  puVar8 = param_1 + 0x2d9;
  do {
    puVar7 = puVar8 + 0x10;
    uVar4 = puVar6[1];
    puVar9 = puVar6 + 0x10;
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
    uVar1 = *(undefined4 *)((longlong)puVar6 + 0x74);
    uVar2 = *(undefined4 *)(puVar6 + 0xf);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x7c);
    *(undefined4 *)(puVar8 + 0xe) = *(undefined4 *)(puVar6 + 0xe);
    *(undefined4 *)((longlong)puVar8 + 0x74) = uVar1;
    *(undefined4 *)(puVar8 + 0xf) = uVar2;
    *(undefined4 *)((longlong)puVar8 + 0x7c) = uVar3;
    lVar11 = lVar11 + -1;
    puVar6 = puVar9;
    puVar8 = puVar7;
  } while (lVar11 != 0);
  plVar10 = param_2 + 0x2fa;
  *puVar7 = *puVar9;
  if (param_1 + 0x2fa != plVar10) {
    if (0xf < (ulonglong)param_2[0x2fd]) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_140019160(param_1 + 0x2fa,plVar10,param_2[0x2fc]);
  }
  param_1[0x2fe] = param_2[0x2fe];
  *(undefined4 *)(param_1 + 0x2ff) = *(undefined4 *)(param_2 + 0x2ff);
  *(undefined4 *)((longlong)param_1 + 0x17fc) = *(undefined4 *)((longlong)param_2 + 0x17fc);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(param_2 + 0x300);
  *(undefined4 *)((longlong)param_1 + 0x1804) = *(undefined4 *)((longlong)param_2 + 0x1804);
  *(undefined4 *)(param_1 + 0x301) = *(undefined4 *)(param_2 + 0x301);
  *(undefined4 *)((longlong)param_1 + 0x180c) = *(undefined4 *)((longlong)param_2 + 0x180c);
  *(undefined4 *)(param_1 + 0x302) = *(undefined4 *)(param_2 + 0x302);
  *(undefined4 *)((longlong)param_1 + 0x1814) = *(undefined4 *)((longlong)param_2 + 0x1814);
  *(undefined4 *)(param_1 + 0x303) = *(undefined4 *)(param_2 + 0x303);
  *(undefined4 *)((longlong)param_1 + 0x181c) = *(undefined4 *)((longlong)param_2 + 0x181c);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)(param_2 + 0x304);
  *(undefined4 *)((longlong)param_1 + 0x1824) = *(undefined4 *)((longlong)param_2 + 0x1824);
  *(undefined4 *)(param_1 + 0x305) = *(undefined4 *)(param_2 + 0x305);
  *(undefined4 *)((longlong)param_1 + 0x182c) = *(undefined4 *)((longlong)param_2 + 0x182c);
  *(undefined4 *)(param_1 + 0x306) = *(undefined4 *)(param_2 + 0x306);
  *(undefined4 *)((longlong)param_1 + 0x1834) = *(undefined4 *)((longlong)param_2 + 0x1834);
  *(undefined4 *)(param_1 + 0x307) = *(undefined4 *)(param_2 + 0x307);
  *(undefined4 *)((longlong)param_1 + 0x183c) = *(undefined4 *)((longlong)param_2 + 0x183c);
  *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(param_2 + 0x308);
  *(undefined4 *)((longlong)param_1 + 0x1844) = *(undefined4 *)((longlong)param_2 + 0x1844);
  *(undefined4 *)(param_1 + 0x309) = *(undefined4 *)(param_2 + 0x309);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1854);
  *(undefined8 *)((longlong)param_1 + 0x184c) = *(undefined8 *)((longlong)param_2 + 0x184c);
  *(undefined8 *)((longlong)param_1 + 0x1854) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1864);
  *(undefined8 *)((longlong)param_1 + 0x185c) = *(undefined8 *)((longlong)param_2 + 0x185c);
  *(undefined8 *)((longlong)param_1 + 0x1864) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1874);
  *(undefined8 *)((longlong)param_1 + 0x186c) = *(undefined8 *)((longlong)param_2 + 0x186c);
  *(undefined8 *)((longlong)param_1 + 0x1874) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1884);
  *(undefined8 *)((longlong)param_1 + 0x187c) = *(undefined8 *)((longlong)param_2 + 0x187c);
  *(undefined8 *)((longlong)param_1 + 0x1884) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x312);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x1894);
  uVar3 = *(undefined4 *)(param_2 + 0x313);
  *(undefined4 *)((longlong)param_1 + 0x188c) = *(undefined4 *)((longlong)param_2 + 0x188c);
  *(undefined4 *)(param_1 + 0x312) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1894) = uVar2;
  *(undefined4 *)(param_1 + 0x313) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x189c) = *(undefined8 *)((longlong)param_2 + 0x189c);
  FUN_140064500((longlong)param_1 + 0x18a4,(longlong)param_2 + 0x18a4);
  *(undefined4 *)((longlong)param_1 + 0x1b9c) = *(undefined4 *)((longlong)param_2 + 0x1b9c);
  *(undefined4 *)(param_1 + 0x374) = *(undefined4 *)(param_2 + 0x374);
  *(undefined4 *)((longlong)param_1 + 0x1ba4) = *(undefined4 *)((longlong)param_2 + 0x1ba4);
  *(undefined4 *)(param_1 + 0x375) = *(undefined4 *)(param_2 + 0x375);
  *(undefined4 *)((longlong)param_1 + 0x1bac) = *(undefined4 *)((longlong)param_2 + 0x1bac);
  *(undefined4 *)(param_1 + 0x376) = *(undefined4 *)(param_2 + 0x376);
  *(undefined8 *)((longlong)param_1 + 0x1bb4) = *(undefined8 *)((longlong)param_2 + 0x1bb4);
  *(undefined4 *)((longlong)param_1 + 0x1bbc) = *(undefined4 *)((longlong)param_2 + 0x1bbc);
  param_1[0x378] = param_2[0x378];
  *(undefined4 *)(param_1 + 0x379) = *(undefined4 *)(param_2 + 0x379);
  *(undefined4 *)((longlong)param_1 + 0x1bd4) = *(undefined4 *)((longlong)param_2 + 0x1bd4);
  *(undefined4 *)(param_1 + 0x37b) = *(undefined4 *)(param_2 + 0x37b);
  *(undefined4 *)((longlong)param_1 + 0x1bdc) = *(undefined4 *)((longlong)param_2 + 0x1bdc);
  *(undefined4 *)(param_1 + 0x37c) = *(undefined4 *)(param_2 + 0x37c);
  *(undefined4 *)((longlong)param_1 + 0x1be4) = *(undefined4 *)((longlong)param_2 + 0x1be4);
  *(undefined4 *)(param_1 + 0x37d) = *(undefined4 *)(param_2 + 0x37d);
  *(undefined4 *)((longlong)param_1 + 0x1bec) = *(undefined4 *)((longlong)param_2 + 0x1bec);
  *(undefined8 *)((longlong)param_1 + 0x1bf4) = *(undefined8 *)((longlong)param_2 + 0x1bf4);
  *(undefined8 *)((longlong)param_1 + 0x1bfc) = *(undefined8 *)((longlong)param_2 + 0x1bfc);
  *(undefined4 *)((longlong)param_1 + 0x1c04) = *(undefined4 *)((longlong)param_2 + 0x1c04);
  *(undefined4 *)(param_1 + 0x381) = *(undefined4 *)(param_2 + 0x381);
  *(undefined4 *)((longlong)param_1 + 0x1c0c) = *(undefined4 *)((longlong)param_2 + 0x1c0c);
  *(undefined4 *)(param_1 + 0x382) = *(undefined4 *)(param_2 + 0x382);
  *(undefined4 *)((longlong)param_1 + 0x1c14) = *(undefined4 *)((longlong)param_2 + 0x1c14);
  *(undefined4 *)(param_1 + 899) = *(undefined4 *)(param_2 + 899);
  *(undefined4 *)((longlong)param_1 + 0x1c1c) = *(undefined4 *)((longlong)param_2 + 0x1c1c);
  *(undefined4 *)(param_1 + 900) = *(undefined4 *)(param_2 + 900);
  *(undefined4 *)((longlong)param_1 + 0x1c24) = *(undefined4 *)((longlong)param_2 + 0x1c24);
  *(undefined4 *)(param_1 + 0x385) = *(undefined4 *)(param_2 + 0x385);
  *(undefined4 *)((longlong)param_1 + 0x1c2c) = *(undefined4 *)((longlong)param_2 + 0x1c2c);
  *(undefined4 *)(param_1 + 0x386) = *(undefined4 *)(param_2 + 0x386);
  *(undefined4 *)((longlong)param_1 + 0x1c34) = *(undefined4 *)((longlong)param_2 + 0x1c34);
  *(undefined4 *)(param_1 + 0x387) = *(undefined4 *)(param_2 + 0x387);
  *(undefined4 *)((longlong)param_1 + 0x1c3c) = *(undefined4 *)((longlong)param_2 + 0x1c3c);
  *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(param_2 + 0x388);
  *(undefined4 *)((longlong)param_1 + 0x1c44) = *(undefined4 *)((longlong)param_2 + 0x1c44);
  *(undefined4 *)(param_1 + 0x389) = *(undefined4 *)(param_2 + 0x389);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1c54);
  *(undefined8 *)((longlong)param_1 + 0x1c4c) = *(undefined8 *)((longlong)param_2 + 0x1c4c);
  *(undefined8 *)((longlong)param_1 + 0x1c54) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1c64);
  *(undefined8 *)((longlong)param_1 + 0x1c5c) = *(undefined8 *)((longlong)param_2 + 0x1c5c);
  *(undefined8 *)((longlong)param_1 + 0x1c64) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1c74) = *(undefined4 *)((longlong)param_2 + 0x1c74);
  *(undefined4 *)(param_1 + 0x38f) = *(undefined4 *)(param_2 + 0x38f);
  *(undefined4 *)((longlong)param_1 + 0x1c7c) = *(undefined4 *)((longlong)param_2 + 0x1c7c);
  *(undefined4 *)(param_1 + 0x390) = *(undefined4 *)(param_2 + 0x390);
  *(undefined4 *)((longlong)param_1 + 0x1c84) = *(undefined4 *)((longlong)param_2 + 0x1c84);
  *(undefined4 *)(param_1 + 0x391) = *(undefined4 *)(param_2 + 0x391);
  *(undefined4 *)((longlong)param_1 + 0x1c8c) = *(undefined4 *)((longlong)param_2 + 0x1c8c);
  *(undefined8 *)((longlong)param_1 + 0x1c94) = *(undefined8 *)((longlong)param_2 + 0x1c94);
  *(undefined8 *)((longlong)param_1 + 0x1c9c) = *(undefined8 *)((longlong)param_2 + 0x1c9c);
  *(undefined4 *)((longlong)param_1 + 0x1cac) = *(undefined4 *)((longlong)param_2 + 0x1cac);
  *(undefined4 *)(param_1 + 0x396) = *(undefined4 *)(param_2 + 0x396);
  *(undefined4 *)((longlong)param_1 + 0x1cb4) = *(undefined4 *)((longlong)param_2 + 0x1cb4);
  *(undefined4 *)(param_1 + 0x397) = *(undefined4 *)(param_2 + 0x397);
  *(undefined4 *)((longlong)param_1 + 0x1cbc) = *(undefined4 *)((longlong)param_2 + 0x1cbc);
  *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_2 + 0x398);
  *(undefined4 *)((longlong)param_1 + 0x1cc4) = *(undefined4 *)((longlong)param_2 + 0x1cc4);
  *(undefined8 *)((longlong)param_1 + 0x1ccc) = *(undefined8 *)((longlong)param_2 + 0x1ccc);
  *(undefined8 *)((longlong)param_1 + 0x1cd4) = *(undefined8 *)((longlong)param_2 + 0x1cd4);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1ce4);
  *(undefined8 *)((longlong)param_1 + 0x1cdc) = *(undefined8 *)((longlong)param_2 + 0x1cdc);
  *(undefined8 *)((longlong)param_1 + 0x1ce4) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1cf4);
  *(undefined8 *)((longlong)param_1 + 0x1cec) = *(undefined8 *)((longlong)param_2 + 0x1cec);
  *(undefined8 *)((longlong)param_1 + 0x1cf4) = uVar4;
  *(undefined8 *)((longlong)param_1 + 0x1cfc) = *(undefined8 *)((longlong)param_2 + 0x1cfc);
  *(undefined4 *)((longlong)param_1 + 0x1d04) = *(undefined4 *)((longlong)param_2 + 0x1d04);
  *(undefined4 *)(param_1 + 0x3a1) = *(undefined4 *)(param_2 + 0x3a1);
  *(undefined4 *)((longlong)param_1 + 0x1d0c) = *(undefined4 *)((longlong)param_2 + 0x1d0c);
  *(undefined4 *)(param_1 + 0x3a2) = *(undefined4 *)(param_2 + 0x3a2);
  *(undefined4 *)((longlong)param_1 + 0x1d14) = *(undefined4 *)((longlong)param_2 + 0x1d14);
  *(undefined4 *)(param_1 + 0x3a3) = *(undefined4 *)(param_2 + 0x3a3);
  *(undefined4 *)((longlong)param_1 + 0x1d1c) = *(undefined4 *)((longlong)param_2 + 0x1d1c);
  *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_2 + 0x3a4);
  *(undefined4 *)((longlong)param_1 + 0x1d24) = *(undefined4 *)((longlong)param_2 + 0x1d24);
  *(undefined4 *)(param_1 + 0x3a5) = *(undefined4 *)(param_2 + 0x3a5);
  *(undefined4 *)((longlong)param_1 + 0x1d2c) = *(undefined4 *)((longlong)param_2 + 0x1d2c);
  *(undefined4 *)(param_1 + 0x3a6) = *(undefined4 *)(param_2 + 0x3a6);
  *(undefined4 *)((longlong)param_1 + 0x1d34) = *(undefined4 *)((longlong)param_2 + 0x1d34);
  *(undefined4 *)(param_1 + 0x3a7) = *(undefined4 *)(param_2 + 0x3a7);
  *(undefined4 *)((longlong)param_1 + 0x1d3c) = *(undefined4 *)((longlong)param_2 + 0x1d3c);
  *(undefined4 *)(param_1 + 0x3a8) = *(undefined4 *)(param_2 + 0x3a8);
  *(undefined4 *)((longlong)param_1 + 0x1d44) = *(undefined4 *)((longlong)param_2 + 0x1d44);
  *(undefined4 *)(param_1 + 0x3a9) = *(undefined4 *)(param_2 + 0x3a9);
  *(undefined4 *)((longlong)param_1 + 0x1d4c) = *(undefined4 *)((longlong)param_2 + 0x1d4c);
  *(undefined4 *)(param_1 + 0x3aa) = *(undefined4 *)(param_2 + 0x3aa);
  *(undefined4 *)((longlong)param_1 + 0x1d54) = *(undefined4 *)((longlong)param_2 + 0x1d54);
  *(undefined4 *)(param_1 + 0x3ab) = *(undefined4 *)(param_2 + 0x3ab);
  *(undefined4 *)((longlong)param_1 + 0x1d5c) = *(undefined4 *)((longlong)param_2 + 0x1d5c);
  *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_2 + 0x3ac);
  *(undefined4 *)((longlong)param_1 + 0x1d64) = *(undefined4 *)((longlong)param_2 + 0x1d64);
  *(undefined4 *)(param_1 + 0x3ad) = *(undefined4 *)(param_2 + 0x3ad);
  *(undefined4 *)((longlong)param_1 + 0x1d6c) = *(undefined4 *)((longlong)param_2 + 0x1d6c);
  *(undefined4 *)(param_1 + 0x3ae) = *(undefined4 *)(param_2 + 0x3ae);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1d7c);
  *(undefined8 *)((longlong)param_1 + 0x1d74) = *(undefined8 *)((longlong)param_2 + 0x1d74);
  *(undefined8 *)((longlong)param_1 + 0x1d7c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1d8c);
  *(undefined8 *)((longlong)param_1 + 0x1d84) = *(undefined8 *)((longlong)param_2 + 0x1d84);
  *(undefined8 *)((longlong)param_1 + 0x1d8c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1d9c);
  *(undefined8 *)((longlong)param_1 + 0x1d94) = *(undefined8 *)((longlong)param_2 + 0x1d94);
  *(undefined8 *)((longlong)param_1 + 0x1d9c) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1dac);
  *(undefined8 *)((longlong)param_1 + 0x1da4) = *(undefined8 *)((longlong)param_2 + 0x1da4);
  *(undefined8 *)((longlong)param_1 + 0x1dac) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1dbc);
  *(undefined8 *)((longlong)param_1 + 0x1db4) = *(undefined8 *)((longlong)param_2 + 0x1db4);
  *(undefined8 *)((longlong)param_1 + 0x1dbc) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0x1dcc);
  *(undefined8 *)((longlong)param_1 + 0x1dc4) = *(undefined8 *)((longlong)param_2 + 0x1dc4);
  *(undefined8 *)((longlong)param_1 + 0x1dcc) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x3bb);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x1ddc);
  uVar3 = *(undefined4 *)(param_2 + 0x3bc);
  *(undefined4 *)((longlong)param_1 + 0x1dd4) = *(undefined4 *)((longlong)param_2 + 0x1dd4);
  *(undefined4 *)(param_1 + 0x3bb) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1ddc) = uVar2;
  *(undefined4 *)(param_1 + 0x3bc) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x3bd);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x1dec);
  uVar3 = *(undefined4 *)(param_2 + 0x3be);
  *(undefined4 *)((longlong)param_1 + 0x1de4) = *(undefined4 *)((longlong)param_2 + 0x1de4);
  *(undefined4 *)(param_1 + 0x3bd) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1dec) = uVar2;
  *(undefined4 *)(param_1 + 0x3be) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1df4) = *(undefined4 *)((longlong)param_2 + 0x1df4);
  FUN_1405f3b80(param_1 + 0x3bf,param_2 + 0x3bf,0xcc0);
  FUN_1405f3b80(param_1 + 0x557,param_2 + 0x557,0xcc0);
  uVar4 = param_2[0x6f0];
  param_1[0x6ef] = param_2[0x6ef];
  param_1[0x6f0] = uVar4;
  param_1[0x6f1] = param_2[0x6f1];
  *(undefined1 *)(param_1 + 0x6f2) = *(undefined1 *)(param_2 + 0x6f2);
  return param_1;
}



/* 140064500  FUN_140064500  size=1469 */

/* [analysis] engine; 1469 bytes, 252 instrs, 2 branches; callers: 1, callees: 2 */

undefined4 * FUN_140064500(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *param_1 = *param_2;
  puVar2 = (undefined8 *)(param_2 + 1);
  if ((undefined8 *)(param_1 + 1) != puVar2) {
    if (0xf < *(ulonglong *)(param_2 + 7)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_140019160(param_1 + 1,puVar2,*(undefined8 *)(param_2 + 5));
  }
  FUN_14003cf10(param_1 + 9,param_2 + 9);
  FUN_14003cf10(param_1 + 0x33,param_2 + 0x33);
  FUN_14003cf10(param_1 + 0x5d,param_2 + 0x5d);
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



/* 140064ac0  FUN_140064ac0  size=524 */

/* [analysis] engine; 524 bytes, 83 instrs, 0 branches; callers: 12, callees: 0 */

longlong FUN_140064ac0(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x58) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x38) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xd0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xa8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x80) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x150) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x128) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x100) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1d0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1a8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x180) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x250) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x228) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x200) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  return param_1;
}



/* 140064cd0  FUN_140064cd0  size=284 */

/* [analysis] engine; 284 bytes, 67 instrs, 6 branches; callers: 4, callees: 3 */

double FUN_140064cd0(double *param_1,double *param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  
  dVar5 = param_1[1];
  dVar4 = param_2[1];
  dVar1 = param_2[2];
  dVar3 = dVar5 * dVar4 + *param_1 * *param_2 + param_1[2] * dVar1;
  if (ABS(dVar3) <= 0.9) {
    dVar5 = -1.0;
    if ((-1.0 <= dVar3) && (dVar5 = 1.0, dVar3 <= 1.0)) {
      dVar5 = dVar3;
    }
    dVar5 = (double)FUN_1405e8740(dVar5);
  }
  else {
    dVar7 = dVar4 * *param_1 - dVar5 * *param_2;
    dVar5 = dVar5 * dVar1 - dVar4 * param_1[2];
    auVar6._0_8_ = dVar5 * dVar5;
    auVar6._8_8_ = 0;
    dVar5 = *param_2 * param_1[2] - *param_1 * dVar1;
    dVar5 = dVar5 * dVar5 + auVar6._0_8_ + dVar7 * dVar7;
    if (dVar5 < 0.0) {
      dVar5 = (double)FUN_14014eb10(dVar5);
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar5;
      auVar6 = sqrtpd(auVar6,auVar2);
      dVar5 = auVar6._0_8_;
    }
    dVar4 = -1.0;
    if ((-1.0 <= dVar5) && (dVar4 = 1.0, dVar5 <= 1.0)) {
      dVar4 = dVar5;
    }
    dVar5 = (double)FUN_1405e8c40(dVar4);
    if (dVar3 < 0.0) {
      return 3.141592653589793 - dVar5;
    }
  }
  return dVar5;
}



/* 140064df0  FUN_140064df0  size=361 */

/* [analysis] engine; 361 bytes, 80 instrs, 0 branches; callers: 1, callees: 2 */

double * FUN_140064df0(double *param_1,undefined8 param_2,double param_3,double param_4,
                      double param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)FUN_1405ea080(param_2);
  dVar4 = (double)FUN_1405ed8d0(param_2);
  dVar2 = 1.0 - dVar3;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  dVar1 = dVar2 * param_3;
  *param_1 = dVar1 * param_3 + dVar3;
  param_1[10] = dVar2 * param_5 * param_5 + dVar3;
  param_1[4] = dVar1 * param_4 + dVar4 * param_5;
  param_1[1] = dVar1 * param_4 - dVar4 * param_5;
  param_1[2] = dVar1 * param_5 + dVar4 * param_4;
  param_1[8] = dVar1 * param_5 - dVar4 * param_4;
  param_5 = dVar2 * param_4 * param_5;
  param_1[5] = dVar2 * param_4 * param_4 + dVar3;
  param_1[6] = param_5 - dVar4 * param_3;
  param_1[9] = param_5 + dVar4 * param_3;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return param_1;
}



/* 140064f60  FUN_140064f60  size=127 */

/* [analysis] engine; 127 bytes, 33 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_140064f60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  puVar2 = (undefined8 *)FUN_140195db0(param_1,0x490,0);
  lVar4 = 9;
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
  return;
}



/* 140064fe0  FUN_140064fe0  size=235 */

/* [analysis] engine; 235 bytes, 56 instrs, 0 branches; callers: 1, callees: 0 */

double * FUN_140064fe0(double *param_1,double *param_2,double *param_3)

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
  
  dVar1 = *param_3;
  dVar2 = param_3[2];
  dVar3 = param_3[1];
  dVar4 = param_3[3];
  dVar5 = param_2[5];
  dVar6 = param_2[6];
  dVar7 = param_2[4];
  *param_1 = dVar3 * param_2[1] + dVar1 * *param_2 + dVar2 * param_2[2] + dVar4 * param_2[3];
  dVar8 = param_2[0xd];
  dVar9 = param_2[9];
  dVar10 = param_2[0xe];
  dVar11 = param_2[10];
  dVar12 = param_2[8];
  dVar13 = param_2[0xc];
  param_1[1] = dVar3 * dVar5 + dVar1 * dVar7 + dVar2 * dVar6 + dVar4 * param_2[7];
  dVar5 = param_2[0xf];
  param_1[2] = dVar3 * dVar9 + dVar1 * dVar12 + dVar2 * dVar11 + dVar4 * param_2[0xb];
  param_1[3] = dVar3 * dVar8 + dVar1 * dVar13 + dVar2 * dVar10 + dVar4 * dVar5;
  return param_1;
}



/* 1400650d0  FUN_1400650d0  size=58 */

/* [analysis] engine; 58 bytes, 15 instrs, 0 branches; api: FUN_14014aa00; callers: 9, callees: 1 */

__uint64 * FUN_1400650d0(void *param_1)

{
  __uint64 *p_Var1;
  
  p_Var1 = (__uint64 *)((longlong)param_1 + -0x10);
  _eh_vector_destructor_iterator_
            (param_1,0x37a0,*p_Var1,sePartVBO::sePartVBO_Constructor_or_Destructor);
  thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x37a0 + 0x10);
  return p_Var1;
}



/* 140065110  FUN_140065110  size=228 */

/* [analysis] engine; 228 bytes, 39 instrs, 0 branches; callers: 2, callees: 0 */

longlong FUN_140065110(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xb8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x90) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x68) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x40) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x110) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xe8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xc0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  return param_1;
}



/* 140065200  FUN_140065200  size=131 */

/* [analysis] engine; 131 bytes, 30 instrs, 2 branches; callers: 7, callees: 1 */

double FUN_140065200(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = param_1[1] * param_2[1] + *param_1 * *param_2 + param_1[2] * param_2[2] +
          param_1[3] * param_2[3];
  dVar1 = -1.0;
  if ((-1.0 <= dVar2) && (dVar1 = 1.0, dVar2 <= 1.0)) {
    dVar1 = dVar2;
  }
  dVar1 = (double)FUN_1405e8740(dVar1);
  dVar1 = dVar1 + dVar1;
  if (dVar1 <= 3.141592653589793) {
    return dVar1;
  }
  return 6.283185307179586 - dVar1;
}



/* 140065290  FUN_140065290  size=150 */

/* [analysis] engine; 150 bytes, 43 instrs, 3 branches; api: FUN_14014aa00; callers: 2, callees: 2
    */

void FUN_140065290(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_140065610(*param_1,param_1[1]);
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



/* 140065330  FUN_140065330  size=354 */

/* [analysis] engine; 354 bytes, 79 instrs, 0 branches; callers: 1, callees: 0 */

double * FUN_140065330(double *param_1,double *param_2)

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
  
  dVar1 = param_1[3];
  dVar2 = param_1[2];
  dVar6 = *param_1 + *param_1;
  dVar3 = param_1[1];
  dVar9 = dVar3 + dVar3;
  dVar7 = (dVar1 + dVar1) * dVar1;
  param_2[3] = 0.0;
  dVar4 = (dVar2 + dVar2) * dVar2;
  param_2[7] = 0.0;
  dVar5 = (dVar2 + dVar2) * dVar1;
  param_2[2] = dVar9 * dVar1 - dVar6 * dVar2;
  dVar8 = 1.0 - dVar9 * dVar3;
  *param_2 = (1.0 - dVar4) - dVar7;
  param_2[8] = dVar9 * dVar1 + dVar6 * dVar2;
  param_2[9] = dVar5 - dVar6 * dVar3;
  param_2[1] = dVar9 * dVar2 + dVar6 * dVar1;
  param_2[4] = dVar9 * dVar2 - dVar6 * dVar1;
  param_2[6] = dVar5 + dVar6 * dVar3;
  param_2[10] = dVar8 - dVar4;
  param_2[5] = dVar8 - dVar7;
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xf] = 1.0;
  return param_2;
}



/* 1400654a0  FUN_1400654a0  size=354 */

/* [analysis] engine; 354 bytes, 79 instrs, 0 branches; callers: 7, callees: 0 */

double * FUN_1400654a0(double *param_1,double *param_2)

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
  
  dVar1 = param_1[3];
  dVar2 = param_1[2];
  dVar6 = *param_1 + *param_1;
  dVar3 = param_1[1];
  dVar9 = dVar3 + dVar3;
  dVar7 = (dVar1 + dVar1) * dVar1;
  param_2[3] = 0.0;
  dVar4 = (dVar2 + dVar2) * dVar2;
  param_2[7] = 0.0;
  dVar5 = (dVar2 + dVar2) * dVar1;
  param_2[2] = dVar9 * dVar1 + dVar6 * dVar2;
  dVar8 = 1.0 - dVar9 * dVar3;
  *param_2 = (1.0 - dVar4) - dVar7;
  param_2[8] = dVar9 * dVar1 - dVar6 * dVar2;
  param_2[9] = dVar5 + dVar6 * dVar3;
  param_2[1] = dVar9 * dVar2 - dVar6 * dVar1;
  param_2[4] = dVar9 * dVar2 + dVar6 * dVar1;
  param_2[6] = dVar5 - dVar6 * dVar3;
  param_2[10] = dVar8 - dVar4;
  param_2[5] = dVar8 - dVar7;
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xf] = 1.0;
  return param_2;
}



/* 140065610  FUN_140065610  size=103 */

/* [analysis] engine; 103 bytes, 24 instrs, 2 branches; callers: 8, callees: 1 */

void FUN_140065610(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0xcc;
    do {
      FUN_14001b7b0(lVar2 + 0x38);
      FUN_14001b7b0(lVar2);
      FUN_14001b7b0(lVar2 + -0xa4);
      FUN_14001b7b0(lVar2 + -0xc4);
      lVar1 = lVar2 + 0x74;
      lVar2 = lVar2 + 0x140;
    } while (lVar1 != param_2);
  }
  return;
}



/* 140065680  FUN_140065680  size=949 */

/* [analysis] engine; 949 bytes, 199 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_140065680(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  
  if (0xcccccccccccccc < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  lVar2 = (param_1[1] - *param_1) / 0x140;
  uVar7 = (param_1[2] - *param_1) / 0x140;
  if (0xcccccccccccccc - (uVar7 >> 1) < uVar7) {
    uVar7 = 0xcccccccccccccc;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    if (uVar7 < param_2) {
      uVar7 = param_2;
    }
    else if (0xcccccccccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar8 = (undefined8 *)FUN_14001ae20(uVar7 * 0x140);
  FUN_140065a40(puVar8 + lVar2 * 0x28,param_2 - lVar2);
  puVar1 = (undefined8 *)param_1[1];
  puVar13 = (undefined8 *)*param_1;
  puVar9 = puVar8;
  if (puVar13 != puVar1) {
    puVar10 = puVar13 + 4;
    puVar11 = puVar8 + 4;
    do {
      *puVar9 = *puVar13;
      puVar9 = puVar9 + 0x28;
      puVar11[-3] = 0;
      puVar11[-2] = 0;
      puVar11[-1] = 0;
      puVar13 = puVar13 + 0x28;
      *puVar11 = 0;
      uVar6 = puVar10[-2];
      puVar11[-3] = puVar10[-3];
      puVar11[-2] = uVar6;
      uVar6 = *puVar10;
      puVar11[-1] = puVar10[-1];
      *puVar11 = uVar6;
      puVar10[-1] = 0;
      *puVar10 = 0xf;
      *(undefined1 *)(puVar10 + -3) = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      uVar6 = puVar10[2];
      puVar11[1] = puVar10[1];
      puVar11[2] = uVar6;
      uVar6 = puVar10[4];
      puVar11[3] = puVar10[3];
      puVar11[4] = uVar6;
      puVar10[3] = 0;
      puVar10[4] = 0xf;
      *(undefined1 *)(puVar10 + 1) = 0;
      *(undefined4 *)(puVar11 + 5) = *(undefined4 *)(puVar10 + 5);
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0x34);
      *(undefined8 *)((longlong)puVar11 + 0x2c) = *(undefined8 *)((longlong)puVar10 + 0x2c);
      *(undefined8 *)((longlong)puVar11 + 0x34) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0x44);
      *(undefined8 *)((longlong)puVar11 + 0x3c) = *(undefined8 *)((longlong)puVar10 + 0x3c);
      *(undefined8 *)((longlong)puVar11 + 0x44) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0x54);
      *(undefined8 *)((longlong)puVar11 + 0x4c) = *(undefined8 *)((longlong)puVar10 + 0x4c);
      *(undefined8 *)((longlong)puVar11 + 0x54) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 100);
      *(undefined8 *)((longlong)puVar11 + 0x5c) = *(undefined8 *)((longlong)puVar10 + 0x5c);
      *(undefined8 *)((longlong)puVar11 + 100) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0x74);
      *(undefined8 *)((longlong)puVar11 + 0x6c) = *(undefined8 *)((longlong)puVar10 + 0x6c);
      *(undefined8 *)((longlong)puVar11 + 0x74) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0x84);
      *(undefined8 *)((longlong)puVar11 + 0x7c) = *(undefined8 *)((longlong)puVar10 + 0x7c);
      *(undefined8 *)((longlong)puVar11 + 0x84) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0x94);
      *(undefined8 *)((longlong)puVar11 + 0x8c) = *(undefined8 *)((longlong)puVar10 + 0x8c);
      *(undefined8 *)((longlong)puVar11 + 0x94) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0xa4);
      *(undefined8 *)((longlong)puVar11 + 0x9c) = *(undefined8 *)((longlong)puVar10 + 0x9c);
      *(undefined8 *)((longlong)puVar11 + 0xa4) = uVar6;
      *(undefined8 *)((longlong)puVar11 + 0xac) = 0;
      *(undefined8 *)((longlong)puVar11 + 0xb4) = 0;
      *(undefined8 *)((longlong)puVar11 + 0xbc) = 0;
      *(undefined8 *)((longlong)puVar11 + 0xc4) = 0;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0xb4);
      *(undefined8 *)((longlong)puVar11 + 0xac) = *(undefined8 *)((longlong)puVar10 + 0xac);
      *(undefined8 *)((longlong)puVar11 + 0xb4) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0xc4);
      *(undefined8 *)((longlong)puVar11 + 0xbc) = *(undefined8 *)((longlong)puVar10 + 0xbc);
      *(undefined8 *)((longlong)puVar11 + 0xc4) = uVar6;
      *(undefined8 *)((longlong)puVar10 + 0xbc) = 0;
      *(undefined8 *)((longlong)puVar10 + 0xc4) = 0xf;
      *(undefined1 *)((longlong)puVar10 + 0xac) = 0;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0xd4);
      *(undefined8 *)((longlong)puVar11 + 0xcc) = *(undefined8 *)((longlong)puVar10 + 0xcc);
      *(undefined8 *)((longlong)puVar11 + 0xd4) = uVar6;
      *(undefined8 *)((longlong)puVar11 + 0xdc) = *(undefined8 *)((longlong)puVar10 + 0xdc);
      *(undefined8 *)((longlong)puVar11 + 0xe4) = 0;
      *(undefined8 *)((longlong)puVar11 + 0xec) = 0;
      *(undefined8 *)((longlong)puVar11 + 0xf4) = 0;
      *(undefined8 *)((longlong)puVar11 + 0xfc) = 0;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0xec);
      *(undefined8 *)((longlong)puVar11 + 0xe4) = *(undefined8 *)((longlong)puVar10 + 0xe4);
      *(undefined8 *)((longlong)puVar11 + 0xec) = uVar6;
      uVar6 = *(undefined8 *)((longlong)puVar10 + 0xfc);
      *(undefined8 *)((longlong)puVar11 + 0xf4) = *(undefined8 *)((longlong)puVar10 + 0xf4);
      *(undefined8 *)((longlong)puVar11 + 0xfc) = uVar6;
      *(undefined8 *)((longlong)puVar10 + 0xf4) = 0;
      *(undefined8 *)((longlong)puVar10 + 0xfc) = 0xf;
      *(undefined1 *)((longlong)puVar10 + 0xe4) = 0;
      uVar3 = *(undefined4 *)(puVar10 + 0x21);
      uVar4 = *(undefined4 *)((longlong)puVar10 + 0x10c);
      uVar5 = *(undefined4 *)(puVar10 + 0x22);
      *(undefined4 *)((longlong)puVar11 + 0x104) = *(undefined4 *)((longlong)puVar10 + 0x104);
      *(undefined4 *)(puVar11 + 0x21) = uVar3;
      *(undefined4 *)((longlong)puVar11 + 0x10c) = uVar4;
      *(undefined4 *)(puVar11 + 0x22) = uVar5;
      *(undefined1 *)((longlong)puVar11 + 0x114) = *(undefined1 *)((longlong)puVar10 + 0x114);
      *(undefined4 *)(puVar11 + 0x23) = *(undefined4 *)(puVar10 + 0x23);
      *(undefined4 *)((longlong)puVar11 + 0x11c) = *(undefined4 *)((longlong)puVar10 + 0x11c);
      puVar10 = puVar10 + 0x28;
      puVar11 = puVar11 + 0x28;
    } while (puVar13 != puVar1);
  }
  FUN_140065610(puVar9,puVar9);
  if (*param_1 != 0) {
    FUN_140065610(*param_1,param_1[1]);
    lVar2 = *param_1;
    lVar12 = lVar2;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar2) / 0x140) * 0x140)) &&
       (lVar12 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar12) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar12);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar8 + param_2 * 0x28);
  param_1[2] = (longlong)(puVar8 + uVar7 * 0x28);
  return;
}



/* 140065a40  FUN_140065a40  size=418 */

/* [analysis] engine; 418 bytes, 76 instrs, 2 branches; callers: 2, callees: 1 */

undefined8 * FUN_140065a40(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = param_1 + 4;
    do {
      puVar1[-3] = 0;
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0xf;
      *(undefined1 *)(puVar1 + -3) = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0xf;
      *(undefined1 *)(puVar1 + 1) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xa4) = 0x3ff0000000000000;
      *(undefined8 *)((longlong)puVar1 + 0x7c) = 0x3ff0000000000000;
      *(undefined8 *)((longlong)puVar1 + 0x54) = 0x3ff0000000000000;
      *(undefined8 *)((longlong)puVar1 + 0x2c) = 0x3ff0000000000000;
      *(undefined8 *)((longlong)puVar1 + 0x9c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x94) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x8c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x84) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x74) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x6c) = 0;
      *(undefined8 *)((longlong)puVar1 + 100) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x5c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x4c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xac) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xb4) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xbc) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xc4) = 0xf;
      *(undefined1 *)((longlong)puVar1 + 0xac) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xcc) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xd4) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xdc) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xe4) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xec) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xf4) = 0;
      *(undefined8 *)((longlong)puVar1 + 0xfc) = 0xf;
      *(undefined1 *)((longlong)puVar1 + 0xe4) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x104) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x10c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x2c) = 0x3ff0000000000000;
      *(undefined8 *)((longlong)puVar1 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x4c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x54) = 0x3ff0000000000000;
      *(undefined8 *)((longlong)puVar1 + 0x5c) = 0;
      *(undefined8 *)((longlong)puVar1 + 100) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x6c) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x74) = 0;
      *(undefined8 *)((longlong)puVar1 + 0x7c) = 0x3ff0000000000000;
      *(undefined8 *)((longlong)puVar1 + 0x84) = 0;
      *(undefined4 *)((longlong)puVar1 + 0x8c) = 0;
      *(undefined4 *)(puVar1 + 0x12) = 0;
      *(undefined4 *)((longlong)puVar1 + 0x94) = 0;
      *(undefined4 *)(puVar1 + 0x13) = 0;
      *param_1 = 0;
      param_1 = param_1 + 0x28;
      *(undefined4 *)(puVar1 + 0x23) = 0;
      *(undefined4 *)(puVar1 + 5) = 0;
      *(undefined4 *)((longlong)puVar1 + 0x9c) = 0;
      *(undefined4 *)(puVar1 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar1 + 0xa4) = 0;
      *(undefined4 *)(puVar1 + 0x15) = 0x3ff00000;
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0x28;
    } while (param_2 != 0);
  }
  FUN_140065610(param_1,param_1);
  return param_1;
}



/* 140065bf0  FUN_140065bf0  size=360 */

/* [analysis] engine; 360 bytes, 57 instrs, 0 branches; callers: 3, callees: 2 */

undefined8 * FUN_140065bf0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0xffffffffffffffff;
  FUN_1401d0370(param_1 + 0xd);
  param_1[0x35] = uVar1;
  param_1[0x36] = 0x3ff0000000000000;
  param_1[0x32] = 0x3ff0000000000000;
  param_1[0x2e] = 0x3ff0000000000000;
  param_1[0x34] = uVar1;
  param_1[0x33] = uVar1;
  param_1[0x31] = uVar1;
  param_1[0x30] = uVar1;
  param_1[0x2f] = uVar1;
  param_1[0x37] = uVar1;
  param_1[0x38] = uVar1;
  param_1[0x39] = uVar1;
  param_1[0x3a] = uVar1;
  param_1[0x3b] = uVar1;
  param_1[0x3c] = uVar1;
  param_1[0x3d] = uVar1;
  param_1[0x3e] = uVar1;
  param_1[0x3f] = uVar1;
  param_1[0x40] = uVar1;
  param_1[0x41] = uVar1;
  param_1[0x42] = uVar1;
  param_1[0x43] = uVar1;
  param_1[0x44] = uVar1;
  param_1[0x45] = uVar1;
  param_1[0x46] = uVar1;
  param_1[0x47] = uVar1;
  param_1[0x48] = uVar1;
  param_1[0x49] = uVar1;
  param_1[0x4a] = uVar1;
  param_1[0x4b] = uVar1;
  param_1[0x4c] = uVar1;
  param_1[0x4d] = uVar1;
  param_1[0x4e] = uVar1;
  param_1[0x4f] = uVar1;
  param_1[0x50] = uVar1;
  FUN_140536930(param_1);
  return param_1;
}



/* 140065d60  FUN_140065d60  size=111 */

/* [analysis] engine; 111 bytes, 30 instrs, 2 branches; api: FUN_14014aa00; callers: 5, callees: 1
    */

longlong * FUN_140065d60(longlong *param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if (*param_1 != 0) {
    FUN_140065d60(*param_1,1);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x13c,*p_Var1,sePartVBO::~sePartVBO);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x13c + 8);
  }
  thunk_FUN_14014aa00(param_1,0x10);
  return param_1;
}



/* 140065dd0  seWaypointList::scalar_deleting_destructor  size=99 */

/* [analysis] engine; 99 bytes, 25 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

seNamedObjectList<seWaypoint> * __thiscall
seWaypointList::scalar_deleting_destructor(seWaypointList *this,ulonglong param_1)

{
  seWaypointList_vftable *psVar1;
  
                    /* inlined destructor:
                       seNamedObjectList<seWaypoint>::~seNamedObjectList<seWaypoint> */
  this->vftablePtr = (seWaypointList_vftable *)&seNamedObjectList<seWaypoint>::vftable;
  FUN_140065e40(this + 1);
  psVar1 = this[1].vftablePtr;
  this[1].vftablePtr = (seWaypointList_vftable *)0x0;
  thunk_FUN_14014aa00(psVar1,0x10);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(this,0x30);
  }
  return (seNamedObjectList<seWaypoint> *)this;
}



/* 140065e40  FUN_140065e40  size=253 */

/* [analysis] engine; 253 bytes, 70 instrs, 8 branches; api: FUN_14014aa00; callers: 3, callees: 3
    */

void FUN_140065e40(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    do {
      lVar1 = *(longlong *)
               (*(longlong *)(param_1 + 8) +
               (lVar1 + *(longlong *)(param_1 + 0x18) + -1 & *(longlong *)(param_1 + 0x10) - 1U) * 8
               );
      FUN_14001b7b0(lVar1 + 0x1a8);
      FUN_14001b890(lVar1 + 0x20);
      FUN_14001b890(lVar1);
      lVar1 = *(longlong *)(param_1 + 0x20) + -1;
      *(longlong *)(param_1 + 0x20) = lVar1;
    } while (lVar1 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar1) {
      lVar1 = lVar1 + -1;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar1 * 8);
      if (lVar2 != 0) {
        thunk_FUN_14014aa00(lVar2,0x1d8);
      }
    }
    lVar1 = *(longlong *)(param_1 + 8);
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* 140065f40  FUN_140065f40  size=571 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 571 bytes, 139 instrs, 18 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

undefined1 FUN_140065f40(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 auStackY_248 [32];
  undefined8 ****local_218;
  undefined8 uStack_210;
  longlong local_208;
  ulonglong local_200;
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [392];
  undefined1 local_50 [56];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_248;
  uStack_210 = 0;
  local_208 = 0;
  local_200 = 7;
  local_218 = (undefined8 ****)0x0;
  cVar3 = FUN_1402c7850(param_2,&local_218,0);
  plVar2 = DAT_1407fb678;
  if (cVar3 == '\0') {
    puVar11 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar11 = (undefined8 *)*puVar11;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26cc,puVar11);
    uVar4 = 0;
  }
  else {
    uVar9 = DAT_1407fb690;
    for (uVar10 = DAT_1407fb690; uVar10 != DAT_1407fb698 + uVar9; uVar10 = uVar10 + 1) {
      if (plVar2 == (longlong *)0x0) {
        lVar7 = 0;
      }
      else {
        lVar7 = *plVar2;
      }
      plVar8 = *(longlong **)
                (*(longlong *)(lVar7 + 8) + (*(longlong *)(lVar7 + 0x10) - 1U & uVar10) * 8);
      ppppuVar6 = &local_218;
      if (7 < local_200) {
        ppppuVar6 = local_218;
      }
      plVar1 = plVar8 + 2;
      if (7 < (ulonglong)plVar8[3]) {
        plVar8 = (longlong *)*plVar8;
      }
      if (*plVar1 == local_208) {
        if (*plVar1 != 0) {
          iVar5 = FUN_14001eda0(plVar8,ppppuVar6);
          if (iVar5 != 0) {
            uVar9 = DAT_1407fb690;
            goto LAB_140066050;
          }
        }
        if (plVar2 == (longlong *)0x0) {
          lVar7 = 0;
        }
        else {
          lVar7 = *plVar2;
        }
        lVar7 = *(longlong *)
                 (*(longlong *)(lVar7 + 8) + (*(longlong *)(lVar7 + 0x10) - 1U & uVar10) * 8);
        goto LAB_140066079;
      }
LAB_140066050:
    }
    lVar7 = 0;
LAB_140066079:
    if (lVar7 == 0) {
      FUN_14054aeb0(local_1f8);
      FUN_140066900(&DAT_1407fb678,local_1f8);
      lVar7 = *(longlong *)
               (DAT_1407fb680 + (DAT_1407fb690 + DAT_1407fb698 + -1 & DAT_1407fb688 - 1U) * 8);
      FUN_14001b7b0(local_50);
      FUN_14001b890(local_1d8);
      FUN_14001b890(local_1f8);
    }
    uVar4 = FUN_140549e90(lVar7,param_2,&local_218);
  }
  if (7 < local_200) {
    ppppuVar6 = local_218;
    if (0xfff < local_200 * 2 + 2) {
      ppppuVar6 = (undefined8 ****)local_218[-1];
      if (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar6);
  }
  return uVar4;
}



/* 140066180  FUN_140066180  size=707 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 707 bytes, 165 instrs, 20 branches; api: FUN_14014aa00; callers: 1, callees:
   11 */

undefined1 FUN_140066180(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  void *pvVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined1 auStackY_408 [32];
  undefined8 ****local_3d8;
  undefined8 uStack_3d0;
  longlong local_3c8;
  ulonglong local_3c0;
  seSelectionBasic local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_408;
  uStack_3d0 = 0;
  local_3c8 = 0;
  local_3c0 = 7;
  local_3d8 = (undefined8 ****)0x0;
  cVar2 = FUN_1402c7850(param_2,&local_3d8,0);
  plVar1 = DAT_140798f78;
  if (cVar2 == '\0') {
    puVar10 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar10 = (undefined8 *)*puVar10;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26cc,puVar10);
    uVar3 = 0;
  }
  else {
    uVar8 = DAT_140798f90;
    for (uVar9 = DAT_140798f90; uVar9 != DAT_140798f98 + uVar8; uVar9 = uVar9 + 1) {
      if (plVar1 == (longlong *)0x0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *plVar1;
      }
      lVar6 = *(longlong *)
               (*(longlong *)(lVar6 + 8) + (*(longlong *)(lVar6 + 0x10) - 1U & uVar9) * 8);
      puVar10 = (undefined8 *)(lVar6 + 0xa8);
      ppppuVar5 = &local_3d8;
      if (7 < local_3c0) {
        ppppuVar5 = local_3d8;
      }
      if (7 < *(ulonglong *)(lVar6 + 0xc0)) {
        puVar10 = (undefined8 *)*puVar10;
      }
      if (*(longlong *)(lVar6 + 0xb8) == local_3c8) {
        if (*(longlong *)(lVar6 + 0xb8) != 0) {
          iVar4 = FUN_14001eda0(puVar10,ppppuVar5);
          if (iVar4 != 0) {
            uVar8 = DAT_140798f90;
            goto LAB_140066297;
          }
        }
        if (plVar1 == (longlong *)0x0) {
          lVar6 = 0;
        }
        else {
          lVar6 = *plVar1;
        }
        lVar6 = *(longlong *)
                 (*(longlong *)(lVar6 + 8) + (*(longlong *)(lVar6 + 0x10) - 1U & uVar9) * 8);
        goto LAB_1400662c0;
      }
LAB_140066297:
    }
    lVar6 = 0;
LAB_1400662c0:
    if (lVar6 == 0) {
      FUN_1401d5a90(&local_3b8);
      if (DAT_140798f88 <= DAT_140798f98 + 1U) {
        FUN_1400671d0(&DAT_140798f78);
      }
      DAT_140798f90 = DAT_140798f90 & DAT_140798f88 - 1;
      uVar8 = DAT_140798f90 + DAT_140798f98;
      lVar6 = (DAT_140798f88 - 1 & uVar8) * 8;
      if (*(longlong *)(lVar6 + DAT_140798f80) == 0) {
        pvVar7 = operator_new(0x398);
        *(void **)(lVar6 + DAT_140798f80) = pvVar7;
      }
      FUN_1400673a0(*(undefined8 *)(DAT_140798f80 + (DAT_140798f88 - 1 & uVar8) * 8),&local_3b8);
      DAT_140798f98 = DAT_140798f98 + 1;
      lVar6 = *(longlong *)
               (DAT_140798f80 + ((DAT_140798f90 - 1) + DAT_140798f98 & DAT_140798f88 - 1) * 8);
      seSelectionBasic::~seSelectionBasic(&local_3b8);
    }
    uVar3 = FUN_1401d0f10(lVar6,param_2,&local_3d8);
  }
  if (7 < local_3c0) {
    ppppuVar5 = local_3d8;
    if (0xfff < local_3c0 * 2 + 2) {
      ppppuVar5 = (undefined8 ****)local_3d8[-1];
      if (0x1f < (ulonglong)((longlong)local_3d8 + (-8 - (longlong)ppppuVar5))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar5);
  }
  return uVar3;
}



/* 140066450  FUN_140066450  size=133 */

/* [analysis] engine; 133 bytes, 32 instrs, 4 branches; text: "Attempt to change read-only variable
   %s "; callers: 1, callees: 3 */

void FUN_140066450(longlong param_1,undefined8 param_2,float param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  if ((*(byte *)(param_1 + 0x108) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)(param_1 + 0x38);
  }
  *(undefined8 *)(param_1 + 0x40) = *puVar2;
  *(undefined4 *)(param_1 + 0x58) = param_4;
  *(undefined8 *)(param_1 + 0x48) = param_2;
  *(float *)(param_1 + 0x54) = param_3;
  *(float *)(param_1 + 0x50) = param_3;
  if (param_3 <= 0.0) {
    FUN_140066840();
    return;
  }
  return;
}



/* 1400664e0  FUN_1400664e0  size=191 */

/* [analysis] engine; 191 bytes, 50 instrs, 8 branches; text: "Attempt to change read-only variable
   %s "; callers: 4, callees: 2 */

void FUN_1400664e0(undefined8 *param_1,double param_2)

{
  longlong lVar1;
  double *pdVar2;
  longlong *plVar3;
  double *pdVar4;
  
  if ((*(byte *)(param_1 + 0x21) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  pdVar4 = (double *)(param_1 + 7);
  if ((double *)param_1[6] == (double *)0x0) {
    *pdVar4 = param_2;
  }
  else {
    *(double *)param_1[6] = param_2;
  }
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  if ((code *)param_1[0x20] != (code *)0x0) {
    pdVar2 = pdVar4;
    if ((double *)param_1[6] != (double *)0x0) {
      pdVar2 = (double *)param_1[6];
    }
    if ((double)param_1[4] != *pdVar2) {
      (*(code *)param_1[0x20])();
      if ((double *)param_1[6] != (double *)0x0) {
        pdVar4 = (double *)param_1[6];
      }
      param_1[4] = *pdVar4;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014006659c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 1400665a0  FUN_1400665a0  size=230 */

/* [analysis] engine; 230 bytes, 60 instrs, 10 branches; text: "Attempt to change read-only variable
   %s "; callers: 2, callees: 2 */

void FUN_1400665a0(undefined8 *param_1,double param_2)

{
  longlong lVar1;
  double *pdVar2;
  longlong *plVar3;
  double dVar4;
  
  if ((*(byte *)(param_1 + 0x21) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  dVar4 = (double)param_1[1];
  if ((double *)param_1[6] == (double *)0x0) {
    if ((dVar4 <= param_2) && (dVar4 = (double)param_1[2], param_2 <= (double)param_1[2])) {
      dVar4 = param_2;
    }
    param_1[7] = dVar4;
  }
  else {
    if ((dVar4 <= param_2) && (dVar4 = (double)param_1[2], param_2 <= (double)param_1[2])) {
      dVar4 = param_2;
    }
    *(double *)param_1[6] = dVar4;
  }
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  if ((code *)param_1[0x20] != (code *)0x0) {
    pdVar2 = (double *)(param_1 + 7);
    if ((double *)param_1[6] != (double *)0x0) {
      pdVar2 = (double *)param_1[6];
    }
    if ((double)param_1[4] != *pdVar2) {
      (*(code *)param_1[0x20])();
      pdVar2 = (double *)(param_1 + 7);
      if ((double *)param_1[6] != (double *)0x0) {
        pdVar2 = (double *)param_1[6];
      }
      param_1[4] = *pdVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140066683. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140066690  FUN_140066690  size=213 */

/* [analysis] engine; 213 bytes, 61 instrs, 9 branches; text: "Attempt to change read-only variable
   %s "; callers: 2, callees: 2 */

void FUN_140066690(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  longlong *plVar4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar4 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar4);
    return;
  }
  iVar2 = *(int *)(param_1 + 1);
  if ((int *)param_1[4] == (int *)0x0) {
    if ((iVar2 <= param_2) && (iVar2 = param_2, *(int *)((longlong)param_1 + 0xc) < param_2)) {
      iVar2 = *(int *)((longlong)param_1 + 0xc);
    }
    *(int *)(param_1 + 5) = iVar2;
  }
  else {
    if ((iVar2 <= param_2) && (iVar2 = param_2, *(int *)((longlong)param_1 + 0xc) < param_2)) {
      iVar2 = *(int *)((longlong)param_1 + 0xc);
    }
    *(int *)param_1[4] = iVar2;
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if ((code *)param_1[0x14] != (code *)0x0) {
    piVar3 = (int *)(param_1 + 5);
    if ((int *)param_1[4] != (int *)0x0) {
      piVar3 = (int *)param_1[4];
    }
    if (*(int *)((longlong)param_1 + 0x14) != *piVar3) {
      (*(code *)param_1[0x14])();
      piVar3 = (int *)(param_1 + 5);
      if ((int *)param_1[4] != (int *)0x0) {
        piVar3 = (int *)param_1[4];
      }
      *(int *)((longlong)param_1 + 0x14) = *piVar3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140066762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}



/* 140066770  FUN_140066770  size=204 */

/* [analysis] engine; 204 bytes, 59 instrs, 11 branches; callers: 1, callees: 1 */

undefined8 FUN_140066770(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  plVar2 = DAT_1407fb678;
  lVar8 = 0;
  uVar7 = DAT_1407fb690;
  uVar9 = DAT_1407fb690;
  do {
    if (uVar7 == DAT_1407fb698 + uVar9) {
      return 0;
    }
    if (plVar2 == (longlong *)0x0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *plVar2;
    }
    plVar5 = *(longlong **)
              (*(longlong *)(lVar4 + 8) + (*(longlong *)(lVar4 + 0x10) - 1U & uVar7) * 8);
    puVar6 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    plVar1 = plVar5 + 2;
    if (7 < (ulonglong)plVar5[3]) {
      plVar5 = (longlong *)*plVar5;
    }
    if (*plVar1 == param_2[2]) {
      if ((*plVar1 == 0) || (iVar3 = FUN_14001eda0(plVar5,puVar6), iVar3 == 0)) {
        if (plVar2 != (longlong *)0x0) {
          lVar8 = *plVar2;
        }
        return *(undefined8 *)
                (*(longlong *)(lVar8 + 8) + (*(longlong *)(lVar8 + 0x10) - 1U & uVar7) * 8);
      }
      uVar9 = DAT_1407fb690;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}



/* 140066840  FUN_140066840  size=183 */

/* [analysis] engine; 183 bytes, 48 instrs, 7 branches; text: "Attempt to change read-only variable
   %s "; callers: 15, callees: 2 */

void FUN_140066840(longlong param_1,double param_2)

{
  longlong lVar1;
  double *pdVar2;
  longlong *plVar3;
  double *pdVar4;
  
  if ((*(byte *)(param_1 + 0x108) & 1) != 0) {
    lVar1 = FUN_1405e85cc(param_1,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar1 + 0x30);
    if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  pdVar4 = (double *)(param_1 + 0x38);
  if (*(double **)(param_1 + 0x30) == (double *)0x0) {
    *pdVar4 = param_2;
  }
  else {
    **(double **)(param_1 + 0x30) = param_2;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(code **)(param_1 + 0x100) != (code *)0x0) {
    pdVar2 = pdVar4;
    if (*(double **)(param_1 + 0x30) != (double *)0x0) {
      pdVar2 = *(double **)(param_1 + 0x30);
    }
    if (*(double *)(param_1 + 0x20) != *pdVar2) {
      (**(code **)(param_1 + 0x100))();
      if (*(double **)(param_1 + 0x30) != (double *)0x0) {
        pdVar4 = *(double **)(param_1 + 0x30);
      }
      *(double *)(param_1 + 0x20) = *pdVar4;
    }
  }
  return;
}



/* 140066900  FUN_140066900  size=800 */

/* [analysis] engine; 800 bytes, 163 instrs, 2 branches; callers: 1, callees: 4 */

void FUN_140066900(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  byte bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 1U) {
    FUN_140067000();
  }
  uVar8 = *(longlong *)(param_1 + 0x10) - 1;
  *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & uVar8;
  uVar9 = *(longlong *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20);
  uVar8 = uVar9 & uVar8;
  if (*(longlong *)(*(longlong *)(param_1 + 8) + uVar8 * 8) == 0) {
    pvVar6 = operator_new(0x1d8);
    *(void **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = pvVar6;
  }
  lVar1 = *(longlong *)
           (*(longlong *)(param_1 + 8) + (*(longlong *)(param_1 + 0x10) - 1U & uVar9) * 8);
  FUN_14001a040(lVar1,param_2);
  FUN_14001a040(lVar1 + 0x20,param_2 + 0x20);
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(lVar1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(lVar1 + 0x48) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(lVar1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(lVar1 + 0x58) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(lVar1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(lVar1 + 0x68) = uVar5;
  *(undefined8 *)(lVar1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  uVar5 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(lVar1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(lVar1 + 0x80) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(lVar1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(lVar1 + 0x90) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(lVar1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(lVar1 + 0xa0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(lVar1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(lVar1 + 0xb0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(lVar1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(lVar1 + 0xc0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(lVar1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(lVar1 + 0xd0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(lVar1 + 0xd8) = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(lVar1 + 0xe0) = uVar5;
  *(undefined8 *)(lVar1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  uVar5 = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(lVar1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(lVar1 + 0xf8) = uVar5;
  *(undefined8 *)(lVar1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
  uVar5 = *(undefined8 *)(param_2 + 0x110);
  *(undefined8 *)(lVar1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(lVar1 + 0x110) = uVar5;
  *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  uVar5 = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(lVar1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(lVar1 + 0x128) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x138);
  *(undefined8 *)(lVar1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(lVar1 + 0x138) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x148);
  *(undefined8 *)(lVar1 + 0x140) = *(undefined8 *)(param_2 + 0x140);
  *(undefined8 *)(lVar1 + 0x148) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x158);
  *(undefined8 *)(lVar1 + 0x150) = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(lVar1 + 0x158) = uVar5;
  *(undefined4 *)(lVar1 + 0x160) = *(undefined4 *)(param_2 + 0x160);
  *(undefined4 *)(lVar1 + 0x164) = *(undefined4 *)(param_2 + 0x164);
  uVar5 = *(undefined8 *)(param_2 + 0x170);
  *(undefined8 *)(lVar1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(lVar1 + 0x170) = uVar5;
  uVar2 = *(undefined4 *)(param_2 + 0x17c);
  uVar3 = *(undefined4 *)(param_2 + 0x180);
  uVar4 = *(undefined4 *)(param_2 + 0x184);
  *(undefined4 *)(lVar1 + 0x178) = *(undefined4 *)(param_2 + 0x178);
  *(undefined4 *)(lVar1 + 0x17c) = uVar2;
  *(undefined4 *)(lVar1 + 0x180) = uVar3;
  *(undefined4 *)(lVar1 + 0x184) = uVar4;
  *(undefined4 *)(lVar1 + 0x188) = *(undefined4 *)(param_2 + 0x188);
  *(undefined4 *)(lVar1 + 0x18c) = *(undefined4 *)(param_2 + 0x18c);
  *(undefined4 *)(lVar1 + 400) = *(undefined4 *)(param_2 + 400);
  *(undefined4 *)(lVar1 + 0x194) = *(undefined4 *)(param_2 + 0x194);
  *(undefined8 *)(lVar1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined4 *)(lVar1 + 0x1a0) = *(undefined4 *)(param_2 + 0x1a0);
  *(undefined4 *)(lVar1 + 0x1a4) = *(undefined4 *)(param_2 + 0x1a4);
  FUN_14001a730(lVar1 + 0x1a8,param_2 + 0x1a8);
  *(undefined4 *)(lVar1 + 0x1c8) = *(undefined4 *)(param_2 + 0x1c8);
  *(undefined4 *)(lVar1 + 0x1cc) = *(undefined4 *)(param_2 + 0x1cc);
  bVar7 = (*(byte *)(lVar1 + 0x1d0) ^ *(byte *)(param_2 + 0x1d0)) & 1 ^ *(byte *)(lVar1 + 0x1d0);
  *(byte *)(lVar1 + 0x1d0) = bVar7;
  bVar7 = (bVar7 ^ *(byte *)(param_2 + 0x1d0)) & 2 ^ bVar7;
  *(byte *)(lVar1 + 0x1d0) = bVar7;
  bVar7 = (bVar7 ^ *(byte *)(param_2 + 0x1d0)) & 4 ^ bVar7;
  *(byte *)(lVar1 + 0x1d0) = bVar7;
  bVar7 = (bVar7 ^ *(byte *)(param_2 + 0x1d0)) & 8 ^ bVar7;
  *(byte *)(lVar1 + 0x1d0) = bVar7;
  bVar7 = (bVar7 ^ *(byte *)(param_2 + 0x1d0)) & 0x10 ^ bVar7;
  *(byte *)(lVar1 + 0x1d0) = bVar7;
  bVar7 = (bVar7 ^ *(byte *)(param_2 + 0x1d0)) & 0x20 ^ bVar7;
  *(byte *)(lVar1 + 0x1d0) = bVar7;
  bVar7 = (bVar7 ^ *(byte *)(param_2 + 0x1d0)) & 0x40 ^ bVar7;
  *(byte *)(lVar1 + 0x1d0) = bVar7;
  *(byte *)(lVar1 + 0x1d0) =
       (bVar7 ^ *(byte *)(param_2 + 0x1d0)) & 0x7f ^ *(byte *)(param_2 + 0x1d0);
  *(byte *)(lVar1 + 0x1d1) =
       (*(byte *)(lVar1 + 0x1d1) ^ *(byte *)(param_2 + 0x1d1)) & 1 ^ *(byte *)(lVar1 + 0x1d1);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}



/* 140066c20  FUN_140066c20  size=508 */

/* [analysis] engine; 508 bytes, 146 instrs, 17 branches; callers: 1, callees: 3 */

undefined8 *
FUN_140066c20(undefined8 *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  
  uVar8 = *(ulonglong *)(param_4 + 0x10);
  uVar7 = *(ulonglong *)(param_3 + 0x10);
  if (param_1 == (undefined8 *)0x0) {
    plVar9 = (longlong *)0x0;
  }
  else {
    plVar9 = (longlong *)*param_1;
  }
  uVar1 = param_1[3];
  uVar5 = uVar7 - uVar1;
  lVar6 = uVar8 - uVar7;
  if (lVar6 == 0) {
    param_2[1] = 0;
    *param_2 = plVar9;
    param_2[2] = uVar7;
  }
  else {
    lVar10 = 0;
    lVar2 = 0;
    if (plVar9 != (longlong *)0x0) {
      lVar2 = *plVar9;
      lVar10 = *plVar9;
    }
    uVar4 = param_1[4] + uVar1;
    if (uVar5 < uVar4 - uVar8) {
      while (uVar1 != uVar7) {
        uVar7 = uVar7 - 1;
        uVar8 = uVar8 - 1;
        FUN_140067790(*(undefined8 *)
                       (*(longlong *)(lVar10 + 8) + (*(longlong *)(lVar10 + 0x10) - 1U & uVar8) * 8)
                      ,*(undefined8 *)
                        (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar7) * 8))
        ;
      }
      do {
        lVar2 = *(longlong *)(param_1[1] + (param_1[2] - 1 & param_1[3]) * 8);
        FUN_14001b7b0(lVar2 + 0x1a8);
        FUN_14001b890(lVar2 + 0x20);
        FUN_14001b890(lVar2);
        plVar9 = param_1 + 4;
        *plVar9 = *plVar9 + -1;
        if (*plVar9 == 0) {
          param_1[3] = 0;
        }
        else {
          param_1[3] = param_1[3] + 1;
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    else {
      if (uVar8 != uVar4) {
        do {
          FUN_140067790(*(undefined8 *)
                         (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar7) * 8)
                        ,*(undefined8 *)
                          (*(longlong *)(lVar10 + 8) +
                          (*(longlong *)(lVar10 + 0x10) - 1U & uVar8) * 8));
          uVar8 = uVar8 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar8 != uVar4);
      }
      do {
        lVar2 = *(longlong *)(param_1[1] + (param_1[3] + param_1[4] + -1 & param_1[2] - 1) * 8);
        FUN_14001b7b0(lVar2 + 0x1a8);
        FUN_14001b890(lVar2 + 0x20);
        FUN_14001b890(lVar2);
        plVar9 = param_1 + 4;
        *plVar9 = *plVar9 + -1;
        if (*plVar9 == 0) {
          param_1[3] = 0;
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    uVar3 = *param_1;
    param_2[2] = uVar5 + param_1[3];
    param_2[1] = 0;
    *param_2 = uVar3;
  }
  return param_2;
}



/* 140066e20  FUN_140066e20  size=468 */

/* [analysis] engine; 468 bytes, 137 instrs, 17 branches; callers: 1, callees: 2 */

undefined8 *
FUN_140066e20(undefined8 *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  
  uVar8 = *(ulonglong *)(param_4 + 0x10);
  uVar6 = *(ulonglong *)(param_3 + 0x10);
  if (param_1 == (undefined8 *)0x0) {
    plVar9 = (longlong *)0x0;
  }
  else {
    plVar9 = (longlong *)*param_1;
  }
  uVar1 = param_1[3];
  uVar5 = uVar6 - uVar1;
  lVar7 = uVar8 - uVar6;
  if (lVar7 == 0) {
    param_2[1] = 0;
    *param_2 = plVar9;
    param_2[2] = uVar6;
  }
  else {
    lVar10 = 0;
    lVar2 = 0;
    if (plVar9 != (longlong *)0x0) {
      lVar2 = *plVar9;
      lVar10 = *plVar9;
    }
    uVar4 = param_1[4] + uVar1;
    if (uVar5 < uVar4 - uVar8) {
      while (uVar1 != uVar6) {
        uVar6 = uVar6 - 1;
        uVar8 = uVar8 - 1;
        FUN_1401d5770(*(undefined8 *)
                       (*(longlong *)(lVar10 + 8) + (*(longlong *)(lVar10 + 0x10) - 1U & uVar8) * 8)
                      ,*(undefined8 *)
                        (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar6) * 8))
        ;
      }
      do {
        seSelectionBasic::~seSelectionBasic
                  (*(seSelectionBasic **)(param_1[1] + (param_1[2] - 1 & param_1[3]) * 8));
        plVar9 = param_1 + 4;
        *plVar9 = *plVar9 + -1;
        if (*plVar9 == 0) {
          param_1[3] = 0;
        }
        else {
          param_1[3] = param_1[3] + 1;
        }
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    else {
      if (uVar8 != uVar4) {
        do {
          FUN_1401d5770(*(undefined8 *)
                         (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar6) * 8)
                        ,*(undefined8 *)
                          (*(longlong *)(lVar10 + 8) +
                          (*(longlong *)(lVar10 + 0x10) - 1U & uVar8) * 8));
          uVar8 = uVar8 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar8 != uVar4);
      }
      do {
        seSelectionBasic::~seSelectionBasic
                  (*(seSelectionBasic **)
                    (param_1[1] + (param_1[4] + param_1[3] + -1 & param_1[2] - 1) * 8));
        plVar9 = param_1 + 4;
        *plVar9 = *plVar9 + -1;
        if (*plVar9 == 0) {
          param_1[3] = 0;
        }
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    uVar3 = *param_1;
    param_2[2] = uVar5 + param_1[3];
    param_2[1] = 0;
    *param_2 = uVar3;
  }
  return param_2;
}



/* 140067000  FUN_140067000  size=446 */

/* [analysis] engine; 446 bytes, 116 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_140067000(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar6 = 1;
  if (uVar1 != 0) {
    uVar6 = uVar1;
  }
  for (; (uVar6 == uVar1 || (uVar6 < 8)); uVar6 = uVar6 * 2) {
    if (0x8ad8f2fba93868 - uVar6 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_140023260();
    }
  }
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ae00();
  }
  lVar2 = FUN_14001ae20(uVar6 * 8);
  lVar4 = uVar1 * 8;
  uVar3 = uVar6 >> 1;
  for (; uVar6 <= uVar3; uVar6 = uVar6 * 2) {
  }
  uVar6 = uVar6 - *(longlong *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8) + lVar4;
  lVar7 = (*(longlong *)(param_1 + 0x10) * 8 - lVar5) + *(longlong *)(param_1 + 8);
  FUN_1405f3b80(lVar4 + lVar2,lVar5,lVar7);
  lVar7 = lVar4 + lVar2 + lVar7;
  if (uVar6 < uVar1) {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),uVar6 * 8);
    lVar5 = uVar6 * 8 + *(longlong *)(param_1 + 8);
    lVar4 = (*(longlong *)(param_1 + 8) - lVar5) + lVar4;
    FUN_1405f3b80(lVar2,lVar5,lVar4);
    lVar4 = lVar4 + lVar2;
  }
  else {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),lVar4);
    FUN_1405f43a0(lVar4 + lVar7,0,(uVar6 - uVar1) * 8);
    lVar4 = lVar2;
  }
  FUN_1405f43a0(lVar4,0);
  lVar4 = *(longlong *)(param_1 + 8);
  if (lVar4 != 0) {
    lVar5 = lVar4;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  *(longlong *)(param_1 + 8) = lVar2;
  return;
}



/* 1400671d0  FUN_1400671d0  size=446 */

/* [analysis] engine; 446 bytes, 116 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_1400671d0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar6 = 1;
  if (uVar1 != 0) {
    uVar6 = uVar1;
  }
  for (; (uVar6 == uVar1 || (uVar6 < 8)); uVar6 = uVar6 * 2) {
    if (0x473c1ab68a0473 - uVar6 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_140023260();
    }
  }
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ae00();
  }
  lVar2 = FUN_14001ae20(uVar6 * 8);
  lVar4 = uVar1 * 8;
  uVar3 = uVar6 >> 1;
  for (; uVar6 <= uVar3; uVar6 = uVar6 * 2) {
  }
  uVar6 = uVar6 - *(longlong *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8) + lVar4;
  lVar7 = (*(longlong *)(param_1 + 0x10) * 8 - lVar5) + *(longlong *)(param_1 + 8);
  FUN_1405f3b80(lVar4 + lVar2,lVar5,lVar7);
  lVar7 = lVar4 + lVar2 + lVar7;
  if (uVar6 < uVar1) {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),uVar6 * 8);
    lVar5 = uVar6 * 8 + *(longlong *)(param_1 + 8);
    lVar4 = (*(longlong *)(param_1 + 8) - lVar5) + lVar4;
    FUN_1405f3b80(lVar2,lVar5,lVar4);
    lVar4 = lVar4 + lVar2;
  }
  else {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),lVar4);
    FUN_1405f43a0(lVar4 + lVar7,0,(uVar6 - uVar1) * 8);
    lVar4 = lVar2;
  }
  FUN_1405f43a0(lVar4,0);
  lVar4 = *(longlong *)(param_1 + 8);
  if (lVar4 != 0) {
    lVar5 = lVar4;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  *(longlong *)(param_1 + 8) = lVar2;
  return;
}



/* 1400673a0  FUN_1400673a0  size=1003 */

/* [analysis] engine; 1003 bytes, 221 instrs, 6 branches; callers: 1, callees: 5 */

undefined4 * FUN_1400673a0(undefined4 *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  byte bVar7;
  longlong lVar8;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar1 = (*(longlong *)(param_2 + 6) - *(longlong *)(param_2 + 4)) / 0x68;
  if (uVar1 != 0) {
    if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar6 = FUN_14001ae20(uVar1 * 0x68);
    *(longlong *)(param_1 + 4) = lVar6;
    *(longlong *)(param_1 + 6) = lVar6;
    *(ulonglong *)(param_1 + 8) = uVar1 * 0x68 + lVar6;
    lVar6 = *(longlong *)(param_1 + 4);
    lVar8 = *(longlong *)(param_2 + 6) - *(longlong *)(param_2 + 4);
    FUN_1405f3b80(lVar6,*(longlong *)(param_2 + 4),lVar8);
    *(longlong *)(param_1 + 6) = (lVar8 / 0x68) * 0x68 + lVar6;
  }
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  uVar1 = (*(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 0xe)) / 0x28;
  if (uVar1 != 0) {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar6 = FUN_14001ae20(uVar1 * 0x28);
    *(longlong *)(param_1 + 0xe) = lVar6;
    *(longlong *)(param_1 + 0x10) = lVar6;
    *(ulonglong *)(param_1 + 0x12) = uVar1 * 0x28 + lVar6;
    lVar6 = *(longlong *)(param_1 + 0xe);
    lVar8 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 0xe);
    FUN_1405f3b80(lVar6,*(longlong *)(param_2 + 0xe),lVar8);
    *(longlong *)(param_1 + 0x10) = lVar6 + (lVar8 / 0x28) * 0x28;
  }
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  uVar1 = (*(longlong *)(param_2 + 0x16) - *(longlong *)(param_2 + 0x14)) / 0x48;
  if (uVar1 != 0) {
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_140019a30();
    }
    lVar6 = FUN_14001ae20(uVar1 * 0x48);
    *(longlong *)(param_1 + 0x14) = lVar6;
    *(longlong *)(param_1 + 0x16) = lVar6;
    *(ulonglong *)(param_1 + 0x18) = lVar6 + uVar1 * 0x48;
    lVar6 = *(longlong *)(param_1 + 0x14);
    lVar8 = *(longlong *)(param_2 + 0x16) - *(longlong *)(param_2 + 0x14);
    FUN_1405f3b80(lVar6,*(longlong *)(param_2 + 0x14),lVar8);
    *(longlong *)(param_1 + 0x16) = lVar6 + (lVar8 / 0x48) * 0x48;
  }
  param_1[0x1a] = param_2[0x1a];
  uVar5 = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x1b) = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x1d) = uVar5;
  uVar2 = param_2[0x20];
  uVar3 = param_2[0x21];
  uVar4 = param_2[0x22];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = uVar2;
  param_1[0x21] = uVar3;
  param_1[0x22] = uVar4;
  *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_2 + 0x23);
  bVar7 = (*(byte *)(param_1 + 0x25) ^ *(byte *)(param_2 + 0x25)) & 1 ^ *(byte *)(param_1 + 0x25);
  *(byte *)(param_1 + 0x25) = bVar7;
  *(byte *)(param_1 + 0x25) = (bVar7 ^ *(byte *)(param_2 + 0x25)) & 2 ^ bVar7;
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  param_1[0x28] = param_2[0x28];
  FUN_14001a040(param_1 + 0x2a,param_2 + 0x2a);
  FUN_14001a040(param_1 + 0x32,param_2 + 0x32);
  FUN_14001a040(param_1 + 0x3a,param_2 + 0x3a);
  uVar5 = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x42) = *(undefined8 *)(param_2 + 0x42);
  *(undefined8 *)(param_1 + 0x44) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x4a) = *(undefined8 *)(param_2 + 0x4a);
  *(undefined8 *)(param_1 + 0x4c) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x4e) = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x54);
  *(undefined8 *)(param_1 + 0x52) = *(undefined8 *)(param_2 + 0x52);
  *(undefined8 *)(param_1 + 0x54) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x56) = *(undefined8 *)(param_2 + 0x56);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x5c);
  *(undefined8 *)(param_1 + 0x5a) = *(undefined8 *)(param_2 + 0x5a);
  *(undefined8 *)(param_1 + 0x5c) = uVar5;
  *(undefined8 *)(param_1 + 0x5e) = *(undefined8 *)(param_2 + 0x5e);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  param_1[0x62] = param_2[0x62];
  param_1[99] = param_2[99];
  param_1[100] = param_2[100];
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x195) = *(undefined1 *)((longlong)param_2 + 0x195);
  seSelectionBasic::seSelectionBasic
            ((seSelectionBasic *)(param_1 + 0x66),(longlong)(param_2 + 0x66));
  return param_1;
}



/* 140067790  FUN_140067790  size=733 */

/* [analysis] engine; 733 bytes, 148 instrs, 6 branches; callers: 2, callees: 2 */

undefined8 * FUN_140067790(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  
  if (param_1 != param_2) {
    puVar6 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(param_1,puVar6,param_2[2]);
  }
  plVar7 = param_2 + 4;
  if (param_1 + 4 != plVar7) {
    if (7 < (ulonglong)param_2[7]) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_140018ff0(param_1 + 4,plVar7,param_2[6]);
  }
  uVar4 = param_2[9];
  plVar7 = param_2 + 0x35;
  param_1[8] = param_2[8];
  param_1[9] = uVar4;
  uVar4 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar4;
  uVar4 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar4;
  param_1[0xe] = param_2[0xe];
  uVar4 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = uVar4;
  uVar4 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = uVar4;
  uVar4 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar4;
  uVar4 = param_2[0x16];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = uVar4;
  uVar4 = param_2[0x18];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = uVar4;
  uVar4 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = uVar4;
  uVar4 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = uVar4;
  param_1[0x1d] = param_2[0x1d];
  uVar4 = param_2[0x1f];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = uVar4;
  param_1[0x20] = param_2[0x20];
  uVar4 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = uVar4;
  param_1[0x23] = param_2[0x23];
  uVar4 = param_2[0x25];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = uVar4;
  uVar4 = param_2[0x27];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = uVar4;
  uVar4 = param_2[0x29];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = uVar4;
  uVar4 = param_2[0x2b];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)((longlong)param_1 + 0x164) = *(undefined4 *)((longlong)param_2 + 0x164);
  uVar4 = param_2[0x2e];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x17c);
  uVar2 = *(undefined4 *)(param_2 + 0x30);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_2 + 0x2f);
  *(undefined4 *)((longlong)param_1 + 0x17c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x184) = uVar3;
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  *(undefined4 *)((longlong)param_1 + 0x18c) = *(undefined4 *)((longlong)param_2 + 0x18c);
  *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)(param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x194) = *(undefined4 *)((longlong)param_2 + 0x194);
  param_1[0x33] = param_2[0x33];
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)((longlong)param_1 + 0x1a4) = *(undefined4 *)((longlong)param_2 + 0x1a4);
  if (param_1 + 0x35 != plVar7) {
    if (0xf < (ulonglong)param_2[0x38]) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_140019160(param_1 + 0x35,plVar7,param_2[0x37]);
  }
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
  *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)((longlong)param_2 + 0x1cc);
  bVar5 = (*(byte *)(param_1 + 0x3a) ^ *(byte *)(param_2 + 0x3a)) & 1 ^ *(byte *)(param_1 + 0x3a);
  *(byte *)(param_1 + 0x3a) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x3a)) & 2 ^ bVar5;
  *(byte *)(param_1 + 0x3a) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x3a)) & 4 ^ bVar5;
  *(byte *)(param_1 + 0x3a) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x3a)) & 8 ^ bVar5;
  *(byte *)(param_1 + 0x3a) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x3a)) & 0x10 ^ bVar5;
  *(byte *)(param_1 + 0x3a) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x3a)) & 0x20 ^ bVar5;
  *(byte *)(param_1 + 0x3a) = bVar5;
  bVar5 = (bVar5 ^ *(byte *)(param_2 + 0x3a)) & 0x40 ^ bVar5;
  *(byte *)(param_1 + 0x3a) = bVar5;
  *(byte *)(param_1 + 0x3a) = (bVar5 ^ *(byte *)(param_2 + 0x3a)) & 0x7f ^ *(byte *)(param_2 + 0x3a)
  ;
  *(byte *)((longlong)param_1 + 0x1d1) =
       (*(byte *)((longlong)param_1 + 0x1d1) ^ *(byte *)((longlong)param_2 + 0x1d1)) & 1 ^
       *(byte *)((longlong)param_1 + 0x1d1);
  return param_1;
}



/* 140067a70  FUN_140067a70  size=119 */

/* [analysis] engine; 119 bytes, 32 instrs, 5 branches; callers: 3, callees: 3 */

void FUN_140067a70(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = DAT_140da27c0;
  if (DAT_140da27c0 != DAT_140da27c8) {
    do {
      lVar1 = *plVar3;
      if ((*(byte *)(lVar1 + 0x48) & 4) == 0) {
        *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) | 0x10;
      }
      else {
        lVar2 = FUN_1402d2860(lVar1);
        if (lVar2 != *(longlong *)(lVar1 + 0x38)) {
          *(longlong *)(lVar1 + 0x38) = lVar2;
          FUN_1402cc690(lVar1);
          *(uint *)(lVar1 + 0x48) = *(uint *)(lVar1 + 0x48) & 0xf8000008 | 8;
          FUN_1402cd450(lVar1);
        }
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != DAT_140da27c8);
  }
  return;
}



/* 140067af0  FUN_140067af0  size=25 */

/* [analysis] engine; 25 bytes, 7 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_140067af0(void)

{
  undefined8 uVar1;
  
  if (DAT_141a0ac78 == (longlong *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000140067aff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_141a0ac78 + 0xb8))();
  return uVar1;
}



/* 140067b10  FUN_140067b10  size=445 */

/* [analysis] engine; 445 bytes, 115 instrs, 6 branches; callers: 2, callees: 6 */

undefined8 * FUN_140067b10(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  longlong *local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)param_1[2]) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    uVar15 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar15;
    uVar15 = param_2[3];
    puVar3[2] = param_2[2];
    puVar3[3] = uVar15;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    puVar3 = (undefined8 *)param_1[1];
    param_1[1] = (longlong)(puVar3 + 4);
    return puVar3;
  }
  lVar12 = (longlong)puVar3 - *param_1 >> 5;
  if (lVar12 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar8 = param_1[2] - *param_1 >> 5;
  uVar1 = lVar12 + 1;
  if (0x7ffffffffffffff - (uVar8 >> 1) < uVar8) {
    uVar11 = 0x7ffffffffffffff;
  }
  else {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar11 = uVar1;
    if (uVar1 <= uVar8) {
      uVar11 = uVar8;
    }
    if (0x7ffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar7 = (undefined8 *)FUN_14001ae20(uVar11 << 5);
  uVar15 = 0;
  puVar13 = puVar7 + lVar12 * 4;
  *puVar13 = 0;
  puVar13[1] = 0;
  puVar13[2] = 0;
  puVar2 = puVar13 + 4;
  puVar13[3] = 0;
  uVar4 = *(undefined4 *)((longlong)param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)puVar13 = *(undefined4 *)param_2;
  *(undefined4 *)((longlong)puVar13 + 4) = uVar4;
  *(undefined4 *)(puVar13 + 1) = uVar5;
  *(undefined4 *)((longlong)puVar13 + 0xc) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 3);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar13 + 0x14) = uVar4;
  *(undefined4 *)(puVar13 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar6;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  puVar10 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)*param_1;
  puVar14 = puVar7;
  local_58 = param_1;
  local_48 = uVar11;
  local_40 = puVar13;
  local_38 = puVar2;
  if (puVar3 != puVar10) {
    FUN_140042870((undefined8 *)*param_1,puVar3,puVar7);
    puVar10 = (undefined8 *)param_1[1];
    puVar9 = puVar3;
    puVar14 = puVar2;
    local_40 = puVar7;
  }
  FUN_140042870(puVar9,puVar10,puVar14);
  local_50 = uVar15;
  FUN_140042a30(param_1,puVar7,uVar1,uVar11);
  FUN_140042990(&local_58);
  return puVar13;
}



/* 140067cd0  seSound::scalar_deleting_destructor  size=146 */

/* [analysis] engine; 146 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

seSound * __thiscall seSound::scalar_deleting_destructor(seSound *this,ulonglong param_1)

{
  __uint64 _Var1;
  
  if ((param_1 & 2) == 0) {
                    /* inlined destructor: seSound::~seSound */
    this->vftablePtr = &vftable;
    FUN_14001b7b0(&(this->seSound_data).offset_0x38);
    if ((param_1 & 1) != 0) {
      thunk_FUN_14014aa00(this,0x78);
    }
    return this;
  }
  _Var1._0_4_ = this[-1].seSound_data.offset_0x68;
  _Var1._4_4_ = this[-1].seSound_data.offset_0x6c;
  _eh_vector_destructor_iterator_(this,0x78,_Var1,~seSound);
  if ((param_1 & 1) != 0) {
    thunk_FUN_14014aa00(&this[-1].seSound_data.offset_0x68,
                        *(longlong *)&this[-1].seSound_data.offset_0x68 * 0x78 + 8);
  }
  return (seSound *)&this[-1].seSound_data.offset_0x68;
}



/* 140067d70  FUN_140067d70  size=135 */

/* [analysis] engine; 135 bytes, 34 instrs, 0 branches; callers: 1, callees: 1 */

float * FUN_140067d70(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ef800(param_2 * 0.5);
  *param_1 = 1.0 / (fVar1 * param_3);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[0xe] = param_4;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xf] = 0.0;
  param_1[5] = 1.0 / fVar1;
  param_1[0xb] = -1.0;
  return param_1;
}



/* 140067e00  FUN_140067e00  size=173 */

/* [analysis] engine; 173 bytes, 43 instrs, 0 branches; callers: 1, callees: 1 */

float * FUN_140067e00(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ef800(param_2 * 0.5);
  *param_1 = 1.0 / (fVar1 * param_3);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 1.0 / fVar1;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0xb] = -1.0;
  param_1[0xe] = ((param_5 + param_5) * param_4) / (param_4 - param_5);
  param_1[10] = (param_4 + param_5) / (param_4 - param_5);
  return param_1;
}



/* 140067eb0  FUN_140067eb0  size=246 */

/* [analysis] engine; 246 bytes, 55 instrs, 0 branches; callers: 1, callees: 0 */

float * FUN_140067eb0(float *param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_2[3];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  fVar5 = 1.0 / (fVar1 + fVar4);
  fVar6 = 1.0 / (fVar2 + fVar3);
  *param_1 = fVar5 + fVar5;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[8] = -((fVar4 - fVar1) * fVar5);
  param_1[5] = fVar6 + fVar6;
  param_1[9] = -((fVar3 - fVar2) * fVar6);
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0xb] = -1.0;
  param_1[10] = (param_3 + param_4) / (param_3 - param_4);
  param_1[0xe] = ((param_4 + param_4) * param_3) / (param_3 - param_4);
  return param_1;
}



/* 140067fb0  FUN_140067fb0  size=164 */

/* [analysis] engine; 164 bytes, 40 instrs, 0 branches; callers: 3, callees: 1 */

double * FUN_140067fb0(double *param_1,double param_2,double param_3,double param_4)

{
  double dVar1;
  
  dVar1 = (double)FUN_1405eed40(SUB84(param_2 * 0.5,0));
  *param_1 = 1.0 / (dVar1 * param_3);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[0xb] = -1.0;
  param_1[5] = 1.0 / dVar1;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = param_4;
  param_1[0xf] = 0.0;
  return param_1;
}



/* 140068060  FUN_140068060  size=236 */

/* [analysis] engine; 236 bytes, 54 instrs, 0 branches; callers: 1, callees: 0 */

double * FUN_140068060(double *param_1,float *param_2,double param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  fVar1 = param_2[3];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  dVar6 = 1.0 / (double)(fVar1 + fVar4);
  dVar5 = 1.0 / (double)(fVar2 + fVar3);
  *param_1 = dVar6 + dVar6;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = dVar5 + dVar5;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = -1.0;
  param_1[10] = 0.0;
  param_1[8] = -((double)(fVar4 - fVar1) * dVar6);
  param_1[9] = -((double)(fVar3 - fVar2) * dVar5);
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = param_3;
  param_1[0xf] = 0.0;
  return param_1;
}



/* 140068150  FUN_140068150  size=201 */

/* [analysis] engine; 201 bytes, 49 instrs, 0 branches; callers: 3, callees: 1 */

double * FUN_140068150(double *param_1,double param_2,double param_3,double param_4,double param_5)

{
  double dVar1;
  
  dVar1 = (double)FUN_1405eed40(param_2 * 0.5);
  *param_1 = 1.0 / (dVar1 * param_3);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 1.0 / dVar1;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[0xb] = -1.0;
  param_1[10] = (param_4 + param_5) / (param_4 - param_5);
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = ((param_5 + param_5) * param_4) / (param_4 - param_5);
  param_1[0xf] = 0.0;
  return param_1;
}



/* 140068220  FUN_140068220  size=303 */

/* [analysis] engine; 303 bytes, 67 instrs, 0 branches; callers: 1, callees: 0 */

double * FUN_140068220(double *param_1,float *param_2,double param_3,double param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  fVar1 = param_2[3];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  dVar6 = 1.0 / (double)(fVar1 + fVar3);
  dVar5 = 1.0 / (double)(fVar4 + fVar2);
  *param_1 = dVar6 + dVar6;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = dVar5 + dVar5;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = -1.0;
  param_1[8] = -((double)(fVar3 - fVar1) * dVar6);
  param_1[10] = (param_3 + param_4) / (param_3 - param_4);
  param_1[9] = -((double)(fVar2 - fVar4) * dVar5);
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = ((param_4 + param_4) * param_3) / (param_3 - param_4);
  param_1[0xf] = 0.0;
  return param_1;
}



/* 140068350  FUN_140068350  size=314 */

/* [analysis] engine; 314 bytes, 70 instrs, 0 branches; callers: 2, callees: 0 */

double * FUN_140068350(double *param_1,double *param_2)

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
  
  dVar1 = param_1[3];
  dVar2 = param_1[2];
  dVar6 = *param_1 + *param_1;
  dVar3 = param_1[1];
  dVar9 = dVar3 + dVar3;
  dVar7 = (dVar1 + dVar1) * dVar1;
  dVar4 = (dVar2 + dVar2) * dVar2;
  dVar5 = (dVar2 + dVar2) * dVar1;
  dVar8 = 1.0 - dVar9 * dVar3;
  param_2[2] = dVar9 * dVar1 - dVar6 * dVar2;
  *param_2 = (1.0 - dVar4) - dVar7;
  param_2[6] = dVar9 * dVar1 + dVar6 * dVar2;
  param_2[7] = dVar5 - dVar6 * dVar3;
  param_2[1] = dVar9 * dVar2 + dVar6 * dVar1;
  param_2[3] = dVar9 * dVar2 - dVar6 * dVar1;
  param_2[5] = dVar5 + dVar6 * dVar3;
  param_2[8] = dVar8 - dVar4;
  param_2[4] = dVar8 - dVar7;
  return param_2;
}



/* 140068490  FUN_140068490  size=123 */

/* [analysis] engine; 123 bytes, 36 instrs, 3 branches; callers: 4, callees: 0 */

longlong * FUN_140068490(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = param_1[1];
  uVar4 = uVar1 - param_2[1];
  param_1[1] = uVar4;
  lVar2 = *param_1;
  lVar3 = *param_2;
  *param_1 = lVar2 - lVar3;
  if (uVar1 < uVar4) {
    *param_1 = (lVar2 - lVar3) + -1;
  }
  uVar1 = param_1[3];
  lVar2 = param_1[2];
  uVar4 = uVar1 - param_2[3];
  lVar3 = param_2[2];
  param_1[3] = uVar4;
  param_1[2] = lVar2 - lVar3;
  if (uVar1 < uVar4) {
    param_1[2] = (lVar2 - lVar3) + -1;
  }
  uVar1 = param_1[5];
  lVar2 = param_1[4];
  uVar4 = uVar1 - param_2[5];
  lVar3 = param_2[4];
  param_1[5] = uVar4;
  param_1[4] = lVar2 - lVar3;
  if (uVar1 < uVar4) {
    param_1[4] = (lVar2 - lVar3) + -1;
  }
  return param_1;
}



/* 140068510  FUN_140068510  size=113 */

/* [analysis] engine; 113 bytes, 29 instrs, 0 branches; callers: 2, callees: 2 */

undefined4 * FUN_140068510(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  FUN_140440660(local_28);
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



/* 140068590  FUN_140068590  size=137 */

/* [analysis] engine; 137 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 10, callees: 2
    */

void FUN_140068590(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  seArguments<bool,seNIL,seNIL>_vftable *local_18;
  undefined1 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seChartMode,void_(__cdecl_seChartMode::*)(bool)___ptr64> */
  *puVar1 = &seContainer<seChartMode,void_(__cdecl_seChartMode::*)(bool)___ptr64>::vftable;
  puVar1[1] = param_2;
  puVar1[2] = FUN_14057fa40;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<bool,seNIL,seNIL> */
  local_18 = &seArguments<bool,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 140068620  FUN_140068620  size=135 */

/* [analysis] engine; 135 bytes, 35 instrs, 1 branches; api: FUN_14014aa00; callers: 5, callees: 2
    */

void FUN_140068620(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  seArguments<seChartMode::cmFilterMode,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    thunk_FUN_14014aa00(*param_1,8);
  }
  puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>
                        */
  *puVar1 = &seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>
             ::vftable;
  puVar1[1] = param_2;
  puVar1[2] = &LAB_14057f5f0;
  *param_1 = (longlong)puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<seChartMode::cmFilterMode,seNIL,seNIL> */
  local_18 = &seArguments<seChartMode::cmFilterMode,seNIL,seNIL>::vftable;
  local_10 = param_4;
  (**(code **)*puVar1)(puVar1,&local_18);
  return;
}



/* 1400686b0  seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>::vfunction3  size=74 */

/* [analysis] engine; 74 bytes, 21 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall
seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>::
vfunction3(seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seChartMode::cmFilterMode,seNIL,seNIL>::RTTI_Type_Descriptor,0)
  ;
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400686f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[2].vftablePtr)(this[1].vftablePtr,*(undefined4 *)(lVar1 + 8),this[2].vftablePtr);
  return;
}



/* 140068700  seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>::vfunction1  size=56 */

/* [analysis] engine; 56 bytes, 15 instrs, 0 branches; callers: 1, callees: 1 */

void __thiscall
seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>::
vfunction1(seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64>
           *this,undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1405e85cc(param_1,0,&seIArguments::RTTI_Type_Descriptor,
                        &seArguments<seChartMode::cmFilterMode,seNIL,seNIL>::RTTI_Type_Descriptor,0)
  ;
  *(undefined4 *)&this[3].vftablePtr = *(undefined4 *)(lVar1 + 8);
  return;
}



/* 140068740  FUN_140068740  size=790 */

/* [analysis] engine; 790 bytes, 196 instrs, 13 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

longlong FUN_140068740(undefined8 param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar5 = param_2 - DAT_1419ef500;
  lVar7 = (DAT_1419ef508 - DAT_1419ef500) / 0x68;
  if (lVar7 == 0x276276276276276) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar7 + 1;
  uVar2 = (DAT_1419ef510 - DAT_1419ef500) / 0x68;
  if (0x276276276276276 - (uVar2 >> 1) < uVar2) {
    uVar6 = 0x276276276276276;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar1;
    if (uVar1 <= uVar2) {
      uVar6 = uVar2;
    }
    if (0x276276276276276 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar6 * 0x68);
  lVar8 = (lVar5 / 0x68) * 0x68 + lVar4;
  FUN_14001a730(lVar8,param_3);
  FUN_14001a730(lVar8 + 0x20,param_3 + 0x20);
  FUN_14001a730(lVar8 + 0x40,param_3 + 0x40);
  *(undefined4 *)(lVar8 + 0x60) = *(undefined4 *)(param_3 + 0x60);
  *(undefined4 *)(lVar8 + 100) = *(undefined4 *)(param_3 + 100);
  lVar3 = DAT_1419ef508;
  lVar7 = lVar4;
  lVar5 = DAT_1419ef500;
  if (param_2 == DAT_1419ef508) {
    for (; lVar5 != lVar3; lVar5 = lVar5 + 0x68) {
      FUN_14001a730(lVar7,lVar5);
      FUN_14001a730(lVar7 + 0x20,lVar5 + 0x20);
      FUN_14001a730(lVar7 + 0x40,lVar5 + 0x40);
      *(undefined4 *)(lVar7 + 0x60) = *(undefined4 *)(lVar5 + 0x60);
      *(undefined4 *)(lVar7 + 100) = *(undefined4 *)(lVar5 + 100);
      lVar7 = lVar7 + 0x68;
    }
  }
  else {
    FUN_140068a60(DAT_1419ef500,param_2,lVar4,&DAT_1419ef500);
    FUN_140068a60(param_2,DAT_1419ef508,lVar8 + 0x68);
  }
  lVar5 = DAT_1419ef508;
  lVar7 = DAT_1419ef500;
  if (DAT_1419ef500 != 0) {
    for (; lVar7 != lVar5; lVar7 = lVar7 + 0x68) {
      FUN_14001b7b0(lVar7 + 0x40);
      FUN_14001b7b0(lVar7 + 0x20);
      FUN_14001b7b0(lVar7);
    }
    lVar7 = DAT_1419ef500;
    if ((0xfff < (ulonglong)(((DAT_1419ef510 - DAT_1419ef500) / 0x68) * 0x68)) &&
       (lVar7 = *(longlong *)(DAT_1419ef500 + -8), 0x1f < (DAT_1419ef500 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  DAT_1419ef500 = lVar4;
  DAT_1419ef508 = uVar1 * 0x68 + lVar4;
  DAT_1419ef510 = uVar6 * 0x68 + lVar4;
  return lVar8;
}



/* 140068a60  FUN_140068a60  size=145 */

/* [analysis] engine; 145 bytes, 41 instrs, 2 branches; callers: 2, callees: 1 */

longlong FUN_140068a60(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0x40;
    do {
      FUN_14001a730(param_3,lVar2 + -0x40);
      FUN_14001a730(param_3 + 0x20,lVar2 + -0x20);
      FUN_14001a730(param_3 + 0x40,lVar2);
      *(undefined4 *)(param_3 + 0x60) = *(undefined4 *)(lVar2 + 0x20);
      *(undefined4 *)(param_3 + 100) = *(undefined4 *)(lVar2 + 0x24);
      param_3 = param_3 + 0x68;
      lVar1 = lVar2 + 0x28;
      lVar2 = lVar2 + 0x68;
    } while (lVar1 != param_2);
  }
  return param_3;
}



/* 140068b00  FUN_140068b00  size=166 */

/* [analysis] engine; 166 bytes, 45 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140068b00(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    FUN_14001b7b0(lVar2 + 0x40);
    FUN_14001b7b0(lVar2 + 0x20);
    FUN_14001b7b0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x68)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140068bb0  FUN_140068bb0  size=68 */

/* [analysis] engine; 68 bytes, 20 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140068bb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    FUN_14001b7b0(lVar2 + 0x40);
    FUN_14001b7b0(lVar2 + 0x20);
    FUN_14001b7b0(lVar2);
  }
  return;
}



/* 140068c00  FUN_140068c00  size=207 */

/* [analysis] engine; 207 bytes, 57 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140068c00(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x68) {
      FUN_14001b7b0(lVar1 + 0x40);
      FUN_14001b7b0(lVar1 + 0x20);
      FUN_14001b7b0(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x68) * 0x68)) &&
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



/* 140068cd0  seCheckBox::~seCheckBox  size=878 */

/* [analysis] engine; 878 bytes, 159 instrs, 8 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

void __thiscall seCheckBox::~seCheckBox(seCheckBox *this)

{
  longlong lVar1;
  
  seLabel::~seLabel((seLabel *)(this + 0x34));
  seLabel::~seLabel((seLabel *)&this[0x31].seWidget_data.offset_0x210);
  seLabel::~seLabel((seLabel *)&this[0x2f].seWidget_data.offset_0x190);
  seLabel::~seLabel((seLabel *)&this[0x2d].seWidget_data.offset_0x110);
  seLabel::~seLabel((seLabel *)&this[0x2b].seWidget_data.offset_0x90);
  seLabel::~seLabel((seLabel *)&this[0x29].seWidget_data.offset_0x10);
  seLabel::~seLabel((seLabel *)&this[0x26].seWidget_data.offset_0x230);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x25].seWidget_data.offset_0x220 = &vftable;
  FUN_14001b890((undefined1 *)((longlong)&this[0x26].seWidget_data.offset_0x1dc + 4));
  lVar1 = *(longlong *)&this[0x26].seWidget_data.offset_0x1d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x25].seWidget_data.offset_0x220);
  *(seCheckBox_vftable **)&this[0x24].seWidget_data.offset_0x210 = &vftable;
  FUN_14001b890((undefined1 *)((longlong)&this[0x25].seWidget_data.offset_0x1cc + 4));
  lVar1 = *(longlong *)((longlong)&this[0x25].seWidget_data.offset_0x1c4 + 4);
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24].seWidget_data.offset_0x210);
  this[0x23].seWidget_data.offset_0x200 = &vftable;
  FUN_14001b890(&this[0x24].seWidget_data.offset_0x1c0);
  lVar1._0_4_ = this[0x24].seWidget_data.offset_0x1b8;
  lVar1._4_4_ = this[0x24].seWidget_data.offset_0x1bc;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x23].seWidget_data.offset_0x200);
  *(seCheckBox_vftable **)&this[0x22].seWidget_data.offset_0x1f0 = &vftable;
  FUN_14001b890((undefined1 *)((longlong)&this[0x23].seWidget_data.offset_0x1ac + 4));
  lVar1 = *(longlong *)&this[0x23].seWidget_data.offset_0x1a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x22].seWidget_data.offset_0x1f0);
  *(seCheckBox_vftable **)((longlong)&this[0x21].seWidget_data.offset_0x1dc + 4) = &vftable;
  FUN_14001b890(&this[0x22].seWidget_data.offset_0x1a0);
  lVar1 = this[0x22].seWidget_data.offset_0x198;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)((longlong)&this[0x21].seWidget_data.offset_0x1dc + 4));
  seSlider::~seSlider((seSlider *)&this[0x1a].seWidget_data.offset_0x38);
  seSlider::~seSlider((seSlider *)&this[0x12].seWidget_data.offset_0x130);
                    /* inlined destructor: seButton::~seButton */
  this[0x11].seWidget_data.offset_0xe8 = (longlong)&seButton::vftable;
  lVar1 = this[0x12].seWidget_data.offset_0x128;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x12].seWidget_data.offset_0xe0);
  FUN_14001b890(&this[0x12].seWidget_data.offset_0x98);
  seWidget::~seWidget((seWidget *)&this[0x11].seWidget_data.offset_0xe8);
  this[0x10].seWidget_data.offset_0xa0 = &seButton::vftable;
  lVar1 = this[0x11].seWidget_data.offset_0xe0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0x11].seWidget_data.offset_0x98);
  FUN_14001b890(&this[0x11].seWidget_data.offset_0x50);
  seWidget::~seWidget((seWidget *)&this[0x10].seWidget_data.offset_0xa0);
  FUN_1402d3150(&this[0xf].seWidget_data.offset_0x238);
  seSelectionBasic::seSelectionBasic((seSelectionBasic *)&this[0xe].seWidget_data.offset_0x30);
  lVar1 = this[5].seWidget_data.offset_0x160;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
                    /* inlined destructor: seSwitch::~seSwitch */
  this[5].seWidget_data.offset_0x60 = &seSwitch::vftable;
  FUN_14001b7b0(&this[5].seWidget_data.offset_0xc8);
  FUN_14001b890(&this[5].seWidget_data.offset_0xa8);
  FUN_14001b7b0(&this[5].seWidget_data.offset_0x88);
  this[4].seCheckBox_data.offset_0x20 = &seSwitch::vftable;
  FUN_14001b7b0(&this[5].seWidget_data.offset_0x28);
  FUN_14001b890(&this[5].seWidget_data.offset_0x8);
  FUN_14001b7b0((undefined1 *)((longlong)&this[4].seCheckBox_data.offset_0x44 + 4));
  FUN_14001b890(&this[4].seWidget_data.offset_0x230);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x210);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0x1f0);
  FUN_14001b890(&this[4].seWidget_data.offset_0x100);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0xe0);
  FUN_14001b7b0(&this[4].seWidget_data.offset_0xc0);
  FUN_14001b890(&this[3].seCheckBox_data.offset_0x30);
  FUN_14001b7b0(&this[3].seCheckBox_data.offset_0x10);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x230);
  FUN_14001b890(&this[3].seWidget_data.offset_0x140);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x120);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x100);
  FUN_14001b890(&this[3].seWidget_data.offset_0x48);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x28);
  FUN_14001b7b0(&this[3].seWidget_data.offset_0x8);
  seDialog::~seDialog((seDialog *)&this->seWidget_data);
  return;
}



/* 140069040  FUN_140069040  size=668 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 668 bytes, 140 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_140069040(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 local_418 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)local_418;
  pfVar7 = (float *)&DAT_1410afff4;
  lVar6 = *(longlong *)ThreadLocalStoragePointer;
  uVar3 = *(uint *)(lVar6 + 0x24);
  do {
    uVar3 = uVar3 * 0x19660d + 0x3c6ef35f;
    uVar4 = uVar3 * 0x19660d + 0x3c6ef35f;
    pfVar7[-1] = (float)((double)uVar3 * 2.3283064365386963e-10);
    uVar3 = uVar4 * 0x19660d + 0x3c6ef35f;
    *pfVar7 = (float)((double)uVar4 * 2.3283064365386963e-10);
    pfVar7[1] = (float)((double)uVar3 * 2.3283064365386963e-10);
    pfVar7 = pfVar7 + 3;
  } while ((longlong)pfVar7 < 0x1413afff4);
  *(uint *)(lVar6 + 0x24) = uVar3;
  puVar8 = &DAT_1410aeff0;
  lVar6 = 0;
  do {
    bVar2 = (&DAT_14069b2c0)[lVar6];
    (&DAT_1410af7f0)[lVar6] = (uint)bVar2;
    (&DAT_1410afbf0)[lVar6] = (uint)bVar2;
    bVar2 = (&DAT_14069b2c1)[lVar6];
    (&DAT_1410af7f4)[lVar6] = (uint)bVar2;
    (&DAT_1410afbf4)[lVar6] = (uint)bVar2;
    bVar2 = (&DAT_14069b2c2)[lVar6];
    (&DAT_1410af7f8)[lVar6] = (uint)bVar2;
    (&DAT_1410afbf8)[lVar6] = (uint)bVar2;
    bVar2 = (&DAT_14069b2c3)[lVar6];
    (&DAT_1410af7fc)[lVar6] = (uint)bVar2;
    (&DAT_1410afbfc)[lVar6] = (uint)bVar2;
    lVar6 = lVar6 + 4;
  } while (lVar6 < 0x100);
  puVar9 = local_418 + 1;
  iVar5 = 4;
  do {
    auVar12._0_8_ = (double)(iVar5 + -4) + (double)(iVar5 + -4);
    auVar12._8_8_ = (double)(iVar5 + -3) + (double)(iVar5 + -3);
    auVar13 = divpd(auVar12,_DAT_1406d6b90);
    puVar9[-1] = CONCAT44((float)(auVar13._8_8_ - 1.0),(float)(auVar13._0_8_ - 1.0));
    auVar13._0_8_ = (double)(iVar5 + -2) + (double)(iVar5 + -2);
    auVar13._8_8_ = (double)(iVar5 + -1) + (double)(iVar5 + -1);
    auVar13 = divpd(auVar13,_DAT_1406d6b90);
    *puVar9 = CONCAT44((float)(auVar13._8_8_ - 1.0),(float)(auVar13._0_8_ - 1.0));
    iVar1 = iVar5 + 4;
    auVar10._0_8_ = (double)iVar5 + (double)iVar5;
    auVar10._8_8_ = (double)(iVar5 + 1) + (double)(iVar5 + 1);
    auVar13 = divpd(auVar10,_DAT_1406d6b90);
    puVar9[1] = CONCAT44((float)(auVar13._8_8_ - 1.0),(float)(auVar13._0_8_ - 1.0));
    auVar11._0_8_ = (double)(iVar5 + 2) + (double)(iVar5 + 2);
    auVar11._8_8_ = (double)(iVar5 + 3) + (double)(iVar5 + 3);
    auVar13 = divpd(auVar11,_DAT_1406d6b90);
    puVar9[2] = CONCAT44((float)(auVar13._8_8_ - 1.0),(float)(auVar13._0_8_ - 1.0));
    puVar9 = puVar9 + 4;
    iVar5 = iVar5 + 8;
  } while (iVar1 < 0x100);
  do {
    *puVar8 = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x200] * 4);
    puVar8[1] = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x201] * 4);
    puVar8[2] = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x202] * 4);
    puVar8[3] = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x203] * 4);
    puVar8[4] = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x204] * 4);
    puVar8[5] = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x205] * 4);
    puVar8[6] = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x206] * 4);
    puVar8[7] = *(undefined4 *)((longlong)local_418 + (longlong)(int)puVar8[0x207] * 4);
    puVar8 = puVar8 + 8;
  } while ((longlong)puVar8 < 0x1410af7f0);
  return;
}



/* 1400692e0  FUN_1400692e0  size=660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 660 bytes, 138 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_1400692e0(void)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  double *pdVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double local_818 [256];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)local_818;
  pdVar8 = (double *)&DAT_1413b17f8;
  lVar7 = *(longlong *)ThreadLocalStoragePointer;
  uVar4 = *(uint *)(lVar7 + 0x24);
  do {
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    uVar5 = uVar4 * 0x19660d + 0x3c6ef35f;
    pdVar8[-1] = (double)uVar4 * 2.3283064365386963e-10;
    uVar4 = uVar5 * 0x19660d + 0x3c6ef35f;
    *pdVar8 = (double)uVar5 * 2.3283064365386963e-10;
    pdVar8[1] = (double)uVar4 * 2.3283064365386963e-10;
    pdVar8 = pdVar8 + 3;
  } while ((longlong)pdVar8 < 0x1419b17f8);
  *(uint *)(lVar7 + 0x24) = uVar4;
  lVar7 = 0;
  do {
    bVar3 = (&DAT_14069b2c0)[lVar7];
    (&DAT_1413b0ff0)[lVar7] = (uint)bVar3;
    (&DAT_1413b13f0)[lVar7] = (uint)bVar3;
    bVar3 = (&DAT_14069b2c1)[lVar7];
    (&DAT_1413b0ff4)[lVar7] = (uint)bVar3;
    (&DAT_1413b13f4)[lVar7] = (uint)bVar3;
    bVar3 = (&DAT_14069b2c2)[lVar7];
    (&DAT_1413b0ff8)[lVar7] = (uint)bVar3;
    (&DAT_1413b13f8)[lVar7] = (uint)bVar3;
    bVar3 = (&DAT_14069b2c3)[lVar7];
    (&DAT_1413b0ffc)[lVar7] = (uint)bVar3;
    (&DAT_1413b13fc)[lVar7] = (uint)bVar3;
    lVar7 = lVar7 + 4;
  } while (lVar7 < 0x100);
  pdVar8 = local_818 + 2;
  iVar6 = 4;
  do {
    auVar10._0_8_ = (double)(iVar6 + -4) + (double)(iVar6 + -4);
    auVar10._8_8_ = (double)(iVar6 + -3) + (double)(iVar6 + -3);
    auVar10 = divpd(auVar10,_DAT_1406d6b90);
    pdVar8[-2] = auVar10._0_8_ - 1.0;
    pdVar8[-1] = auVar10._8_8_ - 1.0;
    auVar11._0_8_ = (double)(iVar6 + -2) + (double)(iVar6 + -2);
    auVar11._8_8_ = (double)(iVar6 + -1) + (double)(iVar6 + -1);
    auVar10 = divpd(auVar11,_DAT_1406d6b90);
    *pdVar8 = auVar10._0_8_ - 1.0;
    pdVar8[1] = auVar10._8_8_ - 1.0;
    iVar1 = iVar6 + 4;
    auVar12._0_8_ = (double)iVar6 + (double)iVar6;
    auVar12._8_8_ = (double)(iVar6 + 1) + (double)(iVar6 + 1);
    auVar10 = divpd(auVar12,_DAT_1406d6b90);
    pdVar8[2] = auVar10._0_8_ - 1.0;
    pdVar8[3] = auVar10._8_8_ - 1.0;
    auVar13._0_8_ = (double)(iVar6 + 2) + (double)(iVar6 + 2);
    auVar13._8_8_ = (double)(iVar6 + 3) + (double)(iVar6 + 3);
    auVar10 = divpd(auVar13,_DAT_1406d6b90);
    pdVar8[4] = auVar10._0_8_ - 1.0;
    pdVar8[5] = auVar10._8_8_ - 1.0;
    pdVar8 = pdVar8 + 8;
    iVar6 = iVar6 + 8;
  } while (iVar1 < 0x100);
  piVar9 = &DAT_1413b0ff4;
  pdVar8 = (double *)&DAT_1413afff8;
  do {
    pdVar8[-1] = local_818[piVar9[-1]];
    *pdVar8 = local_818[*piVar9];
    pdVar8[1] = local_818[piVar9[1]];
    pdVar8[2] = local_818[piVar9[2]];
    pdVar8[3] = local_818[piVar9[3]];
    pdVar8[4] = local_818[piVar9[4]];
    pdVar8[5] = local_818[piVar9[5]];
    piVar2 = piVar9 + 6;
    piVar9 = piVar9 + 8;
    pdVar8[6] = local_818[*piVar2];
    pdVar8 = pdVar8 + 8;
  } while ((longlong)piVar9 < 0x1413b17f4);
  return;
}



/* 140069580  seSwitch::seSwitch  size=146 */

/* [analysis] engine; 146 bytes, 32 instrs, 1 branches; callers: 4, callees: 0 */

seSwitch * __thiscall seSwitch::seSwitch(seSwitch *this)

{
  undefined8 *puVar1;
  bool bVar2;
  
  this->vftablePtr = &vftable;
  bVar2 = DAT_14080b678 == (seSwitch *)0x0;
  *(undefined8 *)&(this->seSwitch_data).offset_0x20 = 0;
  (this->seSwitch_data).offset_0x28 = 0;
  (this->seSwitch_data).offset_0x30 = 0;
  (this->seSwitch_data).offset_0x38 = 0xf;
  (this->seSwitch_data).offset_0x20 = 0;
  *(undefined8 *)&(this->seSwitch_data).offset_0x40 = 0;
  (this->seSwitch_data).offset_0x48 = 0;
  (this->seSwitch_data).offset_0x50 = 0;
  (this->seSwitch_data).offset_0x58 = 7;
  (this->seSwitch_data).offset_0x40 = 0;
  *(undefined8 *)&(this->seSwitch_data).offset_0x60 = 0;
  (this->seSwitch_data).offset_0x68 = 0;
  (this->seSwitch_data).offset_0x70 = 0;
  (this->seSwitch_data).offset_0x78 = 0xf;
  (this->seSwitch_data).offset_0x60 = 0;
  (this->seSwitch_data).offset_0x88 = 0;
  (this->seSwitch_data).offset_0x0 = 0;
  (this->seSwitch_data).offset_0x8 = 0;
  (this->seSwitch_data).offset_0x10 = 0;
  (this->seSwitch_data).offset_0x18 = 0;
  if (bVar2) {
    DAT_14080b678 = this;
    DAT_14080b680 = this;
    return this;
  }
  puVar1 = (undefined8 *)((longlong)DAT_14080b680 + 0x20);
  DAT_14080b680 = this;
  *puVar1 = this;
  return this;
}



/* 140069620  FUN_140069620  size=470 */

/* [analysis] engine; 470 bytes, 130 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

longlong FUN_140069620(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar3 = *param_1;
  lVar4 = (param_1[1] - lVar3) / 0x2630;
  if (lVar4 == 0x6b429e605dda4) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar4 + 1;
  uVar2 = (param_1[2] - lVar3) / 0x2630;
  if (0x6b429e605dda4 - (uVar2 >> 1) < uVar2) {
    uVar5 = 0x6b429e605dda4;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar1;
    if (uVar1 <= uVar2) {
      uVar5 = uVar2;
    }
    if (0x6b429e605dda4 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar5 * 0x2630);
  lVar7 = ((param_2 - lVar3) / 0x2630) * 0x2630 + lVar4;
  FUN_1405f3b80(lVar7,param_3,0x2630);
  lVar3 = *param_1;
  if (param_2 == param_1[1]) {
    lVar8 = param_1[1] - lVar3;
    lVar6 = lVar4;
    param_2 = lVar3;
  }
  else {
    FUN_1405f3b80(lVar4,lVar3,param_2 - lVar3);
    lVar6 = lVar7 + 0x2630;
    lVar8 = param_1[1] - param_2;
  }
  FUN_1405f3b80(lVar6,param_2,lVar8);
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar6 = lVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x2630) * 0x2630)) &&
       (lVar6 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  *param_1 = lVar4;
  param_1[1] = uVar1 * 0x2630 + lVar4;
  param_1[2] = uVar5 * 0x2630 + lVar4;
  return lVar7;
}



/* 140069800  FUN_140069800  size=622 */

/* [analysis] engine; 622 bytes, 156 instrs, 10 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

longlong FUN_140069800(undefined8 param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar5 = param_2 - DAT_1407fb890;
  lVar6 = (DAT_1407fb898 - DAT_1407fb890) / 0x58;
  if (lVar6 == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar1 = lVar6 + 1;
  uVar2 = (DAT_1407fb8a0 - DAT_1407fb890) / 0x58;
  if (0x2e8ba2e8ba2e8ba - (uVar2 >> 1) < uVar2) {
    uVar7 = 0x2e8ba2e8ba2e8ba;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar7 = uVar1;
    if (uVar1 <= uVar2) {
      uVar7 = uVar2;
    }
    if (0x2e8ba2e8ba2e8ba < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  lVar4 = FUN_14001ae20(uVar7 * 0x58);
  lVar5 = (lVar5 / 0x58) * 0x58 + lVar4;
  FUN_14001a730(lVar5,param_3);
  FUN_14001a730(lVar5 + 0x20,param_3 + 0x20);
  *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(param_3 + 0x40);
  *(undefined8 *)(lVar5 + 0x48) = *(undefined8 *)(param_3 + 0x48);
  *(undefined1 *)(lVar5 + 0x50) = *(undefined1 *)(param_3 + 0x50);
  lVar6 = DAT_1407fb890;
  if (param_2 != DAT_1407fb898) {
    FUN_140069a80(DAT_1407fb890,param_2);
    lVar6 = param_2;
  }
  FUN_140069a80(lVar6,DAT_1407fb898);
  lVar3 = DAT_1407fb898;
  lVar6 = DAT_1407fb890;
  if (DAT_1407fb890 != 0) {
    for (; lVar6 != lVar3; lVar6 = lVar6 + 0x58) {
      FUN_14001b7b0(lVar6 + 0x20);
      FUN_14001b7b0(lVar6);
    }
    lVar6 = DAT_1407fb890;
    if ((0xfff < (ulonglong)(((DAT_1407fb8a0 - DAT_1407fb890) / 0x58) * 0x58)) &&
       (lVar6 = *(longlong *)(DAT_1407fb890 + -8), 0x1f < (DAT_1407fb890 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  DAT_1407fb890 = lVar4;
  DAT_1407fb898 = uVar1 * 0x58 + lVar4;
  DAT_1407fb8a0 = uVar7 * 0x58 + lVar4;
  return lVar5;
}



/* 140069a80  FUN_140069a80  size=194 */

/* [analysis] engine; 194 bytes, 42 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_140069a80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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
      puVar1 = puVar4 + 0xb;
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
      param_3 = param_3 + 0xb;
      puVar4[-4] = 0xf;
      *(undefined1 *)(puVar4 + -7) = 0;
      puVar2 = (undefined8 *)(lVar5 + -0x70 + (longlong)puVar1);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5 + -8) = 0;
      *(undefined8 *)((longlong)puVar4 + lVar5) = 0;
      uVar3 = puVar4[-2];
      puVar2 = (undefined8 *)(lVar5 + -0x70 + (longlong)puVar1);
      *puVar2 = puVar4[-3];
      puVar2[1] = uVar3;
      uVar3 = *puVar4;
      puVar2 = (undefined8 *)(lVar5 + -0x60 + (longlong)puVar1);
      *puVar2 = puVar4[-1];
      puVar2[1] = uVar3;
      puVar4[-1] = 0;
      *puVar4 = 0xf;
      *(undefined1 *)(puVar4 + -3) = 0;
      *(undefined4 *)((longlong)puVar4 + lVar5 + 8) = *(undefined4 *)(puVar4 + 1);
      *(undefined8 *)((longlong)puVar4 + lVar5 + 0x10) = puVar4[2];
      *(undefined1 *)((longlong)puVar4 + lVar5 + 0x18) = *(undefined1 *)(puVar4 + 3);
      puVar2 = puVar4 + 4;
      puVar4 = puVar1;
    } while (puVar2 != param_2);
  }
  return;
}



/* 140069b50  FUN_140069b50  size=157 */

/* [analysis] engine; 157 bytes, 43 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140069b50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x58) {
    FUN_14001b7b0(lVar2 + 0x20);
    FUN_14001b7b0(lVar2);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x58)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_14014aa00(lVar1);
  return;
}



/* 140069bf0  FUN_140069bf0  size=39 */

/* [analysis] steam-api; 39 bytes, 11 instrs, 0 branches; api: SteamAPI_GetHSteamUser
   (STEAM_API64.DLL), SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL); resolves:
   SteamFriends017; text: "SteamFriends017"; callers: 0, callees: 0 */

void FUN_140069bf0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = SteamAPI_GetHSteamUser();
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar2,"SteamFriends017");
  *param_1 = uVar1;
  return;
}



/* 140069c20  FUN_140069c20  size=33 */

/* [analysis] steam-api; 33 bytes, 10 instrs, 0 branches; api:
   SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL); resolves: SteamUtils010; text:
   "SteamUtils010"; callers: 0, callees: 0 */

void FUN_140069c20(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = SteamInternal_FindOrCreateUserInterface(0,"SteamUtils010");
  *param_1 = uVar1;
  return;
}



/* 140069c50  FUN_140069c50  size=39 */

/* [analysis] steam-api; 39 bytes, 11 instrs, 0 branches; api: SteamAPI_GetHSteamUser
   (STEAM_API64.DLL), SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL); resolves:
   SteamUser021; text: "SteamUser021"; callers: 0, callees: 0 */

void FUN_140069c50(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = SteamAPI_GetHSteamUser();
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar2,"SteamUser021");
  *param_1 = uVar1;
  return;
}



/* 140069c80  FUN_140069c80  size=39 */

/* [analysis] steam-api; 39 bytes, 11 instrs, 0 branches; api: SteamAPI_GetHSteamUser
   (STEAM_API64.DLL), SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL); resolves:
   STEAMUGC_INTERFACE_VERSION014; text: "STEAMUGC_INTERFACE_VERSION014"; callers: 0, callees: 0 */

void FUN_140069c80(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = SteamAPI_GetHSteamUser();
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar2,"STEAMUGC_INTERFACE_VERSION014");
  *param_1 = uVar1;
  return;
}



/* 140069cb0  FUN_140069cb0  size=39 */

/* [analysis] steam-api; 39 bytes, 11 instrs, 0 branches; api: SteamAPI_GetHSteamUser
   (STEAM_API64.DLL), SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL); resolves:
   STEAMAPPS_INTERFACE_VERSION008; text: "STEAMAPPS_INTERFACE_VERSION008"; callers: 0, callees: 0 */

void FUN_140069cb0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = SteamAPI_GetHSteamUser();
  uVar1 = SteamInternal_FindOrCreateUserInterface(uVar2,"STEAMAPPS_INTERFACE_VERSION008");
  *param_1 = uVar1;
  return;
}



/* 140069ce0  FUN_140069ce0  size=31 */

/* [analysis] steam-api; 31 bytes, 9 instrs, 0 branches; api: SteamInternal_CreateInterface
   (STEAM_API64.DLL); resolves: SteamClient020; text: "SteamClient020"; callers: 0, callees: 0 */

void FUN_140069ce0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = SteamInternal_CreateInterface("SteamClient020");
  *param_1 = uVar1;
  return;
}



/* 140069d00  FUN_140069d00  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140069d00(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 140069d20  FUN_140069d20  size=198 */

/* [analysis] engine; 198 bytes, 55 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140069d20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = param_1[1];
    for (; lVar1 != lVar2; lVar1 = lVar1 + 0x58) {
      FUN_14001b7b0(lVar1 + 0x20);
      FUN_14001b7b0(lVar1);
    }
    lVar1 = *param_1;
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x58) * 0x58)) &&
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



/* 140069df0  CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>::vfunction1  size=26 */

/* [analysis] engine; 26 bytes, 7 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall
CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>::vfunction1
          (CCallResult<seSteamInterface,SteamUGCQueryCompleted_t> *this,undefined8 param_1,
          undefined8 param_2,CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>_vftable *param_3
          )

{
  if (param_3 == this[2].vftablePtr) {
    this[2].vftablePtr = (CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>_vftable *)0x0;
                    /* WARNING: Could not recover jumptable at 0x000140069e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)this[4].vftablePtr)(this[3].vftablePtr);
    return;
  }
  return;
}



/* 140069e10  CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>::vfunction2  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall
CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>::vfunction2
          (CCallResult<seSteamInterface,SteamUGCQueryCompleted_t> *this,undefined8 param_1)

{
  this[2].vftablePtr = (CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>_vftable *)0x0;
                    /* WARNING: Could not recover jumptable at 0x000140069e23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)this[4].vftablePtr)(this[3].vftablePtr,param_1,0);
  return;
}



/* 140069e30  CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>::vfunction3  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>::vfunction3(void)

{
  return 0x118;
}



/* 140069e40  FUN_140069e40  size=137 */

/* [analysis] engine; 137 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 1, callees: 1
    */

void FUN_140069e40(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar1) / 0x2630) * 0x2630)) &&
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



/* 140069ed0  FUN_140069ed0  size=675 */

/* [analysis] engine; 675 bytes, 166 instrs, 30 branches; callers: 2, callees: 3 */

void FUN_140069ed0(undefined8 *param_1)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if ((*(byte *)(param_1 + 0x21) & 1) != 0) {
    return;
  }
  if (*(float *)((longlong)param_1 + 0x54) <= 0.0) {
    return;
  }
  fVar8 = (float)((double)*(float *)((longlong)param_1 + 0x54) - DAT_1408550f8);
  *(float *)((longlong)param_1 + 0x54) = fVar8;
  if (*(float *)(param_1 + 10) <= 0.0) {
    dVar7 = 1.0;
  }
  else {
    dVar9 = 1.0 - (double)(fVar8 / *(float *)(param_1 + 10));
    dVar7 = 0.0;
    if ((0.0 <= dVar9) && (dVar7 = 1.0, dVar9 <= 1.0)) {
      dVar7 = dVar9;
    }
  }
  iVar2 = *(int *)(param_1 + 0xb);
  if (iVar2 == 1) {
    if (0.5 <= dVar7) {
      dVar9 = 1.0;
      dVar7 = (1.0 - dVar7) * (1.0 - dVar7);
      dVar7 = dVar7 + dVar7;
LAB_14006a0bf:
      dVar7 = dVar9 - dVar7;
    }
    else {
      dVar7 = dVar7 * (dVar7 + dVar7);
    }
LAB_14006a0c3:
    uVar10 = (undefined4)param_1[8];
    uVar11 = (undefined4)((ulonglong)param_1[8] >> 0x20);
    uVar12 = (undefined4)param_1[9];
    uVar13 = (undefined4)((ulonglong)param_1[9] >> 0x20);
  }
  else {
    if (iVar2 == 2) {
      dVar7 = (3.0 - (dVar7 + dVar7)) * dVar7 * dVar7;
      goto LAB_14006a0c3;
    }
    if (iVar2 == 3) {
      dVar7 = (double)FUN_1405ea080(dVar7 * 3.141592653589793);
      dVar9 = 0.5;
      dVar7 = dVar7 * 0.5;
      goto LAB_14006a0bf;
    }
    dVar9 = (double)param_1[9];
    uVar12 = SUB84(dVar9,0);
    uVar13 = (undefined4)((ulonglong)dVar9 >> 0x20);
    dVar1 = (double)param_1[8];
    uVar10 = SUB84(dVar1,0);
    uVar11 = (undefined4)((ulonglong)dVar1 >> 0x20);
    if (iVar2 == 4) {
      dVar6 = (double)FUN_14015e060(dVar9);
      dVar9 = (double)FUN_14015e060(dVar1);
      if (0.0 <= dVar7) {
        if (dVar7 <= 1.0) {
          dVar9 = dVar9 + (dVar6 - dVar9) * dVar7;
        }
        else {
          dVar9 = dVar6;
        }
      }
      dVar9 = (double)FUN_1405ec200(0x4024000000000000,dVar9);
      goto LAB_14006a0ec;
    }
    if (iVar2 == 5) {
      dVar5 = (double)FUN_14015e060(dVar1);
      dVar6 = (double)FUN_14015e060(dVar9);
      if (0.0 <= dVar7) {
        if (dVar7 <= 1.0) {
          dVar6 = dVar6 + (dVar5 - dVar6) * dVar7;
        }
        else {
          dVar6 = dVar5;
        }
      }
      dVar7 = (double)FUN_1405ec200(0x4024000000000000,dVar6);
      dVar9 = (dVar1 + dVar9) - dVar7;
      goto LAB_14006a0ec;
    }
  }
  dVar9 = (double)CONCAT44(uVar11,uVar10);
  if ((0.0 <= dVar7) && (dVar9 = (double)CONCAT44(uVar13,uVar12), dVar7 <= 1.0)) {
    dVar9 = (double)CONCAT44(uVar11,uVar10) +
            ((double)CONCAT44(uVar13,uVar12) - (double)CONCAT44(uVar11,uVar10)) * dVar7;
  }
LAB_14006a0ec:
  pdVar4 = (double *)(param_1 + 7);
  if ((double *)param_1[6] == (double *)0x0) {
    *pdVar4 = dVar9;
  }
  else {
    *(double *)param_1[6] = dVar9;
  }
  if ((code *)param_1[0x20] != (code *)0x0) {
    pdVar3 = pdVar4;
    if ((double *)param_1[6] != (double *)0x0) {
      pdVar3 = (double *)param_1[6];
    }
    if ((double)param_1[4] != *pdVar3) {
      (*(code *)param_1[0x20])();
      if ((double *)param_1[6] != (double *)0x0) {
        pdVar4 = (double *)param_1[6];
      }
      param_1[4] = *pdVar4;
    }
  }
  (**(code **)*param_1)(param_1);
  return;
}



/* 14006a180  FUN_14006a180  size=694 */

/* [analysis] engine; 694 bytes, 173 instrs, 30 branches; callers: 2, callees: 3 */

void FUN_14006a180(undefined8 *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    return;
  }
  if (*(float *)(param_1 + 7) <= 0.0) {
    return;
  }
  fVar8 = (float)((double)*(float *)(param_1 + 7) - DAT_1408550f8);
  *(float *)(param_1 + 7) = fVar8;
  if (*(float *)((longlong)param_1 + 0x34) <= 0.0) {
    dVar6 = 1.0;
  }
  else {
    dVar9 = 1.0 - (double)(fVar8 / *(float *)((longlong)param_1 + 0x34));
    dVar6 = 0.0;
    if ((0.0 <= dVar9) && (dVar6 = 1.0, dVar9 <= 1.0)) {
      dVar6 = dVar9;
    }
  }
  iVar2 = *(int *)((longlong)param_1 + 0x3c);
  if (iVar2 == 1) {
    if (0.5 <= dVar6) {
      dVar9 = 1.0;
      dVar6 = (1.0 - dVar6) * (1.0 - dVar6);
      dVar6 = dVar6 + dVar6;
LAB_14006a372:
      dVar6 = dVar9 - dVar6;
    }
    else {
      dVar6 = dVar6 * (dVar6 + dVar6);
    }
LAB_14006a376:
    dVar9 = (double)*(float *)((longlong)param_1 + 0x2c);
    dVar7 = (double)*(float *)(param_1 + 6);
  }
  else {
    if (iVar2 == 2) {
      dVar6 = (3.0 - (dVar6 + dVar6)) * dVar6 * dVar6;
      goto LAB_14006a376;
    }
    if (iVar2 == 3) {
      dVar6 = (double)FUN_1405ea080(dVar6 * 3.141592653589793);
      dVar9 = 0.5;
      dVar6 = dVar6 * 0.5;
      goto LAB_14006a372;
    }
    fVar8 = *(float *)((longlong)param_1 + 0x2c);
    dVar7 = (double)*(float *)(param_1 + 6);
    dVar9 = (double)fVar8;
    if (iVar2 == 4) {
      dVar7 = (double)FUN_14015e060(dVar7);
      dVar9 = (double)FUN_14015e060(dVar9);
      if (0.0 <= dVar6) {
        if (dVar6 <= 1.0) {
          dVar9 = dVar9 + (dVar7 - dVar9) * dVar6;
        }
        else {
          dVar9 = dVar7;
        }
      }
      dVar5 = (double)FUN_1405ec200(0x4024000000000000,dVar9);
      goto LAB_14006a3a5;
    }
    if (iVar2 == 5) {
      dVar5 = (double)FUN_14015e060(dVar9);
      dVar9 = (double)FUN_14015e060(dVar7);
      if (0.0 <= dVar6) {
        if (dVar6 <= 1.0) {
          dVar9 = dVar9 + (dVar5 - dVar9) * dVar6;
        }
        else {
          dVar9 = dVar5;
        }
      }
      fVar1 = *(float *)(param_1 + 6);
      dVar6 = (double)FUN_1405ec200(0x4024000000000000,dVar9);
      dVar5 = (double)(fVar8 + fVar1) - dVar6;
      goto LAB_14006a3a5;
    }
  }
  dVar5 = dVar9;
  if ((0.0 <= dVar6) && (dVar5 = dVar7, dVar6 <= 1.0)) {
    dVar5 = dVar9 + (dVar7 - dVar9) * dVar6;
  }
LAB_14006a3a5:
  pfVar4 = (float *)(param_1 + 5);
  if ((float *)param_1[4] == (float *)0x0) {
    *pfVar4 = (float)dVar5;
  }
  else {
    *(float *)param_1[4] = (float)dVar5;
  }
  if ((code *)param_1[0x14] != (code *)0x0) {
    pfVar3 = pfVar4;
    if ((float *)param_1[4] != (float *)0x0) {
      pfVar3 = (float *)param_1[4];
    }
    if (*(float *)((longlong)param_1 + 0x14) != *pfVar3) {
      (*(code *)param_1[0x14])();
      if ((float *)param_1[4] != (float *)0x0) {
        pfVar4 = (float *)param_1[4];
      }
      *(float *)((longlong)param_1 + 0x14) = *pfVar4;
    }
  }
  (**(code **)*param_1)(param_1);
  return;
}



/* 14006a440  FUN_14006a440  size=687 */

/* [analysis] engine; 687 bytes, 174 instrs, 29 branches; callers: 2, callees: 3 */

void FUN_14006a440(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    return;
  }
  if (*(float *)(param_1 + 7) <= 0.0) {
    return;
  }
  fVar8 = (float)((double)*(float *)(param_1 + 7) - DAT_1408550f8);
  *(float *)(param_1 + 7) = fVar8;
  if (*(float *)((longlong)param_1 + 0x34) <= 0.0) {
    dVar7 = 1.0;
  }
  else {
    dVar9 = 1.0 - (double)(fVar8 / *(float *)((longlong)param_1 + 0x34));
    dVar7 = 0.0;
    if ((0.0 <= dVar9) && (dVar7 = 1.0, dVar9 <= 1.0)) {
      dVar7 = dVar9;
    }
  }
  iVar1 = *(int *)((longlong)param_1 + 0x3c);
  if (iVar1 == 1) {
    if (0.5 <= dVar7) {
      dVar9 = 1.0;
      dVar7 = (1.0 - dVar7) * (1.0 - dVar7);
      dVar7 = dVar7 + dVar7;
LAB_14006a636:
      dVar7 = dVar9 - dVar7;
    }
    else {
      dVar7 = dVar7 * (dVar7 + dVar7);
    }
LAB_14006a63a:
    dVar9 = (double)*(int *)((longlong)param_1 + 0x2c);
    dVar10 = (double)*(int *)(param_1 + 6);
  }
  else {
    if (iVar1 == 2) {
      dVar7 = (3.0 - (dVar7 + dVar7)) * dVar7 * dVar7;
      goto LAB_14006a63a;
    }
    if (iVar1 == 3) {
      dVar7 = (double)FUN_1405ea080(dVar7 * 3.141592653589793);
      dVar9 = 0.5;
      dVar7 = dVar7 * 0.5;
      goto LAB_14006a636;
    }
    iVar2 = *(int *)(param_1 + 6);
    iVar3 = *(int *)((longlong)param_1 + 0x2c);
    dVar10 = (double)iVar2;
    dVar9 = (double)iVar3;
    if (iVar1 == 4) {
      dVar10 = (double)FUN_14015e060(dVar10);
      dVar6 = (double)FUN_14015e060(dVar9);
      dVar9 = dVar6;
      if ((0.0 <= dVar7) && (dVar9 = dVar10, dVar7 <= 1.0)) {
        dVar9 = dVar6 + (dVar10 - dVar6) * dVar7;
      }
      dVar9 = (double)FUN_1405ec200(0x4024000000000000,dVar9);
      goto LAB_14006a66b;
    }
    if (iVar1 == 5) {
      dVar6 = (double)FUN_14015e060(dVar9);
      dVar10 = (double)FUN_14015e060(dVar10);
      dVar9 = dVar10;
      if ((0.0 <= dVar7) && (dVar9 = dVar6, dVar7 <= 1.0)) {
        dVar9 = dVar10 + (dVar6 - dVar10) * dVar7;
      }
      dVar7 = (double)FUN_1405ec200(0x4024000000000000,dVar9);
      dVar9 = (double)(iVar3 + iVar2) - dVar7;
      goto LAB_14006a66b;
    }
  }
  if (0.0 <= dVar7) {
    if (dVar7 <= 1.0) {
      dVar9 = dVar9 + (dVar10 - dVar9) * dVar7;
    }
    else {
      dVar9 = dVar10;
    }
  }
LAB_14006a66b:
  piVar5 = (int *)(param_1 + 5);
  if ((int *)param_1[4] == (int *)0x0) {
    *piVar5 = (int)dVar9;
  }
  else {
    *(int *)param_1[4] = (int)dVar9;
  }
  if ((code *)param_1[0x14] != (code *)0x0) {
    piVar4 = piVar5;
    if ((int *)param_1[4] != (int *)0x0) {
      piVar4 = (int *)param_1[4];
    }
    if (*(int *)((longlong)param_1 + 0x14) != *piVar4) {
      (*(code *)param_1[0x14])();
      if ((int *)param_1[4] != (int *)0x0) {
        piVar5 = (int *)param_1[4];
      }
      *(int *)((longlong)param_1 + 0x14) = *piVar5;
    }
  }
  (**(code **)*param_1)(param_1);
  return;
}



/* 14006a6f0  FUN_14006a6f0  size=733 */

/* [analysis] engine; 733 bytes, 189 instrs, 35 branches; callers: 2, callees: 3 */

void FUN_14006a6f0(undefined8 *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    return;
  }
  if (*(float *)(param_1 + 4) <= 0.0) {
    return;
  }
  fVar8 = (float)((double)*(float *)(param_1 + 4) - DAT_1408550f8);
  *(float *)(param_1 + 4) = fVar8;
  if (*(float *)((longlong)param_1 + 0x1c) <= 0.0) {
    dVar7 = 1.0;
  }
  else {
    dVar9 = 1.0 - (double)(fVar8 / *(float *)((longlong)param_1 + 0x1c));
    dVar7 = 0.0;
    if ((0.0 <= dVar9) && (dVar7 = 1.0, dVar9 <= 1.0)) {
      dVar7 = dVar9;
    }
  }
  iVar3 = *(int *)((longlong)param_1 + 0x24);
  if (iVar3 == 1) {
    if (0.5 <= dVar7) {
      dVar9 = 1.0;
      dVar7 = (1.0 - dVar7) * (1.0 - dVar7);
      dVar7 = dVar7 + dVar7;
LAB_14006a8eb:
      dVar7 = dVar9 - dVar7;
    }
    else {
      dVar7 = dVar7 * (dVar7 + dVar7);
    }
LAB_14006a8ef:
    dVar10 = (double)*(byte *)((longlong)param_1 + 0x1a);
    dVar9 = (double)*(byte *)((longlong)param_1 + 0x19);
  }
  else {
    if (iVar3 == 2) {
      dVar7 = (3.0 - (dVar7 + dVar7)) * dVar7 * dVar7;
      goto LAB_14006a8ef;
    }
    if (iVar3 == 3) {
      dVar7 = (double)FUN_1405ea080(dVar7 * 3.141592653589793);
      dVar9 = 0.5;
      dVar7 = dVar7 * 0.5;
      goto LAB_14006a8eb;
    }
    bVar1 = *(byte *)((longlong)param_1 + 0x1a);
    bVar2 = *(byte *)((longlong)param_1 + 0x19);
    dVar10 = (double)bVar1;
    dVar9 = (double)bVar2;
    if (iVar3 == 4) {
      dVar10 = (double)FUN_14015e060(dVar10);
      dVar6 = (double)FUN_14015e060(dVar9);
      dVar9 = dVar6;
      if ((0.0 <= dVar7) && (dVar9 = dVar10, dVar7 <= 1.0)) {
        dVar9 = dVar6 + (dVar10 - dVar6) * dVar7;
      }
      dVar9 = (double)FUN_1405ec200(0x4024000000000000,dVar9);
      goto LAB_14006a926;
    }
    if (iVar3 == 5) {
      dVar6 = (double)FUN_14015e060(dVar9);
      dVar10 = (double)FUN_14015e060(dVar10);
      dVar9 = dVar10;
      if ((0.0 <= dVar7) && (dVar9 = dVar6, dVar7 <= 1.0)) {
        dVar9 = dVar10 + (dVar6 - dVar10) * dVar7;
      }
      dVar7 = (double)FUN_1405ec200(0x4024000000000000,dVar9);
      dVar9 = (double)((uint)bVar1 + (uint)bVar2) - dVar7;
      goto LAB_14006a926;
    }
  }
  if (0.0 <= dVar7) {
    if (dVar7 <= 1.0) {
      dVar9 = dVar9 + (dVar10 - dVar9) * dVar7;
    }
    else {
      dVar9 = dVar10;
    }
  }
LAB_14006a926:
  puVar4 = (undefined1 *)param_1[2];
  if (puVar4 == (undefined1 *)0x0) {
    *(bool *)(param_1 + 3) = dVar9 != 0.0;
  }
  else if (dVar9 == 0.0) {
    *puVar4 = 0;
  }
  else {
    *puVar4 = 1;
  }
  if ((code *)param_1[0xd] != (code *)0x0) {
    pcVar5 = (char *)(param_1 + 3);
    if ((char *)param_1[2] != (char *)0x0) {
      pcVar5 = (char *)param_1[2];
    }
    if (*(char *)((longlong)param_1 + 0xb) != *pcVar5) {
      (*(code *)param_1[0xd])();
      pcVar5 = (char *)(param_1 + 3);
      if ((char *)param_1[2] != (char *)0x0) {
        pcVar5 = (char *)param_1[2];
      }
      *(char *)((longlong)param_1 + 0xb) = *pcVar5;
    }
  }
  (**(code **)*param_1)(param_1);
  return;
}



/* 14006a9d0  seVariable::seVariable  size=134 */

/* [analysis] engine; 134 bytes, 30 instrs, 1 branches; callers: 6, callees: 0 */

seVariable * __thiscall seVariable::seVariable(seVariable *this)

{
  undefined8 *puVar1;
  bool bVar2;
  
  this->vftablePtr = &vftable;
  *(undefined8 *)&(this->seVariable_data).offset_0x8 = 0;
  (this->seVariable_data).offset_0x10 = 0;
  (this->seVariable_data).offset_0x18 = 0;
  (this->seVariable_data).offset_0x20 = 0xf;
  (this->seVariable_data).offset_0x8 = 0;
  *(undefined8 *)&(this->seVariable_data).offset_0x28 = 0;
  (this->seVariable_data).offset_0x30 = 0;
  (this->seVariable_data).offset_0x38 = 0;
  (this->seVariable_data).offset_0x40 = 0xf;
  (this->seVariable_data).offset_0x28 = 0;
  *(undefined8 *)&(this->seVariable_data).offset_0x48 = 0;
  (this->seVariable_data).offset_0x50 = 0;
  (this->seVariable_data).offset_0x58 = 0;
  (this->seVariable_data).offset_0x60 = 7;
  (this->seVariable_data).offset_0x48 = 0;
  (this->seVariable_data).offset_0x0 = (this->seVariable_data).offset_0x0 & 0xf0;
  bVar2 = DAT_14080b688 == (seVariable *)0x0;
  (this->seVariable_data).offset_0x68 = 0;
  (this->seVariable_data).offset_0x70 = 0;
  if (bVar2) {
    DAT_14080b688 = this;
    DAT_14080b690 = this;
    return this;
  }
  puVar1 = (undefined8 *)((longlong)DAT_14080b690 + 0x78);
  DAT_14080b690 = this;
  *puVar1 = this;
  return this;
}



/* 14006aa60  FUN_14006aa60  size=104 */

/* [analysis] engine; 104 bytes, 27 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_14006aa60(undefined4 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140195db0(param_1,0x90,0);
  uVar1 = param_2[1];
  *puVar2 = *param_2;
  puVar2[1] = uVar1;
  uVar1 = param_2[3];
  puVar2[2] = param_2[2];
  puVar2[3] = uVar1;
  uVar1 = param_2[5];
  puVar2[4] = param_2[4];
  puVar2[5] = uVar1;
  uVar1 = param_2[7];
  puVar2[6] = param_2[6];
  puVar2[7] = uVar1;
  uVar1 = param_2[9];
  puVar2[8] = param_2[8];
  puVar2[9] = uVar1;
  uVar1 = param_2[0xb];
  puVar2[10] = param_2[10];
  puVar2[0xb] = uVar1;
  uVar1 = param_2[0xd];
  puVar2[0xc] = param_2[0xc];
  puVar2[0xd] = uVar1;
  uVar1 = param_2[0xf];
  puVar2[0xe] = param_2[0xe];
  puVar2[0xf] = uVar1;
  uVar1 = param_2[0x11];
  puVar2[0x10] = param_2[0x10];
  puVar2[0x11] = uVar1;
  return;
}



/* 14006aad0  FUN_14006aad0  size=604 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 604 bytes, 141 instrs, 8 branches; callers: 1, callees: 2 */

float * FUN_14006aad0(float *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_78 [32];
  float local_58 [4];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_78;
  param_1[0] = 1.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  local_58[0] = 1.4013e-45;
  fVar6 = param_2[10];
  local_58[1] = 2.8026e-45;
  local_58[2] = 0.0;
  fVar4 = *param_2 + param_2[5] + fVar6;
  if (fVar4 <= 0.0) {
    uVar2 = (uint)(*param_2 < param_2[5]);
    uVar3 = (ulonglong)uVar2;
    if (param_2[uVar2 * 5] <= fVar6 && fVar6 != param_2[uVar2 * 5]) {
      uVar3 = 2;
    }
    fVar6 = local_58[uVar3];
    iVar1 = (int)uVar3;
    fVar4 = local_58[(int)fVar6];
    fVar5 = (param_2[(uint)(iVar1 * 5)] - (param_2[(int)fVar4 * 5] + param_2[(int)fVar6 * 5])) + 1.0
    ;
    if (fVar5 < 0.0) {
      fVar5 = (float)FUN_1405eeca0(fVar5);
    }
    else {
      fVar5 = SQRT(fVar5);
    }
    local_58[uVar3] = fVar5 * 0.5;
    if (fVar5 != 0.0) {
      fVar5 = 0.5 / fVar5;
    }
    local_58[3] = (param_2[(int)fVar4 * 4 + (int)fVar6] - param_2[(int)fVar6 * 4 + (int)fVar4]) *
                  fVar5;
    local_58[(int)fVar6] =
         (param_2[iVar1 * 4 + (int)fVar6] + param_2[(int)fVar6 * 4 + iVar1]) * fVar5;
    local_58[(int)fVar4] =
         (param_2[iVar1 * 4 + (int)fVar4] + param_2[(int)fVar4 * 4 + iVar1]) * fVar5;
    param_1[1] = local_58[0];
    param_1[2] = local_58[1];
    *param_1 = local_58[3];
    param_1[3] = local_58[2];
  }
  else {
    fVar4 = fVar4 + 1.0;
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1405eeca0(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    fVar6 = 0.5 / fVar4;
    *param_1 = fVar4 * 0.5;
    param_1[1] = (param_2[9] - param_2[6]) * fVar6;
    param_1[2] = (param_2[2] - param_2[8]) * fVar6;
    param_1[3] = (param_2[4] - param_2[1]) * fVar6;
  }
  return param_1;
}



/* 14006ad30  seOculus::vfunction24  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seOculus::vfunction24(void)

{
  return 2;
}



/* 14006ad40  seOculus::vfunction11  size=13 */

/* [analysis] engine; 13 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOculus::vfunction11(seOculus *this)

{
  FUN_1405ab590(&(this->seOculus_data).offset_0x48,&(this->seOculus_data).offset_0x68);
  return;
}



/* 14006ad50  seOculus::vfunction10  size=13 */

/* [analysis] engine; 13 bytes, 3 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOculus::vfunction10(seOculus *this)

{
  FUN_1405ab640(&(this->seOculus_data).offset_0x48,&(this->seOculus_data).offset_0x68);
  return;
}



/* 14006ad60  seOculus::vfunction8  size=14 */

/* [analysis] engine; 14 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seOculus::vfunction8(seOculus *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)&(this->seOculus_data).field_0x4bc = param_1;
  *(undefined4 *)&(this->seOculus_data).field_0x4c0 = param_2;
  return;
}



/* 14006ad70  FUN_14006ad70  size=177 */

/* [analysis] engine; 177 bytes, 33 instrs, 0 branches; callers: 0, callees: 2 */

longlong FUN_14006ad70(longlong param_1)

{
  FUN_140029280();
  FUN_1402e6ce0(param_1 + 0xf8);
  FUN_1402e6ce0(param_1 + 0x1a0);
  *(undefined8 *)(param_1 + 0x2c0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x298) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x270) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x248) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  return param_1;
}



/* 14006ae40  seIVRDevice::vfunction26  size=34 */

/* [analysis] engine; 34 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 * __thiscall seIVRDevice::vfunction26(seIVRDevice *this,undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return param_1;
}



/* 14006ae70  seIVRDevice::vfunction33  size=4 */

/* [analysis] engine; 4 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seIVRDevice::vfunction33(void)

{
  return 0;
}



/* 14006ae80  FUN_14006ae80  size=176 */

/* [analysis] engine; 176 bytes, 42 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_14006ae80(longlong param_1)

{
  FUN_1402af240();
  FUN_1402e58f0(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  FUN_14001b7b0(param_1 + 0x1e0);
  if (*(longlong *)(param_1 + 0x1d0) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x180);
  *(undefined8 *)(param_1 + 0x110) = 0;
  FUN_14001b7b0(param_1 + 0x138);
  if (*(longlong *)(param_1 + 0x128) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402af240(param_1);
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 14006af30  FUN_14006af30  size=378 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 378 bytes, 99 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined8 * FUN_14006af30(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  undefined1 auStackY_a8 [32];
  longlong local_68 [7];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  bVar5 = DAT_141a0ac78 == (longlong *)0x0;
  if (bVar5) {
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    FUN_14001f2d0(local_68,&DAT_140682e1c);
    plVar4 = local_68;
  }
  else {
    plVar4 = (longlong *)(**(code **)(*DAT_141a0ac78 + 0xe8))(DAT_141a0ac78,local_68 + 4);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar1 = *(undefined4 *)((longlong)plVar4 + 4);
  lVar3 = plVar4[1];
  uVar2 = *(undefined4 *)((longlong)plVar4 + 0xc);
  *(int *)param_2 = (int)*plVar4;
  *(undefined4 *)((longlong)param_2 + 4) = uVar1;
  *(int *)(param_2 + 1) = (int)lVar3;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar2;
  uVar1 = *(undefined4 *)((longlong)plVar4 + 0x14);
  lVar3 = plVar4[3];
  uVar2 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  *(int *)(param_2 + 2) = (int)plVar4[2];
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(int *)(param_2 + 3) = (int)lVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  if (bVar5) {
    if (7 < (ulonglong)local_68[3]) {
      if (0xfff < local_68[3] * 2 + 2U) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((!bVar5) && (7 < local_30)) {
    if (0xfff < local_30 * 2 + 2) {
      if (0x1f < (local_68[4] - *(longlong *)(local_68[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 14006b0b0  FUN_14006b0b0  size=378 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 378 bytes, 99 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined8 * FUN_14006b0b0(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  undefined1 auStackY_a8 [32];
  longlong local_68 [7];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  bVar5 = DAT_141a0ac78 == (longlong *)0x0;
  if (bVar5) {
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    FUN_14001f2d0(local_68,&DAT_140682e1c);
    plVar4 = local_68;
  }
  else {
    plVar4 = (longlong *)(**(code **)(*DAT_141a0ac78 + 0xe0))(DAT_141a0ac78,local_68 + 4);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar1 = *(undefined4 *)((longlong)plVar4 + 4);
  lVar3 = plVar4[1];
  uVar2 = *(undefined4 *)((longlong)plVar4 + 0xc);
  *(int *)param_2 = (int)*plVar4;
  *(undefined4 *)((longlong)param_2 + 4) = uVar1;
  *(int *)(param_2 + 1) = (int)lVar3;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar2;
  uVar1 = *(undefined4 *)((longlong)plVar4 + 0x14);
  lVar3 = plVar4[3];
  uVar2 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  *(int *)(param_2 + 2) = (int)plVar4[2];
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(int *)(param_2 + 3) = (int)lVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  if (bVar5) {
    if (7 < (ulonglong)local_68[3]) {
      if (0xfff < local_68[3] * 2 + 2U) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((!bVar5) && (7 < local_30)) {
    if (0xfff < local_30 * 2 + 2) {
      if (0x1f < (local_68[4] - *(longlong *)(local_68[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 14006b230  FUN_14006b230  size=25 */

/* [analysis] engine; 25 bytes, 7 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_14006b230(void)

{
  undefined8 uVar1;
  
  if (DAT_141a0ac78 == (longlong *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00014006b23f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_141a0ac78 + 0xd8))();
  return uVar1;
}



/* 14006b250  FUN_14006b250  size=25 */

/* [analysis] engine; 25 bytes, 7 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_14006b250(void)

{
  undefined8 uVar1;
  
  if (DAT_141a0ac78 == (longlong *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00014006b25f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_141a0ac78 + 0xd0))();
  return uVar1;
}



/* 14006b270  FUN_14006b270  size=399 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 399 bytes, 100 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined8 * FUN_14006b270(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  undefined1 auStackY_98 [32];
  longlong local_58 [7];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_98;
  bVar5 = DAT_141a0ac78 == (longlong *)0x0;
  if (bVar5) {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    FUN_14001f2d0(local_58,&DAT_140682e1c);
    plVar4 = local_58;
  }
  else {
    plVar4 = (longlong *)(**(code **)(*DAT_141a0ac78 + 0xc0))(DAT_141a0ac78,local_58 + 4);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar1 = *(undefined4 *)((longlong)plVar4 + 4);
  lVar3 = plVar4[1];
  uVar2 = *(undefined4 *)((longlong)plVar4 + 0xc);
  *(int *)param_2 = (int)*plVar4;
  *(undefined4 *)((longlong)param_2 + 4) = uVar1;
  *(int *)(param_2 + 1) = (int)lVar3;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar2;
  uVar1 = *(undefined4 *)((longlong)plVar4 + 0x14);
  lVar3 = plVar4[3];
  uVar2 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  *(int *)(param_2 + 2) = (int)plVar4[2];
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(int *)(param_2 + 3) = (int)lVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  if (bVar5) {
    if (7 < (ulonglong)local_58[3]) {
      if (0xfff < local_58[3] * 2 + 2U) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((!bVar5) && (7 < local_20)) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_58[4] - *(longlong *)(local_58[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 14006b430  FUN_14006b430  size=383 */

/* [analysis] engine; 383 bytes, 98 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined4 * FUN_14006b430(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  
  uVar9 = param_2 - (longlong)DAT_141a074e8;
  lVar7 = (longlong)DAT_141a074f0 - (longlong)DAT_141a074e8 >> 4;
  if (lVar7 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140019a30();
  }
  uVar8 = lVar7 + 1;
  uVar5 = (longlong)DAT_141a074f8 - (longlong)DAT_141a074e8 >> 4;
  if (0xfffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar11 = 0xfffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar11 = uVar8;
    if (uVar8 <= uVar5) {
      uVar11 = uVar5;
    }
    if (0xfffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ae00();
    }
  }
  puVar4 = (undefined4 *)FUN_14001ae20(uVar11 * 0x10);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  puVar10 = (undefined4 *)((uVar9 & 0xfffffffffffffff0) + (longlong)puVar4);
  *puVar10 = *param_3;
  puVar10[1] = uVar1;
  puVar10[2] = uVar2;
  puVar10[3] = uVar3;
  puVar6 = puVar4;
  lVar7 = (longlong)DAT_141a074e8;
  if ((undefined4 *)param_2 != DAT_141a074f0) {
    FUN_1405f3b80(puVar4,DAT_141a074e8,param_2 - (longlong)DAT_141a074e8);
    puVar6 = puVar10 + 4;
    lVar7 = param_2;
  }
  FUN_1405f3b80(puVar6,lVar7);
  if (DAT_141a074e8 != (undefined4 *)0x0) {
    lVar7 = (longlong)DAT_141a074e8;
    if ((0xfff < ((longlong)DAT_141a074f8 - (longlong)DAT_141a074e8 & 0xfffffffffffffff0U)) &&
       (lVar7 = *(longlong *)((longlong)DAT_141a074e8 + -8),
       0x1f < ((longlong)DAT_141a074e8 - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar7);
  }
  DAT_141a074f0 = puVar4 + uVar8 * 4;
  DAT_141a074e8 = puVar4;
  DAT_141a074f8 = puVar4 + uVar11 * 4;
  return puVar10;
}



/* 14006b5c0  FUN_14006b5c0  size=375 */

/* [analysis] engine; 375 bytes, 81 instrs, 0 branches; callers: 2, callees: 1 */

undefined4 * FUN_14006b5c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  uVar4 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0xc) = uVar4;
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x16] = param_2[0x16];
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  param_1[0x1a] = param_2[0x1a];
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  uVar4 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  uVar4 = *(undefined8 *)(param_2 + 0x36);
  *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x36) = uVar4;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  uVar4 = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x3a) = *(undefined8 *)(param_2 + 0x3a);
  *(undefined8 *)(param_1 + 0x3c) = uVar4;
  uVar1 = param_2[0x3f];
  uVar2 = param_2[0x40];
  uVar3 = param_2[0x41];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = uVar1;
  param_1[0x40] = uVar2;
  param_1[0x41] = uVar3;
  uVar1 = param_2[0x43];
  uVar2 = param_2[0x44];
  uVar3 = param_2[0x45];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar1;
  param_1[0x44] = uVar2;
  param_1[0x45] = uVar3;
  FUN_14001b050(param_1 + 0x46,param_2 + 0x46);
  FUN_14001b050(param_1 + 0x4e,param_2 + 0x4e);
  FUN_14001b050(param_1 + 0x56,param_2 + 0x56);
  return param_1;
}



/* 14006b740  FUN_14006b740  size=109 */

/* [analysis] engine; 109 bytes, 27 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_14006b740(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)
           (*(longlong *)(param_1 + 8) +
           (*(longlong *)(param_1 + 0x10) - 1U & *(ulonglong *)(param_1 + 0x18)) * 8);
  FUN_14001b7b0(lVar2 + 0x158);
  FUN_14001b7b0(lVar2 + 0x138);
  FUN_14001b7b0(lVar2 + 0x118);
  plVar1 = (longlong *)(param_1 + 0x20);
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    return;
  }
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  return;
}



/* 14006b7b0  FUN_14006b7b0  size=47 */

/* [analysis] engine; 47 bytes, 14 instrs, 0 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

undefined8 FUN_14006b7b0(undefined8 *param_1)

{
  FUN_1405cb4d0(*param_1,param_1[1]);
  FUN_1400a3044();
  thunk_FUN_14014aa00(param_1,0x10);
  return 0;
}



/* 14006b7e0  FUN_14006b7e0  size=656 */

/* [analysis] engine; 656 bytes, 133 instrs, 2 branches; callers: 3, callees: 2 */

void FUN_14006b7e0(longlong param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 1U) {
    FUN_14006ba70();
  }
  uVar5 = *(longlong *)(param_1 + 0x10) - 1;
  *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & uVar5;
  uVar4 = *(longlong *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20);
  uVar5 = uVar5 & uVar4;
  if (*(longlong *)(*(longlong *)(param_1 + 8) + uVar5 * 8) == 0) {
    pvVar3 = operator_new(0x178);
    *(void **)(*(longlong *)(param_1 + 8) + uVar5 * 8) = pvVar3;
  }
  puVar1 = *(undefined4 **)
            (*(longlong *)(param_1 + 8) + (*(longlong *)(param_1 + 0x10) - 1U & uVar4) * 8);
  *puVar1 = *param_2;
  uVar2 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(puVar1 + 4) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(puVar1 + 8) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(puVar1 + 0xc) = uVar2;
  puVar1[0xe] = param_2[0xe];
  puVar1[0xf] = param_2[0xf];
  puVar1[0x10] = param_2[0x10];
  puVar1[0x11] = param_2[0x11];
  puVar1[0x12] = param_2[0x12];
  puVar1[0x13] = param_2[0x13];
  puVar1[0x14] = param_2[0x14];
  puVar1[0x14] = param_2[0x14];
  puVar1[0x15] = param_2[0x15];
  puVar1[0x15] = param_2[0x15];
  puVar1[0x16] = param_2[0x16];
  puVar1[0x16] = param_2[0x16];
  *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  puVar1[0x1a] = param_2[0x1a];
  *(undefined8 *)(puVar1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(puVar1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  uVar2 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(puVar1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(puVar1 + 0x24) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(puVar1 + 0x28) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(puVar1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(puVar1 + 0x2c) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  *(undefined8 *)(puVar1 + 0x30) = uVar2;
  *(undefined8 *)(puVar1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  uVar2 = *(undefined8 *)(param_2 + 0x36);
  *(undefined8 *)(puVar1 + 0x34) = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(puVar1 + 0x36) = uVar2;
  *(undefined8 *)(puVar1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(puVar1 + 0x3a) = *(undefined8 *)(param_2 + 0x3a);
  *(undefined8 *)(puVar1 + 0x3c) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(puVar1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
  *(undefined8 *)(puVar1 + 0x40) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(puVar1 + 0x42) = *(undefined8 *)(param_2 + 0x42);
  *(undefined8 *)(puVar1 + 0x44) = uVar2;
  *(undefined8 *)(puVar1 + 0x46) = 0;
  *(undefined8 *)(puVar1 + 0x48) = 0;
  *(undefined8 *)(puVar1 + 0x4a) = 0;
  *(undefined8 *)(puVar1 + 0x4c) = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(puVar1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
  *(undefined8 *)(puVar1 + 0x48) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(puVar1 + 0x4a) = *(undefined8 *)(param_2 + 0x4a);
  *(undefined8 *)(puVar1 + 0x4c) = uVar2;
  *(undefined8 *)(param_2 + 0x4a) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0xf;
  *(undefined1 *)(param_2 + 0x46) = 0;
  *(undefined8 *)(puVar1 + 0x4e) = 0;
  *(undefined8 *)(puVar1 + 0x50) = 0;
  *(undefined8 *)(puVar1 + 0x52) = 0;
  *(undefined8 *)(puVar1 + 0x54) = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(puVar1 + 0x4e) = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(puVar1 + 0x50) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x54);
  *(undefined8 *)(puVar1 + 0x52) = *(undefined8 *)(param_2 + 0x52);
  *(undefined8 *)(puVar1 + 0x54) = uVar2;
  *(undefined8 *)(param_2 + 0x52) = 0;
  *(undefined8 *)(param_2 + 0x54) = 0xf;
  *(undefined1 *)(param_2 + 0x4e) = 0;
  *(undefined8 *)(puVar1 + 0x56) = 0;
  *(undefined8 *)(puVar1 + 0x58) = 0;
  *(undefined8 *)(puVar1 + 0x5a) = 0;
  *(undefined8 *)(puVar1 + 0x5c) = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(puVar1 + 0x56) = *(undefined8 *)(param_2 + 0x56);
  *(undefined8 *)(puVar1 + 0x58) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x5c);
  *(undefined8 *)(puVar1 + 0x5a) = *(undefined8 *)(param_2 + 0x5a);
  *(undefined8 *)(puVar1 + 0x5c) = uVar2;
  *(undefined8 *)(param_2 + 0x5a) = 0;
  *(undefined8 *)(param_2 + 0x5c) = 0xf;
  *(undefined1 *)(param_2 + 0x56) = 0;
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}



/* 14006ba70  FUN_14006ba70  size=446 */

/* [analysis] engine; 446 bytes, 116 instrs, 12 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_14006ba70(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar6 = 1;
  if (uVar1 != 0) {
    uVar6 = uVar1;
  }
  for (; (uVar6 == uVar1 || (uVar6 < 8)); uVar6 = uVar6 * 2) {
    if (0xae4c415c9882b9 - uVar6 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_140023260();
    }
  }
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  if (0x1fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ae00();
  }
  lVar2 = FUN_14001ae20(uVar6 * 8);
  lVar4 = uVar1 * 8;
  uVar3 = uVar6 >> 1;
  for (; uVar6 <= uVar3; uVar6 = uVar6 * 2) {
  }
  uVar6 = uVar6 - *(longlong *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8) + lVar4;
  lVar7 = (*(longlong *)(param_1 + 0x10) * 8 - lVar5) + *(longlong *)(param_1 + 8);
  FUN_1405f3b80(lVar4 + lVar2,lVar5,lVar7);
  lVar7 = lVar4 + lVar2 + lVar7;
  if (uVar6 < uVar1) {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),uVar6 * 8);
    lVar5 = uVar6 * 8 + *(longlong *)(param_1 + 8);
    lVar4 = (*(longlong *)(param_1 + 8) - lVar5) + lVar4;
    FUN_1405f3b80(lVar2,lVar5,lVar4);
    lVar4 = lVar4 + lVar2;
  }
  else {
    FUN_1405f3b80(lVar7,*(undefined8 *)(param_1 + 8),lVar4);
    FUN_1405f43a0(lVar4 + lVar7,0,(uVar6 - uVar1) * 8);
    lVar4 = lVar2;
  }
  FUN_1405f43a0(lVar4,0);
  lVar4 = *(longlong *)(param_1 + 8);
  if (lVar4 != 0) {
    lVar5 = lVar4;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar5);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar6;
  *(longlong *)(param_1 + 8) = lVar2;
  return;
}



/* 14006bc40  FUN_14006bc40  size=46 */

/* [analysis] engine; 46 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14006bc40(longlong param_1)

{
  FUN_14001b890(param_1 + 0xe0);
  FUN_14001b890(param_1 + 0xc0);
  FUN_14006bcc0(param_1);
  return;
}



/* 14006bc80  FUN_14006bc80  size=50 */

/* [analysis] engine; 50 bytes, 13 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_14006bc80(longlong param_1)

{
  FUN_14001b890(param_1 + 0xc0);
  FUN_14001b890(param_1 + 0xa0);
  if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_14013e748();
  }
  return;
}



/* 14006bcc0  FUN_14006bcc0  size=284 */

/* [analysis] engine; 284 bytes, 74 instrs, 8 branches; api: FUN_14014aa00; callers: 7, callees: 2
    */

void FUN_14006bcc0(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    do {
      lVar2 = *(longlong *)(param_1[1] + (lVar2 + param_1[3] + -1 & param_1[2] - 1) * 8);
      FUN_14001b7b0(lVar2 + 0x158);
      FUN_14001b7b0(lVar2 + 0x138);
      FUN_14001b7b0(lVar2 + 0x118);
      lVar2 = param_1[4] + -1;
      param_1[4] = lVar2;
    } while (lVar2 != 0);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    lVar2 = param_1[2];
    while (0 < lVar2) {
      lVar2 = lVar2 + -1;
      lVar3 = *(longlong *)(param_1[1] + lVar2 * 8);
      if (lVar3 != 0) {
        thunk_FUN_14014aa00(lVar3,0x178);
      }
    }
    lVar2 = param_1[1];
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(param_1[2] * 8)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar3);
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar1 = *param_1;
  *param_1 = 0;
  thunk_FUN_14014aa00(uVar1,0x10);
  return;
}



/* 14006bde0  FUN_14006bde0  size=110 */

/* [analysis] engine; 110 bytes, 35 instrs, 2 branches; callers: 9, callees: 1 */

undefined8 * FUN_14006bde0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    FUN_140019160(param_1,puVar1,param_2[2]);
  }
  param_1[4] = param_2[4];
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_2 + 0x44);
  return param_1;
}



/* 14006be50  FUN_14006be50  size=611 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 611 bytes, 140 instrs, 8 branches; callers: 1, callees: 2 */

double * FUN_14006be50(double *param_1,double *param_2)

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
  dVar11 = param_2[10];
  local_78[0] = 1;
  local_78[1] = 2;
  local_78[2] = 0;
  dVar5 = dVar9 + param_2[5] + dVar11;
  if (dVar5 <= 0.0) {
    uVar7 = (uint)(dVar9 < param_2[5]);
    uVar8 = (ulonglong)uVar7;
    if (param_2[uVar7 * 5] <= dVar11 && dVar11 != param_2[uVar7 * 5]) {
      uVar8 = 2;
    }
    iVar1 = local_78[uVar8];
    iVar6 = (int)uVar8;
    iVar2 = local_78[iVar1];
    dVar9 = (param_2[(uint)(iVar6 * 5)] - (param_2[iVar2 * 5] + param_2[iVar1 * 5])) + 1.0;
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
    local_68[3] = (param_2[iVar2 * 4 + iVar1] - param_2[iVar1 * 4 + iVar2]) * dVar9;
    local_68[iVar1] = (param_2[iVar6 * 4 + iVar1] + param_2[iVar1 * 4 + iVar6]) * dVar9;
    local_68[iVar2] = (param_2[iVar6 * 4 + iVar2] + param_2[iVar2 * 4 + iVar6]) * dVar9;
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
    param_1[1] = (param_2[9] - param_2[6]) * dVar11;
    param_1[2] = (param_2[2] - param_2[8]) * dVar11;
    param_1[3] = (param_2[4] - param_2[1]) * dVar11;
  }
  return param_1;
}



/* 14006c0c0  seVive::vfunction8  size=14 */

/* [analysis] engine; 14 bytes, 3 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction8(seVive *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((longlong)&this[0x220].seVive_data.offset_0x8 + 4) = param_1;
  *(undefined4 *)&this[0x220].seVive_data.offset_0x10 = param_2;
  return;
}



/* 14006c0d0  FUN_14006c0d0  size=58 */

/* [analysis] engine; 58 bytes, 12 instrs, 1 branches; api: VR_GetGenericInterface (OPENVR_API.DLL);
   text: "IVROverlay_026"; callers: 2, callees: 1 */

void FUN_14006c0d0(void)

{
  undefined1 local_res8 [32];
  
  FUN_14006c110(&DAT_141a0ec00);
  if (DAT_141a0ec28 == 0) {
    DAT_141a0ec28 = VR_GetGenericInterface("IVROverlay_026",local_res8);
  }
  return;
}



/* 14006c110  FUN_14006c110  size=134 */

/* [analysis] engine; 134 bytes, 32 instrs, 1 branches; api: VR_GetInitToken (OPENVR_API.DLL);
   callers: 18, callees: 0 */

void FUN_14006c110(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = VR_GetInitToken();
  if (DAT_141a0eca0 != iVar1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[4] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[7] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    DAT_141a0eca0 = VR_GetInitToken();
  }
  return;
}



/* 14006c1a0  FUN_14006c1a0  size=102 */

/* [analysis] engine; 102 bytes, 25 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_14006c1a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  FUN_1402e6ce0(param_1 + 9);
  param_1[0x1e] = 0;
  *(uint *)(param_1 + 0x1f) = *(uint *)(param_1 + 0x1f) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0xfc) = *(byte *)((longlong)param_1 + 0xfc) & 0xfe;
  return param_1;
}



/* 14006c210  FUN_14006c210  size=106 */

/* [analysis] engine; 106 bytes, 28 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_14006c210(longlong param_1)

{
  FUN_1405e0420();
  if (*(longlong *)(param_1 + 0xf0) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0x60) = 0;
  FUN_14001b7b0(param_1 + 0x88);
  if (*(longlong *)(param_1 + 0x78) != 0) {
    (*DAT_140800db8)();
  }
  FUN_140331260(param_1 + 0x20);
  FUN_14001b7b0(param_1);
  return;
}



/* 14006c400  FUN_14006c400  size=972 */

/* [analysis] engine; 972 bytes, 290 instrs, 38 branches; callers: 1, callees: 0 */

ulonglong FUN_14006c400(longlong *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  longlong lVar16;
  
  puVar5 = (undefined8 *)param_1[5];
  lVar16 = puVar5[1];
  puVar13 = (undefined1 *)*puVar5;
  *(undefined1 *)(param_1 + 0x25) = param_2;
  *(undefined1 *)((longlong)param_1 + 0x129) = param_3;
  *(undefined1 *)((longlong)param_1 + 0x12a) = param_4;
  if (lVar16 == 0) {
    uVar8 = (*(code *)puVar5[3])();
    if ((char)uVar8 != '\0') {
      puVar13 = (undefined1 *)*puVar5;
      lVar16 = puVar5[1];
      goto LAB_14006c458;
    }
LAB_14006c7c8:
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  else {
LAB_14006c458:
    uVar2 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      uVar8 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar8 == '\0') goto LAB_14006c7c8;
      puVar13 = (undefined1 *)*puVar5;
      lVar16 = puVar5[1];
    }
    uVar3 = *puVar13;
    pbVar14 = puVar13 + 1;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      uVar8 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar8 == '\0') goto LAB_14006c7c8;
      pbVar14 = (byte *)*puVar5;
      lVar16 = puVar5[1];
    }
    pbVar15 = pbVar14 + 1;
    *(uint *)(param_1 + 0x23) = (uint)*pbVar14;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      uVar8 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar8 == '\0') goto LAB_14006c7c8;
      pbVar15 = (byte *)*puVar5;
      lVar16 = puVar5[1];
    }
    pbVar14 = pbVar15 + 1;
    *(uint *)((longlong)param_1 + 0x34) = (uint)*pbVar15 << 8;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      uVar8 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar8 == '\0') goto LAB_14006c7c8;
      pbVar14 = (byte *)*puVar5;
      lVar16 = puVar5[1];
    }
    pbVar15 = pbVar14 + 1;
    *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + (uint)*pbVar14;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      uVar8 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar8 == '\0') goto LAB_14006c7c8;
      pbVar15 = (byte *)*puVar5;
      lVar16 = puVar5[1];
    }
    plVar1 = param_1 + 6;
    pbVar14 = pbVar15 + 1;
    *(uint *)plVar1 = (uint)*pbVar15 << 8;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      uVar8 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar8 == '\0') goto LAB_14006c7c8;
      pbVar14 = (byte *)*puVar5;
      lVar16 = puVar5[1];
    }
    pbVar15 = pbVar14 + 1;
    *(uint *)plVar1 = (int)*plVar1 + (uint)*pbVar14;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      uVar8 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar8 == '\0') goto LAB_14006c7c8;
      pbVar15 = (byte *)*puVar5;
      lVar16 = puVar5[1];
    }
    lVar9 = *param_1;
    lVar16 = lVar16 + -1;
    *(uint *)(param_1 + 7) = (uint)*pbVar15;
    pbVar15 = pbVar15 + 1;
    *(undefined4 *)(lVar9 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x21c);
    *(int *)(lVar9 + 0x30) = (int)param_1[6];
    *(undefined4 *)(lVar9 + 0x34) = *(undefined4 *)((longlong)param_1 + 0x34);
    *(int *)(lVar9 + 0x38) = (int)param_1[7];
    *(undefined4 *)(*param_1 + 0x28) = 0x66;
    (**(code **)(*param_1 + 8))(param_1,1);
    if (*(char *)(param_1[0x49] + 0x19) != '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x3d;
      (**(code **)*param_1)(param_1);
    }
    if (((*(int *)((longlong)param_1 + 0x34) == 0) || ((int)param_1[6] == 0)) ||
       ((int)param_1[7] < 1)) {
      *(undefined4 *)(*param_1 + 0x28) = 0x21;
      (**(code **)*param_1)(param_1);
    }
    plVar1 = param_1 + 7;
    iVar7 = (int)*plVar1;
    if (CONCAT11(uVar2,uVar3) - 8 != iVar7 * 3) {
      *(undefined4 *)(*param_1 + 0x28) = 0xc;
      (**(code **)*param_1)(param_1);
      iVar7 = (int)*plVar1;
    }
    if (param_1[0x24] == 0) {
      lVar9 = (**(code **)param_1[1])(param_1,1,(longlong)iVar7 * 0x60);
      param_1[0x24] = lVar9;
    }
    uVar12 = 0;
    if (0 < (int)*plVar1) {
      do {
        if (lVar16 == 0) {
          uVar8 = (*(code *)puVar5[3])(param_1);
          if ((char)uVar8 == '\0') goto LAB_14006c7c8;
          pbVar15 = (byte *)*puVar5;
          lVar16 = puVar5[1];
        }
        uVar10 = (uint)*pbVar15;
        lVar16 = lVar16 + -1;
        puVar11 = (uint *)param_1[0x24];
        pbVar14 = pbVar15 + 1;
        iVar7 = 0;
        if (0 < (int)uVar12) {
LAB_14006c6b3:
          if ((uint)*pbVar15 != *puVar11) goto code_r0x00014006c6b7;
          uVar10 = *(uint *)param_1[0x24];
          puVar11 = (uint *)param_1[0x24] + 0x18;
          if (1 < (int)uVar12) {
            uVar8 = (ulonglong)(uVar12 - 1);
            do {
              uVar6 = *puVar11;
              if ((int)*puVar11 <= (int)uVar10) {
                uVar6 = uVar10;
              }
              uVar10 = uVar6;
              puVar11 = puVar11 + 0x18;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          uVar10 = uVar10 + 1;
        }
LAB_14006c6f5:
        *puVar11 = uVar10;
        puVar11[1] = uVar12;
        if (lVar16 == 0) {
          uVar8 = (*(code *)puVar5[3])(param_1);
          if ((char)uVar8 == '\0') goto LAB_14006c7c8;
          pbVar14 = (byte *)*puVar5;
          lVar16 = puVar5[1];
        }
        bVar4 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        puVar11[2] = (uint)(bVar4 >> 4);
        puVar11[3] = bVar4 & 0xf;
        lVar16 = lVar16 + -1;
        if (lVar16 == 0) {
          uVar8 = (*(code *)puVar5[3])(param_1);
          if ((char)uVar8 == '\0') goto LAB_14006c7c8;
          pbVar14 = (byte *)*puVar5;
          lVar16 = puVar5[1];
        }
        puVar11[4] = (uint)*pbVar14;
        lVar16 = lVar16 + -1;
        pbVar15 = pbVar14 + 1;
        lVar9 = *param_1;
        *(uint *)(lVar9 + 0x2c) = *puVar11;
        *(uint *)(lVar9 + 0x30) = puVar11[2];
        *(uint *)(lVar9 + 0x34) = puVar11[3];
        *(uint *)(lVar9 + 0x38) = puVar11[4];
        *(undefined4 *)(*param_1 + 0x28) = 0x67;
        (**(code **)(*param_1 + 8))(param_1,1);
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < (int)*plVar1);
    }
    lVar9 = param_1[0x49];
    *(undefined1 *)(lVar9 + 0x19) = 1;
    uVar8 = CONCAT71((int7)((ulonglong)lVar9 >> 8),1);
    *puVar5 = pbVar15;
    puVar5[1] = lVar16;
  }
  return uVar8;
code_r0x00014006c6b7:
  iVar7 = iVar7 + 1;
  puVar11 = puVar11 + 0x18;
  if ((int)uVar12 <= iVar7) goto LAB_14006c6f5;
  goto LAB_14006c6b3;
}



/* 14006c7d0  FUN_14006c7d0  size=935 */

/* [analysis] engine; 935 bytes, 270 instrs, 35 branches; callers: 1, callees: 1 */

ulonglong FUN_14006c7d0(longlong *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  longlong lVar15;
  uint *puVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong lVar19;
  
  puVar5 = (undefined8 *)param_1[5];
  puVar12 = (undefined1 *)*puVar5;
  lVar15 = puVar5[1];
  if (*(char *)(param_1[0x49] + 0x19) == '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x3c;
    strncpy((char *)(*param_1 + 0x2c),&DAT_140764018,0x50);
    (**(code **)*param_1)(param_1);
  }
  if (lVar15 == 0) {
    uVar9 = (*(code *)puVar5[3])(param_1);
    if ((char)uVar9 != '\0') {
      puVar12 = (undefined1 *)*puVar5;
      lVar15 = puVar5[1];
      goto LAB_14006c854;
    }
LAB_14006cac9:
    uVar9 = uVar9 & 0xffffffffffffff00;
  }
  else {
LAB_14006c854:
    uVar1 = *puVar12;
    puVar12 = puVar12 + 1;
    lVar15 = lVar15 + -1;
    if (lVar15 == 0) {
      uVar9 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar9 == '\0') goto LAB_14006cac9;
      puVar12 = (undefined1 *)*puVar5;
      lVar15 = puVar5[1];
    }
    uVar2 = *puVar12;
    pbVar13 = puVar12 + 1;
    lVar15 = lVar15 + -1;
    if (lVar15 == 0) {
      uVar9 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar9 == '\0') goto LAB_14006cac9;
      pbVar13 = (byte *)*puVar5;
      lVar15 = puVar5[1];
    }
    bVar3 = *pbVar13;
    lVar15 = lVar15 + -1;
    pbVar13 = pbVar13 + 1;
    *(undefined4 *)(*param_1 + 0x28) = 0x69;
    *(uint *)(*param_1 + 0x2c) = (uint)bVar3;
    (**(code **)(*param_1 + 8))(param_1,1);
    if (((CONCAT11(uVar1,uVar2) != (ushort)((ushort)bVar3 * 2 + 6)) || (4 < bVar3)) ||
       ((bVar3 == 0 && (*(char *)((longlong)param_1 + 0x129) == '\0')))) {
      *(undefined4 *)(*param_1 + 0x28) = 0xc;
      (**(code **)*param_1)();
    }
    *(uint *)(param_1 + 0x34) = (uint)bVar3;
    if (bVar3 != 0) {
      lVar19 = 0;
      plVar18 = param_1 + 0x35;
      do {
        if (lVar15 == 0) {
          uVar9 = (*(code *)puVar5[3])();
          if ((char)uVar9 == '\0') goto LAB_14006cac9;
          pbVar13 = (byte *)*puVar5;
          lVar15 = puVar5[1];
        }
        uVar8 = (uint)*pbVar13;
        lVar15 = lVar15 + -1;
        pbVar14 = pbVar13 + 1;
        lVar17 = 0;
        if (0 < lVar19) {
          plVar11 = param_1 + 0x35;
LAB_14006c960:
          if ((uint)*pbVar13 != *(uint *)*plVar11) goto code_r0x00014006c967;
          iVar10 = *(int *)param_1[0x35];
          if (1 < lVar19) {
            plVar11 = param_1 + 0x36;
            lVar17 = lVar19 + -1;
            do {
              piVar6 = (int *)*plVar11;
              plVar11 = plVar11 + 1;
              iVar7 = *piVar6;
              if (*piVar6 <= iVar10) {
                iVar7 = iVar10;
              }
              iVar10 = iVar7;
              lVar17 = lVar17 + -1;
            } while (lVar17 != 0);
          }
          uVar8 = iVar10 + 1;
        }
LAB_14006c9a8:
        iVar10 = 0;
        puVar16 = (uint *)param_1[0x24];
        if (0 < (int)param_1[7]) {
          do {
            if (uVar8 == *puVar16) goto LAB_14006c9e1;
            iVar10 = iVar10 + 1;
            puVar16 = puVar16 + 0x18;
          } while (iVar10 < (int)param_1[7]);
        }
        *(undefined4 *)(*param_1 + 0x28) = 4;
        *(uint *)(*param_1 + 0x2c) = uVar8;
        (**(code **)*param_1)(param_1);
LAB_14006c9e1:
        *plVar18 = (longlong)puVar16;
        if (lVar15 == 0) {
          uVar9 = (*(code *)puVar5[3])(param_1);
          if ((char)uVar9 == '\0') goto LAB_14006cac9;
          pbVar14 = (byte *)*puVar5;
          lVar15 = puVar5[1];
        }
        bVar4 = *pbVar14;
        lVar15 = lVar15 + -1;
        puVar16[5] = (uint)(bVar4 >> 4);
        pbVar13 = pbVar14 + 1;
        puVar16[6] = bVar4 & 0xf;
        lVar17 = *param_1;
        *(uint *)(lVar17 + 0x2c) = *puVar16;
        *(uint *)(lVar17 + 0x30) = puVar16[5];
        *(uint *)(lVar17 + 0x34) = puVar16[6];
        *(undefined4 *)(*param_1 + 0x28) = 0x6a;
        (**(code **)(*param_1 + 8))(param_1,1);
        lVar19 = lVar19 + 1;
        plVar18 = plVar18 + 1;
      } while (lVar19 < (longlong)(ulonglong)bVar3);
    }
    if (lVar15 == 0) {
      uVar9 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar9 == '\0') goto LAB_14006cac9;
      pbVar13 = (byte *)*puVar5;
      lVar15 = puVar5[1];
    }
    pbVar14 = pbVar13 + 1;
    *(uint *)((longlong)param_1 + 0x1fc) = (uint)*pbVar13;
    lVar15 = lVar15 + -1;
    if (lVar15 == 0) {
      uVar9 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar9 == '\0') goto LAB_14006cac9;
      pbVar14 = (byte *)*puVar5;
      lVar15 = puVar5[1];
    }
    pbVar13 = pbVar14 + 1;
    *(uint *)(param_1 + 0x40) = (uint)*pbVar14;
    lVar15 = lVar15 + -1;
    if (lVar15 == 0) {
      uVar9 = (*(code *)puVar5[3])(param_1);
      if ((char)uVar9 == '\0') goto LAB_14006cac9;
      pbVar13 = (byte *)*puVar5;
      lVar15 = puVar5[1];
    }
    bVar4 = *pbVar13;
    *(uint *)((longlong)param_1 + 0x204) = (uint)(bVar4 >> 4);
    *(uint *)(param_1 + 0x41) = bVar4 & 0xf;
    lVar19 = *param_1;
    *(undefined4 *)(lVar19 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x1fc);
    *(int *)(lVar19 + 0x30) = (int)param_1[0x40];
    *(undefined4 *)(lVar19 + 0x34) = *(undefined4 *)((longlong)param_1 + 0x204);
    *(int *)(lVar19 + 0x38) = (int)param_1[0x41];
    *(undefined4 *)(*param_1 + 0x28) = 0x6b;
    (**(code **)(*param_1 + 8))(param_1,1);
    lVar19 = param_1[0x49];
    *(undefined4 *)(lVar19 + 0x1c) = 0;
    if (bVar3 != 0) {
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + 1;
    }
    *puVar5 = pbVar13 + 1;
    uVar9 = CONCAT71((int7)((ulonglong)lVar19 >> 8),1);
    puVar5[1] = lVar15 + -1;
  }
  return uVar9;
code_r0x00014006c967:
  lVar17 = lVar17 + 1;
  plVar11 = plVar11 + 1;
  if (lVar19 <= lVar17) goto LAB_14006c9a8;
  goto LAB_14006c960;
}



/* 14006cb80  FUN_14006cb80  size=470 */

/* [analysis] engine; 470 bytes, 133 instrs, 17 branches; callers: 1, callees: 0 */

undefined8 FUN_14006cb80(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  
  puVar3 = (undefined8 *)param_1[5];
  lVar8 = puVar3[1];
  if (lVar8 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 != '\0') {
      lVar8 = puVar3[1];
      goto LAB_14006cbc0;
    }
LAB_14006cd52:
    uVar5 = 0;
  }
  else {
LAB_14006cbc0:
    bVar1 = *(byte *)*puVar3;
    pbVar6 = (byte *)*puVar3 + 1;
    lVar8 = lVar8 + -1;
    if (lVar8 == 0) {
      cVar4 = (*(code *)puVar3[3])(param_1);
      if (cVar4 == '\0') goto LAB_14006cd52;
      pbVar6 = (byte *)*puVar3;
      lVar8 = puVar3[1];
    }
    lVar8 = lVar8 + -1;
    pbVar7 = pbVar6 + 1;
    iVar9 = (*pbVar6 - 2) + (uint)bVar1 * 0x100;
    if (0 < iVar9) {
      do {
        if (lVar8 == 0) {
          cVar4 = (*(code *)puVar3[3])(param_1);
          if (cVar4 == '\0') goto LAB_14006cd52;
          pbVar7 = (byte *)*puVar3;
          lVar8 = puVar3[1];
        }
        bVar1 = *pbVar7;
        uVar10 = (ulonglong)bVar1;
        pbVar7 = pbVar7 + 1;
        lVar8 = lVar8 + -1;
        if (lVar8 == 0) {
          cVar4 = (*(code *)puVar3[3])(param_1);
          if (cVar4 == '\0') goto LAB_14006cd52;
          pbVar7 = (byte *)*puVar3;
          lVar8 = puVar3[1];
        }
        bVar2 = *pbVar7;
        lVar8 = lVar8 + -1;
        pbVar7 = pbVar7 + 1;
        iVar9 = iVar9 + -2;
        *(undefined4 *)(*param_1 + 0x28) = 0x51;
        *(uint *)(*param_1 + 0x2c) = (uint)bVar1;
        *(uint *)(*param_1 + 0x30) = (uint)bVar2;
        (**(code **)(*param_1 + 8))(param_1,1);
        if (bVar1 < 0x20) {
          if (bVar1 < 0x10) {
            *(byte *)((longlong)param_1 + uVar10 + 299) = bVar2 & 0xf;
            *(byte *)((longlong)param_1 + uVar10 + 0x13b) = bVar2 >> 4;
            if (bVar2 >> 4 < (bVar2 & 0xf)) {
              *(undefined4 *)(*param_1 + 0x28) = 0x1e;
              *(uint *)(*param_1 + 0x2c) = (uint)bVar2;
              (**(code **)*param_1)(param_1);
            }
          }
          else {
            *(byte *)((longlong)param_1 + uVar10 + 0x13b) = bVar2;
          }
        }
        else {
          *(undefined4 *)(*param_1 + 0x28) = 0x1d;
          *(uint *)(*param_1 + 0x2c) = (uint)bVar1;
          (**(code **)*param_1)(param_1);
          *(byte *)((longlong)param_1 + uVar10 + 0x13b) = bVar2;
        }
      } while (0 < iVar9);
    }
    if (iVar9 != 0) {
      *(undefined4 *)(*param_1 + 0x28) = 0xc;
      (**(code **)*param_1)(param_1);
    }
    *puVar3 = pbVar7;
    uVar5 = 1;
    puVar3[1] = lVar8;
  }
  return uVar5;
}



/* 14006cd60  FUN_14006cd60  size=949 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 949 bytes, 260 instrs, 23 branches; callers: 1, callees: 2 */

undefined8 FUN_14006cd60(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  byte *pbVar14;
  longlong lVar15;
  longlong lVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  longlong *plVar21;
  undefined1 auStack_178 [32];
  byte local_158 [24];
  int local_140;
  byte local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_178;
  puVar3 = (undefined8 *)param_1[5];
  lVar15 = puVar3[1];
  if (lVar15 == 0) {
    cVar11 = (*(code *)puVar3[3])();
    if (cVar11 != '\0') {
      lVar15 = puVar3[1];
      goto LAB_14006cdb3;
    }
LAB_14006d111:
    uVar13 = 0;
  }
  else {
LAB_14006cdb3:
    bVar1 = *(byte *)*puVar3;
    pbVar14 = (byte *)*puVar3 + 1;
    lVar15 = lVar15 + -1;
    if (lVar15 == 0) {
      cVar11 = (*(code *)puVar3[3])(param_1);
      if (cVar11 == '\0') goto LAB_14006d111;
      pbVar14 = (byte *)*puVar3;
      lVar15 = puVar3[1];
    }
    lVar15 = lVar15 + -1;
    pbVar17 = pbVar14 + 1;
    iVar18 = (*pbVar14 - 2) + (uint)bVar1 * 0x100;
    while (0x10 < iVar18) {
      if (lVar15 == 0) {
        cVar11 = (*(code *)puVar3[3])(param_1);
        if (cVar11 == '\0') goto LAB_14006d111;
        pbVar17 = (byte *)*puVar3;
        lVar15 = puVar3[1];
      }
      bVar1 = *pbVar17;
      uVar19 = (uint)bVar1;
      lVar15 = lVar15 + -1;
      pbVar17 = pbVar17 + 1;
      *(undefined4 *)(*param_1 + 0x28) = 0x52;
      *(uint *)(*param_1 + 0x2c) = (uint)bVar1;
      (**(code **)(*param_1 + 8))(param_1,1);
      iVar20 = 0;
      local_158[0] = 0;
      lVar16 = 1;
      do {
        if (lVar15 == 0) {
          cVar11 = (*(code *)puVar3[3])(param_1);
          if (cVar11 == '\0') goto LAB_14006d111;
          pbVar17 = (byte *)*puVar3;
          lVar15 = puVar3[1];
        }
        bVar2 = *pbVar17;
        lVar15 = lVar15 + -1;
        local_158[lVar16] = bVar2;
        pbVar17 = pbVar17 + 1;
        lVar16 = lVar16 + 1;
        iVar20 = iVar20 + (uint)bVar2;
      } while (lVar16 < 0x11);
      lVar16 = *param_1;
      *(uint *)(lVar16 + 0x2c) = (uint)local_158[1];
      *(uint *)(lVar16 + 0x30) = (uint)local_158[2];
      *(uint *)(lVar16 + 0x34) = (uint)local_158[3];
      *(uint *)(lVar16 + 0x38) = (uint)local_158[4];
      *(uint *)(lVar16 + 0x3c) = (uint)local_158[5];
      *(uint *)(lVar16 + 0x40) = (uint)local_158[6];
      *(uint *)(lVar16 + 0x44) = (uint)local_158[7];
      *(uint *)(lVar16 + 0x48) = (uint)local_158[8];
      *(undefined4 *)(*param_1 + 0x28) = 0x58;
      local_140 = iVar18 + -0x11;
      (**(code **)(*param_1 + 8))(param_1,2);
      lVar16 = *param_1;
      *(uint *)(lVar16 + 0x2c) = (uint)local_158[9];
      *(uint *)(lVar16 + 0x30) = (uint)local_158[10];
      *(uint *)(lVar16 + 0x34) = (uint)local_158[0xb];
      *(uint *)(lVar16 + 0x38) = (uint)local_158[0xc];
      *(uint *)(lVar16 + 0x3c) = (uint)local_158[0xd];
      *(uint *)(lVar16 + 0x40) = (uint)local_158[0xe];
      *(uint *)(lVar16 + 0x44) = (uint)local_158[0xf];
      *(uint *)(lVar16 + 0x48) = (uint)local_158[0x10];
      *(undefined4 *)(*param_1 + 0x28) = 0x58;
      (**(code **)(*param_1 + 8))(param_1,2);
      if ((0x100 < iVar20) || (iVar18 + -0x11 < iVar20)) {
        *(undefined4 *)(*param_1 + 0x28) = 9;
        (**(code **)*param_1)(param_1);
      }
      FUN_1405f43a0(local_138,0,0x100);
      lVar16 = 0;
      if (0 < iVar20) {
        do {
          if (lVar15 == 0) {
            cVar11 = (*(code *)puVar3[3])(param_1);
            if (cVar11 == '\0') goto LAB_14006d111;
            pbVar17 = (byte *)*puVar3;
            lVar15 = puVar3[1];
          }
          lVar15 = lVar15 + -1;
          local_138[lVar16] = *pbVar17;
          pbVar17 = pbVar17 + 1;
          lVar16 = lVar16 + 1;
        } while (lVar16 < iVar20);
      }
      iVar18 = local_140 - iVar20;
      if ((bVar1 & 0x10) != 0) {
        uVar19 = bVar1 - 0x10;
      }
      lVar16 = 0x78;
      if ((bVar1 & 0x10) == 0) {
        lVar16 = 0xd8;
      }
      plVar21 = (longlong *)((longlong)param_1 + lVar16 + (ulonglong)bVar1 * 8);
      if (3 < uVar19) {
        *(undefined4 *)(*param_1 + 0x28) = 0x1f;
        *(uint *)(*param_1 + 0x2c) = uVar19;
        (**(code **)*param_1)(param_1);
      }
      puVar12 = (undefined8 *)*plVar21;
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)(**(code **)param_1[1])(param_1,0,0x112);
        *(undefined1 *)((longlong)puVar12 + 0x111) = 0;
        *plVar21 = (longlong)puVar12;
      }
      lVar16 = 2;
      *puVar12 = CONCAT17(local_158[7],
                          CONCAT16(local_158[6],
                                   CONCAT15(local_158[5],
                                            CONCAT14(local_158[4],
                                                     CONCAT13(local_158[3],
                                                              CONCAT12(local_158[2],
                                                                       CONCAT11(local_158[1],
                                                                                local_158[0])))))));
      puVar12[1] = CONCAT17(local_158[0xf],
                            CONCAT16(local_158[0xe],
                                     CONCAT15(local_158[0xd],
                                              CONCAT14(local_158[0xc],
                                                       CONCAT13(local_158[0xb],
                                                                CONCAT12(local_158[10],
                                                                         CONCAT11(local_158[9],
                                                                                  local_158[8]))))))
                           );
      *(byte *)(puVar12 + 2) = local_158[0x10];
      puVar12 = (undefined8 *)(*plVar21 + 0x11);
      pbVar14 = local_138;
      do {
        uVar13 = *(undefined8 *)(pbVar14 + 8);
        uVar8 = *(undefined8 *)(pbVar14 + 0x10);
        uVar9 = *(undefined8 *)(pbVar14 + 0x18);
        *puVar12 = *(undefined8 *)pbVar14;
        puVar12[1] = uVar13;
        uVar13 = *(undefined8 *)(pbVar14 + 0x20);
        uVar10 = *(undefined8 *)(pbVar14 + 0x28);
        puVar12[2] = uVar8;
        puVar12[3] = uVar9;
        uVar8 = *(undefined8 *)(pbVar14 + 0x30);
        uVar9 = *(undefined8 *)(pbVar14 + 0x38);
        puVar12[4] = uVar13;
        puVar12[5] = uVar10;
        uVar13 = *(undefined8 *)(pbVar14 + 0x40);
        uVar10 = *(undefined8 *)(pbVar14 + 0x48);
        puVar12[6] = uVar8;
        puVar12[7] = uVar9;
        uVar8 = *(undefined8 *)(pbVar14 + 0x50);
        uVar9 = *(undefined8 *)(pbVar14 + 0x58);
        puVar12[8] = uVar13;
        puVar12[9] = uVar10;
        uVar4 = *(undefined4 *)(pbVar14 + 0x60);
        uVar5 = *(undefined4 *)(pbVar14 + 100);
        uVar6 = *(undefined4 *)(pbVar14 + 0x68);
        uVar7 = *(undefined4 *)(pbVar14 + 0x6c);
        puVar12[10] = uVar8;
        puVar12[0xb] = uVar9;
        uVar13 = *(undefined8 *)(pbVar14 + 0x70);
        uVar8 = *(undefined8 *)(pbVar14 + 0x78);
        *(undefined4 *)(puVar12 + 0xc) = uVar4;
        *(undefined4 *)((longlong)puVar12 + 100) = uVar5;
        *(undefined4 *)(puVar12 + 0xd) = uVar6;
        *(undefined4 *)((longlong)puVar12 + 0x6c) = uVar7;
        puVar12[0xe] = uVar13;
        puVar12[0xf] = uVar8;
        lVar16 = lVar16 + -1;
        puVar12 = puVar12 + 0x10;
        pbVar14 = pbVar14 + 0x80;
      } while (lVar16 != 0);
    }
    if (iVar18 != 0) {
      *(undefined4 *)(*param_1 + 0x28) = 0xc;
      (**(code **)*param_1)(param_1);
    }
    *puVar3 = pbVar17;
    uVar13 = 1;
    puVar3[1] = lVar15;
  }
  return uVar13;
}



/* 14006d120  FUN_14006d120  size=917 */

/* [analysis] engine; 917 bytes, 260 instrs, 37 branches; callers: 1, callees: 0 */

undefined8 FUN_14006d120(longlong *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  ushort uVar9;
  longlong lVar10;
  uint uVar11;
  ushort *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int local_res8;
  
  puVar3 = (undefined8 *)param_1[5];
  lVar10 = puVar3[1];
  if (lVar10 == 0) {
    cVar5 = (*(code *)puVar3[3])();
    if (cVar5 != '\0') {
      lVar10 = puVar3[1];
      goto LAB_14006d156;
    }
LAB_14006d47c:
    uVar8 = 0;
  }
  else {
LAB_14006d156:
    bVar2 = *(byte *)*puVar3;
    pbVar13 = (byte *)*puVar3 + 1;
    lVar10 = lVar10 + -1;
    if (lVar10 == 0) {
      cVar5 = (*(code *)puVar3[3])(param_1);
      if (cVar5 == '\0') goto LAB_14006d47c;
      pbVar13 = (byte *)*puVar3;
      lVar10 = puVar3[1];
    }
    lVar10 = lVar10 + -1;
    pbVar14 = pbVar13 + 1;
    iVar17 = (*pbVar13 - 2) + (uint)bVar2 * 0x100;
    while (0 < iVar17) {
      iVar18 = iVar17 + -1;
      if (lVar10 == 0) {
        cVar5 = (*(code *)puVar3[3])(param_1);
        if (cVar5 == '\0') goto LAB_14006d47c;
        pbVar14 = (byte *)*puVar3;
        lVar10 = puVar3[1];
      }
      uVar15 = (uint)(*pbVar14 >> 4);
      uVar11 = *pbVar14 & 0xf;
      lVar10 = lVar10 + -1;
      pbVar14 = pbVar14 + 1;
      *(undefined4 *)(*param_1 + 0x28) = 0x53;
      *(uint *)(*param_1 + 0x2c) = uVar11;
      *(uint *)(*param_1 + 0x30) = uVar15;
      (**(code **)(*param_1 + 8))(param_1,1);
      if (3 < uVar11) {
        *(undefined4 *)(*param_1 + 0x28) = 0x20;
        *(uint *)(*param_1 + 0x2c) = uVar11;
        (**(code **)*param_1)(param_1);
      }
      puVar6 = (undefined4 *)param_1[(ulonglong)uVar11 + 0x17];
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)(**(code **)param_1[1])(param_1,0,0x82);
        *(undefined1 *)(puVar6 + 0x20) = 0;
        param_1[(ulonglong)uVar11 + 0x17] = (longlong)puVar6;
      }
      if (uVar15 == 0) {
        local_res8 = iVar18;
        if (iVar18 < 0x40) goto LAB_14006d29a;
        local_res8 = 0x40;
switchD_14006d2ec_caseD_5:
        puVar7 = (undefined4 *)&DAT_14067c890;
      }
      else {
        if (iVar18 < 0x80) {
          local_res8 = iVar18 >> 1;
LAB_14006d29a:
          *puVar6 = 0x10001;
          puVar6[1] = 0x10001;
          puVar6[2] = 0x10001;
          puVar6[3] = 0x10001;
          puVar6[4] = 0x10001;
          puVar6[5] = 0x10001;
          puVar6[6] = 0x10001;
          puVar6[7] = 0x10001;
          puVar6[8] = 0x10001;
          puVar6[9] = 0x10001;
          puVar6[10] = 0x10001;
          puVar6[0xb] = 0x10001;
          puVar6[0xc] = 0x10001;
          puVar6[0xd] = 0x10001;
          puVar6[0xe] = 0x10001;
          puVar6[0xf] = 0x10001;
          puVar6[0x10] = 0x10001;
          puVar6[0x11] = 0x10001;
          puVar6[0x12] = 0x10001;
          puVar6[0x13] = 0x10001;
          puVar6[0x14] = 0x10001;
          puVar6[0x15] = 0x10001;
          puVar6[0x16] = 0x10001;
          puVar6[0x17] = 0x10001;
          puVar6[0x18] = 0x10001;
          puVar6[0x19] = 0x10001;
          puVar6[0x1a] = 0x10001;
          puVar6[0x1b] = 0x10001;
          puVar6[0x1c] = 0x10001;
          puVar6[0x1d] = 0x10001;
          puVar6[0x1e] = 0x10001;
          puVar6[0x1f] = 0x10001;
        }
        else {
          local_res8 = 0x40;
        }
        switch(local_res8) {
        case 4:
          puVar7 = (undefined4 *)&DAT_14067cae0;
          break;
        default:
          goto switchD_14006d2ec_caseD_5;
        case 9:
          puVar7 = (undefined4 *)&DAT_14067c750;
          break;
        case 0x10:
          puVar7 = (undefined4 *)&DAT_14067c620;
          break;
        case 0x19:
          puVar7 = (undefined4 *)&DAT_14067c6a0;
          break;
        case 0x24:
          puVar7 = (undefined4 *)&DAT_14067c7c0;
          break;
        case 0x31:
          puVar7 = &DAT_14067c9d0;
        }
      }
      lVar16 = 0;
      if (0 < local_res8) {
        do {
          if (uVar15 == 0) {
            if (lVar10 == 0) {
              cVar5 = (*(code *)puVar3[3])(param_1);
              if (cVar5 == '\0') goto LAB_14006d47c;
              pbVar14 = (byte *)*puVar3;
              lVar10 = puVar3[1];
            }
            uVar9 = (ushort)*pbVar14;
          }
          else {
            if (lVar10 == 0) {
              cVar5 = (*(code *)puVar3[3])(param_1);
              if (cVar5 == '\0') goto LAB_14006d47c;
              pbVar14 = (byte *)*puVar3;
              lVar10 = puVar3[1];
            }
            bVar2 = *pbVar14;
            pbVar14 = pbVar14 + 1;
            lVar10 = lVar10 + -1;
            if (lVar10 == 0) {
              cVar5 = (*(code *)puVar3[3])(param_1);
              if (cVar5 == '\0') goto LAB_14006d47c;
              pbVar14 = (byte *)*puVar3;
              lVar10 = puVar3[1];
            }
            uVar9 = CONCAT11(bVar2,*pbVar14);
          }
          pbVar14 = pbVar14 + 1;
          lVar10 = lVar10 + -1;
          piVar1 = puVar7 + lVar16;
          lVar16 = lVar16 + 1;
          *(ushort *)((longlong)puVar6 + (longlong)*piVar1 * 2) = uVar9;
        } while (lVar16 < local_res8);
      }
      if (1 < *(int *)(*param_1 + 0x7c)) {
        puVar12 = (ushort *)(puVar6 + 1);
        lVar16 = 8;
        do {
          lVar4 = *param_1;
          *(uint *)(lVar4 + 0x2c) = (uint)puVar12[-2];
          *(uint *)(lVar4 + 0x30) = (uint)puVar12[-1];
          *(uint *)(lVar4 + 0x34) = (uint)*puVar12;
          *(uint *)(lVar4 + 0x38) = (uint)puVar12[1];
          *(uint *)(lVar4 + 0x3c) = (uint)puVar12[2];
          *(uint *)(lVar4 + 0x40) = (uint)puVar12[3];
          *(uint *)(lVar4 + 0x44) = (uint)puVar12[4];
          *(uint *)(lVar4 + 0x48) = (uint)puVar12[5];
          *(undefined4 *)(*param_1 + 0x28) = 0x5f;
          (**(code **)(*param_1 + 8))(param_1,2);
          puVar12 = puVar12 + 8;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      iVar17 = (iVar18 - local_res8) - local_res8;
      if (uVar15 == 0) {
        iVar17 = iVar18 - local_res8;
      }
    }
    if (iVar17 != 0) {
      *(undefined4 *)(*param_1 + 0x28) = 0xc;
      (**(code **)*param_1)(param_1);
    }
    *puVar3 = pbVar14;
    uVar8 = 1;
    puVar3[1] = lVar10;
  }
  return uVar8;
}



/* 14006d510  FUN_14006d510  size=1292 */

/* [analysis] engine; 1292 bytes, 390 instrs, 67 branches; callers: 1, callees: 1 */

undefined8 FUN_14006d510(longlong *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  puVar2 = (undefined8 *)param_1[5];
  pbVar5 = (byte *)*puVar2;
  lVar4 = puVar2[1];
  if (*(char *)(param_1[0x49] + 0x19) == '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x3c;
    strncpy((char *)(*param_1 + 0x2c),&DAT_140763f68,0x50);
    (**(code **)*param_1)(param_1);
  }
  if (2 < (int)param_1[7]) {
    if (lVar4 == 0) {
      cVar3 = (*(code *)puVar2[3])(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      pbVar5 = (byte *)*puVar2;
      lVar4 = puVar2[1];
    }
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    lVar4 = lVar4 + -1;
    if (lVar4 == 0) {
      cVar3 = (*(code *)puVar2[3])(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      pbVar5 = (byte *)*puVar2;
      lVar4 = puVar2[1];
    }
    lVar4 = lVar4 + -1;
    pbVar6 = pbVar5 + 1;
    if (CONCAT11(bVar1,*pbVar5) != 0x18) {
      *(undefined4 *)(*param_1 + 0x28) = 0xc;
      (**(code **)*param_1)(param_1);
    }
    if (lVar4 == 0) {
      cVar3 = (*(code *)puVar2[3])(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      pbVar6 = (byte *)*puVar2;
      lVar4 = puVar2[1];
    }
    lVar4 = lVar4 + -1;
    pbVar7 = pbVar6 + 1;
    if (*pbVar6 != 0xd) {
      *(undefined4 *)(*param_1 + 0x28) = 0x46;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x21c);
      (**(code **)*param_1)(param_1);
    }
    if (lVar4 == 0) {
      cVar3 = (*(code *)puVar2[3])(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      pbVar7 = (byte *)*puVar2;
      lVar4 = puVar2[1];
    }
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    lVar4 = lVar4 + -1;
    if (lVar4 == 0) {
      cVar3 = (*(code *)puVar2[3])(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      pbVar7 = (byte *)*puVar2;
      lVar4 = puVar2[1];
    }
    lVar4 = lVar4 + -1;
    pbVar5 = pbVar7 + 1;
    if (CONCAT11(bVar1,*pbVar7) == 0xff) {
      if (lVar4 == 0) {
        cVar3 = (*(code *)puVar2[3])(param_1);
        if (cVar3 == '\0') {
          return 0;
        }
        pbVar5 = (byte *)*puVar2;
        lVar4 = puVar2[1];
      }
      bVar1 = *pbVar5;
      lVar4 = lVar4 + -1;
      pbVar5 = pbVar5 + 1;
      if (bVar1 == 3) {
        if (lVar4 == 0) {
          cVar3 = (*(code *)puVar2[3])(param_1);
          if (cVar3 == '\0') {
            return 0;
          }
          pbVar5 = (byte *)*puVar2;
          lVar4 = puVar2[1];
        }
        bVar1 = *pbVar5;
        lVar4 = lVar4 + -1;
        pbVar5 = pbVar5 + 1;
        if ((uint)bVar1 == *(uint *)(param_1[0x24] + 0x60)) {
          if (lVar4 == 0) {
            cVar3 = (*(code *)puVar2[3])(param_1);
            if (cVar3 == '\0') {
              return 0;
            }
            pbVar5 = (byte *)*puVar2;
            lVar4 = puVar2[1];
          }
          bVar1 = *pbVar5;
          lVar4 = lVar4 + -1;
          pbVar5 = pbVar5 + 1;
          if ((uint)bVar1 == *(uint *)param_1[0x24]) {
            if (lVar4 == 0) {
              cVar3 = (*(code *)puVar2[3])(param_1);
              if (cVar3 == '\0') {
                return 0;
              }
              pbVar5 = (byte *)*puVar2;
              lVar4 = puVar2[1];
            }
            bVar1 = *pbVar5;
            lVar4 = lVar4 + -1;
            pbVar5 = pbVar5 + 1;
            if ((uint)bVar1 == *(uint *)(param_1[0x24] + 0xc0)) {
              if (lVar4 == 0) {
                cVar3 = (*(code *)puVar2[3])(param_1);
                if (cVar3 == '\0') {
                  return 0;
                }
                pbVar5 = (byte *)*puVar2;
                lVar4 = puVar2[1];
              }
              bVar1 = *pbVar5;
              lVar4 = lVar4 + -1;
              pbVar5 = pbVar5 + 1;
              if (bVar1 == 0x80) {
                if (lVar4 == 0) {
                  cVar3 = (*(code *)puVar2[3])(param_1);
                  if (cVar3 == '\0') {
                    return 0;
                  }
                  pbVar5 = (byte *)*puVar2;
                  lVar4 = puVar2[1];
                }
                bVar1 = *pbVar5;
                pbVar6 = pbVar5 + 1;
                lVar4 = lVar4 + -1;
                if (lVar4 == 0) {
                  cVar3 = (*(code *)puVar2[3])(param_1);
                  if (cVar3 == '\0') {
                    return 0;
                  }
                  pbVar6 = (byte *)*puVar2;
                  lVar4 = puVar2[1];
                }
                lVar4 = lVar4 + -1;
                pbVar5 = pbVar6 + 1;
                if (CONCAT11(bVar1,*pbVar6) == 0) {
                  if (lVar4 == 0) {
                    cVar3 = (*(code *)puVar2[3])(param_1);
                    if (cVar3 == '\0') {
                      return 0;
                    }
                    pbVar5 = (byte *)*puVar2;
                    lVar4 = puVar2[1];
                  }
                  bVar1 = *pbVar5;
                  pbVar6 = pbVar5 + 1;
                  lVar4 = lVar4 + -1;
                  if (lVar4 == 0) {
                    cVar3 = (*(code *)puVar2[3])(param_1);
                    if (cVar3 == '\0') {
                      return 0;
                    }
                    pbVar6 = (byte *)*puVar2;
                    lVar4 = puVar2[1];
                  }
                  lVar4 = lVar4 + -1;
                  pbVar5 = pbVar6 + 1;
                  if (CONCAT11(bVar1,*pbVar6) == 0) {
                    if (lVar4 == 0) {
                      cVar3 = (*(code *)puVar2[3])(param_1);
                      if (cVar3 == '\0') {
                        return 0;
                      }
                      pbVar5 = (byte *)*puVar2;
                      lVar4 = puVar2[1];
                    }
                    bVar1 = *pbVar5;
                    lVar4 = lVar4 + -1;
                    pbVar5 = pbVar5 + 1;
                    if (bVar1 == 0) {
                      if (lVar4 == 0) {
                        cVar3 = (*(code *)puVar2[3])(param_1);
                        if (cVar3 == '\0') {
                          return 0;
                        }
                        pbVar5 = (byte *)*puVar2;
                        lVar4 = puVar2[1];
                      }
                      bVar1 = *pbVar5;
                      pbVar6 = pbVar5 + 1;
                      lVar4 = lVar4 + -1;
                      if (lVar4 == 0) {
                        cVar3 = (*(code *)puVar2[3])(param_1);
                        if (cVar3 == '\0') {
                          return 0;
                        }
                        pbVar6 = (byte *)*puVar2;
                        lVar4 = puVar2[1];
                      }
                      lVar4 = lVar4 + -1;
                      pbVar5 = pbVar6 + 1;
                      if (CONCAT11(bVar1,*pbVar6) == 1) {
                        if (lVar4 == 0) {
                          cVar3 = (*(code *)puVar2[3])(param_1);
                          if (cVar3 == '\0') {
                            return 0;
                          }
                          pbVar5 = (byte *)*puVar2;
                          lVar4 = puVar2[1];
                        }
                        bVar1 = *pbVar5;
                        pbVar6 = pbVar5 + 1;
                        lVar4 = lVar4 + -1;
                        if (lVar4 == 0) {
                          cVar3 = (*(code *)puVar2[3])(param_1);
                          if (cVar3 == '\0') {
                            return 0;
                          }
                          pbVar6 = (byte *)*puVar2;
                          lVar4 = puVar2[1];
                        }
                        lVar4 = lVar4 + -1;
                        pbVar5 = pbVar6 + 1;
                        if (CONCAT11(bVar1,*pbVar6) == 0) {
                          if (lVar4 == 0) {
                            cVar3 = (*(code *)puVar2[3])(param_1);
                            if (cVar3 == '\0') {
                              return 0;
                            }
                            pbVar5 = (byte *)*puVar2;
                            lVar4 = puVar2[1];
                          }
                          bVar1 = *pbVar5;
                          lVar4 = lVar4 + -1;
                          pbVar5 = pbVar5 + 1;
                          if (bVar1 == 0) {
                            if (lVar4 == 0) {
                              cVar3 = (*(code *)puVar2[3])(param_1);
                              if (cVar3 == '\0') {
                                return 0;
                              }
                              pbVar5 = (byte *)*puVar2;
                              lVar4 = puVar2[1];
                            }
                            bVar1 = *pbVar5;
                            pbVar6 = pbVar5 + 1;
                            lVar4 = lVar4 + -1;
                            if (lVar4 == 0) {
                              cVar3 = (*(code *)puVar2[3])(param_1);
                              if (cVar3 == '\0') {
                                return 0;
                              }
                              pbVar6 = (byte *)*puVar2;
                              lVar4 = puVar2[1];
                            }
                            lVar4 = lVar4 + -1;
                            pbVar5 = pbVar6 + 1;
                            if (CONCAT11(bVar1,*pbVar6) == 1) {
                              if (lVar4 == 0) {
                                cVar3 = (*(code *)puVar2[3])(param_1);
                                if (cVar3 == '\0') {
                                  return 0;
                                }
                                pbVar5 = (byte *)*puVar2;
                                lVar4 = puVar2[1];
                              }
                              bVar1 = *pbVar5;
                              pbVar6 = pbVar5 + 1;
                              lVar4 = lVar4 + -1;
                              if (lVar4 == 0) {
                                cVar3 = (*(code *)puVar2[3])(param_1);
                                if (cVar3 == '\0') {
                                  return 0;
                                }
                                pbVar6 = (byte *)*puVar2;
                                lVar4 = puVar2[1];
                              }
                              lVar4 = lVar4 + -1;
                              pbVar5 = pbVar6 + 1;
                              if (CONCAT11(bVar1,*pbVar6) == 0) goto LAB_14006d9f0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(*param_1 + 0x28) = 0x1c;
  (**(code **)*param_1)(param_1);
LAB_14006d9f0:
  *(undefined4 *)((longlong)param_1 + 0x16c) = 1;
  *puVar2 = pbVar5;
  puVar2[1] = lVar4;
  return 1;
}



/* 14006da20  FUN_14006da20  size=643 */

/* [analysis] engine; 643 bytes, 162 instrs, 24 branches; callers: 1, callees: 0 */

void FUN_14006da20(longlong *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  longlong lVar2;
  
  param_4 = param_3 + param_4;
  if (param_3 < 0xe) {
    if (5 < param_3) goto LAB_14006dbd7;
  }
  else if (*param_2 == 'J') {
    if ((((param_2[1] == 'F') && (param_2[2] == 'I')) && (param_2[3] == 'F')) &&
       (param_2[4] == '\0')) {
      *(undefined1 *)(param_1 + 0x2c) = 1;
      cVar1 = param_2[5];
      *(char *)((longlong)param_1 + 0x161) = cVar1;
      *(char *)((longlong)param_1 + 0x162) = param_2[6];
      *(char *)((longlong)param_1 + 0x163) = param_2[7];
      *(ushort *)((longlong)param_1 + 0x164) = CONCAT11(param_2[8],param_2[9]);
      *(ushort *)((longlong)param_1 + 0x166) = CONCAT11(param_2[10],param_2[0xb]);
      if ((cVar1 != '\x01') && (cVar1 != '\x02')) {
        *(undefined4 *)(*param_1 + 0x28) = 0x7a;
        *(uint *)(*param_1 + 0x2c) = (uint)*(byte *)((longlong)param_1 + 0x161);
        *(uint *)(*param_1 + 0x30) = (uint)*(byte *)((longlong)param_1 + 0x162);
        (**(code **)(*param_1 + 8))(param_1,0xffffffff);
      }
      lVar2 = *param_1;
      *(uint *)(lVar2 + 0x2c) = (uint)*(byte *)((longlong)param_1 + 0x161);
      *(uint *)(lVar2 + 0x30) = (uint)*(byte *)((longlong)param_1 + 0x162);
      *(uint *)(lVar2 + 0x34) = (uint)*(ushort *)((longlong)param_1 + 0x164);
      *(uint *)(lVar2 + 0x38) = (uint)*(ushort *)((longlong)param_1 + 0x166);
      *(uint *)(lVar2 + 0x3c) = (uint)*(byte *)((longlong)param_1 + 0x163);
      *(undefined4 *)(*param_1 + 0x28) = 0x59;
      (**(code **)(*param_1 + 8))(param_1,1);
      if (param_2[0xc] != '\0' || param_2[0xd] != '\0') {
        *(undefined4 *)(*param_1 + 0x28) = 0x5c;
        *(uint *)(*param_1 + 0x2c) = (uint)(byte)param_2[0xc];
        *(uint *)(*param_1 + 0x30) = (uint)(byte)param_2[0xd];
        (**(code **)(*param_1 + 8))(param_1,1);
      }
      if (param_4 + -0xe == (uint)(byte)param_2[0xd] * (uint)(byte)param_2[0xc] * 3) {
        return;
      }
      *(undefined4 *)(*param_1 + 0x28) = 0x5a;
      *(int *)(*param_1 + 0x2c) = param_4 + -0xe;
      lVar2 = *param_1;
      goto LAB_14006dc87;
    }
LAB_14006dbd7:
    if (((*param_2 == 'J') && (param_2[1] == 'F')) &&
       ((param_2[2] == 'X' && ((param_2[3] == 'X' && (param_2[4] == '\0')))))) {
      lVar2 = *param_1;
      cVar1 = param_2[5];
      if (cVar1 == '\x10') {
        *(undefined4 *)(lVar2 + 0x28) = 0x6e;
        *(int *)(*param_1 + 0x2c) = param_4;
        lVar2 = *param_1;
      }
      else if (cVar1 == '\x11') {
        *(undefined4 *)(lVar2 + 0x28) = 0x6f;
        *(int *)(*param_1 + 0x2c) = param_4;
        lVar2 = *param_1;
      }
      else if (cVar1 == '\x13') {
        *(undefined4 *)(lVar2 + 0x28) = 0x70;
        *(int *)(*param_1 + 0x2c) = param_4;
        lVar2 = *param_1;
      }
      else {
        *(undefined4 *)(lVar2 + 0x28) = 0x5b;
        *(uint *)(*param_1 + 0x2c) = (uint)(byte)param_2[5];
        *(int *)(*param_1 + 0x30) = param_4;
        lVar2 = *param_1;
      }
      goto LAB_14006dc87;
    }
  }
  *(undefined4 *)(*param_1 + 0x28) = 0x4f;
  *(int *)(*param_1 + 0x2c) = param_4;
  lVar2 = *param_1;
LAB_14006dc87:
  (**(code **)(lVar2 + 8))(param_1,1);
  return;
}



/* 14006dcb0  FUN_14006dcb0  size=236 */

/* [analysis] engine; 236 bytes, 60 instrs, 7 branches; callers: 1, callees: 0 */

void FUN_14006dcb0(longlong *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  longlong lVar6;
  
  if ((((param_3 < 0xc) || (*param_2 != 'A')) || (param_2[1] != 'd')) ||
     (((param_2[2] != 'o' || (param_2[3] != 'b')) || (param_2[4] != 'e')))) {
    *(undefined4 *)(*param_1 + 0x28) = 0x50;
    *(uint *)(*param_1 + 0x2c) = param_3 + param_4;
                    /* WARNING: Could not recover jumptable at 0x00014006dd99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))(param_1,1,*(code **)(*param_1 + 8));
    return;
  }
  cVar1 = param_2[8];
  cVar2 = param_2[7];
  lVar6 = *param_1;
  cVar3 = param_2[5];
  bVar4 = param_2[0xb];
  cVar5 = param_2[6];
  *(uint *)(lVar6 + 0x34) = (uint)CONCAT11(param_2[9],param_2[10]);
  *(uint *)(lVar6 + 0x2c) = (uint)CONCAT11(cVar3,cVar5);
  *(uint *)(lVar6 + 0x30) = (uint)CONCAT11(cVar2,cVar1);
  *(uint *)(lVar6 + 0x38) = (uint)bVar4;
  *(undefined4 *)(*param_1 + 0x28) = 0x4e;
  (**(code **)(*param_1 + 8))(param_1,1);
  *(byte *)((longlong)param_1 + 0x169) = bVar4;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  return;
}



/* 14006dda0  FUN_14006dda0  size=386 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 386 bytes, 118 instrs, 17 branches; callers: 0, callees: 3 */

undefined8 FUN_14006dda0(longlong *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_68 [40];
  byte local_40 [16];
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_68;
  puVar2 = (undefined8 *)param_1[5];
  lVar4 = puVar2[1];
  if (lVar4 == 0) {
    cVar3 = (*(code *)puVar2[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    lVar4 = puVar2[1];
  }
  bVar1 = *(byte *)*puVar2;
  pbVar7 = (byte *)*puVar2 + 1;
  lVar4 = lVar4 + -1;
  if (lVar4 == 0) {
    cVar3 = (*(code *)puVar2[3])(param_1);
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar7 = (byte *)*puVar2;
    lVar4 = puVar2[1];
  }
  lVar4 = lVar4 + -1;
  pbVar8 = pbVar7 + 1;
  uVar10 = (*pbVar7 - 2) + (uint)bVar1 * 0x100;
  uVar6 = 0;
  if ((int)uVar10 < 0xe) {
    if ((int)uVar10 < 1) {
      uVar9 = 0;
      goto LAB_14006de79;
    }
    uVar9 = uVar10;
  }
  else {
    uVar9 = 0xe;
  }
  do {
    if (lVar4 == 0) {
      cVar3 = (*(code *)puVar2[3])(param_1);
      if (cVar3 == '\0') {
        return 0;
      }
      pbVar8 = (byte *)*puVar2;
      lVar4 = puVar2[1];
    }
    lVar4 = lVar4 + -1;
    local_40[uVar6] = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar5 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar5;
  } while (uVar5 < uVar9);
LAB_14006de79:
  iVar11 = uVar10 - uVar9;
  if (*(int *)((longlong)param_1 + 0x21c) == 0xe0) {
    FUN_14006da20(param_1,local_40,uVar9,iVar11);
  }
  else if (*(int *)((longlong)param_1 + 0x21c) == 0xee) {
    FUN_14006dcb0(param_1,local_40,uVar9,iVar11);
  }
  else {
    *(undefined4 *)(*param_1 + 0x28) = 0x46;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x21c);
    (**(code **)*param_1)(param_1);
  }
  *puVar2 = pbVar8;
  puVar2[1] = lVar4;
  if (0 < iVar11) {
    (**(code **)(param_1[5] + 0x20))(param_1,iVar11);
  }
  return 1;
}



/* 14006df30  FUN_14006df30  size=244 */

/* [analysis] engine; 244 bytes, 77 instrs, 7 branches; callers: 1, callees: 0 */

undefined8 FUN_14006df30(longlong *param_1)

{
  byte bVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  byte *pbVar7;
  
  plVar2 = (longlong *)param_1[5];
  lVar6 = plVar2[1];
  if (lVar6 == 0) {
    cVar3 = (*(code *)plVar2[3])();
    if (cVar3 != '\0') {
      lVar6 = plVar2[1];
      goto LAB_14006df77;
    }
LAB_14006df9c:
    uVar4 = 0;
  }
  else {
LAB_14006df77:
    bVar1 = *(byte *)*plVar2;
    pbVar7 = (byte *)*plVar2 + 1;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) {
      cVar3 = (*(code *)plVar2[3])(param_1);
      if (cVar3 == '\0') goto LAB_14006df9c;
      pbVar7 = (byte *)*plVar2;
      lVar6 = plVar2[1];
    }
    iVar5 = (*pbVar7 - 2) + (uint)bVar1 * 0x100;
    *(undefined4 *)(*param_1 + 0x28) = 0x5d;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x21c);
    *(int *)(*param_1 + 0x30) = iVar5;
    (**(code **)(*param_1 + 8))(param_1,1);
    *plVar2 = (longlong)(pbVar7 + 1);
    plVar2[1] = lVar6 + -1;
    if (0 < iVar5) {
      (**(code **)(param_1[5] + 0x20))(param_1,iVar5);
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* 14006e030  FUN_14006e030  size=333 */

/* [analysis] engine; 333 bytes, 96 instrs, 13 branches; callers: 3, callees: 0 */

ulonglong FUN_14006e030(longlong *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar6;
  
  puVar3 = (undefined8 *)param_1[5];
  pbVar6 = (byte *)*puVar3;
  lVar5 = puVar3[1];
  do {
    if (lVar5 == 0) {
      uVar4 = (*(code *)puVar3[3])(param_1);
      if ((char)uVar4 == '\0') {
LAB_14006e10a:
        return uVar4 & 0xffffffffffffff00;
      }
      pbVar6 = (byte *)*puVar3;
      lVar5 = puVar3[1];
    }
    bVar1 = *pbVar6;
    while( true ) {
      pbVar6 = pbVar6 + 1;
      lVar5 = lVar5 + -1;
      if (bVar1 == 0xff) break;
      *(int *)(param_1[0x49] + 0x20) = *(int *)(param_1[0x49] + 0x20) + 1;
      *puVar3 = pbVar6;
      puVar3[1] = lVar5;
      if (lVar5 == 0) {
        uVar4 = (*(code *)puVar3[3])(param_1);
        if ((char)uVar4 == '\0') goto LAB_14006e10a;
        pbVar6 = (byte *)*puVar3;
        lVar5 = puVar3[1];
      }
      bVar1 = *pbVar6;
    }
    do {
      if (lVar5 == 0) {
        uVar4 = (*(code *)puVar3[3])(param_1);
        if ((char)uVar4 == '\0') goto LAB_14006e10a;
        pbVar6 = (byte *)*puVar3;
        lVar5 = puVar3[1];
      }
      bVar1 = *pbVar6;
      lVar5 = lVar5 + -1;
      pbVar6 = pbVar6 + 1;
    } while (bVar1 == 0xff);
    uVar2 = *(uint *)(param_1[0x49] + 0x20);
    uVar4 = (ulonglong)uVar2;
    if (bVar1 != 0) {
      if (uVar2 != 0) {
        *(undefined4 *)(*param_1 + 0x28) = 0x77;
        *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)(param_1[0x49] + 0x20);
        *(uint *)(*param_1 + 0x30) = (uint)bVar1;
        (**(code **)(*param_1 + 8))(param_1,0xffffffff);
        uVar4 = param_1[0x49];
        *(undefined4 *)(uVar4 + 0x20) = 0;
      }
      *(uint *)((longlong)param_1 + 0x21c) = (uint)bVar1;
      *puVar3 = pbVar6;
      puVar3[1] = lVar5;
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
    *(uint *)(param_1[0x49] + 0x20) = uVar2 + 2;
    *puVar3 = pbVar6;
    puVar3[1] = lVar5;
  } while( true );
}



/* 14006e180  FUN_14006e180  size=1186 */

/* [analysis] engine; 1186 bytes, 294 instrs, 44 branches; callers: 0, callees: 8 */

undefined8 FUN_14006e180(longlong *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  char cVar7;
  undefined8 uVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  
LAB_14006e1b3:
  if (*(int *)((longlong)param_1 + 0x21c) == 0) {
    if (*(char *)(param_1[0x49] + 0x18) == '\0') {
      puVar5 = (undefined8 *)param_1[5];
      lVar10 = puVar5[1];
      if (lVar10 == 0) {
        cVar7 = (*(code *)puVar5[3])(param_1);
        if (cVar7 == '\0') {
          return 0;
        }
        lVar10 = puVar5[1];
      }
      bVar1 = *(byte *)*puVar5;
      pbVar9 = (byte *)*puVar5 + 1;
      lVar10 = lVar10 + -1;
      if (lVar10 == 0) {
        cVar7 = (*(code *)puVar5[3])(param_1);
        if (cVar7 == '\0') {
          return 0;
        }
        pbVar9 = (byte *)*puVar5;
        lVar10 = puVar5[1];
      }
      uVar16 = (uint)bVar1;
      uVar13 = (uint)*pbVar9;
      if ((uVar16 != 0xff) || (uVar13 != 0xd8)) {
        *(undefined4 *)(*param_1 + 0x28) = 0x37;
        *(uint *)(*param_1 + 0x2c) = uVar16;
        *(uint *)(*param_1 + 0x30) = uVar13;
        (**(code **)*param_1)(param_1);
      }
      *(uint *)((longlong)param_1 + 0x21c) = uVar13;
      *puVar5 = pbVar9 + 1;
      puVar5[1] = lVar10 + -1;
    }
    else {
      cVar7 = FUN_14006e030(param_1);
      if (cVar7 == '\0') {
        return 0;
      }
    }
  }
  iVar4 = *(int *)((longlong)param_1 + 0x21c);
  switch(iVar4) {
  case 1:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    *(undefined4 *)(*param_1 + 0x28) = 0x5e;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x21c);
    (**(code **)(*param_1 + 8))(param_1,1);
    *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
    goto LAB_14006e1b3;
  default:
    *(undefined4 *)(*param_1 + 0x28) = 0x46;
    goto LAB_14006e5a4;
  case 0xc0:
    uVar12 = 0;
    uVar8 = CONCAT71((int7)(int3)((uint)iVar4 >> 8),1);
    uVar11 = 0;
    goto LAB_14006e3a1;
  case 0xc1:
    uVar12 = 0;
    uVar11 = 0;
    uVar8 = 0;
    goto LAB_14006e3a1;
  case 0xc2:
    uVar12 = 0;
    uVar11 = 1;
    uVar8 = 0;
    goto LAB_14006e3a1;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    *(undefined4 *)(*param_1 + 0x28) = 0x3f;
LAB_14006e5a4:
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x21c);
    (**(code **)*param_1)(param_1);
    *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
    goto LAB_14006e1b3;
  case 0xc4:
    cVar7 = FUN_14006cd60(param_1);
    break;
  case 0xc9:
    uVar11 = 0;
    uVar12 = 1;
    uVar8 = 0;
    goto LAB_14006e3a1;
  case 0xca:
    uVar12 = 1;
    uVar8 = 0;
    uVar11 = 1;
LAB_14006e3a1:
    cVar7 = FUN_14006c400(param_1,uVar8,uVar11,uVar12);
    break;
  case 0xcc:
    cVar7 = FUN_14006cb80(param_1);
    break;
  case 0xd8:
    *(undefined4 *)(*param_1 + 0x28) = 0x68;
    (**(code **)(*param_1 + 8))(param_1,1);
    if (*(char *)(param_1[0x49] + 0x18) != '\0') {
      *(undefined4 *)(*param_1 + 0x28) = 0x40;
      (**(code **)*param_1)(param_1);
    }
    *(undefined8 *)((longlong)param_1 + 299) = 0;
    *(undefined4 *)((longlong)param_1 + 0x13b) = 0x1010101;
    *(undefined4 *)((longlong)param_1 + 0x14b) = 0x5050505;
    *(undefined4 *)((longlong)param_1 + 0x13f) = 0x1010101;
    *(undefined4 *)((longlong)param_1 + 0x14f) = 0x5050505;
    *(undefined8 *)((longlong)param_1 + 0x133) = 0;
    *(undefined4 *)((longlong)param_1 + 0x143) = 0x1010101;
    *(undefined4 *)((longlong)param_1 + 0x153) = 0x5050505;
    *(undefined4 *)((longlong)param_1 + 0x147) = 0x1010101;
    *(undefined4 *)((longlong)param_1 + 0x157) = 0x5050505;
    *(undefined4 *)((longlong)param_1 + 0x15c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x16c) = 0;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined2 *)(param_1 + 0x2c) = 0x100;
    *(undefined4 *)((longlong)param_1 + 0x162) = 0x10001;
    *(undefined4 *)((longlong)param_1 + 0x166) = 1;
    *(undefined1 *)(param_1[0x49] + 0x18) = 1;
    *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
    goto LAB_14006e1b3;
  case 0xd9:
    *(undefined4 *)(*param_1 + 0x28) = 0x57;
    (**(code **)(*param_1 + 8))(param_1,1);
    uVar8 = 2;
    goto LAB_14006e5fb;
  case 0xda:
    cVar7 = FUN_14006c7d0(param_1);
    if (cVar7 == '\0') {
      return 0;
    }
    uVar8 = 1;
LAB_14006e5fb:
    *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
    return uVar8;
  case 0xdb:
    cVar7 = FUN_14006d120(param_1);
    break;
  case 0xdc:
    cVar7 = FUN_14006df30(param_1);
    if (cVar7 == '\0') {
      return 0;
    }
    *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
    goto LAB_14006e1b3;
  case 0xdd:
    goto switchD_14006e2b0_caseD_dd;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    cVar7 = (**(code **)(param_1[0x49] + -0x6d0 + (longlong)iVar4 * 8))(param_1);
    break;
  case 0xf8:
    cVar7 = FUN_14006d510(param_1);
    break;
  case 0xfe:
    cVar7 = (**(code **)(param_1[0x49] + 0x28))(param_1);
  }
  if (cVar7 == '\0') {
    return 0;
  }
  *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
  goto LAB_14006e1b3;
switchD_14006e2b0_caseD_dd:
  plVar6 = (longlong *)param_1[5];
  lVar10 = plVar6[1];
  if (lVar10 == 0) {
    cVar7 = (*(code *)plVar6[3])(param_1);
    if (cVar7 == '\0') {
      return 0;
    }
    lVar10 = plVar6[1];
  }
  uVar2 = *(undefined1 *)*plVar6;
  puVar14 = (undefined1 *)*plVar6 + 1;
  lVar10 = lVar10 + -1;
  if (lVar10 == 0) {
    cVar7 = (*(code *)plVar6[3])(param_1);
    if (cVar7 == '\0') {
      return 0;
    }
    puVar14 = (undefined1 *)*plVar6;
    lVar10 = plVar6[1];
  }
  lVar10 = lVar10 + -1;
  puVar15 = puVar14 + 1;
  if (CONCAT11(uVar2,*puVar14) != 4) {
    *(undefined4 *)(*param_1 + 0x28) = 0xc;
    (**(code **)*param_1)(param_1);
  }
  if (lVar10 == 0) {
    cVar7 = (*(code *)plVar6[3])(param_1);
    if (cVar7 == '\0') {
      return 0;
    }
    puVar15 = (undefined1 *)*plVar6;
    lVar10 = plVar6[1];
  }
  uVar2 = *puVar15;
  puVar15 = puVar15 + 1;
  lVar10 = lVar10 + -1;
  if (lVar10 == 0) {
    cVar7 = (*(code *)plVar6[3])(param_1);
    if (cVar7 == '\0') {
      return 0;
    }
    puVar15 = (undefined1 *)*plVar6;
    lVar10 = plVar6[1];
  }
  uVar3 = *puVar15;
  *(undefined4 *)(*param_1 + 0x28) = 0x54;
  *(uint *)(*param_1 + 0x2c) = (uint)CONCAT11(uVar2,uVar3);
  (**(code **)(*param_1 + 8))(param_1,1);
  *(uint *)((longlong)param_1 + 0x15c) = (uint)CONCAT11(uVar2,uVar3);
  *plVar6 = (longlong)(puVar15 + 1);
  plVar6[1] = lVar10 + -1;
  *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
  goto LAB_14006e1b3;
}



/* 14006e770  FUN_14006e770  size=157 */

/* [analysis] engine; 157 bytes, 44 instrs, 4 branches; callers: 0, callees: 1 */

ulonglong FUN_14006e770(longlong *param_1)

{
  ulonglong uVar1;
  
  if (*(int *)((longlong)param_1 + 0x21c) == 0) {
    uVar1 = FUN_14006e030();
    if ((char)uVar1 == '\0') goto LAB_14006e805;
  }
  if (*(int *)((longlong)param_1 + 0x21c) == *(int *)(param_1[0x49] + 0x1c) + 0xd0) {
    *(undefined4 *)(*param_1 + 0x28) = 100;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)(param_1[0x49] + 0x1c);
    (**(code **)(*param_1 + 8))(param_1,3);
    *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
  }
  else {
    uVar1 = (**(code **)(param_1[5] + 0x28))(param_1);
    if ((char)uVar1 == '\0') {
LAB_14006e805:
      return uVar1 & 0xffffffffffffff00;
    }
  }
  *(uint *)(param_1[0x49] + 0x1c) = *(int *)(param_1[0x49] + 0x1c) + 1U & 7;
  return 1;
}



/* 14006e810  FUN_14006e810  size=287 */

/* [analysis] engine; 287 bytes, 82 instrs, 15 branches; callers: 0, callees: 1 */

undefined8 FUN_14006e810(longlong *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)((longlong)param_1 + 0x21c);
  *(undefined4 *)(*param_1 + 0x28) = 0x7c;
  *(int *)(*param_1 + 0x2c) = iVar3;
  *(int *)(*param_1 + 0x30) = param_2;
  (**(code **)(*param_1 + 8))(param_1,0xffffffff);
  do {
    if (iVar3 < 0xc0) {
LAB_14006e85c:
      iVar2 = 2;
    }
    else if (((iVar3 - 0xd0U < 8) && (iVar3 != (param_2 + 1U & 7) + 0xd0)) &&
            (iVar3 != (param_2 + 2U & 7) + 0xd0)) {
      if ((iVar3 == (param_2 - 1U & 7) + 0xd0) || (iVar3 == (param_2 - 2U & 7) + 0xd0))
      goto LAB_14006e85c;
      iVar2 = 1;
    }
    else {
      iVar2 = 3;
    }
    *(undefined4 *)(*param_1 + 0x28) = 99;
    *(int *)(*param_1 + 0x2c) = iVar3;
    *(int *)(*param_1 + 0x30) = iVar2;
    (**(code **)(*param_1 + 8))(param_1,4);
    if (iVar2 == 1) {
      *(undefined4 *)((longlong)param_1 + 0x21c) = 0;
      return 1;
    }
    if (iVar2 == 2) {
      cVar1 = FUN_14006e030(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar3 = *(int *)((longlong)param_1 + 0x21c);
    }
    else if (iVar2 == 3) {
      return 1;
    }
  } while( true );
}



/* 14006e960  FUN_14006e960  size=37 */

/* [analysis] engine; 37 bytes, 11 instrs, 0 branches; callers: 8, callees: 2 */

void FUN_14006e960(longlong *param_1)

{
  code *pcVar1;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_140070730(param_1);
  FUN_140145708(1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* 14006e990  FUN_14006e990  size=94 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 94 bytes, 19 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_14006e990(longlong *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_108 [32];
  undefined1 local_e8 [208];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_108;
  (**(code **)(*param_1 + 0x18))(param_1,local_e8);
  uVar1 = FUN_140142c60(2);
  FUN_140042c80(uVar1,&DAT_1407640f8,local_e8);
  return;
}



/* 14006e9f0  FUN_14006e9f0  size=69 */

/* [analysis] engine; 69 bytes, 24 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_14006e9f0(longlong *param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (param_2 < 0) {
    if ((*(int *)(lVar1 + 0x80) == 0) || (2 < *(int *)(lVar1 + 0x7c))) {
      (**(code **)(lVar1 + 0x10))();
    }
    *(int *)(lVar1 + 0x80) = *(int *)(lVar1 + 0x80) + 1;
    return;
  }
  if (*(int *)(lVar1 + 0x7c) < param_2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014006ea2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x10))();
  return;
}



/* 14006ea40  FUN_14006ea40  size=230 */

/* [analysis] engine; 230 bytes, 65 instrs, 11 branches; callers: 0, callees: 1 */

void FUN_14006ea40(longlong *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  char *pcVar6;
  bool bVar7;
  
  lVar4 = *param_1;
  iVar3 = *(int *)(lVar4 + 0x28);
  if ((iVar3 < 1) || (*(int *)(lVar4 + 0x90) < iVar3)) {
    if ((*(longlong *)(lVar4 + 0x98) != 0) &&
       ((*(int *)(lVar4 + 0xa0) <= iVar3 && (iVar3 <= *(int *)(lVar4 + 0xa4))))) {
      pcVar6 = *(char **)(*(longlong *)(lVar4 + 0x98) +
                         (longlong)(iVar3 - *(int *)(lVar4 + 0xa0)) * 8);
      goto LAB_14006ea95;
    }
  }
  else {
    pcVar6 = *(char **)(*(longlong *)(lVar4 + 0x88) + (longlong)iVar3 * 8);
LAB_14006ea95:
    if (pcVar6 != (char *)0x0) goto LAB_14006eaa8;
  }
  *(int *)(lVar4 + 0x2c) = iVar3;
  pcVar6 = (char *)**(undefined8 **)(lVar4 + 0x88);
LAB_14006eaa8:
  cVar5 = *pcVar6;
  pcVar2 = pcVar6;
  do {
    if (cVar5 == '\0') goto LAB_14006eac6;
    pcVar1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    bVar7 = cVar5 != '%';
    cVar5 = *pcVar1;
  } while (bVar7);
  if (*pcVar1 == 's') {
    FUN_140042c20(param_2,pcVar6,lVar4 + 0x2c);
    return;
  }
LAB_14006eac6:
  FUN_140042c20(param_2,pcVar6,*(undefined4 *)(lVar4 + 0x2c),*(undefined4 *)(lVar4 + 0x30),
                *(undefined4 *)(lVar4 + 0x34),*(undefined4 *)(lVar4 + 0x38),
                *(undefined4 *)(lVar4 + 0x3c),*(undefined4 *)(lVar4 + 0x40),
                *(undefined4 *)(lVar4 + 0x44),*(undefined4 *)(lVar4 + 0x48));
  return;
}



/* 14006eb30  FUN_14006eb30  size=18 */

/* [analysis] engine; 18 bytes, 6 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_14006eb30(longlong *param_1)

{
  *(undefined4 *)(*param_1 + 0x80) = 0;
  *(undefined4 *)(*param_1 + 0x28) = 0;
  return;
}



/* 14006eb50  FUN_14006eb50  size=530 */

/* [analysis] engine; 530 bytes, 123 instrs, 29 branches; callers: 1, callees: 0 */

void FUN_14006eb50(longlong *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  iVar1 = (int)param_1[7];
  if (iVar1 == 1) {
    *(undefined4 *)((longlong)param_1 + 0x3c) = 1;
    *(undefined4 *)(param_1 + 8) = 1;
    goto LAB_14006ed0b;
  }
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      if (((char)param_1[0x2d] == '\0') || (*(char *)((longlong)param_1 + 0x169) == '\0')) {
        *(undefined4 *)((longlong)param_1 + 0x3c) = 4;
        *(undefined4 *)(param_1 + 8) = 4;
      }
      else {
        if (*(char *)((longlong)param_1 + 0x169) != '\x02') {
          *(undefined4 *)(*param_1 + 0x28) = 0x74;
          *(uint *)(*param_1 + 0x2c) = (uint)*(byte *)((longlong)param_1 + 0x169);
          (**(code **)(*param_1 + 8))(param_1,0xffffffff);
        }
        *(undefined4 *)((longlong)param_1 + 0x3c) = 5;
        *(undefined4 *)(param_1 + 8) = 4;
      }
    }
    else {
      *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
    }
    goto LAB_14006ed0b;
  }
  piVar4 = (int *)param_1[0x24];
  iVar1 = *piVar4;
  iVar2 = piVar4[0x18];
  iVar3 = piVar4[0x30];
  if (iVar1 != 1) {
    if (iVar1 != 0x52) {
      if (((iVar1 == 0x72) && (iVar2 == 0x67)) && (iVar3 == 0x62)) {
        *(undefined4 *)((longlong)param_1 + 0x3c) = 6;
        *(undefined4 *)(param_1 + 8) = 2;
        goto LAB_14006ed0b;
      }
      goto LAB_14006ec0c;
    }
    if ((iVar2 != 0x47) || (iVar3 != 0x42)) goto LAB_14006ec0c;
LAB_14006ec88:
    *(undefined4 *)((longlong)param_1 + 0x3c) = 2;
    *(undefined4 *)(param_1 + 8) = 2;
    goto LAB_14006ed0b;
  }
  if (iVar2 == 2) {
    if (iVar3 != 3) goto LAB_14006ec0c;
  }
  else {
    if ((iVar2 == 0x22) && (iVar3 == 0x23)) {
      *(undefined4 *)((longlong)param_1 + 0x3c) = 7;
      *(undefined4 *)(param_1 + 8) = 2;
      goto LAB_14006ed0b;
    }
LAB_14006ec0c:
    if ((char)param_1[0x2c] == '\0') {
      if ((char)param_1[0x2d] == '\0') {
        lVar5 = *param_1;
        *(int *)(lVar5 + 0x34) = iVar3;
        uVar6 = 1;
        *(int *)(lVar5 + 0x2c) = iVar1;
        *(int *)(lVar5 + 0x30) = iVar2;
        *(undefined4 *)(*param_1 + 0x28) = 0x71;
      }
      else {
        if (*(char *)((longlong)param_1 + 0x169) == '\0') goto LAB_14006ec88;
        if (*(char *)((longlong)param_1 + 0x169) == '\x01') goto LAB_14006eced;
        uVar6 = 0xffffffff;
        *(undefined4 *)(*param_1 + 0x28) = 0x74;
        *(uint *)(*param_1 + 0x2c) = (uint)*(byte *)((longlong)param_1 + 0x169);
      }
      (**(code **)(*param_1 + 8))(param_1,uVar6);
    }
  }
LAB_14006eced:
  *(undefined4 *)((longlong)param_1 + 0x3c) = 3;
  *(undefined4 *)(param_1 + 8) = 2;
LAB_14006ed0b:
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_1 + 0x20c);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)((longlong)param_1 + 0x20c);
  param_1[10] = 0x3ff0000000000000;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0x101;
  *(undefined1 *)((longlong)param_1 + 0x62) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 2;
  *(undefined1 *)(param_1 + 0xd) = 1;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x100;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((longlong)param_1 + 0x72) = 0;
  return;
}



/* 14006ed70  FUN_14006ed70  size=268 */

/* [analysis] engine; 268 bytes, 73 instrs, 8 branches; callers: 1, callees: 0 */

longlong FUN_14006ed70(longlong param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x24) != 0xcc) {
    (*(code *)**(undefined8 **)(param_1 + 0x220))();
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0xcc;
  }
  lVar4 = *(longlong *)(param_1 + 0x220);
  cVar2 = *(char *)(lVar4 + 0x10);
  do {
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 0x24) = (*(char *)(param_1 + 0x59) != '\0') + 0xcd;
      return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
    }
    uVar5 = *puVar1;
    if (uVar5 < *(uint *)(param_1 + 0x78)) {
      do {
        if (*(longlong *)(param_1 + 0x10) != 0) {
          *(uint *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xc) = *(undefined4 *)(param_1 + 0x78);
          (*(code *)**(undefined8 **)(param_1 + 0x10))(param_1);
        }
        uVar3 = *puVar1;
        (**(code **)(*(longlong *)(param_1 + 0x228) + 8))(param_1,0,puVar1,0);
        uVar5 = *puVar1;
        if (uVar5 == uVar3) {
          return (ulonglong)(uint3)(uVar5 >> 8) << 8;
        }
      } while (uVar5 < *(uint *)(param_1 + 0x78));
    }
    (**(code **)(*(longlong *)(param_1 + 0x220) + 8))(param_1);
    (*(code *)**(undefined8 **)(param_1 + 0x220))(param_1);
    *puVar1 = 0;
    lVar4 = *(longlong *)(param_1 + 0x220);
    cVar2 = *(char *)(lVar4 + 0x10);
  } while( true );
}



/* 14006ee80  FUN_14006ee80  size=370 */

/* [analysis] engine; 370 bytes, 102 instrs, 13 branches; callers: 2, callees: 0 */

void FUN_14006ee80(longlong *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  code *pcVar4;
  uint uVar5;
  
  iVar1 = *(int *)((longlong)param_1 + 0x24);
  if ((iVar1 == 0x65) || (iVar1 == 0x66)) {
    if (*(uint *)(param_1 + 0x29) < *(uint *)((longlong)param_1 + 0x34)) {
      *(undefined4 *)(*param_1 + 0x28) = 0x45;
      (**(code **)*param_1)();
    }
    pcVar4 = *(code **)(param_1[0x3c] + 0x10);
  }
  else {
    if (iVar1 == 0x67) goto LAB_14006eee3;
    *(undefined4 *)(*param_1 + 0x28) = 0x15;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
    pcVar4 = *(code **)*param_1;
  }
  (*pcVar4)(param_1);
LAB_14006eee3:
  puVar2 = (undefined8 *)param_1[0x3c];
  cVar3 = *(char *)((longlong)puVar2 + 0x19);
  while (cVar3 == '\0') {
    (*(code *)*puVar2)(param_1);
    uVar5 = 0;
    if ((int)param_1[0x2c] != 0) {
      do {
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 8) = uVar5;
          *(int *)(param_1[2] + 0xc) = (int)param_1[0x2c];
          (**(code **)param_1[2])(param_1);
        }
        cVar3 = (**(code **)(param_1[0x3f] + 8))(param_1,0);
        if (cVar3 == '\0') {
          *(undefined4 *)(*param_1 + 0x28) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x2c));
    }
    (**(code **)(param_1[0x3c] + 0x10))(param_1);
    puVar2 = (undefined8 *)param_1[0x3c];
    cVar3 = *(char *)((longlong)puVar2 + 0x19);
  }
  (**(code **)(param_1[0x40] + 0x18))(param_1);
  (**(code **)(param_1[5] + 0x20))(param_1);
  if (param_1[1] != 0) {
    (**(code **)(param_1[1] + 0x48))(param_1,1);
    if ((char)param_1[4] != '\0') {
      *(undefined4 *)((longlong)param_1 + 0x24) = 200;
      param_1[0x2f] = 0;
      return;
    }
    *(undefined4 *)((longlong)param_1 + 0x24) = 100;
  }
  return;
}



/* 14006f000  FUN_14006f000  size=1309 */

/* [analysis] engine; 1309 bytes, 393 instrs, 52 branches; callers: 4, callees: 0 */

void FUN_14006f000(longlong *param_1,int param_2,longlong param_3,int param_4,char param_5)

{
  longlong lVar1;
  int iVar2;
  
  if (*(int *)((longlong)param_1 + 0x24) != 100) {
    *(undefined4 *)(*param_1 + 0x28) = 0x15;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
    (**(code **)*param_1)();
  }
  if (3 < param_2) {
    *(undefined4 *)(*param_1 + 0x28) = 0x20;
    *(int *)(*param_1 + 0x2c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[(longlong)param_2 + 0xe] == 0) {
    lVar1 = (**(code **)param_1[1])(param_1,0,0x82);
    *(undefined1 *)(lVar1 + 0x80) = 0;
    param_1[(longlong)param_2 + 0xe] = lVar1;
  }
  lVar1 = 0;
  do {
    iVar2 = (param_4 * *(int *)(param_3 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 4 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 2 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 8 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 4 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0xc + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 6 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x10 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 8 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x14 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 10 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x18 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0xc + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x1c + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0xe + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x20 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x10 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x24 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x12 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x28 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x14 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x2c + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x16 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x30 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x18 + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x34 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x1a + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x38 + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x1c + lVar1 * 2) = (short)iVar2;
    iVar2 = (param_4 * *(int *)(param_3 + 0x3c + lVar1 * 4) + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[(longlong)param_2 + 0xe] + 0x1e + lVar1 * 2) = (short)iVar2;
    lVar1 = lVar1 + 0x10;
  } while (lVar1 < 0x40);
  *(undefined1 *)(param_1[(longlong)param_2 + 0xe] + 0x80) = 0;
  return;
}



/* 14006f520  FUN_14006f520  size=137 */

/* [analysis] engine; 137 bytes, 38 instrs, 3 branches; callers: 1, callees: 1 */

void FUN_14006f520(undefined8 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = 1;
  if (0 < param_2) {
    iVar1 = param_2;
  }
  if (iVar1 < 0x65) {
    if (iVar1 < 0x32) {
      iVar1 = (int)(5000 / (longlong)iVar1);
      goto LAB_14006f554;
    }
  }
  else {
    iVar1 = 100;
  }
  iVar1 = (100 - iVar1) * 2;
LAB_14006f554:
  FUN_14006f000(param_1,0,&DAT_14067c240,iVar1,param_3);
  FUN_14006f000(param_1,1,&DAT_14067c380,iVar1,param_3);
  return;
}



/* 14006f5b0  FUN_14006f5b0  size=1057 */

/* [analysis] engine; 1057 bytes, 236 instrs, 12 branches; callers: 1, callees: 1 */

void FUN_14006f5b0(longlong *param_1)

{
  unkuint10 Var1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [14];
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [13];
  undefined1 auVar8 [11];
  undefined1 auVar9 [11];
  undefined1 auVar10 [13];
  undefined1 auVar11 [11];
  undefined1 auVar12 [12];
  undefined1 auVar13 [13];
  undefined1 auVar14 [11];
  undefined1 auVar15 [13];
  undefined1 auVar16 [11];
  undefined1 auVar17 [11];
  undefined1 auVar18 [13];
  undefined1 auVar19 [11];
  undefined1 auVar20 [12];
  undefined1 auVar21 [13];
  undefined1 auVar22 [11];
  undefined1 auVar23 [13];
  undefined1 auVar24 [11];
  undefined1 auVar25 [13];
  undefined1 auVar26 [11];
  undefined1 auVar27 [12];
  undefined1 auVar28 [13];
  undefined1 auVar29 [11];
  undefined1 auVar30 [13];
  undefined1 auVar31 [11];
  undefined1 auVar32 [13];
  undefined1 auVar33 [11];
  undefined1 auVar34 [12];
  undefined1 auVar35 [13];
  undefined1 auVar36 [11];
  undefined1 auVar37 [12];
  undefined1 auVar38 [14];
  undefined1 auVar39 [14];
  undefined1 auVar40 [14];
  undefined1 auVar41 [14];
  undefined1 auVar42 [16];
  undefined1 auVar43 [14];
  undefined1 auVar44 [14];
  undefined1 auVar45 [14];
  undefined1 auVar46 [14];
  undefined1 auVar47 [14];
  undefined1 auVar48 [14];
  undefined1 auVar49 [14];
  undefined1 auVar50 [14];
  uint6 uVar51;
  uint6 uVar52;
  uint6 uVar53;
  uint6 uVar54;
  undefined8 *puVar55;
  ushort uVar78;
  undefined1 auVar56 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  ushort uVar79;
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined1 auVar61 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  ushort uVar80;
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 auVar67 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  int iVar81;
  ushort uVar97;
  undefined1 auVar83 [16];
  undefined1 auVar82 [16];
  undefined1 auVar84 [16];
  undefined1 auVar87 [16];
  undefined1 auVar86 [16];
  undefined1 auVar85 [16];
  undefined1 auVar88 [16];
  undefined1 auVar91 [16];
  undefined1 auVar90 [16];
  undefined1 auVar89 [16];
  undefined1 auVar92 [16];
  undefined1 auVar95 [16];
  undefined1 auVar94 [16];
  undefined1 auVar93 [16];
  undefined1 auVar96 [16];
  
  puVar55 = (undefined8 *)param_1[0x14];
  if (puVar55 == (undefined8 *)0x0) {
    puVar55 = (undefined8 *)(**(code **)param_1[1])(param_1,0,0x112);
    *(undefined1 *)((longlong)puVar55 + 0x111) = 0;
    param_1[0x14] = (longlong)puVar55;
  }
  *puVar55 = 0x101010105010000;
  puVar55[1] = 0x101;
  *(undefined1 *)(puVar55 + 2) = 0;
  auVar56 = ZEXT416(0x1010101);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar8[10] = 0;
  auVar8._0_10_ = Var1;
  auVar58[4] = auVar56[2];
  auVar58._0_4_ = 0x1010101;
  auVar58._5_11_ = auVar8 << 8;
  auVar7[0xc] = 0;
  auVar7._0_12_ = auVar58._4_12_;
  auVar57._0_2_ = auVar56._0_2_;
  auVar57[2] = auVar56[1];
  auVar57._3_13_ = auVar7 << 8;
  auVar84._2_14_ = auVar57._2_14_;
  auVar84._0_2_ = auVar57._0_2_ & 0xff;
  uVar78 = (ushort)Var1;
  auVar38._10_2_ = 0;
  auVar38._0_10_ = auVar84._0_10_;
  auVar38._12_2_ = uVar78;
  uVar51 = CONCAT42(auVar38._10_4_,auVar58._4_2_);
  auVar59._0_4_ = auVar84._0_4_;
  auVar59._4_2_ = auVar57._2_2_;
  auVar59._6_10_ = (unkuint10)uVar51 << 0x10;
  auVar9[10] = 0;
  auVar9._0_10_ = SUB1610(ZEXT816(0),6);
  auVar83._5_11_ = auVar9 << 8;
  auVar83._0_5_ = 1;
  auVar56._12_4_ = 0;
  auVar56._0_12_ = auVar83._4_12_;
  auVar82._2_14_ = SUB1614(auVar56 << 0x20,2);
  auVar82._0_2_ = 1;
  auVar56 = ZEXT416(0x1050100);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar11[10] = 0;
  auVar11._0_10_ = Var1;
  auVar60[4] = auVar56[2];
  auVar60._0_4_ = 0x1050100;
  auVar60._5_11_ = auVar11 << 8;
  auVar10[0xc] = 0;
  auVar10._0_12_ = auVar60._4_12_;
  auVar2._1_13_ = auVar10 << 8;
  auVar2[0] = auVar56[1];
  uVar79 = (ushort)Var1;
  auVar39._10_2_ = 0;
  auVar39._0_10_ = auVar2._0_10_ << 0x10;
  auVar39._12_2_ = uVar79;
  uVar52 = CONCAT42(auVar39._10_4_,auVar60._4_2_);
  auVar12._2_10_ = (unkuint10)uVar52 << 0x10;
  auVar12._0_2_ = auVar2._0_2_;
  iVar81 = auVar82._0_4_ + (auVar59._0_4_ & 0xffff) + (int)uVar51 + (int)uVar52 +
           auVar59._4_4_ + auVar12._0_4_ + (uint)uVar78 + (uint)uVar79;
  if ((iVar81 < 1) || (0x100 < iVar81)) {
    *(undefined4 *)(*param_1 + 0x28) = 9;
    (**(code **)*param_1)(param_1);
  }
  FUN_1405f3b80(param_1[0x14] + 0x11,&DAT_14067c368,(longlong)iVar81);
  *(undefined1 *)(param_1[0x14] + 0x111) = 0;
  puVar55 = (undefined8 *)param_1[0x18];
  if (puVar55 == (undefined8 *)0x0) {
    puVar55 = (undefined8 *)(**(code **)param_1[1])(param_1,0,0x112);
    *(undefined1 *)((longlong)puVar55 + 0x111) = 0;
    param_1[0x18] = (longlong)puVar55;
  }
  *puVar55 = 0x402030301020000;
  puVar55[1] = 0x100000404050503;
  *(undefined1 *)(puVar55 + 2) = 0x7d;
  auVar84 = ZEXT416(0x4040505);
  auVar56 = ZEXT416(0x3040203);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar14[10] = 0;
  auVar14._0_10_ = Var1;
  auVar63[4] = auVar56[2];
  auVar63._0_4_ = 0x3040203;
  auVar63._5_11_ = auVar14 << 8;
  auVar13[0xc] = 0;
  auVar13._0_12_ = auVar63._4_12_;
  auVar62._0_2_ = auVar56._0_2_;
  auVar62[2] = auVar56[1];
  auVar62._3_13_ = auVar13 << 8;
  auVar61._2_14_ = auVar62._2_14_;
  auVar61._0_2_ = auVar62._0_2_ & 0xff;
  uVar78 = (ushort)Var1;
  auVar40._10_2_ = 0;
  auVar40._0_10_ = auVar61._0_10_;
  auVar40._12_2_ = uVar78;
  uVar51 = CONCAT42(auVar40._10_4_,auVar63._4_2_);
  auVar64._0_4_ = auVar61._0_4_;
  auVar64._4_2_ = auVar62._2_2_;
  auVar64._6_10_ = (unkuint10)uVar51 << 0x10;
  Var1 = CONCAT91((unkuint9)0,auVar84[3]);
  auVar16[10] = 0;
  auVar16._0_10_ = Var1;
  auVar87[4] = auVar84[2];
  auVar87._0_4_ = 0x4040505;
  auVar87._5_11_ = auVar16 << 8;
  auVar15[0xc] = 0;
  auVar15._0_12_ = auVar87._4_12_;
  auVar86._0_2_ = auVar84._0_2_;
  auVar86[2] = auVar84[1];
  auVar86._3_13_ = auVar15 << 8;
  auVar85._2_14_ = auVar86._2_14_;
  auVar85._0_2_ = auVar86._0_2_ & 0xff;
  uVar97 = (ushort)Var1;
  auVar41._10_2_ = 0;
  auVar41._0_10_ = auVar85._0_10_;
  auVar41._12_2_ = uVar97;
  uVar52 = CONCAT42(auVar41._10_4_,auVar87._4_2_);
  auVar88._0_4_ = auVar85._0_4_;
  auVar88._4_2_ = auVar86._2_2_;
  auVar88._6_10_ = (unkuint10)uVar52 << 0x10;
  Var1 = CONCAT91((unkuint9)0,SUB161(ZEXT416(0x7d010000),3));
  auVar17[10] = 0;
  auVar17._0_10_ = Var1;
  auVar65[4] = SUB161(ZEXT416(0x7d010000),2);
  auVar65._0_4_ = 0x7d010000;
  auVar65._5_11_ = auVar17 << 8;
  auVar42._12_4_ = 0;
  auVar42._0_12_ = auVar65._4_12_;
  uVar79 = (ushort)Var1;
  auVar43._10_2_ = 0;
  auVar43._0_10_ = SUB1610(auVar42 << 0x20,2) << 0x10;
  auVar43._12_2_ = uVar79;
  auVar56 = ZEXT416(0x3010200);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar19[10] = 0;
  auVar19._0_10_ = Var1;
  auVar66[4] = auVar56[2];
  auVar66._0_4_ = 0x3010200;
  auVar66._5_11_ = auVar19 << 8;
  auVar18[0xc] = 0;
  auVar18._0_12_ = auVar66._4_12_;
  auVar3._1_13_ = auVar18 << 8;
  auVar3[0] = auVar56[1];
  uVar80 = (ushort)Var1;
  auVar44._10_2_ = 0;
  auVar44._0_10_ = auVar3._0_10_ << 0x10;
  auVar44._12_2_ = uVar80;
  uVar53 = CONCAT42(auVar44._10_4_,auVar66._4_2_);
  auVar20._2_10_ = (unkuint10)uVar53 << 0x10;
  auVar20._0_2_ = auVar3._0_2_;
  iVar81 = (auVar88._0_4_ & 0xffff) + (auVar64._0_4_ & 0xffff) +
           (int)uVar52 + (int)uVar51 + (int)CONCAT42(auVar43._10_4_,auVar65._4_2_) + (int)uVar53 +
           auVar88._4_4_ + auVar64._4_4_ + auVar20._0_4_ +
           (uint)uVar97 + (uint)uVar78 + (uint)uVar79 + (uint)uVar80;
  if ((iVar81 < 1) || (0x100 < iVar81)) {
    *(undefined4 *)(*param_1 + 0x28) = 9;
    (**(code **)*param_1)(param_1);
  }
  FUN_1405f3b80(param_1[0x18] + 0x11,&DAT_14067c570,(longlong)iVar81);
  *(undefined1 *)(param_1[0x18] + 0x111) = 0;
  puVar55 = (undefined8 *)param_1[0x15];
  if (puVar55 == (undefined8 *)0x0) {
    puVar55 = (undefined8 *)(**(code **)param_1[1])(param_1,0,0x112);
    *(undefined1 *)((longlong)puVar55 + 0x111) = 0;
    param_1[0x15] = (longlong)puVar55;
  }
  *puVar55 = 0x101010101030000;
  puVar55[1] = 0x1010101;
  *(undefined1 *)(puVar55 + 2) = 0;
  auVar56 = ZEXT416(0x1010101);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar22[10] = 0;
  auVar22._0_10_ = Var1;
  auVar69[4] = auVar56[2];
  auVar69._0_4_ = 0x1010101;
  auVar69._5_11_ = auVar22 << 8;
  auVar21[0xc] = 0;
  auVar21._0_12_ = auVar69._4_12_;
  auVar68._0_2_ = auVar56._0_2_;
  auVar68[2] = auVar56[1];
  auVar68._3_13_ = auVar21 << 8;
  auVar67._2_14_ = auVar68._2_14_;
  auVar67._0_2_ = auVar68._0_2_ & 0xff;
  uVar78 = (ushort)Var1;
  auVar45._10_2_ = 0;
  auVar45._0_10_ = auVar67._0_10_;
  auVar45._12_2_ = uVar78;
  uVar51 = CONCAT42(auVar45._10_4_,auVar69._4_2_);
  auVar70._0_4_ = auVar67._0_4_;
  auVar70._4_2_ = auVar68._2_2_;
  auVar70._6_10_ = (unkuint10)uVar51 << 0x10;
  auVar24[10] = 0;
  auVar24._0_10_ = SUB1610(ZEXT816(0),6);
  auVar91._5_11_ = auVar24 << 8;
  auVar91._0_5_ = 0x100010101;
  auVar23[0xc] = 0;
  auVar23._0_12_ = auVar91._4_12_;
  auVar90._3_13_ = auVar23 << 8;
  auVar90._0_3_ = 0x10101;
  auVar89._2_14_ = auVar90._2_14_;
  auVar89._0_2_ = 1;
  auVar92._0_4_ = auVar89._0_4_;
  auVar92._4_2_ = auVar90._2_2_;
  auVar92._6_10_ = (unkuint10)auVar91._4_2_ << 0x10;
  auVar56 = ZEXT416(0x1010300);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar26[10] = 0;
  auVar26._0_10_ = Var1;
  auVar71[4] = auVar56[2];
  auVar71._0_4_ = 0x1010300;
  auVar71._5_11_ = auVar26 << 8;
  auVar25[0xc] = 0;
  auVar25._0_12_ = auVar71._4_12_;
  auVar4._1_13_ = auVar25 << 8;
  auVar4[0] = auVar56[1];
  uVar79 = (ushort)Var1;
  auVar46._10_2_ = 0;
  auVar46._0_10_ = auVar4._0_10_ << 0x10;
  auVar46._12_2_ = uVar79;
  uVar52 = CONCAT42(auVar46._10_4_,auVar71._4_2_);
  auVar27._2_10_ = (unkuint10)uVar52 << 0x10;
  auVar27._0_2_ = auVar4._0_2_;
  iVar81 = (auVar92._0_4_ & 0xffff) + (auVar70._0_4_ & 0xffff) +
           (uint)auVar91._4_2_ + (int)uVar51 + (int)uVar52 +
           auVar92._4_4_ + auVar70._4_4_ + auVar27._0_4_ + (uint)uVar78 + (uint)uVar79;
  if ((iVar81 < 1) || (0x100 < iVar81)) {
    *(undefined4 *)(*param_1 + 0x28) = 9;
    (**(code **)*param_1)(param_1);
  }
  FUN_1405f3b80(param_1[0x15] + 0x11,&DAT_14067c358,(longlong)iVar81);
  *(undefined1 *)(param_1[0x15] + 0x111) = 0;
  puVar55 = (undefined8 *)param_1[0x19];
  if (puVar55 == (undefined8 *)0x0) {
    puVar55 = (undefined8 *)(**(code **)param_1[1])(param_1,0,0x112);
    *(undefined1 *)((longlong)puVar55 + 0x111) = 0;
    param_1[0x19] = (longlong)puVar55;
  }
  *puVar55 = 0x304040201020000;
  puVar55[1] = 0x201000404050704;
  *(undefined1 *)(puVar55 + 2) = 0x77;
  auVar84 = ZEXT416(0x4040507);
  auVar56 = ZEXT416(0x4030404);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar29[10] = 0;
  auVar29._0_10_ = Var1;
  auVar74[4] = auVar56[2];
  auVar74._0_4_ = 0x4030404;
  auVar74._5_11_ = auVar29 << 8;
  auVar28[0xc] = 0;
  auVar28._0_12_ = auVar74._4_12_;
  auVar73._0_2_ = auVar56._0_2_;
  auVar73[2] = auVar56[1];
  auVar73._3_13_ = auVar28 << 8;
  auVar72._2_14_ = auVar73._2_14_;
  auVar72._0_2_ = auVar73._0_2_ & 0xff;
  uVar78 = (ushort)Var1;
  auVar47._10_2_ = 0;
  auVar47._0_10_ = auVar72._0_10_;
  auVar47._12_2_ = uVar78;
  uVar51 = CONCAT42(auVar47._10_4_,auVar74._4_2_);
  auVar75._0_4_ = auVar72._0_4_;
  auVar75._4_2_ = auVar73._2_2_;
  auVar75._6_10_ = (unkuint10)uVar51 << 0x10;
  Var1 = CONCAT91((unkuint9)0,auVar84[3]);
  auVar31[10] = 0;
  auVar31._0_10_ = Var1;
  auVar95[4] = auVar84[2];
  auVar95._0_4_ = 0x4040507;
  auVar95._5_11_ = auVar31 << 8;
  auVar30[0xc] = 0;
  auVar30._0_12_ = auVar95._4_12_;
  auVar94._0_2_ = auVar84._0_2_;
  auVar94[2] = auVar84[1];
  auVar94._3_13_ = auVar30 << 8;
  auVar93._2_14_ = auVar94._2_14_;
  auVar93._0_2_ = auVar94._0_2_ & 0xff;
  uVar97 = (ushort)Var1;
  auVar48._10_2_ = 0;
  auVar48._0_10_ = auVar93._0_10_;
  auVar48._12_2_ = uVar97;
  uVar52 = CONCAT42(auVar48._10_4_,auVar95._4_2_);
  auVar96._0_4_ = auVar93._0_4_;
  auVar96._4_2_ = auVar94._2_2_;
  auVar96._6_10_ = (unkuint10)uVar52 << 0x10;
  auVar56 = ZEXT416(0x77020100);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar33[10] = 0;
  auVar33._0_10_ = Var1;
  auVar76[4] = auVar56[2];
  auVar76._0_4_ = 0x77020100;
  auVar76._5_11_ = auVar33 << 8;
  auVar32[0xc] = 0;
  auVar32._0_12_ = auVar76._4_12_;
  auVar5._1_13_ = auVar32 << 8;
  auVar5[0] = auVar56[1];
  uVar79 = (ushort)Var1;
  auVar49._10_2_ = 0;
  auVar49._0_10_ = auVar5._0_10_ << 0x10;
  auVar49._12_2_ = uVar79;
  uVar53 = CONCAT42(auVar49._10_4_,auVar76._4_2_);
  auVar34._2_10_ = (unkuint10)uVar53 << 0x10;
  auVar34._0_2_ = auVar5._0_2_;
  auVar56 = ZEXT416(0x2010200);
  Var1 = CONCAT91((unkuint9)0,auVar56[3]);
  auVar36[10] = 0;
  auVar36._0_10_ = Var1;
  auVar77[4] = auVar56[2];
  auVar77._0_4_ = 0x2010200;
  auVar77._5_11_ = auVar36 << 8;
  auVar35[0xc] = 0;
  auVar35._0_12_ = auVar77._4_12_;
  auVar6._1_13_ = auVar35 << 8;
  auVar6[0] = auVar56[1];
  uVar80 = (ushort)Var1;
  auVar50._10_2_ = 0;
  auVar50._0_10_ = auVar6._0_10_ << 0x10;
  auVar50._12_2_ = uVar80;
  uVar54 = CONCAT42(auVar50._10_4_,auVar77._4_2_);
  auVar37._2_10_ = (unkuint10)uVar54 << 0x10;
  auVar37._0_2_ = auVar6._0_2_;
  iVar81 = (auVar96._0_4_ & 0xffff) + (auVar75._0_4_ & 0xffff) +
           (int)uVar52 + (int)uVar51 + (int)uVar53 + (int)uVar54 +
           auVar96._4_4_ + auVar75._4_4_ + auVar34._0_4_ + auVar37._0_4_ +
           (uint)uVar97 + (uint)uVar78 + (uint)uVar79 + (uint)uVar80;
  if ((iVar81 < 1) || (0x100 < iVar81)) {
    *(undefined4 *)(*param_1 + 0x28) = 9;
    (**(code **)*param_1)(param_1);
  }
  FUN_1405f3b80(param_1[0x19] + 0x11,&DAT_14067c4a0,(longlong)iVar81);
  *(undefined1 *)(param_1[0x19] + 0x111) = 0;
  return;
}



/* 14006f9e0  FUN_14006f9e0  size=368 */

/* [analysis] engine; 368 bytes, 70 instrs, 2 branches; callers: 1, callees: 3 */

void FUN_14006f9e0(longlong *param_1)

{
  longlong lVar1;
  
  if (*(int *)((longlong)param_1 + 0x24) != 100) {
    *(undefined4 *)(*param_1 + 0x28) = 0x15;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
    (**(code **)*param_1)();
  }
  if (param_1[0xd] == 0) {
    lVar1 = (**(code **)param_1[1])(param_1,0,0x3c0);
    param_1[0xd] = lVar1;
  }
  *(undefined4 *)(param_1 + 0xb) = 8;
  *(undefined4 *)(param_1 + 9) = 1;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 1;
  FUN_14006f000(param_1,0,&DAT_14067c240,0x32,1);
  FUN_14006f000(param_1,1,&DAT_14067c380,0x32,1);
  FUN_14006f5b0();
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x1010101;
  *(undefined4 *)(param_1 + 0x20) = 0x5050505;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0x1010101;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0x5050505;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0x1010101;
  *(undefined4 *)(param_1 + 0x21) = 0x5050505;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0x1010101;
  *(undefined8 *)((longlong)param_1 + 0x10c) = 0x5050505;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((longlong)param_1 + 0x122) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)((longlong)param_1 + 0x13b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0;
  *(bool *)((longlong)param_1 + 0x121) = 8 < (int)param_1[0xb];
  *(undefined1 *)((longlong)param_1 + 0x124) = 1;
  *(undefined2 *)((longlong)param_1 + 0x139) = 0x101;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0x10001;
  FUN_14006fb50(param_1);
  return;
}



/* 14006fb50  FUN_14006fb50  size=1304 */

/* [analysis] engine; 1304 bytes, 252 instrs, 9 branches; callers: 1, callees: 1 */

void FUN_14006fb50(longlong *param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  switch(*(undefined4 *)((longlong)param_1 + 0x3c)) {
  case 0:
    FUN_140070090(param_1,0);
    return;
  case 1:
    if (*(int *)((longlong)param_1 + 0x24) != 100) {
      *(undefined4 *)(*param_1 + 0x28) = 0x15;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xd];
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 1;
    *puVar1 = 1;
    puVar1[2] = 1;
    *(undefined8 *)(puVar1 + 3) = 1;
    *(undefined8 *)(puVar1 + 5) = 0;
    return;
  case 2:
  case 3:
    if (*(int *)((longlong)param_1 + 0x24) != 100) {
      *(undefined4 *)(*param_1 + 0x28) = 0x15;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
      (**(code **)*param_1)(param_1);
    }
    break;
  case 4:
    if (*(int *)((longlong)param_1 + 0x24) != 100) {
      *(undefined4 *)(*param_1 + 0x28) = 0x15;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xd];
    *(undefined4 *)(param_1 + 0xc) = 4;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 4;
    *puVar1 = 0x43;
    puVar1[2] = 1;
    *(undefined8 *)(puVar1 + 3) = 1;
    *(undefined8 *)(puVar1 + 5) = 0;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0x60) = 0x4d;
    *(undefined4 *)(lVar2 + 0x68) = 1;
    *(undefined8 *)(lVar2 + 0x6c) = 1;
    *(undefined8 *)(lVar2 + 0x74) = 0;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0xc0) = 0x59;
    *(undefined4 *)(lVar2 + 200) = 1;
    *(undefined8 *)(lVar2 + 0xcc) = 1;
    *(undefined8 *)(lVar2 + 0xd4) = 0;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0x120) = 0x4b;
    *(undefined4 *)(lVar2 + 0x128) = 1;
    *(undefined8 *)(lVar2 + 300) = 1;
    *(undefined8 *)(lVar2 + 0x134) = 0;
    return;
  case 5:
    if (*(int *)((longlong)param_1 + 0x24) != 100) {
      *(undefined4 *)(*param_1 + 0x28) = 0x15;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xd];
    *(undefined4 *)(param_1 + 0xc) = 5;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x28) = 1;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 4;
    *puVar1 = 1;
    puVar1[2] = 2;
    *(undefined8 *)(puVar1 + 3) = 2;
    *(undefined8 *)(puVar1 + 5) = 0;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0x60) = 2;
    *(undefined4 *)(lVar2 + 0x68) = 1;
    *(undefined4 *)(lVar2 + 0x6c) = 1;
    *(undefined4 *)(lVar2 + 0x70) = 1;
    *(undefined4 *)(lVar2 + 0x74) = 1;
    *(undefined4 *)(lVar2 + 0x78) = 1;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0xc0) = 3;
    *(undefined4 *)(lVar2 + 200) = 1;
    *(undefined4 *)(lVar2 + 0xcc) = 1;
    *(undefined4 *)(lVar2 + 0xd0) = 1;
    *(undefined4 *)(lVar2 + 0xd4) = 1;
    *(undefined4 *)(lVar2 + 0xd8) = 1;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0x120) = 4;
    *(undefined4 *)(lVar2 + 0x128) = 2;
    *(undefined8 *)(lVar2 + 300) = 2;
    *(undefined8 *)(lVar2 + 0x134) = 0;
    return;
  case 6:
    if (*(int *)((longlong)param_1 + 0x24) != 100) {
      *(undefined4 *)(*param_1 + 0x28) = 0x15;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xd];
    *(undefined4 *)(param_1 + 0xc) = 6;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined2 *)(param_1 + 0x27) = 0x201;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
    *puVar1 = 0x72;
    puVar1[2] = 1;
    *(undefined8 *)(puVar1 + 3) = 1;
    puVar1[5] = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    puVar1[6] = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    lVar2 = param_1[0xd];
    *(undefined8 *)(lVar2 + 0x74) = 0;
    *(undefined4 *)(lVar2 + 0x60) = 0x67;
    *(undefined4 *)(lVar2 + 0x68) = 1;
    *(undefined8 *)(lVar2 + 0x6c) = 1;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0xc0) = 0x62;
    *(undefined4 *)(lVar2 + 200) = 1;
    *(undefined8 *)(lVar2 + 0xcc) = 1;
    *(uint *)(lVar2 + 0xd4) = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    *(uint *)(lVar2 + 0xd8) = (uint)(*(int *)((longlong)param_1 + 0x144) == 1);
    return;
  case 7:
    if (*(int *)((longlong)param_1 + 0x24) != 100) {
      *(undefined4 *)(*param_1 + 0x28) = 0x15;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x24);
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xd];
    *(undefined4 *)(param_1 + 0xc) = 7;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined2 *)(param_1 + 0x27) = 0x201;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
    *puVar1 = 1;
    puVar1[2] = 2;
    *(undefined8 *)(puVar1 + 3) = 2;
    *(undefined8 *)(puVar1 + 5) = 0;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0x60) = 0x22;
    *(undefined4 *)(lVar2 + 0x68) = 1;
    *(undefined4 *)(lVar2 + 0x6c) = 1;
    *(undefined4 *)(lVar2 + 0x70) = 1;
    *(undefined4 *)(lVar2 + 0x74) = 1;
    *(undefined4 *)(lVar2 + 0x78) = 1;
    lVar2 = param_1[0xd];
    *(undefined4 *)(lVar2 + 0xc0) = 0x23;
    *(undefined4 *)(lVar2 + 200) = 1;
    *(undefined4 *)(lVar2 + 0xcc) = 1;
    *(undefined4 *)(lVar2 + 0xd0) = 1;
    *(undefined4 *)(lVar2 + 0xd4) = 1;
    *(undefined4 *)(lVar2 + 0xd8) = 1;
    return;
  default:
    *(undefined4 *)(*param_1 + 0x28) = 10;
                    /* WARNING: Could not recover jumptable at 0x000140070065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1,*(code **)*param_1);
    return;
  }
  puVar1 = (undefined4 *)param_1[0xd];
  *(undefined4 *)(param_1 + 0xc) = 3;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x27) = 1;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
  *puVar1 = 1;
  puVar1[2] = 2;
  *(undefined8 *)(puVar1 + 3) = 2;
  *(undefined8 *)(puVar1 + 5) = 0;
  lVar2 = param_1[0xd];
  *(undefined4 *)(lVar2 + 0x60) = 2;
  *(undefined4 *)(lVar2 + 0x68) = 1;
  *(undefined4 *)(lVar2 + 0x6c) = 1;
  *(undefined4 *)(lVar2 + 0x70) = 1;
  *(undefined4 *)(lVar2 + 0x74) = 1;
  *(undefined4 *)(lVar2 + 0x78) = 1;
  lVar2 = param_1[0xd];
  *(undefined4 *)(lVar2 + 0xc0) = 3;
  *(undefined4 *)(lVar2 + 200) = 1;
  *(undefined4 *)(lVar2 + 0xcc) = 1;
  *(undefined4 *)(lVar2 + 0xd0) = 1;
  *(undefined4 *)(lVar2 + 0xd4) = 1;
  *(undefined4 *)(lVar2 + 0xd8) = 1;
  return;
}



