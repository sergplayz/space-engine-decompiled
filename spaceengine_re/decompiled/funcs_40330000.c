/* SpaceEngine decompilation, addresses 0x140330000-0x14033ffff */

/* 140331180  FUN_140331180  size=212 */

/* [analysis] engine; 212 bytes, 45 instrs, 0 branches; text: "seMeshVBO::CreateFromRAM"; callers:
   0, callees: 2 */

void FUN_140331180(int *param_1)

{
  longlong lVar1;
  
  (*DAT_140801218)(1,param_1 + 1);
  (*DAT_1408011f8)(param_1[1]);
  (*DAT_140802078)(1,param_1 + 2);
  (*DAT_140801fe0)(0x8892,param_1[2]);
  (*DAT_140802000)(0x8892,param_1[6],*(undefined8 *)(param_1 + 0x12),0x88e4);
  lVar1 = (longlong)*param_1;
  FUN_14030be70((&PTR_DAT_140678468)[lVar1],*(undefined4 *)(&DAT_140678498 + lVar1 * 4),
                *(undefined4 *)(&DAT_1406784b0 + lVar1 * 4));
  (*DAT_140802078)(1,param_1 + 3);
  (*DAT_140801fe0)(0x8893,param_1[3]);
  (*DAT_140802000)(0x8893,param_1[7],*(undefined8 *)(param_1 + 0x14),0x88e4);
  param_1[8] = param_1[7] + param_1[6];
  FUN_14030fb00(L"seMeshVBO::CreateFromRAM");
  return;
}



/* 140331260  FUN_140331260  size=110 */

/* [analysis] engine; 110 bytes, 30 instrs, 3 branches; callers: 71, callees: 0 */

void FUN_140331260(int *param_1)

{
  if (param_1[1] != 0) {
    (*DAT_140802030)(1,param_1 + 1);
  }
  if (param_1[2] != 0) {
    (*DAT_140802030)(1,param_1 + 2);
  }
  if (*param_1 != 0) {
    (*DAT_140801200)(1,param_1);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  return;
}



/* 140331300  FUN_140331300  size=247 */

/* [analysis] engine; 247 bytes, 59 instrs, 1 branches; callers: 1, callees: 1 */

undefined8
FUN_140331300(undefined4 *param_1,undefined8 param_2,undefined4 param_3,longlong param_4,
             undefined4 param_5,undefined8 param_6,undefined4 param_7,int param_8,undefined4 param_9
             ,undefined4 param_10)

{
  param_1[6] = param_5;
  param_1[8] = param_9;
  param_1[5] = param_3;
  param_1[7] = param_8;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(param_6,param_7,param_8);
  (*DAT_140802000)(0x8892,param_8 * param_1[5],param_2,param_10);
  if (param_4 != 0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,param_4,0x88e4);
  }
  return 1;
}



/* 140331400  FUN_140331400  size=138 */

/* [analysis] opengl-renderer; 138 bytes, 38 instrs, 6 branches; api: glEnable (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL), glDisable (OPENGL32.DLL), glDrawArrays (OPENGL32.DLL); callers:
   149, callees: 0 */

void FUN_140331400(int *param_1)

{
  if (*param_1 != 0) {
    (*DAT_1408011f8)();
    if (param_1[2] == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014033147d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      glDrawArrays(param_1[8],0,param_1[5]);
      return;
    }
    if (param_1[9] != 0) {
      glEnable(0x8f9d);
      (*DAT_140803040)(param_1[9]);
    }
    (*DAT_140801fe0)(0x8893,param_1[2]);
    glDrawElements(param_1[8],param_1[6],0x1403,0);
    if (param_1[9] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140331468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      glDisable(0x8f9d);
      return;
    }
  }
  return;
}



/* 140331490  FUN_140331490  size=240 */

/* [analysis] opengl-renderer; 240 bytes, 62 instrs, 8 branches; api: glDrawElements (OPENGL32.DLL);
   text: "seMeshVBO::Draw"; callers: 9, callees: 1 */

void FUN_140331490(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 4) == 0)) {
    return;
  }
  (*DAT_1408011f8)();
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0xc));
  glDrawElements(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x14),0x1405,0);
  if (DAT_140807ed4 != '\0') {
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar2 = *(uint *)(param_1 + 0x14);
    DAT_1407ecab8 = DAT_1407ecab8 + 1;
    if (uVar1 < 0x1b01) {
      if (uVar1 != 0x1b00) {
        switch(uVar1) {
        case 2:
          break;
        case 4:
          uVar2 = (uint)((ulonglong)uVar2 * 0xaaaaaaab >> 0x20);
        case 1:
          uVar2 = uVar2 >> 1;
          break;
        case 5:
          DAT_1407ecac0 = DAT_1407ecac0 + -2 + uVar2;
          FUN_14030fb00(L"seMeshVBO::Draw");
          return;
        case 7:
          uVar2 = uVar2 >> 2;
          break;
        case 8:
          uVar2 = uVar2 >> 1;
        case 3:
        case 6:
          DAT_1407ecac0 = DAT_1407ecac0 + -1 + uVar2;
          FUN_14030fb00(L"seMeshVBO::Draw");
          return;
        default:
          goto switchD_14033150e_default;
        }
      }
      DAT_1407ecac0 = DAT_1407ecac0 + uVar2;
    }
  }
switchD_14033150e_default:
  FUN_14030fb00(L"seMeshVBO::Draw");
  return;
}



/* 1403315a0  FUN_1403315a0  size=109 */

/* [analysis] opengl-renderer; 109 bytes, 27 instrs, 2 branches; api: glEnable (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL), glDisable (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_1403315a0(longlong param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
  glEnable(0x8f9d);
  (*DAT_140803040)(0xffffffff);
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
  glDrawElements(5,*(int *)(param_1 + 0x20) * 5,0x1405,0);
                    /* WARNING: Could not recover jumptable at 0x000140331600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glDisable(0x8f9d);
  return;
}



/* 140331620  FUN_140331620  size=62 */

/* [analysis] engine; 62 bytes, 17 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140331620(longlong param_1)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
                    /* WARNING: Could not recover jumptable at 0x000140331657. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802010)(0x8892,0,(longlong)(*(int *)(param_1 + 0x20) << 2) * 0x28,
                   *(undefined8 *)(param_1 + 0x30));
  return;
}



/* 140331670  sePhysPartVBO::vfunction3  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall sePhysPartVBO::vfunction3(sePhysPartVBO *this)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)&(this->sePartVBO_data).field_0xc);
                    /* WARNING: Could not recover jumptable at 0x000140331697. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802168)(0x8892,0x88ba);
  return;
}



/* 1403316a0  FUN_1403316a0  size=106 */

/* [analysis] engine; 106 bytes, 28 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 0
    */

void FUN_1403316a0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x30) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*DAT_140802030)(1,param_1 + 0x18);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (*DAT_140802030)(1,param_1 + 0x14);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403316fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140801200)(1,param_1 + 0x10);
  return;
}



/* 140331710  FUN_140331710  size=741 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 741 bytes, 151 instrs, 9 branches; api: FUN_14014aa00; text:
   "sePhysPartVBO::Create(): Can't allocate memory for %d particles " "sePhysPartVBO::Create():
   Can't allocate memory for %d indices "; callers: 1, callees: 3 */

void FUN_140331710(void)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  DAT_1407f4dcc = 0x2000;
  DAT_1407f4de0 = FUN_1400ca748(0x140000,&PTR_14062d8a0);
  if (DAT_1407f4de0 == 0) {
    DAT_1407f4de0 = 0;
  }
  else {
    lVar5 = 0x8000;
    puVar4 = (undefined8 *)(DAT_1407f4de0 + 8);
    do {
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4 = puVar4 + 5;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (DAT_1407f4de0 == 0) {
    FUN_14029dca0("sePhysPartVBO::Create(): Can\'t allocate memory for %d particles\n",
                  DAT_1407f4dcc * 4);
    DAT_1407f4dcc = 0;
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)(DAT_1407f4dcc * 5);
  uVar3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  DAT_1407f4dd8 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  if (DAT_1407f4dd8 == 0) {
    FUN_14029dca0("sePhysPartVBO::Create(): Can\'t allocate memory for %d indices\n",
                  DAT_1407f4dcc * 5);
    DAT_1407f4dcc = 0;
    return;
  }
  (*DAT_140801218)(1,&DAT_1407f4dc0);
  (*DAT_1408011f8)(DAT_1407f4dc0);
  (*DAT_140802078)(1,&DAT_1407f4dc4);
  (*DAT_140801fe0)(0x8892,DAT_1407f4dc4);
  FUN_14030be70(&DAT_1406784c8,5,0x28);
  iVar6 = 0;
  if (0 < DAT_1407f4dcc) {
    lVar5 = 0;
    do {
      *(undefined1 *)(lVar5 + 0x24 + DAT_1407f4de0) = 0;
      *(undefined1 *)(lVar5 + 0x25 + DAT_1407f4de0) = 0;
      *(undefined1 *)(lVar5 + 0x4c + DAT_1407f4de0) = 0xff;
      *(undefined1 *)(lVar5 + 0x4d + DAT_1407f4de0) = 0;
      *(undefined1 *)(lVar5 + 0x74 + DAT_1407f4de0) = 0;
      *(undefined1 *)(lVar5 + 0x75 + DAT_1407f4de0) = 0xff;
      *(undefined1 *)(lVar5 + 0x9c + DAT_1407f4de0) = 0xff;
      *(undefined1 *)(lVar5 + 0x9d + DAT_1407f4de0) = 0xff;
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 0xa0;
    } while (iVar6 < DAT_1407f4dcc);
  }
  _DAT_1407f4db8 = DAT_1407f4dcc * 0xa0;
  (*DAT_140802000)(0x8892,_DAT_1407f4db8,DAT_1407f4de0,0x88e8);
  DAT_1407f4dd0 = DAT_1407f4dcc;
  (*DAT_140802078)(1,&DAT_1407f4dc8);
  (*DAT_140801fe0)(0x8893,DAT_1407f4dc8);
  iVar6 = DAT_1407f4dcc + -1;
  if (-1 < iVar6) {
    iVar7 = iVar6 * 4 + 2;
    do {
      uVar2 = iVar6 * 5;
      *(int *)(DAT_1407f4dd8 + (ulonglong)uVar2 * 4) = iVar7 + -2;
      *(int *)(DAT_1407f4dd8 + (ulonglong)(uVar2 + 1) * 4) = iVar7 + -1;
      *(int *)(DAT_1407f4dd8 + (ulonglong)(uVar2 + 2) * 4) = iVar7;
      *(int *)(DAT_1407f4dd8 + (ulonglong)(uVar2 + 3) * 4) = iVar7 + 1;
      *(undefined4 *)(DAT_1407f4dd8 + (ulonglong)(uVar2 + 4) * 4) = 0xffffffff;
      iVar7 = iVar7 + -4;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  _DAT_1407f4dbc = DAT_1407f4dcc * 0x14;
  (*DAT_140802000)(0x8893,_DAT_1407f4dbc,DAT_1407f4dd8,0x88e4);
  thunk_FUN_14014aa00(DAT_1407f4dd8);
  DAT_1407f4dd8 = 0;
  return;
}



/* 140331a00  FUN_140331a00  size=109 */

/* [analysis] opengl-renderer; 109 bytes, 27 instrs, 2 branches; api: glEnable (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL), glDisable (OPENGL32.DLL); callers: 4, callees: 0 */

void FUN_140331a00(longlong param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
  glEnable(0x8f9d);
  (*DAT_140803040)(0xffffffff);
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
  glDrawElements(5,*(int *)(param_1 + 0x20) * 5,0x1405,0);
                    /* WARNING: Could not recover jumptable at 0x000140331a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glDisable(0x8f9d);
  return;
}



/* 140331a80  seTranspPartVBO::vfunction3  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seTranspPartVBO::vfunction3(seTranspPartVBO *this)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)&(this->sePartVBO_data).field_0xc);
                    /* WARNING: Could not recover jumptable at 0x000140331aa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802168)(0x8892,0x88ba);
  return;
}



/* 140331ab0  FUN_140331ab0  size=395 */

/* [analysis] engine; 395 bytes, 94 instrs, 3 branches; api: FUN_14014aa00; text:
   "seTranspPartVBO::Create(): Can't allocate memory for %d indices "; callers: 3, callees: 3 */

void FUN_140331ab0(longlong param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)(*(int *)(param_1 + 0x1c) * 5);
  uVar3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  *(longlong *)(param_1 + 0x28) = lVar4;
  if (lVar4 == 0) {
    FUN_14029dca0("seTranspPartVBO::Create(): Can\'t allocate memory for %d indices\n",
                  *(int *)(param_1 + 0x1c) * 5);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  (*DAT_140801218)(1,param_1 + 0x10);
  (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
  (*DAT_140802078)(1,param_1 + 0x14);
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
  FUN_14030be70(&DAT_140678508,2,0x10);
  iVar5 = *(int *)(param_1 + 0x1c) << 6;
  *(int *)(param_1 + 8) = iVar5;
  (*DAT_140802000)(0x8892,iVar5,*(undefined8 *)(param_1 + 0x30),0x88e4);
  (*DAT_140802078)(1,param_1 + 0x18);
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
  iVar5 = *(int *)(param_1 + 0x1c) + -1;
  if (-1 < iVar5) {
    iVar7 = iVar5 * 4 + 2;
    do {
      uVar2 = iVar5 * 5;
      *(int *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar2 * 4) = iVar7 + -2;
      *(int *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar2 + 1) * 4) = iVar7 + -1;
      iVar6 = iVar7 + 1;
      *(int *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar2 + 2) * 4) = iVar7;
      iVar7 = iVar7 + -4;
      iVar5 = iVar5 + -1;
      *(int *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar2 + 3) * 4) = iVar6;
      *(undefined4 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar2 + 4) * 4) = 0xffffffff;
    } while (-1 < iVar5);
  }
  iVar5 = *(int *)(param_1 + 0x1c) * 0x14;
  *(int *)(param_1 + 0xc) = iVar5;
  (*DAT_140802000)(0x8893,iVar5,*(undefined8 *)(param_1 + 0x28),0x88e4);
  thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}



/* 140331c50  FUN_140331c50  size=87 */

/* [analysis] opengl-renderer; 87 bytes, 26 instrs, 4 branches; api: glDrawArrays (OPENGL32.DLL);
   text: "seBodyPartVBO::DrawRange(): index out of range! "; callers: 3, callees: 1 */

void FUN_140331c50(longlong param_1,int param_2,int param_3)

{
  if (((param_2 < 0) || (param_3 < 0)) || (*(int *)(param_1 + 0x20) < param_2 + param_3)) {
    FUN_14029dca0("seBodyPartVBO::DrawRange(): index out of range!\n");
    return;
  }
  (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x000140331c8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glDrawArrays(0,param_2,param_3);
  return;
}



/* 140331cb0  FUN_140331cb0  size=70 */

/* [analysis] engine; 70 bytes, 20 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_140331cb0(longlong param_1)

{
  if (*(int *)(param_1 + 0x20) < 1) {
    return;
  }
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
                    /* WARNING: Could not recover jumptable at 0x000140331ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802010)(0x8892,0,(longlong)*(int *)(param_1 + 0x20) * 0x28,
                   *(undefined8 *)(param_1 + 0x30));
  return;
}



/* 140331d00  FUN_140331d00  size=304 */

/* [analysis] engine; 304 bytes, 74 instrs, 5 branches; text: "seBodyPartVBO::Create(): Can't
   allocate memory for %d particles "; callers: 0, callees: 3 */

void FUN_140331d00(longlong param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  *(int *)(param_1 + 0x1c) = param_2;
  if (param_2 != 0) {
    *(int *)(param_1 + 0x20) = param_2;
    uVar5 = (ulonglong)param_2;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar5;
    uVar2 = SUB168(ZEXT816(0x28) * auVar1,0);
    if (SUB168(ZEXT816(0x28) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      puVar4 = (undefined8 *)(lVar3 + 8);
      do {
        puVar4[-1] = 0;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4 = puVar4 + 5;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    *(longlong *)(param_1 + 0x30) = lVar3;
    if (lVar3 == 0) {
      FUN_14029dca0("seBodyPartVBO::Create(): Can\'t allocate memory for %d particles\n",
                    *(undefined4 *)(param_1 + 0x1c));
      *(undefined8 *)(param_1 + 0x1c) = 0;
      return;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 0x1c) * 0x28;
    (*DAT_140801218)(1,param_1 + 0x10);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    (*DAT_140802078)(1,param_1 + 0x14);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
    FUN_14030be70(&DAT_140678520,4,0x28);
    (*DAT_140802000)(0x8892,*(undefined4 *)(param_1 + 8),0,0x88e0);
  }
  return;
}



/* 140331e40  FUN_140331e40  size=123 */

/* [analysis] opengl-renderer; 123 bytes, 40 instrs, 8 branches; api: glDrawArrays (OPENGL32.DLL);
   callers: 2, callees: 0 */

void FUN_140331e40(longlong param_1,int param_2,char param_3,char param_4)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && ((param_3 != '\0' || (param_4 != '\0')))) {
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    if (param_3 == '\0') {
      if (param_4 == '\0') {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x1c) - param_2;
    }
    else if (param_4 == '\0') {
      iVar1 = param_2;
      param_2 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1c);
      param_2 = 0;
    }
    glDrawArrays(0,param_2,iVar1);
  }
  return;
}



/* 140331ed0  FUN_140331ed0  size=123 */

/* [analysis] engine; 123 bytes, 35 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_140331ed0(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  undefined2 *puVar1;
  char cVar2;
  char *pcVar3;
  
  for (; param_2 <= param_3; param_2 = param_2 + 1) {
    puVar1 = *(undefined2 **)((ulonglong)param_2 * 0x70 + param_4);
    pcVar3 = DAT_1419fad60;
    if (puVar1 == &DAT_140807c20) {
      pcVar3 = DAT_1419fae60;
    }
    if (pcVar3 == (char *)0x0) {
      cVar2 = DAT_1419fad68;
      if (puVar1 == &DAT_140807c20) {
        cVar2 = DAT_1419fae68;
      }
    }
    else {
      cVar2 = *pcVar3;
    }
    if (cVar2 != '\0') {
      *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
  }
  return;
}



/* 140331f60  FUN_140331f60  size=123 */

/* [analysis] engine; 123 bytes, 35 instrs, 5 branches; callers: 1, callees: 0 */

void FUN_140331f60(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  undefined2 *puVar1;
  char cVar2;
  char *pcVar3;
  
  for (; param_2 <= param_3; param_2 = param_2 + 1) {
    puVar1 = *(undefined2 **)((ulonglong)param_2 * 0x70 + param_4);
    pcVar3 = DAT_1419fab60;
    if (puVar1 == &DAT_140807c20) {
      pcVar3 = DAT_1419fac60;
    }
    if (pcVar3 == (char *)0x0) {
      cVar2 = DAT_1419fab68;
      if (puVar1 == &DAT_140807c20) {
        cVar2 = DAT_1419fac68;
      }
    }
    else {
      cVar2 = *pcVar3;
    }
    if (cVar2 != '\0') {
      *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
  }
  return;
}



/* 140332010  FUN_140332010  size=106 */

/* [analysis] opengl-renderer; 106 bytes, 30 instrs, 3 branches; api: glDrawElements (OPENGL32.DLL),
   glDrawArrays (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_140332010(longlong param_1,char param_2)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    if (param_2 != '\0') {
      (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
                    /* WARNING: Could not recover jumptable at 0x00014033205a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      glDrawElements(0,*(undefined4 *)(param_1 + 0x20),0x1405,0);
      return;
    }
    glDrawArrays(0,0,*(undefined4 *)(param_1 + 0x20));
  }
  return;
}



/* 140332080  FUN_140332080  size=54 */

/* [analysis] engine; 54 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140332080(longlong param_1)

{
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
                    /* WARNING: Could not recover jumptable at 0x0001403320af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802010)(0x8893,0,(longlong)*(int *)(param_1 + 0x20) << 2,*(undefined8 *)(param_1 + 0x28))
  ;
  return;
}



/* 1403320c0  FUN_1403320c0  size=1176 */

/* [analysis] engine; 1176 bytes, 254 instrs, 15 branches; callers: 1, callees: 0 */

int FUN_1403320c0(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  double dVar1;
  double dVar2;
  float fVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  fVar3 = DAT_14080b5ac;
  iVar6 = 0;
  if (param_2 <= param_3) {
    if ((param_3 - param_2) + 1 < 4) goto LAB_14033246a;
    uVar5 = param_2 + 2;
    do {
      lVar4 = (ulonglong)param_2 * 0x5a;
      fVar7 = DAT_1419f0384;
      if (DAT_1419f0384 <= *(float *)(lVar4 + param_4)) {
        fVar7 = *(float *)(lVar4 + param_4);
      }
      dVar1 = (double)*(float *)(lVar4 + 0x30 + param_4);
      dVar11 = (double)*(float *)(lVar4 + 0x34 + param_4);
      dVar9 = dVar1 - DAT_1419d4730;
      dVar2 = (double)*(float *)(lVar4 + 0x38 + param_4);
      dVar10 = dVar11 - DAT_1419d4738;
      dVar8 = dVar2 - DAT_1419d4740;
      if (((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f808 <=
           (double)(fVar7 * fVar3)) &&
         (dVar11 = dVar11 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar11 * dVar11 + dVar1 * dVar1 + dVar2 * dVar2 <= DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      lVar4 = (ulonglong)(uVar5 - 1) * 0x5a;
      fVar7 = DAT_1419f0384;
      if (DAT_1419f0384 <= *(float *)(lVar4 + param_4)) {
        fVar7 = *(float *)(lVar4 + param_4);
      }
      dVar1 = (double)*(float *)(lVar4 + 0x30 + param_4);
      dVar11 = (double)*(float *)(lVar4 + 0x34 + param_4);
      dVar9 = dVar1 - DAT_1419d4730;
      dVar2 = (double)*(float *)(lVar4 + 0x38 + param_4);
      dVar10 = dVar11 - DAT_1419d4738;
      dVar8 = dVar2 - DAT_1419d4740;
      if (((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f808 <=
           (double)(fVar7 * fVar3)) &&
         (dVar11 = dVar11 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar11 * dVar11 + dVar1 * dVar1 + dVar2 * dVar2 <= DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) =
             uVar5 - 1;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      lVar4 = (ulonglong)uVar5 * 0x5a;
      fVar7 = DAT_1419f0384;
      if (DAT_1419f0384 <= *(float *)(lVar4 + param_4)) {
        fVar7 = *(float *)(lVar4 + param_4);
      }
      dVar1 = (double)*(float *)(lVar4 + 0x30 + param_4);
      dVar11 = (double)*(float *)(lVar4 + 0x34 + param_4);
      dVar9 = dVar1 - DAT_1419d4730;
      dVar2 = (double)*(float *)(lVar4 + 0x38 + param_4);
      dVar10 = dVar11 - DAT_1419d4738;
      dVar8 = dVar2 - DAT_1419d4740;
      if (((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f808 <=
           (double)(fVar7 * fVar3)) &&
         (dVar11 = dVar11 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar11 * dVar11 + dVar1 * dVar1 + dVar2 * dVar2 <= DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = uVar5;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      lVar4 = (ulonglong)(uVar5 + 1) * 0x5a;
      fVar7 = DAT_1419f0384;
      if (DAT_1419f0384 <= *(float *)(lVar4 + param_4)) {
        fVar7 = *(float *)(lVar4 + param_4);
      }
      dVar1 = (double)*(float *)(lVar4 + 0x30 + param_4);
      dVar11 = (double)*(float *)(lVar4 + 0x34 + param_4);
      dVar9 = dVar1 - DAT_1419d4730;
      dVar2 = (double)*(float *)(lVar4 + 0x38 + param_4);
      dVar10 = dVar11 - DAT_1419d4738;
      dVar8 = dVar2 - DAT_1419d4740;
      if (((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f808 <=
           (double)(fVar7 * fVar3)) &&
         (dVar11 = dVar11 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar11 * dVar11 + dVar1 * dVar1 + dVar2 * dVar2 <= DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) =
             uVar5 + 1;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      param_2 = param_2 + 4;
      uVar5 = uVar5 + 4;
    } while (param_2 <= param_3 - 3);
    for (; param_2 <= param_3; param_2 = param_2 + 1) {
LAB_14033246a:
      lVar4 = (ulonglong)param_2 * 0x5a;
      fVar7 = DAT_1419f0384;
      if (DAT_1419f0384 <= *(float *)(lVar4 + param_4)) {
        fVar7 = *(float *)(lVar4 + param_4);
      }
      dVar1 = (double)*(float *)(lVar4 + 0x30 + param_4);
      dVar11 = (double)*(float *)(lVar4 + 0x34 + param_4);
      dVar9 = dVar1 - DAT_1419d4730;
      dVar2 = (double)*(float *)(lVar4 + 0x38 + param_4);
      dVar10 = dVar11 - DAT_1419d4738;
      dVar8 = dVar2 - DAT_1419d4740;
      if (((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f808 <=
           (double)(fVar7 * fVar3)) &&
         (dVar11 = dVar11 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar11 * dVar11 + dVar1 * dVar1 + dVar2 * dVar2 <= DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
    }
  }
  return iVar6;
}



/* 140332560  FUN_140332560  size=340 */

/* [analysis] engine; 340 bytes, 74 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_140332560(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  longlong lVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  fVar4 = DAT_14080b5ac;
  do {
    if (param_3 < param_2) {
      return;
    }
    lVar6 = (ulonglong)param_2 * 0x5a;
    fVar1 = *(float *)(lVar6 + 0x30 + param_4);
    fVar2 = *(float *)(lVar6 + 0x34 + param_4);
    fVar3 = *(float *)(lVar6 + 0x38 + param_4);
    dVar9 = (double)fVar1 - DAT_1419d4730;
    dVar10 = (double)fVar2 - DAT_1419d4738;
    dVar8 = (double)fVar3 - DAT_1419d4740;
    if ((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f808 <
        (double)(fVar4 * *(float *)(lVar6 + param_4))) {
      pfVar7 = (float *)&DAT_1419d57d8;
      pfVar5 = (float *)&DAT_1419d5794;
      do {
        if (fVar1 * pfVar5[-1] + fVar2 * *pfVar5 + fVar3 * pfVar5[1] + *pfVar7 <= -1.0)
        goto LAB_140332685;
        pfVar5 = pfVar5 + 3;
        pfVar7 = pfVar7 + 1;
      } while ((longlong)pfVar5 < 0x1419d57d0);
      *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
LAB_140332685:
    param_2 = param_2 + 1;
  } while( true );
}



/* 1403326f0  FUN_1403326f0  size=63 */

/* [analysis] engine; 63 bytes, 15 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1403326f0(longlong param_1,int param_2)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
                    /* WARNING: Could not recover jumptable at 0x00014033272c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140804ec0)(0x8892,(longlong)param_2 * 0x18,0x18,2);
  return;
}



/* 140332740  seStarPartVBO::vfunction3  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seStarPartVBO::vfunction3(seStarPartVBO *this)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)&(this->sePartVBO_data).field_0xc);
                    /* WARNING: Could not recover jumptable at 0x000140332767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802168)(0x8892,0x88b9);
  return;
}



/* 140332780  FUN_140332780  size=229 */

/* [analysis] engine; 229 bytes, 59 instrs, 4 branches; text: "seStarPartVBO::AllocateAndMap():
   Can't allocate memory for %d indices "; callers: 2, callees: 2 */

undefined8 FUN_140332780(longlong param_1,int param_2,char param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  
  *(int *)(param_1 + 0x1c) = param_2;
  if (param_2 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 8) = param_2 * 0x18;
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
  (*DAT_140802000)(0x8892,*(undefined4 *)(param_1 + 8),0,0x88e4);
  if (param_3 != '\0') {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x1c) << 2;
    (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
    (*DAT_140802000)(0x8893,*(undefined4 *)(param_1 + 0xc),0,0x88e0);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)*(int *)(param_1 + 0x1c);
    uVar2 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    *(longlong *)(param_1 + 0x28) = lVar3;
    if (lVar3 == 0) {
      FUN_14029dca0("seStarPartVBO::AllocateAndMap(): Can\'t allocate memory for %d indices\n",
                    *(undefined4 *)(param_1 + 0x1c));
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140332862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_140802168)(0x8892,0x88b9);
  return uVar2;
}



/* 140332870  FUN_140332870  size=139 */

/* [analysis] engine; 139 bytes, 33 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140332870(longlong param_1,char param_2)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    (*DAT_140801218)(1,param_1 + 0x10);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    (*DAT_140802078)(1,param_1 + 0x14);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
    FUN_14030be70(&DAT_140678550,3,0x18);
    if (param_2 != '\0') {
      (*DAT_140802078)(1,param_1 + 0x18);
    }
  }
  return;
}



/* 140332910  FUN_140332910  size=1627 */

/* [analysis] engine; 1627 bytes, 408 instrs, 45 branches; api: FUN_14014aa00; text:
   "seGalVBO::SortVertexesToTree(): Can't map the vertex buffer "
   "seSpriteVBO::SortVertexesToTree(): Can't allocate memory for %d vertic..."; callers: 1, callees:
   4 */

void FUN_140332910(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  byte *pbVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  float fVar24;
  undefined1 auVar25 [16];
  
  uVar23 = 0;
  *(undefined4 *)(param_1 + 0x7d14) = 0;
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
  lVar9 = (*DAT_140802168)(0x8892,0x88ba);
  if (lVar9 == 0) {
    FUN_14029dca0("seGalVBO::SortVertexesToTree(): Can\'t map the vertex buffer\n");
  }
  else {
    uVar17 = 0;
    puVar1 = (uint *)(param_1 + 0x7cf4);
    if (*(int *)(param_1 + 0x7cd8) != 0) {
      do {
        lVar21 = (ulonglong)(uVar17 * 4) * 0x10 + lVar9;
        iVar19 = *(int *)(param_1 + 0x7cec);
        iVar20 = *(int *)(param_1 + 0x7cf0);
        fVar24 = (float)FUN_14003bce0(lVar21 + 2);
        iVar18 = (int)(longlong)((fVar24 + 1.0) * 0.5 * (float)iVar19);
        fVar24 = (float)FUN_14003bce0(lVar21);
        iVar19 = (iVar18 + (int)(longlong)((fVar24 + 1.0) * 0.5 * (float)*(int *)(param_1 + 0x7ce8))
                           * iVar19) * iVar20;
        fVar24 = (float)FUN_14003bce0(lVar21 + 4);
        uVar11 = (int)(longlong)((fVar24 + 1.0) * 0.5 * (float)iVar20) + iVar19;
        if (uVar11 < *puVar1) {
          piVar3 = (int *)(*(longlong *)(param_1 + 0x7cf8) + 0x14 + (ulonglong)uVar11 * 0x18);
          *piVar3 = *piVar3 + 1;
        }
        else {
          *(int *)(param_1 + 0x7d14) = *(int *)(param_1 + 0x7d14) + 1;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(uint *)(param_1 + 0x7cd8));
    }
    iVar19 = 0;
    uVar16 = 0;
    if (*puVar1 != 0) {
      do {
        lVar21 = *(longlong *)(param_1 + 0x7cf8);
        iVar20 = *(int *)(lVar21 + 0x14 + uVar16 * 0x18);
        if (iVar20 == 0) {
          *(undefined4 *)(lVar21 + 0x10 + uVar16 * 0x18) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(param_1 + 0x7cf8) + 0x14 + uVar16 * 0x18) = 0xffffffff;
        }
        else {
          *(int *)(lVar21 + 0x10 + uVar16 * 0x18) = iVar19;
          *(int *)(*(longlong *)(param_1 + 0x7cf8) + 0x14 + uVar16 * 0x18) = iVar19 + -1;
          iVar19 = iVar19 + iVar20;
        }
        uVar17 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar17;
      } while (uVar17 < *puVar1);
    }
    iVar19 = *(int *)(param_1 + 0x7cd8);
    *(int *)(param_1 + 0x7d10) = iVar19;
    *(int *)(param_1 + 0x7d14) = iVar19 + -1;
    auVar25 = ZEXT816(0x10) * ZEXT416((uint)(iVar19 * 4));
    uVar10 = auVar25._0_8_;
    if (auVar25._8_8_ != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar21 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
    if (lVar21 == 0) {
      FUN_14029dca0("seSpriteVBO::SortVertexesToTree(): Can\'t allocate memory for %d vertices\n",
                    *(int *)(param_1 + 0x7cd8) * 4);
      *(undefined4 *)(param_1 + 0x7cd8) = 0;
    }
    else {
      uVar17 = 0;
      if (*(int *)(param_1 + 0x7cd8) != 0) {
        do {
          uVar11 = uVar17 * 4;
          puVar22 = (undefined8 *)((ulonglong)uVar11 * 0x10 + lVar9);
          iVar19 = *(int *)(param_1 + 0x7cec);
          iVar20 = *(int *)(param_1 + 0x7cf0);
          fVar24 = (float)FUN_14003bce0((longlong)puVar22 + 2);
          iVar18 = (int)(longlong)((fVar24 + 1.0) * 0.5 * (float)iVar19);
          fVar24 = (float)FUN_14003bce0(puVar22);
          iVar19 = (iVar18 + (int)(longlong)
                                  ((fVar24 + 1.0) * 0.5 * (float)*(int *)(param_1 + 0x7ce8)) *
                             iVar19) * iVar20;
          fVar24 = (float)FUN_14003bce0((longlong)puVar22 + 4);
          uVar12 = (int)(longlong)((fVar24 + 1.0) * 0.5 * (float)iVar20) + iVar19;
          if (uVar12 < *(uint *)(param_1 + 0x7cf4)) {
            piVar3 = (int *)(*(longlong *)(param_1 + 0x7cf8) + 0x14 + (ulonglong)uVar12 * 0x18);
            *piVar3 = *piVar3 + 1;
            iVar19 = *(int *)(*(longlong *)(param_1 + 0x7cf8) + 0x14 + (ulonglong)uVar12 * 0x18);
          }
          else {
            iVar19 = *(int *)(param_1 + 0x7d10) + -1;
            *(int *)(param_1 + 0x7d10) = iVar19;
          }
          uVar12 = iVar19 * 4;
          uVar10 = puVar22[1];
          puVar2 = (undefined8 *)(lVar21 + (ulonglong)uVar12 * 0x10);
          *puVar2 = *puVar22;
          puVar2[1] = uVar10;
          puVar22 = (undefined8 *)(lVar9 + (ulonglong)(uVar11 + 1) * 0x10);
          uVar10 = puVar22[1];
          puVar2 = (undefined8 *)(lVar21 + (ulonglong)(uVar12 + 1) * 0x10);
          *puVar2 = *puVar22;
          puVar2[1] = uVar10;
          puVar22 = (undefined8 *)(lVar9 + (ulonglong)(uVar11 + 2) * 0x10);
          uVar10 = puVar22[1];
          puVar2 = (undefined8 *)(lVar21 + (ulonglong)(uVar12 + 2) * 0x10);
          *puVar2 = *puVar22;
          puVar2[1] = uVar10;
          puVar22 = (undefined8 *)(lVar9 + (ulonglong)(uVar11 + 3) * 0x10);
          uVar10 = puVar22[1];
          puVar2 = (undefined8 *)(lVar21 + (ulonglong)(uVar12 + 3) * 0x10);
          *puVar2 = *puVar22;
          puVar2[1] = uVar10;
          uVar17 = uVar17 + 1;
        } while (uVar17 < *(uint *)(param_1 + 0x7cd8));
        uVar17 = 0;
        if (*(uint *)(param_1 + 0x7cd8) != 0) {
          do {
            uVar11 = uVar17 * 4;
            uVar4 = *(ushort *)(lVar21 + (ulonglong)uVar11 * 0x10);
            uVar15 = (uVar4 & 0x8000) << 0x10;
            uVar12 = uVar4 & 0x3ff;
            uVar8 = uVar4 >> 10 & 0x1f;
            if ((uVar4 >> 10 & 0x1f) == 0) {
              uVar7 = uVar8;
              if ((uVar4 & 0x3ff) != 0) {
                do {
                  uVar8 = uVar7;
                  uVar5 = uVar12 * 2;
                  uVar6 = uVar12 & 0x7fffffff;
                  uVar12 = uVar5;
                  uVar7 = uVar8 - 1;
                } while ((uVar6 >> 9 & 1) == 0);
                uVar12 = uVar5 & 0xfffffbff;
                goto LAB_140332cf4;
              }
            }
            else if (uVar8 == 0x1f) {
              uVar15 = (uVar12 | 0x3fc00) << 0xd | uVar15;
            }
            else {
LAB_140332cf4:
              uVar15 = (uVar8 + 0x70) * 0x800000 | uVar12 << 0xd | uVar15;
            }
            *(uint *)(*(longlong *)(param_1 + 0x7ce0) + (ulonglong)uVar17 * 0xc) = uVar15;
            uVar4 = *(ushort *)(lVar21 + 2 + (ulonglong)uVar11 * 0x10);
            uVar15 = (uVar4 & 0x8000) << 0x10;
            uVar12 = uVar4 & 0x3ff;
            uVar8 = uVar4 >> 10 & 0x1f;
            if ((uVar4 >> 10 & 0x1f) == 0) {
              uVar7 = uVar8;
              if ((uVar4 & 0x3ff) != 0) {
                do {
                  uVar8 = uVar7;
                  uVar5 = uVar12 * 2;
                  uVar6 = uVar12 & 0x7fffffff;
                  uVar12 = uVar5;
                  uVar7 = uVar8 - 1;
                } while ((uVar6 >> 9 & 1) == 0);
                uVar12 = uVar5 & 0xfffffbff;
                goto LAB_140332d77;
              }
            }
            else if (uVar8 == 0x1f) {
              uVar15 = (uVar12 | 0x3fc00) << 0xd | uVar15;
            }
            else {
LAB_140332d77:
              uVar15 = (uVar8 + 0x70) * 0x800000 | uVar12 << 0xd | uVar15;
            }
            *(uint *)(*(longlong *)(param_1 + 0x7ce0) + 4 + (ulonglong)uVar17 * 0xc) = uVar15;
            uVar4 = *(ushort *)(lVar21 + 4 + (ulonglong)uVar11 * 0x10);
            uVar15 = (uVar4 & 0x8000) << 0x10;
            uVar12 = uVar4 & 0x3ff;
            uVar8 = uVar4 >> 10 & 0x1f;
            if ((uVar4 >> 10 & 0x1f) == 0) {
              uVar7 = uVar8;
              if ((uVar4 & 0x3ff) != 0) {
                do {
                  uVar8 = uVar7;
                  uVar5 = uVar12 * 2;
                  uVar6 = uVar12 & 0x7fffffff;
                  uVar12 = uVar5;
                  uVar7 = uVar8 - 1;
                } while ((uVar6 >> 9 & 1) == 0);
                uVar12 = uVar5 & 0xfffffbff;
                goto LAB_140332e04;
              }
            }
            else if (uVar8 == 0x1f) {
              uVar15 = (uVar12 | 0x3fc00) << 0xd | uVar15;
            }
            else {
LAB_140332e04:
              uVar15 = (uVar8 + 0x70) * 0x800000 | uVar12 << 0xd | uVar15;
            }
            *(uint *)(*(longlong *)(param_1 + 0x7ce0) + 8 + (ulonglong)uVar17 * 0xc) = uVar15;
            if (uVar11 < uVar11 + 4) {
              puVar22 = (undefined8 *)((ulonglong)uVar11 * 0x10 + lVar9);
              lVar13 = 4;
              do {
                puVar2 = (undefined8 *)((lVar21 - lVar9) + (longlong)puVar22);
                uVar10 = puVar2[1];
                *puVar22 = *puVar2;
                puVar22[1] = uVar10;
                puVar22 = puVar22 + 2;
                lVar13 = lVar13 + -1;
              } while (lVar13 != 0);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(uint *)(param_1 + 0x7cd8));
        }
      }
      (*DAT_140802180)(0x8892);
      if (*(uint *)(param_1 + 0x7cf4) != 0) {
        do {
          auVar25 = ZEXT816(0);
          lVar9 = *(longlong *)(param_1 + 0x7cf8);
          iVar19 = *(int *)(lVar9 + 0x10 + uVar23 * 0x18);
          if ((-1 < iVar19) && (iVar20 = *(int *)(lVar9 + 0x14 + uVar23 * 0x18), iVar19 <= iVar20))
          {
            pbVar14 = (byte *)(lVar21 + 0xb + (longlong)iVar19 * 0x10);
            uVar16 = (ulonglong)((iVar20 - iVar19) + 1);
            do {
              auVar25._0_4_ = auVar25._0_4_ + (float)*pbVar14 / 255.0;
              pbVar14 = pbVar14 + 0x10;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          fVar24 = auVar25._0_4_ * 0.3;
          if (fVar24 < 0.0) {
            fVar24 = (float)FUN_1405eeca0();
          }
          else {
            fVar24 = SQRT(fVar24);
          }
          *(float *)(lVar9 + 0xc + uVar23 * 0x18) = fVar24;
          uVar17 = (int)uVar23 + 1;
          uVar23 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(param_1 + 0x7cf4));
      }
      thunk_FUN_14014aa00(lVar21);
    }
  }
  return;
}



/* 140332f90  FUN_140332f90  size=168 */

/* [analysis] engine; 168 bytes, 38 instrs, 0 branches; callers: 0, callees: 1 */

int FUN_140332f90(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = *(int *)(param_1 + 0x7cec);
  fVar3 = (float)FUN_14003bce0(param_2 + 2);
  fVar5 = 1.0;
  fVar4 = 0.5;
  fVar3 = (fVar3 + 1.0) * 0.5 * (float)iVar2;
  iVar1 = (int)(longlong)fVar3;
  fVar3 = (float)FUN_14003bce0(fVar3);
  fVar3 = (fVar3 + fVar5) * fVar4 * (float)*(int *)(param_1 + 0x7ce8);
  iVar2 = (iVar1 + (int)(longlong)fVar3 * iVar2) * *(int *)(param_1 + 0x7cf0);
  fVar3 = (float)FUN_14003bce0(fVar3);
  return (int)(longlong)((fVar3 + fVar5) * fVar4 * (float)*(int *)(param_1 + 0x7cf0)) + iVar2;
}



/* 140333040  FUN_140333040  size=281 */

/* [analysis] engine; 281 bytes, 64 instrs, 9 branches; api: FUN_14014aa00; callers: 4, callees: 0
    */

void FUN_140333040(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(param_1 + 0x30);
  lVar2 = 0xd;
  do {
    if (plVar1[-1] != 0) {
      thunk_FUN_14014aa00();
    }
    if (*plVar1 != 0) {
      thunk_FUN_14014aa00();
    }
    plVar1[-1] = 0;
    *plVar1 = 0;
    *(undefined4 *)((longlong)plVar1 + 0xc) = 0;
    if (plVar1[0x65] != 0) {
      thunk_FUN_14014aa00();
    }
    if (plVar1[0x66] != 0) {
      thunk_FUN_14014aa00();
    }
    plVar1[0x65] = 0;
    plVar1[0x66] = 0;
    *(undefined4 *)((longlong)plVar1 + 0x33c) = 0;
    if (plVar1[0xcb] != 0) {
      thunk_FUN_14014aa00();
    }
    if (plVar1[0xcc] != 0) {
      thunk_FUN_14014aa00();
    }
    plVar1[0xcb] = 0;
    plVar1[0xcc] = 0;
    *(undefined4 *)((longlong)plVar1 + 0x66c) = 0;
    plVar1 = plVar1 + 0x133;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  if (*(longlong *)(param_1 + 0x7ce0) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x7ce0) = 0;
  if (*(longlong *)(param_1 + 0x7cf8) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x7cf8) = 0;
  *(undefined4 *)(param_1 + 0x7cd8) = 0;
  *(undefined4 *)(param_1 + 0x7cf4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}



/* 140333160  FUN_140333160  size=51 */

/* [analysis] engine; 51 bytes, 16 instrs, 1 branches; callers: 1, callees: 1 */

undefined8 FUN_140333160(undefined8 *param_1,uint param_2)

{
  if (param_2 < 4) {
    FUN_140333a30(param_1 + (longlong)(int)param_2 * 0x66 + 1,*param_1);
    return 1;
  }
  return 0;
}



/* 1403331a0  FUN_1403331a0  size=604 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 604 bytes, 124 instrs, 11 branches; callers: 0, callees: 7 */

undefined8
FUN_1403331a0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
             undefined8 *param_5,undefined1 param_6,undefined1 param_7,char param_8,
             undefined8 *param_9,int param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [80];
  undefined4 local_148;
  undefined4 local_144;
  undefined8 *local_118;
  undefined8 local_80 [4];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if ((((*(uint *)(param_1 + 0x132) & 0x7ffffff) == 0) || ((*(uint *)(param_1 + 0x132) & 1) != 0))
     && ((param_10 == -1 || (*(int *)(param_1 + 0xcf) != param_10)))) {
    *(undefined4 *)(param_1 + 0xd0) = param_3;
    uVar8 = param_4[1];
    param_1[0xd1] = *param_4;
    param_1[0xd2] = uVar8;
    param_1[0xd3] = param_4[2];
    param_1[0xd4] = *param_5;
    *(undefined4 *)(param_1 + 0xd5) = *(undefined4 *)(param_5 + 1);
    *(undefined1 *)((longlong)param_1 + 0x6ac) = param_6;
    *(undefined1 *)((longlong)param_1 + 0x6ad) = param_7;
    *(int *)(param_1 + 0xcf) = param_10;
    lVar10 = 5;
    puVar4 = (undefined8 *)&DAT_1419d5550;
    puVar5 = param_1 + 0xd6;
    do {
      puVar9 = puVar5;
      puVar7 = puVar4;
      uVar8 = puVar7[1];
      *puVar9 = *puVar7;
      puVar9[1] = uVar8;
      uVar8 = puVar7[3];
      puVar9[2] = puVar7[2];
      puVar9[3] = uVar8;
      uVar8 = puVar7[5];
      puVar9[4] = puVar7[4];
      puVar9[5] = uVar8;
      uVar8 = puVar7[7];
      puVar9[6] = puVar7[6];
      puVar9[7] = uVar8;
      uVar8 = puVar7[9];
      puVar9[8] = puVar7[8];
      puVar9[9] = uVar8;
      uVar8 = puVar7[0xb];
      puVar9[10] = puVar7[10];
      puVar9[0xb] = uVar8;
      uVar8 = puVar7[0xd];
      puVar9[0xc] = puVar7[0xc];
      puVar9[0xd] = uVar8;
      uVar8 = puVar7[0xf];
      puVar9[0xe] = puVar7[0xe];
      puVar9[0xf] = uVar8;
      lVar10 = lVar10 + -1;
      puVar4 = puVar7 + 0x10;
      puVar5 = puVar9 + 0x10;
    } while (lVar10 != 0);
    uVar8 = puVar7[0x11];
    puVar9[0x10] = puVar7[0x10];
    puVar9[0x11] = uVar8;
    uVar8 = puVar7[0x13];
    puVar9[0x12] = puVar7[0x12];
    puVar9[0x13] = uVar8;
    uVar8 = puVar7[0x15];
    puVar9[0x14] = puVar7[0x14];
    puVar9[0x15] = uVar8;
    uVar1 = *(undefined4 *)((longlong)puVar7 + 0xb4);
    uVar2 = *(undefined4 *)(puVar7 + 0x17);
    uVar3 = *(undefined4 *)((longlong)puVar7 + 0xbc);
    *(undefined4 *)(puVar9 + 0x16) = *(undefined4 *)(puVar7 + 0x16);
    *(undefined4 *)((longlong)puVar9 + 0xb4) = uVar1;
    *(undefined4 *)(puVar9 + 0x17) = uVar2;
    *(undefined4 *)((longlong)puVar9 + 0xbc) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar7 + 0xc4);
    uVar2 = *(undefined4 *)(puVar7 + 0x19);
    uVar3 = *(undefined4 *)((longlong)puVar7 + 0xcc);
    *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(puVar7 + 0x18);
    *(undefined4 *)((longlong)puVar9 + 0xc4) = uVar1;
    *(undefined4 *)(puVar9 + 0x19) = uVar2;
    *(undefined4 *)((longlong)puVar9 + 0xcc) = uVar3;
    puVar9[0x1a] = puVar7[0x1a];
    puVar4 = param_1 + 0x131;
    *(uint *)(param_1 + 0x132) = *(uint *)(param_1 + 0x132) & 0xf8000008;
    *(uint *)(param_1 + 0x132) = *(uint *)(param_1 + 0x132) | 8;
    if (param_8 == '\0') {
      FUN_140333a30(param_1 + 0xcd,*param_1);
    }
    else {
      FUN_1405d2920(local_198);
      local_148 = 2;
      local_144 = param_2;
      local_118 = param_1;
      if (local_80 != param_9) {
        puVar5 = param_9 + 2;
        if (0xf < (ulonglong)param_9[3]) {
          param_9 = (undefined8 *)*param_9;
        }
        FUN_140019160(local_80,param_9,*puVar5);
      }
      cVar6 = FUN_1405d2a80(&DAT_141a07500,0x20,local_198);
      if (cVar6 == '\0') {
        FUN_1405d27b0(puVar4);
        FUN_14001b7b0(local_40);
        FUN_14001b7b0(local_60);
        FUN_14001b7b0(local_80);
        goto LAB_1403333a5;
      }
      FUN_14001b7b0(local_40);
      FUN_14001b7b0(local_60);
      FUN_14001b7b0(local_80);
    }
    uVar8 = 1;
  }
  else {
LAB_1403333a5:
    uVar8 = 0;
  }
  return uVar8;
}



/* 140333410  FUN_140333410  size=717 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 717 bytes, 164 instrs, 20 branches; callers: 1, callees: 7 */

undefined8
FUN_140333410(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
             undefined8 *param_5,undefined1 param_6,undefined1 param_7,char param_8,
             undefined8 *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined8 *puVar6;
  byte bVar7;
  char cVar8;
  longlong lVar9;
  undefined8 *puVar10;
  byte bVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [80];
  uint local_148;
  undefined4 local_144;
  undefined8 *local_118;
  undefined8 local_80 [4];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if (((*(uint *)(param_1 + 0x66) & 0x7ffffff) == 0) || ((*(uint *)(param_1 + 0x66) & 1) != 0)) {
    bVar7 = 1;
  }
  else {
    bVar7 = 0;
  }
  if (((*(uint *)(param_1 + 0xcc) & 0x7ffffff) == 0) || ((*(uint *)(param_1 + 0xcc) & 1) != 0)) {
    bVar5 = true;
    bVar11 = bVar7 + 1;
  }
  else {
    bVar5 = false;
    bVar11 = bVar7;
  }
  if (1 < bVar11) {
    uVar12 = 0xffffffff;
    if (bVar7 != 0) {
      uVar12 = *(uint *)(param_1 + 3);
    }
    local_148 = bVar7 - 1;
    if ((bVar5) && (*(uint *)(param_1 + 0x69) <= uVar12)) {
      local_148 = 1;
    }
    else if (local_148 == 0xffffffff) {
      return 0;
    }
    lVar9 = (longlong)(int)local_148;
    *(undefined4 *)(param_1 + lVar9 * 0x66 + 4) = param_3;
    uVar4 = param_4[1];
    param_1[lVar9 * 0x66 + 5] = *param_4;
    (param_1 + lVar9 * 0x66 + 5)[1] = uVar4;
    param_1[lVar9 * 0x66 + 7] = param_4[2];
    param_1[lVar9 * 0x66 + 8] = *param_5;
    *(undefined4 *)(param_1 + lVar9 * 0x66 + 9) = *(undefined4 *)(param_5 + 1);
    *(undefined1 *)(lVar9 * 0x330 + 0x4c + (longlong)param_1) = param_6;
    *(undefined1 *)(lVar9 * 0x330 + 0x4d + (longlong)param_1) = param_7;
    lVar15 = 5;
    puVar14 = (undefined8 *)&DAT_1419d5550;
    puVar6 = param_1 + lVar9 * 0x66 + 10;
    do {
      puVar13 = puVar6;
      puVar10 = puVar14;
      uVar4 = puVar10[1];
      *puVar13 = *puVar10;
      puVar13[1] = uVar4;
      uVar4 = puVar10[3];
      puVar13[2] = puVar10[2];
      puVar13[3] = uVar4;
      uVar4 = puVar10[5];
      puVar13[4] = puVar10[4];
      puVar13[5] = uVar4;
      uVar4 = puVar10[7];
      puVar13[6] = puVar10[6];
      puVar13[7] = uVar4;
      uVar4 = puVar10[9];
      puVar13[8] = puVar10[8];
      puVar13[9] = uVar4;
      uVar4 = puVar10[0xb];
      puVar13[10] = puVar10[10];
      puVar13[0xb] = uVar4;
      uVar4 = puVar10[0xd];
      puVar13[0xc] = puVar10[0xc];
      puVar13[0xd] = uVar4;
      uVar4 = puVar10[0xf];
      puVar13[0xe] = puVar10[0xe];
      puVar13[0xf] = uVar4;
      lVar15 = lVar15 + -1;
      puVar14 = puVar10 + 0x10;
      puVar6 = puVar13 + 0x10;
    } while (lVar15 != 0);
    uVar4 = puVar10[0x11];
    puVar13[0x10] = puVar10[0x10];
    puVar13[0x11] = uVar4;
    uVar4 = puVar10[0x13];
    puVar13[0x12] = puVar10[0x12];
    puVar13[0x13] = uVar4;
    uVar4 = puVar10[0x15];
    puVar13[0x14] = puVar10[0x14];
    puVar13[0x15] = uVar4;
    uVar1 = *(undefined4 *)((longlong)puVar10 + 0xb4);
    uVar2 = *(undefined4 *)(puVar10 + 0x17);
    uVar3 = *(undefined4 *)((longlong)puVar10 + 0xbc);
    *(undefined4 *)(puVar13 + 0x16) = *(undefined4 *)(puVar10 + 0x16);
    *(undefined4 *)((longlong)puVar13 + 0xb4) = uVar1;
    *(undefined4 *)(puVar13 + 0x17) = uVar2;
    *(undefined4 *)((longlong)puVar13 + 0xbc) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar10 + 0xc4);
    uVar2 = *(undefined4 *)(puVar10 + 0x19);
    uVar3 = *(undefined4 *)((longlong)puVar10 + 0xcc);
    *(undefined4 *)(puVar13 + 0x18) = *(undefined4 *)(puVar10 + 0x18);
    *(undefined4 *)((longlong)puVar13 + 0xc4) = uVar1;
    *(undefined4 *)(puVar13 + 0x19) = uVar2;
    *(undefined4 *)((longlong)puVar13 + 0xcc) = uVar3;
    puVar13[0x1a] = puVar10[0x1a];
    *(undefined4 *)(param_1 + lVar9 * 0x66 + 3) = DAT_140855110;
    *(uint *)(param_1 + lVar9 * 0x66 + 0x66) = *(uint *)(param_1 + lVar9 * 0x66 + 0x66) & 0xf8000008
    ;
    *(uint *)(param_1 + lVar9 * 0x66 + 0x66) = *(uint *)(param_1 + lVar9 * 0x66 + 0x66) | 8;
    if (param_8 == '\0') {
      if (local_148 < 4) {
        FUN_140333a30(param_1 + lVar9 * 0x66 + 1,*param_1);
      }
      return 1;
    }
    puVar14 = param_1;
    FUN_1405d2920(local_198);
    local_144 = param_2;
    local_118 = puVar14;
    if (local_80 != param_9) {
      puVar14 = param_9 + 2;
      if (0xf < (ulonglong)param_9[3]) {
        param_9 = (undefined8 *)*param_9;
      }
      FUN_140019160(local_80,param_9,*puVar14);
    }
    cVar8 = FUN_1405d2a80(&DAT_141a07500,0x20,local_198);
    if (cVar8 != '\0') {
      FUN_14001b7b0(local_40);
      FUN_14001b7b0(local_60);
      FUN_14001b7b0(local_80);
      return 1;
    }
    FUN_1405d27b0(param_1 + lVar9 * 0x66 + 0x65);
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
  }
  return 0;
}



/* 140333850  FUN_140333850  size=309 */

/* [analysis] engine; 309 bytes, 76 instrs, 4 branches; callers: 0, callees: 4 */

bool FUN_140333850(uint *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  uint *puVar10;
  
  *(longlong *)param_1 = param_2;
  iVar9 = 0;
  lVar8 = 0;
  puVar5 = param_1;
  do {
    puVar10 = puVar5 + 0xcc;
    uVar1 = *(uint *)(param_2 + 0x7cd8);
    puVar5[7] = uVar1;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)(int)(uVar1 * 5);
    uVar6 = SUB168(ZEXT816(4) * auVar3,0);
    if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    uVar6 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    *(undefined8 *)(puVar5 + 2) = uVar6;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (longlong)(int)uVar1;
    uVar6 = SUB168(ZEXT816(4) * auVar4,0);
    if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    *(longlong *)(puVar5 + 4) = lVar7;
    if ((*(longlong *)(puVar5 + 2) == 0) || (lVar7 == 0)) break;
    iVar2 = *(int *)(param_2 + 0x7cd8);
    puVar5[7] = 0;
    puVar5[8] = 0x3f800000;
    FUN_140334040(puVar5 + 2,0,iVar2 + -1);
    FUN_140333eb0(puVar5 + 2);
    iVar9 = iVar9 + 1;
    *(byte *)(puVar5 + 0xcd) = (byte)puVar5[0xcd] & 0xfe;
    lVar8 = lVar8 + 1;
    *puVar10 = *puVar10 & 0xffffff63 | 1;
    puVar5 = puVar10;
  } while (lVar8 < 3);
  if (iVar9 != 3) {
    FUN_1403354f0(param_1);
  }
  return iVar9 == 3;
}



/* 140333990  FUN_140333990  size=64 */

/* [analysis] engine; 64 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_140333990(undefined8 *param_1)

{
  _eh_vector_constructor_iterator_(param_1 + 1,0x330,3,FUN_140334380,FUN_14003dc40);
  *param_1 = 0;
  return param_1;
}



/* 1403339e0  FUN_1403339e0  size=72 */

/* [analysis] engine; 72 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1403339e0(longlong param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  FUN_140334040(param_1,0,param_2 + -1);
  FUN_140333eb0(param_1);
  *(uint *)(param_1 + 0x328) = *(uint *)(param_1 + 0x328) & 0xffffff63;
  *(uint *)(param_1 + 0x328) = *(uint *)(param_1 + 0x328) | 1;
  *(byte *)(param_1 + 0x32c) = *(byte *)(param_1 + 0x32c) & 0xfe;
  return;
}



/* 140333a30  FUN_140333a30  size=722 */

/* [analysis] engine; 722 bytes, 176 instrs, 15 branches; callers: 4, callees: 4 */

void FUN_140333a30(longlong *param_1,longlong param_2)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  double *pdVar4;
  longlong lVar5;
  ulonglong uVar6;
  double *pdVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  uVar9 = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  if (*(char *)((longlong)param_1 + 0x44) == '\0') {
    FUN_140334040(param_1,0,*(int *)(param_2 + 0x7cd8) + -1);
  }
  else {
    uVar6 = 0;
    fVar16 = *(float *)(param_2 + 32000);
    dVar1 = (double)param_1[4];
    if (*(int *)(param_2 + 0x7cf4) != 0) {
      do {
        lVar3 = *(longlong *)(param_2 + 0x7cf8);
        pdVar7 = (double *)(param_1 + 0x4b);
        lVar5 = 0;
        pdVar4 = (double *)(param_1 + 0x3a);
        do {
          if ((double)*(float *)(lVar3 + uVar6 * 0x18) * (double)param_1[4] * pdVar4[-1] +
              (double)*(float *)(lVar3 + 4 + uVar6 * 0x18) * (double)param_1[5] * *pdVar4 +
              (double)*(float *)(lVar3 + 8 + uVar6 * 0x18) * (double)param_1[6] * pdVar4[1] +
              *pdVar7 <= -((double)fVar16 * dVar1)) goto LAB_140333b2c;
          lVar5 = lVar5 + 1;
          pdVar7 = pdVar7 + 1;
          pdVar4 = pdVar4 + 3;
        } while (lVar5 < 4);
        FUN_140334040(param_1,*(undefined4 *)(lVar3 + 0x10 + uVar6 * 0x18),
                      *(undefined4 *)(lVar3 + 0x14 + uVar6 * 0x18));
LAB_140333b2c:
        uVar10 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(param_2 + 0x7cf4));
    }
  }
  if (*(char *)((longlong)param_1 + 0x45) == '\0') {
    FUN_140333eb0(param_1);
  }
  else {
    iVar2 = *(int *)((longlong)param_1 + 0x14);
    lVar3 = *(longlong *)(param_2 + 0x7ce0);
    if (iVar2 != 0) {
      fVar14 = (float)param_1[7];
      fVar15 = (float)((ulonglong)param_1[7] >> 0x20);
      fVar16 = *(float *)(param_1 + 8);
      fVar12 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
      if (fVar12 < 0.0) {
        fVar12 = (float)FUN_1405eeca0(CONCAT44(fVar15,fVar12));
      }
      else {
        fVar12 = SQRT(fVar12);
      }
      if (100.0 < fVar12) {
        fVar12 = 100.0 / fVar12;
        fVar14 = fVar14 * fVar12;
        fVar15 = fVar15 * fVar12;
        fVar16 = fVar16 * fVar12;
      }
      uVar10 = 0;
      if (iVar2 != 0) {
        do {
          uVar8 = (int)uVar9 + 1;
          uVar6 = (ulonglong)*(uint *)(*param_1 + uVar9 * 4);
          fVar13 = fVar15 + *(float *)(lVar3 + 4 + uVar6 * 0xc);
          fVar11 = fVar14 + *(float *)(lVar3 + uVar6 * 0xc);
          fVar12 = fVar16 + *(float *)(lVar3 + 8 + uVar6 * 0xc);
          *(float *)(param_1[1] + uVar9 * 4) = fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12;
          uVar10 = *(uint *)((longlong)param_1 + 0x14);
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < uVar10);
      }
      FUN_140334190(param_1,0,uVar10 - 1);
      uVar10 = *(uint *)((longlong)param_1 + 0x14);
      do {
        uVar10 = uVar10 - 1;
        iVar2 = *(int *)(*param_1 + (ulonglong)uVar10 * 4) * 4;
        uVar8 = uVar10 * 5;
        *(int *)(*param_1 + (ulonglong)uVar8 * 4) = iVar2;
        *(int *)(*param_1 + (ulonglong)(uVar8 + 1) * 4) = iVar2 + 1;
        *(int *)(*param_1 + (ulonglong)(uVar8 + 2) * 4) = iVar2 + 2;
        *(int *)(*param_1 + (ulonglong)(uVar8 + 3) * 4) = iVar2 + 3;
        *(undefined4 *)(*param_1 + (ulonglong)(uVar8 + 4) * 4) = 0xffffffff;
      } while (uVar10 != 0);
    }
  }
  *(uint *)(param_1 + 0x65) = *(uint *)(param_1 + 0x65) & 0xffffff63;
  *(uint *)(param_1 + 0x65) = *(uint *)(param_1 + 0x65) | 1;
  *(byte *)((longlong)param_1 + 0x32c) = *(byte *)((longlong)param_1 + 0x32c) & 0xfe;
  return;
}



/* 140333d10  FUN_140333d10  size=395 */

/* [analysis] engine; 395 bytes, 104 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_140333d10(longlong *param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_44;
  
  iVar1 = *(int *)((longlong)param_1 + 0x14);
  if (iVar1 != 0) {
    fVar9 = (float)param_1[7];
    fStack_44 = (float)((ulonglong)param_1[7] >> 0x20);
    fVar10 = *(float *)(param_1 + 8);
    fVar7 = fVar9 * fVar9 + fStack_44 * fStack_44 + fVar10 * fVar10;
    if (fVar7 < 0.0) {
      fVar7 = (float)FUN_1405eeca0(fVar7);
    }
    else {
      fVar7 = SQRT(fVar7);
    }
    if (100.0 < fVar7) {
      fVar7 = 100.0 / fVar7;
      fVar9 = fVar9 * fVar7;
      fStack_44 = fStack_44 * fVar7;
      fVar10 = fVar10 * fVar7;
    }
    uVar4 = 0;
    uVar5 = 0;
    if (iVar1 != 0) {
      do {
        uVar2 = (ulonglong)*(uint *)(*param_1 + uVar4 * 4);
        fVar8 = fStack_44 + *(float *)(param_2 + 4 + uVar2 * 0xc);
        fVar6 = fVar9 + *(float *)(param_2 + uVar2 * 0xc);
        fVar7 = fVar10 + *(float *)(param_2 + 8 + uVar2 * 0xc);
        *(float *)(param_1[1] + uVar4 * 4) = fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7;
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
        uVar5 = *(uint *)((longlong)param_1 + 0x14);
      } while (uVar3 < uVar5);
    }
    FUN_140334190(param_1,0,uVar5 - 1);
    uVar5 = *(uint *)((longlong)param_1 + 0x14);
    do {
      uVar5 = uVar5 - 1;
      iVar1 = *(int *)(*param_1 + (ulonglong)uVar5 * 4) * 4;
      uVar3 = uVar5 * 5;
      *(int *)(*param_1 + (ulonglong)uVar3 * 4) = iVar1;
      *(int *)(*param_1 + (ulonglong)(uVar3 + 1) * 4) = iVar1 + 1;
      *(int *)(*param_1 + (ulonglong)(uVar3 + 2) * 4) = iVar1 + 2;
      *(int *)(*param_1 + (ulonglong)(uVar3 + 3) * 4) = iVar1 + 3;
      *(undefined4 *)(*param_1 + (ulonglong)(uVar3 + 4) * 4) = 0xffffffff;
    } while (uVar5 != 0);
  }
  return;
}



/* 140333eb0  FUN_140333eb0  size=106 */

/* [analysis] engine; 106 bytes, 30 instrs, 1 branches; callers: 4, callees: 0 */

void FUN_140333eb0(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)((longlong)param_1 + 0x14);
  do {
    uVar3 = uVar3 - 1;
    uVar2 = uVar3 * 5;
    iVar1 = *(int *)(*param_1 + (ulonglong)uVar3 * 4) * 4;
    *(int *)(*param_1 + (ulonglong)uVar2 * 4) = iVar1;
    *(int *)(*param_1 + (ulonglong)(uVar2 + 1) * 4) = iVar1 + 1;
    *(int *)(*param_1 + (ulonglong)(uVar2 + 2) * 4) = iVar1 + 2;
    *(int *)(*param_1 + (ulonglong)(uVar2 + 3) * 4) = iVar1 + 3;
    *(undefined4 *)(*param_1 + (ulonglong)(uVar2 + 4) * 4) = 0xffffffff;
  } while (uVar3 != 0);
  return;
}



/* 140333f20  FUN_140333f20  size=281 */

/* [analysis] engine; 281 bytes, 63 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140333f20(longlong param_1,longlong param_2)

{
  float fVar1;
  double dVar2;
  longlong lVar3;
  double *pdVar4;
  longlong lVar5;
  double *pdVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  fVar1 = *(float *)(param_2 + 32000);
  dVar2 = *(double *)(param_1 + 0x20);
  if (*(int *)(param_2 + 0x7cf4) != 0) {
    do {
      lVar3 = *(longlong *)(param_2 + 0x7cf8);
      lVar5 = 0;
      pdVar6 = (double *)(param_1 + 600);
      pdVar4 = (double *)(param_1 + 0x1d0);
      do {
        if ((double)*(float *)(lVar3 + uVar8 * 0x18) * *(double *)(param_1 + 0x20) * pdVar4[-1] +
            (double)*(float *)(lVar3 + 4 + uVar8 * 0x18) * *(double *)(param_1 + 0x28) * *pdVar4 +
            (double)*(float *)(lVar3 + 8 + uVar8 * 0x18) * *(double *)(param_1 + 0x30) * pdVar4[1] +
            *pdVar6 <= -((double)fVar1 * dVar2)) goto LAB_14033400c;
        lVar5 = lVar5 + 1;
        pdVar6 = pdVar6 + 1;
        pdVar4 = pdVar4 + 3;
      } while (lVar5 < 4);
      FUN_140334040(param_1,*(undefined4 *)(lVar3 + 0x10 + uVar8 * 0x18),
                    *(undefined4 *)(lVar3 + 0x14 + uVar8 * 0x18));
LAB_14033400c:
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)(param_2 + 0x7cf4));
  }
  return;
}



/* 140334040  FUN_140334040  size=321 */

/* [analysis] engine; 321 bytes, 99 instrs, 14 branches; callers: 6, callees: 1 */

void FUN_140334040(longlong *param_1,uint param_2,uint param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = (float)FUN_1405eb2b0((int)param_1[3]);
  if (*(float *)(param_1 + 3) - fVar4 == 0.0) {
    fVar4 = *(float *)(param_1 + 3);
    if (param_2 <= param_3) {
      do {
        *(uint *)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0x14) * 4) = param_2;
        param_2 = param_2 + (int)(longlong)fVar4;
        *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + 1;
      } while (param_2 <= param_3);
      return;
    }
  }
  else {
    fVar4 = (float)param_2;
    if (param_2 <= param_3) {
      if (3 < (param_3 - param_2) + 1) {
        do {
          if (param_3 < (uint)(longlong)fVar4) {
            return;
          }
          *(uint *)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0x14) * 4) =
               (uint)(longlong)fVar4;
          fVar1 = *(float *)(param_1 + 3);
          uVar2 = *(int *)((longlong)param_1 + 0x14) + 1;
          *(uint *)((longlong)param_1 + 0x14) = uVar2;
          uVar3 = (uint)(longlong)(fVar4 + fVar1);
          if (param_3 < uVar3) {
            return;
          }
          *(uint *)(*param_1 + (ulonglong)uVar2 * 4) = uVar3;
          fVar4 = fVar4 + fVar1 + *(float *)(param_1 + 3);
          uVar2 = *(int *)((longlong)param_1 + 0x14) + 1;
          *(uint *)((longlong)param_1 + 0x14) = uVar2;
          uVar3 = (uint)(longlong)fVar4;
          if (param_3 < uVar3) {
            return;
          }
          *(uint *)(*param_1 + (ulonglong)uVar2 * 4) = uVar3;
          fVar4 = fVar4 + *(float *)(param_1 + 3);
          uVar2 = *(int *)((longlong)param_1 + 0x14) + 1;
          *(uint *)((longlong)param_1 + 0x14) = uVar2;
          uVar3 = (uint)(longlong)fVar4;
          if (param_3 < uVar3) {
            return;
          }
          param_2 = param_2 + 4;
          *(uint *)(*param_1 + (ulonglong)uVar2 * 4) = uVar3;
          *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + 1;
          fVar4 = fVar4 + *(float *)(param_1 + 3);
        } while (param_2 <= param_3 - 3);
        if (param_3 < param_2) {
          return;
        }
      }
      do {
        if (param_3 < (uint)(longlong)fVar4) {
          return;
        }
        param_2 = param_2 + 1;
        *(uint *)(*param_1 + (ulonglong)*(uint *)((longlong)param_1 + 0x14) * 4) =
             (uint)(longlong)fVar4;
        *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + 1;
        fVar4 = fVar4 + *(float *)(param_1 + 3);
      } while (param_2 <= param_3);
    }
  }
  return;
}



/* 140334190  FUN_140334190  size=261 */

/* [analysis] engine; 261 bytes, 73 instrs, 10 branches; callers: 3, callees: 0 */

void FUN_140334190(longlong *param_1,int param_2,int param_3)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar11 = (ulonglong)param_2;
  uVar12 = uVar11;
  do {
    lVar10 = param_1[1];
    iVar6 = (int)uVar12 + param_3;
    uVar8 = uVar12 & 0xffffffff;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    fVar3 = *(float *)(lVar10 + (longlong)(iVar6 >> 1) * 4);
    lVar9 = (longlong)param_3;
    iVar6 = param_3;
    do {
      uVar7 = (uint)uVar8;
      fVar4 = *(float *)(lVar10 + uVar11 * 4);
      while (fVar3 < fVar4) {
        lVar2 = uVar11 * 4;
        uVar11 = uVar11 + 1;
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        fVar4 = *(float *)(lVar10 + 4 + lVar2);
      }
      pfVar1 = (float *)(lVar10 + lVar9 * 4);
      if (*pfVar1 <= fVar3 && fVar3 != *pfVar1) {
        do {
          lVar9 = lVar9 + -1;
          iVar6 = iVar6 + -1;
          pfVar1 = (float *)(lVar10 + lVar9 * 4);
        } while (*pfVar1 <= fVar3 && fVar3 != *pfVar1);
      }
      if (lVar9 < (longlong)uVar11) break;
      uVar7 = uVar7 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar5 = *(undefined4 *)(lVar10 + uVar11 * 4);
      iVar6 = iVar6 + -1;
      lVar2 = *param_1;
      *(undefined4 *)(lVar10 + uVar11 * 4) = *(undefined4 *)(lVar10 + lVar9 * 4);
      *(undefined4 *)(lVar10 + lVar9 * 4) = uVar5;
      uVar5 = *(undefined4 *)(lVar2 + uVar11 * 4);
      *(undefined4 *)(lVar2 + uVar11 * 4) = *(undefined4 *)(lVar2 + lVar9 * 4);
      uVar11 = uVar11 + 1;
      *(undefined4 *)(*param_1 + lVar9 * 4) = uVar5;
      lVar9 = lVar9 + -1;
      lVar10 = param_1[1];
    } while ((longlong)uVar11 <= lVar9);
    if ((int)uVar12 < iVar6) {
      FUN_140334190(param_1,uVar12 & 0xffffffff);
    }
    if (param_3 <= (int)uVar7) {
      return;
    }
    uVar12 = (ulonglong)uVar7;
  } while( true );
}



/* 1403342a0  FUN_1403342a0  size=54 */

/* [analysis] engine; 54 bytes, 18 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1403342a0(longlong *param_1)

{
  if (*param_1 != 0) {
    thunk_FUN_14014aa00();
  }
  if (param_1[1] != 0) {
    thunk_FUN_14014aa00();
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  return;
}



/* 1403342e0  FUN_1403342e0  size=145 */

/* [analysis] engine; 145 bytes, 40 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 FUN_1403342e0(longlong *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  
  *(int *)((longlong)param_1 + 0x14) = param_2;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)(param_2 * 5);
  uVar3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  *param_1 = lVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)param_2;
  uVar3 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  param_1[1] = lVar4;
  if ((*param_1 == 0) || (lVar4 == 0)) {
    return 0;
  }
  return 1;
}



/* 140334380  FUN_140334380  size=82 */

/* [analysis] engine; 82 bytes, 19 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_140334380(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_140572040(param_1 + 9);
  *(uint *)(param_1 + 0x65) = *(uint *)(param_1 + 0x65) & 0xc0000000;
  *(byte *)((longlong)param_1 + 0x32c) = *(byte *)((longlong)param_1 + 0x32c) & 0xfe;
  param_1[100] = uVar1;
  *param_1 = uVar1;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  return param_1;
}



/* 140334410  FUN_140334410  size=106 */

/* [analysis] engine; 106 bytes, 25 instrs, 0 branches; text: "seSpriteVBO::Free"; callers: 2,
   callees: 2 */

void FUN_140334410(longlong param_1)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
  (*DAT_140802000)(0x8892,0,0,0x88e4);
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
  (*DAT_140802000)(0x8893,0,0,0x88e0);
  FUN_140333040(param_1);
  FUN_14030fb00(L"seSpriteVBO::Free");
  return;
}



/* 140334480  FUN_140334480  size=959 */

/* [analysis] engine; 959 bytes, 222 instrs, 25 branches; api: FUN_14014aa00; text:
   "seSpriteVBO::BuildTree(): Can't allocate memory for %d nodes "; callers: 2, callees: 4 */

undefined8 FUN_140334480(longlong param_1,int *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  int *piVar17;
  ulonglong uVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  iVar12 = *param_2;
  *(int *)(param_1 + 0x7ce8) = iVar12;
  iVar19 = param_2[1];
  *(int *)(param_1 + 0x7cec) = iVar19;
  iVar16 = param_2[2];
  *(int *)(param_1 + 0x7cf0) = iVar16;
  uVar8 = iVar16 * iVar19 * iVar12;
  uVar14 = CONCAT44(0,uVar8);
  *(uint *)(param_1 + 0x7cf4) = uVar8;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14;
  uVar9 = SUB168(ZEXT816(0x18) * auVar3,0);
  if (SUB168(ZEXT816(0x18) * auVar3,8) != 0) {
    uVar9 = 0xffffffffffffffff;
  }
  lVar10 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
  uVar15 = 0;
  if (lVar10 == 0) {
    lVar10 = 0;
  }
  else if (uVar14 != 0) {
    puVar11 = (undefined4 *)(lVar10 + 8);
    do {
      *(undefined8 *)(puVar11 + -2) = 0;
      *puVar11 = 0;
      puVar11 = puVar11 + 6;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  *(longlong *)(param_1 + 0x7cf8) = lVar10;
  if (lVar10 == 0) {
    FUN_14029dca0("seSpriteVBO::BuildTree(): Can\'t allocate memory for %d nodes\n",
                  *(undefined4 *)(param_1 + 0x7cf4));
  }
  else {
    fVar21 = 1.0 / (float)*(int *)(param_1 + 0x7cf0);
    fVar22 = 1.0 / (float)*(int *)(param_1 + 0x7cec);
    iVar12 = *(int *)(param_1 + 0x7ce8);
    *(float *)(param_1 + 0x7d04) = 1.0 / (float)iVar12;
    *(float *)(param_1 + 0x7d08) = fVar22;
    *(float *)(param_1 + 0x7d0c) = fVar21;
    fVar21 = fVar22 * fVar22 + *(float *)(param_1 + 0x7d04) * *(float *)(param_1 + 0x7d04) +
             fVar21 * fVar21;
    if (fVar21 < 0.0) {
      fVar21 = (float)FUN_1405eeca0(fVar21);
    }
    else {
      fVar21 = SQRT(fVar21);
    }
    *(float *)(param_1 + 32000) = fVar21;
    uVar14 = 0;
    iVar19 = 0;
    if (0 < iVar12) {
      do {
        iVar12 = 0;
        if (0 < *(int *)(param_1 + 0x7cec)) {
          do {
            iVar16 = 0;
            if (0 < *(int *)(param_1 + 0x7cf0)) {
              do {
                fVar21 = *(float *)(param_1 + 0x7d0c);
                fVar24 = (float)iVar16 * fVar21;
                fVar22 = *(float *)(param_1 + 0x7d08);
                fVar23 = fVar22 * (float)iVar12;
                fVar20 = (float)iVar19 * *(float *)(param_1 + 0x7d04);
                lVar10 = *(longlong *)(param_1 + 0x7cf8);
                *(float *)(lVar10 + uVar14 * 0x18) =
                     ((fVar20 + fVar20) - 1.0) + *(float *)(param_1 + 0x7d04);
                *(float *)(lVar10 + 4 + uVar14 * 0x18) = ((fVar23 + fVar23) - 1.0) + fVar22;
                *(float *)(lVar10 + 8 + uVar14 * 0x18) = ((fVar24 + fVar24) - 1.0) + fVar21;
                *(undefined4 *)(*(longlong *)(param_1 + 0x7cf8) + 0x10 + uVar14 * 0x18) = 0xffffffff
                ;
                *(undefined4 *)(*(longlong *)(param_1 + 0x7cf8) + 0x14 + uVar14 * 0x18) = 0;
                uVar14 = (ulonglong)((int)uVar14 + 1);
                iVar16 = iVar16 + 1;
              } while (iVar16 < *(int *)(param_1 + 0x7cf0));
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(param_1 + 0x7cec));
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < *(int *)(param_1 + 0x7ce8));
    }
    FUN_140332910(param_1);
    uVar14 = 0;
    if (*(uint *)(param_1 + 0x7cf4) != 0) {
      piVar17 = (int *)(*(longlong *)(param_1 + 0x7cf8) + 0x10);
      uVar18 = (ulonglong)*(uint *)(param_1 + 0x7cf4);
      do {
        uVar8 = (uint)uVar14 + 1;
        if (*piVar17 < 0) {
          uVar8 = (uint)uVar14;
        }
        uVar14 = CONCAT44(0,uVar8);
        piVar17 = piVar17 + 6;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
      if (uVar8 != 0) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar14;
        uVar9 = SUB168(ZEXT816(0x18) * auVar4,0);
        if (SUB168(ZEXT816(0x18) * auVar4,8) != 0) {
          uVar9 = 0xffffffffffffffff;
        }
        lVar10 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
        if (lVar10 == 0) {
          lVar10 = 0;
        }
        else {
          puVar11 = (undefined4 *)(lVar10 + 8);
          uVar18 = uVar14;
          do {
            *(undefined8 *)(puVar11 + -2) = 0;
            *puVar11 = 0;
            puVar11 = puVar11 + 6;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
        if (lVar10 != 0) {
          uVar14 = 0;
          if (*(int *)(param_1 + 0x7cf4) != 0) {
            do {
              lVar2 = *(longlong *)(param_1 + 0x7cf8);
              if (-1 < *(int *)(lVar2 + 0x10 + uVar14 * 0x18)) {
                puVar11 = (undefined4 *)(lVar2 + uVar14 * 0x18);
                uVar5 = puVar11[1];
                uVar6 = puVar11[2];
                uVar7 = puVar11[3];
                puVar1 = (undefined4 *)(lVar10 + uVar15 * 0x18);
                *puVar1 = *puVar11;
                puVar1[1] = uVar5;
                puVar1[2] = uVar6;
                puVar1[3] = uVar7;
                *(undefined8 *)(lVar10 + 0x10 + uVar15 * 0x18) =
                     *(undefined8 *)(lVar2 + 0x10 + uVar14 * 0x18);
                uVar15 = (ulonglong)((int)uVar15 + 1);
              }
              uVar13 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar13;
            } while (uVar13 < *(uint *)(param_1 + 0x7cf4));
          }
          *(uint *)(param_1 + 0x7cf4) = uVar8;
          thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x7cf8));
          *(longlong *)(param_1 + 0x7cf8) = lVar10;
          return 1;
        }
        FUN_14029dca0("seSpriteVBO::BuildTree(): Can\'t allocate memory for %d nodes\n",uVar14);
        thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x7cf8));
        *(undefined8 *)(param_1 + 0x7cf8) = 0;
      }
    }
  }
  return 0;
}



/* 140334850  FUN_140334850  size=610 */

/* [analysis] engine; 610 bytes, 141 instrs, 12 branches; text: "seSpriteVBO::Allocate"
   "seSpriteVBO::Allocate(): Can't allocate memory for %u particles "; callers: 9, callees: 7 */

void FUN_140334850(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  longlong local_res8;
  
  *(int *)(param_1 + 0x7cd8) = param_2;
  if (param_2 != 0) {
    local_res8 = 0;
    puVar13 = (uint *)(param_1 + 0x20);
    do {
      *(longlong *)puVar13 = param_1;
      iVar14 = 0;
      lVar11 = 0;
      puVar6 = puVar13;
      do {
        puVar12 = puVar6 + 0xcc;
        uVar1 = *(uint *)(param_1 + 0x7cd8);
        puVar6[7] = uVar1;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (longlong)(int)(uVar1 * 5);
        uVar7 = SUB168(ZEXT816(4) * auVar3,0);
        if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
          uVar7 = 0xffffffffffffffff;
        }
        uVar7 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
        *(undefined8 *)(puVar6 + 2) = uVar7;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = (longlong)(int)uVar1;
        uVar7 = SUB168(ZEXT816(4) * auVar4,0);
        if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
          uVar7 = 0xffffffffffffffff;
        }
        lVar8 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
        *(longlong *)(puVar6 + 4) = lVar8;
        if ((*(longlong *)(puVar6 + 2) == 0) || (lVar8 == 0)) break;
        iVar2 = *(int *)(param_1 + 0x7cd8);
        puVar6[7] = 0;
        puVar6[8] = 0x3f800000;
        FUN_140334040(puVar6 + 2,0,iVar2 + -1);
        FUN_140333eb0(puVar6 + 2);
        *puVar12 = *puVar12 & 0xffffff63 | 1;
        *(byte *)(puVar6 + 0xcd) = (byte)puVar6[0xcd] & 0xfe;
        iVar14 = iVar14 + 1;
        lVar11 = lVar11 + 1;
        puVar6 = puVar12;
      } while (lVar11 < 3);
      if (iVar14 != 3) {
        FUN_1403354f0(puVar13);
        iVar14 = *(int *)(param_1 + 0x7cd8);
        goto LAB_140334a81;
      }
      local_res8 = local_res8 + 1;
      puVar13 = puVar13 + 0x266;
    } while (local_res8 < 0xd);
    uVar10 = CONCAT44(0,*(uint *)(param_1 + 0x7cd8));
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar10;
    uVar7 = SUB168(ZEXT816(0xc) * auVar5,0);
    if (SUB168(ZEXT816(0xc) * auVar5,8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    lVar11 = FUN_1400ca748(uVar7);
    if ((lVar11 != 0) && (uVar10 != 0)) {
      puVar9 = (undefined4 *)(lVar11 + 8);
      do {
        *(undefined8 *)(puVar9 + -2) = 0;
        *puVar9 = 0;
        puVar9 = puVar9 + 3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    *(longlong *)(param_1 + 0x7ce0) = lVar11;
    iVar14 = *(int *)(param_1 + 0x7cd8);
    if (lVar11 == 0) {
LAB_140334a81:
      FUN_14029dca0("seSpriteVBO::Allocate(): Can\'t allocate memory for %u particles\n",iVar14);
      FUN_140333040(param_1);
    }
    else {
      *(int *)(param_1 + 8) = iVar14 << 6;
      (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
      (*DAT_140802000)(0x8892,*(undefined4 *)(param_1 + 8),0,0x88e4);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x7cd8) * 0x14;
      (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
      (*DAT_140802000)(0x8893,*(undefined4 *)(param_1 + 0xc),0,0x88e0);
      FUN_14030fb00(L"seSpriteVBO::Allocate");
    }
  }
  return;
}



/* 140334ac0  FUN_140334ac0  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 1 branches; callers: 4, callees: 0 */

void FUN_140334ac0(longlong param_1)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
                    /* WARNING: Could not recover jumptable at 0x000140334ae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802168)(0x8892,0x88ba);
  return;
}



/* 140334b10  FUN_140334b10  size=721 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 721 bytes, 144 instrs, 13 branches; callers: 2, callees: 8 */

undefined8
FUN_140334b10(longlong param_1,int param_2,char param_3,undefined4 param_4,undefined8 *param_5,
             undefined8 *param_6,undefined1 param_7,undefined1 param_8,char param_9,
             undefined8 *param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined1 auStack_1e8 [32];
  undefined8 *local_1c8;
  undefined1 local_1c0;
  undefined1 local_1b8;
  char local_1b0;
  undefined8 *local_1a8;
  undefined1 local_198 [80];
  undefined4 local_148;
  undefined4 local_144;
  undefined8 *local_118;
  undefined8 local_80 [4];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1e8;
  lVar12 = (longlong)param_2;
  puVar11 = (undefined8 *)(lVar12 * 0x998 + 0x20 + param_1);
  if (param_3 != '\0') {
    local_1a8 = param_10;
    local_1b0 = param_9;
    local_1b8 = param_8;
    local_1c0 = param_7;
    local_1c8 = param_6;
    uVar7 = FUN_140333410(puVar11,param_2,param_4,param_5);
    return uVar7;
  }
  if ((((*(uint *)(puVar11 + 0x132) & 0x7ffffff) == 0) || ((*(uint *)(puVar11 + 0x132) & 1) != 0))
     && ((param_11 == -1 || (*(int *)(puVar11 + 0xcf) != param_11)))) {
    *(undefined4 *)(puVar11 + 0xd0) = param_4;
    uVar7 = param_5[1];
    puVar11[0xd1] = *param_5;
    puVar11[0xd2] = uVar7;
    puVar11[0xd3] = param_5[2];
    puVar11[0xd4] = *param_6;
    *(undefined4 *)(puVar11 + 0xd5) = *(undefined4 *)(param_6 + 1);
    *(undefined1 *)((longlong)puVar11 + 0x6ac) = param_7;
    *(undefined1 *)((longlong)puVar11 + 0x6ad) = param_8;
    *(int *)(puVar11 + 0xcf) = param_11;
    lVar10 = 5;
    puVar4 = (undefined8 *)&DAT_1419d5550;
    puVar5 = puVar11 + 0xd6;
    do {
      puVar9 = puVar5;
      puVar8 = puVar4;
      uVar7 = puVar8[1];
      *puVar9 = *puVar8;
      puVar9[1] = uVar7;
      uVar7 = puVar8[3];
      puVar9[2] = puVar8[2];
      puVar9[3] = uVar7;
      uVar7 = puVar8[5];
      puVar9[4] = puVar8[4];
      puVar9[5] = uVar7;
      uVar7 = puVar8[7];
      puVar9[6] = puVar8[6];
      puVar9[7] = uVar7;
      uVar7 = puVar8[9];
      puVar9[8] = puVar8[8];
      puVar9[9] = uVar7;
      uVar7 = puVar8[0xb];
      puVar9[10] = puVar8[10];
      puVar9[0xb] = uVar7;
      uVar7 = puVar8[0xd];
      puVar9[0xc] = puVar8[0xc];
      puVar9[0xd] = uVar7;
      uVar7 = puVar8[0xf];
      puVar9[0xe] = puVar8[0xe];
      puVar9[0xf] = uVar7;
      lVar10 = lVar10 + -1;
      puVar4 = puVar8 + 0x10;
      puVar5 = puVar9 + 0x10;
    } while (lVar10 != 0);
    uVar7 = puVar8[0x11];
    puVar9[0x10] = puVar8[0x10];
    puVar9[0x11] = uVar7;
    uVar7 = puVar8[0x13];
    puVar9[0x12] = puVar8[0x12];
    puVar9[0x13] = uVar7;
    uVar7 = puVar8[0x15];
    puVar9[0x14] = puVar8[0x14];
    puVar9[0x15] = uVar7;
    uVar1 = *(undefined4 *)((longlong)puVar8 + 0xb4);
    uVar2 = *(undefined4 *)(puVar8 + 0x17);
    uVar3 = *(undefined4 *)((longlong)puVar8 + 0xbc);
    *(undefined4 *)(puVar9 + 0x16) = *(undefined4 *)(puVar8 + 0x16);
    *(undefined4 *)((longlong)puVar9 + 0xb4) = uVar1;
    *(undefined4 *)(puVar9 + 0x17) = uVar2;
    *(undefined4 *)((longlong)puVar9 + 0xbc) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar8 + 0xc4);
    uVar2 = *(undefined4 *)(puVar8 + 0x19);
    uVar3 = *(undefined4 *)((longlong)puVar8 + 0xcc);
    *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(puVar8 + 0x18);
    *(undefined4 *)((longlong)puVar9 + 0xc4) = uVar1;
    *(undefined4 *)(puVar9 + 0x19) = uVar2;
    *(undefined4 *)((longlong)puVar9 + 0xcc) = uVar3;
    puVar9[0x1a] = puVar8[0x1a];
    puVar4 = puVar11 + 0x131;
    *(uint *)(puVar11 + 0x132) = *(uint *)(puVar11 + 0x132) & 0xf8000008;
    *(uint *)(puVar11 + 0x132) = *(uint *)(puVar11 + 0x132) | 8;
    if (param_9 == '\0') {
      FUN_140333a30(puVar11 + 0xcd,*puVar11);
    }
    else {
      FUN_1405d2920(local_198);
      local_148 = 2;
      local_144 = (undefined4)lVar12;
      local_118 = puVar11;
      if (local_80 != param_10) {
        puVar11 = param_10 + 2;
        if (0xf < (ulonglong)param_10[3]) {
          param_10 = (undefined8 *)*param_10;
        }
        FUN_140019160(local_80,param_10,*puVar11);
      }
      cVar6 = FUN_1405d2a80(&DAT_141a07500,0x20,local_198);
      if (cVar6 == '\0') {
        FUN_1405d27b0(puVar4);
        FUN_14001b7b0(local_40);
        FUN_14001b7b0(local_60);
        FUN_14001b7b0(local_80);
        goto LAB_140334d8a;
      }
      FUN_14001b7b0(local_40);
      FUN_14001b7b0(local_60);
      FUN_14001b7b0(local_80);
    }
    uVar7 = 1;
  }
  else {
LAB_140334d8a:
    uVar7 = 0;
  }
  return uVar7;
}



/* 140334e90  FUN_140334e90  size=173 */

/* [analysis] opengl-renderer; 173 bytes, 42 instrs, 1 branches; api: glEnable (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL), glDisable (OPENGL32.DLL); callers: 2, callees: 0 */

void FUN_140334e90(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_3 * 0x330 + param_1 + (longlong)param_2 * 0x998;
  iVar1 = *(int *)(lVar3 + 0x3c);
  if (iVar1 != 0) {
    uVar2 = iVar1 * 5;
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    glEnable(0x8f9d);
    (*DAT_140803040)(0xffffffff);
    (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
    (*DAT_140802010)(0x8893,0,(ulonglong)uVar2 << 2,*(undefined8 *)(lVar3 + 0x28));
    glDrawElements(5,uVar2,0x1405,0);
    glDisable(0x8f9d);
  }
  return;
}



/* 140334f50  FUN_140334f50  size=1273 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1273 bytes, 247 instrs, 23 branches; api: glBlendFunc (OPENGL32.DLL);
   text: "seShader::Unbind" "seFBO::Unbind"; callers: 2, callees: 12 */

void FUN_140334f50(longlong param_1,double *param_2)

{
  float fVar1;
  double dVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  double *pdVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  longlong lVar19;
  double *pdVar20;
  int *piVar21;
  uint uVar22;
  ulonglong uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 auStack_398 [96];
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined8 local_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f8;
  undefined8 uStack_2f4;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  double local_2a8 [6];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  double local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8 [128];
  undefined1 local_128 [128];
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStack_398;
  cVar15 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar15 != '\0') {
    uStack_2ec = 0x3f800000;
    uStack_300 = 0x3f800000;
    uStack_314 = 0x3f800000;
    uStack_310 = 0;
    local_328 = 0x3f800000;
    local_2a8[0] = (double)*(float *)(param_1 + 0x7d04) * *param_2;
    uStack_2f4 = 0;
    fVar1 = *(float *)(param_1 + 32000);
    local_2f8 = 0;
    local_308 = 0;
    uStack_30c = 0;
    uStack_31c = 0;
    uStack_318 = 0;
    uStack_320 = 0;
    dVar2 = *param_2;
    local_2a8[2] = 0.0;
    local_2a8[3] = 0.0;
    local_2a8[5] = (double)*(float *)(param_1 + 0x7d08) * param_2[1];
    local_2a8[1] = 0.0;
    local_2a8[4] = 0.0;
    local_278 = 0;
    uStack_270 = 0;
    local_250 = 0;
    local_258 = (double)*(float *)(param_1 + 0x7d0c) * param_2[2];
    local_268 = 0;
    uStack_260 = 0;
    local_238 = 0;
    uStack_230 = 0x3ff0000000000000;
    local_248 = 0;
    uStack_240 = 0;
    glBlendFunc(0x302,0x303);
    piVar21 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar3 = *piVar21;
    if (iVar3 == 0) {
      if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
        FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
      }
    }
    else if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
      FUN_140321990(DAT_14080b510,0);
    }
    (*DAT_1408026a0)(DAT_1407ee680);
    uVar23 = 0;
    if (*(int *)(param_1 + 0x7cf4) != 0) {
      do {
        lVar19 = *(longlong *)(param_1 + 0x7cf8);
        pdVar20 = (double *)&DAT_1419d5760;
        pdVar16 = (double *)&DAT_1419d56d0;
        dVar24 = (double)*(float *)(lVar19 + uVar23 * 0x18) * *param_2;
        dVar25 = (double)*(float *)(lVar19 + 4 + uVar23 * 0x18) * param_2[1];
        dVar26 = (double)*(float *)(lVar19 + 8 + uVar23 * 0x18) * param_2[2];
        do {
          if (dVar25 * pdVar16[1] + dVar24 * *pdVar16 + dVar26 * pdVar16[2] + *pdVar20 <=
              -((double)fVar1 * dVar2)) goto LAB_1403352f3;
          pdVar16 = pdVar16 + 3;
          pdVar20 = pdVar20 + 1;
        } while ((longlong)pdVar16 < 0x1419d5730);
        local_218 = 0;
        uStack_210 = 0;
        local_1f8 = 0;
        uStack_1f0 = 0;
        local_1e8 = 0;
        uStack_1e0 = 0;
        local_1b0 = 0x3ff0000000000000;
        local_228 = 0x3ff0000000000000;
        uStack_220 = 0;
        local_208 = 0;
        uStack_200 = 0x3ff0000000000000;
        local_1d8 = 0x3ff0000000000000;
        uStack_1d0 = 0;
        local_1c8 = dVar24;
        local_1c0 = dVar25;
        local_1b8 = dVar26;
        uVar17 = FUN_140023920(local_1a8,local_2a8,&local_228);
        uVar17 = FUN_140023920(local_128,uVar17,&DAT_1419d5200);
        FUN_140443c30(uVar17,&local_328);
        uVar14 = uStack_2ec;
        uVar11 = local_2f8;
        uVar10 = uStack_300;
        uVar9 = local_308;
        uVar8 = uStack_31c;
        uVar7 = uStack_320;
        uVar17 = CONCAT44(uStack_314,uStack_318);
        uVar4 = CONCAT44(uStack_30c,uStack_310);
        uVar5 = (undefined4)local_328;
        uVar6 = local_328._4_4_;
        local_2c8 = local_308;
        uStack_2c0 = uStack_300;
        uVar12 = (undefined4)uStack_2f4;
        uVar13 = uStack_2f4._4_4_;
        local_2b8 = local_2f8;
        uStack_2b4 = (undefined4)uStack_2f4;
        uStack_2b0 = uStack_2f4._4_4_;
        uStack_2ac = uStack_2ec;
        local_2e8 = (undefined4)local_328;
        uStack_2e4 = local_328._4_4_;
        uStack_2e0 = uStack_320;
        uStack_2dc = uStack_31c;
        local_338 = DAT_1407fb7c0;
        uStack_334 = _DAT_1407fb7c4;
        uStack_330 = _DAT_1407fb7c8;
        uStack_32c = DAT_1407fb7cc;
        local_2d8 = uVar17;
        uStack_2d0 = uVar4;
        puVar18 = (undefined4 *)FUN_140195db0(DAT_1407fb7c0,0x50,0);
        *puVar18 = uVar5;
        puVar18[1] = uVar6;
        puVar18[2] = uVar7;
        puVar18[3] = uVar8;
        *(undefined8 *)(puVar18 + 4) = uVar17;
        *(undefined8 *)(puVar18 + 6) = uVar4;
        *(undefined8 *)(puVar18 + 8) = uVar9;
        *(undefined8 *)(puVar18 + 10) = uVar10;
        puVar18[0xc] = uVar11;
        puVar18[0xd] = uVar12;
        puVar18[0xe] = uVar13;
        puVar18[0xf] = uVar14;
        puVar18[0x10] = local_338;
        puVar18[0x11] = uStack_334;
        puVar18[0x12] = uStack_330;
        puVar18[0x13] = uStack_32c;
        FUN_140331400(&DAT_140e6337c);
LAB_1403352f3:
        uVar22 = (int)uVar23 + 1;
        uVar23 = (ulonglong)uVar22;
      } while (uVar22 < *(uint *)(param_1 + 0x7cf4));
    }
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar19 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar19 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar19;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
    piVar21 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar3 = *piVar21;
    if (iVar3 == 0) {
      lVar19 = *(longlong *)(DAT_14080b510 + 0x7b40);
    }
    else {
      if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) {
        return;
      }
      lVar19 = *(longlong *)(DAT_14080b510 + 0x7b48);
    }
    if (lVar19 != 0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 140335450  FUN_140335450  size=153 */

/* [analysis] engine; 153 bytes, 38 instrs, 3 branches; text: "seSpriteVBO::Destroy"; callers: 0,
   callees: 2 */

void FUN_140335450(longlong param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    (*DAT_140802030)(1,param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (*DAT_140802030)(1,param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*DAT_140801200)(1,param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_14030fb00(L"seSpriteVBO::Destroy");
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_140333040(param_1);
  return;
}



/* 1403354f0  FUN_1403354f0  size=173 */

/* [analysis] engine; 173 bytes, 42 instrs, 6 branches; api: FUN_14014aa00; callers: 3, callees: 0
    */

void FUN_1403354f0(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(longlong *)(param_1 + 0x338) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x340) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  if (*(longlong *)(param_1 + 0x668) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x670) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined8 *)(param_1 + 0x670) = 0;
  *(undefined4 *)(param_1 + 0x67c) = 0;
  return;
}



/* 1403355b0  seSpriteVBO::seSpriteVBO  size=119 */

/* [analysis] engine; 119 bytes, 26 instrs, 0 branches; callers: 2, callees: 1 */

seSpriteVBO * __thiscall seSpriteVBO::seSpriteVBO(seSpriteVBO *this)

{
  this->vftablePtr = &vftable;
  _eh_vector_constructor_iterator_
            (&(this->seSpriteVBO_data).field_0x18,0x998,0xd,FUN_140333990,FUN_14003dc60);
  *(undefined8 *)&this[0xc].seSpriteVBO_data.field_0x79c = 0;
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x7a4 = 0;
  (this->seSpriteVBO_data).offset_0x8 = 0;
  (this->seSpriteVBO_data).offset_0xc = 0;
  (this->seSpriteVBO_data).offset_0x10 = 0;
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x770 = 0;
  *(undefined4 *)&this[0xc].seSpriteVBO_data.field_0x78c = 0;
  (this->seSpriteVBO_data).offset_0x0 = 0;
  (this->seSpriteVBO_data).offset_0x4 = 0;
  *(undefined8 *)&this[0xc].seSpriteVBO_data.field_0x790 = 0;
  *(undefined8 *)&this[0xc].seSpriteVBO_data.field_0x778 = 0;
  return this;
}



/* 140335630  FUN_140335630  size=133 */

/* [analysis] engine; 133 bytes, 30 instrs, 1 branches; text: "seSpriteVBO::CreateVAO"; callers: 0,
   callees: 2 */

void FUN_140335630(longlong param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    (*DAT_140801218)(1,param_1 + 0x10);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    (*DAT_140802078)(1,param_1 + 0x14);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
    FUN_14030be70(&DAT_140678578,3,0x10);
    (*DAT_140802078)(1,param_1 + 0x18);
    FUN_14030fb00(L"seSpriteVBO::CreateVAO");
  }
  return;
}



/* 1403356c0  FUN_1403356c0  size=1183 */

/* [analysis] engine; 1183 bytes, 258 instrs, 15 branches; callers: 1, callees: 0 */

int FUN_1403356c0(longlong param_1,uint param_2,uint param_3)

{
  double dVar1;
  double dVar2;
  float fVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  fVar3 = DAT_14080b5a0;
  iVar6 = 0;
  if (param_2 <= param_3) {
    if ((param_3 - param_2) + 1 < 4) goto LAB_140335a6f;
    uVar5 = param_2 + 2;
    do {
      lVar4 = (ulonglong)param_2 * 0xb0;
      dVar1 = (double)*(float *)(lVar4 + 0x24 + DAT_1408297a8);
      dVar10 = (double)*(float *)(lVar4 + 0x28 + DAT_1408297a8);
      dVar2 = (double)*(float *)(lVar4 + 0x2c + DAT_1408297a8);
      dVar9 = dVar10 - DAT_1419d4738;
      dVar8 = dVar1 - DAT_1419d4730;
      dVar7 = dVar2 - DAT_1419d4740;
      if (((dVar9 * dVar9 + dVar8 * dVar8 + dVar7 * dVar7) * (double)DAT_14075f7f4 <=
           (double)(fVar3 * *(float *)(lVar4 + 0x1c + DAT_1408297a8))) &&
         (dVar10 = dVar10 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar10 * dVar10 + dVar1 * dVar1 + dVar2 * dVar2 < DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      lVar4 = (ulonglong)(uVar5 - 1) * 0xb0;
      dVar1 = (double)*(float *)(lVar4 + 0x24 + DAT_1408297a8);
      dVar10 = (double)*(float *)(lVar4 + 0x28 + DAT_1408297a8);
      dVar2 = (double)*(float *)(lVar4 + 0x2c + DAT_1408297a8);
      dVar9 = dVar10 - DAT_1419d4738;
      dVar8 = dVar1 - DAT_1419d4730;
      dVar7 = dVar2 - DAT_1419d4740;
      if (((dVar9 * dVar9 + dVar8 * dVar8 + dVar7 * dVar7) * (double)DAT_14075f7f4 <=
           (double)(fVar3 * *(float *)(lVar4 + 0x1c + DAT_1408297a8))) &&
         (dVar10 = dVar10 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar10 * dVar10 + dVar1 * dVar1 + dVar2 * dVar2 < DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) =
             uVar5 - 1;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      lVar4 = (ulonglong)uVar5 * 0xb0;
      dVar1 = (double)*(float *)(lVar4 + 0x24 + DAT_1408297a8);
      dVar10 = (double)*(float *)(lVar4 + 0x28 + DAT_1408297a8);
      dVar2 = (double)*(float *)(lVar4 + 0x2c + DAT_1408297a8);
      dVar9 = dVar10 - DAT_1419d4738;
      dVar8 = dVar1 - DAT_1419d4730;
      dVar7 = dVar2 - DAT_1419d4740;
      if (((dVar9 * dVar9 + dVar8 * dVar8 + dVar7 * dVar7) * (double)DAT_14075f7f4 <=
           (double)(fVar3 * *(float *)(lVar4 + 0x1c + DAT_1408297a8))) &&
         (dVar10 = dVar10 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar10 * dVar10 + dVar1 * dVar1 + dVar2 * dVar2 < DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = uVar5;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      lVar4 = (ulonglong)(uVar5 + 1) * 0xb0;
      dVar1 = (double)*(float *)(lVar4 + 0x24 + DAT_1408297a8);
      dVar10 = (double)*(float *)(lVar4 + 0x28 + DAT_1408297a8);
      dVar2 = (double)*(float *)(lVar4 + 0x2c + DAT_1408297a8);
      dVar9 = dVar10 - DAT_1419d4738;
      dVar8 = dVar1 - DAT_1419d4730;
      dVar7 = dVar2 - DAT_1419d4740;
      if (((dVar9 * dVar9 + dVar8 * dVar8 + dVar7 * dVar7) * (double)DAT_14075f7f4 <=
           (double)(fVar3 * *(float *)(lVar4 + 0x1c + DAT_1408297a8))) &&
         (dVar10 = dVar10 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar10 * dVar10 + dVar1 * dVar1 + dVar2 * dVar2 < DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) =
             uVar5 + 1;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
      param_2 = param_2 + 4;
      uVar5 = uVar5 + 4;
    } while (param_2 <= param_3 - 3);
    for (; param_2 <= param_3; param_2 = param_2 + 1) {
LAB_140335a6f:
      lVar4 = (ulonglong)param_2 * 0xb0;
      dVar1 = (double)*(float *)(lVar4 + 0x24 + DAT_1408297a8);
      dVar10 = (double)*(float *)(lVar4 + 0x28 + DAT_1408297a8);
      dVar2 = (double)*(float *)(lVar4 + 0x2c + DAT_1408297a8);
      dVar9 = dVar10 - DAT_1419d4738;
      dVar8 = dVar1 - DAT_1419d4730;
      dVar7 = dVar2 - DAT_1419d4740;
      if (((dVar9 * dVar9 + dVar8 * dVar8 + dVar7 * dVar7) * (double)DAT_14075f7f4 <=
           (double)(fVar3 * *(float *)(lVar4 + 0x1c + DAT_1408297a8))) &&
         (dVar10 = dVar10 - DAT_1419efb58, dVar1 = dVar1 - DAT_1419efb50,
         dVar2 = dVar2 - DAT_1419efb60,
         dVar10 * dVar10 + dVar1 * dVar1 + dVar2 * dVar2 < DAT_1419efb00)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar6 = iVar6 + 1;
      }
    }
  }
  return iVar6;
}



/* 140335ba0  FUN_140335ba0  size=340 */

/* [analysis] engine; 340 bytes, 73 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_140335ba0(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  longlong lVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  fVar4 = DAT_14080b5a0;
  do {
    if (param_3 < param_2) {
      return;
    }
    lVar6 = (ulonglong)param_2 * 0xb0;
    fVar1 = *(float *)(lVar6 + 0x24 + param_4);
    fVar2 = *(float *)(lVar6 + 0x28 + param_4);
    fVar3 = *(float *)(lVar6 + 0x2c + param_4);
    dVar9 = (double)fVar1 - DAT_1419d4730;
    dVar10 = (double)fVar2 - DAT_1419d4738;
    dVar8 = (double)fVar3 - DAT_1419d4740;
    if ((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f7f4 <
        (double)(fVar4 * *(float *)(lVar6 + 0x1c + param_4))) {
      pfVar7 = (float *)&DAT_1419d57d8;
      pfVar5 = (float *)&DAT_1419d5790;
      do {
        if (fVar2 * pfVar5[1] + fVar1 * *pfVar5 + fVar3 * pfVar5[2] + *pfVar7 <= -1.0)
        goto LAB_140335cc5;
        pfVar5 = pfVar5 + 3;
        pfVar7 = pfVar7 + 1;
      } while ((longlong)pfVar5 < 0x1419d57cc);
      *(uint *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x20) * 4) = param_2;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
LAB_140335cc5:
    param_2 = param_2 + 1;
  } while( true );
}



/* 140335d00  FUN_140335d00  size=139 */

/* [analysis] engine; 139 bytes, 33 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140335d00(longlong param_1,char param_2)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    (*DAT_140801218)(1,param_1 + 0x10);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    (*DAT_140802078)(1,param_1 + 0x14);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
    FUN_14030be70(&DAT_140678550,3,0x18);
    if (param_2 != '\0') {
      (*DAT_140802078)(1,param_1 + 0x18);
    }
  }
  return;
}



/* 140335da0  FUN_140335da0  size=229 */

/* [analysis] engine; 229 bytes, 59 instrs, 4 branches; text: "seGalPartVBO::AllocateAndMap(): Can't
   allocate memory for %d indices "; callers: 6, callees: 2 */

undefined8 FUN_140335da0(longlong param_1,int param_2,char param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  
  *(int *)(param_1 + 0x1c) = param_2;
  if (param_2 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 8) = param_2 * 0x18;
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14));
  (*DAT_140802000)(0x8892,*(undefined4 *)(param_1 + 8),0,0x88e4);
  if (param_3 != '\0') {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x1c) << 2;
    (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
    (*DAT_140802000)(0x8893,*(undefined4 *)(param_1 + 0xc),0,0x88e0);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)*(int *)(param_1 + 0x1c);
    uVar2 = SUB168(ZEXT816(4) * auVar1,0);
    if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    *(longlong *)(param_1 + 0x28) = lVar3;
    if (lVar3 == 0) {
      FUN_14029dca0("seGalPartVBO::AllocateAndMap(): Can\'t allocate memory for %d indices\n",
                    *(undefined4 *)(param_1 + 0x1c));
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140335e82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_140802168)(0x8892,0x88b9);
  return uVar2;
}



/* 140335eb0  FUN_140335eb0  size=127 */

/* [analysis] engine; 127 bytes, 35 instrs, 4 branches; api: FUN_14014aa00; callers: 57, callees: 0
    */

void FUN_140335eb0(longlong param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    (*DAT_140802030)(1,param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*DAT_140802030)(1,param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*DAT_140801200)(1,param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  *(undefined8 *)(param_1 + 0x1c) = 0;
  return;
}



/* 140335f40  seGalPartVBO::vfunction3  size=42 */

/* [analysis] engine; 42 bytes, 9 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seGalPartVBO::vfunction3(seGalPartVBO *this)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)&(this->sePartVBO_data).field_0xc);
                    /* WARNING: Could not recover jumptable at 0x000140335f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802168)(0x8892,0x88b9);
  return;
}



/* 140335f80  FUN_140335f80  size=54 */

/* [analysis] engine; 54 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140335f80(longlong param_1)

{
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
                    /* WARNING: Could not recover jumptable at 0x000140335faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802010)(0x8893,0,(longlong)*(int *)(param_1 + 0x20) << 2,*(undefined8 *)(param_1 + 0x28))
  ;
  return;
}



/* 140335fc0  FUN_140335fc0  size=131 */

/* [analysis] opengl-renderer; 131 bytes, 36 instrs, 3 branches; api: glDrawElements (OPENGL32.DLL),
   glDrawArrays (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_140335fc0(longlong param_1,char param_2)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x10));
    if (param_2 != '\0') {
      (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x18));
      (*DAT_140802010)(0x8893,0,(longlong)*(int *)(param_1 + 0x20) << 2,
                       *(undefined8 *)(param_1 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x000140336023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      glDrawElements(0,*(undefined4 *)(param_1 + 0x20),0x1405,0);
      return;
    }
    glDrawArrays(0,0,*(undefined4 *)(param_1 + 0x20));
  }
  return;
}



/* 140336050  seConsole::vfunction5  size=1017 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1017 bytes, 242 instrs, 22 branches; api: FUN_14014aa00; callers: 0, callees:
   8 */

void __thiscall seConsole::vfunction5(seConsole *this)

{
  undefined2 *puVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_108 [32];
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0 [4];
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined8 ****local_70;
  longlong lStack_68;
  longlong local_60;
  ulonglong uStack_58;
  longlong local_50;
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_108;
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f266c + lVar6 * 2) != 0);
  puVar1 = &(this->seDialogWindow_data).offset_0x258;
  FUN_140018ff0(puVar1);
  if (((DAT_1419d26a4 & 1) != 0) && ((*(byte *)(DAT_1419d2638 + 0x3a8) & 2) == 0)) {
    FUN_1402549e0(local_30,DAT_1419d2638 + 0x428);
    local_b0[0] = 0;
    local_b0[1] = 0;
    local_b0[2] = 0;
    local_b0[3] = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f273c + lVar5 * 2) != 0);
    FUN_14001f2d0(local_b0,DAT_1407f273c,lVar5);
    puVar2 = (ulonglong *)FUN_140023f10(local_b0,0,&DAT_14068d19c,2);
    local_d0 = *puVar2;
    uStack_c8 = puVar2[1];
    local_c0 = puVar2[2];
    uStack_b8 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_1400225a0(&local_d0,&DAT_140685494,2);
    local_50 = *plVar3;
    lStack_48 = plVar3[1];
    local_40 = (undefined4)plVar3[2];
    uStack_3c = *(undefined4 *)((longlong)plVar3 + 0x14);
    uStack_38 = (undefined4)plVar3[3];
    uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x1c);
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(&local_90,local_40,&local_50);
    plVar3 = (longlong *)FUN_1400225a0(&local_90,&DAT_14068d198,1);
    local_70 = (undefined8 ****)*plVar3;
    lStack_68 = plVar3[1];
    local_60 = plVar3[2];
    uStack_58 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    ppppuVar4 = &local_70;
    if (7 < uStack_58) {
      ppppuVar4 = local_70;
    }
    FUN_1400225a0(puVar1,ppppuVar4);
    if (7 < uStack_58) {
      if (0xfff < uStack_58 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_78) {
      if (0xfff < uStack_78 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_8e,local_90) - *(longlong *)(CONCAT62(uStack_8e,local_90) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    uStack_78 = 7;
    local_90 = 0;
    if (7 < CONCAT44(uStack_34,uStack_38)) {
      if (0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) {
        if (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_b8) {
      if (0xfff < uStack_b8 * 2 + 2) {
        if (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_c0 = 0;
    uStack_b8 = 7;
    local_d0 = local_d0 & 0xffffffffffff0000;
    if (7 < local_b0[3]) {
      if (0xfff < local_b0[3] * 2 + 2) {
        if (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_b0[2] = 0;
    local_b0[3] = 7;
    local_b0[0] = local_b0[0] & 0xffffffffffff0000;
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140336460  seConsole::vfunction7  size=68 */

/* [analysis] engine; 68 bytes, 15 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seConsole::vfunction7(seConsole *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  
  puVar3 = &this[0x2a].seDialogWindow_data.field_0x238;
  if (DAT_140eaf148 == puVar3) {
    puVar1 = &this[0x2a].seDialogWindow_data.field_0x554;
    *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffff7;
    lVar2 = *(longlong *)puVar3;
    puVar3 = &this[0x2a].seDialogWindow_data.field_0x554;
    *(uint *)puVar3 = *(uint *)puVar3 | 0x10;
    (**(code **)(lVar2 + 0x158))();
  }
                    /* WARNING: Could not recover jumptable at 0x00014033649d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403364b0  seConsole::vfunction6  size=65 */

/* [analysis] engine; 65 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seConsole::vfunction6(seConsole *this)

{
  undefined1 *puVar1;
  undefined **ppuVar2;
  
  FUN_140360e70(&this[0x2a].seDialogWindow_data.field_0x238,1,1,0);
  ppuVar2 = (this->seDialogWindow_data).offset_0x8;
  puVar1 = &this[0x2a].seDialogWindow_data.field_0x558;
  *puVar1 = *puVar1 | 2;
  (*(code *)ppuVar2[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 140336500  FUN_140336500  size=751 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 751 bytes, 181 instrs, 20 branches; api: FUN_14014aa00; text:
   "seConsole::Save"; callers: 2, callees: 9 */

ulonglong FUN_140336500(void)

{
  ulonglong uVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  longlong *plVar8;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  longlong local_50 [5];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (((DAT_1407611d0 & 0x10000) == 0) && (DAT_140d95008 != 0)) {
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 7;
    local_50[0] = 0;
    iVar7 = 0;
    if (0 < DAT_140e7e59c) {
      do {
        lVar3 = (longlong)((DAT_140e7e5a0 + iVar7) % DAT_140e7e598) * 0x20;
        plVar8 = (longlong *)(lVar3 + DAT_140e7e5b0);
        lVar3 = *(longlong *)(lVar3 + 0x10 + DAT_140e7e5b0);
        if (lVar3 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (7 < (ulonglong)plVar8[3]) {
          plVar8 = (longlong *)*plVar8;
        }
        local_70 = (undefined8 ****)0x0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        uVar1 = lVar3 + 1;
        uVar6 = 7;
        ppppuVar4 = &local_70;
        if (7 < uVar1) {
          uVar6 = uVar1 | 7;
          if (uVar6 < 0x7fffffffffffffff) {
            if (uVar6 < 10) {
              uVar6 = 10;
            }
            uVar5 = uVar6 + 1;
            if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar6 = 0x7ffffffffffffffe;
            uVar5 = 0x7fffffffffffffff;
          }
          ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
          local_70 = ppppuVar4;
        }
        local_60 = uVar1;
        uStack_58 = uVar6;
        FUN_1405f3b80(ppppuVar4,plVar8,lVar3 * 2);
        *(undefined2 *)(lVar3 * 2 + (longlong)ppppuVar4) = 10;
        *(undefined2 *)((longlong)ppppuVar4 + uVar1 * 2) = 0;
        ppppuVar4 = &local_70;
        if (7 < uStack_58) {
          ppppuVar4 = local_70;
        }
        FUN_1400225a0(local_50,ppppuVar4);
        if (7 < uStack_58) {
          if ((0xfff < uStack_58 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < DAT_140e7e59c);
    }
    FUN_1402542a0(&local_70,local_50);
    bVar2 = FUN_140298870(&DAT_140d94ff8,&local_70);
    if (0xf < uStack_58) {
      ppppuVar4 = local_70;
      if ((0xfff < uStack_58 + 1) &&
         (ppppuVar4 = (undefined8 ****)local_70[-1],
         0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar4);
    }
    if (7 < (ulonglong)local_50[3]) {
      if ((0xfff < local_50[3] * 2 + 2U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_50[4] = (longlong)bVar2;
  }
  else {
    local_50[4] = local_50[4] & 0xffffffffffffff00;
  }
  return local_50[4];
}



/* 140336800  FUN_140336800  size=1559 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1559 bytes, 405 instrs, 69 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_1401411cc, FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62
   (ZLIBWAPI.DLL); text: "Loading console history" "Line is too long (max length = %i bytes) "
   "seFile::ReadLine(): Can't allocate the buffer " "seFile::ReadLine(): Can't resize the buffer ";
   callers: 1, callees: 16 */

undefined8 FUN_140336800(undefined8 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 *****pppppuVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auStackY_538 [32];
  undefined8 *****local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  ulonglong uStack_4e0;
  ulonglong local_4d8;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined8 local_4b0;
  longlong local_4a8;
  longlong local_4a0;
  undefined8 local_498;
  uint local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  ulonglong local_478;
  ulonglong uStack_470;
  undefined2 local_468;
  undefined6 uStack_466;
  undefined8 local_458;
  undefined8 uStack_450;
  char local_448 [1024];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_538;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    cVar1 = FUN_140297340(param_1,&DAT_140d94ff8);
    if (cVar1 == '\0') {
      uVar4 = 1;
    }
    else {
      uStack_4f0 = 0;
      local_4e8 = 0;
      uStack_4e0 = 0xf;
      local_4f8 = (undefined8 *****)0x0;
      local_4d8 = 0;
      local_4c8 = 0;
      local_4c0 = DAT_140d946d8;
      local_4b8 = DAT_140d946d8;
      local_4a0 = 0;
      local_498 = 0x27ff;
      local_490 = 0xffffffff;
      local_4b0 = 0;
      local_4a8 = 0;
      cVar1 = FUN_1402974f0(&local_4f8,&DAT_140d94ff8);
      if (cVar1 == '\0') {
        uVar4 = 0;
        iVar3 = (int)local_4d8;
      }
      else {
        while( true ) {
          iVar3 = (int)local_4d8;
          if ((int)local_4d8 == 0) break;
          if ((int)local_4d8 == 2) {
            if (local_498._4_4_ < local_490) {
              if (local_4a0 == 0) {
                if ((uint)local_498 < 0x400) {
                  local_498._0_4_ = 0x400;
                }
                local_4a0 = FUN_1400ca748((uint)local_498 + 1,&PTR_14062d8a0);
                if (local_4a0 != 0) {
                  *(undefined1 *)((local_498 & 0xffffffff) + local_4a0) = 0;
                  local_498 = CONCAT44((uint)local_498,(uint)local_498);
                  local_490 = 0xffffffff;
                  local_4b0 = local_4b0 & 0xffffffff00000000;
                  uVar10 = (uint)local_498;
                  goto LAB_14033697e;
                }
                pcVar6 = "seFile::ReadLine(): Can\'t allocate the buffer\n";
              }
              else {
                uVar10 = (uint)local_498;
LAB_14033697e:
                if (0x3ff < uVar10) {
                  if ((ulonglong)uVar10 < (ulonglong)local_498._4_4_ + 0x400) {
                    uVar9 = uVar10 - local_498._4_4_;
                    if (uVar9 != 0) {
                      if (uVar9 != 0) {
                        if (local_4a0 == 0) {
                          puVar5 = (undefined4 *)FUN_140140488();
                          *puVar5 = 0x16;
                          FUN_14012fb04();
                        }
                        else if ((ulonglong)local_498._4_4_ + local_4a0 == 0) {
                          puVar5 = (undefined4 *)FUN_140140488();
                          *puVar5 = 0x16;
                          FUN_14012fb04();
                        }
                        else if ((ulonglong)uVar10 < (ulonglong)uVar9) {
                          puVar5 = (undefined4 *)FUN_140140488();
                          *puVar5 = 0x22;
                          FUN_14012fb04();
                        }
                        else {
                          FUN_1405f3b80(local_4a0);
                        }
                      }
                    }
                    uVar10 = local_498._4_4_;
                    local_498 = local_498 & 0xffffffff;
                    uVar2 = Ordinal_68(*(undefined8 *)
                                        (*(longlong *)(local_4a8 + 0x38) +
                                        (longlong)local_4b0._4_4_ * 8),(ulonglong)uVar9 + local_4a0)
                    ;
                    if ((int)uVar2 < 1) goto LAB_140336cc4;
                    if (uVar2 < uVar10) {
                      local_490 = uVar2 + uVar9;
                      *(undefined1 *)((ulonglong)local_490 + local_4a0) = 0;
                    }
                  }
                  iVar3 = 0;
                  pcVar6 = (char *)((local_498 >> 0x20) + local_4a0);
                  cVar1 = *pcVar6;
                  while ((cVar1 != '\0' && (cVar1 != '\n'))) {
                    pcVar6 = pcVar6 + 1;
                    iVar3 = iVar3 + 1;
                    cVar1 = *pcVar6;
                  }
                  uVar10 = iVar3 + 1;
                  if (0x3ff < uVar10) {
                    uVar10 = 0x400;
                    pppppuVar8 = &local_4f8;
                    if (0xf < uStack_4e0) {
                      pppppuVar8 = local_4f8;
                    }
                    FUN_14029ddb0(pppppuVar8,local_4b0 & 0xffffffff,
                                  "Line is too long (max length = %i bytes)\n");
                  }
                  uVar13 = (ulonglong)uVar10;
                  lVar11 = (local_498 >> 0x20) + local_4a0;
                  if (uVar10 != 0) {
                    if ((lVar11 == 0) || (0x400 < uVar13)) {
                      FUN_1405f43a0(local_448,0,0x400);
                      if (lVar11 == 0) {
                        puVar5 = (undefined4 *)FUN_140140488();
                        *puVar5 = 0x16;
                      }
                      else {
                        if (uVar13 < 0x401) goto LAB_140336ae8;
                        puVar5 = (undefined4 *)FUN_140140488();
                        *puVar5 = 0x22;
                      }
                      FUN_14012fb04();
                    }
                    else {
                      FUN_1405f3b80(local_448,lVar11,uVar10);
                    }
                  }
LAB_140336ae8:
                  local_448[uVar13 - 1] = '\0';
                  local_4b0 = CONCAT44(local_4b0._4_4_,(int)local_4b0 + 1);
                  local_498 = CONCAT44(local_498._4_4_ + uVar10,(uint)local_498);
                  goto LAB_140336b25;
                }
                pcVar6 = "seFile::ReadLine(): Can\'t resize the buffer\n";
              }
              FUN_14029dca0(pcVar6);
LAB_140336cc4:
              iVar3 = (int)local_4d8;
            }
            break;
          }
          if ((int)local_4d8 != 1) break;
          local_4b0 = CONCAT44(local_4b0._4_4_,(int)local_4b0 + 1);
          lVar11 = thunk_FUN_1401411cc(local_448,0x400);
          if (lVar11 == 0) goto LAB_140336cc4;
LAB_140336b25:
          lVar11 = -1;
          do {
            lVar7 = lVar11;
            lVar11 = lVar7 + 1;
          } while (local_448[lVar7 + 1] != '\0');
          if ((lVar7 + 1 != 0) && (pcVar6 = local_448 + lVar7, pcVar6 != local_448)) {
            do {
              if ((*pcVar6 != '\n') && (*pcVar6 != '\r')) break;
              *pcVar6 = '\0';
              pcVar6 = pcVar6 + -1;
            } while (pcVar6 != local_448);
          }
          local_488 = 0;
          uStack_480 = 0;
          local_478 = 0;
          uStack_470 = 0;
          uVar13 = 0xffffffffffffffff;
          do {
            uVar12 = uVar13;
            uVar13 = uVar12 + 1;
          } while (local_448[uVar12 + 1] != '\0');
          if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          if (uVar13 < 0x10) {
            uStack_470 = 0xf;
            local_478 = uVar13;
            FUN_1405f3b80(&local_488,local_448);
            local_448[uVar12 - 0x3f] = '\0';
          }
          else {
            uVar12 = uVar13 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            lVar11 = FUN_14001ae20(uVar12 + 1);
            local_488 = lVar11;
            local_478 = uVar13;
            uStack_470 = uVar12;
            FUN_1405f3b80(lVar11,local_448);
            *(undefined1 *)(lVar11 + uVar13) = 0;
          }
          FUN_1402549e0(&local_468,&local_488);
          FUN_140336e30(param_1,&local_468);
          if (7 < uStack_450) {
            if ((0xfff < uStack_450 * 2 + 2) &&
               (0x1f < (CONCAT62(uStack_466,local_468) -
                       *(longlong *)(CONCAT62(uStack_466,local_468) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_458 = 0;
          uStack_450 = 7;
          local_468 = 0;
          if (0xf < uStack_470) {
            if ((0xfff < uStack_470 + 1) &&
               (0x1f < (local_488 - *(longlong *)(local_488 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        uVar4 = 1;
      }
      if ((iVar3 != 0) && (iVar3 != 0)) {
        if (local_4a0 != 0) {
          thunk_FUN_14014aa00(local_4a0);
          iVar3 = (int)local_4d8;
        }
        local_4a0 = 0;
        local_498 = local_498 & 0xffffffff;
        uVar13 = local_4b0 >> 0x20;
        local_4b0 = local_4b0 & 0xffffffff00000000;
        if (iVar3 == 2) {
          if ((local_4a8 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_4a8 + 0x38) + (longlong)(int)uVar13 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_4a8 + 0x38) + (longlong)local_4b0._4_4_ * 8));
          }
        }
        else if (iVar3 == 1) {
          FUN_1401405fc(local_4c8);
        }
        local_4a8 = 0;
        local_4d8 = local_4d8 & 0xffffffff00000000;
        local_4c8 = 0;
      }
      if (0xf < uStack_4e0) {
        if ((0xfff < uStack_4e0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_4f8 + (-8 - (longlong)local_4f8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* 140336e30  FUN_140336e30  size=243 */

/* [analysis] engine; 243 bytes, 60 instrs, 9 branches; callers: 2, callees: 2 */

void FUN_140336e30(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = (undefined8 *)
           ((longlong)*(int *)(param_1 + 0xf6f4) * 0x20 + *(longlong *)(param_1 + 0xf700));
  puVar5 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  plVar1 = puVar4 + 2;
  if (7 < (ulonglong)puVar4[3]) {
    puVar4 = (undefined8 *)*puVar4;
  }
  if (*plVar1 == param_2[2]) {
    if (*plVar1 == 0) {
      return;
    }
    iVar3 = FUN_14001eda0(puVar4,puVar5);
    if (iVar3 == 0) {
      return;
    }
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0xf6f4) != *(int *)(param_1 + 0xf6e8) + -1) {
    iVar3 = *(int *)(param_1 + 0xf6f4) + 1;
  }
  *(int *)(param_1 + 0xf6f4) = iVar3;
  puVar5 = (undefined8 *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0xf700));
  if (puVar5 != param_2) {
    puVar4 = param_2 + 2;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(puVar5,param_2,*puVar4);
    iVar3 = *(int *)(param_1 + 0xf6f4);
  }
  *(int *)(param_1 + 0xf6ec) = *(int *)(param_1 + 0xf6ec) + 1;
  iVar2 = *(int *)(param_1 + 0xf6e8);
  if (iVar2 < *(int *)(param_1 + 0xf6ec)) {
    *(int *)(param_1 + 0xf6ec) = iVar2;
    *(int *)(param_1 + 0xf6f0) = iVar3 + 1;
    if (iVar3 + 1 == iVar2) {
      *(undefined4 *)(param_1 + 0xf6f0) = 0;
    }
  }
  *(int *)(param_1 + 0xf6f8) = iVar3;
  return;
}



/* 140336f30  FUN_140336f30  size=160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 160 bytes, 27 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140336f30(void)

{
  int iVar1;
  
  if (DAT_140e7e5b8 != '\0') {
    FUN_14035ebb0(&DAT_140e71f48);
    DAT_140e71ef4 = DAT_140e71ef4 + 1.0;
    if (DAT_140e71ef4 <= DAT_140e71efc) {
      DAT_140e71ef4 = DAT_140e71efc;
    }
    _DAT_140e71ef8 = DAT_140e7e260 + 1.0;
    if (DAT_140e7e260 + 1.0 <= DAT_140e71f00) {
      _DAT_140e71ef8 = DAT_140e71f00;
    }
    FUN_140355390(&DAT_140e6f470);
    iVar1 = (int)_DAT_140e71ef8 + _DAT_140e70ab8;
    _DAT_140e70ab8 = DAT_140e70ac0;
    if ((DAT_140e70ac0 <= iVar1) && (_DAT_140e70ab8 = iVar1, DAT_140e70ac8 < iVar1)) {
      _DAT_140e70ab8 = DAT_140e70ac8;
    }
  }
  return;
}



/* 140336fe0  FUN_140336fe0  size=196 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 196 bytes, 47 instrs, 5 branches; api: FUN_14014aa00; callers: 3, callees: 4
    */

void FUN_140336fe0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (DAT_140e7e5b8 != '\0') {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(param_2 + lVar1 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_140337a70(&DAT_140e6eeb0,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403370b0  FUN_1403370b0  size=174 */

/* [analysis] engine; 174 bytes, 43 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_1403370b0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar2 = *(int *)(param_1 + 0xf6ec);
  if ((iVar2 != 0) && (iVar3 = *(int *)(param_1 + 0xf6f8), iVar3 != *(int *)(param_1 + 0xf6f4))) {
    iVar4 = iVar3 + 1;
    *(int *)(param_1 + 0xf6f8) = iVar4;
    if (iVar2 <= iVar4) {
      iVar4 = (iVar3 - iVar2) + 1;
      *(int *)(param_1 + 0xf6f8) = iVar4;
    }
    puVar5 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(param_1 + 0xf700));
    if (puVar5[2] != 0) {
      plVar1 = (longlong *)(param_1 + 0xf3c0);
      if ((undefined8 *)(param_1 + 0xf678) != puVar5) {
        if (7 < (ulonglong)puVar5[3]) {
          puVar5 = (undefined8 *)*puVar5;
        }
        FUN_140018ff0((undefined8 *)(param_1 + 0xf678),puVar5);
      }
      (**(code **)(*plVar1 + 0x98))(plVar1);
      FUN_140360e70(plVar1,0,1,0);
      return;
    }
  }
  return;
}



/* 140337170  FUN_140337170  size=173 */

/* [analysis] engine; 173 bytes, 41 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_140337170(longlong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (*(int *)(param_1 + 0xf6ec) != 0) {
    puVar2 = (undefined8 *)
             ((longlong)*(int *)(param_1 + 0xf6f8) * 0x20 + *(longlong *)(param_1 + 0xf700));
    if (puVar2[2] != 0) {
      if ((undefined8 *)(param_1 + 0xf678) != puVar2) {
        if (7 < (ulonglong)puVar2[3]) {
          puVar2 = (undefined8 *)*puVar2;
        }
        FUN_140018ff0((undefined8 *)(param_1 + 0xf678),puVar2);
      }
      (**(code **)(*(longlong *)(param_1 + 0xf3c0) + 0x98))(param_1 + 0xf3c0);
      FUN_140360e70(param_1 + 0xf3c0,0,1,0);
    }
    iVar1 = *(int *)(param_1 + 0xf6f8);
    if ((iVar1 != *(int *)(param_1 + 0xf6f0)) &&
       (*(int *)(param_1 + 0xf6f8) = iVar1 + -1, iVar1 + -1 < 0)) {
      *(int *)(param_1 + 0xf6f8) = iVar1 + -1 + *(int *)(param_1 + 0xf6ec);
    }
  }
  return;
}



/* 140337230  FUN_140337230  size=563 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 563 bytes, 124 instrs, 12 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void FUN_140337230(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  plVar1 = (longlong *)(param_1 + 0xf3c0);
  uVar3 = *(uint *)(param_1 + 0xf6dc) >> 3 & 3;
  if (uVar3 == 1) {
    puVar6 = (undefined8 *)(param_1 + 0xf678);
    if (*(longlong *)(param_1 + 0xf688) != 0) {
      FUN_140336e30(param_1,puVar6);
      FUN_140337a70(param_1,puVar6);
      FUN_1402542a0(local_30,puVar6);
      lVar4 = (longlong)DAT_1419c1210;
      if (DAT_1419c1210 < 0x3f) {
        lVar7 = lVar4 * 0x450 + 0x1419c1668;
        cVar2 = FUN_1402c59d0(lVar7,local_30);
        if (cVar2 != '\0') {
          DAT_1419c1210 = DAT_1419c1210 + 1;
          DAT_1419d2638 = lVar7;
          (&DAT_1419c1a10)[lVar4 * 0x450] = (&DAT_1419c1a10)[lVar4 * 0x450] | 2;
          *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0x7f;
          *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xf7;
          *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xef;
          *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xdf;
          *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xbf;
          *(undefined8 *)(DAT_1419d2638 + 0x3b8) = 0;
          DAT_1419d26a4 = DAT_1419d26a4 & 0xfd | 1;
          DAT_1419d2690 = 0;
          puVar5 = &DAT_1419d2680;
          if (7 < DAT_1419d2698) {
            puVar5 = DAT_1419d2680;
          }
          *(undefined2 *)puVar5 = 0;
        }
      }
      else {
        FUN_140566e50(&DAT_1419c1210,DAT_1407f271c);
      }
      if (0xf < local_18) {
        if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      *(undefined8 *)(param_1 + 0xf688) = 0;
      if (7 < *(ulonglong *)(param_1 + 0xf690)) {
        puVar6 = (undefined8 *)*puVar6;
      }
      *(undefined2 *)puVar6 = 0;
      (**(code **)(*plVar1 + 0x98))(plVar1);
    }
    FUN_140360e70(plVar1,0,1,0);
  }
  else if (uVar3 == 2) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))();
  }
  return;
}



/* 140337470  seConsole::scalar_deleting_destructor  size=1148 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1148 bytes, 222 instrs, 11 branches; api: FUN_14014aa00; text: "Form" "Text"
   "Edit"; callers: 0, callees: 12 */

void __thiscall seConsole::scalar_deleting_destructor(seConsole *this)

{
  undefined ***pppuVar1;
  undefined1 *puVar2;
  seConsole *psVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStackY_98 [32];
  longlong local_50 [7];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  puVar10 = (ulonglong *)0x0;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x44200000,0x43f00000,&DAT_1407f266c,0);
  lVar8 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar8 != 0) {
    thunk_FUN_14014aa00(lVar8,8);
  }
  puVar6 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seConsole,void_(__cdecl_seConsole::*)(void)___ptr64>::~seContainer<seConsole,void_(__cdecl_seConsole::*)(void)___ptr64>
                        */
  *puVar6 = &seContainer<seConsole,void_(__cdecl_seConsole::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar6;
  puVar2 = &this[8].seDialogWindow_data.field_0x288;
  *puVar2 = *puVar2 | 2;
  psVar3 = this + 1;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,L"Form");
  FUN_14035b450(psVar3,pppuVar1,0x40a00000,0x42200000);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x518 = 0x14;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x220 = 0x14;
  puVar2 = &this[8].seDialogWindow_data.field_0x288;
  *puVar2 = *puVar2 & 0xfb;
  (this->seDialogWindow_data).offset_0x278 = psVar3;
  puVar2 = &this[8].seDialogWindow_data.field_0x290;
  fVar13 = *(float *)((longlong)&this[1].seDialogWindow_data.offset_0x1b0 + 4);
  (*psVar3->vftablePtr->vfunction12)(psVar3);
  fVar14 = *(float *)&this[8].seDialogWindow_data.field_0x238;
  fVar15 = fVar14 + *(float *)&this[1].seDialogWindow_data.field_0x1ac + 1.0;
  fVar14 = fVar14 + *(float *)&this[1].seDialogWindow_data.field_0x1a8 + 1.0;
  uVar12 = extraout_XMM0_Da;
  if (*(longlong *)&this[8].seDialogWindow_data.field_0x378 == 0) {
    *(seConsole **)&this[8].seDialogWindow_data.field_0x378 = psVar3;
    uVar12 = FUN_140362120(puVar2);
  }
  *(float *)&this[8].seDialogWindow_data.field_0x440 = fVar14;
  *(float *)&this[8].seDialogWindow_data.field_0x444 = fVar15;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x448 = uVar12;
  *(float *)&this[8].seDialogWindow_data.field_0x44c = fVar13 - 10.0;
  this[8].seDialogWindow_data.field_0x4ce = 0x21;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x4e0 = 0;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x4e8 = 0;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x4f0 = 0;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x4f8 = 0;
  FUN_1403629f0(puVar2,L"Text");
  puVar2 = &this[0x2a].seDialogWindow_data.field_0x238;
  fVar13 = *(float *)&(this->seDialogWindow_data).field_0x1c0 - 44.0;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0;
  if (*(longlong *)&this[0x2a].seDialogWindow_data.field_0x320 == 0) {
    *(undefined ****)&this[0x2a].seDialogWindow_data.field_0x320 = pppuVar1;
    fVar13 = (float)FUN_140362120(puVar2);
  }
  *(undefined4 *)&this[0x2a].seDialogWindow_data.field_0x3e8 = 0x41b00000;
  *(float *)&this[0x2a].seDialogWindow_data.field_0x3ec = fVar14;
  *(float *)&this[0x2a].seDialogWindow_data.field_0x3f0 = fVar13;
  *(undefined4 *)&this[0x2a].seDialogWindow_data.field_0x3f4 = 0x41f00000;
  puVar4 = &this[0x2a].seDialogWindow_data.field_0x554;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffffc;
  puVar4 = &this[0x2a].seDialogWindow_data.field_0x554;
  *(uint *)puVar4 = *(uint *)puVar4 | 4;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x4e0 = 0;
  if (DAT_140eaf148 != puVar2) {
    FUN_140361440(puVar2);
  }
  FUN_1403629f0(puVar2,L"Edit");
  this[0x2a].seDialogWindow_data.field_0x552 = 0x1b;
  puVar2 = &this[0x2a].seDialogWindow_data.field_0x558;
  *puVar2 = *puVar2 & 0xfb;
  lVar8 = *(longlong *)&this[0x2a].seDialogWindow_data.field_0x4b8;
  if (lVar8 != 0) {
    thunk_FUN_14014aa00(lVar8,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seConsole,void_(__cdecl_seConsole::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140337230;
  *(undefined8 **)&this[0x2a].seDialogWindow_data.field_0x4b8 = puVar6;
  lVar8 = *(longlong *)&this[0x2a].seDialogWindow_data.field_0x4c8;
  if (lVar8 != 0) {
    thunk_FUN_14014aa00(lVar8,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seConsole,void_(__cdecl_seConsole::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140337170;
  *(undefined8 **)&this[0x2a].seDialogWindow_data.field_0x4c8 = puVar6;
  lVar8 = *(longlong *)&this[0x2a].seDialogWindow_data.field_0x4d0;
  if (lVar8 != 0) {
    thunk_FUN_14014aa00(lVar8,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seConsole,void_(__cdecl_seConsole::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1403370b0;
  *(undefined8 **)&this[0x2a].seDialogWindow_data.field_0x4d0 = puVar6;
  uVar11 = (ulonglong)*(int *)&this[0x2a].seDialogWindow_data.field_0x560;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar11;
  uVar7 = SUB168(ZEXT816(0x20) * auVar5,0);
  if (SUB168(ZEXT816(0x20) * auVar5,8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  lVar8 = uVar7 + 8;
  if (0xfffffffffffffff7 < uVar7) {
    lVar8 = -1;
  }
  puVar9 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
  if (puVar9 != (ulonglong *)0x0) {
    *puVar9 = uVar11;
    puVar10 = puVar9 + 1;
    _eh_vector_constructor_iterator_(puVar10,0x20,uVar11,FUN_14001b4f0,thunk_FUN_14001b890);
  }
  *(ulonglong **)&this[0x2a].seDialogWindow_data.field_0x578 = puVar10;
  this[0x2a].seDialogWindow_data.field_0x580 = 1;
  FUN_140336800(this);
  return;
}



/* 140337900  seConsole::~seConsole  size=205 */

/* [analysis] engine; 205 bytes, 45 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void __thiscall seConsole::~seConsole(seConsole *this)

{
  __uint64 *p_Var1;
  void *pvVar2;
  longlong lVar3;
  
  this->vftablePtr = &vftable;
  pvVar2 = *(void **)&this[0x2a].seDialogWindow_data.field_0x578;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x20,*p_Var1,thunk_FUN_14001b890);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x20 + 8);
  }
  seInput::~seInput((seInput *)&this[0x2a].seDialogWindow_data.field_0x238);
  seEdit::~seEdit((seEdit *)&this[8].seDialogWindow_data.field_0x290);
                    /* inlined destructor: seForm::~seForm */
  this[1].vftablePtr = (seConsole_vftable *)&seForm::vftable;
  lVar3 = this[8].seDialogWindow_data.offset_0x268;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  seSlider::~seSlider((seSlider *)&this[4].seDialogWindow_data.field_0x530);
  seSlider::~seSlider((seSlider *)&this[1].seDialogWindow_data.offset_0x268);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x248);
  seWidget::~seWidget((seWidget *)(this + 1));
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403379e0  seConsole::seConsole  size=134 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 134 bytes, 27 instrs, 0 branches; callers: 0, callees: 4 */

seConsole * __thiscall seConsole::seConsole(void)

{
  seDialog::seDialog((seDialog *)&DAT_140e6eeb0);
  DAT_140e6eeb0 = &vftable;
  seForm::seForm((seForm *)&DAT_140e6f470);
  seEdit::seEdit((seEdit *)&DAT_140e71f48);
  seInput::seInput((seInput *)&DAT_140e7e270);
  _DAT_140e7e598 = 100;
  DAT_140e7e5b0 = 0;
  DAT_140e7e5a0 = 0;
  _DAT_140e7e5a4 = 99;
  DAT_140e7e5b8 = 0;
  return (seConsole *)&DAT_140e6eeb0;
}



/* 140337a70  FUN_140337a70  size=175 */

/* [analysis] engine; 175 bytes, 32 instrs, 2 branches; callers: 6, callees: 2 */

void FUN_140337a70(longlong param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0xf708) != '\0') {
    FUN_14035e0e0(param_1 + 0x3098);
    fVar3 = *(float *)(param_1 + 0x3044) + 1.0;
    if (fVar3 <= *(float *)(param_1 + 0x304c)) {
      fVar3 = *(float *)(param_1 + 0x304c);
    }
    fVar4 = (float)*(int *)(param_1 + 0xf378) * *(float *)(param_1 + 0xf3b0) + 1.0;
    *(float *)(param_1 + 0x3044) = fVar3;
    if (fVar4 <= *(float *)(param_1 + 0x3050)) {
      fVar4 = *(float *)(param_1 + 0x3050);
    }
    *(float *)(param_1 + 0x3048) = fVar4;
    FUN_140355390();
    iVar2 = (int)*(float *)(param_1 + 0x3048) + *(int *)(param_1 + 0x1c08);
    iVar1 = *(int *)(param_1 + 0x1c10);
    if ((*(int *)(param_1 + 0x1c10) <= iVar2) && (iVar1 = iVar2, *(int *)(param_1 + 0x1c18) < iVar2)
       ) {
      iVar1 = *(int *)(param_1 + 0x1c18);
    }
    *(int *)(param_1 + 0x1c08) = iVar1;
  }
  return;
}



/* 140337b20  FUN_140337b20  size=352 */

/* [analysis] engine; 352 bytes, 72 instrs, 6 branches; callers: 7, callees: 2 */

void FUN_140337b20(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                  float param_5,float param_6,float param_7,float param_8)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar5 = (longlong)param_2;
  uVar4 = 0;
  pcVar2 = &DAT_1419fa568;
  if (DAT_1419fa560 != (char *)0x0) {
    pcVar2 = DAT_1419fa560;
  }
  if ((*pcVar2 != '\0') && ((DAT_140ea9620 & 4) != 0)) {
    iVar1 = (&DAT_1408302d4)[lVar5 * 0x44];
    if ((iVar1 == 2) || (iVar1 == 0x12)) {
      uVar4 = 1;
    }
    else if (iVar1 == 0x16) {
      uVar4 = 2;
    }
  }
  if (param_2 == 8) {
    uVar4 = 3;
  }
  puVar3 = &DAT_140e800b0;
  if (DAT_140e800a8 != (undefined4 *)0x0) {
    puVar3 = DAT_140e800a8;
  }
  FUN_140317c90(param_5,param_6,param_7,param_8,uVar4,*puVar3,
                *(undefined4 *)(&DAT_140eabc70 + lVar5 * 0xf8),(&DAT_1408302d8)[lVar5 * 0x44]);
  FUN_140317ee0(param_5 + 1.0,param_6 + 1.0,param_7 - 1.0,param_8 - 1.0,&DAT_1407fb830);
  FUN_140317ee0(param_5,param_6,param_7,param_8);
  return;
}



/* 140337f70  seLandGenDebug::vfunction5  size=433 */

/* [analysis] engine; 433 bytes, 87 instrs, 7 branches; text: "Finish selecting" "Select node"
   "Return to Universe" "Real-time render" "Surf=%i         Face=%i         Level=%i          U=%i
   V=%i" "Select landscape node"; callers: 0, callees: 2 */

void __thiscall seLandGenDebug::vfunction5(seLandGenDebug *this)

{
  byte bVar1;
  wchar_t *pwVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  
  pwVar2 = L"Select node";
  lVar4 = -1;
  if (*(int *)&this[1].vftablePtr == 1) {
    pwVar2 = L"Finish selecting";
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (pwVar2[lVar5] != L'\0');
  FUN_140018ff0(&this[10].seDialogWindow_data.field_0x190);
  pwVar2 = L"Real-time render";
  lVar5 = -1;
  if (*(int *)&this[1].vftablePtr == 2) {
    pwVar2 = L"Return to Universe";
  }
  do {
    lVar5 = lVar5 + 1;
  } while (pwVar2[lVar5] != L'\0');
  FUN_140018ff0(&this[10].seDialogWindow_data.field_0x478);
  if (*(char *)((longlong)&this[1].seDialogWindow_data.offset_0x8 + 4) == '\0') {
    pwVar2 = L"Node not selected";
    if (*(int *)&this[1].vftablePtr == 1) {
      pwVar2 = L"Select landscape node";
    }
    do {
      lVar4 = lVar4 + 1;
    } while (pwVar2[lVar4] != L'\0');
  }
  else {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                  L"Surf=%i         Face=%i         Level=%i          U=%i          V=%i",
                  *(undefined4 *)&this[1].seDialogWindow_data.offset_0x8,
                  *(byte *)((longlong)&this[0xb].seDialogWindow_data.offset_0x280 + 6) & 7,
                  *(undefined4 *)&this[0xb].seDialogWindow_data.offset_0x278,
                  *(undefined4 *)((longlong)&this[0xb].seDialogWindow_data.offset_0x278 + 4),
                  *(undefined4 *)&this[0xb].seDialogWindow_data.offset_0x280);
    pwVar2 = (wchar_t *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
    do {
      lVar4 = lVar4 + 1;
    } while (pwVar2[lVar4] != L'\0');
  }
  FUN_140018ff0(&this[1].seDialogWindow_data.offset_0x280,pwVar2,lVar4);
  pcVar3 = &DAT_1419fa568;
  if (DAT_1419fa560 != (char *)0x0) {
    pcVar3 = DAT_1419fa560;
  }
  bVar1 = this[4].seDialogWindow_data.field_0x448;
  lVar4 = *(longlong *)&this[9].seDialogWindow_data.field_0x500;
  this[4].seDialogWindow_data.field_0x448 = (*pcVar3 << 2 ^ bVar1) & 4 ^ bVar1;
  (**(code **)(lVar4 + 0x98))(&this[9].seDialogWindow_data.field_0x500);
                    /* WARNING: Could not recover jumptable at 0x00014033811a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x98))
            (&this[1].seDialogWindow_data.field_0x10);
  return;
}



/* 140338130  seLandGenDebug::vfunction9  size=12 */

/* [analysis] engine; 12 bytes, 3 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seLandGenDebug::vfunction9(seLandGenDebug *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140338138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[3])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140338150  FUN_140338150  size=151 */

/* [analysis] engine; 151 bytes, 35 instrs, 5 branches; text: "Select landscape node!"; callers: 0,
   callees: 2 */

void FUN_140338150(longlong param_1)

{
  int iVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  iVar1 = *(int *)(param_1 + 0x5c0);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    if (*(char *)(param_1 + 0x5d4) != '\0') {
      *(undefined4 *)(param_1 + 0x5c0) = 2;
      DAT_14080b608 = 2;
      return;
    }
    if (0.0 < DAT_1407f404c) {
      local_18 = 0;
      local_10 = 0;
      local_28 = 0;
      uStack_20 = 0;
      FUN_14001f2d0(&local_28,L"Select landscape node!",0x16);
      FUN_1404351e0(&DAT_1407f4010,&local_28);
    }
  }
  else if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 0x5c0) = 0;
    DAT_14080b608 = 0;
    return;
  }
  return;
}



/* 140338280  seLandGenDebug::vfunction7  size=83 */

/* [analysis] engine; 83 bytes, 20 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seLandGenDebug::vfunction7(seLandGenDebug *this)

{
  undefined2 *puVar1;
  
  *(undefined4 *)&this[1].vftablePtr = 0;
  DAT_14080b608 = 0;
  puVar1 = (undefined2 *)&this[1].seDialogWindow_data.offset_0x280;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x290 = 0;
  if (7 < *(ulonglong *)&this[1].seDialogWindow_data.field_0x298) {
    puVar1 = *(undefined2 **)puVar1;
  }
  *puVar1 = 0;
  (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x0001403382cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403382e0  seLandGenDebug::vfunction6  size=147 */

/* [analysis] engine; 147 bytes, 31 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seLandGenDebug::vfunction6(seLandGenDebug *this)

{
  if (DAT_140eaf148 == &DAT_140e7e270) {
    DAT_140e7e58c = DAT_140e7e58c & 0xfffffff7 | 0x10;
    (**(code **)(DAT_140e7e270 + 0x158))();
  }
  (**(code **)(DAT_140e6eec0 + 0xb0))(&DAT_140e6eec0);
  *(undefined1 *)((longlong)&this[1].seDialogWindow_data.offset_0x8 + 4) = 0;
  this[1].seDialogWindow_data.offset_0x0 = 0;
  *(undefined8 *)((longlong)&this[0xb].seDialogWindow_data.offset_0x278 + 4) = 0;
  *(undefined4 *)&this[0xb].seDialogWindow_data.offset_0x278 = 0;
  *(undefined4 *)&this[1].seDialogWindow_data.offset_0x8 = 0;
  (*this->vftablePtr->vfunction3)(this);
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 140338380  seLandGenDebug::vfunction3  size=46 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 46 bytes, 7 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seLandGenDebug::vfunction3(seLandGenDebug *this)

{
  undefined ***pppuVar1;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
                    /* WARNING: Could not recover jumptable at 0x0001403383a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*pppuVar1)[0x10])(pppuVar1,DAT_140e7e780,DAT_140e7e78c + _DAT_140e7e784 + 10.0);
  return;
}



/* 1403383c0  seLandGenDebug::vfunction2  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seLandGenDebug::vfunction2(void)

{
  return;
}



/* 1403383d0  seLandGenDebug::scalar_deleting_destructor  size=6130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6130 bytes, 1190 instrs, 90 branches; api: FUN_14014aa00; text: "Texture
   generator debug" "Info" "Reconstruct YCoCg/norm" "Select node" "Real-time render" "Update
   shaders"; callers: 0, callees: 13 */

void __thiscall seLandGenDebug::scalar_deleting_destructor(seLandGenDebug *this)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte bVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined8 *****pppppuVar12;
  undefined ***pppuVar13;
  float fVar14;
  float fVar15;
  undefined1 auStackY_238 [32];
  longlong local_1f0 [4];
  undefined8 *****local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 *****local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  ulonglong local_198;
  undefined8 *****local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined8 *****local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 *****local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 *****local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 *****local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 *****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 *****local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  undefined8 *****local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 *****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 *****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 *****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_238;
  pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
  local_1f0[0] = 0;
  local_1f0[1] = 0;
  local_1f0[2] = 0;
  local_1f0[3] = 0;
  FUN_14001f2d0(local_1f0,L"Texture generator debug");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar13,0x140eae960,0,0,0x43c80000,0x437a0000,local_1f0,0);
  if (7 < (ulonglong)local_1f0[3]) {
    if (0xfff < local_1f0[3] * 2 + 2U) {
      if (0x1f < (local_1f0[0] - *(longlong *)(local_1f0[0] + -8)) - 8U) goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  lVar5 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::~seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>
                        */
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar10;
  local_1f0[0] = 0;
  local_1f0[1] = 0;
  local_1f0[2] = 0;
  local_1f0[3] = 0;
  FUN_14001f2d0(local_1f0,L"Info",4);
  FUN_140353280(&this[1].seDialogWindow_data.field_0x10,pppuVar13);
  if (7 < (ulonglong)local_1f0[3]) {
    if (0xfff < local_1f0[3] * 2 + 2U) {
      if (0x1f < (local_1f0[0] - *(longlong *)(local_1f0[0] + -8)) - 8U) goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[1].seDialogWindow_data.field_0x2e4;
  *puVar1 = *puVar1 & 0xef;
  puVar1 = &this[5].seDialogWindow_data.field_0x1d8;
  local_1d0 = (undefined8 *****)0x0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  FUN_14001f2d0(&local_1d0,&DAT_14068d804);
  if (*(longlong *)&this[5].seDialogWindow_data.field_0x2c0 == 0) {
    *(undefined ****)&this[5].seDialogWindow_data.field_0x2c0 = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[5].seDialogWindow_data.field_0x388 =
         *(float *)&(this->seDialogWindow_data).field_0xe8 + 0.0;
    *(float *)&this[5].seDialogWindow_data.field_0x38c =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(undefined4 *)&this[5].seDialogWindow_data.field_0x390 = 0x41f00000;
    *(undefined4 *)&this[5].seDialogWindow_data.field_0x394 = 0x41f00000;
  }
  *(undefined8 *)&this[5].seDialogWindow_data.field_0x380 = 0;
  puVar2 = &this[5].seDialogWindow_data.field_0x428;
  if ((undefined8 ******)puVar2 != &local_1d0) {
    pppppuVar12 = &local_1d0;
    if (7 < local_1b8) {
      pppppuVar12 = local_1d0;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[5].seDialogWindow_data.field_0x454;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[5].seDialogWindow_data.field_0x421;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_1d0);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_1b8) {
    if (0xfff < local_1b8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[4].seDialogWindow_data.field_0x4b0;
  local_1b0 = (undefined8 *****)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  FUN_14001f2d0(&local_1b0,&DAT_1406a15e0);
  if (this[4].seDialogWindow_data.offset_0x598 == 0) {
    this[4].seDialogWindow_data.offset_0x598 = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[5].seDialogWindow_data.field_0xa0 =
         *(float *)&(this->seDialogWindow_data).field_0xe8 + 35.0;
    *(float *)&this[5].seDialogWindow_data.field_0xa4 =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(undefined4 *)&this[5].seDialogWindow_data.field_0xa8 = 0x41f00000;
    *(undefined4 *)&this[5].seDialogWindow_data.field_0xac = 0x41f00000;
  }
  *(undefined8 *)&this[5].seDialogWindow_data.field_0x98 = 0;
  puVar2 = &this[5].seDialogWindow_data.field_0x140;
  if ((undefined8 ******)puVar2 != &local_1b0) {
    pppppuVar12 = &local_1b0;
    if (7 < local_198) {
      pppppuVar12 = local_1b0;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[5].seDialogWindow_data.field_0x16c;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[5].seDialogWindow_data.field_0x139;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_1b0);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_198) {
    if (0xfff < local_198 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[6].seDialogWindow_data.field_0x1e8;
  local_190 = (undefined8 *****)0x0;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0;
  FUN_14001f2d0(&local_190,&DAT_14068d804);
  if (*(longlong *)&this[6].seDialogWindow_data.field_0x2d0 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[6].seDialogWindow_data.field_0x2d0 = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[6].seDialogWindow_data.field_0x398 = *(float *)(pppuVar13 + 0x1c) + 75.0;
    *(float *)&this[6].seDialogWindow_data.field_0x39c =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[6].seDialogWindow_data.field_0x3a0 = 0x41f00000;
    *(undefined4 *)&this[6].seDialogWindow_data.field_0x3a4 = 0x41f00000;
  }
  *(undefined8 *)&this[6].seDialogWindow_data.field_0x390 = 0;
  puVar2 = &this[6].seDialogWindow_data.field_0x438;
  if ((undefined8 ******)puVar2 != &local_190) {
    pppppuVar12 = &local_190;
    if (7 < local_178) {
      pppppuVar12 = local_190;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[6].seDialogWindow_data.field_0x464;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[6].seDialogWindow_data.field_0x431;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_190);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_178) {
    if (0xfff < local_178 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[5].seDialogWindow_data.field_0x4c0;
  local_170 = (undefined8 *****)0x0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  FUN_14001f2d0(&local_170,&DAT_1406a15e0);
  if (*(longlong *)((longlong)&this[5].seDialogWindow_data.offset_0x5a4 + 4) == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)((longlong)&this[5].seDialogWindow_data.offset_0x5a4 + 4) = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[6].seDialogWindow_data.field_0xb0 = *(float *)(pppuVar13 + 0x1c) + 110.0;
    *(float *)&this[6].seDialogWindow_data.field_0xb4 = *(float *)((longlong)pppuVar13 + 0xe4) + 0.0
    ;
    *(undefined4 *)&this[6].seDialogWindow_data.field_0xb8 = 0x41f00000;
    *(undefined4 *)&this[6].seDialogWindow_data.field_0xbc = 0x41f00000;
  }
  *(undefined8 *)&this[6].seDialogWindow_data.field_0xa8 = 0;
  puVar2 = &this[6].seDialogWindow_data.field_0x150;
  if ((undefined8 ******)puVar2 != &local_170) {
    pppppuVar12 = &local_170;
    if (7 < local_158) {
      pppppuVar12 = local_170;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[6].seDialogWindow_data.field_0x17c;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[6].seDialogWindow_data.field_0x149;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_170);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_158) {
    if (0xfff < local_158 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_170 + (-8 - (longlong)local_170[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[7].seDialogWindow_data.field_0x1f8;
  local_150 = (undefined8 *****)0x0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0;
  FUN_14001f2d0(&local_150,&DAT_14068d804);
  if (*(longlong *)&this[7].seDialogWindow_data.field_0x2e0 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[7].seDialogWindow_data.field_0x2e0 = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[7].seDialogWindow_data.field_0x3a8 = *(float *)(pppuVar13 + 0x1c) + 150.0;
    *(float *)&this[7].seDialogWindow_data.field_0x3ac =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[7].seDialogWindow_data.field_0x3b0 = 0x41f00000;
    *(undefined4 *)&this[7].seDialogWindow_data.field_0x3b4 = 0x41f00000;
  }
  *(undefined8 *)&this[7].seDialogWindow_data.field_0x3a0 = 0;
  puVar2 = &this[7].seDialogWindow_data.field_0x448;
  if ((undefined8 ******)puVar2 != &local_150) {
    pppppuVar12 = &local_150;
    if (7 < local_138) {
      pppppuVar12 = local_150;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[7].seDialogWindow_data.field_0x474;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[7].seDialogWindow_data.field_0x441;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_150);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_138) {
    if (0xfff < local_138 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[6].seDialogWindow_data.field_0x4d0;
  local_130 = (undefined8 *****)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0;
  FUN_14001f2d0(&local_130,&DAT_1406a15e0);
  if (this[7].vftablePtr == (seLandGenDebug_vftable *)0x0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    this[7].vftablePtr = (seLandGenDebug_vftable *)pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[7].seDialogWindow_data.field_0xc0 = *(float *)(pppuVar13 + 0x1c) + 185.0;
    *(float *)&this[7].seDialogWindow_data.field_0xc4 = *(float *)((longlong)pppuVar13 + 0xe4) + 0.0
    ;
    *(undefined4 *)&this[7].seDialogWindow_data.field_0xc8 = 0x41f00000;
    *(undefined4 *)&this[7].seDialogWindow_data.field_0xcc = 0x41f00000;
  }
  *(undefined8 *)&this[7].seDialogWindow_data.field_0xb8 = 0;
  puVar2 = &this[7].seDialogWindow_data.field_0x160;
  if ((undefined8 ******)puVar2 != &local_130) {
    pppppuVar12 = &local_130;
    if (7 < local_118) {
      pppppuVar12 = local_130;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[7].seDialogWindow_data.field_0x18c;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[7].seDialogWindow_data.field_0x159;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_130);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_118) {
    if (0xfff < local_118 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[8].seDialogWindow_data.field_0x208;
  local_110 = (undefined8 *****)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  FUN_14001f2d0(&local_110,&DAT_14068d804);
  if (*(longlong *)&this[8].seDialogWindow_data.field_0x2f0 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[8].seDialogWindow_data.field_0x2f0 = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[8].seDialogWindow_data.field_0x3b8 = *(float *)(pppuVar13 + 0x1c) + 225.0;
    *(float *)&this[8].seDialogWindow_data.field_0x3bc =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[8].seDialogWindow_data.field_0x3c0 = 0x41f00000;
    *(undefined4 *)&this[8].seDialogWindow_data.field_0x3c4 = 0x41f00000;
  }
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x3b0 = 0;
  puVar2 = &this[8].seDialogWindow_data.field_0x458;
  if ((undefined8 ******)puVar2 != &local_110) {
    pppppuVar12 = &local_110;
    if (7 < local_f8) {
      pppppuVar12 = local_110;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[8].seDialogWindow_data.field_0x484;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[8].seDialogWindow_data.field_0x451;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_110);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_f8) {
    if (0xfff < local_f8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[7].seDialogWindow_data.field_0x4e0;
  local_f0 = (undefined8 *****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  FUN_14001f2d0(&local_f0,&DAT_1406a15e0);
  if (this[8].seDialogWindow_data.offset_0x8 == (undefined **)0x0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    this[8].seDialogWindow_data.offset_0x8 = (undefined **)pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[8].seDialogWindow_data.field_0xd0 = *(float *)(pppuVar13 + 0x1c) + 260.0;
    *(float *)&this[8].seDialogWindow_data.field_0xd4 = *(float *)((longlong)pppuVar13 + 0xe4) + 0.0
    ;
    *(undefined4 *)&this[8].seDialogWindow_data.field_0xd8 = 0x41f00000;
    *(undefined4 *)&this[8].seDialogWindow_data.field_0xdc = 0x41f00000;
  }
  *(undefined8 *)&this[8].seDialogWindow_data.field_0xc8 = 0;
  puVar2 = &this[8].seDialogWindow_data.field_0x170;
  if ((undefined8 ******)puVar2 != &local_f0) {
    pppppuVar12 = &local_f0;
    if (7 < local_d8) {
      pppppuVar12 = local_f0;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[8].seDialogWindow_data.field_0x19c;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[8].seDialogWindow_data.field_0x169;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_f0);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_d8) {
    if (0xfff < local_d8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[9].seDialogWindow_data.field_0x218;
  local_d0 = (undefined8 *****)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  FUN_14001f2d0(&local_d0,&DAT_14068d804);
  if (*(longlong *)&this[9].seDialogWindow_data.field_0x300 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[9].seDialogWindow_data.field_0x300 = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[9].seDialogWindow_data.field_0x3c8 = *(float *)(pppuVar13 + 0x1c) + 300.0;
    *(float *)&this[9].seDialogWindow_data.field_0x3cc =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[9].seDialogWindow_data.field_0x3d0 = 0x41f00000;
    *(undefined4 *)&this[9].seDialogWindow_data.field_0x3d4 = 0x41f00000;
  }
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x3c0 = 0;
  puVar2 = &this[9].seDialogWindow_data.field_0x468;
  if ((undefined8 ******)puVar2 != &local_d0) {
    pppppuVar12 = &local_d0;
    if (7 < local_b8) {
      pppppuVar12 = local_d0;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[9].seDialogWindow_data.field_0x494;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[9].seDialogWindow_data.field_0x461;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_d0);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_b8) {
    if (0xfff < local_b8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[8].seDialogWindow_data.field_0x4f0;
  local_b0 = (undefined8 *****)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  FUN_14001f2d0(&local_b0,&DAT_1406a15e0);
  if (*(longlong *)&this[9].seDialogWindow_data.field_0x18 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[9].seDialogWindow_data.field_0x18 = pppuVar13;
    FUN_140362120(puVar1);
    *(float *)&this[9].seDialogWindow_data.field_0xe0 = *(float *)(pppuVar13 + 0x1c) + 335.0;
    *(float *)&this[9].seDialogWindow_data.field_0xe4 = *(float *)((longlong)pppuVar13 + 0xe4) + 0.0
    ;
    *(undefined4 *)&this[9].seDialogWindow_data.field_0xe8 = 0x41f00000;
    *(undefined4 *)&this[9].seDialogWindow_data.field_0xec = 0x41f00000;
  }
  *(undefined8 *)&this[9].seDialogWindow_data.field_0xd8 = 0;
  puVar2 = &this[9].seDialogWindow_data.field_0x180;
  if ((undefined8 ******)puVar2 != &local_b0) {
    pppppuVar12 = &local_b0;
    if (7 < local_98) {
      pppppuVar12 = local_b0;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[9].seDialogWindow_data.field_0x1ac;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[9].seDialogWindow_data.field_0x179;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_b0);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_98) {
    if (0xfff < local_98 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  lVar5 = *(longlong *)&this[5].seDialogWindow_data.field_0x40;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337f30;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x40 = puVar10;
  lVar5 = *(longlong *)&this[5].seDialogWindow_data.field_0x328;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337f00;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x328 = puVar10;
  lVar5 = *(longlong *)&this[6].seDialogWindow_data.field_0x50;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337ec0;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x50 = puVar10;
  lVar5 = *(longlong *)&this[6].seDialogWindow_data.field_0x338;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337e80;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x338 = puVar10;
  lVar5 = *(longlong *)&this[7].seDialogWindow_data.field_0x60;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337e30;
  *(undefined8 **)&this[7].seDialogWindow_data.field_0x60 = puVar10;
  lVar5 = *(longlong *)&this[7].seDialogWindow_data.field_0x348;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337dc0;
  *(undefined8 **)&this[7].seDialogWindow_data.field_0x348 = puVar10;
  lVar5 = *(longlong *)&this[8].seDialogWindow_data.field_0x70;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337d80;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x70 = puVar10;
  lVar5 = *(longlong *)&this[8].seDialogWindow_data.field_0x358;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337d60;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x358 = puVar10;
  lVar5 = *(longlong *)&this[9].seDialogWindow_data.field_0x80;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337d20;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x80 = puVar10;
  lVar5 = *(longlong *)&this[9].seDialogWindow_data.field_0x368;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140337d00;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x368 = puVar10;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  DAT_14080b50c =
       ((fVar14 + 20.0) * 0.5 - fVar14) + fVar14 + *(float *)&(this->seDialogWindow_data).field_0xec
       + fVar14 + 20.0;
  *(float *)&(this->seDialogWindow_data).field_0xec = DAT_14080b50c;
  DAT_14080b520 = *(undefined4 *)&(this->seDialogWindow_data).field_0xe8;
  fVar15 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar15;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 180.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar14;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar15 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar15) - fVar14;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xf8 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[2].seDialogWindow_data.field_0xf8 = pppuVar13;
    FUN_140362500(pppuVar13,&this[2].seDialogWindow_data.field_0x10);
  }
  FUN_1403492f0(&this[2].seDialogWindow_data.field_0x10,&DAT_1407f29ac,0);
  puVar1 = &this[2].seDialogWindow_data.field_0x298;
  *puVar1 = *puVar1 | 4;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x3a8 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[2].seDialogWindow_data.field_0x3a8 = pppuVar13;
    FUN_140362500(pppuVar13,&this[2].seDialogWindow_data.field_0x2c0);
  }
  FUN_1403492f0(&this[2].seDialogWindow_data.field_0x2c0,&DAT_1407f29b4,0);
  puVar1 = &this[2].seDialogWindow_data.field_0x548;
  *puVar1 = *puVar1 | 4;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x98 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[3].seDialogWindow_data.field_0x98 = pppuVar13;
    FUN_140362500(pppuVar13,&this[2].seDialogWindow_data.field_0x570);
  }
  FUN_1403492f0(&this[2].seDialogWindow_data.field_0x570,&DAT_1407f2994,0);
  puVar1 = &this[3].seDialogWindow_data.field_0x238;
  *puVar1 = *puVar1 | 4;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x348 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[3].seDialogWindow_data.field_0x348 = pppuVar13;
    FUN_140362500(pppuVar13,&this[3].seDialogWindow_data.offset_0x260);
  }
  FUN_1403492f0(&this[3].seDialogWindow_data.offset_0x260,&DAT_1407f29a4,0);
  puVar1 = &this[3].seDialogWindow_data.field_0x4e8;
  *puVar1 = *puVar1 | 4;
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x38 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[4].seDialogWindow_data.field_0x38 = pppuVar13;
    FUN_140362500(pppuVar13,&this[3].seDialogWindow_data.field_0x510);
  }
  FUN_1403492f0(&this[3].seDialogWindow_data.field_0x510,&DAT_1407f2e94,0);
  puVar1 = &this[4].seDialogWindow_data.field_0x1d8;
  *puVar1 = *puVar1 | 4;
  puVar1 = &this[4].seDialogWindow_data.field_0x200;
  local_90 = (undefined8 *****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  FUN_14001f2d0(&local_90,L"Reconstruct YCoCg/norm");
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x2e8 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[4].seDialogWindow_data.field_0x2e8 = pppuVar13;
    FUN_140362500(pppuVar13,puVar1);
  }
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x480 = 0;
  uVar6 = *(undefined4 *)&this[4].seDialogWindow_data.field_0x228;
  uVar7 = *(undefined4 *)&this[4].seDialogWindow_data.field_0x22c;
  uVar8 = *(undefined4 *)&this[4].seDialogWindow_data.field_0x230;
  uVar9 = *(undefined4 *)&this[4].seDialogWindow_data.field_0x234;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x218 = uVar6;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x21c = uVar7;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x220 = uVar8;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x224 = uVar9;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x208 = uVar6;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x20c = uVar7;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x210 = uVar8;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x214 = uVar9;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x49c = DAT_140eaf56c;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x450 = 0;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x3a8 = 0;
  puVar2 = &this[4].seDialogWindow_data.field_0x460;
  if ((undefined8 ******)puVar2 != &local_90) {
    pppppuVar12 = &local_90;
    if (7 < local_78) {
      pppppuVar12 = local_90;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  FUN_140364300(puVar1,&local_90);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_78) {
    if (0xfff < local_78 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[4].seDialogWindow_data.field_0x488;
  *puVar1 = *puVar1 | 4;
  pcVar11 = &DAT_1419fa568;
  if (DAT_1419fa560 != (char *)0x0) {
    pcVar11 = DAT_1419fa560;
  }
  bVar4 = this[4].seDialogWindow_data.field_0x448;
  this[4].seDialogWindow_data.field_0x448 = (*pcVar11 << 2 ^ bVar4) & 4 ^ bVar4;
  *(float *)&(this->seDialogWindow_data).field_0xec = DAT_14080b50c;
  fVar15 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 180.0) +
           *(float *)&(this->seDialogWindow_data).field_0xd4;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar15;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xd8 - 180.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar14;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar15 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar15) - fVar14;
  puVar1 = &this[9].seDialogWindow_data.field_0x500;
  local_70 = (undefined8 *****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  FUN_14001f2d0(&local_70,L"Select node");
  if (*(longlong *)&this[10].seDialogWindow_data.field_0x28 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[10].seDialogWindow_data.field_0x28 = pppuVar13;
    FUN_140362500(pppuVar13,puVar1);
  }
  *(undefined8 *)&this[10].seDialogWindow_data.field_0xe8 = 0;
  puVar2 = &this[10].seDialogWindow_data.field_0x190;
  if ((undefined8 ******)puVar2 != &local_70) {
    pppppuVar12 = &local_70;
    if (7 < local_58) {
      pppppuVar12 = local_70;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[10].seDialogWindow_data.field_0x1bc;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  pbVar3 = (byte *)((longlong)&this[10].seDialogWindow_data.offset_0x188 + 1);
  *pbVar3 = *pbVar3 & 0x7f;
  FUN_140364300(puVar1,&local_70);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_58) {
    if (0xfff < local_58 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))
      goto LAB_140339bae;
    }
    thunk_FUN_14014aa00();
  }
  lVar5 = *(longlong *)&this[10].seDialogWindow_data.field_0x98;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140338220;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x98 = puVar10;
  puVar1 = &this[10].seDialogWindow_data.field_0x228;
  local_50 = (undefined8 *****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  FUN_14001f2d0(&local_50,L"Real-time render");
  if (*(longlong *)&this[10].seDialogWindow_data.field_0x310 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[10].seDialogWindow_data.field_0x310 = pppuVar13;
    FUN_140362500(pppuVar13,puVar1);
  }
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x3d0 = 0;
  puVar2 = &this[10].seDialogWindow_data.field_0x478;
  if ((undefined8 ******)puVar2 != &local_50) {
    pppppuVar12 = &local_50;
    if (7 < local_38) {
      pppppuVar12 = local_50;
    }
    FUN_140018ff0(puVar2,pppppuVar12);
  }
  puVar2 = &this[10].seDialogWindow_data.field_0x4a4;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe0;
  puVar2 = &this[10].seDialogWindow_data.field_0x471;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(puVar1,&local_50);
  (**(code **)(*(longlong *)puVar1 + 0x98))(puVar1);
  if (7 < local_38) {
    if (0xfff < local_38 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
LAB_140339bae:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar5 = *(longlong *)&this[10].seDialogWindow_data.field_0x380;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seLandGenDebug,void_(__cdecl_seLandGenDebug::*)(void)___ptr64>::vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_140338150;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x380 = puVar10;
  local_1f0[0] = 0;
  local_1f0[1] = 0;
  local_1f0[2] = 0;
  local_1f0[3] = 0;
  FUN_14001f2d0(local_1f0,L"Update shaders",0xe);
  FUN_14034afe0(&this[10].seDialogWindow_data.field_0x510,&(this->seDialogWindow_data).offset_0x8,
                local_1f0,0);
  if (7 < (ulonglong)local_1f0[3]) {
    FUN_14001b830(local_1f0,local_1f0[0]);
  }
  *(code **)&this[0xb].seDialogWindow_data.field_0x70 = FUN_1405c65b0;
  puVar1 = &this[0xb].seDialogWindow_data.field_0x238;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x370 = puVar1;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x378 =
       &this[0xb].seDialogWindow_data.field_0x298;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x380 = 0;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x388 = 0x3f800000;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x468 = puVar1;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x470 =
       &this[0xb].seDialogWindow_data.field_0x390;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x478 = 0;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x480 = 0x3f800000;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x560 = puVar1;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x568 =
       &this[0xb].seDialogWindow_data.field_0x488;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x570 = 0;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x578 = 0x3f800000;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x98 = puVar1;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0xa0 =
       &this[0xb].seDialogWindow_data.field_0x580;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0xa8 = 0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0xb0 = 0x3f800000;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x190 = puVar1;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x198 =
       &this[0xc].seDialogWindow_data.field_0xb8;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x1a0 = 0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x1a8 = 0x3f800000;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x288 = puVar1;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x290 =
       &this[0xc].seDialogWindow_data.offset_0x1b0;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x298 = 0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x2a0 = 0x3f800000;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x380 = puVar1;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x388 =
       &this[0xc].seDialogWindow_data.field_0x2a8;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x390 = 0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x398 = 0x3f800000;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x478 = puVar1;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x480 =
       &this[0xc].seDialogWindow_data.field_0x3a0;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x488 = 0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x490 = 0x3f800000;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x570 = puVar1;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x578 =
       &this[0xc].seDialogWindow_data.field_0x498;
  *(undefined8 *)&this[0xc].seDialogWindow_data.field_0x580 = 0;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x588 = 0x3f800000;
  *(undefined1 **)&this[0xd].seDialogWindow_data.field_0xa8 = puVar1;
  *(undefined1 **)&this[0xd].seDialogWindow_data.field_0xb0 =
       &this[0xc].seDialogWindow_data.field_0x590;
  *(undefined8 *)&this[0xd].seDialogWindow_data.field_0xb8 = 0;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0xc0 = 0x3f800000;
  return;
}



/* 140339bd0  seLandGenDebug::seLandGenDebug  size=366 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 366 bytes, 83 instrs, 0 branches; callers: 0, callees: 5 */

seLandGenDebug * __thiscall seLandGenDebug::seLandGenDebug(void)

{
  seDialog::seDialog((seDialog *)&DAT_140ea7a90);
  DAT_140ea7a90 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_140ea8068);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea8628);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea88d8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea8b88);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea8e38);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea90e8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea9398);
  seButton::seButton((seButton *)&DAT_140ea9648);
  seButton::seButton((seButton *)&DAT_140ea9930);
  seButton::seButton((seButton *)&DAT_140ea9c18);
  seButton::seButton((seButton *)&DAT_140ea9f00);
  seButton::seButton((seButton *)&DAT_140eaa1e8);
  seButton::seButton((seButton *)&DAT_140eaa4d0);
  seButton::seButton((seButton *)&DAT_140eaa7b8);
  seButton::seButton((seButton *)&DAT_140eaaaa0);
  seButton::seButton((seButton *)&DAT_140eaad88);
  seButton::seButton((seButton *)&DAT_140eab070);
  seButton::seButton((seButton *)&DAT_140eab358);
  seButton::seButton((seButton *)&DAT_140eab640);
  seButton::seButton((seButton *)&DAT_140eab928);
  FUN_1404baea0();
  DAT_140ea8050 = 0;
  DAT_140ea8064 = 0;
  DAT_140ea8058 = 0;
  _DAT_140eabc54 = 0;
  _DAT_140eabc50 = 0;
  DAT_140ea8060 = 0;
  return (seLandGenDebug *)&DAT_140ea7a90;
}



/* 140339d80  seDebugToolbox::vfunction3  size=49 */

/* [analysis] engine; 49 bytes, 8 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seDebugToolbox::vfunction3(seDebugToolbox *this)

{
  undefined ***pppuVar1;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
                    /* WARNING: Could not recover jumptable at 0x000140339daa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*pppuVar1)[0x10])
            (pppuVar1,((float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0) -
                      300.0,0x42c80000);
  return;
}



/* 140339dc0  seDebugToolbox::vfunction5  size=972 */

/* [analysis] engine; 972 bytes, 225 instrs, 19 branches; callers: 0, callees: 0 */

void __thiscall seDebugToolbox::vfunction5(seDebugToolbox *this)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  char cVar9;
  char *pcVar10;
  
  puVar1 = &this[0x14].seDialogWindow_data.field_0x4e8;
  *puVar1 = *puVar1 & 0xef;
  iVar5 = *(int *)&this[1].vftablePtr;
  bVar4 = 0;
  if (iVar5 == 0) {
    bVar4 = 0x10;
  }
  puVar1 = &this[0x15].seDialogWindow_data.field_0x210;
  *puVar1 = *puVar1 & 0xef;
  puVar1 = &this[0x14].seDialogWindow_data.field_0x4e8;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = 0;
  if (iVar5 == 1) {
    bVar4 = 0x10;
  }
  puVar1 = &this[0x15].seDialogWindow_data.field_0x4f8;
  *puVar1 = *puVar1 & 0xef;
  puVar1 = &this[0x15].seDialogWindow_data.field_0x210;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = 0;
  if (iVar5 == 2) {
    bVar4 = 0x10;
  }
  puVar1 = &this[0x15].seDialogWindow_data.field_0x4f8;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = 0;
  if (iVar5 == 0) {
    bVar4 = 8;
  }
  puVar1 = &this[0x16].seDialogWindow_data.field_0x1e8;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x1e8;
  *puVar1 = *puVar1 | bVar4;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x460;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x460;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = 0;
  if (iVar5 == 1) {
    bVar4 = 8;
  }
  puVar2 = &this[0x17].seDialogWindow_data.offset_0x118;
  *(byte *)puVar2 = *(byte *)puVar2 & 0xf7;
  puVar2 = &this[0x17].seDialogWindow_data.offset_0x118;
  *(byte *)puVar2 = *(byte *)puVar2 | bVar4;
  puVar1 = &this[0x17].seDialogWindow_data.field_0x390;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x17].seDialogWindow_data.field_0x390;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = 0;
  if (iVar5 == 2) {
    bVar4 = 8;
  }
  puVar1 = &this[0x18].seDialogWindow_data.field_0x48;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x18].seDialogWindow_data.field_0x2c0;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x18].seDialogWindow_data.field_0x48;
  *puVar1 = *puVar1 | bVar4;
  puVar1 = &this[0x18].seDialogWindow_data.field_0x2c0;
  *puVar1 = *puVar1 | bVar4;
  pcVar8 = *(char **)&this[1].seDialogWindow_data.field_0x520;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &this[1].seDialogWindow_data.field_0x528;
  }
  bVar4 = this[0x20].seDialogWindow_data.field_0x2b0;
  this[0x20].seDialogWindow_data.field_0x2b0 = (*pcVar8 << 2 ^ bVar4) & 4 ^ bVar4;
  pcVar8 = *(char **)((longlong)&this[9].seDialogWindow_data.offset_0x5a4 + 4);
  if (pcVar8 == (char *)0x0) {
    pcVar10 = &this[9].seDialogWindow_data.offset_0x5b0;
  }
  else {
    pcVar10 = pcVar8;
  }
  bVar4 = this[0x1f].seDialogWindow_data.field_0x60;
  bVar3 = this[0x1f].seDialogWindow_data.field_0x310;
  this[0x1f].seDialogWindow_data.field_0x60 = (*pcVar10 << 2 ^ bVar4) & 4 ^ bVar4;
  pcVar10 = &this[9].seDialogWindow_data.offset_0x5b0;
  if (pcVar8 != (char *)0x0) {
    pcVar10 = pcVar8;
  }
  bVar4 = this[0x26].seDialogWindow_data.field_0x398;
  this[0x1f].seDialogWindow_data.field_0x310 = (*pcVar10 << 2 ^ bVar3) & 4 ^ bVar3;
  pcVar8 = *(char **)&this[3].seDialogWindow_data.field_0xa0;
  if (pcVar8 == (char *)0x0) {
    cVar9 = this[3].seDialogWindow_data.field_0xa8;
    pcVar8 = &this[3].seDialogWindow_data.field_0xa8;
  }
  else {
    cVar9 = *pcVar8;
  }
  bVar3 = this[0x27].seDialogWindow_data.field_0x338;
  this[0x26].seDialogWindow_data.field_0x398 = (cVar9 << 2 ^ bVar4) & 4 ^ bVar4;
  this[0x27].seDialogWindow_data.field_0x338 = (*pcVar8 << 2 ^ bVar3) & 4 ^ bVar3;
  piVar6 = *(int **)&this[4].seDialogWindow_data.field_0x510;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)&this[4].seDialogWindow_data.field_0x518;
  }
  this[0x51].seDialogWindow_data.field_0x460 =
       -(*piVar6 != 0) & 4U | this[0x51].seDialogWindow_data.field_0x460 & 0xfb;
  piVar6 = (int *)this[5].seDialogWindow_data.offset_0x1b0;
  piVar7 = (int *)&this[5].seDialogWindow_data.field_0x1b8;
  if (piVar6 != (int *)0x0) {
    piVar7 = piVar6;
  }
  if (*piVar7 == 0) {
LAB_140339fdb:
    bVar4 = 0;
  }
  else {
    pcVar8 = *(char **)&this[5].seDialogWindow_data.field_0x400;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &this[5].seDialogWindow_data.field_0x408;
    }
    if (*pcVar8 != '\0') goto LAB_140339fdb;
    bVar4 = 4;
  }
  puVar1 = &this[0x56].seDialogWindow_data.field_0x430;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x56].seDialogWindow_data.field_0x430;
  *puVar1 = *puVar1 | bVar4;
  if (piVar6 == (int *)0x0) {
    iVar5 = *(int *)&this[5].seDialogWindow_data.field_0x1b8;
    piVar6 = (int *)&this[5].seDialogWindow_data.field_0x1b8;
  }
  else {
    iVar5 = *piVar6;
  }
  this[0x5a].seDialogWindow_data.field_0x138 =
       -(iVar5 != 0) & 4U | this[0x5a].seDialogWindow_data.field_0x138 & 0xfb;
  this[0x5a].seDialogWindow_data.field_0x3e8 =
       -(*piVar6 != 0) & 4U | this[0x5a].seDialogWindow_data.field_0x3e8 & 0xfb;
  piVar6 = &DAT_14082cc80;
  if (DAT_14082cc78 != (int *)0x0) {
    piVar6 = DAT_14082cc78;
  }
  if (*piVar6 == 0xd) {
LAB_14033a074:
    bVar4 = 0;
  }
  else {
    piVar6 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar6 = DAT_140e64010;
    }
    if (*piVar6 == 1) goto LAB_14033a074;
    bVar4 = 4;
  }
  puVar1 = &this[0x4c].seDialogWindow_data.field_0x1e0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x4c].seDialogWindow_data.field_0x1e0;
  *puVar1 = *puVar1 | bVar4;
  piVar6 = &DAT_14082cc80;
  if (DAT_14082cc78 != (int *)0x0) {
    piVar6 = DAT_14082cc78;
  }
  if (*piVar6 != 0xd) {
    pcVar8 = &DAT_14082cb78;
    if (DAT_14082cb70 != (char *)0x0) {
      pcVar8 = DAT_14082cb70;
    }
    if (*pcVar8 != '\0') {
      bVar4 = 4;
      goto LAB_14033a0bb;
    }
  }
  bVar4 = 0;
LAB_14033a0bb:
  puVar1 = &this[0x66].seDialogWindow_data.field_0x218;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x66].seDialogWindow_data.field_0x218;
  *puVar1 = *puVar1 | bVar4;
  piVar6 = &DAT_14082cc80;
  if (DAT_14082cc78 != (int *)0x0) {
    piVar6 = DAT_14082cc78;
  }
  bVar4 = 0;
  if (*piVar6 < 0xc) {
    bVar4 = 4;
  }
  this[0x4b].seDialogWindow_data.field_0x4f0 =
       bVar4 | this[0x4b].seDialogWindow_data.field_0x4f0 & 0xfb;
  pcVar8 = &DAT_14082d130;
  if (DAT_14082d128 != (char *)0x0) {
    pcVar8 = DAT_14082d128;
  }
  bVar4 = 0;
  if (*pcVar8 == '\0') {
    bVar4 = 4;
  }
  this[0x40].seDialogWindow_data.field_0x50 =
       bVar4 | this[0x40].seDialogWindow_data.field_0x50 & 0xfb;
  pcVar8 = &DAT_14082d228;
  if (DAT_14082d220 != (char *)0x0) {
    pcVar8 = DAT_14082d220;
  }
  bVar4 = 0;
  if (*pcVar8 == '\0') {
    bVar4 = 4;
  }
  this[0x43].seDialogWindow_data.field_0x318 =
       bVar4 | this[0x43].seDialogWindow_data.field_0x318 & 0xfb;
  pcVar8 = *(char **)&this[3].seDialogWindow_data.field_0x388;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &this[3].seDialogWindow_data.field_0x390;
  }
  bVar4 = this[0x22].seDialogWindow_data.field_0x1f0;
  this[0x22].seDialogWindow_data.field_0x1f0 = (*pcVar8 << 2 ^ bVar4) & 4 ^ bVar4;
  return;
}



/* 14033a1a0  FUN_14033a1a0  size=120 */

/* [analysis] engine; 120 bytes, 19 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14033a1a0(longlong param_1,int param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = param_1 + 0x42c0;
  fVar2 = *(float *)(param_1 + 0x6d44) + 1.0;
  *(int *)(param_1 + 0x5c0) = param_2;
  if (fVar2 <= *(float *)(param_1 + 0x6d4c)) {
    fVar2 = *(float *)(param_1 + 0x6d4c);
  }
  fVar3 = *(float *)(param_1 + 0x294c0 + (longlong)param_2 * 4) + 1.0;
  *(float *)(param_1 + 0x6d44) = fVar2;
  if (fVar3 <= *(float *)(param_1 + 0x6d50)) {
    fVar3 = *(float *)(param_1 + 0x6d50);
  }
  *(float *)(param_1 + 0x6d48) = fVar3;
  FUN_140355390(lVar1);
  FUN_140359630(lVar1,0,0x41200000);
  return;
}



/* 14033a220  seDebugToolbox::vfunction1  size=18214 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014033c4ad) */
/* WARNING: Removing unreachable block (ram,0x00014033c4b3) */
/* WARNING: Removing unreachable block (ram,0x00014033c2ec) */
/* WARNING: Removing unreachable block (ram,0x00014033c2f2) */
/* WARNING: Removing unreachable block (ram,0x00014033c12b) */
/* WARNING: Removing unreachable block (ram,0x00014033c131) */
/* WARNING: Removing unreachable block (ram,0x00014033bf6d) */
/* WARNING: Removing unreachable block (ram,0x00014033bf73) */
/* WARNING: Removing unreachable block (ram,0x00014033bdb5) */
/* WARNING: Removing unreachable block (ram,0x00014033bdaf) */
/* WARNING: Removing unreachable block (ram,0x00014033bdef) */
/* WARNING: Removing unreachable block (ram,0x00014033bfad) */
/* WARNING: Removing unreachable block (ram,0x00014033c16e) */
/* WARNING: Removing unreachable block (ram,0x00014033c32f) */
/* WARNING: Removing unreachable block (ram,0x00014033c4f0) */
/* [analysis] engine; 18214 bytes, 3672 instrs, 165 branches; api: FUN_14014aa00; text: "Debug
   toolbox" "General" "Buffers" "Overlays" "Form" "General left"; callers: 0, callees: 44 */

void __thiscall seDebugToolbox::vfunction1(seDebugToolbox *this)

{
  undefined1 *puVar1;
  seDebugToolbox *psVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  byte bVar11;
  undefined8 *****pppppuVar12;
  longlong lVar13;
  longlong lVar14;
  undefined *puVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  float fVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  float fVar21;
  float fVar22;
  undefined1 auStackY_368 [32];
  longlong local_318 [4];
  undefined8 *****local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  ulonglong local_2e0;
  undefined8 *****local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  ulonglong local_2c0;
  undefined8 *****local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong local_2a0;
  undefined8 *****local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  ulonglong local_280;
  undefined8 *****local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  ulonglong local_260;
  undefined8 *****local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong local_240;
  undefined8 *****local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 *****local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  ulonglong local_200;
  undefined8 *****local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong local_1e0;
  undefined8 *****local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined8 *****local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0;
  undefined8 *****local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong local_180;
  undefined8 *****local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong local_160;
  undefined8 *****local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong local_140;
  undefined8 *****local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong local_120;
  undefined8 *****local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong local_100;
  undefined8 *****local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  undefined1 local_d8 [32];
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStackY_368;
  iVar7 = DAT_14082af10;
  if (DAT_14082af10 < DAT_14082b1f0) {
    iVar7 = DAT_14082b1f0;
  }
  *(int *)&this[5].seDialogWindow_data.field_0x6c = iVar7 + -1;
  *(int *)&this[5].seDialogWindow_data.field_0x2cc = DAT_14080827c + -1;
  FUN_14001f3c0(local_318,L"Debug toolbox");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x44480000,
             0x44160000,local_318,0);
  FUN_14001b890(local_318);
  seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>::
  seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).field_0x3e0,this,&LAB_140032288);
  puVar10 = &this[0xb].seDialogWindow_data.field_0x378;
  fVar22 = *(float *)&(this->seDialogWindow_data).field_0x1c0 -
           (*(float *)&this[0x13].vftablePtr + *(float *)&this[0x13].vftablePtr + DAT_140eaf56c +
           600.0);
  (*(code *)(this->seDialogWindow_data).offset_0x8[0xd])(&(this->seDialogWindow_data).offset_0x8);
  *(undefined4 *)&this[1].vftablePtr = 0;
  FUN_140358e90(&this[0x13].seDialogWindow_data.field_0x378,&(this->seDialogWindow_data).offset_0x8,
                fVar22 + 10.0,*(float *)&(this->seDialogWindow_data).field_0x574 + 5.0);
  FUN_140358e90(&this[0x14].seDialogWindow_data.field_0x10,&(this->seDialogWindow_data).offset_0x8,
                fVar22 + 20.0 + 300.0,*(float *)&(this->seDialogWindow_data).field_0x574 + 5.0);
  *(undefined1 *)((longlong)&this[0x14].vftablePtr + 2) = 4;
  this[0x14].seDialogWindow_data.field_0x252 = 4;
  DAT_14080b520 = *(undefined4 *)&(this->seDialogWindow_data).field_0xe8;
  DAT_14080b50c = *(undefined4 *)&(this->seDialogWindow_data).field_0xec;
  FUN_140364f10(&(this->seDialogWindow_data).offset_0x8,0,
                (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar22) - 10.0);
  FUN_14001f3c0(local_318,L"General");
  FUN_14034afe0(&this[0x14].seDialogWindow_data.offset_0x268,&(this->seDialogWindow_data).offset_0x8
                ,local_318,3);
  FUN_14001b890(local_318);
  this[0x14].seDialogWindow_data.field_0x4a6 = 0x21;
  FUN_14004c500(&this[0x14].seDialogWindow_data.field_0x3b8,this);
  FUN_14001f3c0(local_318,L"Buffers");
  FUN_14034afe0(&this[0x14].seDialogWindow_data.field_0x550,&(this->seDialogWindow_data).offset_0x8,
                local_318,3);
  FUN_14001b890(local_318);
  this[0x15].seDialogWindow_data.field_0x1ce = 0x21;
  FUN_14004c500(&this[0x15].seDialogWindow_data.field_0xe0,this);
  FUN_14001f3c0(local_318,L"Overlays");
  FUN_14034afe0(&this[0x15].seDialogWindow_data.offset_0x278,&(this->seDialogWindow_data).offset_0x8
                ,local_318,3);
  FUN_14001b890(local_318);
  this[0x15].seDialogWindow_data.field_0x4b6 = 0x21;
  FUN_14004c500(&this[0x15].seDialogWindow_data.field_0x3c8,this);
  FUN_140364f10(&(this->seDialogWindow_data).offset_0x8,0,
                (fVar22 - *(float *)&(this->seDialogWindow_data).field_0x1c0) + 10.0);
  *(float *)&(this->seDialogWindow_data).field_0xdc =
       *(float *)&(this->seDialogWindow_data).field_0xdc - 18.0;
  FUN_140364df0(&(this->seDialogWindow_data).offset_0x8);
  puVar17 = &this[0x13].seDialogWindow_data.field_0x48;
  *puVar17 = *puVar17 | 2;
  FUN_14001f3c0(local_318,L"Form");
  FUN_140358f00(puVar10,&(this->seDialogWindow_data).offset_0x8,fVar22,0);
  FUN_14001b890(local_318);
  puVar17 = &this[0x15].seDialogWindow_data.field_0x560;
  FUN_14001f3c0(local_318,L"General left");
  FUN_140358500(puVar17,puVar10,0,0);
  FUN_14001b890(local_318);
  *(float *)&this[0x16].seDialogWindow_data.field_0x84 =
       *(float *)&this[0x16].seDialogWindow_data.field_0x84 - 18.0;
  FUN_14001f3c0(local_318,L"General right");
  FUN_140358500(&this[0x16].seDialogWindow_data.field_0x218,puVar10,0x43960000,0);
  FUN_14001b890(local_318);
  *(float *)&this[0x16].seDialogWindow_data.field_0x2fc =
       *(float *)&this[0x16].seDialogWindow_data.field_0x2fc - 18.0;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x490;
  FUN_14001f3c0(local_318,L"Buffers left");
  FUN_140358500(puVar1,puVar10,0,0);
  FUN_14001b890(local_318);
  *(float *)&this[0x16].seDialogWindow_data.field_0x574 =
       *(float *)&this[0x16].seDialogWindow_data.field_0x574 - 18.0;
  FUN_14001f3c0(local_318,L"Buffers right");
  FUN_140358500(&this[0x17].seDialogWindow_data.field_0x148,puVar10,0x43960000,0);
  FUN_14001b890(local_318);
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c - 18.0;
  FUN_14001f3c0(local_318,L"Overlays left");
  FUN_140358500(&this[0x17].seDialogWindow_data.field_0x3c0,puVar10,0,0);
  FUN_14001b890(local_318);
  *(float *)&this[0x17].seDialogWindow_data.field_0x4a4 =
       *(float *)&this[0x17].seDialogWindow_data.field_0x4a4 - 18.0;
  FUN_14001f3c0(local_318,L"Overlays right");
  FUN_140358500(&this[0x18].seDialogWindow_data.field_0x78,puVar10,0x43960000,0);
  FUN_14001b890(local_318);
  *(float *)&this[0x18].seDialogWindow_data.field_0x15c =
       *(float *)&this[0x18].seDialogWindow_data.field_0x15c - 18.0;
  *(undefined1 *)((longlong)&this[0xc].vftablePtr + 2) = 5;
  DAT_14080b518 = &this[0x13].seDialogWindow_data.field_0x50;
  FUN_1403612d0(DAT_14080b518,puVar10,0,0);
  puVar10 = &this[0x13].seDialogWindow_data.field_0x298;
  *puVar10 = *puVar10 & 0xf7;
  puVar10 = &this[0x13].seDialogWindow_data.field_0x370;
  *puVar10 = *puVar10 | 0x10;
  seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>::
  seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x13].seDialogWindow_data.field_0x2d0,this,&LAB_140339d50);
  DAT_14075f6d0 = 0x42c80000;
  DAT_14075f6cc = 0x420c0000;
  DAT_14075f6c8 = 0x3ed0fac7;
  FUN_14001f3c0(local_318,L"Debug screen");
  FUN_140351e30(&this[0x18].seDialogWindow_data.field_0x2f0,puVar17,local_318,5);
  FUN_14001b890(local_318);
  FUN_140025620(*(undefined8 *)&this[0x18].seDialogWindow_data.field_0x540,&DAT_1406a08d0);
  FUN_140025620(*(longlong *)&this[0x18].seDialogWindow_data.field_0x540 + 0x28,L"Performance");
  FUN_140025620(*(longlong *)&this[0x18].seDialogWindow_data.field_0x540 + 0x50,L"Memory");
  FUN_140025620(*(longlong *)&this[0x18].seDialogWindow_data.field_0x540 + 0x78,L"Loader");
  FUN_140025620(*(longlong *)&this[0x18].seDialogWindow_data.field_0x540 + 0xa0,L"Camera");
  FUN_140349a50(&this[0x18].seDialogWindow_data.field_0x2f0,&this[1].seDialogWindow_data,0);
  FUN_14001f3c0(local_318,L"Show FPS meter");
  FUN_14034aa50(&this[0x1e].seDialogWindow_data.field_0x128,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1e].seDialogWindow_data.field_0x128,
                &this[9].seDialogWindow_data.offset_0x598);
  FUN_140364f10(puVar17,0x41a00000,0);
  FUN_14001f3c0(local_318,L"Frame time");
  FUN_14034aa50(&this[0x1e].seDialogWindow_data.field_0x3d8,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1e].seDialogWindow_data.field_0x3d8,&this[10].seDialogWindow_data.field_0xd0
               );
  FUN_14001f3c0(local_318,L"Log lag spikes");
  FUN_14034aa50(&this[0x1f].seDialogWindow_data.field_0xc8,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1f].seDialogWindow_data.field_0xc8,&this[10].seDialogWindow_data.field_0x1c8
               );
  FUN_140364f10(puVar17,0xc1a00000,0);
  FUN_14001f3c0(local_318,L"Show histogram");
  FUN_14034aa50(&this[0x1f].seDialogWindow_data.field_0x378,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1f].seDialogWindow_data.field_0x378,&this[1].seDialogWindow_data.field_0x510
               );
  FUN_140364f10(puVar17,0x41a00000,0);
  FUN_14001f3c0(local_318,L"Normalize histogram");
  FUN_14034aa50(&this[0x20].seDialogWindow_data.field_0x68,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x20].seDialogWindow_data.field_0x68,&this[2].seDialogWindow_data.field_0x48);
  uVar19 = FUN_140364f10(puVar17,0xc1a00000,0);
  FUN_140364f90(uVar19,0x3f000000);
  FUN_14001f3c0(local_318,L"Wireframe");
  FUN_14034aa50(&this[0x24].seDialogWindow_data.field_0x210,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x24].seDialogWindow_data.field_0x210,&DAT_1419f9900);
  FUN_14001f3c0(local_318,L"Backface culling");
  FUN_14034aa50(&this[0x24].seDialogWindow_data.field_0x4c0,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x24].seDialogWindow_data.field_0x4c0,&DAT_1419f9a00);
  FUN_140364f90(puVar17,0x3f000000);
  FUN_14001f3c0(local_318,L"Asynchronous lighting");
  FUN_14034aa50(&this[0x25].seDialogWindow_data.offset_0x1b0,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x25].seDialogWindow_data.offset_0x1b0,&DAT_1419b56c0);
  FUN_14001f3c0(local_318,L"Asynchronous sprite sorting");
  FUN_14034aa50(&this[0x25].seDialogWindow_data.field_0x460,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x25].seDialogWindow_data.field_0x460,&DAT_140e6edb0);
  FUN_140364f90(puVar17,0x3f000000);
  FUN_14001f3c0(local_318,L"VR info");
  FUN_14034aa50(this + 0x1a,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(this + 0x1a,&this[1].seDialogWindow_data.field_0x130);
  FUN_14001f3c0(local_318,L"Cursor info");
  FUN_14034aa50(&this[0x1a].seDialogWindow_data.field_0x2a8,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1a].seDialogWindow_data.field_0x2a8,&this[1].seDialogWindow_data.field_0x228
               );
  FUN_14001f3c0(local_318,L"Joystick info");
  FUN_14034aa50(&this[0x1a].seDialogWindow_data.field_0x558,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1a].seDialogWindow_data.field_0x558,&this[1].seDialogWindow_data.field_0x320
               );
  FUN_14001f3c0(local_318,L"Music player info");
  FUN_14034aa50(&this[0x1b].seDialogWindow_data.field_0x248,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1b].seDialogWindow_data.field_0x248,&this[1].seDialogWindow_data.field_0x418
               );
  FUN_14001f3c0(local_318,L"Write OpenGL errors to log");
  FUN_14034aa50(&this[0x1b].seDialogWindow_data.field_0x4f8,puVar17,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1b].seDialogWindow_data.field_0x4f8,&this[4].seDialogWindow_data.field_0x2c8
               );
  DAT_14075f6d0 = 0x42c80000;
  DAT_14075f6cc = 0x420c0000;
  DAT_14075f6c8 = 0x3ed0fac7;
  FUN_14001f3c0(local_318,L"Land detail tex");
  FUN_140351e30(&this[0x4f].seDialogWindow_data.field_0x510,
                &this[0x16].seDialogWindow_data.field_0x218,local_318,4);
  FUN_14001b890(local_318);
  FUN_140025620(*(undefined8 *)&this[0x50].seDialogWindow_data.field_0x1a0,&DAT_1406a08d0);
  FUN_140025620(*(longlong *)&this[0x50].seDialogWindow_data.field_0x1a0 + 0x28,L"Diff");
  FUN_140025620(*(longlong *)&this[0x50].seDialogWindow_data.field_0x1a0 + 0x50,L"RHAO");
  FUN_140025620(*(longlong *)&this[0x50].seDialogWindow_data.field_0x1a0 + 0x78,L"Norm");
  FUN_140349a50(&this[0x4f].seDialogWindow_data.field_0x510,&this[4].seDialogWindow_data.field_0x4f0
                ,0);
  FUN_14001f3c0(local_318,L"Layer");
  FUN_140352280(&this[0x51].seDialogWindow_data.field_0x218,
                &this[0x16].seDialogWindow_data.field_0x218,local_318);
  FUN_14001b890(local_318);
  FUN_14034a250(&this[0x51].seDialogWindow_data.field_0x218,&this[5].seDialogWindow_data.field_0x60)
  ;
  puVar10 = &this[0x16].seDialogWindow_data.field_0x218;
  FUN_140364f90(puVar10,0x3f000000);
  FUN_14001f3c0(local_318,L"Land cache tex");
  FUN_140351e30(&this[0x54].seDialogWindow_data.field_0x4e0,puVar10,local_318,0xb);
  FUN_14001b890(local_318);
  FUN_140025620(*(undefined8 *)&this[0x55].seDialogWindow_data.field_0x170,&DAT_1406a08d0);
  FUN_140025620(*(longlong *)&this[0x55].seDialogWindow_data.field_0x170 + 0x28,&DAT_1406a0b60);
  lVar13 = 0x50;
  puVar15 = &DAT_1406785a0;
  lVar14 = 9;
  do {
    FUN_14001af50(local_318,puVar15);
    uVar19 = FUN_140255520(local_d8,local_318);
    FUN_14001cba0(*(longlong *)&this[0x55].seDialogWindow_data.field_0x170 + lVar13,uVar19);
    FUN_14001b890(local_d8);
    FUN_14001b7b0(local_318);
    puVar15 = puVar15 + 0x20;
    lVar13 = lVar13 + 0x28;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  FUN_140349a50(&this[0x54].seDialogWindow_data.field_0x4e0,&this[5].seDialogWindow_data.field_0x190
                ,0);
  FUN_14001f3c0(local_318,L"Layer");
  FUN_140352280(&this[0x56].seDialogWindow_data.field_0x1e8,puVar10,local_318);
  FUN_14001b890(local_318);
  FUN_14034a250(&this[0x56].seDialogWindow_data.field_0x1e8,&this[5].seDialogWindow_data.field_0x2c0
               );
  FUN_14001f3c0(local_318,L"Latest updated layer");
  FUN_14034aa50(&this[0x59].seDialogWindow_data.field_0x4b0,puVar10,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x59].seDialogWindow_data.field_0x4b0,&this[5].seDialogWindow_data.field_0x3f0
               );
  FUN_14001f3c0(local_318,L"Compressor working textures");
  FUN_14034aa50(&this[0x5a].seDialogWindow_data.field_0x1a0,puVar10,local_318,0);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x5a].seDialogWindow_data.field_0x1a0,&this[5].seDialogWindow_data.field_0x4e8
               );
  FUN_140364f90(puVar10,0x3f000000);
  FUN_14001f3c0(local_318,L"Reload object");
  FUN_14034afe0(&this[0x70].seDialogWindow_data.field_0x518,puVar10,local_318,0);
  FUN_14001b890(local_318);
  *(code **)&this[0x71].seDialogWindow_data.field_0x70 = FUN_1405c63e0;
  FUN_14001f3c0(local_318,L"Debug texture generator");
  FUN_14034afe0(&this[0x72].seDialogWindow_data.offset_0x250,puVar10,local_318,0);
  FUN_14001b890(local_318);
  *(code **)&this[0x72].seDialogWindow_data.field_0x368 = FUN_14033f880;
  FUN_14001f3c0(local_318,L"Update generator shaders");
  FUN_14034afe0(&this[0x71].seDialogWindow_data.field_0x528,puVar10,local_318,0);
  FUN_14001b890(local_318);
  *(code **)&this[0x72].seDialogWindow_data.field_0x80 = FUN_1405c65b0;
  FUN_14001f3c0(local_318,L"Update draw shaders");
  FUN_14034afe0(&this[0x71].seDialogWindow_data.field_0x240,puVar10,local_318,0);
  FUN_14001b890(local_318);
  *(undefined1 **)&this[0x71].seDialogWindow_data.field_0x358 = &LAB_1405c66a0;
  iVar9 = (int)(*(float *)&this[0x16].seDialogWindow_data.field_0x2fc -
               *(float *)&this[0x16].seDialogWindow_data.field_0x3cc);
  iVar7 = (int)(*(float *)&this[0x16].seDialogWindow_data.field_0x84 -
               *(float *)&this[0x16].seDialogWindow_data.field_0x154);
  if (iVar7 < iVar9) {
    iVar7 = iVar9;
  }
  *(float *)&this[0x72].seDialogWindow_data.field_0x538 = (float)iVar7;
  DAT_14075f6d0 = 0x42c80000;
  DAT_14075f6cc = 0x420c0000;
  DAT_14075f6c8 = 0x3ed0fac7;
  FUN_14001f3c0(local_318,L"Solid res");
  FUN_140352280(&this[0x2e].seDialogWindow_data.field_0x160,puVar1,local_318);
  FUN_14001b890(local_318);
  puVar10 = &this[0x31].seDialogWindow_data.field_0x422;
  *puVar10 = *puVar10 | 4;
  FUN_14034a2f0(&this[0x2e].seDialogWindow_data.field_0x160,&DAT_14082c250);
  FUN_14001f3c0(local_318,L"Volum res");
  FUN_140352280(&this[0x31].seDialogWindow_data.field_0x428,puVar1,local_318);
  FUN_14001b890(local_318);
  puVar10 = &this[0x35].seDialogWindow_data.field_0x12a;
  *puVar10 = *puVar10 | 4;
  FUN_14034a2f0(&this[0x31].seDialogWindow_data.field_0x428,&DAT_14082c380);
  FUN_14001f3c0(local_318,L"Impostor res");
  FUN_140352280(&this[0x38].seDialogWindow_data.field_0x3f8,puVar1,local_318);
  FUN_14001b890(local_318);
  puVar10 = &this[0x3c].seDialogWindow_data.field_0xfa;
  *puVar10 = *puVar10 | 4;
  FUN_14034a2f0(&this[0x38].seDialogWindow_data.field_0x3f8,&DAT_14082c4b0);
  FUN_14001f3c0(local_318,L"Skybox res");
  FUN_140352280(&this[0x35].seDialogWindow_data.field_0x130,puVar1,local_318);
  FUN_14001b890(local_318);
  puVar10 = &this[0x38].seDialogWindow_data.field_0x3f2;
  *puVar10 = *puVar10 | 4;
  FUN_14034a2f0(&this[0x35].seDialogWindow_data.field_0x130,&DAT_14082c5e0);
  FUN_140364f90(puVar1,0x3f000000);
  iVar7 = DAT_14082cc64;
  FUN_14001f3c0(local_318,L"Solid upscale");
  FUN_140351e30(&this[0x47].seDialogWindow_data.field_0x338,puVar1,local_318,iVar7 + 1);
  uVar19 = FUN_14001b890(local_318);
  lVar13 = 0;
  iVar7 = 0;
  if (0 < *(int *)&this[0x47].seDialogWindow_data.field_0x590) {
    do {
      uVar19 = FUN_140192560(uVar19,local_d8,iVar7);
      FUN_14001cba0(*(longlong *)&this[0x47].seDialogWindow_data.field_0x588 +
                    (longlong)iVar7 * 0x28,uVar19);
      uVar19 = FUN_14001b890(local_d8);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)&this[0x47].seDialogWindow_data.field_0x590);
  }
  FUN_140349a50(&this[0x47].seDialogWindow_data.field_0x338,&DAT_14082cc58,0);
  FUN_14001f3c0(local_318,L"Volum upscale");
  FUN_140351e30(&this[0x49].seDialogWindow_data.field_0x40,puVar1,local_318);
  uVar19 = FUN_14001b890(local_318);
  iVar7 = 0;
  if (0 < *(int *)&this[0x49].seDialogWindow_data.field_0x298) {
    do {
      puVar8 = (undefined8 *)FUN_140192560(uVar19,local_d8,iVar7);
      puVar16 = (undefined8 *)(*(longlong *)&this[0x49].seDialogWindow_data.field_0x290 + lVar13);
      if (puVar16 != puVar8) {
        FUN_14001b890(puVar16);
        uVar19 = puVar8[1];
        *puVar16 = *puVar8;
        puVar16[1] = uVar19;
        uVar19 = puVar8[3];
        puVar16[2] = puVar8[2];
        puVar16[3] = uVar19;
        puVar8[2] = 0;
        puVar8[3] = 7;
        *(undefined2 *)puVar8 = 0;
      }
      uVar19 = FUN_14001b890(local_d8);
      iVar7 = iVar7 + 1;
      lVar13 = lVar13 + 0x28;
    } while (iVar7 < *(int *)&this[0x49].seDialogWindow_data.field_0x298);
  }
  puVar10 = &this[0x17].seDialogWindow_data.field_0x148;
  this[0x49].seDialogWindow_data.field_0x2c8 = this[0x49].seDialogWindow_data.field_0x2c8 & 0xfa | 2
  ;
  *(undefined **)&this[0x49].seDialogWindow_data.field_0x2b8 = &DAT_14082cd88;
  *(undefined4 *)&this[0x49].seDialogWindow_data.field_0x2c0 = 0;
  FUN_1403469f0(&this[0x49].seDialogWindow_data.field_0x40);
  fVar22 = *(float *)&this[0x16].seDialogWindow_data.field_0x56c;
  *(float *)&this[0x16].seDialogWindow_data.field_0x574 =
       ((fVar22 + 20.0) * 0.5 - fVar22) + fVar22 +
       *(float *)&this[0x16].seDialogWindow_data.field_0x574;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Global sharp",0xc);
  FUN_140352280(&this[0x3c].seDialogWindow_data.field_0x100,puVar1,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_14034a2f0(&this[0x3c].seDialogWindow_data.field_0x100,&DAT_140e651d0);
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Solid sharp",0xb);
  FUN_140352280(&this[0x3f].seDialogWindow_data.field_0x3c8,puVar1,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_14034a2f0(&this[0x3f].seDialogWindow_data.field_0x3c8,&DAT_14082ceb8);
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Volum sharp",0xb);
  FUN_140352280(&this[0x43].seDialogWindow_data.field_0xd0,puVar1,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_14034a2f0(&this[0x43].seDialogWindow_data.field_0xd0,&DAT_14082cfe8);
  puVar17 = &this[0x46].seDialogWindow_data.field_0x398;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Solid auto sharp",0x10);
  if (*(longlong *)&this[0x46].seDialogWindow_data.field_0x480 == 0) {
    *(undefined1 **)&this[0x46].seDialogWindow_data.field_0x480 = puVar1;
    FUN_140362500(puVar1,puVar17);
  }
  FUN_140349240(puVar17,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x47].seDialogWindow_data.field_0x60 = this[0x47].seDialogWindow_data.field_0x60 & 0xde | 2;
  *(undefined **)&this[0x47].seDialogWindow_data.field_0x58 = &DAT_14082d118;
  FUN_140348f70(puVar17);
  puVar17 = &this[0x47].seDialogWindow_data.field_0x88;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Volum auto sharp",0x10);
  if (*(longlong *)&this[0x47].seDialogWindow_data.field_0x170 == 0) {
    *(undefined1 **)&this[0x47].seDialogWindow_data.field_0x170 = puVar1;
    FUN_140362500(puVar1,puVar17);
  }
  FUN_140349240(puVar17,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x47].seDialogWindow_data.field_0x310 = this[0x47].seDialogWindow_data.field_0x310 & 0xde | 2
  ;
  *(undefined **)&this[0x47].seDialogWindow_data.field_0x308 = &DAT_14082d210;
  FUN_140348f70(puVar17);
  fVar22 = *(float *)&this[0x16].seDialogWindow_data.field_0x56c;
  *(float *)&this[0x16].seDialogWindow_data.field_0x574 =
       ((fVar22 + 20.0) * 0.5 - fVar22) + fVar22 +
       *(float *)&this[0x16].seDialogWindow_data.field_0x574;
  puVar17 = &this[0x4a].seDialogWindow_data.field_0x308;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Volum bilateral filter",0x16);
  if (*(longlong *)&this[0x4a].seDialogWindow_data.field_0x3f0 == 0) {
    *(undefined1 **)&this[0x4a].seDialogWindow_data.field_0x3f0 = puVar1;
    FUN_140362500(puVar1,puVar17);
  }
  FUN_140349240(puVar17,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x4a].seDialogWindow_data.field_0x590 = this[0x4a].seDialogWindow_data.field_0x590 & 0xde | 2
  ;
  *(undefined **)&this[0x4a].seDialogWindow_data.field_0x588 = &DAT_14082c970;
  FUN_140348f70(puVar17);
  psVar2 = this + 0x4b;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"UI impostors FXAA",0x11);
  if (*(longlong *)&this[0x4b].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined1 **)&this[0x4b].seDialogWindow_data.field_0xe0 = puVar1;
    FUN_140362500(puVar1,psVar2);
  }
  FUN_140349240(psVar2,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  *(byte *)&this[0x4b].seDialogWindow_data.offset_0x280 =
       *(byte *)&this[0x4b].seDialogWindow_data.offset_0x280 & 0xde | 2;
  this[0x4b].seDialogWindow_data.offset_0x278 = &DAT_14082d948;
  FUN_140348f70(psVar2);
  FUN_14001f3c0(local_318,L"Solid FXAA");
  FUN_14034aa50(&this[0x4b].seDialogWindow_data.field_0x2a8,puVar1,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x4b].seDialogWindow_data.field_0x2a8,&DAT_14082ca68);
  FUN_14001f3c0(local_318,L"Solid temporal update");
  FUN_14034aa50(&this[0x4b].seDialogWindow_data.field_0x558,puVar1,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x4b].seDialogWindow_data.field_0x558,&DAT_14082cb60);
  FUN_140364f90(puVar1,0x3f000000);
  FUN_14001f3c0(local_318,L"Fix temporal ghosting");
  FUN_14034aa50(&this[0x65].seDialogWindow_data.field_0x590,puVar1,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x65].seDialogWindow_data.field_0x590,&this[9].seDialogWindow_data.field_0x4a0
               );
  FUN_14001f3c0(local_318,L"Clip 3D rings");
  FUN_14034aa50(&this[100].seDialogWindow_data.field_0x340,puVar1,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[100].seDialogWindow_data.field_0x340,&this[9].seDialogWindow_data.field_0x1b8)
  ;
  FUN_14001f3c0(local_318,L"Stop rings rotation");
  FUN_14034aa50(&this[0x65].seDialogWindow_data.field_0x30,puVar1,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x65].seDialogWindow_data.field_0x30,&this[9].seDialogWindow_data.field_0x2b0)
  ;
  FUN_14001f3c0(local_318,L"Blink camera sub-ring");
  FUN_14034aa50(&this[0x65].seDialogWindow_data.field_0x2e0,puVar1,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x65].seDialogWindow_data.field_0x2e0,&this[9].seDialogWindow_data.field_0x3a8
               );
  DAT_14075f6d0 = 0x42c80000;
  DAT_14075f6cc = 0x420c0000;
  DAT_14075f6c8 = 0x3ed0fac7;
  FUN_14001f3c0(local_318,L"Show scene alpha");
  FUN_14034aa50(&this[0x1c].seDialogWindow_data.field_0x1e8,puVar10,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1c].seDialogWindow_data.field_0x1e8,&this[2].seDialogWindow_data.field_0x140
               );
  FUN_14001f3c0(local_318,L"Show scene bloom");
  FUN_14034aa50(&this[0x1c].seDialogWindow_data.field_0x498,puVar10,local_318);
  FUN_14001b890(local_318);
  FUN_140350000(&this[0x1c].seDialogWindow_data.field_0x498,&this[2].seDialogWindow_data.field_0x238
               );
  puVar3 = &this[0x1d].seDialogWindow_data.offset_0x188;
  local_178 = (undefined8 *****)0x0;
  uStack_170 = 0;
  local_168 = 0;
  local_160 = 0;
  FUN_14001f2d0(&local_178,L"Show scene depth");
  if (this[0x1d].seDialogWindow_data.offset_0x270 == 0) {
    this[0x1d].seDialogWindow_data.offset_0x270 = puVar10;
    FUN_140362500(puVar10,puVar3);
  }
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x408 = 0;
  uVar19 = this[0x1d].seDialogWindow_data.offset_0x1b0;
  uVar5 = *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x1b8;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x1a0 = uVar19;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x1a8 = uVar5;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x190 = uVar19;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x198 = uVar5;
  *(float *)&this[0x1d].seDialogWindow_data.field_0x424 = DAT_140eaf56c;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x3d8 = 0;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x330 = 0;
  puVar17 = &this[0x1d].seDialogWindow_data.field_0x3e8;
  if ((undefined8 ******)puVar17 != &local_178) {
    pppppuVar12 = &local_178;
    if (7 < local_160) {
      pppppuVar12 = local_178;
    }
    FUN_140018ff0(puVar17,pppppuVar12);
  }
  FUN_140364300(puVar3,&local_178);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1]))))
    goto LAB_14033e932;
    thunk_FUN_14014aa00();
  }
  this[0x1d].seDialogWindow_data.field_0x410 = this[0x1d].seDialogWindow_data.field_0x410 & 0xde | 2
  ;
  puVar17 = &this[2].seDialogWindow_data.field_0x330;
  *(undefined1 **)&this[0x1d].seDialogWindow_data.field_0x408 = puVar17;
  if (puVar17 != (undefined1 *)0x0) {
    cVar6 = FUN_14001f1c0();
    bVar11 = this[0x1d].seDialogWindow_data.field_0x410 & 0xfb | cVar6 << 2;
    this[0x1d].seDialogWindow_data.field_0x410 = bVar11;
    if ((bVar11 & 0x10) != 0) {
      this[0x1d].seDialogWindow_data.field_0x410 = bVar11 ^ 4;
    }
  }
  puVar17 = &this[0x1d].seDialogWindow_data.field_0x438;
  local_158 = (undefined8 *****)0x0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 0;
  FUN_14001f2d0(&local_158,L"Show test texture");
  if (*(longlong *)&this[0x1d].seDialogWindow_data.field_0x520 == 0) {
    *(undefined1 **)&this[0x1d].seDialogWindow_data.field_0x520 = puVar10;
    FUN_140362500(puVar10,puVar17);
  }
  *(undefined8 *)&this[0x1e].seDialogWindow_data.field_0xf8 = 0;
  uVar19 = *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x460;
  uVar5 = *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x468;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x450 = uVar19;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x458 = uVar5;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x440 = uVar19;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x448 = uVar5;
  *(float *)&this[0x1e].seDialogWindow_data.field_0x114 = DAT_140eaf56c;
  *(undefined8 *)&this[0x1e].seDialogWindow_data.field_0xc8 = 0;
  *(undefined8 *)&this[0x1e].seDialogWindow_data.field_0x20 = 0;
  puVar1 = &this[0x1e].seDialogWindow_data.field_0xd8;
  if ((undefined8 ******)puVar1 != &local_158) {
    pppppuVar12 = &local_158;
    if (7 < local_140) {
      pppppuVar12 = local_158;
    }
    FUN_140018ff0(puVar1,pppppuVar12);
  }
  FUN_140364300(puVar17,&local_158);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_140) {
    if ((0xfff < local_140 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1]))))
    goto LAB_14033e932;
    thunk_FUN_14014aa00();
  }
  this[0x1e].seDialogWindow_data.field_0x100 = this[0x1e].seDialogWindow_data.field_0x100 & 0xde | 2
  ;
  puVar17 = &this[2].seDialogWindow_data.field_0x428;
  *(undefined1 **)&this[0x1e].seDialogWindow_data.field_0xf8 = puVar17;
  if (puVar17 != (undefined1 *)0x0) {
    cVar6 = FUN_14001f1c0();
    bVar11 = this[0x1e].seDialogWindow_data.field_0x100 & 0xfb | cVar6 << 2;
    this[0x1e].seDialogWindow_data.field_0x100 = bVar11;
    if ((bVar11 & 0x10) != 0) {
      this[0x1e].seDialogWindow_data.field_0x100 = bVar11 ^ 4;
    }
  }
  puVar8 = &this[0x23].seDialogWindow_data.offset_0x270;
  local_138 = (undefined8 *****)0x0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 0;
  FUN_14001f2d0(&local_138,L"Show scene cubemap (fish eye)");
  if (*(longlong *)&this[0x23].seDialogWindow_data.field_0x358 == 0) {
    *(undefined1 **)&this[0x23].seDialogWindow_data.field_0x358 = puVar10;
    FUN_140362500(puVar10,puVar8);
  }
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x4f0 = 0;
  uVar19 = *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x298;
  uVar5 = *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x2a0;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x288 = uVar19;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x290 = uVar5;
  this[0x23].seDialogWindow_data.offset_0x278 = uVar19;
  this[0x23].seDialogWindow_data.offset_0x280 = uVar5;
  *(float *)&this[0x23].seDialogWindow_data.field_0x50c = DAT_140eaf56c;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x4c0 = 0;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x418 = 0;
  puVar17 = &this[0x23].seDialogWindow_data.field_0x4d0;
  if ((undefined8 ******)puVar17 != &local_138) {
    pppppuVar12 = &local_138;
    if (7 < local_120) {
      pppppuVar12 = local_138;
    }
    FUN_140018ff0(puVar17,pppppuVar12);
  }
  FUN_140364300(puVar8,&local_138);
  (**(code **)(*puVar8 + 0x98))(puVar8);
  if (7 < local_120) {
    if ((0xfff < local_120 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1]))))
    goto LAB_14033e932;
    thunk_FUN_14014aa00();
  }
  this[0x23].seDialogWindow_data.field_0x4f8 = this[0x23].seDialogWindow_data.field_0x4f8 & 0xde | 2
  ;
  puVar3 = &this[3].seDialogWindow_data.offset_0x5a0;
  *(undefined4 **)&this[0x23].seDialogWindow_data.field_0x4f0 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    cVar6 = FUN_14001f1c0();
    puVar17 = &this[0x23].seDialogWindow_data.field_0x4f8;
    *puVar17 = *puVar17 & 0xfb;
    puVar17 = &this[0x23].seDialogWindow_data.field_0x4f8;
    *puVar17 = *puVar17 | cVar6 << 2;
    bVar11 = this[0x23].seDialogWindow_data.field_0x4f8;
    if ((bVar11 & 0x10) != 0) {
      this[0x23].seDialogWindow_data.field_0x4f8 = bVar11 ^ 4;
    }
  }
  puVar17 = &this[0x23].seDialogWindow_data.field_0x520;
  local_118 = (undefined8 *****)0x0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 0;
  FUN_14001f2d0(&local_118,L"Show GUI texture (fish eye)");
  if (*(longlong *)&this[0x24].seDialogWindow_data.field_0x48 == 0) {
    *(undefined1 **)&this[0x24].seDialogWindow_data.field_0x48 = puVar10;
    FUN_140362500(puVar10,puVar17);
  }
  *(undefined8 *)&this[0x24].seDialogWindow_data.field_0x1e0 = 0;
  uVar19 = *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x548;
  uVar5 = *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x550;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x538 = uVar19;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x540 = uVar5;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x528 = uVar19;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x530 = uVar5;
  *(float *)&this[0x24].seDialogWindow_data.field_0x1fc = DAT_140eaf56c;
  this[0x24].seDialogWindow_data.offset_0x1b0 = 0;
  *(undefined8 *)&this[0x24].seDialogWindow_data.field_0x108 = 0;
  puVar1 = &this[0x24].seDialogWindow_data.field_0x1c0;
  if ((undefined8 ******)puVar1 != &local_118) {
    pppppuVar12 = &local_118;
    if (7 < local_100) {
      pppppuVar12 = local_118;
    }
    FUN_140018ff0(puVar1,pppppuVar12);
  }
  FUN_140364300(puVar17,&local_118);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_100) {
    if ((0xfff < local_100 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1]))))
    goto LAB_14033e932;
    thunk_FUN_14014aa00();
  }
  this[0x24].seDialogWindow_data.field_0x1e8 = this[0x24].seDialogWindow_data.field_0x1e8 & 0xde | 2
  ;
  puVar17 = &this[4].seDialogWindow_data.field_0xd8;
  *(undefined1 **)&this[0x24].seDialogWindow_data.field_0x1e0 = puVar17;
  if (puVar17 != (undefined1 *)0x0) {
    cVar6 = FUN_14001f1c0();
    bVar11 = cVar6 << 2 | this[0x24].seDialogWindow_data.field_0x1e8 & 0xfb;
    this[0x24].seDialogWindow_data.field_0x1e8 = bVar11;
    if ((bVar11 & 0x10) != 0) {
      this[0x24].seDialogWindow_data.field_0x1e8 = bVar11 ^ 4;
    }
  }
  pppuVar4 = &this[0x21].seDialogWindow_data.offset_0x8;
  local_f8 = (undefined8 *****)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  FUN_14001f2d0(&local_f8,L"Show exported planet textures");
  if (*(longlong *)&this[0x21].seDialogWindow_data.field_0xf0 == 0) {
    *(undefined1 **)&this[0x21].seDialogWindow_data.field_0xf0 = puVar10;
    FUN_140362500(puVar10,pppuVar4);
  }
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x288 = 0;
  uVar19 = *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x30;
  uVar5 = *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x38;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x20 = uVar19;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x28 = uVar5;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x10 = uVar19;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x18 = uVar5;
  *(float *)&this[0x21].seDialogWindow_data.field_0x2a4 = DAT_140eaf56c;
  *(undefined8 *)&this[0x21].seDialogWindow_data.offset_0x258 = 0;
  this[0x21].seDialogWindow_data.offset_0x1b0 = 0;
  puVar8 = &this[0x21].seDialogWindow_data.offset_0x268;
  if ((undefined8 ******)puVar8 != &local_f8) {
    pppppuVar12 = &local_f8;
    if (7 < local_e0) {
      pppppuVar12 = local_f8;
    }
    FUN_140018ff0(puVar8,pppppuVar12);
  }
  FUN_140364300(pppuVar4,&local_f8);
  (*(code *)(*pppuVar4)[0x13])(pppuVar4);
  if (7 < local_e0) {
    if ((0xfff < local_e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
LAB_14033e932:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  this[0x21].seDialogWindow_data.field_0x290 = this[0x21].seDialogWindow_data.field_0x290 & 0xde | 2
  ;
  puVar17 = &this[4].seDialogWindow_data.field_0x1d0;
  *(undefined1 **)&this[0x21].seDialogWindow_data.field_0x288 = puVar17;
  if (puVar17 != (undefined1 *)0x0) {
    cVar6 = FUN_14001f1c0();
    bVar11 = cVar6 << 2 | this[0x21].seDialogWindow_data.field_0x290 & 0xfb;
    this[0x21].seDialogWindow_data.field_0x290 = bVar11;
    if ((bVar11 & 0x10) != 0) {
      this[0x21].seDialogWindow_data.field_0x290 = bVar11 ^ 4;
    }
  }
  puVar17 = &this[0x20].seDialogWindow_data.field_0x318;
  local_2f8 = (undefined8 *****)0x0;
  uStack_2f0 = 0;
  local_2e8 = 0;
  local_2e0 = 0;
  FUN_14001f2d0(&local_2f8,L"Show color pickers",0x12);
  if (*(longlong *)&this[0x20].seDialogWindow_data.field_0x400 == 0) {
    *(undefined1 **)&this[0x20].seDialogWindow_data.field_0x400 = puVar10;
    FUN_140362500(puVar10,puVar17);
  }
  this[0x20].seDialogWindow_data.offset_0x598 = 0;
  uVar19 = *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x340;
  uVar5 = *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x348;
  *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x330 = uVar19;
  *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x338 = uVar5;
  *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x320 = uVar19;
  *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x328 = uVar5;
  *(float *)&this[0x20].seDialogWindow_data.field_0x5b4 = DAT_140eaf56c;
  *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x568 = 0;
  *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x4c0 = 0;
  puVar1 = &this[0x20].seDialogWindow_data.field_0x578;
  if ((undefined8 ******)puVar1 != &local_2f8) {
    pppppuVar12 = &local_2f8;
    if (7 < local_2e0) {
      pppppuVar12 = local_2f8;
    }
    FUN_140018ff0(puVar1,pppppuVar12,local_2e8);
  }
  FUN_140364300(puVar17,&local_2f8);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_2e0) {
    FUN_14001b830(&local_2f8,local_2f8);
  }
  *(byte *)&this[0x20].seDialogWindow_data.offset_0x5a0 =
       *(byte *)&this[0x20].seDialogWindow_data.offset_0x5a0 & 0xde | 2;
  this[0x20].seDialogWindow_data.offset_0x598 = &this[3].seDialogWindow_data.offset_0x280;
  FUN_140348f70(puVar17);
  puVar17 = &this[0x21].seDialogWindow_data.field_0x2b8;
  local_2d8 = (undefined8 *****)0x0;
  uStack_2d0 = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  FUN_14001f2d0(&local_2d8,L"Show environment maps",0x15);
  if (*(longlong *)&this[0x21].seDialogWindow_data.field_0x3a0 == 0) {
    *(undefined1 **)&this[0x21].seDialogWindow_data.field_0x3a0 = puVar10;
    FUN_140362500(puVar10,puVar17);
  }
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x538 = 0;
  FUN_140348f70(puVar17);
  uVar19 = *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x2e0;
  uVar5 = *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x2e8;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x2d0 = uVar19;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x2d8 = uVar5;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x2c0 = uVar19;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x2c8 = uVar5;
  *(float *)&this[0x21].seDialogWindow_data.field_0x554 = DAT_140eaf56c;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x508 = 0;
  *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x460 = 0;
  puVar1 = &this[0x21].seDialogWindow_data.field_0x518;
  if ((undefined8 ******)puVar1 != &local_2d8) {
    pppppuVar12 = &local_2d8;
    if (7 < local_2c0) {
      pppppuVar12 = local_2d8;
    }
    FUN_140018ff0(puVar1,pppppuVar12,local_2c8);
  }
  FUN_140364300(puVar17,&local_2d8);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_2c0) {
    FUN_14001b830(&local_2d8,local_2d8);
  }
  this[0x21].seDialogWindow_data.field_0x540 = this[0x21].seDialogWindow_data.field_0x540 & 0xde | 2
  ;
  *(undefined1 **)&this[0x21].seDialogWindow_data.field_0x538 =
       &this[3].seDialogWindow_data.field_0x378;
  FUN_140348f70(puVar17);
  fVar21 = *(float *)&this[0x17].seDialogWindow_data.field_0x214 + 20.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x214 = fVar21;
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x218 + 0.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x218 = fVar22;
  *(float *)&this[0x17].seDialogWindow_data.field_0x228 =
       fVar21 + *(float *)&this[0x17].seDialogWindow_data.field_0x2f8;
  *(float *)&this[0x17].seDialogWindow_data.field_0x210 =
       (*(float *)&this[0x17].seDialogWindow_data.field_0x300 - fVar21) - fVar22;
  puVar17 = &this[0x21].seDialogWindow_data.field_0x568;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Component",9);
  FUN_140351e30(puVar17,puVar10,local_318,4);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_140018ff0(*(undefined8 *)&this[0x22].seDialogWindow_data.field_0x1f8,L"Envmap",6);
  FUN_140018ff0(*(longlong *)&this[0x22].seDialogWindow_data.field_0x1f8 + 0x28,L"specIBL",7);
  FUN_140018ff0(*(longlong *)&this[0x22].seDialogWindow_data.field_0x1f8 + 0x50,L"diffIBL",7);
  FUN_140018ff0(*(longlong *)&this[0x22].seDialogWindow_data.field_0x1f8 + 0x78,L"RenderFBO",9);
  this[0x22].seDialogWindow_data.field_0x230 = this[0x22].seDialogWindow_data.field_0x230 & 0xfa | 2
  ;
  *(undefined1 **)&this[0x22].seDialogWindow_data.field_0x220 =
       &this[3].seDialogWindow_data.field_0x470;
  *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x228 = 0;
  FUN_1403469f0(puVar17);
  fVar21 = *(float *)&this[0x17].seDialogWindow_data.field_0x214 - 20.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x214 = fVar21;
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x218 + 0.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x218 = fVar22;
  *(float *)&this[0x17].seDialogWindow_data.field_0x228 =
       fVar21 + *(float *)&this[0x17].seDialogWindow_data.field_0x2f8;
  *(float *)&this[0x17].seDialogWindow_data.field_0x210 =
       (*(float *)&this[0x17].seDialogWindow_data.field_0x300 - fVar21) - fVar22;
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x224;
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       ((fVar22 + 20.0) * 0.5 - fVar22) + fVar22 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Mip level",9);
  FUN_140352280(&this[0x4c].seDialogWindow_data.field_0x248,puVar10,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_14034a2f0(&this[0x4c].seDialogWindow_data.field_0x248,&this[4].seDialogWindow_data.field_0x3c0
               );
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x224;
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       ((fVar22 + 20.0) * 0.5 - fVar22) + fVar22 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c;
  puVar17 = &this[0x26].seDialogWindow_data.field_0x400;
  local_2b8 = (undefined8 *****)0x0;
  uStack_2b0 = 0;
  local_2a8 = 0;
  local_2a0 = 0;
  FUN_14001f2d0(&local_2b8,L"Show skyboxes/impostors/FB",0x1a);
  if (*(longlong *)&this[0x26].seDialogWindow_data.field_0x4e8 == 0) {
    *(undefined1 **)&this[0x26].seDialogWindow_data.field_0x4e8 = puVar10;
    FUN_140362500(puVar10,puVar17);
  }
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0xc0 = 0;
  FUN_140348f70(puVar17);
  uVar19 = *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x428;
  uVar5 = *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x430;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x418 = uVar19;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x420 = uVar5;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x408 = uVar19;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x410 = uVar5;
  *(float *)&this[0x27].seDialogWindow_data.field_0xdc = DAT_140eaf56c;
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x90 = 0;
  *(undefined8 *)((longlong)&this[0x26].seDialogWindow_data.offset_0x5a4 + 4) = 0;
  puVar1 = &this[0x27].seDialogWindow_data.field_0xa0;
  if ((undefined8 ******)puVar1 != &local_2b8) {
    pppppuVar12 = &local_2b8;
    if (7 < local_2a0) {
      pppppuVar12 = local_2b8;
    }
    FUN_140018ff0(puVar1,pppppuVar12,local_2a8);
  }
  FUN_140364300(puVar17,&local_2b8);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_2a0) {
    FUN_14001b830(&local_2b8,local_2b8);
  }
  this[0x27].seDialogWindow_data.field_0xc8 = this[0x27].seDialogWindow_data.field_0xc8 & 0xde | 2;
  *(undefined1 **)&this[0x27].seDialogWindow_data.field_0xc0 =
       &this[3].seDialogWindow_data.field_0x90;
  FUN_140348f70(puVar17);
  fVar21 = *(float *)&this[0x17].seDialogWindow_data.field_0x214 + 20.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x214 = fVar21;
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x218 + 0.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x218 = fVar22;
  *(float *)&this[0x17].seDialogWindow_data.field_0x228 =
       fVar21 + *(float *)&this[0x17].seDialogWindow_data.field_0x2f8;
  *(float *)&this[0x17].seDialogWindow_data.field_0x210 =
       (*(float *)&this[0x17].seDialogWindow_data.field_0x300 - fVar21) - fVar22;
  puVar17 = &this[0x26].seDialogWindow_data.field_0x150;
  local_298 = (undefined8 *****)0x0;
  uStack_290 = 0;
  local_288 = 0;
  local_280 = 0;
  FUN_14001f2d0(&local_298,L"Show attachment 0/1/2",0x15);
  if (*(longlong *)&this[0x26].seDialogWindow_data.field_0x238 == 0) {
    *(undefined1 **)&this[0x26].seDialogWindow_data.field_0x238 = puVar10;
    FUN_140362500(puVar10,puVar17);
  }
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x3d0 = 0;
  FUN_140348f70(puVar17);
  uVar19 = *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x178;
  uVar5 = *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x180;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x168 = uVar19;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x170 = uVar5;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x158 = uVar19;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x160 = uVar5;
  *(float *)&this[0x26].seDialogWindow_data.field_0x3ec = DAT_140eaf56c;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x3a0 = 0;
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0x2f8 = 0;
  puVar1 = &this[0x26].seDialogWindow_data.field_0x3b0;
  if ((undefined8 ******)puVar1 != &local_298) {
    pppppuVar12 = &local_298;
    if (7 < local_280) {
      pppppuVar12 = local_298;
    }
    FUN_140018ff0(puVar1,pppppuVar12,local_288);
  }
  FUN_140364300(puVar17,&local_298);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_280) {
    FUN_14001b830(&local_298,local_298);
  }
  puVar1 = &this[0x26].seDialogWindow_data.field_0x3d8;
  *puVar1 = *puVar1 & 0xfe;
  puVar1 = &this[0x26].seDialogWindow_data.field_0x3d8;
  *puVar1 = *puVar1 | 0x62;
  *(undefined1 **)&this[0x26].seDialogWindow_data.field_0x3d0 =
       &this[2].seDialogWindow_data.field_0x520;
  FUN_140348f70(puVar17);
  puVar17 = &this[0x27].seDialogWindow_data.field_0xf0;
  local_278 = (undefined8 *****)0x0;
  uStack_270 = 0;
  local_268 = 0;
  local_260 = 0;
  FUN_14001f2d0(&local_278,L"Show in 3D",10);
  if (*(longlong *)&this[0x27].seDialogWindow_data.field_0x1d8 == 0) {
    *(undefined1 **)&this[0x27].seDialogWindow_data.field_0x1d8 = puVar10;
    FUN_140362500(puVar10,puVar17);
  }
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x370 = 0;
  FUN_140348f70(puVar17);
  uVar19 = this[0x27].seDialogWindow_data.offset_0x118;
  uVar5 = *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x120;
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x108 = uVar19;
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x110 = uVar5;
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0xf8 = uVar19;
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x100 = uVar5;
  *(float *)&this[0x27].seDialogWindow_data.field_0x38c = DAT_140eaf56c;
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x340 = 0;
  *(undefined8 *)&this[0x27].seDialogWindow_data.field_0x298 = 0;
  puVar1 = &this[0x27].seDialogWindow_data.field_0x350;
  if ((undefined8 ******)puVar1 != &local_278) {
    pppppuVar12 = &local_278;
    if (7 < local_260) {
      pppppuVar12 = local_278;
    }
    FUN_140018ff0(puVar1,pppppuVar12,local_268);
  }
  FUN_140364300(puVar17,&local_278);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_260) {
    FUN_14001b830(&local_278,local_278);
  }
  this[0x27].seDialogWindow_data.field_0x378 = this[0x27].seDialogWindow_data.field_0x378 & 0xde | 2
  ;
  *(undefined4 **)&this[0x27].seDialogWindow_data.field_0x370 =
       &this[3].seDialogWindow_data.offset_0x188;
  FUN_140348f70(puVar17);
  fVar21 = *(float *)&this[0x17].seDialogWindow_data.field_0x214 - 20.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x214 = fVar21;
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x218 + 0.0;
  *(float *)&this[0x17].seDialogWindow_data.field_0x218 = fVar22;
  *(float *)&this[0x17].seDialogWindow_data.field_0x228 =
       fVar21 + *(float *)&this[0x17].seDialogWindow_data.field_0x2f8;
  *(float *)&this[0x17].seDialogWindow_data.field_0x210 =
       (*(float *)&this[0x17].seDialogWindow_data.field_0x300 - fVar21) - fVar22;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Use skyboxes/impostors/FB",0x19);
  FUN_140353280(&this[0x27].seDialogWindow_data.field_0x3a0,puVar10,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  fVar21 = DAT_140eaf56c;
  fVar22 = DAT_140eaf560;
  puVar17 = &this[0x29].seDialogWindow_data.field_0x90;
  local_258 = (undefined8 *****)0x0;
  uStack_250 = 0;
  local_248 = 0;
  local_240 = 0;
  FUN_14001f2d0(&local_258,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x29].seDialogWindow_data.field_0x178 == 0) {
    *(undefined1 **)&this[0x29].seDialogWindow_data.field_0x178 = puVar10;
    FUN_140362120(puVar17);
    *(float *)&this[0x29].seDialogWindow_data.field_0x240 =
         *(float *)&this[0x17].seDialogWindow_data.field_0x228 + 0.0;
    *(float *)&this[0x29].seDialogWindow_data.offset_0x244 =
         *(float *)&this[0x17].seDialogWindow_data.field_0x22c + 0.0;
    *(float *)&this[0x29].seDialogWindow_data.field_0x248 = fVar21;
    this[0x29].seDialogWindow_data.offset_0x24c = (uint)fVar22;
  }
  *(undefined **)&this[0x29].seDialogWindow_data.field_0x310 = &DAT_14082c212;
  puVar1 = &this[0x29].seDialogWindow_data.field_0x318;
  *puVar1 = *puVar1 & 0xfd;
  puVar1 = &this[0x29].seDialogWindow_data.field_0x318;
  *puVar1 = *puVar1 | 1;
  FUN_140348f70(puVar17);
  uVar19 = *(undefined8 *)&this[0x29].seDialogWindow_data.field_0xb8;
  uVar5 = *(undefined8 *)&this[0x29].seDialogWindow_data.field_0xc0;
  *(undefined8 *)&this[0x29].seDialogWindow_data.field_0xa8 = uVar19;
  *(undefined8 *)&this[0x29].seDialogWindow_data.field_0xb0 = uVar5;
  *(undefined8 *)&this[0x29].seDialogWindow_data.field_0x98 = uVar19;
  *(undefined8 *)&this[0x29].seDialogWindow_data.field_0xa0 = uVar5;
  *(float *)&this[0x29].seDialogWindow_data.field_0x32c = DAT_140eaf56c;
  *(undefined8 *)&this[0x29].seDialogWindow_data.field_0x2e0 = 0;
  *(undefined8 *)&this[0x29].seDialogWindow_data.field_0x238 = 0;
  puVar1 = &this[0x29].seDialogWindow_data.field_0x2f0;
  if ((undefined8 ******)puVar1 != &local_258) {
    pppppuVar12 = &local_258;
    if (7 < local_240) {
      pppppuVar12 = local_258;
    }
    FUN_140018ff0(puVar1,pppppuVar12,local_248);
  }
  FUN_140364300(puVar17,&local_258);
  (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_240) {
    FUN_14001b830(&local_258,local_258);
  }
  puVar17 = &this[0x28].seDialogWindow_data.field_0x3a0;
  local_238 = (undefined8 *****)0x0;
  uStack_230 = 0;
  local_228 = 0;
  local_220 = 0;
  FUN_14001f2d0(&local_238,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x28].seDialogWindow_data.field_0x488 == 0) {
    *(undefined1 **)&this[0x28].seDialogWindow_data.field_0x488 = puVar10;
    FUN_140362120(puVar17);
    *(float *)&this[0x28].seDialogWindow_data.field_0x550 =
         *(float *)&this[0x17].seDialogWindow_data.field_0x228 + 20.0;
    *(float *)&this[0x28].seDialogWindow_data.field_0x554 =
         *(float *)&this[0x17].seDialogWindow_data.field_0x22c + 0.0;
    *(float *)&this[0x28].seDialogWindow_data.field_0x558 = fVar21;
    *(float *)&this[0x28].seDialogWindow_data.field_0x55c = fVar22;
  }
  *(undefined **)&this[0x29].seDialogWindow_data.field_0x60 = &DAT_14082c213;
  puVar10 = &this[0x29].seDialogWindow_data.field_0x68;
  *puVar10 = *puVar10 & 0xfd;
  puVar10 = &this[0x29].seDialogWindow_data.field_0x68;
  *puVar10 = *puVar10 | 1;
  FUN_140348f70(puVar17);
  uVar19 = *(undefined8 *)&this[0x28].seDialogWindow_data.field_0x3c8;
  uVar5 = *(undefined8 *)&this[0x28].seDialogWindow_data.field_0x3d0;
  *(undefined8 *)&this[0x28].seDialogWindow_data.field_0x3b8 = uVar19;
  *(undefined8 *)&this[0x28].seDialogWindow_data.field_0x3c0 = uVar5;
  *(undefined8 *)&this[0x28].seDialogWindow_data.field_0x3a8 = uVar19;
  *(undefined8 *)&this[0x28].seDialogWindow_data.field_0x3b0 = uVar5;
  *(float *)&this[0x29].seDialogWindow_data.field_0x7c = DAT_140eaf56c;
  *(undefined8 *)&this[0x29].seDialogWindow_data.field_0x30 = 0;
  *(undefined8 *)&this[0x28].seDialogWindow_data.field_0x548 = 0;
  puVar10 = &this[0x29].seDialogWindow_data.field_0x40;
  if ((undefined8 ******)puVar10 != &local_238) {
    pppppuVar12 = &local_238;
    if (7 < local_220) {
      pppppuVar12 = local_238;
    }
    FUN_140018ff0(puVar10,pppppuVar12,local_228);
  }
  FUN_140364300(puVar17,&local_238);
  uVar20 = (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
  if (7 < local_220) {
    uVar20 = FUN_14001b830(&local_238,local_238);
  }
  puVar10 = &this[0x29].seDialogWindow_data.field_0x340;
  fVar21 = *(float *)&this[0x17].seDialogWindow_data.field_0x210 - 40.0;
  if (*(longlong *)&this[0x29].seDialogWindow_data.field_0x428 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x29].seDialogWindow_data.field_0x428 = puVar17;
    FUN_140362120();
    uVar20 = (ulonglong)(uint)(*(float *)(puVar17 + 0xe0) + 40.0);
    *(float *)(puVar10 + 0x1b0) = *(float *)(puVar17 + 0xe0) + 40.0;
    *(float *)(puVar10 + 0x1b4) = *(float *)(puVar17 + 0xe4) + 0.0;
    *(float *)(puVar10 + 0x1b8) = fVar21;
    *(float *)(puVar10 + 0x1bc) = fVar22;
  }
  FUN_1403492f0(uVar20,&DAT_1407f05d4,&DAT_14082c211);
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       fVar22 + *(float *)&this[0x17].seDialogWindow_data.field_0x224 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c;
  puVar10 = &this[0x2a].seDialogWindow_data.field_0x2e0;
  local_218 = (undefined8 *****)0x0;
  uStack_210 = 0;
  local_208 = 0;
  local_200 = 0;
  FUN_14001f2d0(&local_218,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x2a].seDialogWindow_data.field_0x3c8 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x2a].seDialogWindow_data.field_0x3c8 = puVar17;
    FUN_140362dc0(puVar17,puVar10,0,0);
  }
  *(undefined **)&this[0x2a].seDialogWindow_data.field_0x560 = &DAT_14082c215;
  puVar17 = &this[0x2a].seDialogWindow_data.field_0x568;
  *puVar17 = *puVar17 & 0xfd;
  puVar17 = &this[0x2a].seDialogWindow_data.field_0x568;
  *puVar17 = *puVar17 | 1;
  FUN_140348f70(puVar10);
  uVar19 = *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x308;
  uVar5 = *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x310;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x2f8 = uVar19;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x300 = uVar5;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x2e8 = uVar19;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x2f0 = uVar5;
  *(float *)&this[0x2a].seDialogWindow_data.field_0x57c = DAT_140eaf56c;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x530 = 0;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x488 = 0;
  puVar17 = &this[0x2a].seDialogWindow_data.field_0x540;
  if ((undefined8 ******)puVar17 != &local_218) {
    pppppuVar12 = &local_218;
    if (7 < local_200) {
      pppppuVar12 = local_218;
    }
    FUN_140018ff0(puVar17,pppppuVar12,local_208);
  }
  FUN_140364300(puVar10,&local_218);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_200) {
    FUN_14001b830(&local_218,local_218);
  }
  puVar10 = &this[0x2a].seDialogWindow_data.field_0x30;
  local_1f8 = (undefined8 *****)0x0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_14001f2d0(&local_1f8,&DAT_140682e1c,0);
  if (this[0x2a].seDialogWindow_data.offset_0x118 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x148;
    this[0x2a].seDialogWindow_data.offset_0x118 = puVar17;
    FUN_140362dc0(puVar17,puVar10,0x41a00000,0);
  }
  *(undefined **)&this[0x2a].seDialogWindow_data.field_0x2b0 = &DAT_14082c216;
  puVar17 = &this[0x2a].seDialogWindow_data.field_0x2b8;
  *puVar17 = *puVar17 & 0xfd;
  puVar17 = &this[0x2a].seDialogWindow_data.field_0x2b8;
  *puVar17 = *puVar17 | 1;
  FUN_140348f70(puVar10);
  uVar19 = *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x58;
  uVar5 = *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x60;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x48 = uVar19;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x50 = uVar5;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x38 = uVar19;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x40 = uVar5;
  *(float *)&this[0x2a].seDialogWindow_data.field_0x2cc = DAT_140eaf56c;
  this[0x2a].seDialogWindow_data.offset_0x280 = 0;
  *(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x1d8 = 0;
  puVar17 = &this[0x2a].seDialogWindow_data.field_0x290;
  if ((undefined8 ******)puVar17 != &local_1f8) {
    pppppuVar12 = &local_1f8;
    if (7 < local_1e0) {
      pppppuVar12 = local_1f8;
    }
    FUN_140018ff0(puVar17,pppppuVar12,local_1e8);
  }
  FUN_140364300(puVar10,&local_1f8);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_1e0) {
    FUN_14001b830(&local_1f8,local_1f8);
  }
  if (*(longlong *)&this[0x2b].seDialogWindow_data.field_0xb8 == 0) {
    puVar10 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x2b].seDialogWindow_data.field_0xb8 = puVar10;
    FUN_140362dc0(puVar10,&this[0x2a].seDialogWindow_data.field_0x590,0x42200000,0);
  }
  FUN_1403492f0(&this[0x2a].seDialogWindow_data.field_0x590,&DAT_1407f05e4,&DAT_14082c214);
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       fVar22 + *(float *)&this[0x17].seDialogWindow_data.field_0x224 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c;
  puVar8 = &this[0x2b].seDialogWindow_data.offset_0x280;
  local_1d8 = (undefined8 *****)0x0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  FUN_14001f2d0(&local_1d8,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x2b].seDialogWindow_data.field_0x368 == 0) {
    puVar10 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x2b].seDialogWindow_data.field_0x368 = puVar10;
    FUN_140362dc0(puVar10,puVar8,0x41a00000,0);
  }
  *(undefined **)&this[0x2b].seDialogWindow_data.field_0x500 = &DAT_14082c218;
  puVar10 = &this[0x2b].seDialogWindow_data.field_0x508;
  *puVar10 = *puVar10 & 0xfd;
  puVar10 = &this[0x2b].seDialogWindow_data.field_0x508;
  *puVar10 = *puVar10 | 1;
  FUN_140348f70(puVar8);
  uVar19 = *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x2a8;
  uVar5 = *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x2b0;
  *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x298 = uVar19;
  *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x2a0 = uVar5;
  *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x288 = uVar19;
  *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x290 = uVar5;
  *(float *)&this[0x2b].seDialogWindow_data.field_0x51c = DAT_140eaf56c;
  *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x4d0 = 0;
  *(undefined8 *)&this[0x2b].seDialogWindow_data.field_0x428 = 0;
  puVar10 = &this[0x2b].seDialogWindow_data.field_0x4e0;
  if ((undefined8 ******)puVar10 != &local_1d8) {
    pppppuVar12 = &local_1d8;
    if (7 < local_1c0) {
      pppppuVar12 = local_1d8;
    }
    FUN_140018ff0(puVar10,pppppuVar12,local_1c8);
  }
  FUN_140364300(puVar8,&local_1d8);
  (**(code **)(*puVar8 + 0x98))(puVar8);
  if (7 < local_1c0) {
    FUN_14001b830(&local_1d8,local_1d8);
  }
  if (*(longlong *)&this[0x2c].seDialogWindow_data.field_0x58 == 0) {
    puVar10 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x2c].seDialogWindow_data.field_0x58 = puVar10;
    FUN_140362dc0(puVar10,&this[0x2b].seDialogWindow_data.field_0x530,0x42200000,0);
  }
  FUN_1403492f0(&this[0x2b].seDialogWindow_data.field_0x530,&DAT_1407f395c,&DAT_14082c217);
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       fVar22 + *(float *)&this[0x17].seDialogWindow_data.field_0x224 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c;
  puVar10 = &this[0x2c].seDialogWindow_data.field_0x220;
  local_1b8 = (undefined8 *****)0x0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  FUN_14001f2d0(&local_1b8,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x2c].seDialogWindow_data.field_0x308 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x2c].seDialogWindow_data.field_0x308 = puVar17;
    FUN_140362dc0(puVar17,puVar10,0x41a00000,0);
  }
  *(undefined **)&this[0x2c].seDialogWindow_data.field_0x4a0 = &DAT_14082c21a;
  puVar17 = &this[0x2c].seDialogWindow_data.field_0x4a8;
  *puVar17 = *puVar17 & 0xfd;
  puVar17 = &this[0x2c].seDialogWindow_data.field_0x4a8;
  *puVar17 = *puVar17 | 1;
  FUN_140348f70(puVar10);
  uVar19 = *(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x248;
  uVar5 = *(undefined8 *)&this[0x2c].seDialogWindow_data.offset_0x250;
  *(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x238 = uVar19;
  *(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x240 = uVar5;
  *(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x228 = uVar19;
  *(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x230 = uVar5;
  *(float *)&this[0x2c].seDialogWindow_data.field_0x4bc = DAT_140eaf56c;
  *(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x470 = 0;
  *(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x3c8 = 0;
  puVar17 = &this[0x2c].seDialogWindow_data.field_0x480;
  if ((undefined8 ******)puVar17 != &local_1b8) {
    pppppuVar12 = &local_1b8;
    if (7 < local_1a0) {
      pppppuVar12 = local_1b8;
    }
    FUN_140018ff0(puVar17,pppppuVar12,local_1a8);
  }
  FUN_140364300(puVar10,&local_1b8);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_1a0) {
    FUN_14001b830(&local_1b8,local_1b8);
  }
  if (this[0x2d].vftablePtr == (seDebugToolbox_vftable *)0x0) {
    puVar10 = &this[0x17].seDialogWindow_data.field_0x148;
    this[0x2d].vftablePtr = (seDebugToolbox_vftable *)puVar10;
    FUN_140362dc0(puVar10,&this[0x2c].seDialogWindow_data.field_0x4d0,0x42200000,0);
  }
  FUN_1403492f0(&this[0x2c].seDialogWindow_data.field_0x4d0,&DAT_1407f061c,&DAT_14082c219);
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       fVar22 + *(float *)&this[0x17].seDialogWindow_data.field_0x224 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c;
  if (*(longlong *)&this[0x2d].seDialogWindow_data.field_0x2a8 == 0) {
    puVar10 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x2d].seDialogWindow_data.field_0x2a8 = puVar10;
    FUN_140362dc0(puVar10,&this[0x2d].seDialogWindow_data.field_0x1c0,0x42200000,0);
  }
  FUN_1403492f0(&this[0x2d].seDialogWindow_data.field_0x1c0,&DAT_1407f066c,&DAT_14082c21b);
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c =
       fVar22 + *(float *)&this[0x17].seDialogWindow_data.field_0x224 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x22c;
  if (*(longlong *)&this[0x2d].seDialogWindow_data.field_0x558 == 0) {
    puVar10 = &this[0x17].seDialogWindow_data.field_0x148;
    *(undefined1 **)&this[0x2d].seDialogWindow_data.field_0x558 = puVar10;
    FUN_140362dc0(puVar10,&this[0x2d].seDialogWindow_data.field_0x470,0x42200000,0);
  }
  FUN_1403492f0(&this[0x2d].seDialogWindow_data.field_0x470,&DAT_1407f0684,&DAT_14082c21c);
  fVar21 = *(float *)&this[0x17].seDialogWindow_data.field_0x224;
  fVar22 = fVar21 + fVar22 + *(float *)&this[0x17].seDialogWindow_data.field_0x22c +
           ((fVar21 + 20.0) * 0.5 - fVar21) + fVar21;
  *(float *)&this[0x17].seDialogWindow_data.field_0x22c = fVar22;
  *(float *)&this[0x72].seDialogWindow_data.field_0x53c =
       (float)(int)(fVar22 - *(float *)&this[0x17].seDialogWindow_data.field_0x2fc);
  DAT_14075f6d0 = 0x42c80000;
  DAT_14075f6cc = 0x420c0000;
  DAT_14075f6c8 = 0x3ed0fac7;
  puVar10 = &this[0x5b].seDialogWindow_data.field_0x140;
  local_198 = (undefined8 *****)0x0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  FUN_14001f2d0(&local_198,L"Show Land quadtree",0x12);
  if (*(longlong *)&this[0x5b].seDialogWindow_data.field_0x228 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5b].seDialogWindow_data.field_0x228 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x3c0 = 0;
  FUN_140348f70(puVar10);
  uVar19 = *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x168;
  uVar5 = *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x170;
  *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x158 = uVar19;
  *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x160 = uVar5;
  *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x148 = uVar19;
  *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x150 = uVar5;
  *(float *)&this[0x5b].seDialogWindow_data.field_0x3dc = DAT_140eaf56c;
  *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x390 = 0;
  *(undefined8 *)&this[0x5b].seDialogWindow_data.field_0x2e8 = 0;
  puVar17 = &this[0x5b].seDialogWindow_data.field_0x3a0;
  if ((undefined8 ******)puVar17 != &local_198) {
    pppppuVar12 = &local_198;
    if (7 < local_180) {
      pppppuVar12 = local_198;
    }
    FUN_140018ff0(puVar17,pppppuVar12,local_188);
  }
  FUN_140364300(puVar10,&local_198);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_180) {
    FUN_14001b830(&local_198,local_198);
  }
  puVar10 = &this[0x5b].seDialogWindow_data.field_0x3c8;
  *puVar10 = *puVar10 & 0xfe;
  puVar10 = &this[0x5b].seDialogWindow_data.field_0x3c8;
  *puVar10 = *puVar10 | 0x62;
  *(undefined1 **)&this[0x5b].seDialogWindow_data.field_0x3c0 =
       &this[6].seDialogWindow_data.field_0x248;
  FUN_140348f70();
  puVar10 = &this[0x5b].seDialogWindow_data.field_0x3f0;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show Star octree",0x10);
  if (*(longlong *)&this[0x5b].seDialogWindow_data.field_0x4d8 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5b].seDialogWindow_data.field_0x4d8 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5c].seDialogWindow_data.field_0xb8 = this[0x5c].seDialogWindow_data.field_0xb8 & 0xde | 2;
  *(undefined1 **)&this[0x5c].seDialogWindow_data.field_0xb0 =
       &this[6].seDialogWindow_data.field_0x470;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x5c].seDialogWindow_data.field_0xe0;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show CatStars octree",0x14);
  if (*(longlong *)&this[0x5c].seDialogWindow_data.field_0x1c8 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5c].seDialogWindow_data.field_0x1c8 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5c].seDialogWindow_data.field_0x368 = this[0x5c].seDialogWindow_data.field_0x368 & 0xde | 2
  ;
  *(undefined1 **)&this[0x5c].seDialogWindow_data.field_0x360 =
       &this[6].seDialogWindow_data.field_0x378;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x5c].seDialogWindow_data.field_0x390;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show Galaxy octree",0x12);
  if (*(longlong *)&this[0x5c].seDialogWindow_data.field_0x478 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5c].seDialogWindow_data.field_0x478 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5d].seDialogWindow_data.field_0x58 = this[0x5d].seDialogWindow_data.field_0x58 & 0xde | 2;
  *(undefined1 **)&this[0x5d].seDialogWindow_data.field_0x50 =
       &this[6].seDialogWindow_data.field_0x568;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x5d].seDialogWindow_data.field_0x80;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show CatGalaxy octree",0x15);
  if (*(longlong *)&this[0x5d].seDialogWindow_data.field_0x168 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5d].seDialogWindow_data.field_0x168 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5d].seDialogWindow_data.field_0x308 = this[0x5d].seDialogWindow_data.field_0x308 & 0xde | 2
  ;
  *(undefined1 **)&this[0x5d].seDialogWindow_data.field_0x300 =
       &this[7].seDialogWindow_data.field_0xa0;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x5d].seDialogWindow_data.field_0x330;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show GalSysModel octree",0x17);
  if (*(longlong *)&this[0x5d].seDialogWindow_data.field_0x418 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5d].seDialogWindow_data.field_0x418 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  *(byte *)&this[0x5e].vftablePtr = *(byte *)&this[0x5e].vftablePtr & 0xde | 2;
  *(undefined1 **)&this[0x5d].seDialogWindow_data.offset_0x5b0 =
       &this[7].seDialogWindow_data.field_0x198;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x5e].seDialogWindow_data.field_0x20;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show Cluster octree",0x13);
  if (*(longlong *)&this[0x5e].seDialogWindow_data.field_0x108 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5e].seDialogWindow_data.field_0x108 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5e].seDialogWindow_data.field_0x2a8 = this[0x5e].seDialogWindow_data.field_0x2a8 & 0xde | 2
  ;
  *(undefined1 **)&this[0x5e].seDialogWindow_data.field_0x2a0 =
       &this[7].seDialogWindow_data.field_0x290;
  FUN_140348f70(puVar10);
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x49c;
  *(float *)&this[0x17].seDialogWindow_data.field_0x4a4 =
       ((fVar22 + 20.0) * 0.5 - fVar22) + fVar22 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x4a4;
  puVar10 = &this[0x5e].seDialogWindow_data.field_0x2d0;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show galaxy model BBoxes",0x18);
  if (*(longlong *)&this[0x5e].seDialogWindow_data.field_0x3b8 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5e].seDialogWindow_data.field_0x3b8 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5e].seDialogWindow_data.field_0x558 = this[0x5e].seDialogWindow_data.field_0x558 & 0xde | 2
  ;
  *(undefined1 **)&this[0x5e].seDialogWindow_data.field_0x550 =
       &this[7].seDialogWindow_data.field_0x388;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x5e].seDialogWindow_data.field_0x580;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show nebula model BBoxes",0x18);
  if (*(longlong *)&this[0x5f].seDialogWindow_data.field_0xa8 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5f].seDialogWindow_data.field_0xa8 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5f].seDialogWindow_data.field_0x248 = this[0x5f].seDialogWindow_data.field_0x248 & 0xde | 2
  ;
  *(undefined1 **)&this[0x5f].seDialogWindow_data.field_0x240 =
       &this[7].seDialogWindow_data.field_0x480;
  FUN_140348f70(puVar10);
  puVar8 = &this[0x5f].seDialogWindow_data.offset_0x270;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show raymarch model BBoxes",0x1a);
  if (*(longlong *)&this[0x5f].seDialogWindow_data.field_0x358 == 0) {
    puVar10 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5f].seDialogWindow_data.field_0x358 = puVar10;
    FUN_140362500(puVar10,puVar8);
  }
  FUN_140349240(puVar8,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x5f].seDialogWindow_data.field_0x4f8 = this[0x5f].seDialogWindow_data.field_0x4f8 & 0xde | 2
  ;
  *(undefined1 **)&this[0x5f].seDialogWindow_data.field_0x4f0 =
       &this[7].seDialogWindow_data.field_0x578;
  FUN_140348f70(puVar8);
  fVar22 = *(float *)&this[0x17].seDialogWindow_data.field_0x49c;
  *(float *)&this[0x17].seDialogWindow_data.field_0x4a4 =
       ((fVar22 + 20.0) * 0.5 - fVar22) + fVar22 +
       *(float *)&this[0x17].seDialogWindow_data.field_0x4a4;
  puVar10 = &this[0x5a].seDialogWindow_data.field_0x450;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Show BBox labels",0x10);
  if (*(longlong *)&this[0x5a].seDialogWindow_data.field_0x538 == 0) {
    puVar17 = &this[0x17].seDialogWindow_data.field_0x3c0;
    *(undefined1 **)&this[0x5a].seDialogWindow_data.field_0x538 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  puVar8 = &this[0x5b].seDialogWindow_data.offset_0x118;
  *(byte *)puVar8 = *(byte *)puVar8 & 0xfe;
  puVar8 = &this[0x5b].seDialogWindow_data.offset_0x118;
  *(byte *)puVar8 = *(byte *)puVar8 | 0x62;
  *(undefined8 **)&this[0x5b].seDialogWindow_data.field_0x110 =
       &this[6].seDialogWindow_data.offset_0x118;
  FUN_140348f70(puVar10);
  FUN_140364f90(&this[0x17].seDialogWindow_data.field_0x3c0);
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"LandLimLevel",0xc);
  FUN_140352280(&this[0x6d].seDialogWindow_data.offset_0x250,
                &this[0x17].seDialogWindow_data.field_0x3c0,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_14034a250(&this[0x6d].seDialogWindow_data.offset_0x250,
                (undefined1 *)((longlong)&this[10].seDialogWindow_data.offset_0x5a4 + 4));
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"StarLimLevel",0xc);
  FUN_140352280(&this[0x69].seDialogWindow_data.field_0x548,
                &this[0x17].seDialogWindow_data.field_0x3c0,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_14034a250(&this[0x69].seDialogWindow_data.field_0x548,
                &this[0xb].seDialogWindow_data.offset_0x118);
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"GalLimLevel",0xb);
  FUN_140352280(&this[0x66].seDialogWindow_data.offset_0x280,
                &this[0x17].seDialogWindow_data.field_0x3c0,local_318);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  FUN_14034a250(&this[0x66].seDialogWindow_data.offset_0x280,
                &this[0xb].seDialogWindow_data.field_0x248);
  DAT_14075f6d0 = 0x42c80000;
  DAT_14075f6cc = 0x420c0000;
  DAT_14075f6c8 = 0x3ed0fac7;
  puVar10 = &this[0x5f].seDialogWindow_data.field_0x520;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw terrain",0xc);
  if (*(longlong *)&this[0x60].seDialogWindow_data.field_0x48 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[0x60].seDialogWindow_data.field_0x48 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x60].seDialogWindow_data.field_0x1e8 = this[0x60].seDialogWindow_data.field_0x1e8 & 0xde | 2
  ;
  *(undefined1 **)&this[0x60].seDialogWindow_data.field_0x1e0 =
       &this[8].seDialogWindow_data.field_0xb0;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x60].seDialogWindow_data.field_0x210;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw 3D water",0xd);
  if (*(longlong *)&this[0x60].seDialogWindow_data.field_0x2f8 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[0x60].seDialogWindow_data.field_0x2f8 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x60].seDialogWindow_data.field_0x498 = this[0x60].seDialogWindow_data.field_0x498 & 0xde | 2
  ;
  *(undefined1 **)&this[0x60].seDialogWindow_data.field_0x490 =
       &this[8].seDialogWindow_data.field_0x1a8;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x60].seDialogWindow_data.field_0x4c0;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw clouds",0xb);
  if (*(longlong *)((longlong)&this[0x60].seDialogWindow_data.offset_0x5a4 + 4) == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)((longlong)&this[0x60].seDialogWindow_data.offset_0x5a4 + 4) = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  *(byte *)&this[0x61].seDialogWindow_data.offset_0x188 =
       *(byte *)&this[0x61].seDialogWindow_data.offset_0x188 & 0xde | 2;
  *(undefined1 **)&this[0x61].seDialogWindow_data.field_0x180 =
       &this[8].seDialogWindow_data.field_0x2a0;
  FUN_140348f70(puVar10);
  puVar8 = &this[0x61].seDialogWindow_data.offset_0x1b0;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw 3D clouds",0xe);
  if (*(longlong *)&this[0x61].seDialogWindow_data.field_0x298 == 0) {
    puVar10 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[0x61].seDialogWindow_data.field_0x298 = puVar10;
    FUN_140362500(puVar10,puVar8);
  }
  FUN_140349240(puVar8,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x61].seDialogWindow_data.field_0x438 = this[0x61].seDialogWindow_data.field_0x438 & 0xde | 2
  ;
  *(undefined1 **)&this[0x61].seDialogWindow_data.field_0x430 =
       &this[8].seDialogWindow_data.field_0x398;
  FUN_140348f70(puVar8);
  puVar10 = &this[0x61].seDialogWindow_data.field_0x460;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw sky",8);
  if (*(longlong *)&this[0x61].seDialogWindow_data.field_0x548 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[0x61].seDialogWindow_data.field_0x548 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x62].seDialogWindow_data.field_0x128 = this[0x62].seDialogWindow_data.field_0x128 & 0xde | 2
  ;
  *(undefined1 **)&this[0x62].seDialogWindow_data.field_0x120 =
       &this[8].seDialogWindow_data.field_0x490;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x62].seDialogWindow_data.field_0x150;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw 2D rings",0xd);
  if (*(longlong *)&this[0x62].seDialogWindow_data.field_0x238 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[0x62].seDialogWindow_data.field_0x238 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[0x62].seDialogWindow_data.field_0x3d8 = this[0x62].seDialogWindow_data.field_0x3d8 & 0xde | 2
  ;
  *(undefined1 **)&this[0x62].seDialogWindow_data.field_0x3d0 =
       &this[8].seDialogWindow_data.field_0x588;
  FUN_140348f70(puVar10);
  puVar10 = &this[0x62].seDialogWindow_data.field_0x400;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw 3D rings",0xd);
  if (*(longlong *)&this[0x62].seDialogWindow_data.field_0x4e8 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[0x62].seDialogWindow_data.field_0x4e8 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[99].seDialogWindow_data.field_0xc8 = this[99].seDialogWindow_data.field_0xc8 & 0xde | 2;
  *(undefined1 **)&this[99].seDialogWindow_data.field_0xc0 = &this[9].seDialogWindow_data.field_0xc0
  ;
  FUN_140348f70(puVar10);
  fVar22 = *(float *)&this[0x18].seDialogWindow_data.field_0x154;
  *(float *)&this[0x18].seDialogWindow_data.field_0x15c =
       ((fVar22 + 20.0) * 0.5 - fVar22) + fVar22 +
       *(float *)&this[0x18].seDialogWindow_data.field_0x15c;
  puVar10 = &this[99].seDialogWindow_data.field_0xf0;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw lens flares",0x10);
  if (*(longlong *)&this[99].seDialogWindow_data.field_0x1d8 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[99].seDialogWindow_data.field_0x1d8 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[99].seDialogWindow_data.field_0x378 = this[99].seDialogWindow_data.field_0x378 & 0xde | 2;
  *(undefined1 **)&this[99].seDialogWindow_data.field_0x370 =
       &this[10].seDialogWindow_data.field_0x2c0;
  FUN_140348f70(puVar10);
  puVar10 = &this[99].seDialogWindow_data.field_0x3a0;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw galaxy front texture",0x19);
  if (*(longlong *)&this[99].seDialogWindow_data.field_0x488 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[99].seDialogWindow_data.field_0x488 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[100].seDialogWindow_data.field_0x68 = this[100].seDialogWindow_data.field_0x68 & 0xde | 2;
  *(undefined1 **)&this[100].seDialogWindow_data.field_0x60 =
       &this[10].seDialogWindow_data.field_0x3b8;
  FUN_140348f70(puVar10);
  puVar10 = &this[100].seDialogWindow_data.field_0x90;
  local_318[0] = 0;
  local_318[1] = 0;
  local_318[2] = 0;
  local_318[3] = 0;
  FUN_14001f2d0(local_318,L"Draw galaxy sprite model",0x18);
  if (*(longlong *)&this[100].seDialogWindow_data.field_0x178 == 0) {
    puVar17 = &this[0x18].seDialogWindow_data.field_0x78;
    *(undefined1 **)&this[100].seDialogWindow_data.field_0x178 = puVar17;
    FUN_140362500(puVar17,puVar10);
  }
  FUN_140349240(puVar10,local_318,0);
  if (7 < (ulonglong)local_318[3]) {
    FUN_14001b830(local_318,local_318[0]);
  }
  this[100].seDialogWindow_data.field_0x318 = this[100].seDialogWindow_data.field_0x318 & 0xde | 2;
  *(undefined1 **)&this[100].seDialogWindow_data.field_0x310 =
       &this[10].seDialogWindow_data.field_0x4b0;
  FUN_140348f70(puVar10);
  iVar9 = (int)(*(float *)&this[0x18].seDialogWindow_data.field_0x15c -
               *(float *)&this[0x18].seDialogWindow_data.field_0x22c);
  iVar7 = (int)(*(float *)&this[0x17].seDialogWindow_data.field_0x4a4 -
               *(float *)&this[0x17].seDialogWindow_data.field_0x574);
  if (iVar7 < iVar9) {
    iVar7 = iVar9;
  }
  *(float *)&this[0x72].seDialogWindow_data.field_0x540 = (float)iVar7;
  (*this->vftablePtr->vfunction5)(this);
  fVar22 = *(float *)(&this[0x72].seDialogWindow_data.field_0x538 +
                     (longlong)*(int *)&this[1].vftablePtr * 4);
  fVar18 = *(float *)((longlong)&this[0x13].vftablePtr + 4) + 1.0;
  fVar21 = *(float *)((longlong)&this[0x13].seDialogWindow_data.offset_0x0 + 4);
  if (fVar18 <= fVar21) {
    fVar18 = fVar21;
  }
  *(float *)((longlong)&this[0x13].vftablePtr + 4) = fVar18;
  fVar22 = fVar22 + 1.0;
  fVar21 = *(float *)&this[0x13].seDialogWindow_data.offset_0x8;
  if (fVar22 <= fVar21) {
    fVar22 = fVar21;
  }
  *(float *)&this[0x13].seDialogWindow_data.offset_0x0 = fVar22;
  FUN_140355390();
  FUN_140359630(&this[0xb].seDialogWindow_data.field_0x378,0,0x41200000);
  return;
}



/* 14033e950  seDebugToolbox::seDebugToolbox  size=3877 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3877 bytes, 859 instrs, 0 branches; text: "DebugScreen" "ShowVRDebug"
   "ShowcursorCoords" "ShowJoystickDebug" "ShowPlayerDebug" "ShowHistogram"; callers: 1, callees: 13
    */

seDebugToolbox * __thiscall seDebugToolbox::seDebugToolbox(void)

{
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar1;
  
  uVar1 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  seDialog::seDialog((seDialog *)&DAT_140e7e5c0);
  _DAT_140e7e5c0 = &vftable;
  FUN_1405a53b0(&DAT_140e7eb88,"DebugScreen",0,0,4,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a50c0(&DAT_140e7ecb8,"ShowVRDebug",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7edb0,"ShowcursorCoords",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7eea8,"ShowJoystickDebug",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7efa0,"ShowPlayerDebug",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7f098,"ShowHistogram",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7f190,"NormalizeHistogram",1,0,0,0);
  FUN_1405a50c0(&DAT_140e7f288,"ShowAlpha",0,0,0,&LAB_140327810);
  FUN_1405a50c0(&DAT_140e7f380,"ShowBloom",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7f478,"ShowDepth",0,0,0,0);
  uVar1 = 0;
  FUN_1405a50c0(&DAT_140e7f570,"ShowTest",0,0,0,0);
  FUN_1405a53b0(&DAT_140e7f668,"ShowAttachment",0,0,2,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a50c0(&DAT_140e7f798,"ShowImpostors",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7f890,"DrawImpostors3D",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7f988,"ShowColorPickers",0,0,0,0);
  uVar1 = 0;
  FUN_1405a50c0(&DAT_140e7fa80,"ShowEnvMaps",0,0,0,0);
  FUN_1405a53b0(&DAT_140e7fb78,"ShowEnvMapsComponent",0,0,3,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a50c0(&DAT_140e7fca8,"ShowSceneCubeMap",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7fda0,"ShowGUITexture",0,0,0,0);
  FUN_1405a50c0(&DAT_140e7fe98,"ShowExportTextures",0,0,0,0);
  uVar1 = 0;
  FUN_1405a50c0(&DAT_140e7ff90,"CheckGLErrors",1,0,0,0);
  FUN_1405a4a00(&DAT_140e80088,"ShowMipLevel",0,0xbf800000,0x41500000,CONCAT44(uVar1,0x3dcccccd),0,0
                ,0);
  FUN_1405a53b0(&DAT_140e801b8,"ShowLandDetTexArray",0,0,3,1,0,0,0);
  FUN_1405a53b0(&DAT_140e802e8,"ShowLandDetTexLayer",0,0,0x7f,1,0,0,0);
  FUN_1405a53b0(&DAT_140e80418,"ShowLandCacheTexArray",0,0,0xb,1,0,0,0);
  FUN_1405a53b0(&DAT_140e80548,"ShowLandCacheTexLayer",0,0,0x7ff,1,0,0,0);
  FUN_1405a50c0(&DAT_140e80678,"ShowLandCacheLastLayer",1,0,0,0);
  FUN_1405a50c0(&DAT_140e80770,"ShowLandCacheWorkTex",0,0,0,0);
  uVar1 = 0;
  FUN_1405a50c0(&DAT_140e80868,"SaveCompressedLandTex",0,0,0,0);
  FUN_1405a53b0(&DAT_140e80960,"ShowBBoxLabels",0,0,4,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a53b0(&DAT_140e80a90,"ShowLandQuadtree",0,0,2,1,0,0,0);
  FUN_1405a50c0(&DAT_140e80bc0,"ShowCatStarOctree",0,0,0,0);
  FUN_1405a50c0(&DAT_140e80cb8,"ShowStarOctree",0,0,0,0);
  FUN_1405a50c0(&DAT_140e80db0,"ShowGalOctree",0,0,0,0);
  FUN_1405a50c0(&DAT_140e80ea8,"ShowCatGalOctree",0,0,0,0);
  FUN_1405a50c0(&DAT_140e80fa0,"ShowGalSysOctree",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81098,"ShowClusOctree",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81190,"ShowGalModelBoxes",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81288,"ShowNebModelBoxes",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81380,"ShowRaymarchBoxes",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81478,"DrawLand",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81570,"DrawWater",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81668,"DrawClouds",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81760,"DrawClouds3D",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81858,"DrawSky",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81950,"DrawRings2D",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81a48,"DrawRings3D",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81b40,"ClipRings3D",1,0,0,0);
  FUN_1405a50c0(&DAT_140e81c38,"StopRingsRotation",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81d30,"BlinkCamSubring",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81e28,"FixTemporalGhosting",0,0,0,0);
  FUN_1405a50c0(&DAT_140e81f20,"ShowFPSMeter",1,0,0,0);
  FUN_1405a50c0(&DAT_140e82018,"ShowFrametimeMeter",0,0,0,0);
  FUN_1405a50c0(&DAT_140e82110,"LogLagSpikes",0,0,0,0);
  FUN_1405a50c0(&DAT_140e82208,"DrawFlares",1,0,0,0);
  FUN_1405a50c0(&DAT_140e82300,"DrawFrontTex",1,0,0,0);
  uVar1 = 0;
  FUN_1405a50c0(&DAT_140e823f8,"DrawSpriteModel",1,0,0,0);
  FUN_1405a53b0(&DAT_140e824f0,"LandLimLevel",0x1e,0,0x1e,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a53b0(&DAT_140e82620,"StarLimLevel",9,0,9,1,0,0,0);
  FUN_1405a53b0(&DAT_140e82750,"GalLimLevel",10,0,10,1,0,0,0);
  seForm::seForm((seForm *)&DAT_140e82880);
  seInput::seInput((seInput *)&DAT_140e85358);
  seLine::seLine((seLine *)&DAT_140e85680);
  seLine::seLine((seLine *)&DAT_140e858d8);
  seButton::seButton((seButton *)&DAT_140e85b30);
  seButton::seButton((seButton *)&DAT_140e85e18);
  seButton::seButton((seButton *)&DAT_140e86100);
  seGroup::seGroup((seGroup *)&DAT_140e863e8);
  seGroup::seGroup((seGroup *)&DAT_140e86660);
  seGroup::seGroup((seGroup *)&DAT_140e868d8);
  seGroup::seGroup((seGroup *)&DAT_140e86b50);
  seGroup::seGroup((seGroup *)&DAT_140e86dc8);
  seGroup::seGroup((seGroup *)&DAT_140e87040);
  seListBox::seListBox((seListBox *)&DAT_140e872b8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e87b40);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e87df0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e880a0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e88350);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e88600);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e888b0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e88b60);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e88e10);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e890c0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e89370);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e89620);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e898d0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e89b80);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e89e30);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8a0e0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8a390);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8a640);
  seListBox::seListBox((seListBox *)&DAT_140e8a8f0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8b178);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8b428);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8b6d8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8b988);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8bc38);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8bee8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8c198);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8c448);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8c6f8);
  seLabel::seLabel((seLabel *)&DAT_140e8c9a8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8cf68);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8d218);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8d4c8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8d778);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8da28);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8dcd8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8df88);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8e238);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8e4e8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8e798);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8ea48);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e8ecf8);
  seSlider::seSlider((seSlider *)&DAT_140e8efa8);
  seSlider::seSlider((seSlider *)&DAT_140e903b0);
  seSlider::seSlider((seSlider *)&DAT_140e917b8);
  seSlider::seSlider((seSlider *)&DAT_140e92bc0);
  seSlider::seSlider((seSlider *)&DAT_140e93fc8);
  seSlider::seSlider((seSlider *)&DAT_140e953d0);
  seSlider::seSlider((seSlider *)&DAT_140e967d8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e97be0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e97e90);
  seListBox::seListBox((seListBox *)&DAT_140e98140);
  seListBox::seListBox((seListBox *)&DAT_140e989c8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e99250);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e99500);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e997b0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e99a60);
  seSlider::seSlider((seSlider *)&DAT_140e99d10);
  seListBox::seListBox((seListBox *)&DAT_140e9b118);
  seSlider::seSlider((seSlider *)&DAT_140e9b9a0);
  seListBox::seListBox((seListBox *)&DAT_140e9cda8);
  seSlider::seSlider((seSlider *)&DAT_140e9d630);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9ea38);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9ece8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9ef98);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9f248);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9f4f8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9f7a8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9fa58);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9fd08);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140e9ffb8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea0268);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea0518);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea07c8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea0a78);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea0d28);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea0fd8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea1288);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea1538);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea17e8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea1a98);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea1d48);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea1ff8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea22a8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea2558);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea2808);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea2ab8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea2d68);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ea3018);
  seSlider::seSlider((seSlider *)&DAT_140ea32c8);
  seSlider::seSlider((seSlider *)&DAT_140ea46d0);
  seSlider::seSlider((seSlider *)&DAT_140ea5ad8);
  seButton::seButton((seButton *)&DAT_140ea6ee0);
  seButton::seButton((seButton *)&DAT_140ea71c8);
  seButton::seButton((seButton *)&DAT_140ea74b0);
  seButton::seButton((seButton *)&DAT_140ea7798);
  _DAT_140e7eb80 = 0;
  return (seDebugToolbox *)&DAT_140e7e5c0;
}



/* 14033f880  FUN_14033f880  size=161 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 161 bytes, 31 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_14033f880(void)

{
  if (DAT_140eaf148 == &DAT_140e7e270) {
    DAT_140e7e58c = DAT_140e7e58c & 0xfffffff7 | 0x10;
    (**(code **)(DAT_140e7e270 + 0x158))();
  }
  (**(code **)(DAT_140e6eec0 + 0xb0))(&DAT_140e6eec0);
  DAT_140ea8064 = 0;
  DAT_140ea8058 = 0;
  _DAT_140eabc54 = 0;
  _DAT_140eabc50 = 0;
  DAT_140ea8060 = 0;
  (**(code **)(DAT_140ea7a90 + 0x10))(&DAT_140ea7a90);
  (**(code **)(DAT_140ea7aa0 + 0xa8))(&DAT_140ea7aa0);
  DAT_140850628 = &DAT_140ea7a90;
  return;
}



/* 14033f930  FUN_14033f930  size=579 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 579 bytes, 105 instrs, 0 branches; text: "Height" "Normal" "Diffuse"
   "Roughness" "Emission" "Detail normal"; callers: 0, callees: 1 */

void FUN_14033f930(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (float)DAT_140e61ff8 + 10.0;
  fVar4 = (float)DAT_140e61ff8 + 50.0;
  _DAT_140c7a384 = DAT_140c7a394;
  _DAT_140c7a388 = DAT_140c7a394;
  _DAT_140c7a38c = DAT_140c7a394;
  _DAT_140c7a390 = DAT_140c7a394;
  FUN_140207370(&DAT_14087a0c0,DAT_14087a234 * 50.0,fVar4 * DAT_14087a234,0x7e967699,L"Height",0);
  fVar3 = fVar2 + 50.0;
  FUN_140207370(&DAT_14087a0c0,fVar3 * DAT_14087a234,fVar4 * DAT_14087a234,0x7e967699,L"Normal",0);
  fVar1 = fVar3 + fVar2;
  FUN_140207370(&DAT_14087a0c0,fVar1 * DAT_14087a234,fVar4 * DAT_14087a234,0x7e967699,L"Diffuse",0);
  FUN_140207370(&DAT_14087a0c0,(fVar1 + fVar2) * DAT_14087a234,fVar4 * DAT_14087a234,0x7e967699,
                L"Roughness",0);
  FUN_140207370(&DAT_14087a0c0,(fVar1 + fVar2 + fVar2) * DAT_14087a234,fVar4 * DAT_14087a234,
                0x7e967699,L"Emission",0);
  FUN_140207370(&DAT_14087a0c0,fVar3 * DAT_14087a234,(fVar3 + fVar4) * DAT_14087a234,0x7e967699,
                L"Detail normal",0);
  FUN_140207370(&DAT_14087a0c0,fVar1 * DAT_14087a234,(fVar3 + fVar4) * DAT_14087a234,0x7e967699,
                L"Detail diffuse",0);
  return;
}



/* 14033fb80  FUN_14033fb80  size=972 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 972 bytes, 167 instrs, 11 branches; api: glDisable (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glViewport (OPENGL32.DLL), glEnable (OPENGL32.DLL); callers: 1,
   callees: 6 */

void FUN_14033fb80(void)

{
  if (DAT_140ea8064 == '\0') {
    DAT_140ea8050 = 0;
    DAT_14080b608 = 0;
    return;
  }
  if (DAT_140ea8050 != 2) {
    DAT_14080b608 = 0;
    return;
  }
  glDisable(0xbe2);
  if ((DAT_140ea9370 & 4) == 0) {
    _DAT_140eabc5c = _DAT_140eabc5c & 0xfff7;
  }
  else {
    _DAT_140eabc5c = _DAT_140eabc5c | 8;
  }
  if ((DAT_140ea88b0 & 4) != 0) {
    FUN_1402fab70(&DAT_140e60b40,&DAT_140eabc10,DAT_140ea8058,DAT_140ea8060,0);
  }
  if ((DAT_140ea8b60 & 4) != 0) {
    FUN_1402fb780(&DAT_140e60b40,&DAT_140eabc10,DAT_140ea8058,DAT_140ea8060);
  }
  if ((DAT_140ea8e10 & 4) != 0) {
    FUN_1402fba00(&DAT_140e60b40,&DAT_140eabc10,DAT_140ea8058,DAT_140ea8060);
  }
  if ((DAT_140ea9370 & 4) != 0) {
    FUN_1402ec660(&DAT_140e60b40,&DAT_140eabc10,DAT_140ea8058,DAT_140ea8060);
  }
  if ((DAT_140ea90c0 & 4) != 0) {
    FUN_1402fc810(&DAT_140e60b40,&DAT_140eabc10,DAT_140ea8058,DAT_140ea8060);
  }
  (*DAT_1408043f8)(0x8d40,0);
  glBlendFunc(1,0x303);
  glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
  FUN_140337b20();
  FUN_140337b20();
  FUN_140337b20();
  FUN_140337b20();
  FUN_140337b20();
  FUN_140337b20();
  FUN_140337b20();
                    /* WARNING: Could not recover jumptable at 0x00014033ff45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glEnable(0xbe2);
  return;
}



/* 14033ff50  seTable::vfunction21  size=3040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3040 bytes, 675 instrs, 145 branches; callers: 0, callees: 7 */

void __thiscall seTable::vfunction21(seTable *this)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint in_stack_ffffffffffffff78;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  if ((*(int *)((longlong)&(this->seTable_data).offset_0x40 + 4) != 0) &&
     (*(int *)&(this->seTable_data).offset_0x40 != 0)) {
    if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
      DAT_140eb2658._0_2_ =
           *(short *)&(this->seWidget_data).offset_0x1c4 / DAT_140eac978 + DAT_140eb2668;
      DAT_140eb2658._2_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 2) / DAT_140eac97a +
           DAT_140eb266a;
      DAT_140eb2658._4_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 4) / DAT_140eac978 +
           DAT_140eb2668;
      DAT_140eb2658._6_2_ =
           *(short *)((longlong)&(this->seWidget_data).offset_0x1c4 + 6) / DAT_140eac97a +
           DAT_140eb266a;
    }
    puVar10 = (undefined8 *)0x0;
    uVar11 = 0;
    uVar9 = 0;
    if (*(int *)&(this->seTable_data).offset_0x40 != 0) {
      uVar9 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
      lVar12 = 0;
      do {
        uVar3 = uVar11;
        if (((this->seTable_data).offset_0x70 & 4) != 0) {
          uVar3 = *(uint *)(lVar12 + (this->seTable_data).offset_0x8);
        }
        uVar8 = 0;
        if (uVar9 != 0) {
          do {
            uVar5 = (ulonglong)(uVar8 + uVar9 * uVar3);
            lVar7 = uVar5 * 0x5d8;
            puVar6 = (this->seTable_data).offset_0x0;
            if ((*(byte *)(puVar6 + uVar5 * 0xbb + 0x49) & 8) != 0) {
              fVar14 = (float)(this->seTable_data).offset_0x74;
              fVar13 = (float)(this->seTable_data).offset_0x78;
              fVar15 = *(float *)(lVar7 + 0x1b4 + (longlong)puVar6);
              *(float *)(puVar6 + uVar5 * 0xbb + 0xb8) =
                   *(float *)(puVar6 + uVar5 * 0xbb + 0x36) - fVar14;
              *(float *)(lVar7 + 0x5c4 + (longlong)puVar6) =
                   *(float *)(puVar6 + uVar5 * 0xbb + 0x36) + fVar14 +
                   *(float *)(puVar6 + uVar5 * 0xbb + 0x37);
              fVar14 = *(float *)(lVar7 + 0x1bc + (longlong)puVar6);
              *(float *)(puVar6 + uVar5 * 0xbb + 0xb9) = fVar15 - fVar13;
              *(float *)(lVar7 + 0x5cc + (longlong)puVar6) = fVar15 + fVar13 + fVar14;
            }
            uVar9 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar9);
        }
        uVar3 = *(uint *)&(this->seTable_data).offset_0x40;
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 4;
      } while (uVar11 < uVar3);
      uVar11 = 0;
      uVar9 = 0;
      if (uVar3 != 0) {
        lVar12 = 0;
        do {
          if (((this->seTable_data).offset_0x70 & 4) == 0) {
            uVar9 = uVar11;
          }
          else {
            uVar9 = *(uint *)(lVar12 + (this->seTable_data).offset_0x8);
          }
          if ((uVar11 & 1) != 0) {
            uVar3 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
            uVar8 = 0;
            if (uVar3 != 0) {
              do {
                puVar6 = (this->seTable_data).offset_0x0;
                uVar5 = (ulonglong)(uVar3 * uVar9 + uVar8);
                if (((*(byte *)(puVar6 + uVar5 * 0xbb + 0x49) & 8) != 0) &&
                   ((*(byte *)(puVar6 + uVar5 * 0xbb + 0xba) & 0x10) != 0)) {
                  fVar14 = (float)(this->seWidget_data).offset_0x224;
                  fVar13 = fVar14 * _DAT_140eaf2c4 * DAT_140eaf588;
                  if (fVar13 < 1.0) {
                    if (0.0 <= fVar13) {
                      DAT_140eb2660._0_1_ = (undefined1)(int)(fVar13 * 255.0);
                    }
                    else {
                      DAT_140eb2660._0_1_ = 0;
                    }
                  }
                  else {
                    DAT_140eb2660._0_1_ = 0xff;
                  }
                  fVar13 = fVar14 * _DAT_140eaf2c8 * DAT_140eaf588;
                  if (fVar13 < 1.0) {
                    if (0.0 <= fVar13) {
                      DAT_140eb2660._1_1_ = (undefined1)(int)(fVar13 * 255.0);
                    }
                    else {
                      DAT_140eb2660._1_1_ = 0;
                    }
                  }
                  else {
                    DAT_140eb2660._1_1_ = 0xff;
                  }
                  fVar13 = fVar14 * _DAT_140eaf2cc * DAT_140eaf588;
                  if (fVar13 < 1.0) {
                    if (0.0 <= fVar13) {
                      DAT_140eb2660._2_1_ = (undefined1)(int)(fVar13 * 255.0);
                    }
                    else {
                      DAT_140eb2660._2_1_ = 0;
                    }
                  }
                  else {
                    DAT_140eb2660._2_1_ = 0xff;
                  }
                  fVar14 = fVar14 * _DAT_140eaf2d0 * DAT_140eaf588;
                  if (fVar14 < 1.0) {
                    if (0.0 <= fVar14) {
                      DAT_140eb2660._3_1_ = (undefined1)(int)(fVar14 * 255.0);
                    }
                    else {
                      DAT_140eb2660._3_1_ = 0;
                    }
                  }
                  else {
                    DAT_140eb2660._3_1_ = 0xff;
                  }
                  in_stack_ffffffffffffff78 = *(uint *)(uVar5 * 0x5d8 + 0x5cc + (longlong)puVar6);
                  FUN_140375c30(&DAT_140eac970,*(undefined4 *)(puVar6 + uVar5 * 0xbb + 0xb8),
                                *(undefined4 *)(puVar6 + uVar5 * 0xbb + 0xb9),
                                *(undefined4 *)(uVar5 * 0x5d8 + 0x5c4 + (longlong)puVar6),
                                in_stack_ffffffffffffff78);
                }
                uVar3 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar3);
            }
          }
          uVar9 = *(uint *)&(this->seTable_data).offset_0x40;
          uVar11 = uVar11 + 1;
          lVar12 = lVar12 + 4;
        } while (uVar11 < uVar9);
      }
    }
    if (((((this->seTable_data).offset_0x70 & 0x30) == 0x30) &&
        (uVar11 = *(uint *)&(this->seTable_data).offset_0x7c, -1 < (int)uVar11)) && (uVar11 < uVar9)
       ) {
      fVar14 = (float)(this->seTable_data).offset_0x60;
      local_78 = (float)(this->seWidget_data).offset_0x224;
      fVar13 = _DAT_140eaf2e4;
      fStack_74 = fRam0000000140eaf2e8;
      fStack_70 = fRam0000000140eaf2ec;
      fStack_6c = _DAT_140eaf2f0;
      if (0.0 <= fVar14) {
        fVar13 = fVar14;
        fStack_74 = *(float *)&(this->seTable_data).offset_0x64;
        fStack_70 = *(float *)((longlong)&(this->seTable_data).offset_0x64 + 4);
        fStack_6c = (float)(this->seTable_data).offset_0x6c;
      }
      fStack_6c = local_78 * fStack_6c;
      fStack_70 = local_78 * fStack_70;
      fStack_74 = local_78 * fStack_74;
      local_78 = local_78 * fVar13;
      FUN_140375ae0(&DAT_140eac970,&local_78);
      if (((this->seTable_data).offset_0x70 & 8) == 0) {
        uVar9 = *(uint *)((longlong)&(this->seTable_data).offset_0x7c + 4);
        if (((-1 < (int)uVar9) &&
            (uVar9 < *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4))) &&
           (lVar12 = FUN_140353480(this,uVar9,*(undefined4 *)&(this->seTable_data).offset_0x7c),
           (*(byte *)(lVar12 + 0x248) & 8) != 0)) {
          in_stack_ffffffffffffff78 = *(uint *)(lVar12 + 0x5cc);
          FUN_140375c30(&DAT_140eac970,*(undefined4 *)(lVar12 + 0x5c0),
                        *(undefined4 *)(lVar12 + 0x5c8),*(undefined4 *)(lVar12 + 0x5c4),
                        in_stack_ffffffffffffff78);
        }
      }
      else {
        uVar9 = 0;
        if (*(int *)((longlong)&(this->seTable_data).offset_0x40 + 4) != 0) {
          do {
            iVar4 = FUN_140353890(this,uVar9,*(undefined4 *)&(this->seTable_data).offset_0x7c);
            if (iVar4 == -1) {
              puVar6 = (undefined8 *)0x0;
            }
            else {
              puVar6 = (this->seTable_data).offset_0x0 + (longlong)iVar4 * 0xbb;
            }
            if ((*(byte *)(puVar6 + 0x49) & 8) != 0) {
              in_stack_ffffffffffffff78 = *(uint *)((longlong)puVar6 + 0x5cc);
              FUN_140375c30(&DAT_140eac970,*(undefined4 *)(puVar6 + 0xb8),
                            *(undefined4 *)(puVar6 + 0xb9),*(undefined4 *)((longlong)puVar6 + 0x5c4)
                            ,in_stack_ffffffffffffff78);
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4));
        }
      }
    }
    uVar9 = 0;
    if (*(int *)&(this->seTable_data).offset_0x40 != 0) {
      lVar12 = 0;
      do {
        if (((this->seTable_data).offset_0x70 & 4) == 0) {
          uVar11 = uVar9;
        }
        else {
          uVar11 = *(uint *)(lVar12 + (this->seTable_data).offset_0x8);
        }
        uVar3 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
        uVar8 = 0;
        if (uVar3 != 0) {
          do {
            puVar6 = (this->seTable_data).offset_0x0 + (ulonglong)(uVar3 * uVar11 + uVar8) * 0xbb;
            if (((*(byte *)(puVar6 + 0x49) & 8) != 0) && ((*(byte *)(puVar6 + 0xba) & 0xf) != 0)) {
              fVar14 = (float)(this->seWidget_data).offset_0x224;
              fVar13 = fVar14 * _DAT_140eaf2b4 * DAT_140eaf588;
              if (fVar13 < 1.0) {
                if (0.0 <= fVar13) {
                  DAT_140eb2660._0_1_ = (undefined1)(int)(fVar13 * 255.0);
                }
                else {
                  DAT_140eb2660._0_1_ = 0;
                }
              }
              else {
                DAT_140eb2660._0_1_ = 0xff;
              }
              fVar13 = fVar14 * _DAT_140eaf2b8 * DAT_140eaf588;
              if (fVar13 < 1.0) {
                if (0.0 <= fVar13) {
                  DAT_140eb2660._1_1_ = (undefined1)(int)(fVar13 * 255.0);
                }
                else {
                  DAT_140eb2660._1_1_ = 0;
                }
              }
              else {
                DAT_140eb2660._1_1_ = 0xff;
              }
              fVar13 = fVar14 * _DAT_140eaf2bc * DAT_140eaf588;
              if (fVar13 < 1.0) {
                if (0.0 <= fVar13) {
                  DAT_140eb2660._2_1_ = (undefined1)(int)(fVar13 * 255.0);
                }
                else {
                  DAT_140eb2660._2_1_ = 0;
                }
              }
              else {
                DAT_140eb2660._2_1_ = 0xff;
              }
              fVar14 = fVar14 * _DAT_140eaf2c0 * DAT_140eaf588;
              if (fVar14 < 1.0) {
                if (0.0 <= fVar14) {
                  DAT_140eb2660._3_1_ = (undefined1)(int)(fVar14 * 255.0);
                }
                else {
                  DAT_140eb2660._3_1_ = 0;
                }
              }
              else {
                DAT_140eb2660._3_1_ = 0xff;
              }
              FUN_140341b30(puVar6,*(undefined4 *)(puVar6 + 0xba),0);
            }
            uVar3 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar3);
        }
        uVar9 = uVar9 + 1;
        lVar12 = lVar12 + 4;
      } while (uVar9 < *(uint *)&(this->seTable_data).offset_0x40);
    }
    fVar14 = (float)(this->seWidget_data).offset_0x224;
    fVar15 = (float)(this->seWidget_data).offset_0x1a8 +
             *(float *)&(this->seWidget_data).offset_0x1a0;
    fVar16 = *(float *)&(this->seWidget_data).offset_0x1ac +
             *(float *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4);
    fVar13 = fVar14 * _DAT_140eaf2b4 * DAT_140eaf588;
    if (fVar13 < 1.0) {
      if (0.0 <= fVar13) {
        DAT_140eb2660._0_1_ = (undefined1)(int)(fVar13 * 255.0);
      }
      else {
        DAT_140eb2660._0_1_ = 0;
      }
    }
    else {
      DAT_140eb2660._0_1_ = 0xff;
    }
    fVar13 = fVar14 * _DAT_140eaf2b8 * DAT_140eaf588;
    if (fVar13 < 1.0) {
      if (0.0 <= fVar13) {
        DAT_140eb2660._1_1_ = (undefined1)(int)(fVar13 * 255.0);
      }
      else {
        DAT_140eb2660._1_1_ = 0;
      }
    }
    else {
      DAT_140eb2660._1_1_ = 0xff;
    }
    fVar13 = fVar14 * _DAT_140eaf2bc * DAT_140eaf588;
    if (fVar13 < 1.0) {
      if (0.0 <= fVar13) {
        DAT_140eb2660._2_1_ = (undefined1)(int)(fVar13 * 255.0);
      }
      else {
        DAT_140eb2660._2_1_ = 0;
      }
    }
    else {
      DAT_140eb2660._2_1_ = 0xff;
    }
    fVar14 = fVar14 * _DAT_140eaf2c0 * DAT_140eaf588;
    if (fVar14 < 1.0) {
      if (0.0 <= fVar14) {
        DAT_140eb2660._3_1_ = (undefined1)(int)(fVar14 * 255.0);
      }
      else {
        DAT_140eb2660._3_1_ = 0;
      }
    }
    else {
      DAT_140eb2660._3_1_ = 0xff;
    }
    if ((*(byte *)((longlong)&(this->seTable_data).offset_0x84 + 4) & 1) != 0) {
      in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
      FUN_1403703b0(&DAT_140eac970,*(undefined4 *)&(this->seWidget_data).offset_0x1a0,fVar15,
                    *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),
                    in_stack_ffffffffffffff78);
    }
    if ((*(byte *)((longlong)&(this->seTable_data).offset_0x84 + 4) & 2) != 0) {
      in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
      FUN_1403703b0(&DAT_140eac970,*(undefined4 *)&(this->seWidget_data).offset_0x1a0,fVar15,
                    fVar16 - _DAT_140eaf554,in_stack_ffffffffffffff78);
    }
    if ((*(byte *)((longlong)&(this->seTable_data).offset_0x84 + 4) & 4) != 0) {
      in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
      FUN_140370680(&DAT_140eac970,*(undefined4 *)&(this->seWidget_data).offset_0x1a0,
                    *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),fVar16,
                    in_stack_ffffffffffffff78);
    }
    if ((*(byte *)((longlong)&(this->seTable_data).offset_0x84 + 4) & 8) != 0) {
      FUN_140370680(&DAT_140eac970,fVar15 - _DAT_140eaf554,
                    *(undefined4 *)((longlong)&(this->seWidget_data).offset_0x1a0 + 4),fVar16,
                    in_stack_ffffffffffffff78 & 0xffffff00);
    }
    if (((((this->seTable_data).offset_0x70 & 0x20) != 0) &&
        (uVar9 = *(uint *)&(this->seTable_data).offset_0x7c, -1 < (int)uVar9)) &&
       (uVar9 < *(uint *)&(this->seTable_data).offset_0x40)) {
      fVar14 = (float)(this->seWidget_data).offset_0x224;
      fVar13 = (float)(this->seTable_data).offset_0x50;
      bVar2 = 0.0 <= fVar13;
      if (bVar2) {
        fVar13 = fVar13 * fVar14 * DAT_140eaf588;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            DAT_140eb2660._0_1_ = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            DAT_140eb2660._0_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._0_1_ = 0xff;
        }
        fVar13 = fVar14 * *(float *)&(this->seTable_data).offset_0x54 * DAT_140eaf588;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            DAT_140eb2660._1_1_ = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            DAT_140eb2660._1_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._1_1_ = 0xff;
        }
        fVar13 = fVar14 * *(float *)((longlong)&(this->seTable_data).offset_0x54 + 4) *
                 DAT_140eaf588;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            DAT_140eb2660._2_1_ = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            DAT_140eb2660._2_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._2_1_ = 0xff;
        }
        fVar14 = fVar14 * (float)(this->seTable_data).offset_0x5c * DAT_140eaf588;
        if (fVar14 < 1.0) {
          if (0.0 <= fVar14) {
            DAT_140eb2660._3_1_ = (undefined1)(int)(fVar14 * 255.0);
          }
          else {
            DAT_140eb2660._3_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._3_1_ = 0xff;
        }
      }
      else {
        fVar13 = fVar14 * _DAT_140eaf2d4 * DAT_140eaf588;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            DAT_140eb2660._0_1_ = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            DAT_140eb2660._0_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._0_1_ = 0xff;
        }
        fVar13 = fVar14 * _DAT_140eaf2d8 * DAT_140eaf588;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            DAT_140eb2660._1_1_ = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            DAT_140eb2660._1_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._1_1_ = 0xff;
        }
        fVar13 = fVar14 * _DAT_140eaf2dc * DAT_140eaf588;
        if (fVar13 < 1.0) {
          if (0.0 <= fVar13) {
            DAT_140eb2660._2_1_ = (undefined1)(int)(fVar13 * 255.0);
          }
          else {
            DAT_140eb2660._2_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._2_1_ = 0xff;
        }
        fVar14 = fVar14 * _DAT_140eaf2e0 * DAT_140eaf588;
        if (fVar14 < 1.0) {
          if (0.0 <= fVar14) {
            DAT_140eb2660._3_1_ = (undefined1)(int)(fVar14 * 255.0);
          }
          else {
            DAT_140eb2660._3_1_ = 0;
          }
        }
        else {
          DAT_140eb2660._3_1_ = 0xff;
        }
      }
      uVar9 = 0;
      if (*(int *)((longlong)&(this->seTable_data).offset_0x48 + 4) != 0) {
        lVar12 = 0;
        do {
          uVar9 = uVar9 + 1;
          pbVar1 = (byte *)(lVar12 + 0x249 + (longlong)(this->seTable_data).offset_0x0);
          *pbVar1 = *pbVar1 & 0xfb;
          lVar12 = lVar12 + 0x5d8;
        } while (uVar9 < *(uint *)((longlong)&(this->seTable_data).offset_0x48 + 4));
      }
      if (((this->seTable_data).offset_0x70 & 8) == 0) {
        uVar9 = *(uint *)((longlong)&(this->seTable_data).offset_0x7c + 4);
        if ((-1 < (int)uVar9) &&
           (uVar9 < *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4))) {
          iVar4 = FUN_140353890(this,uVar9,*(undefined4 *)&(this->seTable_data).offset_0x7c);
          if (iVar4 != -1) {
            puVar10 = (this->seTable_data).offset_0x0 + (longlong)iVar4 * 0xbb;
          }
          if ((*(byte *)(puVar10 + 0x49) & 8) != 0) {
            FUN_140341b30(puVar10,(this->seTable_data).offset_0x8c,bVar2);
            *(byte *)((longlong)puVar10 + 0x249) = *(byte *)((longlong)puVar10 + 0x249) | 4;
          }
        }
      }
      else {
        uVar9 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
        uVar11 = 0;
        if (uVar9 != 0) {
          do {
            iVar4 = FUN_140353890(this,uVar11,*(undefined4 *)&(this->seTable_data).offset_0x7c);
            if (iVar4 == -1) {
              puVar10 = (undefined8 *)0x0;
            }
            else {
              puVar10 = (this->seTable_data).offset_0x0 + (longlong)iVar4 * 0xbb;
            }
            if ((*(byte *)(puVar10 + 0x49) & 8) != 0) {
              uVar3 = (this->seTable_data).offset_0x8c;
              uVar8 = uVar3 & 0xfffffffb;
              if ((int)uVar11 < 1) {
                uVar8 = uVar3;
              }
              uVar3 = uVar8 & 0xfffffff7;
              if (uVar9 - 1 <= uVar11) {
                uVar3 = uVar8;
              }
              FUN_140341b30(puVar10,uVar3,bVar2);
              *(byte *)((longlong)puVar10 + 0x249) = *(byte *)((longlong)puVar10 + 0x249) | 4;
            }
            uVar9 = *(uint *)((longlong)&(this->seTable_data).offset_0x40 + 4);
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar9);
        }
      }
    }
    if (((this->seWidget_data).offset_0x239 & 0x10) != 0) {
      DAT_140eb2658._0_2_ = DAT_140eb2668;
      DAT_140eb2658._2_2_ = DAT_140eb266a;
      DAT_140eb2658._4_2_ = DAT_140eb266c;
      DAT_140eb2658._6_2_ = DAT_140eb266e;
    }
  }
  return;
}



