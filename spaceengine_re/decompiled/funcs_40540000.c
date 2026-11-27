/* SpaceEngine decompilation, addresses 0x140540000-0x14054ffff */

/* 1405400c0  FUN_1405400c0  size=346 */

/* [analysis] engine; 346 bytes, 76 instrs, 6 branches; callers: 3, callees: 1 */

undefined8 FUN_1405400c0(longlong param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  double extraout_XMM0_Qa;
  undefined1 auVar6 [16];
  float fVar7;
  double dVar8;
  double dVar9;
  
  iVar3 = *(int *)(param_1 + 0xe4);
  if ((-1 < iVar3) && (iVar3 < *(int *)(param_1 + 0xd8))) {
    lVar4 = *(longlong *)(param_1 + 0x11c);
    dVar9 = *(double *)(param_1 + 0x60);
    dVar1 = *(double *)(param_1 + 0x68);
    dVar2 = *(double *)(param_1 + 0x70);
    dVar8 = dVar1 * *(double *)(lVar4 + 0x110) + dVar9 * *(double *)(lVar4 + 0xf8) +
            dVar2 * *(double *)(lVar4 + 0x128) + *(double *)(lVar4 + 0xb0);
    dVar5 = dVar1 * *(double *)(lVar4 + 0x118) + dVar9 * *(double *)(lVar4 + 0x100) +
            dVar2 * *(double *)(lVar4 + 0x130) + *(double *)(lVar4 + 0xb8);
    dVar9 = dVar1 * *(double *)(lVar4 + 0x120) + dVar9 * *(double *)(lVar4 + 0x108) +
            dVar2 * *(double *)(lVar4 + 0x138) + *(double *)(lVar4 + 0xc0);
    dVar9 = dVar5 * dVar5 + dVar8 * dVar8 + dVar9 * dVar9;
    if (dVar9 < 0.0) {
      FUN_14014eb10();
      dVar9 = extraout_XMM0_Qa;
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar9;
      auVar6 = sqrtpd(ZEXT816(0),auVar6);
      dVar9 = auVar6._0_8_;
    }
    fVar7 = (float)(dVar9 - *(double *)(param_1 + 0x90));
    if ((fVar7 <= 0.0) ||
       (fVar7 * DAT_14075f808 * fVar7 <
        DAT_14080b57c * *(float *)((longlong)iVar3 * 0x3c + *(longlong *)(param_1 + 0xdc)))) {
      return 1;
    }
  }
  return 0;
}



/* 140540220  FUN_140540220  size=398 */

/* [analysis] engine; 398 bytes, 88 instrs, 5 branches; callers: 3, callees: 1 */

bool FUN_140540220(longlong param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  longlong lVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  
  lVar5 = *(longlong *)(param_1 + 0x11c);
  dVar2 = *(double *)(param_1 + 0x60);
  dVar3 = *(double *)(param_1 + 0x70);
  dVar4 = *(double *)(param_1 + 0x68);
  dVar8 = dVar4 * *(double *)(lVar5 + 0x110) + dVar2 * *(double *)(lVar5 + 0xf8) +
          dVar3 * *(double *)(lVar5 + 0x128) + *(double *)(lVar5 + 0xb0);
  dVar7 = dVar4 * *(double *)(lVar5 + 0x118) + dVar2 * *(double *)(lVar5 + 0x100) +
          dVar3 * *(double *)(lVar5 + 0x130) + *(double *)(lVar5 + 0xb8);
  dVar3 = dVar4 * *(double *)(lVar5 + 0x120) + dVar2 * *(double *)(lVar5 + 0x108) +
          dVar3 * *(double *)(lVar5 + 0x138) + *(double *)(lVar5 + 0xc0);
  dVar2 = *(double *)(param_1 + 0x90);
  fVar6 = (float)(dVar7 * dVar7 + dVar8 * dVar8 + dVar3 * dVar3);
  if ((double)fVar6 <= dVar2 * dVar2) {
    return true;
  }
  if (fVar6 < 0.0) {
    fVar6 = (float)FUN_1405eeca0(fVar6);
  }
  else {
    fVar6 = SQRT(fVar6);
  }
  if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
    fVar1 = *(float *)(*(longlong *)
                        (DAT_140808428 +
                        (ulonglong)*(ushort *)(*(longlong *)(lVar5 + 0x68) + 10) * 8) + 8 +
                      (longlong)*(int *)(param_1 + 0x9c) * 0x10);
  }
  else {
    fVar1 = *(float *)(DAT_140808420 + 8 + (longlong)*(int *)(param_1 + 0x9c) * 0x10);
  }
  return (float)((double)fVar6 - dVar2) * DAT_14075f808 * (float)((double)fVar6 - dVar2) <
         DAT_14080b57c * fVar1;
}



/* 1405403c0  FUN_1405403c0  size=580 */

/* [analysis] engine; 580 bytes, 120 instrs, 10 branches; callers: 3, callees: 2 */

bool FUN_1405403c0(longlong param_1)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  double dVar5;
  float fVar6;
  undefined1 uVar7;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  
  fVar6 = DAT_14075f6f4;
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    lVar3 = *(longlong *)(param_1 + 0x11c);
    dVar10 = *(double *)(param_1 + 0x60);
    dVar1 = *(double *)(param_1 + 0x68);
    dVar2 = *(double *)(param_1 + 0x70);
    dVar9 = dVar1 * *(double *)(lVar3 + 0x110) + dVar10 * *(double *)(lVar3 + 0xf8) +
            dVar2 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 200);
    dVar5 = dVar1 * *(double *)(lVar3 + 0x118) + dVar10 * *(double *)(lVar3 + 0x100) +
            dVar2 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xd0);
    dVar10 = dVar1 * *(double *)(lVar3 + 0x120) + dVar10 * *(double *)(lVar3 + 0x108) +
             dVar2 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xd8);
    dVar10 = dVar5 * dVar5 + dVar9 * dVar9 + dVar10 * dVar10;
    if (dVar10 < 0.0) {
      FUN_14014eb10();
      dVar10 = extraout_XMM0_Qa;
    }
    else {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = dVar10;
      auVar8 = sqrtpd(ZEXT816(0),auVar8);
      dVar10 = auVar8._0_8_;
    }
    return dVar10 <= DAT_1419efaf8 + *(double *)(param_1 + 0x90);
  }
  if (0.01 < DAT_14075f6f4) {
    lVar3 = *(longlong *)(param_1 + 0x11c);
    dVar10 = *(double *)(param_1 + 0x60);
    dVar1 = *(double *)(param_1 + 0x68);
    dVar2 = *(double *)(param_1 + 0x70);
    dVar9 = dVar1 * *(double *)(lVar3 + 0x110) + dVar10 * *(double *)(lVar3 + 0xf8) +
            dVar2 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 0xb0);
    dVar5 = dVar1 * *(double *)(lVar3 + 0x118) + dVar10 * *(double *)(lVar3 + 0x100) +
            dVar2 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xb8);
    dVar10 = dVar1 * *(double *)(lVar3 + 0x120) + dVar10 * *(double *)(lVar3 + 0x108) +
             dVar2 * *(double *)(lVar3 + 0x138) + *(double *)(lVar3 + 0xc0);
    dVar10 = dVar5 * dVar5 + dVar9 * dVar9 + dVar10 * dVar10;
    if (dVar10 < 0.0) {
      FUN_14014eb10();
      dVar10 = extraout_XMM0_Qa_00;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar10;
      auVar8 = sqrtpd(ZEXT816(0),auVar4);
      dVar10 = auVar8._0_8_;
    }
    if ((float)(dVar10 + *(double *)(param_1 + 0x90)) < fVar6) {
      return false;
    }
  }
  uVar7 = FUN_140575070(&DAT_1419d5550,param_1 + 0x60,param_1 + 0x78);
  return (bool)uVar7;
}



/* 140540610  FUN_140540610  size=101 */

/* [analysis] engine; 101 bytes, 26 instrs, 2 branches; callers: 0, callees: 2 */

longlong FUN_140540610(longlong param_1,undefined8 param_2)

{
  FUN_140540b40();
  if ((*(byte *)(param_1 + 0xbc) & 1) != 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0xcc) & 0x7ffffff) == 0) {
    FUN_14053a170(&DAT_1419c0dd0,param_1,param_2);
  }
  return param_1 + 0xc4;
}



/* 140540730  FUN_140540730  size=177 */

/* [analysis] engine; 177 bytes, 37 instrs, 2 branches; text: "SC %i-%i-%I64d" "S %i-%i-%I64d";
   callers: 0, callees: 2 */

undefined8 * FUN_140540730(longlong param_1,undefined8 *param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  
  pwVar2 = L"SC %i-%i-%I64d";
  if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
    pwVar2 = L"S %i-%i-%I64d";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,
                *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                *(undefined8 *)(param_1 + 0xa0));
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1405407f0  FUN_1405407f0  size=176 */

/* [analysis] engine; 176 bytes, 39 instrs, 2 branches; text: "SC %i-%i-%I64d" "S %i-%i-%I64d";
   callers: 4, callees: 2 */

undefined8 * FUN_1405407f0(longlong param_1,undefined8 *param_2)

{
  void *pvVar1;
  char *pcVar2;
  longlong lVar3;
  
  pcVar2 = "SC %i-%i-%I64d";
  if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
    pcVar2 = "S %i-%i-%I64d";
  }
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,pcVar2,
                *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                *(undefined8 *)(param_1 + 0xa0));
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar3 = -1;
  param_2[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar3) != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 1405408b0  FUN_1405408b0  size=50 */

/* [analysis] engine; 50 bytes, 17 instrs, 2 branches; callers: 2, callees: 0 */

ulonglong FUN_1405408b0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = (longlong)*(int *)(param_1 + 0xd8) * 0x3c;
  if (uVar1 == 0) {
    return 0;
  }
  uVar2 = uVar1 % (ulonglong)DAT_140e63050;
  if (uVar2 == 0) {
    return uVar1 & 0xffffffff;
  }
  return (DAT_140e63050 - uVar2) + uVar1;
}



/* 140540910  FUN_140540910  size=326 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 326 bytes, 66 instrs, 7 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; callers: 4, callees: 2 */

void FUN_140540910(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 0xcc) & 1) != 0) {
    *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) & 0xf8000010;
    *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) | 0x10;
    uVar2 = (longlong)*(int *)(param_1 + 0xd8) * 0x3c;
    if (uVar2 != 0) {
      uVar1 = uVar2 % (ulonglong)DAT_140e63050;
      if (uVar1 != 0) {
        uVar2 = uVar2 + (DAT_140e63050 - uVar1);
      }
    }
    uVar3 = *(int *)(param_1 + 0xd8) * 0x18;
    if ((uVar3 != 0) || ((int)uVar2 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e98);
      DAT_1419c0df0 = DAT_1419c0df0 + -1;
      _DAT_1419c0dd0 = _DAT_1419c0dd0 - (ulonglong)uVar3;
      _DAT_1419c0dd8 = _DAT_1419c0dd8 - (uVar2 & 0xffffffff);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e98);
      FUN_14030bb00();
    }
    DAT_1419c0e80 = DAT_1419c0e80 - *(int *)(param_1 + 0xd8);
    if (*(longlong *)(param_1 + 0xdc) != 0) {
      thunk_FUN_14014aa00();
      *(undefined8 *)(param_1 + 0xdc) = 0;
    }
  }
  FUN_140335eb0(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if (*(longlong *)(param_1 + 0xc4) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_1 + 0xc4) = 0;
  }
  *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) & 0xc8000000;
  *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) | 0x8000000;
  *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) & 0xfe;
  *(undefined8 *)(param_1 + 0xa0) = 0xffffffffffffffff;
  return;
}



/* 140540a60  FUN_140540a60  size=210 */

/* [analysis] engine; 210 bytes, 41 instrs, 9 branches; callers: 4, callees: 0 */

void FUN_140540a60(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  do {
    *(undefined4 *)(param_1 + 0x17) = DAT_140855110;
    if (DAT_1419c0e2c != param_1) {
      lVar1 = *(longlong *)((longlong)param_1 + 0x124);
      lVar2 = *(longlong *)((longlong)param_1 + 300);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419c0e34 = 0;
          DAT_1419c0e2c = (longlong *)0x0;
        }
        else {
          *(undefined8 *)(lVar2 + 0x124) = 0;
          DAT_1419c0e34 = *(undefined8 *)((longlong)param_1 + 300);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 300) = 0;
        DAT_1419c0e2c = *(longlong **)((longlong)param_1 + 0x124);
      }
      else {
        *(longlong *)(lVar1 + 300) = lVar2;
        *(undefined8 *)(*(longlong *)((longlong)param_1 + 300) + 0x124) =
             *(undefined8 *)((longlong)param_1 + 0x124);
      }
      *(undefined8 *)((longlong)param_1 + 300) = 0;
      *(longlong **)((longlong)param_1 + 0x124) = DAT_1419c0e2c;
      if (DAT_1419c0e2c != (longlong *)0x0) {
        *(longlong **)((longlong)DAT_1419c0e2c + 300) = param_1;
        DAT_1419c0e2c = param_1;
      }
    }
    param_1 = (longlong *)*param_1;
  } while (param_1 != (longlong *)0x0);
  return;
}



/* 140540b40  FUN_140540b40  size=259 */

/* [analysis] win32-platform; 259 bytes, 53 instrs, 9 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 0 */

void FUN_140540b40(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  do {
    *(undefined4 *)(param_1 + 0x17) = DAT_140855110;
    if (DAT_1419c0e2c != param_1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
      lVar1 = *(longlong *)((longlong)param_1 + 0x124);
      lVar2 = *(longlong *)((longlong)param_1 + 300);
      if (lVar1 == 0) {
        if (lVar2 == 0) {
          DAT_1419c0e34 = 0;
          DAT_1419c0e2c = (longlong *)0x0;
        }
        else {
          *(undefined8 *)(lVar2 + 0x124) = 0;
          DAT_1419c0e34 = *(undefined8 *)((longlong)param_1 + 300);
        }
      }
      else if (lVar2 == 0) {
        *(undefined8 *)(lVar1 + 300) = 0;
        DAT_1419c0e2c = *(longlong **)((longlong)param_1 + 0x124);
      }
      else {
        *(longlong *)(lVar1 + 300) = lVar2;
        *(undefined8 *)(*(longlong *)((longlong)param_1 + 300) + 0x124) =
             *(undefined8 *)((longlong)param_1 + 0x124);
      }
      *(undefined8 *)((longlong)param_1 + 300) = 0;
      *(longlong **)((longlong)param_1 + 0x124) = DAT_1419c0e2c;
      if (DAT_1419c0e2c != (longlong *)0x0) {
        *(longlong **)((longlong)DAT_1419c0e2c + 300) = param_1;
        DAT_1419c0e2c = param_1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    }
    param_1 = (longlong *)*param_1;
  } while (param_1 != (longlong *)0x0);
  return;
}



/* 140540ce0  FUN_140540ce0  size=278 */

/* [analysis] engine; 278 bytes, 77 instrs, 15 branches; callers: 0, callees: 0 */

void FUN_140540ce0(longlong param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((param_2 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x3c) != 0)) {
    (*DAT_140801fe0)(0x8892);
    lVar3 = (*DAT_140804ec0)(0x8892,(longlong)param_2 * 0x18,0x18,2);
    if (lVar3 != 0) {
      lVar4 = (longlong)param_2 * 0x3c;
      *(undefined4 *)(lVar3 + 0xc) = *(undefined4 *)(lVar4 + *(longlong *)(param_1 + 0x18));
      *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(lVar4 + 0x2c + *(longlong *)(param_1 + 0x18));
      fVar1 = *param_3;
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          uVar2 = (undefined1)(int)(fVar1 * 255.0);
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0xff;
      }
      *(undefined1 *)(lVar3 + 0x14) = uVar2;
      fVar1 = param_3[1];
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          uVar2 = (undefined1)(int)(fVar1 * 255.0);
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0xff;
      }
      *(undefined1 *)(lVar3 + 0x15) = uVar2;
      fVar1 = param_3[2];
      if (fVar1 < 1.0) {
        if (0.0 <= fVar1) {
          uVar2 = (undefined1)(int)(fVar1 * 255.0);
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0xff;
      }
      *(undefined1 *)(lVar3 + 0x16) = uVar2;
    }
    (*DAT_140802180)(0x8892);
  }
  return;
}



/* 140540e40  FUN_140540e40  size=296 */

/* [analysis] engine; 296 bytes, 80 instrs, 4 branches; text: "seStarBlock::InitParticles(): Unable
   to map the vertex buffer "; callers: 4, callees: 2 */

undefined8 FUN_140540e40(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  longlong lVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 1) {
    return 0;
  }
  *(int *)(param_1 + 0x44) = iVar6;
  *(int *)(param_1 + 0x48) = iVar6;
  *(int *)(param_1 + 0x30) = iVar6 * 0x18;
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x3c));
  (*DAT_140802000)(0x8892,*(undefined4 *)(param_1 + 0x30),0,0x88e4);
  lVar3 = (*DAT_140802168)(0x8892,0x88b9);
  if (lVar3 == 0) {
    FUN_14029dca0("seStarBlock::InitParticles(): Unable to map the vertex buffer\n");
    return 0;
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    puVar5 = (undefined4 *)(lVar3 + 8);
    lVar7 = 0;
    do {
      puVar4 = (undefined4 *)(*(longlong *)(param_1 + 0x18) + lVar7);
      uVar1 = puVar4[0xd];
      uVar2 = puVar4[0xe];
      puVar5[-2] = puVar4[0xc];
      puVar5[-1] = uVar1;
      *puVar5 = uVar2;
      puVar5[1] = *puVar4;
      puVar5[2] = puVar4[0xb];
      FUN_1401dd5a0(puVar4,(longlong)iVar6 * 0x18 + 0x14 + lVar3);
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 6;
      lVar7 = lVar7 + 0x3c;
    } while (iVar6 < *(int *)(param_1 + 0x14));
  }
  (*DAT_140802180)(0x8892);
  return 1;
}



/* 140540fc0  sePartVBO::~sePartVBO  size=64 */

/* [analysis] engine; 64 bytes, 20 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void __thiscall sePartVBO::~sePartVBO(sePartVBO *this)

{
  if ((this->sePartVBO_data).offset_0x10 != (void *)0x0) {
    thunk_FUN_14014aa00();
  }
  (this->sePartVBO_data).offset_0x20 = &vftable.deleting_destructor;
  FUN_140335eb0();
  if (this->vftablePtr != (sePartVBO_vftable *)0x0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 140541060  FUN_140541060  size=395 */

/* [analysis] engine; 395 bytes, 84 instrs, 7 branches; text: "Printing star histogram to the log"
   "% 6d  in range [%g - %g] " "Starting star histogram collection"; callers: 0, callees: 3 */

void FUN_140541060(void)

{
  uint uVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar1 = 0;
  if (DAT_1407fb438 != '\0') {
    if (0.0 < DAT_1407f404c) {
      local_18 = 0;
      local_10 = 0;
      local_28 = 0;
      uStack_20 = 0;
      FUN_14001f2d0(&local_28,L"Printing star histogram to the log",0x22);
      FUN_1404351e0(&DAT_1407f4010,&local_28);
    }
    FUN_14029dac0("==================================\nHistogram plot:\n");
    if (DAT_1407fb3e0 != 0) {
      lVar2 = 0;
      do {
        FUN_14029dac0("% 6d  in range [%g - %g]\n",*(undefined4 *)(lVar2 + 8 + DAT_1407fb3e8),
                      (double)*(int *)(lVar2 + DAT_1407fb3e8),
                      (double)*(int *)(lVar2 + 4 + DAT_1407fb3e8));
        uVar1 = uVar1 + 1;
        lVar2 = lVar2 + 0xc;
      } while (uVar1 < DAT_1407fb3e0);
    }
    FUN_14029dac0("% 6d  out of range\n==================================\n",DAT_1407fb408);
    DAT_1407fb438 = DAT_1407fb438 == '\0';
    return;
  }
  if (0.0 < DAT_1407f404c) {
    local_18 = 0;
    local_10 = 0;
    local_28 = 0;
    uStack_20 = 0;
    FUN_14001f2d0(&local_28,L"Starting star histogram collection",0x22);
    FUN_1404351e0(&DAT_1407f4010,&local_28);
  }
  uVar1 = 0;
  DAT_1407fb408 = 0;
  if (DAT_1407fb3e0 == 0) {
    DAT_1407fb438 = DAT_1407fb438 == '\0';
    return;
  }
  lVar2 = 0;
  do {
    uVar1 = uVar1 + 1;
    *(undefined4 *)(lVar2 + 8 + DAT_1407fb3e8) = 0;
    lVar2 = lVar2 + 0xc;
  } while (uVar1 < DAT_1407fb3e0);
  DAT_1407fb438 = DAT_1407fb438 == '\0';
  return;
}



/* 140541250  FUN_140541250  size=370 */

/* [analysis] engine; 370 bytes, 91 instrs, 18 branches; callers: 0, callees: 0 */

void FUN_140541250(longlong param_1,longlong param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (*(int *)(param_1 + 0xe8) != -1) {
    iVar3 = *(int *)(param_2 + 0x28);
    if (iVar3 < *(int *)(param_1 + 0xd8)) {
      fVar2 = *(float *)((longlong)iVar3 * 0x3c + 0x2c + *(longlong *)(param_1 + 0xdc));
      pfVar1 = (float *)((longlong)*(int *)(param_1 + 0xe8) * 0x3c + 0x2c +
                        *(longlong *)(param_1 + 0xdc));
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        *(int *)(param_1 + 0xe8) = iVar3;
      }
    }
  }
  iVar3 = *(int *)(param_2 + 0x28);
  if ((iVar3 < *(int *)(param_1 + 0xd8)) && (*(int *)(param_1 + 0x100) != 0)) {
    (*DAT_140801fe0)(0x8892);
    lVar5 = (*DAT_140804ec0)(0x8892,(longlong)iVar3 * 0x18,0x18,2);
    if (lVar5 != 0) {
      lVar6 = (longlong)iVar3 * 0x3c;
      *(undefined4 *)(lVar5 + 0xc) = *(undefined4 *)(lVar6 + *(longlong *)(param_1 + 0xdc));
      *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(lVar6 + 0x2c + *(longlong *)(param_1 + 0xdc));
      fVar2 = *(float *)(param_2 + 0x88);
      if (fVar2 < 1.0) {
        if (0.0 <= fVar2) {
          uVar4 = (undefined1)(int)(fVar2 * 255.0);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0xff;
      }
      *(undefined1 *)(lVar5 + 0x14) = uVar4;
      fVar2 = *(float *)(param_2 + 0x8c);
      if (fVar2 < 1.0) {
        if (0.0 <= fVar2) {
          uVar4 = (undefined1)(int)(fVar2 * 255.0);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0xff;
      }
      *(undefined1 *)(lVar5 + 0x15) = uVar4;
      fVar2 = *(float *)(param_2 + 0x90);
      if (fVar2 < 1.0) {
        if (0.0 <= fVar2) {
          uVar4 = (undefined1)(int)(fVar2 * 255.0);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0xff;
      }
      *(undefined1 *)(lVar5 + 0x16) = uVar4;
    }
    (*DAT_140802180)(0x8892);
  }
  *(uint *)(param_2 + 0x198) = *(uint *)(param_2 + 0x198) & 0xfffffffe;
  return;
}



/* 1405413d0  FUN_1405413d0  size=2061 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 2061 bytes, 433 instrs, 86 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 13, callees: 2 */

undefined8 FUN_1405413d0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = *(uint *)(param_1 + 0xcc);
  if (((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 4) == 0)) {
    if ((uVar1 >> 0xe & 1) != 0) {
      return 1;
    }
    cVar5 = FUN_1405d2f90(param_1 + 0xc4);
    if ((cVar5 == '\0') && ((*(byte *)(param_1 + 0xcc) & 1) == 0)) {
      return 1;
    }
  }
  iVar7 = 0;
  if ((*(longlong *)(param_1 + 8) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = 1;
  }
  if ((*(longlong *)(param_1 + 0x10) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x18) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x20) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x28) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x30) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x38) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((*(longlong *)(param_1 + 0x40) == 0) || (iVar6 = FUN_1405413d0(), iVar6 == 0)) {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 != 8) {
    return 2;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x30);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x40);
  if (lVar2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    lVar3 = *(longlong *)(lVar2 + 0x124);
    lVar4 = *(longlong *)(lVar2 + 300);
    if (lVar3 == 0) {
      if (lVar4 == 0) {
        DAT_1419c0e34 = 0;
        DAT_1419c0e2c = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x124) = 0;
        DAT_1419c0e34 = *(undefined8 *)(lVar2 + 300);
      }
    }
    else if (lVar4 == 0) {
      *(undefined8 *)(lVar3 + 300) = 0;
      DAT_1419c0e2c = *(undefined8 *)(lVar2 + 0x124);
    }
    else {
      *(longlong *)(lVar3 + 300) = lVar4;
      *(undefined8 *)(*(longlong *)(lVar2 + 300) + 0x124) = *(undefined8 *)(lVar2 + 0x124);
    }
    *(longlong *)(lVar2 + 0x134) = DAT_1419c0e24;
    DAT_1419c0e24 = lVar2;
    if (DAT_1419c0e78 != (code *)0x0) {
      (*DAT_1419c0e78)(lVar2);
    }
    _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
    DAT_1419c0dfc = DAT_1419c0dfc + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  FUN_140540910(param_1);
  return 0;
}



/* 140541bf0  FUN_140541bf0  size=527 */

/* [analysis] engine; 527 bytes, 125 instrs, 16 branches; callers: 2, callees: 5 */

void FUN_140541bf0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  *(undefined8 *)(param_1 + 0x11c) = param_2;
  FUN_140540a60();
  cVar1 = FUN_140540220(param_1);
  if (cVar1 != '\0') {
    FUN_14053f080(param_1);
    if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
      iVar4 = 9 - (uint)*(ushort *)(*(longlong *)(param_1 + 0x50) + 10);
    }
    else {
      iVar4 = (*(int *)(*(longlong *)(param_1 + 0x58) + 0x4c) << 4) >> 0x1c;
      if ((iVar4 == 3) || (iVar4 == 4)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 5;
      }
    }
    iVar2 = DAT_140762a88;
    if (iVar4 < DAT_140762a88) {
      iVar2 = iVar4;
    }
    if (*(int *)(param_1 + 0x9c) < iVar2 + -1) {
      puVar6 = (undefined8 *)(param_1 + 8);
      if (*(longlong *)(param_1 + 8) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *puVar6 = uVar3;
        FUN_140543c70(uVar3,param_1,0);
      }
      if (*(longlong *)(param_1 + 0x10) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *(undefined8 *)(param_1 + 0x10) = uVar3;
        FUN_140543c70(uVar3,param_1,1);
      }
      if (*(longlong *)(param_1 + 0x18) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *(undefined8 *)(param_1 + 0x18) = uVar3;
        FUN_140543c70(uVar3,param_1,2);
      }
      if (*(longlong *)(param_1 + 0x20) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *(undefined8 *)(param_1 + 0x20) = uVar3;
        FUN_140543c70(uVar3,param_1,3);
      }
      if (*(longlong *)(param_1 + 0x28) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *(undefined8 *)(param_1 + 0x28) = uVar3;
        FUN_140543c70(uVar3,param_1,4);
      }
      if (*(longlong *)(param_1 + 0x30) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *(undefined8 *)(param_1 + 0x30) = uVar3;
        FUN_140543c70(uVar3,param_1,5);
      }
      if (*(longlong *)(param_1 + 0x38) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *(undefined8 *)(param_1 + 0x38) = uVar3;
        FUN_140543c70(uVar3,param_1,6);
      }
      if (*(longlong *)(param_1 + 0x40) == 0) {
        uVar3 = FUN_14005ec50(&DAT_1419c0df8);
        *(undefined8 *)(param_1 + 0x40) = uVar3;
        FUN_140543c70(uVar3,param_1,7);
      }
      lVar5 = 8;
      do {
        FUN_140541bf0(*puVar6,*(undefined8 *)(param_1 + 0x11c));
        puVar6 = puVar6 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  DAT_1419c0e90 = DAT_1419c0e90 + 1;
  return;
}



/* 140541e10  FUN_140541e10  size=7427 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 7427 bytes, 1356 instrs, 67 branches; api: glBlendFunc
   (OPENGL32.DLL), glDrawArrays (OPENGL32.DLL); text: "seShader::Unbind"
   "StarNodeRenderList::Render"; callers: 1, callees: 10 */

void FUN_140541e10(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  undefined8 *puVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  double *pdVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_378 [32];
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  uint *local_348;
  undefined8 local_340;
  float local_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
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
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  float local_2e8;
  float fStack_2e4;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  float fStack_2d0;
  float fStack_2cc;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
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
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  undefined8 uStack_170;
  undefined8 local_168;
  float fStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_378;
  if ((int)DAT_1407fb444 != 0) {
    iVar18 = 0;
    iVar19 = 0;
    if (0 < (int)DAT_1407fb444) {
      lVar17 = 0;
      do {
        FUN_14053fc60(*(undefined8 *)
                       (CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_) + 8 + lVar17),param_2);
        iVar19 = iVar19 + 1;
        lVar17 = lVar17 + 0x160;
      } while (iVar19 < (int)DAT_1407fb444);
    }
    iVar19 = 0;
    glBlendFunc(1);
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      piVar10 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar10 = DAT_1419fa0e0;
      }
      if ((*piVar10 == 0) && (cVar6 = FUN_1405d2f90(&DAT_1407fa4f0), cVar6 != '\0')) {
        local_198 = DAT_14080b5ac * DAT_14075f7f0;
        pfVar8 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar8 = DAT_1419bc950;
        }
        fStack_190 = DAT_14075f6e8;
        fStack_18c = 50.0;
        fStack_184 = 1.0 / *pfVar8;
        fStack_194 = DAT_14075f808;
        local_188 = (float)DAT_1419d5a68;
        fStack_180 = DAT_1419d5abc;
        local_178 = DAT_1408298cc;
        uStack_170 = *(undefined8 *)(DAT_14080b510 + 0x3568);
        local_168 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        fStack_17c = DAT_140829598;
        fStack_160 = *(float *)(DAT_14080b510 + 0x3578);
        local_208 = _DAT_1419d5280;
        uStack_200 = uRam00000001419d5288;
        local_1f8 = _DAT_1419d5290;
        uStack_1f0 = uRam00000001419d5298;
        fStack_174 = DAT_14082c208;
        fStack_15c = *(float *)(DAT_14080b510 + 0x357c);
        local_1e8 = _DAT_1419d52a0;
        uStack_1e0 = uRam00000001419d52a8;
        local_1d8 = _DAT_1419d52b0;
        uStack_1d0 = uRam00000001419d52b8;
        local_148 = _DAT_1419d5290;
        uStack_140 = uRam00000001419d5298;
        local_158 = _DAT_1419d5280;
        uStack_150 = uRam00000001419d5288;
        local_128 = _DAT_1419d52b0;
        uStack_120 = uRam00000001419d52b8;
        local_138 = _DAT_1419d52a0;
        uStack_130 = uRam00000001419d52a8;
        (*DAT_1408026a0)(DAT_1407fa4b0);
        iVar20 = 0;
        if (0 < (int)DAT_1407fb444) {
          lVar17 = 0;
          iVar12 = (int)DAT_1407fb444;
          do {
            lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
            if ((*(byte *)(*(longlong *)(lVar17 + 8 + lVar1) + 0xc0) & 0x20) != 0) {
              local_118 = (float)*(double *)(lVar17 + 0x10 + lVar1);
              local_108 = (float)*(double *)(lVar17 + 0x30 + lVar1);
              local_f8 = (float)*(double *)(lVar17 + 0x50 + lVar1);
              local_e8 = (float)*(double *)(lVar17 + 0x70 + lVar1);
              fStack_114 = (float)*(double *)(lVar17 + 0x18 + lVar1);
              fStack_104 = (float)*(double *)(lVar17 + 0x38 + lVar1);
              fStack_f4 = (float)*(double *)(lVar17 + 0x58 + lVar1);
              fStack_e4 = (float)*(double *)(lVar17 + 0x78 + lVar1);
              fStack_110 = (float)*(double *)(lVar17 + 0x20 + lVar1);
              fStack_100 = (float)*(double *)(lVar17 + 0x40 + lVar1);
              fStack_f0 = (float)*(double *)(lVar17 + 0x60 + lVar1);
              fStack_e0 = (float)*(double *)(lVar17 + 0x80 + lVar1);
              fStack_10c = (float)*(double *)(lVar17 + 0x28 + lVar1);
              fStack_fc = (float)*(double *)(lVar17 + 0x48 + lVar1);
              fStack_ec = (float)*(double *)(lVar17 + 0x68 + lVar1);
              fStack_dc = (float)*(double *)(lVar17 + 0x88 + lVar1);
              local_208 = CONCAT44(fStack_114,local_118);
              uStack_200 = CONCAT44(fStack_10c,fStack_110);
              local_1f8 = CONCAT44(fStack_104,local_108);
              uStack_1f0 = CONCAT44(fStack_fc,fStack_100);
              local_1e8 = CONCAT44(fStack_f4,local_f8);
              uStack_1e0 = CONCAT44(fStack_ec,fStack_f0);
              local_1d8 = CONCAT44(fStack_e4,local_e8);
              uStack_1d0 = CONCAT44(fStack_dc,fStack_e0);
              puVar7 = (undefined8 *)FUN_140195db0(fStack_114,0xf0,0);
              *puVar7 = CONCAT44(fStack_1c4,local_1c8);
              puVar7[1] = CONCAT44(fStack_1bc,fStack_1c0);
              puVar7[2] = CONCAT44(fStack_1b4,local_1b8);
              puVar7[3] = CONCAT44(fStack_1ac,fStack_1b0);
              puVar7[4] = local_1a8;
              puVar7[5] = uStack_1a0;
              puVar7[6] = CONCAT44(fStack_194,local_198);
              puVar7[7] = CONCAT44(fStack_18c,fStack_190);
              puVar7[8] = CONCAT44(fStack_184,local_188);
              puVar7[9] = CONCAT44(fStack_17c,fStack_180);
              puVar7[10] = CONCAT44(fStack_174,local_178);
              puVar7[0xb] = uStack_170;
              puVar7[0xc] = local_168;
              puVar7[0xd] = CONCAT44(fStack_15c,fStack_160);
              puVar7[0xe] = local_158;
              puVar7[0xf] = uStack_150;
              puVar7[0x10] = local_148;
              puVar7[0x11] = uStack_140;
              puVar7[0x12] = local_138;
              puVar7[0x13] = uStack_130;
              puVar7[0x14] = local_128;
              puVar7[0x15] = uStack_120;
              puVar7[0x16] = CONCAT44(fStack_114,local_118);
              puVar7[0x17] = CONCAT44(fStack_10c,fStack_110);
              puVar7[0x18] = CONCAT44(fStack_104,local_108);
              puVar7[0x19] = CONCAT44(fStack_fc,fStack_100);
              *(float *)(puVar7 + 0x1a) = local_f8;
              *(float *)((longlong)puVar7 + 0xd4) = fStack_f4;
              *(float *)(puVar7 + 0x1b) = fStack_f0;
              *(float *)((longlong)puVar7 + 0xdc) = fStack_ec;
              *(float *)(puVar7 + 0x1c) = local_e8;
              *(float *)((longlong)puVar7 + 0xe4) = fStack_e4;
              *(float *)(puVar7 + 0x1d) = fStack_e0;
              *(float *)((longlong)puVar7 + 0xec) = fStack_dc;
              lVar16 = *(longlong *)(lVar17 + 8 + lVar1);
              if (*(int *)(lVar16 + 0x10c) != 0) {
                (*DAT_1408011f8)(*(undefined4 *)(lVar16 + 0xfc));
                glDrawArrays(0,0);
              }
              iVar19 = iVar19 + *(int *)(*(longlong *)(lVar17 + 8 + lVar1) + 0x10c);
              iVar12 = (int)DAT_1407fb444;
            }
            iVar20 = iVar20 + 1;
            lVar17 = lVar17 + 0x160;
          } while (iVar20 < iVar12);
        }
        if ((DAT_1407fa4c0 & 4) != 0) {
          DAT_1407fa4c0 = DAT_1407fa4c0 & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((DAT_1407fa4c0 & 0x10) != 0) {
          lVar17 = FUN_1402d2860(&DAT_1407fa4b0);
          if (lVar17 != DAT_1407fa4e8) {
            DAT_1407fa4e8 = lVar17;
            FUN_1402cc690(&DAT_1407fa4b0);
            DAT_1407fa4f8 = DAT_1407fa4f8 & 0xf8000008 | 8;
            FUN_1402cd450(&DAT_1407fa4b0);
          }
          DAT_1407fa4c0 = DAT_1407fa4c0 & 0xffffffef;
        }
      }
      piVar10 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar10 = DAT_1419fa0e0;
      }
      if ((*piVar10 == 1) || (DAT_140807c3c != '\0')) {
        local_348 = (uint *)&DAT_1407fa608;
        puVar21 = &DAT_1407fa5c0;
      }
      else {
        local_348 = &DAT_1407fa718;
        puVar21 = &DAT_1407fa6d0;
      }
      piVar10 = &DAT_1419fa0e8;
      if (DAT_1419fa0e0 != (int *)0x0) {
        piVar10 = DAT_1419fa0e0;
      }
      if ((*piVar10 != 0) && (cVar6 = FUN_1405d2f90(puVar21 + 0x10), cVar6 != '\0')) {
        local_308 = DAT_14080b5ac * DAT_14075f7f0;
        pfVar8 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar8 = DAT_1419bc950;
        }
        fStack_2fc = 50.0;
        fStack_304 = DAT_14075f808;
        fStack_300 = DAT_14075f6e8;
        local_2e8 = DAT_1408298cc;
        uStack_2e0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
        local_2d8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        uStack_2f0 = CONCAT44(DAT_140829598,DAT_1419d5abc);
        fStack_2d0 = *(float *)(DAT_14080b510 + 0x3578);
        local_208 = _DAT_1419d5280;
        uStack_200 = uRam00000001419d5288;
        local_1f8 = _DAT_1419d5290;
        uStack_1f0 = uRam00000001419d5298;
        local_1e8 = _DAT_1419d52a0;
        uVar2 = local_1e8;
        uStack_1e0 = uRam00000001419d52a8;
        uVar3 = uStack_1e0;
        fStack_2e4 = DAT_14082c208;
        fStack_2cc = *(float *)(DAT_14080b510 + 0x357c);
        local_1d8 = _DAT_1419d52b0;
        uStack_1d0 = uRam00000001419d52b8;
        local_2c8 = _DAT_1419d5280;
        uStack_2c0 = uRam00000001419d5288;
        local_1e8._0_4_ = (float)_DAT_1419d52a0;
        local_1e8._4_4_ = (float)((ulonglong)_DAT_1419d52a0 >> 0x20);
        uStack_1e0._0_4_ = (float)uRam00000001419d52a8;
        uStack_1e0._4_4_ = (float)((ulonglong)uRam00000001419d52a8 >> 0x20);
        local_2b8 = _DAT_1419d5290;
        uStack_2b0 = uRam00000001419d5298;
        local_2a8 = (float)local_1e8;
        fStack_2a4 = local_1e8._4_4_;
        fStack_2a0 = (float)uStack_1e0;
        fStack_29c = uStack_1e0._4_4_;
        local_2f8 = CONCAT44(1.0 / *pfVar8,(float)DAT_1419d5a68);
        local_298 = _DAT_1419d52b0;
        uStack_290 = uRam00000001419d52b8;
        local_1e8 = uVar2;
        uStack_1e0 = uVar3;
        (*DAT_1408026a0)(*puVar21);
        iVar20 = 0;
        if (0 < (int)DAT_1407fb444) {
          lVar17 = 0;
          iVar12 = (int)DAT_1407fb444;
          do {
            lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
            if ((*(byte *)(*(longlong *)(lVar17 + 8 + lVar1) + 0xc0) & 0x20) != 0) {
              piVar10 = &DAT_1419fa0e8;
              if (DAT_1419fa0e0 != (int *)0x0) {
                piVar10 = DAT_1419fa0e0;
              }
              local_278 = (float)*(double *)(lVar17 + 0x30 + lVar1);
              local_268 = (float)*(double *)(lVar17 + 0x50 + lVar1);
              local_258 = (float)*(double *)(lVar17 + 0x70 + lVar1);
              fStack_274 = (float)*(double *)(lVar17 + 0x38 + lVar1);
              fStack_264 = (float)*(double *)(lVar17 + 0x58 + lVar1);
              fStack_254 = (float)*(double *)(lVar17 + 0x78 + lVar1);
              fStack_270 = (float)*(double *)(lVar17 + 0x40 + lVar1);
              fStack_260 = (float)*(double *)(lVar17 + 0x60 + lVar1);
              fStack_250 = (float)*(double *)(lVar17 + 0x80 + lVar1);
              fStack_26c = (float)*(double *)(lVar17 + 0x48 + lVar1);
              fStack_25c = (float)*(double *)(lVar17 + 0x68 + lVar1);
              fStack_24c = (float)*(double *)(lVar17 + 0x88 + lVar1);
              local_288 = CONCAT44((float)*(double *)(lVar17 + 0x18 + lVar1),
                                   (float)*(double *)(lVar17 + 0x10 + lVar1));
              uStack_280 = CONCAT44((float)*(double *)(lVar17 + 0x28 + lVar1),
                                    (float)*(double *)(lVar17 + 0x20 + lVar1));
              if (*piVar10 != 1) {
                local_248 = (float)*(double *)(lVar17 + 0x90 + lVar1);
                local_238 = (float)*(double *)(lVar17 + 0xb0 + lVar1);
                local_228 = (float)*(double *)(lVar17 + 0xd0 + lVar1);
                local_218 = (float)*(double *)(lVar17 + 0xf0 + lVar1);
                fStack_244 = (float)*(double *)(lVar17 + 0x98 + lVar1);
                fStack_234 = (float)*(double *)(lVar17 + 0xb8 + lVar1);
                fStack_224 = (float)*(double *)(lVar17 + 0xd8 + lVar1);
                fStack_214 = (float)*(double *)(lVar17 + 0xf8 + lVar1);
                fStack_240 = (float)*(double *)(lVar17 + 0xa0 + lVar1);
                fStack_230 = (float)*(double *)(lVar17 + 0xc0 + lVar1);
                fStack_220 = (float)*(double *)(lVar17 + 0xe0 + lVar1);
                fStack_210 = (float)*(double *)(lVar17 + 0x100 + lVar1);
                fStack_23c = (float)*(double *)(lVar17 + 0xa8 + lVar1);
                fStack_22c = (float)*(double *)(lVar17 + 200 + lVar1);
                fStack_21c = (float)*(double *)(lVar17 + 0xe8 + lVar1);
                fStack_20c = (float)*(double *)(lVar17 + 0x108 + lVar1);
              }
              puVar7 = (undefined8 *)FUN_140195db0(piVar10,0x130,0);
              lVar16 = 2;
              pfVar8 = &local_338;
              do {
                pfVar14 = pfVar8;
                puVar11 = puVar7;
                uVar2 = *(undefined8 *)(pfVar14 + 2);
                uVar3 = *(undefined8 *)(pfVar14 + 4);
                uVar4 = *(undefined8 *)(pfVar14 + 6);
                *puVar11 = *(undefined8 *)pfVar14;
                puVar11[1] = uVar2;
                uVar2 = *(undefined8 *)(pfVar14 + 8);
                uVar5 = *(undefined8 *)(pfVar14 + 10);
                puVar11[2] = uVar3;
                puVar11[3] = uVar4;
                uVar3 = *(undefined8 *)(pfVar14 + 0xc);
                uVar4 = *(undefined8 *)(pfVar14 + 0xe);
                puVar11[4] = uVar2;
                puVar11[5] = uVar5;
                uVar2 = *(undefined8 *)(pfVar14 + 0x10);
                uVar5 = *(undefined8 *)(pfVar14 + 0x12);
                puVar11[6] = uVar3;
                puVar11[7] = uVar4;
                uVar3 = *(undefined8 *)(pfVar14 + 0x14);
                uVar4 = *(undefined8 *)(pfVar14 + 0x16);
                puVar11[8] = uVar2;
                puVar11[9] = uVar5;
                uVar2 = *(undefined8 *)(pfVar14 + 0x18);
                uVar5 = *(undefined8 *)(pfVar14 + 0x1a);
                puVar11[10] = uVar3;
                puVar11[0xb] = uVar4;
                uVar3 = *(undefined8 *)(pfVar14 + 0x1c);
                uVar4 = *(undefined8 *)(pfVar14 + 0x1e);
                puVar11[0xc] = uVar2;
                puVar11[0xd] = uVar5;
                puVar11[0xe] = uVar3;
                puVar11[0xf] = uVar4;
                lVar16 = lVar16 + -1;
                puVar7 = puVar11 + 0x10;
                pfVar8 = pfVar14 + 0x20;
              } while (lVar16 != 0);
              uVar2 = *(undefined8 *)(pfVar14 + 0x22);
              fVar22 = pfVar14[0x24];
              fVar23 = pfVar14[0x25];
              fVar24 = pfVar14[0x26];
              fVar26 = pfVar14[0x27];
              puVar11[0x10] = *(undefined8 *)(pfVar14 + 0x20);
              puVar11[0x11] = uVar2;
              fVar28 = pfVar14[0x28];
              fVar25 = pfVar14[0x29];
              fVar27 = pfVar14[0x2a];
              fVar29 = pfVar14[0x2b];
              *(float *)(puVar11 + 0x12) = fVar22;
              *(float *)((longlong)puVar11 + 0x94) = fVar23;
              *(float *)(puVar11 + 0x13) = fVar24;
              *(float *)((longlong)puVar11 + 0x9c) = fVar26;
              *(float *)(puVar11 + 0x14) = fVar28;
              *(float *)((longlong)puVar11 + 0xa4) = fVar25;
              *(float *)(puVar11 + 0x15) = fVar27;
              *(float *)((longlong)puVar11 + 0xac) = fVar29;
              lVar16 = *(longlong *)(lVar17 + 8 + lVar1);
              if (*(int *)(lVar16 + 0x10c) != 0) {
                (*DAT_1408011f8)(*(undefined4 *)(lVar16 + 0xfc));
                glDrawArrays(0,0);
              }
              iVar18 = iVar18 + *(int *)(*(longlong *)(lVar17 + 8 + lVar1) + 0x10c);
              iVar12 = (int)DAT_1407fb444;
            }
            iVar20 = iVar20 + 1;
            lVar17 = lVar17 + 0x160;
          } while (iVar20 < iVar12);
        }
        if ((puVar21[4] & 4) != 0) {
          puVar21[4] = puVar21[4] & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((*(byte *)(puVar21 + 4) & 0x10) != 0) {
          lVar17 = FUN_1402d2860(puVar21);
          if (lVar17 != *(longlong *)(puVar21 + 0xe)) {
            *(longlong *)(puVar21 + 0xe) = lVar17;
            FUN_1402cc690(puVar21);
            *local_348 = *local_348 & 0xf8000008 | 8;
            FUN_1402cd450(puVar21);
          }
          puVar21[4] = puVar21[4] & 0xffffffef;
        }
      }
    }
    else {
      fVar22 = DAT_1419f0234 * DAT_1419f0234 * DAT_1419f02d4 * DAT_1419f02d4 * _DAT_1419f0368;
      fVar23 = fVar22 * _DAT_140eaf414;
      fVar24 = fVar22 * _DAT_140eaf418;
      fVar26 = fVar22 * _DAT_140eaf41c;
      fVar28 = fVar22 * _DAT_140eaf420;
      local_348 = (uint *)CONCAT44(local_348._4_4_,fVar28);
      local_358 = fVar22;
      local_354 = fVar23;
      local_350 = fVar24;
      local_34c = fVar26;
      if ((DAT_1419f02b8 & 3) != 0) {
        if ((DAT_1419f0358 & 3) != 0) {
          if (DAT_1419efcb0 == (char *)0x0) {
            cVar6 = DAT_1419efcb8;
          }
          else {
            cVar6 = *DAT_1419efcb0;
          }
          if (((cVar6 == '\0') && (0.0 < fVar22)) &&
             (cVar6 = FUN_1405d2f90(&DAT_1407fa930), cVar6 != '\0')) {
            local_1c8 = DAT_14080b5ac * DAT_14075f7f0;
            fStack_1c4 = DAT_1407611f4;
            fStack_184 = *(float *)(DAT_14080b510 + 0x3574);
            fStack_17c = *(float *)(DAT_14080b510 + 0x357c) / *(float *)(DAT_14080b510 + 0x356c);
            fStack_1c0 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
            fStack_1bc = DAT_1419d5abc;
            local_188 = *(float *)(DAT_14080b510 + 0x3570);
            fStack_180 = *(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x3568);
            local_208 = _DAT_1419d5280;
            uStack_200 = uRam00000001419d5288;
            local_1f8 = _DAT_1419d5290;
            uStack_1f0 = uRam00000001419d5298;
            local_1e8 = _DAT_1419d52a0;
            uVar2 = local_1e8;
            uStack_1e0 = uRam00000001419d52a8;
            uVar3 = uStack_1e0;
            local_1d8 = _DAT_1419d52b0;
            uVar4 = local_1d8;
            uStack_1d0 = uRam00000001419d52b8;
            uVar5 = uStack_1d0;
            local_138 = _DAT_1419d5280;
            uStack_130 = uRam00000001419d5288;
            local_1e8._0_4_ = (float)_DAT_1419d52a0;
            local_1e8._4_4_ = (float)((ulonglong)_DAT_1419d52a0 >> 0x20);
            uStack_1e0._0_4_ = (float)uRam00000001419d52a8;
            uStack_1e0._4_4_ = (float)((ulonglong)uRam00000001419d52a8 >> 0x20);
            local_128 = _DAT_1419d5290;
            uStack_120 = uRam00000001419d5298;
            local_1d8._0_4_ = (float)_DAT_1419d52b0;
            local_1d8._4_4_ = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
            uStack_1d0._0_4_ = (float)uRam00000001419d52b8;
            uStack_1d0._4_4_ = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
            local_118 = (float)local_1e8;
            fStack_114 = local_1e8._4_4_;
            fStack_110 = (float)uStack_1e0;
            fStack_10c = uStack_1e0._4_4_;
            local_108 = (float)local_1d8;
            fStack_104 = local_1d8._4_4_;
            fStack_100 = (float)uStack_1d0;
            fStack_fc = uStack_1d0._4_4_;
            local_1e8 = uVar2;
            uStack_1e0 = uVar3;
            local_1d8 = uVar4;
            uStack_1d0 = uVar5;
            local_1b8 = fVar23;
            fStack_1b4 = fVar24;
            fStack_1b0 = fVar26;
            fStack_1ac = fVar28;
            (*DAT_1408026a0)(DAT_1407fa8f0);
            iVar20 = 0;
            if (0 < (int)DAT_1407fb444) {
              lVar17 = 0;
              do {
                lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
                if ((*(byte *)(*(longlong *)(lVar1 + 8 + lVar17) + 0xc0) & 0x20) != 0) {
                  local_178 = (float)*(double *)(lVar1 + 0x10 + lVar17);
                  fVar25 = (float)*(double *)(lVar1 + 0x30 + lVar17);
                  fVar30 = (float)*(double *)(lVar1 + 0x50 + lVar17);
                  local_1a8 = CONCAT44((float)*(double *)(lVar1 + 0x118 + lVar17),
                                       (float)*(double *)(lVar1 + 0x110 + lVar17));
                  local_198 = (float)*(double *)(lVar1 + 0x128 + lVar17);
                  uStack_1a0 = CONCAT44((float)*(double *)(lVar1 + 0x158 + lVar17),
                                        (float)*(double *)(lVar1 + 0x120 + lVar17));
                  fStack_190 = (float)*(double *)(lVar1 + 0x138 + lVar17);
                  fStack_194 = (float)*(double *)(lVar1 + 0x130 + lVar17);
                  fStack_174 = (float)*(double *)(lVar1 + 0x18 + lVar17);
                  fVar26 = (float)*(double *)(lVar1 + 0x38 + lVar17);
                  fVar28 = (float)*(double *)(lVar1 + 0x58 + lVar17);
                  fVar23 = (float)*(double *)(lVar1 + 0x20 + lVar17);
                  fStack_160 = (float)*(double *)(lVar1 + 0x40 + lVar17);
                  fVar27 = (float)*(double *)(lVar1 + 0x60 + lVar17);
                  fVar24 = (float)*(double *)(lVar1 + 0x28 + lVar17);
                  fStack_15c = (float)*(double *)(lVar1 + 0x48 + lVar17);
                  fVar29 = (float)*(double *)(lVar1 + 0x68 + lVar17);
                  local_208 = CONCAT44(fStack_174,local_178);
                  uStack_200 = CONCAT44(fVar24,fVar23);
                  uStack_170 = CONCAT44(fVar24,fVar23);
                  fVar32 = (float)*(double *)(lVar1 + 0x70 + lVar17);
                  fVar23 = (float)*(double *)(lVar1 + 0x78 + lVar17);
                  fVar24 = (float)*(double *)(lVar1 + 0x80 + lVar17);
                  fVar31 = (float)*(double *)(lVar1 + 0x88 + lVar17);
                  local_1f8 = CONCAT44(fVar26,fVar25);
                  uStack_1f0 = CONCAT44(fStack_15c,fStack_160);
                  local_168 = CONCAT44(fVar26,fVar25);
                  local_1e8 = CONCAT44(fVar28,fVar30);
                  uStack_1e0 = CONCAT44(fVar29,fVar27);
                  local_158 = CONCAT44(fVar28,fVar30);
                  uStack_150 = CONCAT44(fVar29,fVar27);
                  local_1d8 = CONCAT44(fVar23,fVar32);
                  uStack_1d0 = CONCAT44(fVar31,fVar24);
                  local_148 = CONCAT44(fVar23,fVar32);
                  uStack_140 = CONCAT44(fVar31,fVar24);
                  fStack_18c = fVar22;
                  puVar7 = (undefined8 *)FUN_140195db0(fStack_174,0xd0,0);
                  *puVar7 = CONCAT44(fStack_1c4,local_1c8);
                  puVar7[1] = CONCAT44(fStack_1bc,fStack_1c0);
                  puVar7[2] = CONCAT44(fStack_1b4,local_1b8);
                  puVar7[3] = CONCAT44(fStack_1ac,fStack_1b0);
                  puVar7[4] = local_1a8;
                  puVar7[5] = uStack_1a0;
                  puVar7[6] = CONCAT44(fStack_194,local_198);
                  puVar7[7] = CONCAT44(fStack_18c,fStack_190);
                  puVar7[8] = CONCAT44(fStack_184,local_188);
                  puVar7[9] = CONCAT44(fStack_17c,fStack_180);
                  puVar7[10] = CONCAT44(fStack_174,local_178);
                  puVar7[0xb] = uStack_170;
                  puVar7[0xc] = local_168;
                  puVar7[0xd] = CONCAT44(fStack_15c,fStack_160);
                  puVar7[0xe] = local_158;
                  puVar7[0xf] = uStack_150;
                  puVar7[0x10] = local_148;
                  puVar7[0x11] = uStack_140;
                  puVar7[0x12] = local_138;
                  puVar7[0x13] = uStack_130;
                  puVar7[0x14] = local_128;
                  puVar7[0x15] = uStack_120;
                  *(float *)(puVar7 + 0x16) = local_118;
                  *(float *)((longlong)puVar7 + 0xb4) = fStack_114;
                  *(float *)(puVar7 + 0x17) = fStack_110;
                  *(float *)((longlong)puVar7 + 0xbc) = fStack_10c;
                  *(float *)(puVar7 + 0x18) = local_108;
                  *(float *)((longlong)puVar7 + 0xc4) = fStack_104;
                  *(float *)(puVar7 + 0x19) = fStack_100;
                  *(float *)((longlong)puVar7 + 0xcc) = fStack_fc;
                  lVar1 = *(longlong *)(lVar1 + 8 + lVar17);
                  if (*(int *)(lVar1 + 0x10c) != 0) {
                    (*DAT_1408011f8)(*(undefined4 *)(lVar1 + 0xfc));
                    glDrawArrays(0,0);
                  }
                  fVar22 = local_358;
                }
                iVar20 = iVar20 + 1;
                lVar17 = lVar17 + 0x160;
              } while (iVar20 < (int)DAT_1407fb444);
              fVar23 = local_354;
              fVar24 = local_350;
              fVar26 = local_34c;
              fVar28 = local_348._0_4_;
            }
            if ((DAT_1407fa900 & 4) != 0) {
              DAT_1407fa900 = DAT_1407fa900 & 0xfffffffb;
            }
            FUN_14030fb00(L"seShader::Unbind");
            if ((DAT_1407fa900 & 0x10) != 0) {
              lVar17 = FUN_1402d2860(&DAT_1407fa8f0);
              if (lVar17 != DAT_1407fa928) {
                DAT_1407fa928 = lVar17;
                FUN_1402cc690(&DAT_1407fa8f0);
                DAT_1407fa938 = DAT_1407fa938 & 0xf8000008 | 8;
                FUN_1402cd450(&DAT_1407fa8f0);
              }
              DAT_1407fa900 = DAT_1407fa900 & 0xffffffef;
            }
          }
        }
        if (((DAT_1419f02b8 & 3) != 0) && ((DAT_1419f0358 & 3) != 0)) {
          if (DAT_1419efcb0 == (char *)0x0) {
            cVar6 = DAT_1419efcb8;
          }
          else {
            cVar6 = *DAT_1419efcb0;
          }
          if (((cVar6 == '\0') && (0.0 < fVar22)) &&
             (cVar6 = FUN_1405d2f90(&DAT_1407faa40), cVar6 != '\0')) {
            local_338 = DAT_14080b5ac * DAT_14075f7f0;
            fStack_334 = DAT_1407611f4;
            fStack_330 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
            fStack_32c = DAT_1419d5abc;
            local_2f8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
            uStack_2f0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
            local_208 = _DAT_1419d5280;
            uStack_200 = uRam00000001419d5288;
            local_1f8 = _DAT_1419d5290;
            uStack_1f0 = uRam00000001419d5298;
            local_1e8 = _DAT_1419d52a0;
            uVar2 = local_1e8;
            uStack_1e0 = uRam00000001419d52a8;
            uVar3 = uStack_1e0;
            local_1d8 = _DAT_1419d52b0;
            uVar4 = local_1d8;
            uStack_1d0 = uRam00000001419d52b8;
            uVar5 = uStack_1d0;
            local_298 = _DAT_1419d5280;
            uStack_290 = uRam00000001419d5288;
            local_1e8._0_4_ = (float)_DAT_1419d52a0;
            local_1e8._4_4_ = (float)((ulonglong)_DAT_1419d52a0 >> 0x20);
            uStack_1e0._0_4_ = (float)uRam00000001419d52a8;
            uStack_1e0._4_4_ = (float)((ulonglong)uRam00000001419d52a8 >> 0x20);
            local_288 = _DAT_1419d5290;
            uStack_280 = uRam00000001419d5298;
            local_1d8._0_4_ = (float)_DAT_1419d52b0;
            local_1d8._4_4_ = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
            uStack_1d0._0_4_ = (float)uRam00000001419d52b8;
            uStack_1d0._4_4_ = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
            local_278 = (float)local_1e8;
            fStack_274 = local_1e8._4_4_;
            fStack_270 = (float)uStack_1e0;
            fStack_26c = uStack_1e0._4_4_;
            local_268 = (float)local_1d8;
            fStack_264 = local_1d8._4_4_;
            fStack_260 = (float)uStack_1d0;
            fStack_25c = uStack_1d0._4_4_;
            local_328 = fVar23;
            fStack_324 = fVar24;
            fStack_320 = fVar26;
            fStack_31c = fVar28;
            local_1e8 = uVar2;
            uStack_1e0 = uVar3;
            local_1d8 = uVar4;
            uStack_1d0 = uVar5;
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419f85e4);
            (*DAT_1408026a0)(DAT_1407faa00);
            iVar20 = 0;
            if (0 < (int)DAT_1407fb444) {
              lVar17 = 0;
              do {
                lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
                if ((*(byte *)(*(longlong *)(lVar17 + 8 + lVar1) + 0xc0) & 0x20) != 0) {
                  pdVar15 = (double *)(lVar1 + 0x10 + lVar17);
                  local_318 = (float)*(double *)(lVar17 + 0x110 + lVar1);
                  fStack_310 = (float)*(double *)(lVar17 + 0x120 + lVar1);
                  fStack_314 = (float)*(double *)(lVar17 + 0x118 + lVar1);
                  local_308 = (float)*(double *)(lVar17 + 0x128 + lVar1);
                  fStack_30c = (float)*(double *)(lVar17 + 0x158 + lVar1);
                  fStack_300 = (float)*(double *)(lVar17 + 0x138 + lVar1);
                  fStack_304 = (float)*(double *)(lVar17 + 0x130 + lVar1);
                  fStack_2d0 = (float)pdVar15[2];
                  fStack_2cc = (float)pdVar15[3];
                  local_208 = CONCAT44((float)pdVar15[1],(float)*pdVar15);
                  uStack_200 = CONCAT44(fStack_2cc,fStack_2d0);
                  local_2d8 = CONCAT44((float)pdVar15[1],(float)*pdVar15);
                  local_2a8 = (float)pdVar15[0xc];
                  fStack_2a4 = (float)pdVar15[0xd];
                  fStack_2a0 = (float)pdVar15[0xe];
                  fStack_29c = (float)pdVar15[0xf];
                  local_1f8 = CONCAT44((float)pdVar15[5],(float)pdVar15[4]);
                  uStack_1f0 = CONCAT44((float)pdVar15[7],(float)pdVar15[6]);
                  local_2c8 = CONCAT44((float)pdVar15[5],(float)pdVar15[4]);
                  uStack_2c0 = CONCAT44((float)pdVar15[7],(float)pdVar15[6]);
                  local_1e8 = CONCAT44((float)pdVar15[9],(float)pdVar15[8]);
                  uStack_1e0 = CONCAT44((float)pdVar15[0xb],(float)pdVar15[10]);
                  local_2b8 = CONCAT44((float)pdVar15[9],(float)pdVar15[8]);
                  uStack_2b0 = CONCAT44((float)pdVar15[0xb],(float)pdVar15[10]);
                  local_1d8 = CONCAT44(fStack_2a4,local_2a8);
                  uStack_1d0 = CONCAT44(fStack_29c,fStack_2a0);
                  fStack_2fc = fVar22;
                  pdVar15 = (double *)FUN_140023920(&local_1c8);
                  local_258 = (float)*pdVar15;
                  local_248 = (float)pdVar15[4];
                  local_238 = (float)pdVar15[8];
                  local_228 = (float)pdVar15[0xc];
                  fStack_254 = (float)pdVar15[1];
                  fStack_244 = (float)pdVar15[5];
                  fStack_234 = (float)pdVar15[9];
                  fStack_224 = (float)pdVar15[0xd];
                  fStack_250 = (float)pdVar15[2];
                  fStack_240 = (float)pdVar15[6];
                  fStack_230 = (float)pdVar15[10];
                  fStack_220 = (float)pdVar15[0xe];
                  fStack_24c = (float)pdVar15[3];
                  fStack_23c = (float)pdVar15[7];
                  fStack_22c = (float)pdVar15[0xb];
                  fStack_21c = (float)pdVar15[0xf];
                  local_208 = CONCAT44(fStack_254,local_258);
                  uStack_200 = CONCAT44(fStack_24c,fStack_250);
                  local_1f8 = CONCAT44(fStack_244,local_248);
                  uStack_1f0 = CONCAT44(fStack_23c,fStack_240);
                  local_1e8 = CONCAT44(fStack_234,local_238);
                  uStack_1e0 = CONCAT44(fStack_22c,fStack_230);
                  local_1d8 = CONCAT44(fStack_224,local_228);
                  uStack_1d0 = CONCAT44(fStack_21c,fStack_220);
                  local_2e8 = DAT_1419f0374;
                  fStack_2e4 = DAT_1419f0374 * _DAT_1419f0380;
                  uStack_2e0 = local_340;
                  pfVar8 = (float *)FUN_140195db0(fStack_2e4,0x120,0);
                  lVar16 = 2;
                  pfVar14 = &local_338;
                  do {
                    pfVar13 = pfVar14;
                    pfVar9 = pfVar8;
                    uVar2 = *(undefined8 *)(pfVar13 + 2);
                    uVar3 = *(undefined8 *)(pfVar13 + 4);
                    uVar4 = *(undefined8 *)(pfVar13 + 6);
                    *(undefined8 *)pfVar9 = *(undefined8 *)pfVar13;
                    *(undefined8 *)(pfVar9 + 2) = uVar2;
                    uVar2 = *(undefined8 *)(pfVar13 + 8);
                    uVar5 = *(undefined8 *)(pfVar13 + 10);
                    *(undefined8 *)(pfVar9 + 4) = uVar3;
                    *(undefined8 *)(pfVar9 + 6) = uVar4;
                    uVar3 = *(undefined8 *)(pfVar13 + 0xc);
                    uVar4 = *(undefined8 *)(pfVar13 + 0xe);
                    *(undefined8 *)(pfVar9 + 8) = uVar2;
                    *(undefined8 *)(pfVar9 + 10) = uVar5;
                    uVar2 = *(undefined8 *)(pfVar13 + 0x10);
                    uVar5 = *(undefined8 *)(pfVar13 + 0x12);
                    *(undefined8 *)(pfVar9 + 0xc) = uVar3;
                    *(undefined8 *)(pfVar9 + 0xe) = uVar4;
                    uVar3 = *(undefined8 *)(pfVar13 + 0x14);
                    uVar4 = *(undefined8 *)(pfVar13 + 0x16);
                    *(undefined8 *)(pfVar9 + 0x10) = uVar2;
                    *(undefined8 *)(pfVar9 + 0x12) = uVar5;
                    uVar2 = *(undefined8 *)(pfVar13 + 0x18);
                    uVar5 = *(undefined8 *)(pfVar13 + 0x1a);
                    *(undefined8 *)(pfVar9 + 0x14) = uVar3;
                    *(undefined8 *)(pfVar9 + 0x16) = uVar4;
                    uVar3 = *(undefined8 *)(pfVar13 + 0x1c);
                    uVar4 = *(undefined8 *)(pfVar13 + 0x1e);
                    *(undefined8 *)(pfVar9 + 0x18) = uVar2;
                    *(undefined8 *)(pfVar9 + 0x1a) = uVar5;
                    *(undefined8 *)(pfVar9 + 0x1c) = uVar3;
                    *(undefined8 *)(pfVar9 + 0x1e) = uVar4;
                    lVar16 = lVar16 + -1;
                    pfVar8 = pfVar9 + 0x20;
                    pfVar14 = pfVar13 + 0x20;
                  } while (lVar16 != 0);
                  fVar22 = pfVar13[0x21];
                  fVar23 = pfVar13[0x22];
                  fVar24 = pfVar13[0x23];
                  fVar26 = pfVar13[0x24];
                  fVar28 = pfVar13[0x25];
                  fVar25 = pfVar13[0x26];
                  fVar27 = pfVar13[0x27];
                  pfVar9[0x20] = pfVar13[0x20];
                  pfVar9[0x21] = fVar22;
                  pfVar9[0x22] = fVar23;
                  pfVar9[0x23] = fVar24;
                  pfVar9[0x24] = fVar26;
                  pfVar9[0x25] = fVar28;
                  pfVar9[0x26] = fVar25;
                  pfVar9[0x27] = fVar27;
                  lVar1 = *(longlong *)(lVar17 + 8 + lVar1);
                  if (*(int *)(lVar1 + 0x10c) != 0) {
                    (*DAT_1408011f8)(*(undefined4 *)(lVar1 + 0xfc));
                    glDrawArrays(0,0,*(undefined4 *)(lVar1 + 0x10c));
                  }
                  fVar22 = local_358;
                }
                iVar20 = iVar20 + 1;
                lVar17 = lVar17 + 0x160;
              } while (iVar20 < (int)DAT_1407fb444);
            }
            if ((DAT_1407faa10 & 4) != 0) {
              DAT_1407faa10 = DAT_1407faa10 & 0xfffffffb;
            }
            FUN_14030fb00(L"seShader::Unbind");
            if ((DAT_1407faa10 & 0x10) != 0) {
              lVar17 = FUN_1402d2860(&DAT_1407faa00);
              if (lVar17 != DAT_1407faa38) {
                DAT_1407faa38 = lVar17;
                FUN_1402cc690(&DAT_1407faa00);
                DAT_1407faa48 = DAT_1407faa48 & 0xf8000008 | 8;
                FUN_1402cd450(&DAT_1407faa00);
              }
              DAT_1407faa10 = DAT_1407faa10 & 0xffffffef;
            }
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
          }
        }
      }
      cVar6 = FUN_1405d2f90(&DAT_1407fa820);
      if (cVar6 != '\0') {
        local_1c8 = DAT_14080b5ac * DAT_14075f7f0;
        pfVar8 = (float *)&DAT_1419bc958;
        if (DAT_1419bc950 != (float *)0x0) {
          pfVar8 = DAT_1419bc950;
        }
        fStack_1b4 = 1.0 / *pfVar8;
        fStack_1bc = 50.0;
        fStack_1c4 = DAT_14075f808;
        local_1b8 = (float)DAT_1419d5a68;
        fStack_1c0 = DAT_14075f6e8;
        fStack_1ac = *(float *)(DAT_14080b510 + 0x356c);
        local_1a8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
        uStack_1a0 = *(undefined8 *)(DAT_14080b510 + 0x3578);
        fStack_1b0 = *(float *)(DAT_14080b510 + 0x3568);
        local_208 = _DAT_1419d5280;
        uStack_200 = uRam00000001419d5288;
        local_1f8 = _DAT_1419d5290;
        uStack_1f0 = uRam00000001419d5298;
        local_1e8 = _DAT_1419d52a0;
        uStack_1e0 = uRam00000001419d52a8;
        local_1d8 = _DAT_1419d52b0;
        uVar2 = local_1d8;
        uStack_1d0 = uRam00000001419d52b8;
        uVar3 = uStack_1d0;
        local_148 = _DAT_1419d5280;
        uStack_140 = uRam00000001419d5288;
        local_138 = _DAT_1419d5290;
        uStack_130 = uRam00000001419d5298;
        local_1d8._0_4_ = (float)_DAT_1419d52b0;
        local_1d8._4_4_ = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
        uStack_1d0._0_4_ = (float)uRam00000001419d52b8;
        uStack_1d0._4_4_ = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
        local_128 = _DAT_1419d52a0;
        uStack_120 = uRam00000001419d52a8;
        local_118 = (float)local_1d8;
        fStack_114 = local_1d8._4_4_;
        fStack_110 = (float)uStack_1d0;
        fStack_10c = uStack_1d0._4_4_;
        local_1d8 = uVar2;
        uStack_1d0 = uVar3;
        (*DAT_1408026a0)(DAT_1407fa7e0);
        iVar20 = 0;
        if (0 < (int)DAT_1407fb444) {
          lVar17 = 0;
          iVar12 = (int)DAT_1407fb444;
          do {
            lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
            if ((*(byte *)(*(longlong *)(lVar17 + 8 + lVar1) + 0xc0) & 0x20) != 0) {
              local_188 = (float)*(double *)(lVar17 + 0x10 + lVar1);
              local_178 = (float)*(double *)(lVar17 + 0x30 + lVar1);
              local_198 = (float)*(double *)(lVar17 + 0x110 + lVar1);
              fStack_194 = (float)*(double *)(lVar17 + 0x118 + lVar1);
              fStack_190 = (float)*(double *)(lVar17 + 0x120 + lVar1);
              fStack_18c = (float)*(double *)(lVar17 + 0x158 + lVar1);
              fStack_184 = (float)*(double *)(lVar17 + 0x18 + lVar1);
              fStack_174 = (float)*(double *)(lVar17 + 0x38 + lVar1);
              fStack_180 = (float)*(double *)(lVar17 + 0x20 + lVar1);
              fStack_160 = (float)*(double *)(lVar17 + 0x60 + lVar1);
              fStack_17c = (float)*(double *)(lVar17 + 0x28 + lVar1);
              fStack_15c = (float)*(double *)(lVar17 + 0x68 + lVar1);
              uStack_170 = CONCAT44((float)*(double *)(lVar17 + 0x48 + lVar1),
                                    (float)*(double *)(lVar17 + 0x40 + lVar1));
              local_168 = CONCAT44((float)*(double *)(lVar17 + 0x58 + lVar1),
                                   (float)*(double *)(lVar17 + 0x50 + lVar1));
              local_158 = CONCAT44((float)*(double *)(lVar17 + 0x78 + lVar1),
                                   (float)*(double *)(lVar17 + 0x70 + lVar1));
              uStack_150 = CONCAT44((float)*(double *)(lVar17 + 0x88 + lVar1),
                                    (float)*(double *)(lVar17 + 0x80 + lVar1));
              puVar7 = (undefined8 *)FUN_140195db0(fStack_184,0xc0,0);
              *puVar7 = CONCAT44(fStack_1c4,local_1c8);
              puVar7[1] = CONCAT44(fStack_1bc,fStack_1c0);
              puVar7[2] = CONCAT44(fStack_1b4,local_1b8);
              puVar7[3] = CONCAT44(fStack_1ac,fStack_1b0);
              puVar7[4] = local_1a8;
              puVar7[5] = uStack_1a0;
              puVar7[6] = CONCAT44(fStack_194,local_198);
              puVar7[7] = CONCAT44(fStack_18c,fStack_190);
              puVar7[8] = CONCAT44(fStack_184,local_188);
              puVar7[9] = CONCAT44(fStack_17c,fStack_180);
              puVar7[10] = CONCAT44(fStack_174,local_178);
              puVar7[0xb] = uStack_170;
              puVar7[0xc] = local_168;
              puVar7[0xd] = CONCAT44(fStack_15c,fStack_160);
              puVar7[0xe] = local_158;
              puVar7[0xf] = uStack_150;
              puVar7[0x10] = local_148;
              puVar7[0x11] = uStack_140;
              puVar7[0x12] = local_138;
              puVar7[0x13] = uStack_130;
              *(undefined4 *)(puVar7 + 0x14) = (undefined4)local_128;
              *(undefined4 *)((longlong)puVar7 + 0xa4) = local_128._4_4_;
              *(undefined4 *)(puVar7 + 0x15) = (undefined4)uStack_120;
              *(undefined4 *)((longlong)puVar7 + 0xac) = uStack_120._4_4_;
              *(float *)(puVar7 + 0x16) = local_118;
              *(float *)((longlong)puVar7 + 0xb4) = fStack_114;
              *(float *)(puVar7 + 0x17) = fStack_110;
              *(float *)((longlong)puVar7 + 0xbc) = fStack_10c;
              lVar16 = *(longlong *)(lVar17 + 8 + lVar1);
              if (*(int *)(lVar16 + 0x10c) != 0) {
                (*DAT_1408011f8)(*(undefined4 *)(lVar16 + 0xfc));
                glDrawArrays(0,0);
              }
              iVar18 = iVar18 + *(int *)(*(longlong *)(lVar17 + 8 + lVar1) + 0x10c);
              iVar12 = (int)DAT_1407fb444;
            }
            iVar20 = iVar20 + 1;
            lVar17 = lVar17 + 0x160;
          } while (iVar20 < iVar12);
        }
        if ((DAT_1407fa7f0 & 4) != 0) {
          DAT_1407fa7f0 = DAT_1407fa7f0 & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((DAT_1407fa7f0 & 0x10) != 0) {
          lVar17 = FUN_1402d2860(&DAT_1407fa7e0);
          if (lVar17 != DAT_1407fa818) {
            DAT_1407fa818 = lVar17;
            FUN_1402cc690(&DAT_1407fa7e0);
            DAT_1407fa828 = DAT_1407fa828 & 0xf8000008 | 8;
            FUN_1402cd450(&DAT_1407fa7e0);
          }
          DAT_1407fa7f0 = DAT_1407fa7f0 & 0xffffffef;
        }
      }
    }
    if (iVar19 < iVar18) {
      iVar19 = iVar18;
    }
    DAT_1419c0e94 = DAT_1419c0e94 + (int)DAT_1407fb444;
    DAT_1419c0e84 = DAT_1419c0e84 + iVar19;
    FUN_14030fb00(L"StarNodeRenderList::Render");
  }
  return;
}



/* 140543b20  FUN_140543b20  size=321 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 321 bytes, 66 instrs, 9 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 5, callees: 1 */

void FUN_140543b20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  lVar4 = 8;
  plVar5 = param_1;
  do {
    plVar5 = plVar5 + 1;
    if (*plVar5 != 0) {
      FUN_140543b20();
      lVar1 = *plVar5;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
      lVar2 = *(longlong *)(lVar1 + 0x124);
      lVar3 = *(longlong *)(lVar1 + 300);
      if (lVar2 == 0) {
        if (lVar3 == 0) {
          DAT_1419c0e34 = 0;
          DAT_1419c0e2c = 0;
        }
        else {
          *(undefined8 *)(lVar3 + 0x124) = 0;
          DAT_1419c0e34 = *(undefined8 *)(lVar1 + 300);
        }
      }
      else if (lVar3 == 0) {
        *(undefined8 *)(lVar2 + 300) = 0;
        DAT_1419c0e2c = *(undefined8 *)(lVar1 + 0x124);
      }
      else {
        *(longlong *)(lVar2 + 300) = lVar3;
        *(undefined8 *)(*(longlong *)(lVar1 + 300) + 0x124) = *(undefined8 *)(lVar1 + 0x124);
      }
      *(longlong *)(lVar1 + 0x134) = DAT_1419c0e24;
      DAT_1419c0e24 = lVar1;
      if (DAT_1419c0e78 != (code *)0x0) {
        (*DAT_1419c0e78)(lVar1);
      }
      _DAT_1419c0e08 = _DAT_1419c0e08 - DAT_1419c0e10;
      DAT_1419c0dfc = DAT_1419c0dfc + -1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
      *plVar5 = 0;
    }
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  FUN_140540910(param_1);
  return;
}



/* 140543c70  FUN_140543c70  size=900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 900 bytes, 200 instrs, 28 branches; callers: 42, callees: 0 */

void FUN_140543c70(longlong *param_1,longlong param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  longlong lVar10;
  byte bVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  *param_1 = param_2;
  if (param_3 == -1) {
    param_1[0x14] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x98);
    *(int *)((longlong)param_1 + 0x9c) = *(int *)(param_2 + 0x9c) + 1;
    dVar17 = *(double *)(param_2 + 0x80) * 0.5;
    dVar15 = *(double *)(param_2 + 0x88) * 0.5;
    param_1[0xf] = (longlong)(*(double *)(param_2 + 0x78) * 0.5);
    param_1[0x10] = (longlong)dVar17;
    param_1[0x11] = (longlong)dVar15;
    lVar10 = (longlong)param_3;
    dVar1 = *(double *)(&DAT_1407f4be8 + lVar10 * 0x18);
    dVar2 = *(double *)(&DAT_1407f4bf0 + lVar10 * 0x18);
    dVar3 = *(double *)(param_2 + 0x68);
    dVar4 = *(double *)(param_2 + 0x70);
    param_1[0xc] = (longlong)
                   (*(double *)(&DAT_1407f4be0 + lVar10 * 0x18) * (double)param_1[0xf] +
                   *(double *)(param_2 + 0x60));
    param_1[0xd] = (longlong)(dVar17 * dVar1 + dVar3);
    param_1[0xe] = (longlong)(dVar15 * dVar2 + dVar4);
    dVar1 = *(double *)(param_2 + 0x90);
    bVar11 = (*(byte *)(param_1 + 0x18) ^ (byte)param_3) & 7 ^ *(byte *)(param_1 + 0x18);
    *(byte *)(param_1 + 0x18) = bVar11;
    param_1[0x12] = (longlong)(dVar1 * 0.5);
    param_1[0x14] = lVar10 + *(longlong *)(param_2 + 0xa0) * 8;
    *(byte *)(param_1 + 0x18) = (bVar11 ^ *(byte *)(param_2 + 0xc0)) & 8 ^ bVar11;
    param_1[10] = *(longlong *)(param_2 + 0x50);
    param_1[0xb] = *(longlong *)(param_2 + 0x58);
  }
  if ((*(byte *)(param_1 + 0x18) & 8) != 0) {
    lVar10 = param_1[0xb];
    fVar16 = DAT_14075f93c * *(float *)(lVar10 + 0x24) * 0.0001;
    fVar14 = 0.01;
    if ((0.01 <= fVar16) && (fVar14 = 5.0, fVar16 <= 5.0)) {
      fVar14 = fVar16;
    }
    iVar12 = (*(int *)(lVar10 + 0x4c) << 4) >> 0x1c;
    if (iVar12 == 1) {
      fVar16 = *(float *)(DAT_140808418 + 0xc + (longlong)*(int *)((longlong)param_1 + 0x9c) * 0x10)
      ;
      if (*(int *)((longlong)param_1 + 0x9c) == 4) {
        fVar16 = fVar16 * _DAT_140807f5c;
LAB_140543fc2:
        *(uint *)((longlong)param_1 + 0xbc) = *(uint *)((longlong)param_1 + 0xbc) | 4;
      }
LAB_140543fca:
      iVar12 = (int)(fVar14 * fVar16);
    }
    else {
      if (iVar12 == 2) {
        fVar16 = *(float *)(DAT_140808420 + 0xc +
                           (longlong)*(int *)((longlong)param_1 + 0x9c) * 0x10);
        if (*(int *)((longlong)param_1 + 0x9c) == 4) {
          fVar16 = fVar16 * _DAT_140807fdc;
          goto LAB_140543fc2;
        }
        goto LAB_140543fca;
      }
      if (iVar12 != 3) {
        if (iVar12 == 4) {
          *(undefined4 *)(param_1 + 0x1b) = 0;
          return;
        }
        goto LAB_140543fd9;
      }
      iVar5 = *(int *)(lVar10 + 0x48);
      iVar12 = 0x4000;
      if ((iVar5 != 0) && (iVar12 = 0x4000, iVar5 < 0x4000)) {
        iVar12 = iVar5;
      }
    }
    *(int *)(param_1 + 0x1b) = iVar12;
LAB_140543fd9:
    *(int *)(param_1 + 0x16) = (int)param_1[0x1b];
    if ((int)param_1[0x1b] < 1) {
      *(uint *)((longlong)param_1 + 0xbc) = *(uint *)((longlong)param_1 + 0xbc) | 1;
      return;
    }
    return;
  }
  lVar10 = param_1[10];
  uVar9 = (byte)*(ushort *)(lVar10 + 8) - 9;
  if (uVar9 < 7) {
    bVar8 = true;
    bVar7 = true;
LAB_140543dcc:
    if (-1 < *(short *)(lVar10 + 0x68)) {
      bVar6 = true;
      goto LAB_140543dda;
    }
  }
  else {
    bVar8 = false;
    bVar7 = false;
    if (uVar9 < 8) goto LAB_140543dcc;
  }
  bVar6 = false;
LAB_140543dda:
  fVar16 = 0.0;
  fVar20 = 0.0;
  fVar18 = 0.0;
  fVar14 = 0.0;
  if (bVar6) {
    fVar14 = 1.0;
  }
  if (bVar7) {
    fVar20 = 0.25;
  }
  fVar19 = 0.0;
  if (bVar8) {
    fVar19 = 1.0;
  }
  if ((*(ushort *)(lVar10 + 8) & 0xef) != 0) {
    fVar18 = 0.1;
  }
  fVar13 = fVar20 + fVar14 + fVar19 + fVar18;
  if (fVar13 != 0.0) {
    fVar16 = (*(float *)(lVar10 + 0x50) / fVar13) * 16384.0;
  }
  *(int *)(param_1 + 0x15) = (int)(fVar16 * fVar14);
  *(int *)((longlong)param_1 + 0xac) = (int)(fVar16 * fVar20);
  *(int *)((longlong)param_1 + 0xb4) = (int)(fVar16 * fVar18);
  *(int *)(param_1 + 0x16) = (int)(fVar16 * fVar19);
  iVar12 = (int)(fVar16 * fVar20) + (int)(fVar16 * fVar19) + (int)(fVar16 * fVar18) +
           (int)(fVar16 * fVar14);
  *(int *)(param_1 + 0x1b) = iVar12;
  if (*(int *)((longlong)param_1 + 0x9c) == 8 - (uint)*(ushort *)(lVar10 + 10)) {
    *(uint *)((longlong)param_1 + 0xbc) = *(uint *)((longlong)param_1 + 0xbc) | 4;
    iVar12 = (int)((float)iVar12 * _DAT_140807fdc);
    *(int *)(param_1 + 0x1b) = iVar12;
  }
  if ((*(int *)((longlong)param_1 + 0x9c) < 5) || (0x3f < iVar12)) {
    return;
  }
  *(uint *)((longlong)param_1 + 0xbc) = *(uint *)((longlong)param_1 + 0xbc) | 1;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  return;
}



/* 140544000  FUN_140544000  size=711 */

/* [analysis] engine; 711 bytes, 168 instrs, 26 branches; callers: 4, callees: 8 */

void FUN_140544000(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  
  *(undefined8 *)(param_1 + 0x11c) = param_2;
  FUN_140540a60();
  cVar2 = '\x01';
  cVar1 = FUN_140540220(param_1);
  if (cVar1 != '\0') {
    cVar1 = FUN_1405403c0(param_1);
    if (cVar1 != '\0') {
      if (((*(byte *)(param_1 + 0xbc) & 1) == 0) && ((*(uint *)(param_1 + 0xcc) & 0x7ffffff) == 0))
      {
        cVar2 = FUN_140539fd0();
      }
      if ((*(byte *)(param_1 + 0xbc) & 1) == 0) {
        if (((*(byte *)(param_1 + 0xcc) & 1) == 0) || (cVar2 == '\0')) goto LAB_1405442ac;
        cVar1 = FUN_1405400c0(param_1);
        if (cVar1 != '\0') {
          uVar5 = 0xffffffff;
          if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
            uVar5 = *(undefined4 *)(param_1 + 0x98);
          }
          *(undefined4 *)(*(longlong *)(param_1 + 0x11c) + 0x48) = uVar5;
          *(undefined4 *)(*(longlong *)(param_1 + 0x11c) + 0x4c) = *(undefined4 *)(param_1 + 0x9c);
          *(undefined8 *)(*(longlong *)(param_1 + 0x11c) + 0x50) = *(undefined8 *)(param_1 + 0xa0);
          FUN_14053f7a0(param_1,param_3);
        }
      }
      else if (cVar2 == '\0') goto LAB_1405442ac;
      if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
        iVar6 = 9 - (uint)*(ushort *)(*(longlong *)(param_1 + 0x50) + 10);
      }
      else {
        iVar6 = (*(int *)(*(longlong *)(param_1 + 0x58) + 0x4c) << 4) >> 0x1c;
        if ((iVar6 == 3) || (iVar6 == 4)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 5;
        }
      }
      iVar3 = DAT_140762a88;
      if (iVar6 < DAT_140762a88) {
        iVar3 = iVar6;
      }
      if (*(int *)(param_1 + 0x9c) < iVar3 + -1) {
        puVar8 = (undefined8 *)(param_1 + 8);
        if (*(longlong *)(param_1 + 8) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *puVar8 = uVar4;
          FUN_140543c70(uVar4,param_1,0);
        }
        if (*(longlong *)(param_1 + 0x10) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *(undefined8 *)(param_1 + 0x10) = uVar4;
          FUN_140543c70(uVar4,param_1,1);
        }
        if (*(longlong *)(param_1 + 0x18) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *(undefined8 *)(param_1 + 0x18) = uVar4;
          FUN_140543c70(uVar4,param_1,2);
        }
        if (*(longlong *)(param_1 + 0x20) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *(undefined8 *)(param_1 + 0x20) = uVar4;
          FUN_140543c70(uVar4,param_1,3);
        }
        if (*(longlong *)(param_1 + 0x28) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *(undefined8 *)(param_1 + 0x28) = uVar4;
          FUN_140543c70(uVar4,param_1,4);
        }
        if (*(longlong *)(param_1 + 0x30) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *(undefined8 *)(param_1 + 0x30) = uVar4;
          FUN_140543c70(uVar4,param_1,5);
        }
        if (*(longlong *)(param_1 + 0x38) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *(undefined8 *)(param_1 + 0x38) = uVar4;
          FUN_140543c70(uVar4,param_1,6);
        }
        if (*(longlong *)(param_1 + 0x40) == 0) {
          uVar4 = FUN_14005ec50(&DAT_1419c0df8);
          *(undefined8 *)(param_1 + 0x40) = uVar4;
          FUN_140543c70(uVar4,param_1,7);
        }
        lVar7 = 8;
        do {
          FUN_140544000(*puVar8,*(undefined8 *)(param_1 + 0x11c),param_3);
          puVar8 = puVar8 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
LAB_1405442ac:
  DAT_1419c0e90 = DAT_1419c0e90 + 1;
  return;
}



/* 1405442d0  FUN_1405442d0  size=1103 */

/* [analysis] engine; 1103 bytes, 260 instrs, 37 branches; callers: 11, callees: 13 */

byte FUN_1405442d0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  int iVar16;
  longlong lVar17;
  undefined1 *puVar18;
  byte bVar19;
  
  *(undefined8 *)(param_1 + 0x11c) = param_2;
  FUN_140540a60();
  bVar19 = 0;
  cVar2 = '\x01';
  cVar1 = FUN_140540220(param_1);
  if (cVar1 == '\0') goto LAB_140544700;
  cVar1 = FUN_1405403c0(param_1);
  if (cVar1 == '\0') goto LAB_140544700;
  if (((*(byte *)(param_1 + 0xbc) & 1) == 0) && ((*(uint *)(param_1 + 0xcc) & 0x7ffffff) == 0)) {
    cVar2 = FUN_140539fd0();
  }
  if ((*(byte *)(param_1 + 0xbc) & 1) == 0) {
    if (((*(byte *)(param_1 + 0xcc) & 1) == 0) || (cVar2 == '\0')) goto LAB_140544700;
    cVar1 = FUN_1405400c0(param_1);
    if (cVar1 == '\0') goto LAB_1405444bd;
    uVar15 = 0xffffffff;
    if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
      uVar15 = *(undefined4 *)(param_1 + 0x98);
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x11c) + 0x48) = uVar15;
    *(undefined4 *)(*(longlong *)(param_1 + 0x11c) + 0x4c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined8 *)(*(longlong *)(param_1 + 0x11c) + 0x50) = *(undefined8 *)(param_1 + 0xa0);
    pcVar12 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar12 = DAT_1419fb060;
    }
    if (*pcVar12 != '\0') {
      FUN_14053f080(param_1);
    }
    pcVar12 = DAT_1419fb060;
    lVar17 = DAT_14080b510;
    if (*(char *)(DAT_14080b510 + 0x9e78) == '\0') {
LAB_1405443f8:
      if (*(char *)(lVar17 + 0x9e7a) != '\0') {
        cVar1 = FUN_14053ff60(param_1);
        if (cVar1 != '\0') goto LAB_14054440d;
      }
    }
    else {
      cVar1 = FUN_14053fe30(param_1);
      if (cVar1 == '\0') goto LAB_1405443f8;
LAB_14054440d:
      puVar18 = &DAT_1419c0ce8;
      if (DAT_1419c0ce0 != (undefined1 *)0x0) {
        puVar18 = DAT_1419c0ce0;
      }
      FUN_14053eec0(param_1,*puVar18);
      pcVar12 = DAT_1419fb060;
    }
    pcVar13 = &DAT_1419fb068;
    if (pcVar12 != (char *)0x0) {
      pcVar13 = pcVar12;
    }
    if (*pcVar13 != '\0') {
      iVar16 = DAT_1419fcd70;
      if (DAT_1419fcd70 < DAT_1419fcd6c) {
        iVar16 = DAT_1419fcd6c;
      }
      if (0 < iVar16) {
        pcVar13 = &DAT_1419fe418;
        if (DAT_1419fe410 != (char *)0x0) {
          pcVar13 = DAT_1419fe410;
        }
        if (*pcVar13 != '\0') {
          FUN_14053e380(param_1);
          pcVar12 = DAT_1419fb060;
        }
      }
    }
    pcVar13 = &DAT_1419fb068;
    if (pcVar12 != (char *)0x0) {
      pcVar13 = pcVar12;
    }
    if (((*pcVar13 != '\0') && (DAT_1419f1ec8 != '\0')) &&
       ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      FUN_14053dd00(param_1);
    }
    bVar19 = 1;
  }
  else if (cVar2 == '\0') goto LAB_140544700;
LAB_1405444bd:
  if ((*(byte *)(param_1 + 0xc0) & 8) == 0) {
    iVar16 = 9 - (uint)*(ushort *)(*(longlong *)(param_1 + 0x50) + 10);
  }
  else {
    iVar16 = (*(int *)(*(longlong *)(param_1 + 0x58) + 0x4c) << 4) >> 0x1c;
    if ((iVar16 == 3) || (iVar16 == 4)) {
      iVar16 = 1;
    }
    else {
      iVar16 = 5;
    }
  }
  iVar11 = DAT_140762a88;
  if (iVar16 < DAT_140762a88) {
    iVar11 = iVar16;
  }
  if (*(int *)(param_1 + 0x9c) < iVar11 + -1) {
    if (*(longlong *)(param_1 + 8) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 8) = uVar14;
      FUN_140543c70(uVar14,param_1,0);
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x10) = uVar14;
      FUN_140543c70(uVar14,param_1,1);
    }
    if (*(longlong *)(param_1 + 0x18) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x18) = uVar14;
      FUN_140543c70(uVar14,param_1,2);
    }
    if (*(longlong *)(param_1 + 0x20) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x20) = uVar14;
      FUN_140543c70(uVar14,param_1,3);
    }
    if (*(longlong *)(param_1 + 0x28) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x28) = uVar14;
      FUN_140543c70(uVar14,param_1,4);
    }
    if (*(longlong *)(param_1 + 0x30) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x30) = uVar14;
      FUN_140543c70(uVar14,param_1,5);
    }
    if (*(longlong *)(param_1 + 0x38) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x38) = uVar14;
      FUN_140543c70(uVar14,param_1,6);
    }
    if (*(longlong *)(param_1 + 0x40) == 0) {
      uVar14 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x40) = uVar14;
      FUN_140543c70(uVar14,param_1,7);
    }
    bVar3 = FUN_1405442d0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x11c));
    bVar4 = FUN_1405442d0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x11c));
    bVar5 = FUN_1405442d0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x11c));
    bVar6 = FUN_1405442d0(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x11c));
    bVar7 = FUN_1405442d0(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x11c));
    bVar8 = FUN_1405442d0(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x11c));
    bVar9 = FUN_1405442d0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x11c));
    bVar10 = FUN_1405442d0(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x11c));
    bVar19 = bVar10 | bVar9 | bVar8 | bVar7 | bVar6 | bVar5 | bVar4 | bVar3 | bVar19;
  }
LAB_140544700:
  DAT_1419c0e90 = DAT_1419c0e90 + 1;
  return bVar19;
}



/* 140544730  FUN_140544730  size=906 */

/* [analysis] engine; 906 bytes, 207 instrs, 33 branches; callers: 4, callees: 6 */

void FUN_140544730(undefined8 *param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  
  *(longlong *)((longlong)param_1 + 0x11c) = param_2;
  FUN_140540a60(param_1,param_2,param_3,param_2);
  lVar7 = *(longlong *)((longlong)param_1 + 0x11c);
  cVar2 = '\x01';
  dVar1 = *(double *)(param_3 + 0x100);
  if (*(double *)(lVar7 + 0xe0) + dVar1 < (double)param_1[0xc] - (double)param_1[0xf]) {
    return;
  }
  if ((double)param_1[0xc] + (double)param_1[0xf] <= *(double *)(lVar7 + 0xe0) - dVar1) {
    return;
  }
  if (*(double *)(lVar7 + 0xe8) + dVar1 < (double)param_1[0xd] - (double)param_1[0x10]) {
    return;
  }
  if ((double)param_1[0xd] + (double)param_1[0x10] <= *(double *)(lVar7 + 0xe8) - dVar1) {
    return;
  }
  if (*(double *)(lVar7 + 0xf0) + dVar1 < (double)param_1[0xe] - (double)param_1[0x11]) {
    return;
  }
  if ((double)param_1[0xe] + (double)param_1[0x11] <= *(double *)(lVar7 + 0xf0) - dVar1) {
    return;
  }
  if (((*(byte *)((longlong)param_1 + 0xbc) & 1) == 0) &&
     ((*(uint *)((longlong)param_1 + 0xcc) & 0x7ffffff) == 0)) {
    if (*(char *)(param_3 + 0x14a) == '\0') {
      cVar2 = FUN_140539fd0(lVar7,param_1,param_2 + 0x30);
    }
    else {
      cVar2 = FUN_14053a170(&DAT_1419c0dd0);
    }
    if (cVar2 == '\0') {
      *(undefined1 *)(param_3 + 0x148) = 1;
    }
  }
  if ((*(byte *)((longlong)param_1 + 0xcc) & 1) == 0) {
    cVar2 = '\0';
    if ((*(byte *)((longlong)param_1 + 0xbc) & 1) == 0) {
      *(undefined1 *)(param_3 + 0x148) = 1;
      cVar2 = '\0';
      goto LAB_140544877;
    }
LAB_1405448d5:
    if (cVar2 == '\0') goto LAB_140544aa9;
  }
  else {
LAB_140544877:
    if ((*(byte *)((longlong)param_1 + 0xbc) & 1) != 0) goto LAB_1405448d5;
    if (cVar2 == '\0') goto LAB_140544aa9;
    uVar5 = 0xffffffff;
    if ((*(byte *)(param_1 + 0x18) & 8) == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x13);
    }
    *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x11c) + 0x48) = uVar5;
    *(undefined4 *)(*(longlong *)((longlong)param_1 + 0x11c) + 0x4c) =
         *(undefined4 *)((longlong)param_1 + 0x9c);
    *(undefined8 *)(*(longlong *)((longlong)param_1 + 0x11c) + 0x50) = param_1[0x14];
    FUN_14053e010(param_1,param_3);
  }
  if ((*(byte *)(param_1 + 0x18) & 8) == 0) {
    iVar6 = 9 - (uint)*(ushort *)(param_1[10] + 10);
  }
  else {
    iVar6 = (*(int *)(param_1[0xb] + 0x4c) << 4) >> 0x1c;
    if ((iVar6 == 3) || (iVar6 == 4)) {
      iVar6 = 1;
    }
    else {
      iVar6 = 5;
    }
  }
  iVar3 = DAT_140762a88;
  if (iVar6 < DAT_140762a88) {
    iVar3 = iVar6;
  }
  if (*(int *)((longlong)param_1 + 0x9c) < iVar3 + -1) {
    if (param_1[1] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[1] = uVar4;
      FUN_140543c70(uVar4,param_1,0);
    }
    if (param_1[2] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[2] = uVar4;
      FUN_140543c70(uVar4,param_1,1);
    }
    if (param_1[3] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[3] = uVar4;
      FUN_140543c70(uVar4,param_1,2);
    }
    if (param_1[4] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[4] = uVar4;
      FUN_140543c70(uVar4,param_1,3);
    }
    if (param_1[5] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[5] = uVar4;
      FUN_140543c70(uVar4,param_1,4);
    }
    if (param_1[6] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[6] = uVar4;
      FUN_140543c70(uVar4,param_1,5);
    }
    if (param_1[7] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[7] = uVar4;
      FUN_140543c70(uVar4,param_1,6);
    }
    if (param_1[8] == 0) {
      uVar4 = FUN_14005ec50(&DAT_1419c0df8);
      param_1[8] = uVar4;
      FUN_140543c70(uVar4,param_1,7);
    }
    lVar7 = 8;
    puVar8 = param_1;
    do {
      puVar8 = puVar8 + 1;
      FUN_140544730(*puVar8,*(undefined8 *)((longlong)param_1 + 0x11c),param_3);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
LAB_140544aa9:
  DAT_1419c0e90 = DAT_1419c0e90 + 1;
  return;
}



/* 140544b50  sePartVBO::~sePartVBO  size=79 */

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



/* 140544bd0  FUN_140544bd0  size=8406 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 8406 bytes, 1551 instrs, 87 branches; api: glBlendFunc
   (OPENGL32.DLL), glDrawArrays (OPENGL32.DLL); text: "seShader::Unbind"
   "StarNodeRenderList::Render"; callers: 2, callees: 15 */

void FUN_140544bd0(void)

{
  longlong lVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  float *pfVar20;
  float *pfVar21;
  int *piVar22;
  undefined8 *puVar23;
  char *pcVar24;
  float *pfVar25;
  float *pfVar26;
  char *pcVar27;
  double *pdVar28;
  longlong lVar29;
  longlong lVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined4 *puVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auStack_6c8 [32];
  float local_6a8;
  float local_6a4;
  float local_6a0;
  float local_69c;
  uint *local_698;
  undefined8 local_690;
  float local_688;
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  float local_678;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float local_668;
  float fStack_664;
  float fStack_660;
  float fStack_65c;
  float local_658;
  float fStack_654;
  float fStack_650;
  float fStack_64c;
  undefined8 local_648;
  undefined8 uStack_640;
  float local_638;
  float fStack_634;
  undefined8 uStack_630;
  undefined8 local_628;
  float fStack_620;
  float fStack_61c;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  float local_5f8;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  float local_5c8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float local_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float local_5a8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float local_598;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float local_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float local_578;
  float fStack_574;
  float fStack_570;
  float fStack_56c;
  float local_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float local_558;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  float local_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  undefined8 local_538;
  undefined8 uStack_530;
  float local_528;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float local_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  float local_508;
  float fStack_504;
  undefined8 uStack_500;
  undefined8 local_4f8;
  float fStack_4f0;
  float fStack_4ec;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  float local_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float local_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float local_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float local_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_6c8;
  if ((int)DAT_1407fb444 == 0) {
    return;
  }
  iVar31 = 0;
  if (DAT_140807ed4 != '\0') {
    pcVar24 = &DAT_140e80cd0;
    if (DAT_140e80cc8 != (char *)0x0) {
      pcVar24 = DAT_140e80cc8;
    }
    if (*pcVar24 == '\0') {
      pcVar24 = &DAT_140e810b0;
      if (DAT_140e810a8 != (char *)0x0) {
        pcVar24 = DAT_140e810a8;
      }
      if (*pcVar24 == '\0') goto LAB_140544ffd;
    }
    cVar16 = FUN_1405d2f90(&DAT_1407ee6c0);
    if (cVar16 != '\0') {
      glBlendFunc(0x302,0x303);
      (*DAT_1408026a0)(DAT_1407ee680);
      auVar11 = _DAT_1406d6a50;
      iVar32 = 0;
      if (0 < (int)DAT_1407fb444) {
        lVar30 = 0;
        pcVar24 = DAT_140e810a8;
        pcVar27 = DAT_140e80cc8;
        iVar33 = (int)DAT_1407fb444;
        do {
          lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
          if (*(int *)(lVar30 + lVar1) == 0) {
            pcVar17 = &DAT_140e80cd0;
            if (pcVar27 != (char *)0x0) {
              pcVar17 = pcVar27;
            }
            cVar16 = *pcVar17;
joined_r0x000140544d38:
            if (cVar16 != '\0') {
              lVar29 = *(longlong *)(lVar30 + 8 + lVar1);
              local_258 = *(undefined8 *)(lVar29 + 0x78);
              local_208 = *(undefined8 *)(lVar29 + 0x88);
              local_230 = *(undefined8 *)(lVar29 + 0x80);
              local_228 = 0;
              uStack_220 = 0;
              local_1f8 = 0;
              uStack_1f0 = 0;
              local_250 = 0;
              local_238 = 0;
              local_200 = 0;
              local_248 = 0;
              uStack_240 = 0;
              local_218 = 0;
              uStack_210 = 0;
              local_1e8 = auVar11;
              uVar18 = FUN_140023920(local_158,&local_258,lVar1 + 0x10 + lVar30);
              uVar18 = FUN_140023920(local_1d8,uVar18,&DAT_1419d5080);
              FUN_14002af10(&local_558,uVar18);
              uVar18 = CONCAT44(fStack_554,local_558);
              uVar6 = CONCAT44(fStack_54c,fStack_550);
              uVar7 = CONCAT44(fStack_544,local_548);
              uVar8 = CONCAT44(fStack_53c,fStack_540);
              uVar12 = (undefined4)local_538;
              uVar13 = local_538._4_4_;
              uVar14 = (undefined4)uStack_530;
              uVar15 = uStack_530._4_4_;
              uVar9 = CONCAT44(fStack_524,local_528);
              uVar10 = CONCAT44(fStack_51c,fStack_520);
              puVar34 = (undefined4 *)
                        (&DAT_14080b610)[*(int *)(*(longlong *)(lVar30 + 8 + lVar1) + 0x9c) % 0xc];
              local_2e8 = *puVar34;
              uStack_2e4 = puVar34[1];
              uStack_2e0 = puVar34[2];
              uStack_2dc = puVar34[3];
              puVar19 = (undefined8 *)FUN_140195db0(puVar34,0x50,0);
              *puVar19 = uVar18;
              puVar19[1] = uVar6;
              puVar19[2] = uVar7;
              puVar19[3] = uVar8;
              *(undefined4 *)(puVar19 + 4) = uVar12;
              *(undefined4 *)((longlong)puVar19 + 0x24) = uVar13;
              *(undefined4 *)(puVar19 + 5) = uVar14;
              *(undefined4 *)((longlong)puVar19 + 0x2c) = uVar15;
              puVar19[6] = uVar9;
              puVar19[7] = uVar10;
              *(undefined4 *)(puVar19 + 8) = local_2e8;
              *(undefined4 *)((longlong)puVar19 + 0x44) = uStack_2e4;
              *(undefined4 *)(puVar19 + 9) = uStack_2e0;
              *(undefined4 *)((longlong)puVar19 + 0x4c) = uStack_2dc;
              FUN_140331400(&DAT_140e6337c);
              pcVar24 = DAT_140e810a8;
              pcVar27 = DAT_140e80cc8;
              iVar33 = (int)DAT_1407fb444;
            }
          }
          else if (*(int *)(lVar30 + lVar1) == 2) {
            pcVar17 = &DAT_140e810b0;
            if (pcVar24 != (char *)0x0) {
              pcVar17 = pcVar24;
            }
            cVar16 = *pcVar17;
            goto joined_r0x000140544d38;
          }
          iVar32 = iVar32 + 1;
          lVar30 = lVar30 + 0x160;
        } while (iVar32 < iVar33);
      }
      if ((DAT_1407ee690 & 4) != 0) {
        DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407ee690 & 0x10) != 0) {
        lVar30 = FUN_1402d2860(&DAT_1407ee680);
        if (lVar30 != DAT_1407ee6b8) {
          DAT_1407ee6b8 = lVar30;
          FUN_1402cc690(&DAT_1407ee680);
          DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407ee680);
        }
        DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
      }
    }
    piVar22 = &DAT_140e80988;
    if (DAT_140e80980 != (int *)0x0) {
      piVar22 = DAT_140e80980;
    }
    if (*piVar22 != 0) {
      _DAT_140eac978 = 0x10001;
      _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      _DAT_140eac97c = 0;
      _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      DAT_140eb266c = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      DAT_140eb2780 = &DAT_140eb26d0;
      _DAT_140eb2668 = 0;
      DAT_140eb266e = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      FUN_140373980(&DAT_140eac970);
      iVar32 = 0;
      if (0 < (int)DAT_1407fb444) {
        do {
          FUN_140539bc0((longlong)iVar32 * 0x160 +
                        CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_));
          iVar32 = iVar32 + 1;
        } while (iVar32 < (int)DAT_1407fb444);
      }
      FUN_140373ba0(&DAT_140eac970);
      FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
    }
  }
LAB_140544ffd:
  iVar32 = 0;
  pfVar20 = (float *)&DAT_1419f9c58;
  if (DAT_1419f9c50 != (float *)0x0) {
    pfVar20 = DAT_1419f9c50;
  }
  fVar35 = 0.001;
  if (0.001 <= *pfVar20) {
    fVar35 = *pfVar20;
  }
  dVar2 = DAT_1408550f0 / (double)fVar35;
  if (0 < (int)DAT_1407fb444) {
    lVar30 = 0;
    do {
      lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
      cVar16 = FUN_1405d2f90(*(longlong *)(lVar30 + 8 + lVar1) + 0xc4);
      lVar1 = *(longlong *)(lVar30 + 8 + lVar1);
      if (cVar16 == '\0') {
        fVar35 = 0.0;
      }
      else {
        fVar35 = (float)dVar2 + *(float *)(lVar1 + 0xd4);
        if (1.0 <= fVar35) {
          fVar35 = 1.0;
        }
      }
      iVar32 = iVar32 + 1;
      *(float *)(lVar1 + 0xd4) = fVar35;
      lVar30 = lVar30 + 0x160;
    } while (iVar32 < (int)DAT_1407fb444);
  }
  iVar32 = 0;
  glBlendFunc(1,1);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    piVar22 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar22 = DAT_1419fa0e0;
    }
    if ((*piVar22 == 0) && (cVar16 = FUN_1405d2f90(&DAT_1407fa4f0), cVar16 != '\0')) {
      local_518 = (float)DAT_1419d5a68;
      pfVar20 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar20 = DAT_1419bc950;
      }
      fStack_514 = DAT_1419d5abc;
      local_508 = DAT_1408298cc;
      uStack_500 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_4f8 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      fStack_510 = 1.0 / *pfVar20;
      fStack_4f0 = *(float *)(DAT_14080b510 + 0x3578);
      local_3a8 = _DAT_1419d5280;
      uStack_3a0 = uRam00000001419d5288;
      local_398 = _DAT_1419d5290;
      uStack_390 = uRam00000001419d5298;
      fStack_50c = DAT_140829598;
      fStack_504 = DAT_14082c208;
      fStack_4ec = *(float *)(DAT_14080b510 + 0x357c);
      local_388 = _DAT_1419d52a0;
      uStack_380 = uRam00000001419d52a8;
      local_378 = _DAT_1419d52b0;
      uStack_370 = uRam00000001419d52b8;
      local_4d8 = _DAT_1419d5290;
      uStack_4d0 = uRam00000001419d5298;
      local_4e8 = _DAT_1419d5280;
      uStack_4e0 = uRam00000001419d5288;
      local_4b8 = _DAT_1419d52b0;
      uStack_4b0 = uRam00000001419d52b8;
      local_4c8 = _DAT_1419d52a0;
      uStack_4c0 = uRam00000001419d52a8;
      (*DAT_1408026a0)(DAT_1407fa4b0);
      iVar33 = 0;
      if (0 < (int)DAT_1407fb444) {
        lVar30 = 0;
        do {
          lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
          cVar16 = FUN_1405d2f90(*(longlong *)(lVar30 + 8 + lVar1) + 0xc4);
          if (cVar16 != '\0') {
            local_528 = DAT_14080b5ac * DAT_14075f7f0 *
                        *(float *)(*(longlong *)(lVar30 + 8 + lVar1) + 0xd4);
            fStack_51c = 50.0;
            local_4a8 = (float)*(double *)(lVar30 + 0x10 + lVar1);
            local_498 = (float)*(double *)(lVar30 + 0x30 + lVar1);
            local_488 = (float)*(double *)(lVar30 + 0x50 + lVar1);
            local_478 = (float)*(double *)(lVar30 + 0x70 + lVar1);
            fStack_524 = DAT_14075f808;
            fStack_520 = DAT_14075f6e8;
            fStack_4a4 = (float)*(double *)(lVar30 + 0x18 + lVar1);
            fStack_494 = (float)*(double *)(lVar30 + 0x38 + lVar1);
            fStack_484 = (float)*(double *)(lVar30 + 0x58 + lVar1);
            fStack_474 = (float)*(double *)(lVar30 + 0x78 + lVar1);
            fStack_4a0 = (float)*(double *)(lVar30 + 0x20 + lVar1);
            fStack_490 = (float)*(double *)(lVar30 + 0x40 + lVar1);
            fStack_480 = (float)*(double *)(lVar30 + 0x60 + lVar1);
            fStack_470 = (float)*(double *)(lVar30 + 0x80 + lVar1);
            fStack_49c = (float)*(double *)(lVar30 + 0x28 + lVar1);
            fStack_48c = (float)*(double *)(lVar30 + 0x48 + lVar1);
            fStack_47c = (float)*(double *)(lVar30 + 0x68 + lVar1);
            fStack_46c = (float)*(double *)(lVar30 + 0x88 + lVar1);
            puVar19 = (undefined8 *)FUN_140195db0(fStack_4a4,0xf0,0);
            *puVar19 = CONCAT44(fStack_554,local_558);
            puVar19[1] = CONCAT44(fStack_54c,fStack_550);
            puVar19[2] = CONCAT44(fStack_544,local_548);
            puVar19[3] = CONCAT44(fStack_53c,fStack_540);
            puVar19[4] = local_538;
            puVar19[5] = uStack_530;
            puVar19[6] = CONCAT44(fStack_524,local_528);
            puVar19[7] = CONCAT44(fStack_51c,fStack_520);
            puVar19[8] = CONCAT44(fStack_514,local_518);
            puVar19[9] = CONCAT44(fStack_50c,fStack_510);
            puVar19[10] = CONCAT44(fStack_504,local_508);
            puVar19[0xb] = uStack_500;
            puVar19[0xc] = local_4f8;
            puVar19[0xd] = CONCAT44(fStack_4ec,fStack_4f0);
            puVar19[0xe] = local_4e8;
            puVar19[0xf] = uStack_4e0;
            puVar19[0x10] = local_4d8;
            puVar19[0x11] = uStack_4d0;
            puVar19[0x12] = local_4c8;
            puVar19[0x13] = uStack_4c0;
            puVar19[0x14] = local_4b8;
            puVar19[0x15] = uStack_4b0;
            puVar19[0x16] = CONCAT44(fStack_4a4,local_4a8);
            puVar19[0x17] = CONCAT44(fStack_49c,fStack_4a0);
            puVar19[0x18] = CONCAT44(fStack_494,local_498);
            puVar19[0x19] = CONCAT44(fStack_48c,fStack_490);
            *(float *)(puVar19 + 0x1a) = local_488;
            *(float *)((longlong)puVar19 + 0xd4) = fStack_484;
            *(float *)(puVar19 + 0x1b) = fStack_480;
            *(float *)((longlong)puVar19 + 0xdc) = fStack_47c;
            *(float *)(puVar19 + 0x1c) = local_478;
            *(float *)((longlong)puVar19 + 0xe4) = fStack_474;
            *(float *)(puVar19 + 0x1d) = fStack_470;
            *(float *)((longlong)puVar19 + 0xec) = fStack_46c;
            lVar29 = *(longlong *)(lVar30 + 8 + lVar1);
            if (*(int *)(lVar29 + 0x10c) != 0) {
              (*DAT_1408011f8)(*(undefined4 *)(lVar29 + 0xfc));
              glDrawArrays(0,0);
            }
            iVar32 = iVar32 + *(int *)(*(longlong *)(lVar30 + 8 + lVar1) + 0x10c);
          }
          iVar33 = iVar33 + 1;
          lVar30 = lVar30 + 0x160;
        } while (iVar33 < (int)DAT_1407fb444);
      }
      if ((DAT_1407fa4c0 & 4) != 0) {
        DAT_1407fa4c0 = DAT_1407fa4c0 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407fa4c0 & 0x10) != 0) {
        lVar30 = FUN_1402d2860(&DAT_1407fa4b0);
        if (lVar30 != DAT_1407fa4e8) {
          DAT_1407fa4e8 = lVar30;
          FUN_1402cc690(&DAT_1407fa4b0);
          DAT_1407fa4f8 = DAT_1407fa4f8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407fa4b0);
        }
        DAT_1407fa4c0 = DAT_1407fa4c0 & 0xffffffef;
      }
    }
    piVar22 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar22 = DAT_1419fa0e0;
    }
    if ((*piVar22 == 1) || (DAT_140807c3c != '\0')) {
      local_698 = (uint *)&DAT_1407fa608;
      puVar34 = &DAT_1407fa5c0;
    }
    else {
      local_698 = &DAT_1407fa718;
      puVar34 = &DAT_1407fa6d0;
    }
    piVar22 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar22 = DAT_1419fa0e0;
    }
    if ((*piVar22 != 0) && (cVar16 = FUN_1405d2f90(puVar34 + 0x10), cVar16 != '\0')) {
      pfVar20 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar20 = DAT_1419bc950;
      }
      local_638 = DAT_1408298cc;
      uStack_630 = *(undefined8 *)(DAT_14080b510 + 0x3568);
      local_628 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      fStack_620 = *(float *)(DAT_14080b510 + 0x3578);
      local_648 = CONCAT44(DAT_1419d5abc,(float)DAT_1419d5a68);
      local_368 = _DAT_1419d5280;
      uStack_360 = uRam00000001419d5288;
      local_358 = _DAT_1419d5290;
      uStack_350 = uRam00000001419d5298;
      fStack_634 = DAT_14082c208;
      fStack_61c = *(float *)(DAT_14080b510 + 0x357c);
      local_348 = _DAT_1419d52a0;
      uVar18 = local_348;
      uStack_340 = uRam00000001419d52a8;
      uVar6 = uStack_340;
      local_338 = _DAT_1419d52b0;
      uStack_330 = uRam00000001419d52b8;
      local_618 = _DAT_1419d5280;
      uStack_610 = uRam00000001419d5288;
      local_348._0_4_ = (float)_DAT_1419d52a0;
      local_348._4_4_ = (float)((ulonglong)_DAT_1419d52a0 >> 0x20);
      uStack_340._0_4_ = (float)uRam00000001419d52a8;
      uStack_340._4_4_ = (float)((ulonglong)uRam00000001419d52a8 >> 0x20);
      local_608 = _DAT_1419d5290;
      uStack_600 = uRam00000001419d5298;
      uStack_640 = CONCAT44(DAT_140829598,1.0 / *pfVar20);
      local_5f8 = (float)local_348;
      fStack_5f4 = local_348._4_4_;
      fStack_5f0 = (float)uStack_340;
      fStack_5ec = uStack_340._4_4_;
      local_5e8 = _DAT_1419d52b0;
      uStack_5e0 = uRam00000001419d52b8;
      local_348 = uVar18;
      uStack_340 = uVar6;
      (*DAT_1408026a0)(*puVar34);
      iVar33 = 0;
      if (0 < (int)DAT_1407fb444) {
        lVar30 = 0;
        do {
          lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
          cVar16 = FUN_1405d2f90(*(longlong *)(lVar30 + 8 + lVar1) + 0xc4);
          if (cVar16 != '\0') {
            local_658 = DAT_14080b5ac * DAT_14075f7f0 *
                        *(float *)(*(longlong *)(lVar30 + 8 + lVar1) + 0xd4);
            piVar22 = &DAT_1419fa0e8;
            if (DAT_1419fa0e0 != (int *)0x0) {
              piVar22 = DAT_1419fa0e0;
            }
            fStack_64c = 50.0;
            local_5c8 = (float)*(double *)(lVar30 + 0x30 + lVar1);
            local_5b8 = (float)*(double *)(lVar30 + 0x50 + lVar1);
            local_5a8 = (float)*(double *)(lVar30 + 0x70 + lVar1);
            fStack_654 = DAT_14075f808;
            fStack_650 = DAT_14075f6e8;
            fStack_5c4 = (float)*(double *)(lVar30 + 0x38 + lVar1);
            fStack_5b4 = (float)*(double *)(lVar30 + 0x58 + lVar1);
            fStack_5a4 = (float)*(double *)(lVar30 + 0x78 + lVar1);
            fStack_5c0 = (float)*(double *)(lVar30 + 0x40 + lVar1);
            fStack_5b0 = (float)*(double *)(lVar30 + 0x60 + lVar1);
            fStack_5a0 = (float)*(double *)(lVar30 + 0x80 + lVar1);
            fStack_5bc = (float)*(double *)(lVar30 + 0x48 + lVar1);
            fStack_5ac = (float)*(double *)(lVar30 + 0x68 + lVar1);
            fStack_59c = (float)*(double *)(lVar30 + 0x88 + lVar1);
            local_5d8 = CONCAT44((float)*(double *)(lVar30 + 0x18 + lVar1),
                                 (float)*(double *)(lVar30 + 0x10 + lVar1));
            uStack_5d0 = CONCAT44((float)*(double *)(lVar30 + 0x28 + lVar1),
                                  (float)*(double *)(lVar30 + 0x20 + lVar1));
            if (*piVar22 != 1) {
              local_598 = (float)*(double *)(lVar30 + 0x90 + lVar1);
              local_588 = (float)*(double *)(lVar30 + 0xb0 + lVar1);
              local_578 = (float)*(double *)(lVar30 + 0xd0 + lVar1);
              local_568 = (float)*(double *)(lVar30 + 0xf0 + lVar1);
              fStack_594 = (float)*(double *)(lVar30 + 0x98 + lVar1);
              fStack_584 = (float)*(double *)(lVar30 + 0xb8 + lVar1);
              fStack_574 = (float)*(double *)(lVar30 + 0xd8 + lVar1);
              fStack_564 = (float)*(double *)(lVar30 + 0xf8 + lVar1);
              fStack_590 = (float)*(double *)(lVar30 + 0xa0 + lVar1);
              fStack_580 = (float)*(double *)(lVar30 + 0xc0 + lVar1);
              fStack_570 = (float)*(double *)(lVar30 + 0xe0 + lVar1);
              fStack_560 = (float)*(double *)(lVar30 + 0x100 + lVar1);
              fStack_58c = (float)*(double *)(lVar30 + 0xa8 + lVar1);
              fStack_57c = (float)*(double *)(lVar30 + 200 + lVar1);
              fStack_56c = (float)*(double *)(lVar30 + 0xe8 + lVar1);
              fStack_55c = (float)*(double *)(lVar30 + 0x108 + lVar1);
            }
            puVar19 = (undefined8 *)FUN_140195db0(piVar22,0x130,0);
            lVar29 = 2;
            pfVar20 = &local_688;
            do {
              pfVar26 = pfVar20;
              puVar23 = puVar19;
              uVar18 = *(undefined8 *)(pfVar26 + 2);
              uVar6 = *(undefined8 *)(pfVar26 + 4);
              uVar7 = *(undefined8 *)(pfVar26 + 6);
              *puVar23 = *(undefined8 *)pfVar26;
              puVar23[1] = uVar18;
              uVar18 = *(undefined8 *)(pfVar26 + 8);
              uVar8 = *(undefined8 *)(pfVar26 + 10);
              puVar23[2] = uVar6;
              puVar23[3] = uVar7;
              uVar6 = *(undefined8 *)(pfVar26 + 0xc);
              uVar7 = *(undefined8 *)(pfVar26 + 0xe);
              puVar23[4] = uVar18;
              puVar23[5] = uVar8;
              uVar18 = *(undefined8 *)(pfVar26 + 0x10);
              uVar8 = *(undefined8 *)(pfVar26 + 0x12);
              puVar23[6] = uVar6;
              puVar23[7] = uVar7;
              uVar6 = *(undefined8 *)(pfVar26 + 0x14);
              uVar7 = *(undefined8 *)(pfVar26 + 0x16);
              puVar23[8] = uVar18;
              puVar23[9] = uVar8;
              uVar18 = *(undefined8 *)(pfVar26 + 0x18);
              uVar8 = *(undefined8 *)(pfVar26 + 0x1a);
              puVar23[10] = uVar6;
              puVar23[0xb] = uVar7;
              uVar6 = *(undefined8 *)(pfVar26 + 0x1c);
              uVar7 = *(undefined8 *)(pfVar26 + 0x1e);
              puVar23[0xc] = uVar18;
              puVar23[0xd] = uVar8;
              puVar23[0xe] = uVar6;
              puVar23[0xf] = uVar7;
              lVar29 = lVar29 + -1;
              puVar19 = puVar23 + 0x10;
              pfVar20 = pfVar26 + 0x20;
            } while (lVar29 != 0);
            uVar18 = *(undefined8 *)(pfVar26 + 0x22);
            fVar35 = pfVar26[0x24];
            fVar36 = pfVar26[0x25];
            fVar37 = pfVar26[0x26];
            fVar39 = pfVar26[0x27];
            puVar23[0x10] = *(undefined8 *)(pfVar26 + 0x20);
            puVar23[0x11] = uVar18;
            fVar38 = pfVar26[0x28];
            fVar3 = pfVar26[0x29];
            fVar4 = pfVar26[0x2a];
            fVar5 = pfVar26[0x2b];
            *(float *)(puVar23 + 0x12) = fVar35;
            *(float *)((longlong)puVar23 + 0x94) = fVar36;
            *(float *)(puVar23 + 0x13) = fVar37;
            *(float *)((longlong)puVar23 + 0x9c) = fVar39;
            *(float *)(puVar23 + 0x14) = fVar38;
            *(float *)((longlong)puVar23 + 0xa4) = fVar3;
            *(float *)(puVar23 + 0x15) = fVar4;
            *(float *)((longlong)puVar23 + 0xac) = fVar5;
            lVar29 = *(longlong *)(lVar30 + 8 + lVar1);
            if (*(int *)(lVar29 + 0x10c) != 0) {
              (*DAT_1408011f8)(*(undefined4 *)(lVar29 + 0xfc));
              glDrawArrays(0,0);
            }
            iVar31 = iVar31 + *(int *)(*(longlong *)(lVar30 + 8 + lVar1) + 0x10c);
          }
          iVar33 = iVar33 + 1;
          lVar30 = lVar30 + 0x160;
        } while (iVar33 < (int)DAT_1407fb444);
      }
      if ((puVar34[4] & 4) != 0) {
        puVar34[4] = puVar34[4] & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((*(byte *)(puVar34 + 4) & 0x10) != 0) {
        lVar30 = FUN_1402d2860(puVar34);
        if (lVar30 != *(longlong *)(puVar34 + 0xe)) {
          *(longlong *)(puVar34 + 0xe) = lVar30;
          FUN_1402cc690(puVar34);
          *local_698 = *local_698 & 0xf8000008 | 8;
          FUN_1402cd450(puVar34);
        }
        puVar34[4] = puVar34[4] & 0xffffffef;
      }
    }
  }
  else {
    fVar35 = DAT_1419f0234 * DAT_1419f0234 * DAT_1419f02d4 * DAT_1419f02d4 * _DAT_1419f0368;
    fVar36 = fVar35 * _DAT_140eaf414;
    fVar37 = fVar35 * _DAT_140eaf418;
    fVar38 = fVar35 * _DAT_140eaf41c;
    fVar39 = fVar35 * _DAT_140eaf420;
    local_698 = (uint *)CONCAT44(local_698._4_4_,fVar39);
    local_6a8 = fVar35;
    local_6a4 = fVar36;
    local_6a0 = fVar37;
    local_69c = fVar38;
    if ((DAT_1419f02b8 & 3) != 0) {
      if ((DAT_1419f0358 & 3) != 0) {
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar16 = DAT_1419efcb8;
        }
        else {
          cVar16 = *DAT_1419efcb0;
        }
        if (((cVar16 == '\0') && (0.0 < fVar35)) &&
           (cVar16 = FUN_1405d2f90(&DAT_1407fa930), cVar16 != '\0')) {
          local_518 = *(float *)(DAT_14080b510 + 0x3570);
          fStack_514 = *(float *)(DAT_14080b510 + 0x3574);
          fStack_510 = *(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x3568);
          fStack_50c = *(float *)(DAT_14080b510 + 0x357c) / *(float *)(DAT_14080b510 + 0x356c);
          local_468 = _DAT_1419d5280;
          uStack_460 = uRam00000001419d5288;
          local_458 = _DAT_1419d5290;
          uStack_450 = uRam00000001419d5298;
          local_448 = _DAT_1419d52a0;
          uVar18 = local_448;
          uStack_440 = uRam00000001419d52a8;
          uVar6 = uStack_440;
          local_438 = _DAT_1419d52b0;
          uVar7 = local_438;
          uStack_430 = uRam00000001419d52b8;
          uVar8 = uStack_430;
          local_4c8 = _DAT_1419d5280;
          uStack_4c0 = uRam00000001419d5288;
          local_448._0_4_ = (float)_DAT_1419d52a0;
          local_448._4_4_ = (float)((ulonglong)_DAT_1419d52a0 >> 0x20);
          uStack_440._0_4_ = (float)uRam00000001419d52a8;
          uStack_440._4_4_ = (float)((ulonglong)uRam00000001419d52a8 >> 0x20);
          local_4b8 = _DAT_1419d5290;
          uStack_4b0 = uRam00000001419d5298;
          local_438._0_4_ = (float)_DAT_1419d52b0;
          local_438._4_4_ = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
          uStack_430._0_4_ = (float)uRam00000001419d52b8;
          uStack_430._4_4_ = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
          local_4a8 = (float)local_448;
          fStack_4a4 = local_448._4_4_;
          fStack_4a0 = (float)uStack_440;
          fStack_49c = uStack_440._4_4_;
          local_498 = (float)local_438;
          fStack_494 = local_438._4_4_;
          fStack_490 = (float)uStack_430;
          fStack_48c = uStack_430._4_4_;
          local_548 = fVar36;
          fStack_544 = fVar37;
          fStack_540 = fVar38;
          fStack_53c = fVar39;
          local_448 = uVar18;
          uStack_440 = uVar6;
          local_438 = uVar7;
          uStack_430 = uVar8;
          (*DAT_1408026a0)(DAT_1407fa8f0);
          iVar33 = 0;
          if (0 < (int)DAT_1407fb444) {
            lVar30 = 0;
            do {
              lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
              cVar16 = FUN_1405d2f90(*(longlong *)(lVar30 + 8 + lVar1) + 0xc4);
              if (cVar16 != '\0') {
                local_558 = DAT_14080b5ac * DAT_14075f7f0 *
                            *(float *)(*(longlong *)(lVar30 + 8 + lVar1) + 0xd4);
                fStack_554 = DAT_1407611f4;
                local_508 = (float)*(double *)(lVar30 + 0x10 + lVar1);
                fStack_550 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
                fStack_54c = DAT_1419d5abc;
                local_538 = CONCAT44((float)*(double *)(lVar30 + 0x118 + lVar1),
                                     (float)*(double *)(lVar30 + 0x110 + lVar1));
                local_528 = (float)*(double *)(lVar30 + 0x128 + lVar1);
                uStack_530 = CONCAT44((float)*(double *)(lVar30 + 0x158 + lVar1),
                                      (float)*(double *)(lVar30 + 0x120 + lVar1));
                fStack_524 = (float)*(double *)(lVar30 + 0x130 + lVar1);
                fStack_520 = (float)*(double *)(lVar30 + 0x138 + lVar1);
                fStack_504 = (float)*(double *)(lVar30 + 0x18 + lVar1);
                fStack_4f0 = (float)*(double *)(lVar30 + 0x40 + lVar1);
                uStack_500 = CONCAT44((float)*(double *)(lVar30 + 0x28 + lVar1),
                                      (float)*(double *)(lVar30 + 0x20 + lVar1));
                fStack_4ec = (float)*(double *)(lVar30 + 0x48 + lVar1);
                local_4e8 = CONCAT44((float)*(double *)(lVar30 + 0x58 + lVar1),
                                     (float)*(double *)(lVar30 + 0x50 + lVar1));
                uStack_4e0 = CONCAT44((float)*(double *)(lVar30 + 0x68 + lVar1),
                                      (float)*(double *)(lVar30 + 0x60 + lVar1));
                local_4d8 = CONCAT44((float)*(double *)(lVar30 + 0x78 + lVar1),
                                     (float)*(double *)(lVar30 + 0x70 + lVar1));
                uStack_4d0 = CONCAT44((float)*(double *)(lVar30 + 0x88 + lVar1),
                                      (float)*(double *)(lVar30 + 0x80 + lVar1));
                local_4f8 = CONCAT44((float)*(double *)(lVar30 + 0x38 + lVar1),
                                     (float)*(double *)(lVar30 + 0x30 + lVar1));
                fStack_51c = fVar35;
                puVar19 = (undefined8 *)FUN_140195db0(fStack_504,0xd0,0);
                *puVar19 = CONCAT44(fStack_554,local_558);
                puVar19[1] = CONCAT44(fStack_54c,fStack_550);
                puVar19[2] = CONCAT44(fStack_544,local_548);
                puVar19[3] = CONCAT44(fStack_53c,fStack_540);
                puVar19[4] = local_538;
                puVar19[5] = uStack_530;
                puVar19[6] = CONCAT44(fStack_524,local_528);
                puVar19[7] = CONCAT44(fStack_51c,fStack_520);
                puVar19[8] = CONCAT44(fStack_514,local_518);
                puVar19[9] = CONCAT44(fStack_50c,fStack_510);
                puVar19[10] = CONCAT44(fStack_504,local_508);
                puVar19[0xb] = uStack_500;
                puVar19[0xc] = local_4f8;
                puVar19[0xd] = CONCAT44(fStack_4ec,fStack_4f0);
                puVar19[0xe] = local_4e8;
                puVar19[0xf] = uStack_4e0;
                puVar19[0x10] = local_4d8;
                puVar19[0x11] = uStack_4d0;
                puVar19[0x12] = local_4c8;
                puVar19[0x13] = uStack_4c0;
                puVar19[0x14] = local_4b8;
                puVar19[0x15] = uStack_4b0;
                *(float *)(puVar19 + 0x16) = local_4a8;
                *(float *)((longlong)puVar19 + 0xb4) = fStack_4a4;
                *(float *)(puVar19 + 0x17) = fStack_4a0;
                *(float *)((longlong)puVar19 + 0xbc) = fStack_49c;
                *(float *)(puVar19 + 0x18) = local_498;
                *(float *)((longlong)puVar19 + 0xc4) = fStack_494;
                *(float *)(puVar19 + 0x19) = fStack_490;
                *(float *)((longlong)puVar19 + 0xcc) = fStack_48c;
                lVar1 = *(longlong *)(lVar30 + 8 + lVar1);
                if (*(int *)(lVar1 + 0x10c) != 0) {
                  (*DAT_1408011f8)(*(undefined4 *)(lVar1 + 0xfc));
                  glDrawArrays(0,0);
                }
                fVar35 = local_6a8;
              }
              iVar33 = iVar33 + 1;
              lVar30 = lVar30 + 0x160;
            } while (iVar33 < (int)DAT_1407fb444);
            fVar36 = local_6a4;
            fVar37 = local_6a0;
            fVar39 = local_698._0_4_;
            fVar38 = local_69c;
          }
          if ((DAT_1407fa900 & 4) != 0) {
            DAT_1407fa900 = DAT_1407fa900 & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((DAT_1407fa900 & 0x10) != 0) {
            lVar30 = FUN_1402d2860(&DAT_1407fa8f0);
            if (lVar30 != DAT_1407fa928) {
              DAT_1407fa928 = lVar30;
              FUN_1402cc690(&DAT_1407fa8f0);
              DAT_1407fa938 = DAT_1407fa938 & 0xf8000008 | 8;
              FUN_1402cd450(&DAT_1407fa8f0);
            }
            DAT_1407fa900 = DAT_1407fa900 & 0xffffffef;
          }
        }
      }
      if (((DAT_1419f02b8 & 3) != 0) && ((DAT_1419f0358 & 3) != 0)) {
        if (DAT_1419efcb0 == (char *)0x0) {
          cVar16 = DAT_1419efcb8;
        }
        else {
          cVar16 = *DAT_1419efcb0;
        }
        if (((cVar16 == '\0') && (0.0 < fVar35)) &&
           (cVar16 = FUN_1405d2f90(&DAT_1407faa40), cVar16 != '\0')) {
          local_648 = *(undefined8 *)(DAT_14080b510 + 0x3570);
          uStack_640 = *(undefined8 *)(DAT_14080b510 + 0x3578);
          local_428 = _DAT_1419d5280;
          uStack_420 = uRam00000001419d5288;
          local_418 = _DAT_1419d5290;
          uStack_410 = uRam00000001419d5298;
          local_408 = _DAT_1419d52a0;
          uVar18 = local_408;
          uStack_400 = uRam00000001419d52a8;
          uVar6 = uStack_400;
          local_3f8 = _DAT_1419d52b0;
          uVar7 = local_3f8;
          uStack_3f0 = uRam00000001419d52b8;
          uVar8 = uStack_3f0;
          local_5e8 = _DAT_1419d5280;
          uStack_5e0 = uRam00000001419d5288;
          local_408._0_4_ = (float)_DAT_1419d52a0;
          local_408._4_4_ = (float)((ulonglong)_DAT_1419d52a0 >> 0x20);
          uStack_400._0_4_ = (float)uRam00000001419d52a8;
          uStack_400._4_4_ = (float)((ulonglong)uRam00000001419d52a8 >> 0x20);
          local_5d8 = _DAT_1419d5290;
          uStack_5d0 = uRam00000001419d5298;
          local_3f8._0_4_ = (float)_DAT_1419d52b0;
          local_3f8._4_4_ = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
          uStack_3f0._0_4_ = (float)uRam00000001419d52b8;
          uStack_3f0._4_4_ = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
          local_5c8 = (float)local_408;
          fStack_5c4 = local_408._4_4_;
          fStack_5c0 = (float)uStack_400;
          fStack_5bc = uStack_400._4_4_;
          local_5b8 = (float)local_3f8;
          fStack_5b4 = local_3f8._4_4_;
          fStack_5b0 = (float)uStack_3f0;
          fStack_5ac = uStack_3f0._4_4_;
          local_678 = fVar36;
          fStack_674 = fVar37;
          fStack_670 = fVar38;
          fStack_66c = fVar39;
          local_408 = uVar18;
          uStack_400 = uVar6;
          local_3f8 = uVar7;
          uStack_3f0 = uVar8;
          (*DAT_1408026a0)(DAT_1407faa00);
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419f85e4);
          iVar33 = 0;
          if (0 < (int)DAT_1407fb444) {
            lVar30 = 0;
            do {
              lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
              cVar16 = FUN_1405d2f90(*(longlong *)(lVar30 + 8 + lVar1) + 0xc4);
              if (cVar16 != '\0') {
                pdVar28 = (double *)(lVar1 + 0x10 + lVar30);
                local_688 = DAT_14080b5ac * DAT_14075f7f0 *
                            *(float *)(*(longlong *)(lVar30 + 8 + lVar1) + 0xd4);
                fStack_684 = DAT_1407611f4;
                fStack_67c = DAT_1419d5abc;
                fStack_664 = (float)*(double *)(lVar30 + 0x118 + lVar1);
                fStack_680 = 1.0 / (DAT_1407611f0 - DAT_1407611f4);
                local_668 = (float)*(double *)(lVar30 + 0x110 + lVar1);
                fStack_660 = (float)*(double *)(lVar30 + 0x120 + lVar1);
                fStack_65c = (float)*(double *)(lVar30 + 0x158 + lVar1);
                local_658 = (float)*(double *)(lVar30 + 0x128 + lVar1);
                fStack_654 = (float)*(double *)(lVar30 + 0x130 + lVar1);
                fStack_650 = (float)*(double *)(lVar30 + 0x138 + lVar1);
                fStack_620 = (float)pdVar28[2];
                fStack_61c = (float)pdVar28[3];
                local_628 = CONCAT44((float)pdVar28[1],(float)*pdVar28);
                local_5f8 = (float)pdVar28[0xc];
                fStack_5f4 = (float)pdVar28[0xd];
                fStack_5f0 = (float)pdVar28[0xe];
                fStack_5ec = (float)pdVar28[0xf];
                local_608 = CONCAT44((float)pdVar28[9],(float)pdVar28[8]);
                uStack_600 = CONCAT44((float)pdVar28[0xb],(float)pdVar28[10]);
                local_618 = CONCAT44((float)pdVar28[5],(float)pdVar28[4]);
                uStack_610 = CONCAT44((float)pdVar28[7],(float)pdVar28[6]);
                fStack_64c = fVar35;
                pdVar28 = (double *)FUN_140023920(&local_558);
                local_5a8 = (float)*pdVar28;
                local_598 = (float)pdVar28[4];
                local_588 = (float)pdVar28[8];
                local_578 = (float)pdVar28[0xc];
                fStack_5a4 = (float)pdVar28[1];
                fStack_594 = (float)pdVar28[5];
                fStack_584 = (float)pdVar28[9];
                fStack_5a0 = (float)pdVar28[2];
                fStack_590 = (float)pdVar28[6];
                fStack_580 = (float)pdVar28[10];
                fStack_59c = (float)pdVar28[3];
                fStack_58c = (float)pdVar28[7];
                fStack_57c = (float)pdVar28[0xb];
                fStack_574 = (float)pdVar28[0xd];
                fStack_570 = (float)pdVar28[0xe];
                fStack_56c = (float)pdVar28[0xf];
                local_638 = DAT_1419f0374;
                fStack_634 = DAT_1419f0374 * _DAT_1419f0380;
                uStack_630 = local_690;
                pfVar20 = (float *)FUN_140195db0(fStack_634,0x120,0);
                lVar29 = 2;
                pfVar26 = &local_688;
                do {
                  pfVar25 = pfVar26;
                  pfVar21 = pfVar20;
                  uVar18 = *(undefined8 *)(pfVar25 + 2);
                  uVar6 = *(undefined8 *)(pfVar25 + 4);
                  uVar7 = *(undefined8 *)(pfVar25 + 6);
                  *(undefined8 *)pfVar21 = *(undefined8 *)pfVar25;
                  *(undefined8 *)(pfVar21 + 2) = uVar18;
                  uVar18 = *(undefined8 *)(pfVar25 + 8);
                  uVar8 = *(undefined8 *)(pfVar25 + 10);
                  *(undefined8 *)(pfVar21 + 4) = uVar6;
                  *(undefined8 *)(pfVar21 + 6) = uVar7;
                  uVar6 = *(undefined8 *)(pfVar25 + 0xc);
                  uVar7 = *(undefined8 *)(pfVar25 + 0xe);
                  *(undefined8 *)(pfVar21 + 8) = uVar18;
                  *(undefined8 *)(pfVar21 + 10) = uVar8;
                  uVar18 = *(undefined8 *)(pfVar25 + 0x10);
                  uVar8 = *(undefined8 *)(pfVar25 + 0x12);
                  *(undefined8 *)(pfVar21 + 0xc) = uVar6;
                  *(undefined8 *)(pfVar21 + 0xe) = uVar7;
                  uVar6 = *(undefined8 *)(pfVar25 + 0x14);
                  uVar7 = *(undefined8 *)(pfVar25 + 0x16);
                  *(undefined8 *)(pfVar21 + 0x10) = uVar18;
                  *(undefined8 *)(pfVar21 + 0x12) = uVar8;
                  uVar18 = *(undefined8 *)(pfVar25 + 0x18);
                  uVar8 = *(undefined8 *)(pfVar25 + 0x1a);
                  *(undefined8 *)(pfVar21 + 0x14) = uVar6;
                  *(undefined8 *)(pfVar21 + 0x16) = uVar7;
                  uVar6 = *(undefined8 *)(pfVar25 + 0x1c);
                  uVar7 = *(undefined8 *)(pfVar25 + 0x1e);
                  *(undefined8 *)(pfVar21 + 0x18) = uVar18;
                  *(undefined8 *)(pfVar21 + 0x1a) = uVar8;
                  *(undefined8 *)(pfVar21 + 0x1c) = uVar6;
                  *(undefined8 *)(pfVar21 + 0x1e) = uVar7;
                  lVar29 = lVar29 + -1;
                  pfVar20 = pfVar21 + 0x20;
                  pfVar26 = pfVar25 + 0x20;
                } while (lVar29 != 0);
                fVar35 = pfVar25[0x21];
                fVar36 = pfVar25[0x22];
                fVar37 = pfVar25[0x23];
                fVar39 = pfVar25[0x24];
                fVar38 = pfVar25[0x25];
                fVar3 = pfVar25[0x26];
                fVar4 = pfVar25[0x27];
                pfVar21[0x20] = pfVar25[0x20];
                pfVar21[0x21] = fVar35;
                pfVar21[0x22] = fVar36;
                pfVar21[0x23] = fVar37;
                pfVar21[0x24] = fVar39;
                pfVar21[0x25] = fVar38;
                pfVar21[0x26] = fVar3;
                pfVar21[0x27] = fVar4;
                lVar1 = *(longlong *)(lVar30 + 8 + lVar1);
                if (*(int *)(lVar1 + 0x10c) != 0) {
                  (*DAT_1408011f8)(*(undefined4 *)(lVar1 + 0xfc));
                  glDrawArrays(0,0,*(undefined4 *)(lVar1 + 0x10c));
                }
                fVar35 = local_6a8;
              }
              iVar33 = iVar33 + 1;
              lVar30 = lVar30 + 0x160;
            } while (iVar33 < (int)DAT_1407fb444);
          }
          if ((DAT_1407faa10 & 4) != 0) {
            DAT_1407faa10 = DAT_1407faa10 & 0xfffffffb;
          }
          FUN_14030fb00(L"seShader::Unbind");
          if ((DAT_1407faa10 & 0x10) != 0) {
            lVar30 = FUN_1402d2860(&DAT_1407faa00);
            if (lVar30 != DAT_1407faa38) {
              DAT_1407faa38 = lVar30;
              FUN_1402cc690(&DAT_1407faa00);
              DAT_1407faa48 = DAT_1407faa48 & 0xf8000008 | 8;
              FUN_1402cd450(&DAT_1407faa00);
            }
            DAT_1407faa10 = DAT_1407faa10 & 0xffffffef;
          }
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
        }
      }
    }
    cVar16 = FUN_1405d2f90(&DAT_1407fa820);
    if (cVar16 != '\0') {
      pfVar20 = (float *)&DAT_1419bc958;
      if (DAT_1419bc950 != (float *)0x0) {
        pfVar20 = DAT_1419bc950;
      }
      local_548 = (float)DAT_1419d5a68;
      fStack_544 = 1.0 / *pfVar20;
      local_538 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      uStack_530 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      fStack_53c = *(float *)(DAT_14080b510 + 0x356c);
      fStack_540 = *(float *)(DAT_14080b510 + 0x3568);
      local_3e8 = _DAT_1419d5280;
      uStack_3e0 = uRam00000001419d5288;
      local_3d8 = _DAT_1419d5290;
      uStack_3d0 = uRam00000001419d5298;
      local_3c8 = _DAT_1419d52a0;
      uStack_3c0 = uRam00000001419d52a8;
      local_3b8 = _DAT_1419d52b0;
      uVar18 = local_3b8;
      uStack_3b0 = uRam00000001419d52b8;
      uVar6 = uStack_3b0;
      local_4c8 = _DAT_1419d5290;
      uStack_4c0 = uRam00000001419d5298;
      local_3b8._0_4_ = (float)_DAT_1419d52b0;
      local_3b8._4_4_ = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
      uStack_3b0._0_4_ = (float)uRam00000001419d52b8;
      uStack_3b0._4_4_ = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
      local_4d8 = _DAT_1419d5280;
      uStack_4d0 = uRam00000001419d5288;
      local_4a8 = (float)local_3b8;
      fStack_4a4 = local_3b8._4_4_;
      fStack_4a0 = (float)uStack_3b0;
      fStack_49c = uStack_3b0._4_4_;
      local_4b8 = _DAT_1419d52a0;
      uStack_4b0 = uRam00000001419d52a8;
      local_3b8 = uVar18;
      uStack_3b0 = uVar6;
      (*DAT_1408026a0)(DAT_1407fa7e0);
      iVar33 = 0;
      if (0 < (int)DAT_1407fb444) {
        lVar30 = 0;
        do {
          lVar1 = CONCAT44(uRam00000001407fb44c,DAT_1407fb444._4_4_);
          cVar16 = FUN_1405d2f90(*(longlong *)(lVar30 + 8 + lVar1) + 0xc4);
          if (cVar16 != '\0') {
            local_558 = DAT_14080b5ac * DAT_14075f7f0 *
                        *(float *)(*(longlong *)(lVar30 + 8 + lVar1) + 0xd4);
            fStack_54c = 50.0;
            local_518 = (float)*(double *)(lVar30 + 0x10 + lVar1);
            local_508 = (float)*(double *)(lVar30 + 0x30 + lVar1);
            fStack_554 = DAT_14075f808;
            fStack_550 = DAT_14075f6e8;
            fStack_524 = (float)*(double *)(lVar30 + 0x118 + lVar1);
            local_528 = (float)*(double *)(lVar30 + 0x110 + lVar1);
            fStack_51c = (float)*(double *)(lVar30 + 0x158 + lVar1);
            fStack_520 = (float)*(double *)(lVar30 + 0x120 + lVar1);
            fStack_514 = (float)*(double *)(lVar30 + 0x18 + lVar1);
            fStack_504 = (float)*(double *)(lVar30 + 0x38 + lVar1);
            fStack_510 = (float)*(double *)(lVar30 + 0x20 + lVar1);
            fStack_4f0 = (float)*(double *)(lVar30 + 0x60 + lVar1);
            fStack_50c = (float)*(double *)(lVar30 + 0x28 + lVar1);
            fStack_4ec = (float)*(double *)(lVar30 + 0x68 + lVar1);
            uStack_500 = CONCAT44((float)*(double *)(lVar30 + 0x48 + lVar1),
                                  (float)*(double *)(lVar30 + 0x40 + lVar1));
            local_4f8 = CONCAT44((float)*(double *)(lVar30 + 0x58 + lVar1),
                                 (float)*(double *)(lVar30 + 0x50 + lVar1));
            local_4e8 = CONCAT44((float)*(double *)(lVar30 + 0x78 + lVar1),
                                 (float)*(double *)(lVar30 + 0x70 + lVar1));
            uStack_4e0 = CONCAT44((float)*(double *)(lVar30 + 0x88 + lVar1),
                                  (float)*(double *)(lVar30 + 0x80 + lVar1));
            puVar19 = (undefined8 *)FUN_140195db0(fStack_514,0xc0,0);
            *puVar19 = CONCAT44(fStack_554,local_558);
            puVar19[1] = CONCAT44(fStack_54c,fStack_550);
            puVar19[2] = CONCAT44(fStack_544,local_548);
            puVar19[3] = CONCAT44(fStack_53c,fStack_540);
            puVar19[4] = local_538;
            puVar19[5] = uStack_530;
            puVar19[6] = CONCAT44(fStack_524,local_528);
            puVar19[7] = CONCAT44(fStack_51c,fStack_520);
            puVar19[8] = CONCAT44(fStack_514,local_518);
            puVar19[9] = CONCAT44(fStack_50c,fStack_510);
            puVar19[10] = CONCAT44(fStack_504,local_508);
            puVar19[0xb] = uStack_500;
            puVar19[0xc] = local_4f8;
            puVar19[0xd] = CONCAT44(fStack_4ec,fStack_4f0);
            puVar19[0xe] = local_4e8;
            puVar19[0xf] = uStack_4e0;
            puVar19[0x10] = local_4d8;
            puVar19[0x11] = uStack_4d0;
            puVar19[0x12] = local_4c8;
            puVar19[0x13] = uStack_4c0;
            *(undefined4 *)(puVar19 + 0x14) = (undefined4)local_4b8;
            *(undefined4 *)((longlong)puVar19 + 0xa4) = local_4b8._4_4_;
            *(undefined4 *)(puVar19 + 0x15) = (undefined4)uStack_4b0;
            *(undefined4 *)((longlong)puVar19 + 0xac) = uStack_4b0._4_4_;
            *(float *)(puVar19 + 0x16) = local_4a8;
            *(float *)((longlong)puVar19 + 0xb4) = fStack_4a4;
            *(float *)(puVar19 + 0x17) = fStack_4a0;
            *(float *)((longlong)puVar19 + 0xbc) = fStack_49c;
            lVar29 = *(longlong *)(lVar30 + 8 + lVar1);
            if (*(int *)(lVar29 + 0x10c) != 0) {
              (*DAT_1408011f8)(*(undefined4 *)(lVar29 + 0xfc));
              glDrawArrays(0,0);
            }
            iVar31 = iVar31 + *(int *)(*(longlong *)(lVar30 + 8 + lVar1) + 0x10c);
          }
          iVar33 = iVar33 + 1;
          lVar30 = lVar30 + 0x160;
        } while (iVar33 < (int)DAT_1407fb444);
      }
      if ((DAT_1407fa7f0 & 4) != 0) {
        DAT_1407fa7f0 = DAT_1407fa7f0 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407fa7f0 & 0x10) != 0) {
        lVar30 = FUN_1402d2860(&DAT_1407fa7e0);
        if (lVar30 != DAT_1407fa818) {
          DAT_1407fa818 = lVar30;
          FUN_1402cc690(&DAT_1407fa7e0);
          DAT_1407fa828 = DAT_1407fa828 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407fa7e0);
        }
        DAT_1407fa7f0 = DAT_1407fa7f0 & 0xffffffef;
      }
    }
  }
  if (iVar32 < iVar31) {
    iVar32 = iVar31;
  }
  DAT_1419c0e94 = DAT_1419c0e94 + (int)DAT_1407fb444;
  DAT_1419c0e84 = DAT_1419c0e84 + iVar32;
  FUN_14030fb00(L"StarNodeRenderList::Render");
                    /* WARNING: Read-only address (ram,0x0001406d6a50) is written */
  return;
}



/* 140546d10  FUN_140546d10  size=235 */

/* [analysis] engine; 235 bytes, 69 instrs, 15 branches; text: "seStarNodeCache::DeleteNode";
   callers: 0, callees: 5 */

int FUN_140546d10(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_1405413d0();
  if (iVar2 == 0) {
    lVar1 = *param_2;
    if (lVar1 == 0) {
      if (param_2[9] == 0) {
        iVar2 = 2;
      }
      else if ((*(byte *)(param_2 + 0x18) & 8) == 0) {
        FUN_1404a4c20();
      }
      else {
        FUN_140482c80(param_2[0xb]);
      }
    }
    else {
      if (*(longlong **)(lVar1 + 8) == param_2) {
        *(undefined8 *)(lVar1 + 8) = 0;
      }
      if (*(longlong **)(*param_2 + 0x10) == param_2) {
        *(undefined8 *)(*param_2 + 0x10) = 0;
      }
      if (*(longlong **)(*param_2 + 0x18) == param_2) {
        *(undefined8 *)(*param_2 + 0x18) = 0;
      }
      if (*(longlong **)(*param_2 + 0x20) == param_2) {
        *(undefined8 *)(*param_2 + 0x20) = 0;
      }
      if (*(longlong **)(*param_2 + 0x28) == param_2) {
        *(undefined8 *)(*param_2 + 0x28) = 0;
      }
      if (*(longlong **)(*param_2 + 0x30) == param_2) {
        *(undefined8 *)(*param_2 + 0x30) = 0;
      }
      if (*(longlong **)(*param_2 + 0x38) == param_2) {
        *(undefined8 *)(*param_2 + 0x38) = 0;
      }
      if (*(longlong **)(*param_2 + 0x40) == param_2) {
        *(undefined8 *)(*param_2 + 0x40) = 0;
      }
      FUN_14005ebe0(param_1 + 0x28,param_2);
    }
  }
  FUN_14030fb00(L"seStarNodeCache::DeleteNode");
  return iVar2;
}



/* 140546e10  FUN_140546e10  size=120 */

/* [analysis] engine; 120 bytes, 32 instrs, 5 branches; callers: 2, callees: 2 */

longlong FUN_140546e10(longlong param_1,longlong param_2)

{
  int iVar1;
  
  FUN_140540b40();
  if (((*(byte *)(param_1 + 0xbc) & 1) == 0) && ((*(uint *)(param_1 + 0xcc) & 0x7ffffff) == 0)) {
    FUN_14053a170(&DAT_1419c0dd0,param_1,param_2);
  }
  if ((*(byte *)(param_1 + 0xcc) & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x28);
    if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xd8))) {
      return (longlong)iVar1 * 0x3c + *(longlong *)(param_1 + 0xdc);
    }
  }
  return 0;
}



/* 140546e90  FUN_140546e90  size=472 */

/* [analysis] engine; 472 bytes, 115 instrs, 13 branches; callers: 3, callees: 2 */

longlong FUN_140546e90(longlong param_1,longlong param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  iVar2 = *(int *)(param_2 + 0x1c);
  while( true ) {
    if (param_3 <= iVar2) {
      return 0;
    }
    if (iVar2 == 0) break;
    if (*(longlong *)(param_1 + 8) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 8) = uVar3;
      FUN_140543c70(uVar3,param_1,0);
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      FUN_140543c70(uVar3,param_1,1);
    }
    if (*(longlong *)(param_1 + 0x18) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x18) = uVar3;
      FUN_140543c70(uVar3,param_1,2);
    }
    if (*(longlong *)(param_1 + 0x20) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x20) = uVar3;
      FUN_140543c70(uVar3,param_1,3);
    }
    if (*(longlong *)(param_1 + 0x28) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      FUN_140543c70(uVar3,param_1,4);
    }
    if (*(longlong *)(param_1 + 0x30) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x30) = uVar3;
      FUN_140543c70(uVar3,param_1,5);
    }
    if (*(longlong *)(param_1 + 0x38) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x38) = uVar3;
      FUN_140543c70(uVar3,param_1,6);
    }
    if (*(longlong *)(param_1 + 0x40) == 0) {
      uVar3 = FUN_14005ec50(&DAT_1419c0df8);
      *(undefined8 *)(param_1 + 0x40) = uVar3;
      FUN_140543c70(uVar3,param_1,7);
    }
    iVar2 = *(int *)(param_2 + 0x1c);
    piVar1 = (int *)(param_1 + 0x9c);
    uVar4 = (*(longlong *)(param_2 + 0x20) >>
            ((((char)iVar2 - (char)*piVar1) + -1) * '\x03' & 0x3fU)) +
            *(longlong *)(param_1 + 0xa0) * -8;
    if (7 < uVar4) {
      return 0;
    }
    param_1 = *(longlong *)(param_1 + 8 + uVar4 * 8);
    if (iVar2 == *piVar1 + 1) {
      return param_1;
    }
  }
  return param_1;
}



/* 1405470a0  FUN_1405470a0  size=104 */

/* [analysis] engine; 104 bytes, 33 instrs, 7 branches; callers: 2, callees: 0 */

longlong FUN_1405470a0(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  if (iVar1 < param_3) {
    while ((iVar2 = *(int *)(param_1 + 0x9c), iVar2 != 0 || (*(longlong *)(param_1 + 0xa0) != -1)))
    {
      if (iVar1 == 0) {
        return param_1;
      }
      uVar3 = (*(longlong *)(param_2 + 0x20) >>
              ((((char)iVar1 - (char)iVar2) + -1) * '\x03' & 0x3fU)) +
              *(longlong *)(param_1 + 0xa0) * -8;
      if (7 < uVar3) {
        return 0;
      }
      param_1 = *(longlong *)(param_1 + 8 + uVar3 * 8);
      if (param_1 == 0) {
        return 0;
      }
      if (iVar1 == iVar2 + 1) {
        return param_1;
      }
    }
  }
  return 0;
}



/* 140547110  FUN_140547110  size=4262 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 4262 bytes, 797 instrs, 24 branches; api: glBlendFunc (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL); text: "seShader::Unbind"; callers: 2, callees:
   20 */

void FUN_140547110(float *param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  double *pdVar13;
  double *pdVar14;
  int iVar15;
  int *piVar16;
  char *pcVar17;
  ulonglong uVar18;
  byte bVar19;
  int iVar20;
  ulonglong uVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  ulonglong uVar29;
  double dVar30;
  double dVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  float fVar38;
  float fVar39;
  undefined1 auStack_4e8 [32];
  double local_4c8;
  double local_4c0;
  double local_4b8;
  undefined8 local_4b0;
  double local_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  double dStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  double local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  double local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  double dStack_3b0;
  ulonglong local_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  ulonglong local_390;
  double local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  double local_358;
  double dStack_350;
  double dStack_348;
  double dStack_340;
  double dStack_338;
  double local_330;
  double local_328;
  double dStack_320;
  double local_318;
  double dStack_310;
  double local_308;
  double dStack_300;
  double dStack_2f8;
  double dStack_2f0;
  double dStack_2e8;
  double local_2e0;
  double local_2d8 [2];
  ulonglong local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  double dStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  ulonglong local_298;
  undefined8 uStack_290;
  double local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_4e8;
  cVar9 = FUN_1405d2f90(&DAT_1407fb5a0);
  if (cVar9 != '\0') {
    fVar22 = (float)FUN_1404c07f0();
    bVar19 = *(byte *)(param_3 + 0x2a8) & 1;
    if (bVar19 == 0) {
      fVar22 = fVar22 * *(float *)(DAT_14080b510 + 0x3630) * *(float *)(DAT_14080b510 + 0x35a0);
    }
    if (0.0 < fVar22) {
      piVar16 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar16 = DAT_140e63db0;
      }
      uVar11 = *(undefined8 *)(param_2 + 0x11e0);
      fVar38 = (float)uVar11;
      lVar10 = 0x11d8;
      if (*piVar16 != 0) {
        lVar10 = 0x11dc;
      }
      fVar39 = *(float *)(param_2 + 0x11e8);
      fVar32 = fVar22 * param_1[2] * 2.5 * *(float *)(param_3 + 0x2a0) *
               *(float *)(lVar10 + param_2);
      local_4b0._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
      fVar22 = fVar38 * 0.299 + local_4b0._4_4_ * 0.587 + fVar39 * 0.114;
      if (fVar22 != 0.0) {
        fVar22 = 1.0 / fVar22;
        fVar38 = fVar38 * fVar22;
        local_4b0._4_4_ = local_4b0._4_4_ * fVar22;
        fVar39 = fVar39 * fVar22;
      }
      local_2e0 = 1.0;
      local_308 = 1.0;
      local_330 = 1.0;
      local_358 = 1.0;
      local_1e0 = 0x3ff0000000000000;
      local_208 = 0x3ff0000000000000;
      local_230 = 0x3ff0000000000000;
      local_258 = 0x3ff0000000000000;
      dStack_2f0 = 0.0;
      dStack_2e8 = 0.0;
      dStack_300 = 0.0;
      dStack_2f8 = 0.0;
      local_318 = 0.0;
      dStack_310 = 0.0;
      local_328 = 0.0;
      dStack_320 = 0.0;
      dStack_340 = 0.0;
      dStack_338 = 0.0;
      dStack_350 = 0.0;
      dStack_348 = 0.0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      uStack_200 = 0;
      uStack_1f8 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_228 = 0;
      uStack_220 = 0;
      uStack_240 = 0;
      uStack_238 = 0;
      uStack_250 = 0;
      uStack_248 = 0;
      fVar22 = local_4b0._4_4_ * fVar32;
      local_4b0 = (double)uVar11;
      if (DAT_14080817c == 0) {
        dVar35 = *(double *)(param_3 + 0x288);
        dVar26 = *(double *)(param_3 + 0x280);
        if (bVar19 == 0) {
          puVar12 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_2d8,dVar26,dVar35);
        }
        else {
          dVar23 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
          uStack_490 = 0;
          puVar12 = &local_498;
          local_478 = 0;
          uStack_420 = 0;
          local_498 = 1.0 / (dVar23 * DAT_1419d5aa0);
          local_468 = 0;
          uStack_460 = 0;
          dStack_470 = 1.0 / dVar23;
          local_488 = 0;
          uStack_480 = 0;
          local_458 = 0;
          uStack_450 = 0;
          local_438 = 0;
          uStack_430 = 0;
          local_448 = (dVar26 + dVar35) / (dVar26 - dVar35);
          uStack_440 = 0xbff0000000000000;
          local_428 = ((dVar35 + dVar35) * dVar26) / (dVar26 - dVar35);
        }
        local_258 = *puVar12;
        uStack_250 = puVar12[1];
        uStack_248 = puVar12[2];
        uStack_240 = puVar12[3];
        uStack_238 = puVar12[4];
        local_230 = puVar12[5];
        local_228 = puVar12[6];
        uStack_220 = puVar12[7];
        local_218 = puVar12[8];
        uStack_210 = puVar12[9];
        local_208 = puVar12[10];
        uStack_200 = puVar12[0xb];
        uStack_1f8 = puVar12[0xc];
        uStack_1f0 = puVar12[0xd];
        uStack_1e8 = puVar12[0xe];
        local_1e0 = puVar12[0xf];
      }
      else {
        local_258 = DAT_1419d5080;
        uStack_250 = DAT_1419d5088;
        uStack_248 = DAT_1419d5090;
        uStack_240 = DAT_1419d5098;
        uStack_238 = DAT_1419d50a0;
        local_230 = DAT_1419d50a8;
        local_228 = DAT_1419d50b0;
        uStack_220 = DAT_1419d50b8;
        local_218 = DAT_1419d50c0;
        uStack_210 = DAT_1419d50c8;
        local_208 = DAT_1419d50d0;
        uStack_200 = DAT_1419d50d8;
        uStack_1f8 = DAT_1419d50e0;
        uStack_1f0 = DAT_1419d50e8;
        uStack_1e8 = DAT_1419d50f0;
        local_1e0 = DAT_1419d50f8;
      }
      uStack_3dc = 0x3f800000;
      uStack_3f0 = 0x3f800000;
      uStack_404 = 0x3f800000;
      uStack_400 = 0;
      local_418 = 0x3f800000;
      uStack_3e4 = 0;
      uStack_3e0 = 0;
      local_3e8 = 0;
      local_3f8 = 0;
      uStack_3fc = 0;
      uStack_40c = 0;
      uStack_408 = 0;
      uStack_410 = 0;
      dVar23 = (double)param_1[1];
      dVar35 = (1.0 - (double)*(float *)(param_2 + 0x1200)) * dVar23;
      dVar26 = (1.0 - (double)*(float *)(param_2 + 0x1204)) * dVar23;
      dVar23 = (1.0 - (double)*(float *)(param_2 + 0x1208)) * dVar23;
      local_4c8 = dVar26;
      local_4c0 = dVar23;
      local_4b8 = dVar35;
      glBlendFunc(1);
      pcVar17 = &DAT_1419f9a18;
      if (DAT_1419f9a10 != (char *)0x0) {
        pcVar17 = DAT_1419f9a10;
      }
      if (*pcVar17 != '\0') {
        glDisable(0xb44);
      }
      piVar16 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar16 == (int *)0x0) {
        piVar16 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar15 = *piVar16;
      if (iVar15 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar15 == 1) || (iVar15 == 2)) || (iVar15 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      (*DAT_1408026a0)(DAT_1407fb560);
      local_498 = (double)CONCAT44(fVar22,fVar38 * fVar32);
      uVar21 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - DAT_140855488;
      uStack_490 = CONCAT44(local_4c8._0_4_,fVar39 * fVar32);
      uVar29 = (*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480) - 1;
      if (uVar21 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
        uVar29 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480;
      }
      uVar18 = uVar29;
      if (0x7fffffffffffffff < uVar29) {
        uVar21 = -uVar21;
        uVar18 = ~uVar29;
        if (uVar21 == 0) {
          uVar18 = uVar18 + 1;
        }
      }
      dVar1 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
              (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
              (double)(uVar18 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar18 >> 0x20) * 65536.0
      ;
      if (0x7fffffffffffffff < uVar29) {
        dVar1 = -dVar1;
      }
      dVar1 = dVar1 / (double)*param_1;
      local_4a0 = dVar1;
      dVar24 = (double)FUN_1405eb1f0();
      dVar28 = (dVar1 - dVar24) * (double)DAT_14075f718;
      iVar15 = (int)dVar28;
      iVar20 = (iVar15 + 1) % DAT_14075f718;
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,0xde1,
                 *(undefined4 *)((longlong)(iVar15 % DAT_14075f718) * 0xa8 + 4 + DAT_14080b550));
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c1,0xde1,*(undefined4 *)((longlong)iVar20 * 0xa8 + 4 + DAT_14080b550));
      pdVar14 = (double *)(param_3 + 0x100);
      local_358 = *pdVar14;
      dStack_350 = *(double *)(param_3 + 0x108);
      dStack_348 = *(double *)(param_3 + 0x110);
      dStack_340 = *(double *)(param_3 + 0x118);
      dStack_338 = *(double *)(param_3 + 0x120);
      local_330 = *(double *)(param_3 + 0x128);
      local_328 = *(double *)(param_3 + 0x130);
      dStack_320 = *(double *)(param_3 + 0x138);
      local_318 = *(double *)(param_3 + 0x140);
      dStack_310 = *(double *)(param_3 + 0x148);
      local_308 = *(double *)(param_3 + 0x150);
      dStack_300 = *(double *)(param_3 + 0x158);
      dStack_2f8 = *(double *)(param_3 + 0x160);
      dStack_2f0 = *(double *)(param_3 + 0x168);
      dStack_2e8 = *(double *)(param_3 + 0x170);
      local_2e0 = *(double *)(param_3 + 0x178);
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2a8 = 0;
      uStack_2a0 = 0;
      local_278 = 0;
      uStack_270 = 0;
      local_268 = 0;
      uStack_260 = 0x3ff0000000000000;
      local_2d8[1] = 0.0;
      local_2b8 = 0;
      local_280 = 0;
      local_298 = 0;
      uStack_290 = 0;
      local_2d8[0] = dVar35;
      dStack_2b0 = dVar26;
      local_288 = dVar23;
      uVar11 = FUN_140023920(&local_3d8,local_2d8,&local_358);
      uVar11 = FUN_140023920(local_158,uVar11,&DAT_1419d4810);
      uVar11 = FUN_140023920(local_1d8,uVar11,&local_258);
      FUN_140443c30(uVar11,&local_418);
      dVar24 = (double)param_1[1];
      dVar35 = *(double *)(param_3 + 8);
      dVar26 = *(double *)(param_3 + 0x10);
      dVar25 = dVar35 * local_358;
      dVar33 = dVar26 * dStack_350;
      dVar34 = dVar35 * dStack_338;
      dVar23 = *(double *)(param_3 + 0x18);
      dVar35 = dVar35 * local_318;
      dVar36 = dVar26 * dStack_310;
      dVar30 = dVar23 * dStack_348;
      dVar26 = dVar26 * local_330;
      dVar31 = dVar23 * local_328;
      dVar23 = dVar23 * local_308;
      dVar27 = (double)FUN_1405eb1f0();
      uVar8 = uStack_3f0;
      uVar7 = local_3f8;
      uVar6 = local_418;
      uVar11 = CONCAT44(uStack_40c,uStack_410);
      local_3d8 = local_418;
      uVar2 = CONCAT44(uStack_404,uStack_408);
      uVar3 = CONCAT44(uStack_3fc,uStack_400);
      local_3b8 = local_3f8;
      dStack_3b0 = (double)uStack_3f0;
      uVar4 = CONCAT44(uStack_3e4,local_3e8);
      uVar5 = CONCAT44(uStack_3dc,uStack_3e0);
      uStack_3d0 = uVar11;
      local_3c8 = uVar2;
      uStack_3c0 = uVar3;
      local_3a8 = uVar4;
      uStack_3a0 = uVar5;
      puVar12 = (undefined8 *)FUN_140195db0();
      *puVar12 = local_498;
      puVar12[1] = uStack_490;
      *(float *)(puVar12 + 2) = (float)((dVar33 + dVar25 + dVar30) / dVar24);
      *(float *)((longlong)puVar12 + 0x14) = (float)((dVar34 + dVar26 + dVar31) / dVar24);
      *(float *)(puVar12 + 3) = (float)((dVar36 + dVar35 + dVar23) / dVar24);
      *(float *)((longlong)puVar12 + 0x1c) = (float)(dVar28 - dVar27);
      puVar12[4] = uVar6;
      puVar12[5] = uVar11;
      puVar12[6] = uVar2;
      puVar12[7] = uVar3;
      puVar12[8] = uVar7;
      puVar12[9] = uVar8;
      puVar12[10] = uVar4;
      puVar12[0xb] = uVar5;
      FUN_140331400(&DAT_140e6349c);
      dVar28 = (double)FUN_1405eb1f0();
      dVar30 = (double)DAT_14075f718;
      dVar35 = (double)FUN_1405ea080(0x3ff921fb54442d18);
      local_4b0 = dVar35;
      uVar29 = FUN_1405ed8d0(0x3ff921fb54442d18);
      local_3b8 = 0;
      local_3d8 = 0x3ff0000000000000;
      uStack_3d0 = 0;
      local_3a8 = uVar29 ^ 0x8000000000000000;
      local_3c8 = 0;
      uStack_3c0 = 0;
      local_380 = 0;
      uStack_3a0 = 0;
      uStack_398 = 0;
      local_378 = 0;
      uStack_370 = 0;
      local_368 = 0;
      uStack_360 = 0x3ff0000000000000;
      dStack_3b0 = dVar35;
      local_390 = uVar29;
      local_388 = dVar35;
      pdVar13 = (double *)FUN_140023920(local_1d8,&local_3d8,pdVar14);
      local_2d8[1] = 0.0;
      local_2b8 = 0;
      local_280 = 0;
      local_358 = *pdVar13;
      dStack_350 = pdVar13[1];
      local_268 = 0;
      uStack_260 = 0x3ff0000000000000;
      dStack_348 = pdVar13[2];
      dStack_340 = pdVar13[3];
      dStack_338 = pdVar13[4];
      local_330 = pdVar13[5];
      local_328 = pdVar13[6];
      dStack_320 = pdVar13[7];
      local_318 = pdVar13[8];
      dStack_310 = pdVar13[9];
      local_308 = pdVar13[10];
      dStack_300 = pdVar13[0xb];
      dStack_2f8 = pdVar13[0xc];
      dStack_2f0 = pdVar13[0xd];
      dStack_2e8 = pdVar13[0xe];
      local_2e0 = pdVar13[0xf];
      local_2d8[0] = local_4b8;
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2a8 = 0;
      uStack_2a0 = 0;
      local_288 = local_4c8;
      dStack_2b0 = local_4c0;
      local_278 = 0;
      uStack_270 = 0;
      local_298 = 0;
      uStack_290 = 0;
      uVar11 = FUN_140023920(local_1d8,local_2d8,&local_358);
      uVar11 = FUN_140023920(local_158,uVar11,&DAT_1419d4810);
      uVar11 = FUN_140023920(&local_3d8,uVar11,&local_258);
      FUN_140443c30(uVar11,&local_418);
      dVar35 = *(double *)(param_3 + 8);
      dVar26 = *(double *)(param_3 + 0x10);
      dVar25 = dVar35 * local_358;
      dVar34 = dVar26 * dStack_350;
      dVar23 = *(double *)(param_3 + 0x18);
      dVar24 = (double)param_1[1];
      dVar31 = dVar23 * dStack_348;
      dVar37 = dVar26 * dStack_310;
      dVar36 = dVar35 * dStack_338;
      dVar26 = dVar26 * local_330;
      dVar35 = dVar35 * local_318;
      dVar33 = dVar23 * local_328;
      dVar23 = dVar23 * local_308;
      dVar27 = (double)FUN_1405eb1f0();
      uVar8 = uStack_3f0;
      uVar7 = local_3f8;
      uVar6 = local_418;
      uVar11 = CONCAT44(uStack_40c,uStack_410);
      local_3d8 = local_418;
      uVar2 = CONCAT44(uStack_404,uStack_408);
      uVar3 = CONCAT44(uStack_3fc,uStack_400);
      local_3b8 = local_3f8;
      dStack_3b0 = (double)uStack_3f0;
      uVar4 = CONCAT44(uStack_3e4,local_3e8);
      uVar5 = CONCAT44(uStack_3dc,uStack_3e0);
      uStack_3d0 = uVar11;
      local_3c8 = uVar2;
      uStack_3c0 = uVar3;
      local_3a8 = uVar4;
      uStack_3a0 = uVar5;
      puVar12 = (undefined8 *)FUN_140195db0();
      *puVar12 = local_498;
      puVar12[1] = uStack_490;
      *(float *)(puVar12 + 2) = (float)((dVar34 + dVar25 + dVar31) / dVar24);
      *(float *)((longlong)puVar12 + 0x14) = (float)((dVar36 + dVar26 + dVar33) / dVar24);
      *(float *)(puVar12 + 3) = (float)((dVar37 + dVar35 + dVar23) / dVar24);
      *(float *)((longlong)puVar12 + 0x1c) = (float)((dVar1 * 1.2365131 - dVar28) * dVar30 - dVar27)
      ;
      puVar12[4] = uVar6;
      puVar12[5] = uVar11;
      puVar12[6] = uVar2;
      puVar12[7] = uVar3;
      puVar12[8] = uVar7;
      puVar12[9] = uVar8;
      puVar12[10] = uVar4;
      puVar12[0xb] = uVar5;
      FUN_140331400(&DAT_140e6349c);
      dVar24 = local_4a0 * 0.7631217;
      dVar28 = (double)FUN_1405eb1f0();
      dVar30 = (double)DAT_14075f718;
      local_3d8 = 0x3ff0000000000000;
      uStack_3d0 = 0;
      dStack_3b0 = local_4b0;
      local_388 = local_4b0;
      local_3b8 = 0;
      local_3a8 = uVar29 ^ 0x8000000000000000;
      local_380 = 0;
      local_3c8 = 0;
      uStack_3c0 = 0;
      uStack_3a0 = 0;
      uStack_398 = 0;
      local_378 = 0;
      uStack_370 = 0;
      local_368 = 0;
      uStack_360 = 0x3ff0000000000000;
      local_2d8[0] = local_4b0;
      local_2d8[1] = 0.0;
      uStack_2c0 = 0;
      local_298 = uVar29 ^ 0x8000000000000000;
      uStack_290 = 0;
      local_288 = local_4b0;
      local_280 = 0;
      local_2b8 = 0;
      dStack_2b0 = 1.0;
      local_2a8 = 0;
      uStack_2a0 = 0;
      local_278 = 0;
      uStack_270 = 0;
      local_268 = 0;
      uStack_260 = 0x3ff0000000000000;
      local_390 = uVar29;
      local_2c8 = uVar29;
      uVar11 = FUN_140023920(local_1d8,local_2d8,&local_3d8);
      pdVar14 = (double *)FUN_140023920(local_158,uVar11,pdVar14);
      local_358 = *pdVar14;
      dStack_350 = pdVar14[1];
      dStack_348 = pdVar14[2];
      dStack_340 = pdVar14[3];
      dStack_338 = pdVar14[4];
      local_330 = pdVar14[5];
      local_328 = pdVar14[6];
      dStack_320 = pdVar14[7];
      local_318 = pdVar14[8];
      dStack_310 = pdVar14[9];
      local_308 = pdVar14[10];
      dStack_300 = pdVar14[0xb];
      dStack_2f8 = pdVar14[0xc];
      dStack_2f0 = pdVar14[0xd];
      dStack_2e8 = pdVar14[0xe];
      local_2e0 = pdVar14[0xf];
      local_2d8[0] = local_4c8;
      local_2c8 = 0;
      uStack_2c0 = 0;
      dStack_2b0 = local_4c0;
      local_2a8 = 0;
      uStack_2a0 = 0;
      local_288 = local_4b8;
      local_278 = 0;
      uStack_270 = 0;
      local_2d8[1] = 0.0;
      local_2b8 = 0;
      local_280 = 0;
      local_298 = 0;
      uStack_290 = 0;
      local_268 = 0;
      uStack_260 = 0x3ff0000000000000;
      uVar11 = FUN_140023920(local_1d8,local_2d8,&local_358);
      uVar11 = FUN_140023920(local_158,uVar11,&DAT_1419d4810);
      uVar11 = FUN_140023920(&local_3d8,uVar11,&local_258);
      FUN_140443c30(uVar11,&local_418);
      dVar35 = *(double *)(param_3 + 8);
      dVar26 = *(double *)(param_3 + 0x10);
      dVar25 = dVar35 * local_358;
      dVar34 = dVar26 * dStack_350;
      dVar23 = *(double *)(param_3 + 0x18);
      dVar31 = dVar23 * dStack_348;
      dVar1 = (double)param_1[1];
      dVar37 = dVar26 * dStack_310;
      dVar36 = dVar35 * dStack_338;
      dVar26 = dVar26 * local_330;
      dVar35 = dVar35 * local_318;
      dVar33 = dVar23 * local_328;
      dVar23 = dVar23 * local_308;
      dVar27 = (double)FUN_1405eb1f0();
      uVar8 = uStack_3f0;
      uVar7 = local_3f8;
      uVar6 = local_418;
      uVar11 = CONCAT44(uStack_40c,uStack_410);
      local_3d8 = local_418;
      uVar2 = CONCAT44(uStack_404,uStack_408);
      uVar3 = CONCAT44(uStack_3fc,uStack_400);
      local_3b8 = local_3f8;
      dStack_3b0 = (double)uStack_3f0;
      uVar4 = CONCAT44(uStack_3e4,local_3e8);
      uVar5 = CONCAT44(uStack_3dc,uStack_3e0);
      uStack_3d0 = uVar11;
      local_3c8 = uVar2;
      uStack_3c0 = uVar3;
      local_3a8 = uVar4;
      uStack_3a0 = uVar5;
      puVar12 = (undefined8 *)FUN_140195db0();
      *puVar12 = local_498;
      puVar12[1] = uStack_490;
      *(float *)(puVar12 + 2) = (float)((dVar34 + dVar25 + dVar31) / dVar1);
      *(float *)((longlong)puVar12 + 0x14) = (float)((dVar36 + dVar26 + dVar33) / dVar1);
      *(float *)(puVar12 + 3) = (float)((dVar37 + dVar35 + dVar23) / dVar1);
      *(float *)((longlong)puVar12 + 0x1c) = (float)((dVar24 - dVar28) * dVar30 - dVar27);
      puVar12[4] = uVar6;
      puVar12[5] = uVar11;
      puVar12[6] = uVar2;
      puVar12[7] = uVar3;
      puVar12[8] = uVar7;
      puVar12[9] = uVar8;
      puVar12[10] = uVar4;
      puVar12[0xb] = uVar5;
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_1407fb570 & 4) != 0) {
        DAT_1407fb570 = DAT_1407fb570 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407fb570 & 0x10) != 0) {
        lVar10 = FUN_1402d2860(&DAT_1407fb560);
        if (lVar10 != DAT_1407fb598) {
          DAT_1407fb598 = lVar10;
          FUN_1402cc690(&DAT_1407fb560);
          DAT_1407fb5a8 = DAT_1407fb5a8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407fb560);
        }
        DAT_1407fb570 = DAT_1407fb570 & 0xffffffef;
      }
      FUN_14032b8f0(DAT_14080b510);
      pcVar17 = &DAT_1419f9a18;
      if (DAT_1419f9a10 != (char *)0x0) {
        pcVar17 = DAT_1419f9a10;
      }
      if (*pcVar17 != '\0') {
        glEnable(0xb44);
      }
    }
  }
  return;
}



/* 1405481c0  FUN_1405481c0  size=4236 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 4236 bytes, 788 instrs, 24 branches; api: glBlendFunc (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL); text: "seShader::Unbind"; callers: 2, callees:
   19 */

void FUN_1405481c0(float *param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  double *pdVar15;
  double *pdVar16;
  int *piVar17;
  char *pcVar18;
  ulonglong uVar19;
  byte bVar20;
  ulonglong uVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  ulonglong uVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_4e8 [32];
  double local_4c8;
  double local_4c0;
  double local_4b8;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  double dStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  double local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  double local_418;
  undefined8 local_408;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  double dStack_3a0;
  ulonglong local_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  ulonglong local_380;
  double local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  double local_348;
  double dStack_340;
  double dStack_338;
  double dStack_330;
  double dStack_328;
  double local_320;
  double local_318;
  double dStack_310;
  double local_308;
  double dStack_300;
  double local_2f8;
  double dStack_2f0;
  double dStack_2e8;
  double dStack_2e0;
  double dStack_2d8;
  double local_2d0;
  double local_2c8 [2];
  ulonglong local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  double dStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  ulonglong local_288;
  undefined8 uStack_280;
  double local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined1 local_1c8 [128];
  undefined1 local_148 [128];
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_4e8;
  cVar11 = FUN_1405d2f90(&DAT_1407fb490);
  if (cVar11 != '\0') {
    fVar22 = (float)FUN_1404c07f0();
    bVar20 = *(byte *)(param_3 + 0x2a8) & 1;
    if (bVar20 == 0) {
      fVar22 = fVar22 * *(float *)(DAT_14080b510 + 0x3630) * *(float *)(DAT_14080b510 + 0x35a0);
    }
    if (0.0 < fVar22) {
      piVar17 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar17 = DAT_140e63db0;
      }
      uVar13 = *(undefined8 *)(param_2 + 0x11e0);
      fVar35 = (float)uVar13;
      lVar12 = 0x11d8;
      if (*piVar17 != 0) {
        lVar12 = 0x11dc;
      }
      fVar36 = *(float *)(param_2 + 0x11e8);
      fVar30 = fVar22 * param_1[2] * 2.5 * *(float *)(param_3 + 0x2a0) *
               *(float *)(lVar12 + param_2);
      local_428._4_4_ = (float)((ulonglong)uVar13 >> 0x20);
      fVar22 = fVar35 * 0.299 + local_428._4_4_ * 0.587 + fVar36 * 0.114;
      if (fVar22 != 0.0) {
        fVar22 = 1.0 / fVar22;
        fVar35 = fVar35 * fVar22;
        local_428._4_4_ = local_428._4_4_ * fVar22;
        fVar36 = fVar36 * fVar22;
      }
      local_2d0 = 1.0;
      local_2f8 = 1.0;
      local_320 = 1.0;
      local_348 = 1.0;
      local_1d0 = 0x3ff0000000000000;
      local_1f8 = 0x3ff0000000000000;
      local_220 = 0x3ff0000000000000;
      local_248 = 0x3ff0000000000000;
      dStack_2e0 = 0.0;
      dStack_2d8 = 0.0;
      dStack_2f0 = 0.0;
      dStack_2e8 = 0.0;
      local_308 = 0.0;
      dStack_300 = 0.0;
      local_318 = 0.0;
      dStack_310 = 0.0;
      dStack_330 = 0.0;
      dStack_328 = 0.0;
      dStack_340 = 0.0;
      dStack_338 = 0.0;
      uStack_1e0 = 0;
      uStack_1d8 = 0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      local_208 = 0;
      uStack_200 = 0;
      local_218 = 0;
      uStack_210 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_240 = 0;
      uStack_238 = 0;
      fVar22 = local_428._4_4_ * fVar30;
      local_428 = (double)uVar13;
      if (DAT_14080817c == 0) {
        dVar33 = *(double *)(param_3 + 0x288);
        dVar34 = *(double *)(param_3 + 0x280);
        if (bVar20 == 0) {
          puVar14 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_2c8,dVar34,dVar33);
        }
        else {
          dVar23 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
          uStack_4a0 = 0;
          puVar14 = &local_4a8;
          local_488 = 0;
          uStack_430 = 0;
          local_4a8 = 1.0 / (dVar23 * DAT_1419d5aa0);
          local_478 = 0;
          uStack_470 = 0;
          dStack_480 = 1.0 / dVar23;
          local_498 = 0;
          uStack_490 = 0;
          local_468 = 0;
          uStack_460 = 0;
          local_448 = 0;
          uStack_440 = 0;
          local_458 = (dVar34 + dVar33) / (dVar34 - dVar33);
          uStack_450 = 0xbff0000000000000;
          local_438 = ((dVar33 + dVar33) * dVar34) / (dVar34 - dVar33);
        }
        local_248 = *puVar14;
        uStack_240 = puVar14[1];
        uStack_238 = puVar14[2];
        uStack_230 = puVar14[3];
        uStack_228 = puVar14[4];
        local_220 = puVar14[5];
        local_218 = puVar14[6];
        uStack_210 = puVar14[7];
        local_208 = puVar14[8];
        uStack_200 = puVar14[9];
        local_1f8 = puVar14[10];
        uStack_1f0 = puVar14[0xb];
        uStack_1e8 = puVar14[0xc];
        uStack_1e0 = puVar14[0xd];
        uStack_1d8 = puVar14[0xe];
        local_1d0 = puVar14[0xf];
      }
      else {
        local_248 = DAT_1419d5080;
        uStack_240 = DAT_1419d5088;
        uStack_238 = DAT_1419d5090;
        uStack_230 = DAT_1419d5098;
        uStack_228 = DAT_1419d50a0;
        local_220 = DAT_1419d50a8;
        local_218 = DAT_1419d50b0;
        uStack_210 = DAT_1419d50b8;
        local_208 = DAT_1419d50c0;
        uStack_200 = DAT_1419d50c8;
        local_1f8 = DAT_1419d50d0;
        uStack_1f0 = DAT_1419d50d8;
        uStack_1e8 = DAT_1419d50e0;
        uStack_1e0 = DAT_1419d50e8;
        uStack_1d8 = DAT_1419d50f0;
        local_1d0 = DAT_1419d50f8;
      }
      uStack_3cc = 0x3f800000;
      uStack_3e0 = 0x3f800000;
      uStack_3f4 = 0x3f800000;
      uStack_3f0 = 0;
      local_408 = 0x3f800000;
      uStack_3d4 = 0;
      uStack_3d0 = 0;
      local_3d8 = 0;
      local_3e8 = 0;
      uStack_3ec = 0;
      uStack_3fc = 0;
      uStack_3f8 = 0;
      uStack_400 = 0;
      dVar23 = (double)param_1[1];
      dVar33 = (1.0 - (double)*(float *)(param_2 + 0x1200)) * dVar23;
      dVar34 = (1.0 - (double)*(float *)(param_2 + 0x1204)) * dVar23;
      dVar23 = (1.0 - (double)*(float *)(param_2 + 0x1208)) * dVar23;
      local_4c8 = dVar34;
      local_4c0 = dVar23;
      local_4b8 = dVar33;
      glBlendFunc(1);
      pcVar18 = &DAT_1419f9a18;
      if (DAT_1419f9a10 != (char *)0x0) {
        pcVar18 = DAT_1419f9a10;
      }
      if (*pcVar18 != '\0') {
        glDisable(0xb44);
      }
      piVar17 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar17 == (int *)0x0) {
        piVar17 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar1 = *piVar17;
      if (iVar1 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      (*DAT_1408026a0)(DAT_1407fb450);
      uVar21 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - DAT_140855488;
      uStack_430 = CONCAT44(param_1[6],param_1[7]);
      uVar27 = (*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480) - 1;
      if (uVar21 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
        uVar27 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480;
      }
      local_448 = CONCAT44(param_1[4],param_1[3]);
      uStack_440 = *(undefined8 *)(param_1 + 8);
      local_4a8 = (double)CONCAT44(fVar22,fVar35 * fVar30);
      uStack_4a0 = CONCAT44(SUB84(local_4c8,0),fVar36 * fVar30);
      local_438 = (double)CONCAT44(0x3fc00000,param_1[5]);
      uVar19 = uVar27;
      if (0x7fffffffffffffff < uVar27) {
        uVar21 = -uVar21;
        uVar19 = ~uVar27;
        if (uVar21 == 0) {
          uVar19 = uVar19 + 1;
        }
      }
      dVar3 = (double)(uVar21 >> 0x20) * 3.552713678800501e-15 +
              (double)(uVar21 & 0xffffffff) * 8.271806125530277e-25 +
              (double)(uVar19 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar19 >> 0x20) * 65536.0
      ;
      if (0x7fffffffffffffff < uVar27) {
        dVar3 = -dVar3;
      }
      pdVar16 = (double *)(param_3 + 0x100);
      dStack_338 = *(double *)(param_3 + 0x110);
      dStack_330 = *(double *)(param_3 + 0x118);
      local_318 = *(double *)(param_3 + 0x130);
      dStack_310 = *(double *)(param_3 + 0x138);
      dVar3 = dVar3 / (double)*param_1;
      local_348 = *pdVar16;
      dStack_340 = *(double *)(param_3 + 0x108);
      local_2f8 = *(double *)(param_3 + 0x150);
      dStack_2f0 = *(double *)(param_3 + 0x158);
      dStack_328 = *(double *)(param_3 + 0x120);
      local_320 = *(double *)(param_3 + 0x128);
      dStack_2d8 = *(double *)(param_3 + 0x170);
      local_2d0 = *(double *)(param_3 + 0x178);
      local_308 = *(double *)(param_3 + 0x140);
      dStack_300 = *(double *)(param_3 + 0x148);
      dStack_2e8 = *(double *)(param_3 + 0x160);
      dStack_2e0 = *(double *)(param_3 + 0x168);
      local_2b8 = 0;
      uStack_2b0 = 0;
      local_298 = 0;
      uStack_290 = 0;
      local_268 = 0;
      uStack_260 = 0;
      local_2c8[1] = 0.0;
      local_2a8 = 0;
      local_270 = 0;
      local_288 = 0;
      uStack_280 = 0;
      local_258 = 0;
      uStack_250 = 0x3ff0000000000000;
      local_418 = dVar3;
      local_2c8[0] = dVar33;
      dStack_2a0 = dVar34;
      local_278 = dVar23;
      uVar13 = FUN_140023920(&local_3c8,local_2c8,&local_348);
      uVar13 = FUN_140023920(local_148,uVar13,&DAT_1419d4810);
      uVar13 = FUN_140023920(local_1c8,uVar13,&local_248);
      FUN_140443c30(uVar13,&local_408);
      dVar33 = *(double *)(param_3 + 8);
      dVar34 = *(double *)(param_3 + 0x10);
      dVar24 = dVar33 * local_348;
      dVar31 = dVar34 * dStack_340;
      dVar32 = dVar33 * dStack_328;
      dVar23 = *(double *)(param_3 + 0x18);
      dVar33 = dVar33 * local_308;
      dVar28 = dVar23 * dStack_338;
      dVar25 = dVar34 * local_320;
      dVar34 = dVar34 * dStack_300;
      dVar29 = dVar23 * local_318;
      dVar23 = dVar23 * local_2f8;
      dVar2 = (double)param_1[1];
      dVar26 = (double)FUN_1405eb1f0();
      uVar10 = uStack_3e0;
      uVar9 = local_3e8;
      uVar8 = local_408;
      uVar13 = CONCAT44(uStack_3fc,uStack_400);
      local_3c8 = local_408;
      uVar4 = CONCAT44(uStack_3f4,uStack_3f8);
      uVar5 = CONCAT44(uStack_3ec,uStack_3f0);
      local_3a8 = local_3e8;
      dStack_3a0 = (double)uStack_3e0;
      uVar6 = CONCAT44(uStack_3d4,local_3d8);
      uVar7 = CONCAT44(uStack_3cc,uStack_3d0);
      uStack_3c0 = uVar13;
      local_3b8 = uVar4;
      uStack_3b0 = uVar5;
      local_398 = uVar6;
      uStack_390 = uVar7;
      puVar14 = (undefined8 *)FUN_140195db0();
      *puVar14 = local_4a8;
      puVar14[1] = uStack_4a0;
      *(float *)(puVar14 + 2) = (float)((dVar31 + dVar24 + dVar28) / dVar2);
      *(float *)((longlong)puVar14 + 0x14) = (float)((dVar32 + dVar25 + dVar29) / dVar2);
      *(float *)(puVar14 + 3) = (float)((dVar34 + dVar33 + dVar23) / dVar2);
      *(float *)((longlong)puVar14 + 0x1c) = (float)((dVar3 * 0.001 - dVar26) * 10000.0);
      puVar14[4] = uVar8;
      puVar14[5] = uVar13;
      puVar14[6] = uVar4;
      puVar14[7] = uVar5;
      puVar14[8] = uVar9;
      puVar14[9] = uVar10;
      puVar14[10] = uVar6;
      puVar14[0xb] = uVar7;
      puVar14[0xc] = local_448;
      puVar14[0xd] = uStack_440;
      puVar14[0xe] = local_438;
      puVar14[0xf] = uStack_430;
      FUN_140331400(&DAT_140e6349c);
      dVar33 = (double)FUN_1405ea080(0x3ff921fb54442d18);
      local_428 = dVar33;
      uVar27 = FUN_1405ed8d0(0x3ff921fb54442d18);
      local_3a8 = 0;
      local_3c8 = 0x3ff0000000000000;
      uStack_3c0 = 0;
      local_3b8 = 0;
      uStack_3b0 = 0;
      local_398 = uVar27 ^ 0x8000000000000000;
      local_370 = 0;
      uStack_390 = 0;
      uStack_388 = 0;
      local_368 = 0;
      uStack_360 = 0;
      local_358 = 0;
      uStack_350 = 0x3ff0000000000000;
      dStack_3a0 = dVar33;
      local_380 = uVar27;
      local_378 = dVar33;
      pdVar15 = (double *)FUN_140023920(local_1c8,&local_3c8,pdVar16);
      local_348 = *pdVar15;
      dStack_340 = pdVar15[1];
      dStack_338 = pdVar15[2];
      dStack_330 = pdVar15[3];
      dStack_328 = pdVar15[4];
      local_320 = pdVar15[5];
      local_318 = pdVar15[6];
      dStack_310 = pdVar15[7];
      local_2c8[1] = 0.0;
      local_308 = pdVar15[8];
      dStack_300 = pdVar15[9];
      local_2a8 = 0;
      local_2f8 = pdVar15[10];
      dStack_2f0 = pdVar15[0xb];
      local_270 = 0;
      dStack_2e8 = pdVar15[0xc];
      dStack_2e0 = pdVar15[0xd];
      local_258 = 0;
      uStack_250 = 0x3ff0000000000000;
      dStack_2d8 = pdVar15[0xe];
      local_2d0 = pdVar15[0xf];
      local_2c8[0] = local_4b8;
      local_2b8 = 0;
      uStack_2b0 = 0;
      local_298 = 0;
      uStack_290 = 0;
      local_278 = local_4c8;
      dStack_2a0 = local_4c0;
      local_268 = 0;
      uStack_260 = 0;
      local_288 = 0;
      uStack_280 = 0;
      uVar13 = FUN_140023920(local_1c8,local_2c8,&local_348);
      uVar13 = FUN_140023920(local_148,uVar13,&DAT_1419d4810);
      uVar13 = FUN_140023920(&local_3c8,uVar13,&local_248);
      FUN_140443c30(uVar13,&local_408);
      dVar33 = *(double *)(param_3 + 8);
      dVar34 = *(double *)(param_3 + 0x10);
      dVar24 = dVar33 * local_348;
      dVar29 = dVar34 * dStack_340;
      dVar31 = dVar33 * dStack_328;
      dVar23 = *(double *)(param_3 + 0x18);
      dVar33 = dVar33 * local_308;
      dVar32 = dVar34 * dStack_300;
      dVar26 = dVar23 * dStack_338;
      dVar34 = dVar34 * local_320;
      dVar28 = dVar23 * local_318;
      dVar23 = dVar23 * local_2f8;
      dVar2 = (double)param_1[1];
      dVar25 = (double)FUN_1405eb1f0();
      uVar10 = uStack_3e0;
      uVar9 = local_3e8;
      uVar8 = local_408;
      uVar13 = CONCAT44(uStack_3fc,uStack_400);
      local_3c8 = local_408;
      uVar4 = CONCAT44(uStack_3f4,uStack_3f8);
      uVar5 = CONCAT44(uStack_3ec,uStack_3f0);
      local_3a8 = local_3e8;
      dStack_3a0 = (double)uStack_3e0;
      uVar6 = CONCAT44(uStack_3d4,local_3d8);
      uVar7 = CONCAT44(uStack_3cc,uStack_3d0);
      uStack_3c0 = uVar13;
      local_3b8 = uVar4;
      uStack_3b0 = uVar5;
      local_398 = uVar6;
      uStack_390 = uVar7;
      puVar14 = (undefined8 *)FUN_140195db0();
      *puVar14 = local_4a8;
      puVar14[1] = uStack_4a0;
      *(float *)(puVar14 + 2) = (float)((dVar29 + dVar24 + dVar26) / dVar2);
      *(float *)((longlong)puVar14 + 0x14) = (float)((dVar31 + dVar34 + dVar28) / dVar2);
      *(float *)(puVar14 + 3) = (float)((dVar32 + dVar33 + dVar23) / dVar2);
      *(float *)((longlong)puVar14 + 0x1c) = (float)((dVar3 * 0.0012365131 - dVar25) * 10000.0);
      puVar14[4] = uVar8;
      puVar14[5] = uVar13;
      puVar14[6] = uVar4;
      puVar14[7] = uVar5;
      puVar14[8] = uVar9;
      puVar14[9] = uVar10;
      puVar14[10] = uVar6;
      puVar14[0xb] = uVar7;
      puVar14[0xc] = local_448;
      puVar14[0xd] = uStack_440;
      puVar14[0xe] = local_438;
      puVar14[0xf] = uStack_430;
      FUN_140331400(&DAT_140e6349c);
      dVar2 = local_418 * 0.0007631217;
      local_3c8 = 0x3ff0000000000000;
      uStack_3c0 = 0;
      local_3b8 = 0;
      uStack_3b0 = 0;
      local_368 = 0;
      uStack_360 = 0;
      local_298 = 0;
      uStack_290 = 0;
      local_268 = 0;
      uStack_260 = 0;
      local_3a8 = 0;
      dStack_3a0 = local_428;
      local_398 = uVar27 ^ 0x8000000000000000;
      local_378 = local_428;
      local_370 = 0;
      local_2c8[0] = local_428;
      local_2c8[1] = 0.0;
      uStack_2b0 = 0;
      local_288 = uVar27 ^ 0x8000000000000000;
      uStack_280 = 0;
      local_278 = local_428;
      local_270 = 0;
      uStack_390 = 0;
      uStack_388 = 0;
      local_358 = 0;
      uStack_350 = 0x3ff0000000000000;
      local_2a8 = 0;
      dStack_2a0 = 1.0;
      local_258 = 0;
      uStack_250 = 0x3ff0000000000000;
      local_380 = uVar27;
      local_2b8 = uVar27;
      uVar13 = FUN_140023920(local_1c8,local_2c8,&local_3c8);
      pdVar16 = (double *)FUN_140023920(local_148,uVar13,pdVar16);
      local_348 = *pdVar16;
      dStack_340 = pdVar16[1];
      dStack_338 = pdVar16[2];
      dStack_330 = pdVar16[3];
      dStack_328 = pdVar16[4];
      local_320 = pdVar16[5];
      local_318 = pdVar16[6];
      dStack_310 = pdVar16[7];
      local_308 = pdVar16[8];
      dStack_300 = pdVar16[9];
      local_2f8 = pdVar16[10];
      dStack_2f0 = pdVar16[0xb];
      dStack_2e8 = pdVar16[0xc];
      dStack_2e0 = pdVar16[0xd];
      dStack_2d8 = pdVar16[0xe];
      local_2d0 = pdVar16[0xf];
      local_2c8[0] = local_4c8;
      local_2b8 = 0;
      uStack_2b0 = 0;
      dStack_2a0 = local_4c0;
      local_298 = 0;
      uStack_290 = 0;
      local_278 = local_4b8;
      local_268 = 0;
      uStack_260 = 0;
      local_2c8[1] = 0.0;
      local_2a8 = 0;
      local_270 = 0;
      local_288 = 0;
      uStack_280 = 0;
      local_258 = 0;
      uStack_250 = 0x3ff0000000000000;
      uVar13 = FUN_140023920(local_1c8,local_2c8,&local_348);
      uVar13 = FUN_140023920(local_148,uVar13,&DAT_1419d4810);
      uVar13 = FUN_140023920(&local_3c8,uVar13,&local_248);
      FUN_140443c30(uVar13,&local_408);
      dVar33 = *(double *)(param_3 + 8);
      dVar34 = *(double *)(param_3 + 0x10);
      dVar24 = dVar33 * local_348;
      dVar29 = dVar34 * dStack_340;
      dVar31 = dVar33 * dStack_328;
      dVar23 = *(double *)(param_3 + 0x18);
      dVar33 = dVar33 * local_308;
      dVar32 = dVar34 * dStack_300;
      dVar26 = dVar23 * dStack_338;
      dVar34 = dVar34 * local_320;
      dVar28 = dVar23 * local_318;
      dVar23 = dVar23 * local_2f8;
      dVar3 = (double)param_1[1];
      dVar25 = (double)FUN_1405eb1f0();
      uVar10 = uStack_3e0;
      uVar9 = local_3e8;
      uVar8 = local_408;
      uVar13 = CONCAT44(uStack_3fc,uStack_400);
      local_3c8 = local_408;
      uVar4 = CONCAT44(uStack_3f4,uStack_3f8);
      uVar5 = CONCAT44(uStack_3ec,uStack_3f0);
      local_3a8 = local_3e8;
      dStack_3a0 = (double)uStack_3e0;
      uVar6 = CONCAT44(uStack_3d4,local_3d8);
      uVar7 = CONCAT44(uStack_3cc,uStack_3d0);
      uStack_3c0 = uVar13;
      local_3b8 = uVar4;
      uStack_3b0 = uVar5;
      local_398 = uVar6;
      uStack_390 = uVar7;
      puVar14 = (undefined8 *)FUN_140195db0();
      *puVar14 = local_4a8;
      puVar14[1] = uStack_4a0;
      *(float *)(puVar14 + 2) = (float)((dVar29 + dVar24 + dVar26) / dVar3);
      *(float *)((longlong)puVar14 + 0x14) = (float)((dVar31 + dVar34 + dVar28) / dVar3);
      *(float *)(puVar14 + 3) = (float)((dVar32 + dVar33 + dVar23) / dVar3);
      *(float *)((longlong)puVar14 + 0x1c) = (float)((dVar2 - dVar25) * 10000.0);
      puVar14[4] = uVar8;
      puVar14[5] = uVar13;
      puVar14[6] = uVar4;
      puVar14[7] = uVar5;
      puVar14[8] = uVar9;
      puVar14[9] = uVar10;
      puVar14[10] = uVar6;
      puVar14[0xb] = uVar7;
      puVar14[0xc] = local_448;
      puVar14[0xd] = uStack_440;
      puVar14[0xe] = local_438;
      puVar14[0xf] = uStack_430;
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_1407fb460 & 4) != 0) {
        DAT_1407fb460 = DAT_1407fb460 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407fb460 & 0x10) != 0) {
        lVar12 = FUN_1402d2860(&DAT_1407fb450);
        if (lVar12 != DAT_1407fb488) {
          DAT_1407fb488 = lVar12;
          FUN_1402cc690(&DAT_1407fb450);
          DAT_1407fb498 = DAT_1407fb498 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407fb450);
        }
        DAT_1407fb460 = DAT_1407fb460 & 0xffffffef;
      }
      FUN_14032b8f0(DAT_14080b510);
      pcVar18 = &DAT_1419f9a18;
      if (DAT_1419f9a10 != (char *)0x0) {
        pcVar18 = DAT_1419f9a10;
      }
      if (*pcVar18 != '\0') {
        glEnable(0xb44);
      }
    }
  }
  return;
}



/* 1405493a0  FUN_1405493a0  size=1927 */

/* [analysis] engine; 1927 bytes, 376 instrs, 39 branches; callers: 4, callees: 4 */

void FUN_1405493a0(longlong param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  double dVar22;
  undefined1 auVar23 [16];
  longlong local_f8;
  ulonglong local_f0;
  double local_e8;
  ulonglong local_e0;
  longlong local_d8;
  ulonglong local_d0;
  
  dVar16 = 0.0;
  dVar22 = 0.0;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  if (((*(byte *)(param_1 + 0x1d0) & 4) == 0) || (*(longlong *)(param_1 + 0x70) == 0)) {
    dVar16 = 0.0;
    if (bVar12) {
      dVar16 = (double)FUN_140440020((longlong *)(param_1 + 0x78),&DAT_1419efb20);
      if (dVar16 < 0.0) {
        dVar22 = (double)FUN_14014eb10();
      }
      else {
        dVar22 = SQRT(dVar16);
      }
      if (DAT_1419efaf8 <= dVar22) {
        return;
      }
    }
    lVar13 = *(longlong *)(param_1 + 0x78) - DAT_1419d46d0;
    lVar14 = *(longlong *)(param_1 + 0x98) - DAT_1419d46f0;
    local_e0 = *(longlong *)(param_1 + 0x90) - DAT_1419d46e8;
    dVar17 = (double)(*(longlong *)(param_1 + 0x88) - DAT_1419d46e0);
    local_f0 = *(longlong *)(param_1 + 0x80) - DAT_1419d46d8;
    local_d0 = *(longlong *)(param_1 + 0xa0) - DAT_1419d46f8;
    local_f8 = lVar13 + -1;
    if (local_f0 <= *(ulonglong *)(param_1 + 0x80)) {
      local_f8 = lVar13;
    }
    local_e8 = (double)((longlong)dVar17 + -1);
    if (local_e0 <= *(ulonglong *)(param_1 + 0x90)) {
      local_e8 = dVar17;
    }
    local_d8 = lVar14 + -1;
    if (local_d0 <= *(ulonglong *)(param_1 + 0xa0)) {
      local_d8 = lVar14;
    }
    dVar17 = (double)FUN_140440790(&local_f8);
    dVar10 = (double)FUN_140440790(&local_e8);
    local_e8 = (double)FUN_140440790(&local_d8);
  }
  else {
    if (bVar12) {
      dVar22 = *(double *)(param_1 + 0xf8) / 3.240779289444365e-14 - DAT_1419efb70;
      dVar16 = *(double *)(param_1 + 0x100) / 3.240779289444365e-14 - DAT_1419efb78;
      dVar17 = *(double *)(param_1 + 0xf0) / 3.240779289444365e-14 - DAT_1419efb68;
      dVar16 = (dVar22 * dVar22 + dVar17 * dVar17 + dVar16 * dVar16) * 3.240779289444365e-14 *
               3.240779289444365e-14;
      if (dVar16 < 0.0) {
        dVar22 = (double)FUN_14014eb10(SUB84(dVar16,0));
      }
      else {
        auVar23._8_8_ = 0;
        auVar23._0_8_ = dVar16;
        auVar23 = sqrtpd(ZEXT816(0),auVar23);
        dVar22 = auVar23._0_8_;
      }
      if (DAT_1419efaf8 <= dVar22) {
        return;
      }
    }
    dVar17 = DAT_1419d4ba0 + *(double *)(param_1 + 0xf0);
    dVar10 = DAT_1419d4ba8 + *(double *)(param_1 + 0xf8);
    local_e8 = DAT_1419d4bb0 + *(double *)(param_1 + 0x100);
  }
  dVar10 = dVar10 / 3.240779289444365e-14;
  dVar17 = dVar17 / 3.240779289444365e-14;
  iVar3 = *(int *)(param_1 + 400);
  local_e8 = local_e8 / 3.240779289444365e-14;
  dVar8 = dVar10 * DAT_1419d4c68 + dVar17 * DAT_1419d4c60 + local_e8 * DAT_1419d4c70;
  uVar20 = (uint)((ulonglong)dVar8 >> 0x20) ^ 0x80000000;
  if ((5 < iVar3) || (0.0 < -dVar8 || -dVar8 == 0.0)) {
    dVar9 = dVar10 * dVar10 + dVar17 * dVar17 + local_e8 * local_e8;
    if (dVar9 < 0.0) {
      dVar6 = (double)FUN_14014eb10(SUB84(dVar9,0));
    }
    else {
      dVar6 = SQRT(dVar9);
    }
    fVar21 = (float)dVar6;
    fVar18 = (fVar21 - *(float *)(param_1 + 0x168)) /
             (*(float *)(param_1 + 0x16c) - *(float *)(param_1 + 0x168));
    if (0.0 <= fVar18) {
      fVar15 = 1.0;
      if (fVar18 <= 1.0) {
        fVar15 = fVar18;
      }
    }
    else {
      fVar15 = 0.0;
    }
    fVar18 = (fVar21 - *(float *)(param_1 + 0x174)) /
             (*(float *)(param_1 + 0x170) - *(float *)(param_1 + 0x174));
    if (0.0 <= fVar18) {
      fVar19 = 1.0;
      if (fVar18 <= 1.0) {
        fVar19 = fVar18;
      }
    }
    else {
      fVar19 = 0.0;
    }
    fVar18 = (3.0 - (fVar19 + fVar19)) * fVar19 * fVar19 *
             (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15;
    if (iVar3 != 7) {
      fVar21 = fVar21 / *(float *)(param_1 + 0x160) - 1.0;
      if (0.0 <= fVar21) {
        fVar15 = 1.0;
        if (fVar21 <= 1.0) {
          fVar15 = fVar21;
        }
      }
      else {
        fVar15 = 0.0;
      }
      fVar18 = fVar18 * (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15;
    }
    fVar18 = fVar18 * fVar18;
    if (bVar12) {
      dVar7 = (dVar16 / DAT_1419efb00 - 1.0) / -0.050000000000000044;
      dVar11 = 0.0;
      if ((0.0 <= dVar7) && (dVar11 = 1.0, dVar7 <= 1.0)) {
        dVar11 = dVar7;
      }
      fVar18 = (float)((3.0 - (dVar11 + dVar11)) * dVar11 * dVar11 * (double)fVar18);
    }
    fVar21 = 0.0;
    if ((*(byte *)(param_1 + 0x1d0) & 0x20) != 0) {
      fVar21 = ((float)dVar6 - *(float *)(param_1 + 0x178)) /
               (*(float *)(param_1 + 0x17c) - *(float *)(param_1 + 0x178));
      if (0.0 <= fVar21) {
        fVar15 = 1.0;
        if (fVar21 <= 1.0) {
          fVar15 = fVar21;
        }
      }
      else {
        fVar15 = 0.0;
      }
      fVar21 = ((float)dVar6 - *(float *)(param_1 + 0x184)) /
               (*(float *)(param_1 + 0x180) - *(float *)(param_1 + 0x184));
      if (0.0 <= fVar21) {
        fVar19 = 1.0;
        if (fVar21 <= 1.0) {
          fVar19 = fVar21;
        }
      }
      else {
        fVar19 = 0.0;
      }
      fVar21 = (3.0 - (fVar19 + fVar19)) * fVar19 * fVar19 *
               (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15;
      if (iVar3 != 7) {
        fVar15 = (float)dVar6 / *(float *)(param_1 + 0x160) - 1.0;
        if (0.0 <= fVar15) {
          fVar19 = 1.0;
          if (fVar15 <= 1.0) {
            fVar19 = fVar15;
          }
        }
        else {
          fVar19 = 0.0;
        }
        fVar21 = fVar21 * (3.0 - (fVar19 + fVar19)) * fVar19 * fVar19;
      }
      fVar21 = fVar21 * fVar21;
    }
    if (fVar21 + fVar18 != 0.0) {
      iVar3 = *(int *)(DAT_14080b510 + 0x96d4);
      if (iVar3 < *(int *)(DAT_14080b510 + 0x96d0)) {
        lVar13 = *(longlong *)(DAT_14080b510 + 0x96e8);
        *(int *)(DAT_14080b510 + 0x96d4) = iVar3 + 1;
        lVar14 = (longlong)iVar3 * 600;
        *(undefined4 *)(lVar14 + lVar13) = 8;
        *(longlong *)(lVar14 + 0x40 + lVar13) = param_1;
        uVar4 = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(lVar14 + 8 + lVar13) = 0xffffffffffffffff;
        *(undefined8 *)(lVar14 + 0x10 + lVar13) = 0xffffffffffffffff;
        *(undefined8 *)(lVar14 + 0x18 + lVar13) = 0xffffffffffffffff;
        *(undefined8 *)(lVar14 + 0x20 + lVar13) = 0xffffffffffffffff;
        *(undefined8 *)(lVar14 + 0x28 + lVar13) = 0xffffffffffffffff;
        *(undefined8 *)(lVar14 + 0x30 + lVar13) = 0xffffffffffffffff;
        *(undefined8 *)(lVar14 + 0x48 + lVar13) = uVar4;
        *(undefined4 *)(lVar14 + 0x38 + lVar13) = 0;
        *(undefined4 *)(lVar14 + 0x1e4 + lVar13) = 0;
        auVar5._8_4_ = SUB84(dVar10,0);
        auVar5._0_8_ = dVar17;
        auVar5._12_4_ = (int)((ulonglong)dVar10 >> 0x20);
        *(undefined1 (*) [16])(lVar14 + 0x50 + lVar13) = auVar5;
        *(double *)(lVar14 + 0x60 + lVar13) = local_e8;
        *(float *)(lVar14 + 0x1f0 + lVar13) = fVar21;
        *(double *)(lVar14 + 0x1c8 + lVar13) = dVar16 / 1.0502650402891523e-27;
        *(double *)(lVar14 + 0x1c0 + lVar13) = dVar22 / 3.240779289444365e-14;
        *(double *)(lVar14 + 0x1b8 + lVar13) = dVar9;
        *(double *)(lVar14 + 0x1b0 + lVar13) = dVar6;
        *(float *)(lVar14 + 0x1e8 + lVar13) = fVar18;
        *(double *)(lVar14 + 0x1d0 + lVar13) =
             (double)*(float *)(param_1 + 0x160) * 3.240779289444365e-14;
        fVar18 = (float)FUN_1405e9de0(*(float *)(param_1 + 0x160) / (float)dVar6);
        fVar18 = fVar18 * DAT_1419d5ab8;
        pbVar1 = (byte *)(lVar14 + 0x250 + lVar13);
        *pbVar1 = *pbVar1 & 0xf7;
        *(double *)(lVar14 + 0x230 + lVar13) = -dVar8;
        puVar2 = (undefined4 *)(lVar14 + 0x220 + lVar13);
        *puVar2 = SUB84(dVar8,0);
        puVar2[1] = uVar20;
        puVar2[2] = SUB84(dVar8,0);
        puVar2[3] = uVar20;
        *(undefined4 *)(lVar14 + 0x200 + lVar13) = 0x3f800000;
        *(float *)(lVar14 + 0x214 + lVar13) = fVar18;
      }
    }
  }
  return;
}



/* 140549b30  FUN_140549b30  size=850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 850 bytes, 172 instrs, 9 branches; callers: 2, callees: 6 */

undefined8 FUN_140549b30(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  byte bVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  double dVar11;
  undefined1 auStack_438 [32];
  longlong local_418;
  longlong local_410;
  longlong local_408;
  longlong local_400;
  longlong local_3f8;
  longlong local_3f0;
  double local_3e8;
  seSelection local_3d8;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_438;
  if ((*(byte *)(param_1 + 0x1d0) & 5) == 5) {
    seSelection::seSelection(&local_3d8);
    cVar5 = FUN_140597a20(&local_3d8,param_1 + 0x40,*(undefined4 *)(param_1 + 0x6c));
    if (cVar5 == '\0') {
      uVar8 = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xa8) = local_3d8.seSelectionBasic_data.offset_0xb8;
      *(undefined8 *)(param_1 + 0xb0) = local_3d8.seSelectionBasic_data.offset_0xc0;
      *(undefined8 *)(param_1 + 0xb8) = local_3d8.seSelectionBasic_data.offset_0xc8;
      *(undefined8 *)(param_1 + 0xc0) = local_3d8.seSelectionBasic_data.offset_0xd0;
      *(undefined8 *)(param_1 + 200) = local_3d8.seSelectionBasic_data.offset_0xd8;
      *(undefined8 *)(param_1 + 0xd0) = local_3d8.seSelectionBasic_data.offset_0xe0;
      *(undefined8 *)(param_1 + 0xd8) = local_3d8.seSelectionBasic_data.offset_0xe8;
      *(undefined8 *)(param_1 + 0xe0) = local_3d8.seSelectionBasic_data.offset_0xf0;
      *(undefined8 *)(param_1 + 0xe8) = local_3d8.seSelectionBasic_data.offset_0xf8;
      if ((*(byte *)(param_1 + 0x1d0) & 0x14) == 0x14) {
        dVar1 = *(double *)(param_1 + 0x118);
        dVar2 = *(double *)(param_1 + 0x108);
        dVar3 = *(double *)(param_1 + 0x110);
        dVar11 = dVar3 * *(double *)(param_1 + 0xc0) + dVar2 * *(double *)(param_1 + 0xa8) +
                 dVar1 * *(double *)(param_1 + 0xd8);
        dVar4 = dVar3 * *(double *)(param_1 + 200) + dVar2 * *(double *)(param_1 + 0xb0) +
                dVar1 * *(double *)(param_1 + 0xe0);
        dVar1 = dVar3 * *(double *)(param_1 + 0xd0) + dVar2 * *(double *)(param_1 + 0xb8) +
                dVar1 * *(double *)(param_1 + 0xe8);
      }
      else {
        dVar11 = *(double *)(param_1 + 0x108);
        dVar4 = *(double *)(param_1 + 0x110);
        dVar1 = *(double *)(param_1 + 0x118);
        local_3e8 = dVar1;
      }
      *(double *)(param_1 + 0xf0) = dVar11 + local_3d8.seSelectionBasic_data.offset_0x130;
      *(double *)(param_1 + 0xf8) = dVar4 + local_3d8.seSelectionBasic_data.offset_0x138;
      *(double *)(param_1 + 0x100) = dVar1 + local_3d8.seSelectionBasic_data.offset_0x140;
      FUN_140440660(&local_3f8,SUB84(dVar11,0));
      FUN_140440660(&local_408,SUB84(dVar4,0));
      FUN_140440660(&local_418,SUB84(dVar1,0));
      lVar9 = local_418 + local_3d8.seSelectionBasic_data.offset_0x120 + 1;
      if (local_3d8.seSelectionBasic_data.offset_0x128 <=
          local_410 + local_3d8.seSelectionBasic_data.offset_0x128) {
        lVar9 = local_418 + local_3d8.seSelectionBasic_data.offset_0x120;
      }
      lVar10 = local_408 + local_3d8.seSelectionBasic_data.offset_0x110 + 1;
      if (local_3d8.seSelectionBasic_data.offset_0x118 <=
          local_400 + local_3d8.seSelectionBasic_data.offset_0x118) {
        lVar10 = local_408 + local_3d8.seSelectionBasic_data.offset_0x110;
      }
      lVar7 = local_3f8 + local_3d8.seSelectionBasic_data.offset_0x100 + 1;
      if (local_3d8.seSelectionBasic_data.offset_0x108 <=
          local_3f0 + local_3d8.seSelectionBasic_data.offset_0x108) {
        lVar7 = local_3f8 + local_3d8.seSelectionBasic_data.offset_0x100;
      }
      *(longlong *)(param_1 + 0x78) = lVar7;
      *(ulonglong *)(param_1 + 0x80) = local_3f0 + local_3d8.seSelectionBasic_data.offset_0x108;
      *(longlong *)(param_1 + 0x88) = lVar10;
      *(ulonglong *)(param_1 + 0x90) = local_400 + local_3d8.seSelectionBasic_data.offset_0x118;
      *(longlong *)(param_1 + 0x98) = lVar9;
      *(ulonglong *)(param_1 + 0xa0) = local_410 + local_3d8.seSelectionBasic_data.offset_0x128;
      if ((local_3d8.seSelectionBasic_data.offset_0x90 == 0) ||
         ((double)*(float *)(local_3d8.seSelectionBasic_data.offset_0x90 + 0x98) <
          *(double *)(param_1 + 0xf8) * *(double *)(param_1 + 0xf8) +
          *(double *)(param_1 + 0xf0) * *(double *)(param_1 + 0xf0) +
          *(double *)(param_1 + 0x100) * *(double *)(param_1 + 0x100))) {
        bVar6 = 0;
      }
      else {
        bVar6 = 8;
      }
      *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) & 0xf7;
      *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) | bVar6;
      uVar8 = 1;
    }
                    /* inlined constructor: seSelection::seSelection */
    local_3d8.vftablePtr = &seSelection::vftable;
    FUN_14001b890(&local_3d8.seSelection_data.offset_0x78);
    FUN_14001b890(&local_3d8.seSelection_data.offset_0x58);
    FUN_14001b890(&local_3d8.seSelection_data.offset_0x38);
    FUN_14001b890(&local_3d8.seSelection_data.offset_0x18);
    FUN_14001b890(&local_3d8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
    local_3d8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
    FUN_14001b7b0(&local_3d8.seSelectionBasic_data.offset_0x60);
    FUN_14001b890(&local_3d8.seSelectionBasic_data.offset_0x40);
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}



/* 140549e90  FUN_140549e90  size=3221 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3221 bytes, 764 instrs, 129 branches; api: FUN_14014aa00; text: "Parent"
   "RadiusKm" "Radius" "FadeRangeKm" "FadeRange" "LabelFadeRangeKm"; callers: 1, callees: 22 */

undefined8 FUN_140549e90(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  double dVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 (*pauVar9) [16];
  bool bVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 (*pauVar16) [16];
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  undefined8 extraout_XMM0_Qa_10;
  undefined8 extraout_XMM0_Qa_11;
  undefined8 extraout_XMM0_Qa_12;
  undefined8 extraout_XMM0_Qa_13;
  undefined8 extraout_XMM0_Qa_14;
  undefined8 uVar22;
  undefined8 extraout_XMM0_Qa_15;
  undefined8 extraout_XMM0_Qa_16;
  undefined8 extraout_XMM0_Qa_17;
  undefined8 extraout_XMM0_Qa_18;
  undefined8 extraout_XMM0_Qa_19;
  undefined8 extraout_XMM0_Qa_20;
  undefined8 extraout_XMM0_Qa_21;
  undefined8 extraout_XMM0_Qa_22;
  undefined8 extraout_XMM0_Qa_23;
  undefined8 extraout_XMM0_Qa_24;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 auStackY_118 [32];
  byte local_e8 [8];
  undefined1 (*local_e0) [16];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  ulonglong uStack_c0;
  undefined1 local_b8 [16];
  undefined1 *local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  
  local_98 = DAT_140759980 ^ (ulonglong)auStackY_118;
  if (param_1 != param_3) {
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140018ff0(param_1,param_3);
  }
  cVar2 = FUN_1402c53c0(param_2,"Parent");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"Parent");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa,param_1 + 4);
  }
  puVar12 = param_1 + 4;
  cVar2 = FUN_14054ab30(param_1);
  if (cVar2 == '\0') {
    if (7 < (ulonglong)param_1[7]) {
      puVar12 = (undefined8 *)*puVar12;
    }
    FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44,puVar12);
    return 0;
  }
  cVar2 = FUN_1402c53c0(param_2,"RadiusKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"RadiusKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_00,param_1 + 0x2c);
  }
  cVar2 = FUN_1402c53c0(param_2,"Radius");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_01,"Radius");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_01,param_1 + 0x2c);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) / 3.2407792e-14;
  }
  cVar2 = FUN_1402c53c0(param_2,&DAT_14067e130);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_02,&DAT_14067e130);
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_02,(longlong)param_1 + 0x164);
  }
  if (cVar2 != '\0') {
    *(float *)((longlong)param_1 + 0x164) = *(float *)((longlong)param_1 + 0x164) * 0.017453292;
  }
  cVar2 = FUN_1402c53c0(param_2,"FadeRangeKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"FadeRangeKm");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_03,param_1 + 0x2d);
  }
  cVar2 = FUN_1402c53c0(param_2,"FadeRange");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_04,"FadeRange");
  }
  else {
    cVar2 = FUN_1402c6f00(extraout_XMM0_Qa_04,param_1 + 0x2d);
  }
  if (cVar2 != '\0') {
    auVar25 = divps(*(undefined1 (*) [16])(param_1 + 0x2d),_DAT_1406d6710);
    *(undefined1 (*) [16])(param_1 + 0x2d) = auVar25;
  }
  cVar2 = FUN_1402c53c0(param_2,"LabelFadeRangeKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"LabelFadeRangeKm");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_05,param_1 + 0x2f);
  }
  cVar2 = FUN_1402c53c0(param_2,"LabelFadeRange");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_06,"LabelFadeRange");
  }
  else {
    cVar2 = FUN_1402c6f00(extraout_XMM0_Qa_06,param_1 + 0x2f);
  }
  if (cVar2 != '\0') {
    auVar25 = divps(*(undefined1 (*) [16])(param_1 + 0x2f),_DAT_1406d6710);
    *(undefined1 (*) [16])(param_1 + 0x2f) = auVar25;
  }
  cVar2 = FUN_1402c53c0(param_2,"Color");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"Color");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_07,param_1 + 0x24);
  }
  cVar2 = FUN_1402c53c0(param_2,"ColorEmpty");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,"ColorEmpty");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_08,param_1 + 0x26);
  }
  cVar2 = FUN_1402c53c0(param_2,"LabelColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,"LabelColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_09,param_1 + 0x28);
  }
  if (*(float *)(param_1 + 0x28) == -1e+38) {
    param_1[0x28] = param_1[0x24];
    param_1[0x29] = param_1[0x25];
  }
  cVar2 = FUN_1402c53c0(param_2,"LineWidth");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,"LineWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_10,param_1 + 0x31);
  }
  uStack_d0 = 0;
  local_c8 = (undefined1 *)0x0;
  uVar11 = 0xf;
  uStack_c0 = 0xf;
  local_d8 = (undefined1 (*) [16])0x0;
  cVar2 = FUN_1402c53c0(param_2,"Shape");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_11,"Shape");
    uVar14 = 0xf;
    puVar6 = (undefined1 *)0x0;
  }
  else {
    cVar2 = FUN_1402c8860(extraout_XMM0_Qa_11,&local_d8);
    uVar14 = uStack_c0;
    puVar6 = local_c8;
  }
  pauVar16 = local_d8;
  if (cVar2 == '\0') {
  }
  else {
    local_b8 = ZEXT816(0);
    local_e0 = (undefined1 (*) [16])&local_d8;
    if (0xf < uVar14) {
      local_e0 = local_d8;
    }
    if ((undefined1 *)0x7fffffffffffffff < puVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (puVar6 < (undefined1 *)0x10) {
      local_a8 = puVar6;
      uStack_a0 = 0xf;
      local_b8 = *local_e0;
      puVar15 = local_b8._0_8_;
      uVar26 = local_b8._0_4_;
      uVar27 = local_b8._4_4_;
      uVar28 = local_b8._8_4_;
      uVar29 = local_b8._12_4_;
    }
    else {
      uVar11 = (ulonglong)puVar6 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      puVar15 = (undefined1 *)FUN_14001ae20(uVar11 + 1);
      local_b8._0_8_ = puVar15;
      local_a8 = puVar6;
      uStack_a0 = uVar11;
      FUN_1405f3b80(puVar15,local_e0);
      uVar26 = local_b8._0_4_;
      uVar27 = local_b8._4_4_;
      uVar28 = local_b8._8_4_;
      uVar29 = local_b8._12_4_;
    }
    iVar13 = 0;
    if (puVar6 != (undefined1 *)0x0) {
      lVar8 = 0;
      while( true ) {
        puVar6 = local_b8;
        if (0xf < uVar11) {
          puVar6 = puVar15;
        }
        cVar2 = puVar6[lVar8];
        cVar4 = cVar2 + -0x20;
        if (0x19 < (byte)(cVar2 + 0x9fU)) {
          cVar4 = cVar2;
        }
        puVar6 = local_b8;
        if (0xf < uVar11) {
          puVar6 = puVar15;
        }
        puVar6[lVar8] = cVar4;
        iVar13 = iVar13 + 1;
        lVar8 = lVar8 + 1;
        if (local_a8 <= (undefined1 *)(longlong)iVar13) break;
        uVar11 = uStack_a0;
        puVar15 = (undefined1 *)local_b8._0_8_;
      }
      uVar26 = local_b8._0_4_;
      uVar27 = local_b8._4_4_;
      uVar28 = local_b8._8_4_;
      uVar29 = local_b8._12_4_;
    }
    if (0xf < uVar14) {
      if ((0xfff < uVar14 + 1) &&
         (0x1f < (ulonglong)((longlong)pauVar16 + (-8 - *(longlong *)(pauVar16[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar14 = uStack_a0;
    puVar6 = local_a8;
    local_d8 = (undefined1 (*) [16])CONCAT44(uVar27,uVar26);
    uStack_d0._4_4_ = uVar29;
    uStack_d0._0_4_ = uVar28;
    local_c8 = local_a8;
    uStack_c0 = uStack_a0;
    pauVar16 = (undefined1 (*) [16])CONCAT44(uVar27,uVar26);
    pauVar9 = (undefined1 (*) [16])&local_d8;
    if (0xf < uStack_a0) {
      pauVar9 = pauVar16;
    }
    if (local_a8 == (undefined1 *)0x6) {
      lVar8 = 0;
      do {
        lVar7 = lVar8 + 1;
        if ((*pauVar9)[lVar8] != "CIRCLE"[lVar8]) {
          uVar5 = -(uint)((byte)(*pauVar9)[lVar8] < (byte)"CIRCLE"[lVar8]) | 1;
          goto LAB_14054a41d;
        }
        lVar8 = lVar7;
      } while (lVar7 != 6);
      uVar5 = 0;
LAB_14054a41d:
      if (uVar5 == 0) {
        *(undefined4 *)(param_1 + 0x32) = 0;
        goto LAB_14054a603;
      }
    }
    pauVar9 = (undefined1 (*) [16])&local_d8;
    if (0xf < uStack_a0) {
      pauVar9 = pauVar16;
    }
    if ((local_a8 == &DAT_00000008) && (iVar13 = memcmp(pauVar9,"TRIANGLE",8), iVar13 == 0)) {
      *(undefined4 *)(param_1 + 0x32) = 1;
    }
    else {
      pauVar9 = (undefined1 (*) [16])&local_d8;
      if (0xf < uVar14) {
        pauVar9 = pauVar16;
      }
      if (puVar6 == (undefined1 *)0x6) {
        lVar8 = 0;
        do {
          lVar7 = lVar8 + 1;
          if ((*pauVar9)[lVar8] != "SQUARE"[lVar8]) {
            uVar5 = -(uint)((byte)(*pauVar9)[lVar8] < (byte)"SQUARE"[lVar8]) | 1;
            goto LAB_14054a49d;
          }
          lVar8 = lVar7;
        } while (lVar7 != 6);
        uVar5 = 0;
LAB_14054a49d:
        if (uVar5 == 0) {
          *(undefined4 *)(param_1 + 0x32) = 2;
          goto LAB_14054a603;
        }
      }
      pauVar9 = (undefined1 (*) [16])&local_d8;
      if (0xf < uVar14) {
        pauVar9 = pauVar16;
      }
      if ((puVar6 == (undefined1 *)0x7) && (iVar13 = memcmp(pauVar9,"DIAMOND",7), iVar13 == 0)) {
        *(undefined4 *)(param_1 + 0x32) = 3;
      }
      else {
        pauVar9 = (undefined1 (*) [16])&local_d8;
        if (0xf < uVar14) {
          pauVar9 = pauVar16;
        }
        if ((puVar6 == (undefined1 *)0x7) && (iVar13 = memcmp(pauVar9,"HEXAGON",7), iVar13 == 0)) {
          *(undefined4 *)(param_1 + 0x32) = 4;
        }
        else {
          pauVar9 = (undefined1 (*) [16])&local_d8;
          if (0xf < uVar14) {
            pauVar9 = pauVar16;
          }
          if (puVar6 == (undefined1 *)0x6) {
            lVar8 = 0;
            do {
              lVar7 = lVar8 + 1;
              if ((*pauVar9)[lVar8] != "SPHERE"[lVar8]) {
                uVar5 = -(uint)((byte)(*pauVar9)[lVar8] < (byte)"SPHERE"[lVar8]) | 1;
                goto LAB_14054a55d;
              }
              lVar8 = lVar7;
            } while (lVar7 != 6);
            uVar5 = 0;
LAB_14054a55d:
            if (uVar5 == 0) {
              *(undefined4 *)(param_1 + 0x32) = 6;
              goto LAB_14054a603;
            }
          }
          pauVar9 = (undefined1 (*) [16])&local_d8;
          if (0xf < uVar14) {
            pauVar9 = pauVar16;
          }
          if ((puVar6 == &DAT_0000000a) && (iVar13 = memcmp(pauVar9,"WIRESPHERE",10), iVar13 == 0))
          {
            *(undefined4 *)(param_1 + 0x32) = 7;
          }
          else {
            pauVar9 = (undefined1 (*) [16])&local_d8;
            if (0xf < uVar14) {
              pauVar9 = pauVar16;
            }
            if ((puVar6 == &DAT_00000009) && (iVar13 = memcmp(pauVar9,"BILLBOARD",9), iVar13 == 0))
            {
              *(undefined4 *)(param_1 + 0x32) = 5;
            }
            else {
              puVar12 = (undefined8 *)(DAT_1419d2638 + 0x408);
              if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
                puVar12 = (undefined8 *)*puVar12;
              }
              FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar12);
            }
          }
        }
      }
    }
  }
LAB_14054a603:
  if (*(int *)(param_1 + 0x32) == 5) {
    cVar2 = FUN_1402c53c0(param_2,"Texture");
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_12,"Texture");
      uVar22 = extraout_XMM0_Qa_13;
    }
    else {
      cVar2 = FUN_1402c8860(extraout_XMM0_Qa_12,param_1 + 0x35,1);
      uVar22 = extraout_XMM0_Qa_14;
    }
    if ((cVar2 == '\0') || (cVar2 = FUN_140297340(uVar22,param_1 + 0x35), cVar2 == '\0')) {
      bVar3 = 1;
    }
    else {
      bVar3 = 0;
    }
    *(byte *)((longlong)param_1 + 0x1d1) = *(byte *)((longlong)param_1 + 0x1d1) & 0xfe;
    *(byte *)((longlong)param_1 + 0x1d1) = *(byte *)((longlong)param_1 + 0x1d1) | bVar3;
    cVar2 = FUN_1402c53c0(param_2,"TexCoord");
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_15,"TexCoord");
    }
    else {
      cVar2 = FUN_1402c6f00(extraout_XMM0_Qa_15,param_1 + 0x2a,4);
    }
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | 0x80;
    }
    cVar2 = FUN_1402c53c0(param_2,"TexCoordPix");
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_16,"TexCoordPix");
    }
    else {
      cVar2 = FUN_1402c6f00(extraout_XMM0_Qa_16,param_1 + 0x2a,4);
    }
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0x7f;
    }
  }
  cVar2 = FUN_1402c53c0(param_2,"StaticPosXYZ");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_17,"StaticPosXYZ");
  }
  else {
    cVar2 = FUN_1402c7670(extraout_XMM0_Qa_17,param_1 + 0x21,3);
  }
  if (cVar2 != '\0') {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xef;
  }
  cVar2 = FUN_1402c53c0(param_2,"StaticPosXYZKm");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_18,"StaticPosXYZKm");
  }
  else {
    cVar2 = FUN_1402c7670(extraout_XMM0_Qa_18,param_1 + 0x21,3);
  }
  if (cVar2 != '\0') {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xef;
  }
  cVar4 = FUN_1402c53c0(param_2,"StaticPosPolar");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_19,"StaticPosPolar");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_19,param_1 + 0x21,3);
  }
  bVar17 = cVar4 == '\0';
  if (!bVar17) {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xef;
  }
  cVar4 = FUN_1402c53c0(param_2,"StaticPosPolarKm");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_20,"StaticPosPolarKm");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_20,param_1 + 0x21,3);
  }
  bVar18 = cVar4 != '\0';
  if (bVar18) {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xef;
  }
  cVar4 = FUN_1402c53c0(param_2,"FixedPosXYZ");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_21,"FixedPosXYZ");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_21,param_1 + 0x21,3);
  }
  bVar19 = cVar4 == '\0';
  if (!bVar19) {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | 0x10;
  }
  cVar4 = FUN_1402c53c0(param_2,"FixedPosXYZKm");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_22,"FixedPosXYZKm");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_22,param_1 + 0x21,3);
  }
  bVar20 = cVar4 != '\0';
  if (bVar20) {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | 0x10;
  }
  cVar4 = FUN_1402c53c0(param_2,"FixedPosPolar");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_23,"FixedPosPolar");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_23,param_1 + 0x21,3);
  }
  bVar21 = cVar4 == '\0';
  if (!bVar21) {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | 0x10;
  }
  bVar10 = bVar21 && (bVar20 || bVar19 && (bVar18 || bVar17 && cVar2 != '\0'));
  cVar2 = FUN_1402c53c0(param_2,"FixedPosPolarKm");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_24,"FixedPosPolarKm");
  }
  else {
    cVar2 = FUN_1402c7670(extraout_XMM0_Qa_24,param_1 + 0x21,3);
  }
  if (cVar2 == '\0') {
    if (bVar21 && (bVar20 || (!bVar19 || !bVar18 && bVar17))) goto LAB_14054a9b2;
  }
  else {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | 0x10;
    bVar10 = true;
  }
  param_1[0x22] = (double)param_1[0x22] * 0.017453292519943295;
  auVar25._8_4_ = *(undefined4 *)(param_1 + 0x22);
  auVar25._0_8_ = (double)param_1[0x21] * 0.017453292519943295;
  auVar25._12_4_ = *(undefined4 *)((longlong)param_1 + 0x114);
  *(undefined1 (*) [16])(param_1 + 0x21) = auVar25;
  dVar1 = (double)param_1[0x23];
  dVar23 = (double)FUN_1405ea080();
  dVar24 = (double)FUN_1405ed8d0();
  param_1[0x21] = dVar24 * dVar1 * dVar23;
  dVar24 = (double)FUN_1405ed8d0();
  param_1[0x22] = dVar24 * dVar1;
  dVar24 = (double)FUN_1405ea080();
  param_1[0x23] = dVar24 * dVar1 * dVar23;
LAB_14054a9b2:
  if (bVar10) {
    param_1[0x21] = (double)param_1[0x21] * 3.240779289444365e-14;
    param_1[0x22] = (double)param_1[0x22] * 3.240779289444365e-14;
    param_1[0x23] = (double)param_1[0x23] * 3.240779289444365e-14;
  }
  cVar2 = FUN_1402c7a30(param_2,"Visible",local_e8);
  if (cVar2 != '\0') {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xfd;
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | (local_e8[0] & 1) * '\x02';
  }
  cVar2 = FUN_1402c7a30(param_2,"Label",local_e8);
  if (cVar2 != '\0') {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xdf;
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | (local_e8[0] & 1) << 5;
  }
  cVar2 = FUN_1402c7a30(param_2,"Triggerable");
  if (cVar2 != '\0') {
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xbf;
    *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) | (local_e8[0] & 1) << 6;
  }
  FUN_140549b30();
  if (0xf < uVar14) {
    pauVar9 = pauVar16;
    if ((0xfff < uVar14 + 1) &&
       (pauVar9 = *(undefined1 (**) [16])(pauVar16[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar16 + (-8 - (longlong)pauVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar9);
  }
                    /* WARNING: Read-only address (ram,0x0001406d6710) is written */
  return 1;
}



/* 14054ab30  FUN_14054ab30  size=821 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 821 bytes, 164 instrs, 5 branches; callers: 1, callees: 6 */

undefined8 FUN_14054ab30(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  byte bVar4;
  double dVar5;
  char cVar6;
  longlong lVar7;
  byte bVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  double dVar12;
  undefined1 auStack_438 [32];
  longlong local_418;
  longlong local_410;
  longlong local_408;
  longlong local_400;
  longlong local_3f8;
  longlong local_3f0;
  double local_3e8;
  seSelection local_3d8;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_438;
  *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) & 0xfe;
  seSelection::seSelection(&local_3d8);
  cVar6 = FUN_14059cfa0(&local_3d8,param_1 + 0x20,0);
  if (cVar6 == '\0') {
    uVar9 = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x40) = local_3d8.seSelectionBasic_data.offset_0x8;
    *(undefined8 *)(param_1 + 0x48) = local_3d8.seSelectionBasic_data.offset_0x10;
    *(undefined8 *)(param_1 + 0x50) = local_3d8.seSelectionBasic_data.offset_0x18;
    *(undefined8 *)(param_1 + 0x58) = local_3d8.seSelectionBasic_data.offset_0x20;
    *(undefined8 *)(param_1 + 0x60) = local_3d8.seSelectionBasic_data.offset_0x28;
    *(undefined8 *)(param_1 + 0x68) = local_3d8.seSelectionBasic_data.offset_0x30;
    *(undefined8 *)(param_1 + 0x70) = local_3d8.seSelectionBasic_data.offset_0x90;
    bVar8 = 0;
    if (local_3d8.seSelectionBasic_data.offset_0x0 == 6) {
      bVar8 = 4;
    }
    bVar4 = *(byte *)(param_1 + 0x1d0);
    *(byte *)(param_1 + 0x1d0) = bVar8 | bVar4 & 0xfb;
    *(undefined8 *)(param_1 + 0xa8) = local_3d8.seSelectionBasic_data.offset_0xb8;
    *(undefined8 *)(param_1 + 0xb0) = local_3d8.seSelectionBasic_data.offset_0xc0;
    *(undefined8 *)(param_1 + 0xb8) = local_3d8.seSelectionBasic_data.offset_0xc8;
    *(undefined8 *)(param_1 + 0xc0) = local_3d8.seSelectionBasic_data.offset_0xd0;
    *(undefined8 *)(param_1 + 200) = local_3d8.seSelectionBasic_data.offset_0xd8;
    *(undefined8 *)(param_1 + 0xd0) = local_3d8.seSelectionBasic_data.offset_0xe0;
    *(undefined8 *)(param_1 + 0xd8) = local_3d8.seSelectionBasic_data.offset_0xe8;
    *(undefined8 *)(param_1 + 0xe0) = local_3d8.seSelectionBasic_data.offset_0xf0;
    *(undefined8 *)(param_1 + 0xe8) = local_3d8.seSelectionBasic_data.offset_0xf8;
    if ((local_3d8.seSelectionBasic_data.offset_0x0 == 6) && ((bVar4 & 0x10) != 0)) {
      dVar1 = *(double *)(param_1 + 0x118);
      dVar2 = *(double *)(param_1 + 0x108);
      dVar3 = *(double *)(param_1 + 0x110);
      dVar12 = dVar3 * *(double *)(param_1 + 0xc0) + dVar2 * *(double *)(param_1 + 0xa8) +
               dVar1 * *(double *)(param_1 + 0xd8);
      dVar5 = dVar3 * *(double *)(param_1 + 200) + dVar2 * *(double *)(param_1 + 0xb0) +
              dVar1 * *(double *)(param_1 + 0xe0);
      dVar1 = dVar3 * *(double *)(param_1 + 0xd0) + dVar2 * *(double *)(param_1 + 0xb8) +
              dVar1 * *(double *)(param_1 + 0xe8);
    }
    else {
      dVar12 = *(double *)(param_1 + 0x108);
      dVar5 = *(double *)(param_1 + 0x110);
      dVar1 = *(double *)(param_1 + 0x118);
      local_3e8 = dVar1;
    }
    *(double *)(param_1 + 0xf0) = dVar12 + local_3d8.seSelectionBasic_data.offset_0x130;
    *(double *)(param_1 + 0xf8) = dVar5 + local_3d8.seSelectionBasic_data.offset_0x138;
    *(double *)(param_1 + 0x100) = dVar1 + local_3d8.seSelectionBasic_data.offset_0x140;
    FUN_140440660(&local_3f8,SUB84(dVar12,0));
    FUN_140440660(&local_408,SUB84(dVar5,0));
    FUN_140440660(&local_418,SUB84(dVar1,0));
    lVar10 = local_418 + local_3d8.seSelectionBasic_data.offset_0x120 + 1;
    if (local_3d8.seSelectionBasic_data.offset_0x128 <=
        local_410 + local_3d8.seSelectionBasic_data.offset_0x128) {
      lVar10 = local_418 + local_3d8.seSelectionBasic_data.offset_0x120;
    }
    lVar11 = local_408 + local_3d8.seSelectionBasic_data.offset_0x110 + 1;
    if (local_3d8.seSelectionBasic_data.offset_0x118 <=
        local_400 + local_3d8.seSelectionBasic_data.offset_0x118) {
      lVar11 = local_408 + local_3d8.seSelectionBasic_data.offset_0x110;
    }
    lVar7 = local_3f8 + local_3d8.seSelectionBasic_data.offset_0x100 + 1;
    if (local_3d8.seSelectionBasic_data.offset_0x108 <=
        local_3f0 + local_3d8.seSelectionBasic_data.offset_0x108) {
      lVar7 = local_3f8 + local_3d8.seSelectionBasic_data.offset_0x100;
    }
    *(longlong *)(param_1 + 0x78) = lVar7;
    *(ulonglong *)(param_1 + 0x80) = local_3f0 + local_3d8.seSelectionBasic_data.offset_0x108;
    *(longlong *)(param_1 + 0x88) = lVar11;
    *(ulonglong *)(param_1 + 0x90) = local_400 + local_3d8.seSelectionBasic_data.offset_0x118;
    *(longlong *)(param_1 + 0x98) = lVar10;
    *(ulonglong *)(param_1 + 0xa0) = local_410 + local_3d8.seSelectionBasic_data.offset_0x128;
    *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) | 1;
    uVar9 = 1;
  }
                    /* inlined constructor: seSelection::seSelection */
  local_3d8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_3d8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_3d8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_3d8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_3d8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_3d8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_3d8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3d8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3d8.seSelectionBasic_data.offset_0x40);
  return uVar9;
}



/* 14054ae70  FUN_14054ae70  size=43 */

/* [analysis] engine; 43 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14054ae70(longlong param_1)

{
  FUN_14001b7b0(param_1 + 0x1a8);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 14054aeb0  FUN_14054aeb0  size=550 */

/* [analysis] engine; 550 bytes, 79 instrs, 1 branches; callers: 1, callees: 0 */

undefined8 * FUN_14054aeb0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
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
  param_1[0x1d] = 0x3ff0000000000000;
  param_1[0x19] = 0x3ff0000000000000;
  param_1[0x15] = 0x3ff0000000000000;
  puVar1 = param_1 + 0x35;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[0xc] = 0xffffffffffffffff;
  param_1[0xd] = 0xffffffffffffffff;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x25) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 300) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x134) = 0;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x29) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x14c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 0x3f800000;
  param_1[0x2d] = 0x7e967699;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x174) = 0x7e967699;
  param_1[0x2f] = 0x7e967699;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)((longlong)param_1 + 0x184) = 0x7e967699;
  *puVar1 = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x33] = 0;
  param_1[0x37] = 0;
  if (0xf < (ulonglong)param_1[0x38]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0x34] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = 0x40000000;
  *(byte *)((longlong)param_1 + 0x1d1) = *(byte *)((longlong)param_1 + 0x1d1) & 0xfe;
  param_1[0xe] = 0;
  param_1[0x32] = 0;
  param_1[0x2c] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x31) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x18c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x3a) = 0xe2;
  return param_1;
}



/* 14054b0e0  FUN_14054b0e0  size=3708 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 3708 bytes, 767 instrs, 69 branches; api: glEnable (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), glDisable (OPENGL32.DLL), glLineWidth
   (OPENGL32.DLL); text: "seFBO::Unbind"; callers: 2, callees: 17 */

void FUN_14054b0e0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  char cVar13;
  double *pdVar14;
  int *piVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined *puVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  float fVar22;
  double dVar23;
  undefined1 auVar24 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 uVar28;
  float fVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  uint uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  float fVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auStack_358 [32];
  undefined8 local_338;
  undefined8 uStack_330;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  undefined1 local_308 [16];
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double local_2c8;
  double dStack_2c0;
  double dStack_2b8;
  double dStack_2b0;
  double dStack_2a8;
  double local_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  double local_278;
  double dStack_270;
  double dStack_268;
  double dStack_260;
  double dStack_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  undefined8 local_230;
  double local_228;
  double local_220;
  double local_218;
  undefined8 local_210;
  float local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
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
  undefined1 local_148 [128];
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_358;
  puVar17 = (undefined4 *)&DAT_1407ecee0;
  if (*(int *)(param_1 + 400) == 5) {
    puVar17 = &DAT_1407eda90;
  }
  cVar13 = FUN_1405d2f90(puVar17 + 0x10);
  if (cVar13 == '\0') {
    return;
  }
  puVar18 = (undefined *)0x0;
  local_250 = 1.0;
  local_278 = 1.0;
  local_2a0 = 1.0;
  local_2c8 = 1.0;
  dStack_260 = 0.0;
  dStack_258 = 0.0;
  dStack_270 = 0.0;
  dStack_268 = 0.0;
  local_288 = 0.0;
  dStack_280 = 0.0;
  local_298 = 0.0;
  dStack_290 = 0.0;
  dStack_2b0 = 0.0;
  dStack_2a8 = 0.0;
  dStack_2c0 = 0.0;
  dStack_2b8 = 0.0;
  local_338 = 0;
  uStack_330 = 0x3f8000003f800000;
  if (*(int *)(param_1 + 400) == 5) {
    if ((*(byte *)(param_1 + 0x1d1) & 1) == 0) {
      puVar18 = (undefined *)FUN_1402e8cc0(param_1 + 0x198);
      if (puVar18 == (undefined *)0x0) {
        return;
      }
    }
    else {
      puVar18 = &DAT_140e62d30;
    }
    if ((*(byte *)(param_1 + 0x1d1) & 1) == 0) {
      local_338 = *(undefined8 *)(param_1 + 0x150);
      uStack_330 = *(undefined8 *)(param_1 + 0x158);
      if (-1 < *(char *)(param_1 + 0x1d0)) {
        local_338._4_4_ = (float)((ulonglong)local_338 >> 0x20);
        uStack_330._4_4_ = (float)((ulonglong)uStack_330 >> 0x20);
        local_338 = CONCAT44(local_338._4_4_ / (float)*(uint *)(puVar18 + 0x10),
                             (float)local_338 / (float)*(uint *)(puVar18 + 0xc));
        uStack_330 = CONCAT44(uStack_330._4_4_ / (float)*(uint *)(puVar18 + 0x10),
                              (float)uStack_330 / (float)*(uint *)(puVar18 + 0xc));
      }
      fVar33 = *(float *)(param_1 + 0x15c) / *(float *)(param_1 + 0x158);
    }
    else {
      fVar33 = 1.0;
    }
    if (*(char *)(param_1 + 0x1d0) < '\0') {
      fVar33 = (float)(((double)*(uint *)(puVar18 + 0x10) / (double)*(uint *)(puVar18 + 0xc)) *
                      (double)fVar33);
    }
    local_2c8 = (double)*(float *)(param_1 + 0x160);
    local_2a0 = -(double)(*(float *)(param_1 + 0x160) * fVar33);
    local_278 = 1.0;
  }
  else {
    local_2c8 = (double)*(float *)(param_1 + 0x160);
    local_2a0 = local_2c8;
    local_278 = local_2c8;
  }
  dStack_260 = 0.0;
  dStack_268 = 0.0;
  dStack_270 = 0.0;
  dStack_280 = 0.0;
  local_288 = 0.0;
  dStack_290 = 0.0;
  local_298 = 0.0;
  dStack_2a8 = 0.0;
  dStack_2b0 = 0.0;
  dStack_2b8 = 0.0;
  dStack_2c0 = 0.0;
  fVar33 = *(float *)(param_2 + 0x1e8);
  dStack_258 = 0.0;
  local_250 = 1.0;
  if (*(int *)(param_1 + 0x194) == 2) {
    fVar22 = (float)FUN_1405eca10();
LAB_14054b3fb:
    fVar33 = fVar33 * fVar22;
  }
  else if (*(int *)(param_1 + 0x194) == 3) {
    fVar22 = (float)FUN_1405eca10();
    fVar22 = 1.0 - fVar22;
    goto LAB_14054b3fb;
  }
  pfVar16 = (float *)&DAT_1419c0f48;
  if (DAT_1419c0f40 != (float *)0x0) {
    pfVar16 = DAT_1419c0f40;
  }
  local_324 = fVar33 * *pfVar16;
  fVar33 = fVar33 * *pfVar16;
  local_308 = ZEXT416((uint)(local_324 * *(float *)(param_1 + 0x120)));
  local_328 = local_324 * *(float *)(param_1 + 0x124);
  local_320 = local_324 * *(float *)(param_1 + 300);
  local_324 = local_324 * *(float *)(param_1 + 0x128);
  local_31c = fVar33 * *(float *)(param_1 + 0x130);
  local_318 = fVar33 * *(float *)(param_1 + 0x134);
  local_314 = fVar33 * *(float *)(param_1 + 0x138);
  local_310 = fVar33 * *(float *)(param_1 + 0x13c);
  if (*(int *)(param_1 + 400) < 6) {
    uVar20 = FUN_1405ea080();
    local_1a8 = FUN_1405ed8d0();
    uStack_1c0 = local_1a8 ^ 0x8000000000000000;
    local_198 = 0;
    uStack_190 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0x3ff0000000000000;
    uStack_170 = 0;
    local_158 = 0;
    uStack_150 = 0x3ff0000000000000;
    local_168 = 0;
    uStack_160 = 0;
    local_1c8 = uVar20;
    uStack_1a0 = uVar20;
    pdVar14 = (double *)FUN_140023920(local_148,&local_2c8,&local_1c8);
    local_2c8 = *pdVar14;
    dStack_2c0 = pdVar14[1];
    dStack_2b8 = pdVar14[2];
    dStack_2b0 = pdVar14[3];
    dStack_2a8 = pdVar14[4];
    local_2a0 = pdVar14[5];
    local_298 = pdVar14[6];
    dStack_290 = pdVar14[7];
    local_288 = pdVar14[8];
    dStack_280 = pdVar14[9];
    local_278 = pdVar14[10];
    dStack_270 = pdVar14[0xb];
    dStack_268 = pdVar14[0xc];
    dStack_260 = pdVar14[0xd];
    dStack_258 = pdVar14[0xe];
    dVar23 = pdVar14[0xf];
    local_250 = dVar23;
    FUN_14003bdc0(&local_2f8,param_2 + 0x50);
    piVar15 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)(DAT_14080b510 + 0x158);
    }
    if (*piVar15 == 0) {
LAB_14054b65c:
      uVar34 = (undefined4)DAT_1419d4c58;
      uVar36 = (uint)((ulonglong)DAT_1419d4c58 >> 0x20);
      uVar28 = (undefined4)DAT_1419d4c48;
      uVar30 = DAT_1419d4c48._4_4_;
      uVar31 = (undefined4)DAT_1419d4c50;
      uVar32 = DAT_1419d4c50._4_4_;
LAB_14054b66b:
      auVar9._4_8_ = dVar23;
      auVar9._0_4_ = uVar30;
      auVar21._0_8_ = auVar9._0_8_ << 0x20;
      auVar21._8_4_ = uVar31;
      auVar21._12_4_ = uVar32;
      dVar23 = auVar21._8_8_;
    }
    else {
      uVar34 = (undefined4)DAT_1419d4c70;
      uVar36 = (uint)((ulonglong)DAT_1419d4c70 >> 0x20);
      uVar28 = (undefined4)DAT_1419d4c60;
      if (*(int *)(DAT_14080b510 + 0x1d44) == 2) {
        uVar30 = DAT_1419d4c60._4_4_;
        uVar31 = (undefined4)DAT_1419d4c68;
        uVar32 = DAT_1419d4c68._4_4_;
        goto LAB_14054b66b;
      }
      if (*(int *)(DAT_14080b510 + 0x1d44) != 3) goto LAB_14054b65c;
      uVar30 = DAT_1419d4c60._4_4_ ^ 0x80000000;
      dVar23 = -(double)CONCAT44(DAT_1419d4c68._4_4_,(undefined4)DAT_1419d4c68);
      uVar36 = uVar36 ^ 0x80000000;
    }
    local_208 = SUB84(local_2f8,0);
    uStack_204 = (undefined4)((ulonglong)local_2f8 >> 0x20);
    dVar6 = local_2f0 * (double)CONCAT44(uVar36,uVar34) - local_2e8 * dVar23;
    dVar5 = local_2e8 * (double)CONCAT44(uVar30,uVar28) -
            local_2f8 * (double)CONCAT44(uVar36,uVar34);
    dVar8 = local_2f8 * dVar23 - local_2f0 * (double)CONCAT44(uVar30,uVar28);
    dVar23 = dVar5 * dVar5 + dVar6 * dVar6 + dVar8 * dVar8;
    if (0.0 < dVar23) {
      if (dVar23 < 0.0) {
        dVar23 = (double)FUN_14014eb10();
        local_208 = SUB84(local_2f8,0);
        uStack_204 = (undefined4)((ulonglong)local_2f8 >> 0x20);
      }
      else {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = dVar23;
        auVar21 = sqrtpd(ZEXT816(0),auVar3);
        dVar23 = auVar21._0_8_;
      }
      dVar23 = 1.0 / dVar23;
      dVar8 = dVar8 * dVar23;
      dVar5 = dVar5 * dVar23;
      dVar6 = dVar6 * dVar23;
    }
    dVar7 = local_2e8 * dVar5 - local_2f0 * dVar8;
    dVar45 = (double)CONCAT44(uStack_204,local_208) * dVar8 - dVar6 * local_2e8;
    dVar43 = dVar6 * local_2f0 - (double)CONCAT44(uStack_204,local_208) * dVar5;
    dVar23 = dVar45 * dVar45 + dVar7 * dVar7 + dVar43 * dVar43;
    if (0.0 < dVar23) {
      if (dVar23 < 0.0) {
        dVar23 = (double)FUN_14014eb10();
        local_208 = SUB84(local_2f8,0);
        uStack_204 = (undefined4)((ulonglong)local_2f8 >> 0x20);
      }
      else {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = dVar23;
        auVar21 = sqrtpd(ZEXT816(0),auVar4);
        dVar23 = auVar21._0_8_;
      }
      dVar23 = 1.0 / dVar23;
      dVar43 = dVar43 * dVar23;
      dVar45 = dVar45 * dVar23;
      dVar7 = dVar7 * dVar23;
    }
    local_1d8 = 0;
    uStack_1d0 = 0x3ff0000000000000;
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_230 = 0;
    local_210 = 0;
    uStack_200 = SUB84(local_2f0,0);
    uStack_1fc = (undefined4)((ulonglong)local_2f0 >> 0x20);
    local_1f8 = local_2e8;
    uStack_1f0 = 0;
    local_248 = dVar6;
    local_240 = dVar5;
    local_238 = dVar8;
    local_228 = dVar7;
    local_220 = dVar45;
    local_218 = dVar43;
    pdVar14 = (double *)FUN_140023920(local_148,&local_2c8,&local_248);
    local_2c8 = *pdVar14;
    dStack_2c0 = pdVar14[1];
    dStack_2b8 = pdVar14[2];
    dStack_2b0 = pdVar14[3];
    dStack_2a8 = pdVar14[4];
    local_2a0 = pdVar14[5];
    local_298 = pdVar14[6];
    dStack_290 = pdVar14[7];
    local_288 = pdVar14[8];
    dStack_280 = pdVar14[9];
    local_278 = pdVar14[10];
    dStack_270 = pdVar14[0xb];
    dStack_268 = pdVar14[0xc];
    dStack_260 = pdVar14[0xd];
    dStack_258 = pdVar14[0xe];
    local_250 = pdVar14[0xf];
  }
  uStack_150 = 0x3ff0000000000000;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_168 = *(undefined8 *)(param_2 + 0x50);
  uStack_160 = *(undefined8 *)(param_2 + 0x58);
  local_1c8 = 0x3ff0000000000000;
  uStack_1c0 = 0;
  local_158 = *(undefined8 *)(param_2 + 0x60);
  local_1a8 = 0;
  uStack_1a0 = 0x3ff0000000000000;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0x3ff0000000000000;
  uStack_170 = 0;
  uVar20 = FUN_140023920(local_148,&local_2c8,&local_1c8);
  pdVar14 = (double *)FUN_140023920(&local_248,uVar20,&DAT_1419d5180);
  local_2c8 = *pdVar14;
  dStack_2c0 = pdVar14[1];
  dStack_2b8 = pdVar14[2];
  dStack_2b0 = pdVar14[3];
  dStack_2a8 = pdVar14[4];
  local_2a0 = pdVar14[5];
  local_298 = pdVar14[6];
  dStack_290 = pdVar14[7];
  local_288 = pdVar14[8];
  dStack_280 = pdVar14[9];
  local_278 = pdVar14[10];
  dStack_270 = pdVar14[0xb];
  dStack_268 = pdVar14[0xc];
  dStack_260 = pdVar14[0xd];
  dStack_258 = pdVar14[0xe];
  local_250 = pdVar14[0xf];
  piVar15 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar15;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  bVar19 = DAT_14080817c != 0;
  if ((((*(byte *)(param_1 + 0x1d0) & 4) != 0) && (*(longlong *)(param_1 + 0x70) != 0)) && (bVar19))
  {
    glEnable(0xb71);
    glDepthMask(0);
  }
  glEnable(0xbe2);
  glBlendFunc(1,0x303);
  if (*(int *)(param_1 + 400) == 5) {
    if (puVar18 != (undefined *)0x0) {
      fVar50 = (float)local_2c8;
      fVar49 = (float)dStack_2a8;
      fVar48 = (float)local_288;
      fVar47 = (float)dStack_268;
      fVar33 = (float)dStack_2c0;
      fVar35 = (float)local_2a0;
      fVar39 = (float)dStack_280;
      fVar42 = (float)dStack_260;
      local_1e8 = local_338;
      uStack_1e0 = uStack_330;
      fVar22 = (float)dStack_2b8;
      fVar37 = (float)local_298;
      fVar40 = (float)local_278;
      fVar44 = (float)dStack_258;
      fVar29 = (float)dStack_2b0;
      fVar38 = (float)dStack_290;
      fVar41 = (float)dStack_270;
      fVar46 = (float)local_250;
      pfVar16 = (float *)FUN_140195db0();
      uVar28 = local_308._0_4_;
      auVar10._4_8_ = local_308._8_8_;
      auVar10._0_4_ = uVar28;
      auVar25._0_8_ = auVar10._0_8_ << 0x20;
      auVar25._8_4_ = local_308._8_4_;
      auVar25._12_4_ = local_308._12_4_;
      auVar11._4_8_ = auVar25._8_8_;
      auVar11._0_4_ = uVar28;
      auVar26._0_8_ = auVar11._0_8_ << 0x20;
      auVar26._8_4_ = local_328;
      auVar26._12_4_ = local_308._12_4_;
      *pfVar16 = fVar50;
      pfVar16[1] = fVar33;
      pfVar16[2] = fVar22;
      pfVar16[3] = fVar29;
      pfVar16[4] = fVar49;
      pfVar16[5] = fVar35;
      pfVar16[6] = fVar37;
      pfVar16[7] = fVar38;
      auVar12._4_8_ = auVar26._8_8_;
      auVar12._0_4_ = uVar28;
      auVar24._0_8_ = auVar12._0_8_ << 0x20;
      auVar24._8_4_ = local_328;
      pfVar16[8] = fVar48;
      pfVar16[9] = fVar39;
      pfVar16[10] = fVar40;
      pfVar16[0xb] = fVar41;
      auVar27._0_8_ = auVar24._4_8_;
      auVar27._8_4_ = local_324;
      auVar27._12_4_ = local_320;
      pfVar16[0xc] = fVar47;
      pfVar16[0xd] = fVar42;
      pfVar16[0xe] = fVar44;
      pfVar16[0xf] = fVar46;
      *(undefined1 (*) [16])(pfVar16 + 0x10) = auVar27;
      *(double *)(pfVar16 + 0x14) = local_1f8;
      *(undefined8 *)(pfVar16 + 0x16) = uStack_1f0;
      *(undefined8 *)(pfVar16 + 0x18) = local_1e8;
      *(undefined8 *)(pfVar16 + 0x1a) = uStack_1e0;
      glDisable(0xb44);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(puVar18 + 4));
      (*DAT_1408026a0)(*puVar17);
      FUN_140331400(&DAT_140e6349c);
      FUN_1402d3300(puVar17);
      glEnable(0xb44);
    }
    goto LAB_14054be68;
  }
  glLineWidth();
  fVar47 = (float)local_2c8;
  fVar33 = (float)dStack_2c0;
  fVar48 = (float)dStack_2a8;
  fVar49 = (float)local_288;
  fVar50 = (float)dStack_268;
  local_1f8 = (double)CONCAT44(local_328,local_308._0_4_);
  fVar22 = (float)dStack_2b8;
  fVar29 = (float)dStack_2b0;
  uStack_1f0 = CONCAT44(local_320,local_324);
  fVar35 = (float)local_2a0;
  fVar39 = (float)dStack_280;
  uStack_1e0 = CONCAT44(local_310,local_314);
  fVar42 = (float)dStack_260;
  fVar37 = (float)local_298;
  fVar40 = (float)local_278;
  fVar44 = (float)dStack_258;
  local_1e8 = CONCAT44(local_318,local_31c);
  fVar38 = (float)dStack_290;
  fVar41 = (float)dStack_270;
  fVar46 = (float)local_250;
  uStack_204 = local_308._4_4_;
  uStack_200 = local_308._8_4_;
  if ((*(int *)(param_1 + 400) == 0) && (*(int *)(param_1 + 0x194) == 1)) {
    local_208 = 0.999 - *(float *)(param_1 + 0x18c);
  }
  else {
    local_208 = 0.0;
  }
  uStack_1fc = local_308._12_4_;
  pfVar16 = (float *)FUN_140195db0();
  *pfVar16 = fVar47;
  pfVar16[1] = fVar33;
  pfVar16[2] = fVar22;
  pfVar16[3] = fVar29;
  pfVar16[4] = fVar48;
  pfVar16[5] = fVar35;
  pfVar16[6] = fVar37;
  pfVar16[7] = fVar38;
  pfVar16[8] = fVar49;
  pfVar16[9] = fVar39;
  pfVar16[10] = fVar40;
  pfVar16[0xb] = fVar41;
  pfVar16[0xc] = fVar50;
  pfVar16[0xd] = fVar42;
  pfVar16[0xe] = fVar44;
  pfVar16[0xf] = fVar46;
  *(ulonglong *)(pfVar16 + 0x10) = CONCAT44(uStack_204,local_208);
  *(ulonglong *)(pfVar16 + 0x12) = CONCAT44(uStack_1fc,uStack_200);
  *(double *)(pfVar16 + 0x14) = local_1f8;
  *(undefined8 *)(pfVar16 + 0x16) = uStack_1f0;
  *(undefined8 *)(pfVar16 + 0x18) = local_1e8;
  *(undefined8 *)(pfVar16 + 0x1a) = uStack_1e0;
  (*DAT_1408026a0)(*puVar17);
  switch(*(undefined4 *)(param_1 + 400)) {
  case 0:
    puVar18 = &DAT_140e6373c;
    break;
  case 1:
    puVar18 = &DAT_140e635ec;
    break;
  case 2:
  case 3:
    puVar18 = &DAT_140e6334c;
    break;
  case 4:
    puVar18 = &DAT_140e6361c;
    break;
  default:
    goto switchD_14054be11_caseD_5;
  case 6:
    FUN_14032e910((longlong)(DAT_14075f700 + -1) * 0x34 + DAT_14080b548);
    goto switchD_14054be11_caseD_5;
  case 7:
    puVar18 = &DAT_140e6340c;
  }
  FUN_140331400(puVar18);
switchD_14054be11_caseD_5:
  FUN_1402d3300(puVar17);
LAB_14054be68:
  if ((((*(byte *)(param_1 + 0x1d0) & 4) != 0) && (*(longlong *)(param_1 + 0x70) != 0)) && (bVar19))
  {
    glDisable(0xb71);
  }
  piVar15 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar15;
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
      return;
    }
    lVar2 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar2 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
  return;
}



/* 14054bf90  FUN_14054bf90  size=229 */

/* [analysis] engine; 229 bytes, 65 instrs, 13 branches; callers: 0, callees: 1 */

void FUN_14054bf90(void)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  plVar1 = DAT_1407fb678;
  uVar3 = DAT_1407fb690;
  for (uVar4 = DAT_1407fb690; uVar4 != DAT_1407fb698 + uVar3; uVar4 = uVar4 + 1) {
    if (plVar1 == (longlong *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *plVar1;
    }
    if ((*(byte *)(*(longlong *)
                    (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar4) * 8) +
                  0x1d0) & 4) == 0) {
      if (plVar1 == (longlong *)0x0) {
        lVar2 = 0;
      }
      else {
        lVar2 = *plVar1;
      }
      if ((*(byte *)(*(longlong *)
                      (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar4) * 8) +
                    0x1d0) & 1) != 0) {
        if (plVar1 == (longlong *)0x0) {
          lVar2 = 0;
        }
        else {
          lVar2 = *plVar1;
        }
        if ((*(byte *)(*(longlong *)
                        (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar4) * 8)
                      + 0x1d0) & 2) != 0) {
          if (plVar1 == (longlong *)0x0) {
            lVar2 = 0;
          }
          else {
            lVar2 = *plVar1;
          }
          FUN_1405493a0(*(undefined8 *)
                         (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar4) * 8)
                       );
          uVar3 = DAT_1407fb690;
        }
      }
    }
  }
  return;
}



/* 14054c080  FUN_14054c080  size=281 */

/* [analysis] engine; 281 bytes, 79 instrs, 16 branches; callers: 0, callees: 1 */

void FUN_14054c080(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  plVar1 = DAT_1407fb678;
  uVar4 = DAT_1407fb690;
  for (uVar3 = DAT_1407fb690; uVar3 != DAT_1407fb698 + uVar4; uVar3 = uVar3 + 1) {
    if (plVar1 == (longlong *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *plVar1;
    }
    if ((*(byte *)(*(longlong *)
                    (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar3) * 8) +
                  0x1d0) & 4) != 0) {
      if (plVar1 == (longlong *)0x0) {
        lVar2 = 0;
      }
      else {
        lVar2 = *plVar1;
      }
      if ((*(byte *)(*(longlong *)
                      (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar3) * 8) +
                    0x1d0) & 1) != 0) {
        if (plVar1 == (longlong *)0x0) {
          lVar2 = 0;
        }
        else {
          lVar2 = *plVar1;
        }
        if ((*(byte *)(*(longlong *)
                        (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar3) * 8)
                      + 0x1d0) & 2) != 0) {
          if (plVar1 == (longlong *)0x0) {
            lVar2 = 0;
          }
          else {
            lVar2 = *plVar1;
          }
          if (*(longlong *)
               (*(longlong *)
                 (*(longlong *)(lVar2 + 8) + (*(longlong *)(lVar2 + 0x10) - 1U & uVar3) * 8) + 0x70)
              == param_2) {
            if (plVar1 == (longlong *)0x0) {
              lVar2 = 0;
            }
            else {
              lVar2 = *plVar1;
            }
            FUN_1405493a0(*(undefined8 *)
                           (*(longlong *)(lVar2 + 8) +
                           (*(longlong *)(lVar2 + 0x10) - 1U & uVar3) * 8));
            uVar4 = DAT_1407fb690;
          }
        }
      }
    }
  }
  return;
}



/* 14054c1a0  FUN_14054c1a0  size=2067 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2067 bytes, 475 instrs, 61 branches; api: FUN_1400a3b40, FUN_14014aa00; text:
   "se://" "Command line arguments: "%s" "; callers: 1, callees: 21 */

void FUN_14054c1a0(longlong param_1)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 ****ppppuVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  short ****ppppsVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  int iVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  short ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uVar6 = *(ulonglong *)(param_1 + 0x11440);
  if (uVar6 == 0) goto LAB_14054c6cb;
  puVar15 = (undefined8 *)(param_1 + 0x11430);
  puVar13 = puVar15;
  if (0xf < *(ulonglong *)(param_1 + 0x11448)) {
    puVar13 = (undefined8 *)*puVar15;
  }
  if (((uVar6 < 5) ||
      (lVar3 = thunk_FUN_1400a3b40(puVar13,uVar6 + (longlong)puVar13),
      lVar3 == uVar6 + (longlong)puVar13)) || (lVar3 - (longlong)puVar13 == -1)) {
    uVar6 = *(ulonglong *)(param_1 + 0x11440);
    if (0xf < *(ulonglong *)(param_1 + 0x11448)) {
      puVar15 = (undefined8 *)*puVar15;
    }
    if (((2 < uVar6) &&
        (lVar3 = uVar6 + (longlong)puVar15, lVar14 = thunk_FUN_1400a3b40(puVar15,lVar3),
        lVar14 != lVar3)) && (lVar14 = lVar14 - (longlong)puVar15, lVar14 != -1)) {
      lVar3 = FUN_14003e160(param_1 + 0x11430,0x20,lVar14);
      plVar11 = (longlong *)(param_1 + 0x11430);
      uVar6 = *(ulonglong *)(param_1 + 0x11440);
      local_90 = (undefined8 ****)0x0;
      uStack_88 = 0;
      if (lVar3 == -1) {
        uVar9 = lVar14 + 3U;
        if (uVar6 < lVar14 + 3U) {
          uVar9 = uVar6;
        }
        if (0xf < *(ulonglong *)(param_1 + 0x11448)) {
          plVar11 = (longlong *)*plVar11;
        }
        if (0x7fffffffffffffff < uVar9) {
LAB_14054c9b3:
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        local_80 = uVar9;
        if (uVar9 < 0x10) {
          local_78 = 0xf;
          FUN_1405f3b80(&local_90,plVar11);
          *(undefined1 *)((longlong)local_50 + (uVar9 - 0x40)) = 0;
        }
        else {
          uVar4 = uVar9 | 0xf;
          uVar6 = 0x7fffffffffffffff;
          if ((uVar4 < 0x8000000000000000) && (uVar6 = uVar4, uVar4 < 0x16)) {
            uVar6 = 0x16;
          }
          ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar6 + 1);
          local_90 = ppppuVar5;
          local_78 = uVar6;
          FUN_1405f3b80(ppppuVar5,plVar11);
          *(undefined1 *)((longlong)ppppuVar5 + uVar9) = 0;
        }
        FUN_14001b050(param_1 + 0x11450,&local_90);
        if (0xf < local_78) {
          if (0xfff < local_78 + 1) {
            uVar6 = (longlong)local_90 + (-8 - (longlong)local_90[-1]);
joined_r0x00014054c952:
            if (0x1f < uVar6) {
LAB_14054c96e:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
LAB_14054c659:
          thunk_FUN_14014aa00();
        }
      }
      else {
        uVar9 = lVar3 + 1;
        if (uVar6 < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001a020();
        }
        uVar4 = lVar14 + 3U;
        if (uVar6 - uVar9 < lVar14 + 3U) {
          uVar4 = uVar6 - uVar9;
        }
        if (0xf < *(ulonglong *)(param_1 + 0x11448)) {
          plVar11 = (longlong *)*plVar11;
        }
        if (0x7fffffffffffffff < uVar4) goto LAB_14054c9b3;
        local_80 = uVar4;
        if (uVar4 < 0x10) {
          local_78 = 0xf;
          FUN_1405f3b80(&local_90,(longlong)plVar11 + uVar9);
          *(undefined1 *)((longlong)local_50 + (uVar4 - 0x40)) = 0;
        }
        else {
          uVar10 = uVar4 | 0xf;
          uVar6 = 0x7fffffffffffffff;
          if ((uVar10 < 0x8000000000000000) && (uVar6 = uVar10, uVar10 < 0x16)) {
            uVar6 = 0x16;
          }
          ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar6 + 1);
          local_90 = ppppuVar5;
          local_78 = uVar6;
          FUN_1405f3b80(ppppuVar5,(longlong)plVar11 + uVar9);
          *(undefined1 *)((longlong)ppppuVar5 + uVar4) = 0;
        }
        FUN_14001b050(param_1 + 0x11450,&local_90);
        if (0xf < local_78) {
          if (0xfff < local_78 + 1) {
            uVar6 = (longlong)local_90 + (-8 - (longlong)local_90[-1]);
            goto joined_r0x00014054c952;
          }
          goto LAB_14054c659;
        }
      }
      plVar11 = (longlong *)(param_1 + 0x11430);
      if (0xf < *(ulonglong *)(param_1 + 0x11448)) {
        plVar11 = (longlong *)*plVar11;
      }
      FUN_14029dec0("Command line arguments: \"%s\"\n",plVar11);
      FUN_1405d7ba0(&DAT_1407fb9d0,0);
      if (*(int *)PTR_DAT_14075eba8 == 0) goto LAB_14054c69c;
    }
  }
  else {
    cVar2 = FUN_1403d4080(&DAT_140ec1090,puVar15);
    if ((cVar2 == '\0') || (cVar2 = FUN_1403d3050(&DAT_140ec1090), cVar2 == '\0')) {
      local_70 = (undefined8 ****)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      lVar3 = -1;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar14 * 2) != 0);
      FUN_14001f2d0(&local_70);
      local_90 = (undefined8 ****)0x0;
      uStack_88 = 0;
      local_80 = 0;
      local_78 = 0;
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(DAT_1407f2934 + lVar3 * 2) != 0);
      uVar7 = FUN_14001f2d0(&local_90,DAT_1407f2934,lVar3);
      _DAT_140d80288 = 0;
      _DAT_140d80570 = &DAT_1407f27cc;
      DAT_140d80328 = DAT_140d80328 & 0xf7;
      DAT_140d80610 = DAT_140d80610 | 8;
      FUN_14024ba70(uVar7,0,0);
      ppppuVar5 = &local_70;
      if (7 < uStack_58) {
        ppppuVar5 = local_70;
      }
      FUN_140018ff0(&DAT_140d7f7c0,ppppuVar5,local_60);
      (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
      ppppuVar5 = &local_90;
      if (7 < local_78) {
        ppppuVar5 = local_90;
      }
      FUN_140018ff0(&DAT_140d7fd90,ppppuVar5);
      _DAT_140d7fd08 = 0x49742400;
      uVar7 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      FUN_14024ba70(uVar7,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
      DAT_140850628 = &DAT_140d7f560;
      if (7 < local_78) {
        if ((0xfff < local_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
        goto LAB_14054c96e;
        thunk_FUN_14014aa00();
      }
      DAT_140ec11e1 = 0;
    }
    else {
      DAT_140ec11e0 = 1;
      if ((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] != '\0') {
        FUN_1403cd3a0(&DAT_140ec0ad0);
      }
    }
    FUN_1405d7ba0(&DAT_1407fb9d0,0);
    if ((*(int *)PTR_DAT_14075eba8 == 0) &&
       ((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0')) {
LAB_14054c69c:
      FUN_14020f260(&PTR_DAT_1407eab00,1,1,0xbf800000);
    }
  }
  puVar15 = (undefined8 *)(param_1 + 0x11430);
  *(undefined8 *)(param_1 + 0x11440) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x11448)) {
    puVar15 = (undefined8 *)*puVar15;
  }
  *(undefined1 *)puVar15 = 0;
LAB_14054c6cb:
  if (((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] != '\0') &&
     (*(longlong *)(param_1 + 0x11460) != 0)) {
    uVar7 = FUN_140297ed0(&local_70);
    FUN_14001a730(local_50,uVar7);
    iVar12 = 0;
    if (local_40 != 0) {
      lVar3 = 0;
      do {
        ppppsVar8 = (short ****)local_50;
        if (0xf < local_38) {
          ppppsVar8 = local_50[0];
        }
        cVar2 = *(char *)(lVar3 + (longlong)ppppsVar8);
        cVar1 = cVar2 + ' ';
        if (0x19 < (byte)(cVar2 + 0xbfU)) {
          cVar1 = cVar2;
        }
        ppppsVar8 = (short ****)local_50;
        if (0xf < local_38) {
          ppppsVar8 = local_50[0];
        }
        *(char *)(lVar3 + (longlong)ppppsVar8) = cVar1;
        iVar12 = iVar12 + 1;
        lVar3 = lVar3 + 1;
      } while ((ulonglong)(longlong)iVar12 < local_40);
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
    local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
    ppppsVar8 = (short ****)local_50;
    if (0xf < local_38) {
      ppppsVar8 = local_50[0];
    }
    if ((local_40 == 2) && (*(short *)ppppsVar8 == 0x6573)) {
      FUN_140565b00(param_1,param_1 + 0x11450);
    }
    puVar15 = (undefined8 *)(param_1 + 0x11450);
    *(undefined8 *)(param_1 + 0x11460) = 0;
    if (0xf < *(ulonglong *)(param_1 + 0x11468)) {
      puVar15 = (undefined8 *)*puVar15;
    }
    *(undefined1 *)puVar15 = 0;
    if (0xf < local_38) {
      if ((0xfff < local_38 + 1) &&
         (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 14054c9c0  FUN_14054c9c0  size=1702 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1702 bytes, 410 instrs, 73 branches; api: FUN_1400a3b40, FUN_14014aa00; text:
   "-mode=" "Startup screen mode (command line argument): "%s" " "3D_AnamorthicVertical"
   "3D_AnamorthicHorizontal" "Invalid startup screen mode (command line argument): "%s" " "se://";
   callers: 1, callees: 10 */

void FUN_14054c9c0(void)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong ****pppplVar5;
  longlong ****pppplVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 auStackY_78 [32];
  longlong ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (DAT_1419d2650 == 0) {
    return;
  }
  puVar10 = &DAT_1419d2640;
  if (0xf < DAT_1419d2658) {
    puVar10 = DAT_1419d2640;
  }
  if (DAT_1419d2650 < 6) {
    uVar12 = 0xffffffffffffffff;
  }
  else {
    lVar8 = DAT_1419d2650 + (longlong)puVar10;
    lVar3 = thunk_FUN_1400a3b40(puVar10,lVar8,"-mode=");
    if (lVar3 == lVar8) goto LAB_14054cfd0;
    uVar12 = lVar3 - (longlong)puVar10;
  }
  if (uVar12 == 0xffffffffffffffff) goto LAB_14054cfd0;
  puVar10 = &DAT_1419d2640;
  if (0xf < DAT_1419d2658) {
    puVar10 = DAT_1419d2640;
  }
  if ((((DAT_1419d2650 == 0) || (DAT_1419d2650 - 1 < uVar12)) ||
      (lVar8 = DAT_1419d2650 + (longlong)puVar10,
      lVar3 = thunk_FUN_1400a3b40((longlong)puVar10 + uVar12,lVar8,&DAT_140696720), lVar3 == lVar8))
     || (uVar11 = lVar3 - (longlong)puVar10, lVar3 - (longlong)puVar10 == 0xffffffffffffffff)) {
    uVar11 = DAT_1419d2650;
  }
  uVar1 = uVar12 + 6;
  local_40 = (longlong ****)0x0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  if (DAT_1419d2650 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  uVar12 = (uVar11 - uVar12) - 6;
  if (DAT_1419d2650 - uVar1 < uVar12) {
    uVar12 = DAT_1419d2650 - uVar1;
  }
  puVar10 = &DAT_1419d2640;
  if (0xf < DAT_1419d2658) {
    puVar10 = DAT_1419d2640;
  }
  if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (uVar12 < 0x10) {
    local_28 = 0xf;
    local_30 = uVar12;
    FUN_1405f3b80(&local_40,(longlong)puVar10 + uVar1);
    *(undefined1 *)((longlong)&local_40 + uVar12) = 0;
  }
  else {
    uVar4 = uVar12 | 0xf;
    uVar11 = 0x7fffffffffffffff;
    if ((uVar4 < 0x8000000000000000) && (uVar11 = uVar4, uVar4 < 0x16)) {
      uVar11 = 0x16;
    }
    pppplVar5 = (longlong ****)FUN_14001ae20(uVar11 + 1);
    local_40 = pppplVar5;
    local_30 = uVar12;
    local_28 = uVar11;
    FUN_1405f3b80(pppplVar5,(longlong)puVar10 + uVar1);
    *(undefined1 *)(uVar12 + (longlong)pppplVar5) = 0;
  }
  uVar11 = local_28;
  uVar12 = local_30;
  pppplVar5 = local_40;
  pppplVar6 = (longlong ****)&local_40;
  if (0xf < local_28) {
    pppplVar6 = local_40;
  }
  if ((local_30 == 2) && (*(short *)pppplVar6 == 0x4432)) {
    _DAT_140e64718 = 0;
    pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
  }
  else {
    pppplVar6 = (longlong ****)&local_40;
    if (0xf < local_28) {
      pppplVar6 = local_40;
    }
    if (local_30 == 10) {
      lVar8 = (longlong)*pppplVar6 + -0x45687369465f4432;
      if (lVar8 == 0) {
        lVar8 = (ulonglong)*(ushort *)(pppplVar6 + 1) - 0x6579;
      }
      if (lVar8 == 0) {
        _DAT_140e64718 = 2;
        pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
        goto LAB_14054cf87;
      }
    }
    pppplVar6 = (longlong ****)&local_40;
    if (0xf < local_28) {
      pppplVar6 = local_40;
    }
    if (local_30 == 0xe) {
      lVar8 = (longlong)*pppplVar6 + -0x6e696c79435f4432;
      if ((lVar8 == 0) && (lVar8 = (ulonglong)*(uint *)(pppplVar6 + 1) - 0x63697264, lVar8 == 0)) {
        lVar8 = (ulonglong)*(ushort *)((longlong)pppplVar6 + 0xc) - 0x6c61;
      }
      if (lVar8 == 0) {
        _DAT_140e64718 = 3;
        pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
        goto LAB_14054cf87;
      }
    }
    pppplVar6 = (longlong ****)&local_40;
    if (0xf < local_28) {
      pppplVar6 = local_40;
    }
    if (local_30 == 10) {
      lVar8 = (longlong)*pppplVar6 + -0x4d656275435f4432;
      if (lVar8 == 0) {
        lVar8 = (ulonglong)*(ushort *)(pppplVar6 + 1) - 0x7061;
      }
      if (lVar8 == 0) {
        _DAT_140e64718 = 1;
        pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
        goto LAB_14054cf87;
      }
    }
    pppplVar6 = (longlong ****)&local_40;
    if (0xf < local_28) {
      pppplVar6 = local_40;
    }
    if (local_30 == 0xb) {
      lVar8 = (longlong)*pppplVar6 + -0x73736f72435f4433;
      if ((lVar8 == 0) && (lVar8 = (ulonglong)*(ushort *)(pppplVar6 + 1) - 0x7945, lVar8 == 0)) {
        lVar8 = (ulonglong)*(byte *)((longlong)pppplVar6 + 10) - 0x65;
      }
      if (lVar8 == 0) {
        _DAT_140e64718 = 0x200000000;
        pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
        goto LAB_14054cf87;
      }
    }
    pppplVar6 = (longlong ****)&local_40;
    if (0xf < local_28) {
      pppplVar6 = local_40;
    }
    if ((local_30 != 0x15) || (iVar2 = memcmp(pppplVar6,"3D_AnamorthicVertical",0x15), iVar2 != 0))
    {
      pppplVar6 = (longlong ****)&local_40;
      if (0xf < uVar11) {
        pppplVar6 = pppplVar5;
      }
      if ((uVar12 != 0x17) || (iVar2 = memcmp(pppplVar6,"3D_AnamorthicHorizontal",0x17), iVar2 != 0)
         ) {
        pppplVar6 = (longlong ****)&local_40;
        if (0xf < uVar11) {
          pppplVar6 = pppplVar5;
        }
        if (uVar12 == 10) {
          lVar8 = (longlong)*pppplVar6 + -0x74747568535f4433;
          if (lVar8 == 0) {
            lVar8 = (ulonglong)*(ushort *)(pppplVar6 + 1) - 0x7265;
          }
          if (lVar8 == 0) {
            _DAT_140e64718 = 0x500000000;
            pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
            goto LAB_14054cf87;
          }
        }
        pppplVar6 = (longlong ****)&local_40;
        if (0xf < uVar11) {
          pppplVar6 = pppplVar5;
        }
        if (uVar12 == 0xb) {
          lVar8 = (longlong)*pppplVar6 + -0x6c67616e415f4433;
          if ((lVar8 == 0) && (lVar8 = (ulonglong)*(ushort *)(pppplVar6 + 1) - 0x7079, lVar8 == 0))
          {
            lVar8 = (ulonglong)*(byte *)((longlong)pppplVar6 + 10) - 0x68;
          }
          if (lVar8 == 0) {
            _DAT_140e64718 = 0x600000000;
            pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
            goto LAB_14054cf87;
          }
        }
        pppplVar6 = (longlong ****)&local_40;
        if (0xf < uVar11) {
          pppplVar6 = pppplVar5;
        }
        if ((uVar12 == 2) && (*(short *)pppplVar6 == 0x5256)) {
LAB_14054ce8b:
          uVar9 = 0;
        }
        else {
          pppplVar6 = (longlong ****)&local_40;
          if (0xf < uVar11) {
            pppplVar6 = pppplVar5;
          }
          if (uVar12 == 7) {
            iVar2 = *(int *)pppplVar6 + -0x415f5256;
            if ((iVar2 == 0) && (iVar2 = *(ushort *)((longlong)pppplVar6 + 4) - 0x7475, iVar2 == 0))
            {
              iVar2 = *(byte *)((longlong)pppplVar6 + 6) - 0x6f;
            }
            if (iVar2 == 0) goto LAB_14054ce8b;
          }
          pppplVar6 = (longlong ****)&local_40;
          if (0xf < uVar11) {
            pppplVar6 = pppplVar5;
          }
          if (uVar12 == 9) {
            lVar8 = (longlong)*pppplVar6 + -0x756c75634f5f5256;
            if (lVar8 == 0) {
              lVar8 = (ulonglong)*(byte *)(pppplVar6 + 1) - 0x73;
            }
            if (lVar8 == 0) {
              uVar9 = 1;
              goto LAB_14054cf46;
            }
          }
          pppplVar6 = (longlong ****)&local_40;
          if (0xf < uVar11) {
            pppplVar6 = pppplVar5;
          }
          if (uVar12 != 9) {
LAB_14054cf09:
            pppplVar6 = (longlong ****)&local_40;
            if (0xf < uVar11) {
              pppplVar6 = pppplVar5;
            }
            if (uVar12 == 10) {
              lVar8 = (longlong)*pppplVar6 + -0x6d616574535f5256;
              if (lVar8 == 0) {
                lVar8 = (ulonglong)*(ushort *)(pppplVar6 + 1) - 0x5256;
              }
              if (lVar8 == 0) goto LAB_14054cf41;
            }
            pcVar7 = "Invalid startup screen mode (command line argument): \"%s\"\n";
            goto LAB_14054cf87;
          }
          lVar8 = (longlong)*pppplVar6 + -0x566e65704f5f5256;
          if (lVar8 == 0) {
            lVar8 = (ulonglong)*(byte *)(pppplVar6 + 1) - 0x52;
          }
          if (lVar8 != 0) goto LAB_14054cf09;
LAB_14054cf41:
          uVar9 = 2;
        }
LAB_14054cf46:
        FUN_140032530(&DAT_141a09510,uVar9);
        FUN_140032670(&DAT_141a09510);
        _DAT_140e64718 = 0x100000000;
        pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
        pppplVar5 = local_40;
        uVar11 = local_28;
        goto LAB_14054cf87;
      }
    }
    _DAT_140e64718 = 0x300000000;
    pcVar7 = "Startup screen mode (command line argument): \"%s\"\n";
  }
LAB_14054cf87:
  pppplVar6 = (longlong ****)&local_40;
  if (0xf < uVar11) {
    pppplVar6 = pppplVar5;
  }
  FUN_14029dec0(pcVar7,pppplVar6);
  if (0xf < local_28) {
    if ((0xfff < local_28 + 1) &&
       (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_14054cfd0:
  puVar10 = &DAT_1419d2640;
  if (0xf < DAT_1419d2658) {
    puVar10 = DAT_1419d2640;
  }
  if (((4 < DAT_1419d2650) &&
      (lVar8 = DAT_1419d2650 + (longlong)puVar10,
      lVar3 = thunk_FUN_1400a3b40(puVar10,lVar8,"se://",5), lVar3 != lVar8)) &&
     (lVar3 - (longlong)puVar10 != -1)) {
    DAT_140ec11e1 = 1;
  }
  return;
}



/* 14054d070  FUN_14054d070  size=449 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 449 bytes, 105 instrs, 11 branches; api: FUN_14014aa00; text: "Command line
   arguments: "%s" "; callers: 2, callees: 7 */

void FUN_14054d070(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  longlong lVar2;
  undefined1 auStackY_88 [32];
  longlong local_50 [7];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(param_2 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_50);
  FUN_1402542a0(local_50 + 4,local_50);
  FUN_14001b050(&DAT_1419d2640,local_50 + 4);
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_1419d2650 != 0) {
    pcVar1 = (char *)&DAT_1419d2640;
    if (0xf < DAT_1419d2658) {
      pcVar1 = DAT_1419d2640;
    }
    if (*pcVar1 == '\"') {
      pcVar1 = (char *)&DAT_1419d2640;
      if (0xf < DAT_1419d2658) {
        pcVar1 = DAT_1419d2640;
      }
      if (pcVar1[DAT_1419d2650 + -1] == '\"') {
        FUN_140030f10(&DAT_1419d2640,0,1);
        FUN_140030f10(&DAT_1419d2640,DAT_1419d2650 + -1);
      }
    }
    if (DAT_1419d2650 != 0) {
      pcVar1 = (char *)&DAT_1419d2640;
      if (0xf < DAT_1419d2658) {
        pcVar1 = DAT_1419d2640;
      }
      FUN_14029dec0("Command line arguments: \"%s\"\n",pcVar1);
    }
  }
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14054d240  FUN_14054d240  size=662 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 662 bytes, 113 instrs, 7 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

void FUN_14054d240(undefined8 param_1,char param_2)

{
  undefined *puVar1;
  longlong lVar2;
  byte bVar3;
  longlong lVar4;
  
  if (DAT_1419f1eb4 == 2) {
    _DAT_1419f1eb8 = DAT_1408550c0;
    DAT_1419f1eb4 = -1;
    FUN_14058c210(&DAT_1419ef530);
    (**(code **)(DAT_1419ef540 + 0xb0))(&DAT_1419ef540);
  }
  if (DAT_1419dd9e8 == 2) {
    _DAT_1419dd9f0 = DAT_1408550c0;
    DAT_1419dd9e8 = -1;
    FUN_14057d260(&DAT_1419d5d60);
    (**(code **)(DAT_1419d5d70 + 0xb0))(&DAT_1419d5d70);
  }
  FUN_140570a40(&DAT_1419d46d0);
  FUN_140570b00(&DAT_1419d46d0,(int)DAT_1419d5a30);
  FUN_140572300(&DAT_1419d46d0,1);
  puVar1 = PTR_DAT_14075eba8;
  PTR_DAT_14075eba8[0x17bc] = 1;
  *(undefined8 *)(puVar1 + 0x1760) = *(undefined8 *)(puVar1 + 0x17bd);
  *(undefined8 *)(puVar1 + 0x1768) = *(undefined8 *)(puVar1 + 0x17c5);
  *(undefined8 *)(puVar1 + 0x1790) = *(undefined8 *)(puVar1 + 0x17e0);
  *(undefined8 *)(puVar1 + 0x1798) = *(undefined8 *)(puVar1 + 0x17e8);
  *(undefined4 *)(puVar1 + 6000) = *(undefined4 *)(puVar1 + 0x17cd);
  *(undefined4 *)(puVar1 + 0x1774) = *(undefined4 *)(puVar1 + 0x17d1);
  *(undefined4 *)(puVar1 + 0x1778) = *(undefined4 *)(puVar1 + 0x17d5);
  *(undefined4 *)(puVar1 + 0x177c) = *(undefined4 *)(puVar1 + 0x17d9);
  if (param_2 != '\0') {
    *(undefined8 *)(puVar1 + 0x1780) = 0x3ff0000000000000;
  }
  lVar2 = DAT_140d93928;
  lVar4 = DAT_140d93920;
  if (DAT_140d93920 != DAT_140d93928) {
    do {
      FUN_14001b890(lVar4 + 0x48);
      FUN_14001b890(lVar4 + 0x28);
      lVar4 = lVar4 + 0x140;
    } while (lVar4 != lVar2);
    DAT_140d93928 = DAT_140d93920;
  }
  FUN_140065e40(&DAT_1407fb678);
  _DAT_140eaf100 = DAT_140eaf0f8;
  _DAT_140e6dbe0 = DAT_1408550c0;
  DAT_140eaf138 = 0xffffffff;
  DAT_140eaf1c0 = 0;
  DAT_1407f4000 = 0;
  _DAT_140e6dbec = 0x40800000;
  _DAT_140eaf128 = _DAT_140eaf118;
  _DAT_140eaf130 = _DAT_140eaf120;
  _DAT_140eaf110 = DAT_140eaf108;
  _DAT_1407f3fb8 = (float)(((DAT_1408550c0 - (double)DAT_1407f3fec) - (double)DAT_1407f3fbc) - 1.0);
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  bVar3 = DAT_140e6de38 >> 1 & 1;
  if (bVar3 != 0) {
    DAT_140e6de38 = DAT_140e6de38 & 0xfc | bVar3;
    _DAT_140e6ddb0 = DAT_140e6ddb4;
    DAT_140e6ddb8 = 0xff;
    _DAT_140e6dda8 = DAT_1408550c0;
  }
  (**(code **)(DAT_140e6dda0 + 0x10))(&DAT_140e6dda0);
  DAT_140e65adb = 1;
  _DAT_140e66050 = 0x3f800000;
  DAT_140e66054 = 0x69045951;
  return;
}



/* 14054d4e0  FUN_14054d4e0  size=838 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 838 bytes, 210 instrs, 25 branches; api: FUN_14014aa00; text: "-----> %s, line
   %i "; callers: 1, callees: 10 */

void FUN_14054d4e0(longlong param_1,char param_2)

{
  undefined1 *puVar1;
  undefined8 *******pppppppuVar2;
  longlong lVar3;
  byte bVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStackY_d8 [32];
  longlong local_90 [4];
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined8 *******local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  bVar4 = *(byte *)(*(longlong *)(param_1 + 0x11428) + 0x3a8);
  FUN_14001a730(local_50,*(longlong *)(param_1 + 0x11428) + 0x428);
  uVar6 = FUN_14054d830(param_1);
  if ((*(byte *)(param_1 + 0x11494) & 1) == 0) {
    FUN_14054d240(uVar6,bVar4 >> 7);
  }
  lVar3 = -1;
  bVar4 = bVar4 & 2;
  if ((bVar4 == 0) && (*(char *)(param_1 + 0x11495) != '\0')) {
    _DAT_1407eb930 = 0xffffffff;
    FUN_14020fca0(&PTR_DAT_1407eab00);
  }
  if (param_2 != '\0') {
    if (bVar4 == 0) {
      pppppppuVar2 = local_50;
      if (0xf < local_38) {
        pppppppuVar2 = local_50[0];
      }
      FUN_14029d890("-----> %s, line %i\n",pppppppuVar2);
    }
    else {
      local_90[0] = 0;
      local_90[1] = 0;
      local_90[2] = 0;
      local_90[3] = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(DAT_1407f274c + lVar5 * 2) != 0);
      FUN_14001f2d0(local_90);
      FUN_1402542a0(&local_70,local_90);
      puVar1 = &local_70;
      if (0xf < uStack_58) {
        puVar1 = (undefined1 *)CONCAT71(uStack_6f,local_70);
      }
      FUN_14029d890(&DAT_1406965c4,puVar1);
      if (0xf < uStack_58) {
        if ((0xfff < uStack_58 + 1) &&
           (0x1f < (CONCAT71(uStack_6f,local_70) - *(longlong *)(CONCAT71(uStack_6f,local_70) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_60 = 0;
      uStack_58 = 0xf;
      local_70 = 0;
      if (7 < (ulonglong)local_90[3]) {
        if ((0xfff < local_90[3] * 2 + 2U) &&
           (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if ((*(longlong *)(param_1 + 0x11480) != 0) && (*(char *)(param_1 + 0x11495) == '\0')) {
      local_90[0] = 0;
      local_90[1] = 0;
      local_90[2] = 0;
      local_90[3] = 0;
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar3 * 2) != 0);
      uVar6 = FUN_14001f2d0(local_90,DAT_1407f2b5c,lVar3);
      FUN_140253b10(uVar6,param_1 + 0x11470);
      if (7 < (ulonglong)local_90[3]) {
        if ((0xfff < local_90[3] * 2 + 2U) &&
           (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  if (0xf < local_38) {
    if ((0xfff < local_38 + 1) &&
       (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14054d830  FUN_14054d830  size=195 */

/* [analysis] engine; 195 bytes, 43 instrs, 4 branches; callers: 3, callees: 5 */

void FUN_14054d830(int *param_1)

{
  undefined *puVar1;
  
  if (*(longlong *)(param_1 + 0x450a) != 0) {
    if ((*(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a9) & 0x10) != 0) {
      FUN_1402bbe80(&DAT_140d96220,0,1);
    }
    puVar1 = PTR_DAT_14075eba8;
    if (*(char *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) < '\0') {
      FUN_1405a47d0(*(undefined4 *)(PTR_DAT_14075eba8 + 0xe0));
      FUN_14059f7b0(*(undefined4 *)(puVar1 + 0xe0));
      FUN_1402531e0(1);
    }
    FUN_1402c7bb0(*(undefined8 *)(param_1 + 0x450a));
    *param_1 = *param_1 + -1;
    DAT_140d943b2 = 0;
    if (*param_1 < 0) {
      *(byte *)(param_1 + 0x4525) = *(byte *)(param_1 + 0x4525) & 0xfe;
      param_1[0x450a] = 0;
      param_1[0x450b] = 0;
      return;
    }
    *(int **)(param_1 + 0x450a) = param_1 + (longlong)*param_1 * 0x114 + 2;
  }
  return;
}



/* 14054d900  FUN_14054d900  size=1234 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1234 bytes, 294 instrs, 46 branches; api: FUN_14014aa00; text:
   "seScriptMachine::FrameTick"; callers: 1, callees: 17 */

void FUN_14054d900(longlong param_1)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  byte bVar4;
  longlong lVar5;
  undefined8 ******ppppppuVar6;
  longlong lVar7;
  undefined1 auStackY_d8 [32];
  ulonglong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 ******local_80 [3];
  ulonglong local_68;
  longlong local_60;
  longlong lStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 local_40;
  undefined6 uStack_3e;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  for (lVar7 = DAT_14080b688; lVar7 != 0; lVar7 = *(longlong *)(lVar7 + 0x78)) {
    bVar4 = *(byte *)(lVar7 + 8) & 0xf;
    if (bVar4 == 1) {
      lVar5 = lVar7 + -0x78;
      if (lVar7 == 0) {
        lVar5 = 0;
      }
      FUN_14006a6f0(lVar5);
    }
    else if (bVar4 == 2) {
      lVar5 = lVar7 + -0xb0;
      if (lVar7 == 0) {
        lVar5 = 0;
      }
      FUN_14006a440(lVar5);
    }
    else if (bVar4 == 3) {
      lVar5 = lVar7 + -0xb0;
      if (lVar7 == 0) {
        lVar5 = 0;
      }
      FUN_14006a180(lVar5);
    }
    else if (bVar4 == 4) {
      lVar5 = lVar7 + -0x110;
      if (lVar7 == 0) {
        lVar5 = 0;
      }
      FUN_140069ed0(lVar5);
    }
  }
  if (((*(byte *)(param_1 + 0x11494) & 1) != 0) && (*(longlong *)(param_1 + 0x11428) != 0)) {
    if (((*(byte *)(*(longlong *)(param_1 + 0x11428) + 0x3a8) & 0x10) != 0) &&
       (cVar2 = (**(code **)(DAT_140d7f570 + 0x18))(&DAT_140d7f570), cVar2 == '\0')) {
      FUN_14035aeb0(&DAT_140d7f570);
      (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
      DAT_140850628 = &DAT_140d7f560;
    }
    bVar4 = *(byte *)(*(longlong *)(param_1 + 0x11428) + 0x3a8);
    if (((bVar4 & 0x30) == 0) &&
       (((bVar4 & 0x40) == 0 || (cVar2 = FUN_14054e040(param_1), cVar2 != '\0')))) {
      lVar7 = *(longlong *)(param_1 + 0x11428);
      if (0.0 < *(double *)(lVar7 + 0x3b8)) {
        if (*(int *)PTR_DAT_14075eba8 == 0) {
          return;
        }
        if (DAT_140807edb != '\0') {
          return;
        }
        *(double *)(lVar7 + 0x3b8) = *(double *)(lVar7 + 0x3b8) - DAT_1408550f0;
        lVar7 = *(longlong *)(param_1 + 0x11428);
        if (0.0 < *(double *)(lVar7 + 0x3b8)) {
          return;
        }
      }
      *(undefined8 *)(lVar7 + 0x3b8) = 0;
      bVar4 = *(byte *)(param_1 + 0x11494);
      if ((bVar4 & 1) != 0) {
        while ((bVar4 & 2) == 0) {
          plVar3 = *(longlong **)(param_1 + 0x11428);
          if ((((*(byte *)(plVar3 + 0x75) & 10) == 10) || ((double)plVar3[0x77] != 0.0)) ||
             ((*(byte *)(plVar3 + 0x75) & 0x70) != 0)) break;
          do {
            iVar1 = (int)plVar3[9];
            if ((int)plVar3[3] <= iVar1) {
              FUN_14054d830(param_1);
              goto LAB_14054db34;
            }
            *(int *)(plVar3 + 9) = iVar1 + 1;
          } while (*(int *)(*plVar3 + (longlong)iVar1 * 0x28) != 1);
          FUN_14054dde0(param_1);
LAB_14054db34:
          bVar4 = *(byte *)(param_1 + 0x11494);
          if ((bVar4 & 1) == 0) break;
        }
      }
      if ((DAT_140d943b2 != '\0') && ((bVar4 & 2) == 0)) {
        DAT_140d943b2 = '\0';
        FUN_140435310(&local_40,DAT_140d943b4);
        local_a0 = 0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(DAT_1407f26c4 + lVar7 * 2) != 0);
        FUN_14001f2d0(&local_a0);
        plVar3 = (longlong *)FUN_1400225a0(&local_a0,&DAT_140687e30,1);
        local_60 = *plVar3;
        lStack_58 = plVar3[1];
        local_50 = (undefined4)plVar3[2];
        uStack_4c = *(undefined4 *)((longlong)plVar3 + 0x14);
        uStack_48 = (undefined4)plVar3[3];
        uStack_44 = *(undefined4 *)((longlong)plVar3 + 0x1c);
        plVar3[2] = 0;
        plVar3[3] = 7;
        *(undefined2 *)plVar3 = 0;
        FUN_140023d30(local_80);
        if (7 < CONCAT44(uStack_44,uStack_48)) {
          if ((0xfff < CONCAT44(uStack_44,uStack_48) * 2 + 2) &&
             (0x1f < (local_60 - *(longlong *)(local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_88) {
          if ((0xfff < uStack_88 * 2 + 2) && (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_90 = 0;
        uStack_88 = 7;
        local_a0 = local_a0 & 0xffffffffffff0000;
        if (7 < uStack_28) {
          if ((0xfff < uStack_28 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_3e,local_40) -
                     *(longlong *)(CONCAT62(uStack_3e,local_40) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_30 = 0;
        uStack_28 = 7;
        local_40 = 0;
        ppppppuVar6 = local_80;
        if (7 < local_68) {
          ppppppuVar6 = local_80[0];
        }
        FUN_140566e50(param_1,ppppppuVar6);
        if (7 < local_68) {
          if ((0xfff < local_68 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_80[0] + (-8 - (longlong)local_80[0][-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      if ((*(byte *)(param_1 + 0x11494) & 2) != 0) {
        FUN_14054d4e0(param_1,~(*(byte *)(*(longlong *)(param_1 + 0x11428) + 0x3a8) >> 1) & 1);
      }
      FUN_14030fb00(L"seScriptMachine::FrameTick");
    }
  }
  return;
}



/* 14054dde0  FUN_14054dde0  size=513 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 513 bytes, 126 instrs, 25 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_14054dde0(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar5 = 0;
  iVar2 = *(int *)(param_1 + 0x11490);
  if (0 < iVar2) {
    lVar4 = 0;
    piVar3 = &DAT_14075f960;
    do {
      if (*(int *)(param_2 + 0x18) == *piVar3) break;
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 1;
      piVar3 = piVar3 + 0xc;
    } while (lVar4 < iVar2);
  }
  lVar4 = *(longlong *)(param_1 + 0x11428);
  if (*(int *)(lVar4 + 0x3ac) == 1) {
    if ((iVar5 == *(int *)(param_1 + 0x1140c)) || (iVar5 == *(int *)(param_1 + 0x11410)))
    goto LAB_14054de74;
    iVar1 = *(int *)(param_1 + 0x11414);
  }
  else {
    if (*(int *)(lVar4 + 0x3ac) != 4) goto LAB_14054de74;
    iVar1 = *(int *)(param_1 + 0x11414);
  }
  if (iVar5 != iVar1) {
    return;
  }
LAB_14054de74:
  if (iVar5 < iVar2) {
    if (((DAT_140d943b2 == '\0') || (iVar5 == *(int *)(param_1 + 0x11418))) ||
       (iVar5 == *(int *)(param_1 + 0x11420))) {
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(char *)(*(longlong *)(param_2 + 8) + lVar6) != '\0');
      FUN_140019160(lVar4 + 0x408);
      (*(code *)(&PTR_FUN_14075f988)[(longlong)iVar5 * 6])();
    }
    else {
      FUN_140566e50(param_1,DAT_1407f26bc,0);
    }
  }
  else {
    if ((*(byte *)(lVar4 + 0x3a8) & 2) == 0) {
      FUN_140566e50(param_1,DAT_1407f267c,*(undefined8 *)(param_2 + 8));
    }
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(char *)(*(longlong *)(param_2 + 8) + lVar4) != '\0');
    uVar7 = FUN_14001ae90(local_38);
    iVar2 = FUN_14054ec60(uVar7,local_38);
    if (0xf < (ulonglong)local_38[3]) {
      if ((0xfff < local_38[3] + 1U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (iVar2 == 2) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f267c,*(undefined8 *)(param_2 + 8));
    }
    else if (iVar2 == 3) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f2694,*(undefined8 *)(param_2 + 8));
    }
  }
  return;
}



/* 14054e040  FUN_14054e040  size=411 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 411 bytes, 94 instrs, 28 branches; callers: 1, callees: 1 */

undefined8 FUN_14054e040(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  double *pdVar3;
  float *pfVar4;
  uint *puVar5;
  byte *pbVar6;
  byte bVar7;
  longlong lVar8;
  byte bVar9;
  double dVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if ((*(byte *)(param_1 + 0x11494) & 1) == 0) {
    return 1;
  }
  lVar8 = *(longlong *)(param_1 + 0x11428);
  if (lVar8 == 0) {
    return 1;
  }
  bVar9 = *(byte *)(lVar8 + 0x3a8);
  if ((bVar9 & 0x40) == 0) {
    return 1;
  }
  lVar1 = *(longlong *)(lVar8 + 0x400);
  if (lVar1 == 0) {
    return 1;
  }
  uVar11 = 0;
  uVar12 = 0;
  if (*(int *)(lVar8 + 0x3f8) == 1) {
    bVar7 = *(byte *)(lVar1 + 8) & 0xf;
    if (bVar7 == 1) {
      pbVar6 = *(byte **)(lVar1 + -0x68);
      if (pbVar6 == (byte *)0x0) {
        pbVar6 = (byte *)(lVar1 + -0x60);
      }
      uVar2 = (uint)*pbVar6;
    }
    else {
      if (bVar7 != 2) {
        if (bVar7 == 3) {
          pfVar4 = *(float **)(lVar1 + -0x90);
          if (pfVar4 == (float *)0x0) {
            pfVar4 = (float *)(lVar1 + -0x88);
          }
          dVar10 = (double)*pfVar4;
        }
        else if (bVar7 == 4) {
          pdVar3 = *(double **)(lVar1 + -0xe0);
          if (pdVar3 == (double *)0x0) {
            pdVar3 = (double *)(lVar1 + -0xd8);
          }
          dVar10 = *pdVar3;
        }
        else {
          dVar10 = 0.0;
        }
        goto LAB_14054e12e;
      }
      puVar5 = *(uint **)(lVar1 + -0x90);
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)(lVar1 + -0x88);
      }
      uVar2 = *puVar5;
    }
    dVar10 = (double)(int)uVar2;
  }
  else {
    if (*(int *)(lVar8 + 0x3f8) != 2) {
      return 0;
    }
    dVar10 = (double)FUN_14059e9a0();
  }
LAB_14054e12e:
  if (((*(double *)(lVar8 + 0x3c0) == -9.999999680285692e+37) ||
      (*(double *)(lVar8 + 0x3c0) != dVar10)) &&
     ((*(double *)(lVar8 + 0x3c8) == -9.999999680285692e+37 ||
      ((dVar10 < *(double *)(lVar8 + 0x3c8) || (*(double *)(lVar8 + 0x3d0) < dVar10)))))) {
    return 0;
  }
  *(byte *)(lVar8 + 0x3a8) = bVar9 & 0xbf;
  if (_DAT_140eaf100 <= (double)CONCAT44(uVar12,uVar11)) {
    DAT_140eaf138 = 0xffffffff;
    _DAT_140eaf128 = _DAT_140eaf118;
    _DAT_140eaf130 = _DAT_140eaf120;
    DAT_140eaf1c0 = 0;
    _DAT_140eaf110 = DAT_140eaf108;
    _DAT_140eaf100 = DAT_140eaf0f8;
  }
  return 1;
}



/* 14054e1f0  FUN_14054e1f0  size=1418 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1418 bytes, 351 instrs, 68 branches; api: FUN_14014aa00; text: "Range";
   callers: 1, callees: 11 */

undefined8 FUN_14054e1f0(longlong param_1)

{
  size_t sVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  uint uVar6;
  undefined8 ******ppppppuVar7;
  longlong lVar8;
  byte bVar9;
  undefined8 *_Buf1;
  double *pdVar10;
  float *pfVar11;
  int *piVar12;
  byte *pbVar13;
  longlong *plVar14;
  undefined8 ******ppppppuVar15;
  undefined8 uVar16;
  longlong *plVar17;
  int iVar18;
  char cVar19;
  byte bVar20;
  undefined8 extraout_XMM0_Qa;
  double dVar21;
  undefined1 auStackY_98 [32];
  byte local_68;
  undefined8 ******local_60 [2];
  size_t local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_14001a730(local_60);
  iVar18 = 0;
  if (local_50 != 0) {
    lVar8 = 0;
    do {
      ppppppuVar7 = local_60;
      if (0xf < local_48) {
        ppppppuVar7 = local_60[0];
      }
      cVar5 = *(char *)((longlong)ppppppuVar7 + lVar8);
      cVar19 = cVar5 + ' ';
      if (0x19 < (byte)(cVar5 + 0xbfU)) {
        cVar19 = cVar5;
      }
      ppppppuVar7 = local_60;
      if (0xf < local_48) {
        ppppppuVar7 = local_60[0];
      }
      *(char *)((longlong)ppppppuVar7 + lVar8) = cVar19;
      iVar18 = iVar18 + 1;
      lVar8 = lVar8 + 1;
    } while ((ulonglong)(longlong)iVar18 < local_50);
  }
  uVar4 = local_48;
  ppppppuVar7 = local_60[0];
  *(undefined4 *)(*(longlong *)(param_1 + 0x11428) + 0x3f8) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x11428) + 0x400) = 0;
  for (lVar8 = DAT_14080b688; lVar3 = DAT_14080b678, lVar8 != 0; lVar8 = *(longlong *)(lVar8 + 0x78)
      ) {
    plVar17 = (longlong *)(lVar8 + 0x10);
    ppppppuVar15 = local_60;
    if (0xf < uVar4) {
      ppppppuVar15 = ppppppuVar7;
    }
    sVar1 = *(size_t *)(lVar8 + 0x20);
    plVar14 = plVar17;
    if (0xf < *(ulonglong *)(lVar8 + 0x28)) {
      plVar14 = (longlong *)*plVar17;
    }
    if ((sVar1 == local_50) &&
       ((sVar1 == 0 || (iVar18 = memcmp(plVar14,ppppppuVar15,sVar1), iVar18 == 0)))) {
      plVar14 = (longlong *)(*(longlong *)(param_1 + 0x11428) + 0x3d8);
      if (plVar14 != plVar17) {
        if (0xf < *(ulonglong *)(lVar8 + 0x28)) {
          plVar17 = (longlong *)*plVar17;
        }
        FUN_140019160(plVar14,plVar17,*(undefined8 *)(lVar8 + 0x20));
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x11428) + 0x3f8) = 1;
      *(longlong *)(*(longlong *)(param_1 + 0x11428) + 0x400) = lVar8;
      bVar20 = *(byte *)(lVar8 + 8);
      bVar9 = bVar20 & 0xf;
      if (bVar9 == 1) {
        pbVar13 = (byte *)(lVar8 + -0x60);
        if (*(byte **)(lVar8 + -0x68) != (byte *)0x0) {
          pbVar13 = *(byte **)(lVar8 + -0x68);
        }
        dVar21 = (double)*pbVar13;
        bVar20 = bVar20 & 0xf;
      }
      else if (bVar9 == 2) {
        piVar12 = (int *)(lVar8 + -0x88);
        if (*(int **)(lVar8 + -0x90) != (int *)0x0) {
          piVar12 = *(int **)(lVar8 + -0x90);
        }
        dVar21 = (double)*piVar12;
        bVar20 = bVar20 & 0xf;
      }
      else if (bVar9 == 3) {
        pfVar11 = (float *)(lVar8 + -0x88);
        if (*(float **)(lVar8 + -0x90) != (float *)0x0) {
          pfVar11 = *(float **)(lVar8 + -0x90);
        }
        dVar21 = (double)*pfVar11;
        bVar20 = bVar20 & 0xf;
      }
      else if (bVar9 == 4) {
        pdVar10 = (double *)(lVar8 + -0xd8);
        if (*(double **)(lVar8 + -0xe0) != (double *)0x0) {
          pdVar10 = *(double **)(lVar8 + -0xe0);
        }
        dVar21 = *pdVar10;
        bVar20 = bVar20 & 0xf;
      }
      else {
        dVar21 = 0.0;
        bVar20 = bVar20 & 0xf;
      }
      goto LAB_14054e579;
    }
  }
  while( true ) {
    if (lVar3 == 0) goto LAB_14054e370;
    _Buf1 = (undefined8 *)(lVar3 + 0x68);
    ppppppuVar15 = local_60;
    if (0xf < uVar4) {
      ppppppuVar15 = ppppppuVar7;
    }
    sVar1 = *(size_t *)(lVar3 + 0x78);
    uVar2 = *(ulonglong *)(lVar3 + 0x80);
    if (0xf < uVar2) {
      _Buf1 = (undefined8 *)*_Buf1;
    }
    if ((sVar1 == local_50) &&
       ((sVar1 == 0 || (iVar18 = memcmp(_Buf1,ppppppuVar15,sVar1), iVar18 == 0)))) break;
    lVar3 = *(longlong *)(lVar3 + 0x20);
  }
  plVar17 = (longlong *)(lVar3 + 0x68);
  plVar14 = (longlong *)(*(longlong *)(param_1 + 0x11428) + 0x3d8);
  if (plVar14 != plVar17) {
    if (0xf < uVar2) {
      plVar17 = (longlong *)*plVar17;
    }
    FUN_140019160(plVar14,plVar17,*(undefined8 *)(lVar3 + 0x78));
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x11428) + 0x3f8) = 2;
  *(longlong *)(*(longlong *)(param_1 + 0x11428) + 0x400) = lVar3;
  bVar20 = *(byte *)(lVar3 + 0x90);
  if (bVar20 == 1) {
    uVar6 = (uint)(*(byte *)(lVar3 + 0x98) >> 1 & 1);
  }
  else {
    if (bVar20 != 2) {
      dVar21 = 0.0;
      goto LAB_14054e579;
    }
    uVar6 = *(uint *)(lVar3 + 0xa0);
  }
  dVar21 = (double)(int)uVar6;
LAB_14054e579:
  *(undefined8 *)(*(longlong *)(param_1 + 0x11428) + 0x3c0) = 0xc7d2ced320000000;
  lVar8 = *(longlong *)(param_1 + 0x11428);
  *(undefined8 *)(lVar8 + 0x3c8) = 0xc7d2ced320000000;
  *(undefined8 *)(lVar8 + 0x3d0) = 0xc7d2ced320000000;
  plVar17 = *(longlong **)(param_1 + 0x11428);
  if (bVar20 == 1) {
    iVar18 = (int)plVar17[9];
    lVar8 = (longlong)iVar18;
    if (iVar18 < (int)plVar17[3]) {
      *(int *)(plVar17 + 9) = iVar18 + 1;
      lVar3 = *plVar17;
      iVar18 = *(int *)(lVar3 + lVar8 * 0x28);
      if (iVar18 == 8) {
        cVar5 = **(char **)(lVar3 + 8 + lVar8 * 0x28);
        if ((cVar5 == 't') || (cVar5 == 'T')) {
          local_68 = 1;
          cVar5 = '\x01';
        }
        else {
          local_68 = 0;
          cVar5 = '\x01';
        }
      }
      else {
        if (iVar18 != 7) goto LAB_14054e608;
        local_68 = **(char **)(lVar3 + 8 + lVar8 * 0x28) != '0';
        cVar5 = '\x01';
      }
    }
    else {
LAB_14054e608:
      cVar5 = '\0';
    }
    *(double *)(*(longlong *)(param_1 + 0x11428) + 0x3c0) = (double)local_68;
  }
  else {
    cVar5 = FUN_1402c72f0();
    plVar17 = *(longlong **)(param_1 + 0x11428);
    if (cVar5 == '\0') {
      iVar18 = (int)plVar17[9];
      if (iVar18 < (int)plVar17[3]) {
        *(int *)(plVar17 + 9) = iVar18 + 1;
        if (*(int *)(*plVar17 + (longlong)iVar18 * 0x28) == 7) {
          iVar18 = FUN_14002aa90(*(undefined8 *)(*plVar17 + 8 + (longlong)iVar18 * 0x28),
                                 &DAT_1406800e0);
          cVar5 = iVar18 == 1;
        }
        else {
          cVar5 = '\0';
        }
      }
      else {
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = FUN_1402c53c0(plVar17,"Range");
      if (cVar5 == '\0') {
        cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa,"Range");
      }
      else {
        cVar5 = FUN_1402c7670(extraout_XMM0_Qa,plVar17 + 0x79);
      }
      lVar8 = *(longlong *)(param_1 + 0x11428);
      iVar18 = *(int *)(lVar8 + 0x4c);
      if ((iVar18 < 0x40) && (*(char *)(lVar8 + 0x354 + (longlong)iVar18) != '\0')) {
        *(undefined4 *)(lVar8 + 0x48) = *(undefined4 *)(lVar8 + 0x254 + (longlong)iVar18 * 4);
      }
    }
  }
  lVar8 = *(longlong *)(param_1 + 0x11428);
  if (((*(double *)(lVar8 + 0x3c0) != -9.999999680285692e+37) &&
      (*(double *)(lVar8 + 0x3c0) == dVar21)) ||
     ((*(double *)(lVar8 + 0x3c8) != -9.999999680285692e+37 &&
      ((*(double *)(lVar8 + 0x3c8) <= dVar21 && (dVar21 <= *(double *)(lVar8 + 0x3d0))))))) {
    uVar16 = 1;
    goto LAB_14054e384;
  }
  if (cVar5 != '\0') {
    *(byte *)(lVar8 + 0x3a8) = *(byte *)(lVar8 + 0x3a8) | 0x40;
    uVar16 = 1;
    goto LAB_14054e384;
  }
  uVar16 = DAT_1407f26d4;
LAB_14054e37a:
  FUN_140566e50(param_1,uVar16);
  uVar16 = 0;
LAB_14054e384:
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar16;
LAB_14054e370:
  uVar16 = DAT_1407f2684;
  goto LAB_14054e37a;
}



/* 14054e790  FUN_14054e790  size=1013 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1013 bytes, 260 instrs, 51 branches; api: FUN_14014aa00; callers: 1, callees:
   6 */

bool FUN_14054e790(longlong param_1,undefined8 param_2,undefined4 param_3,double *param_4)

{
  char cVar1;
  size_t sVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 ******ppppppuVar7;
  byte bVar8;
  undefined8 *_Buf1;
  double *pdVar9;
  float *pfVar10;
  uint *puVar11;
  byte *pbVar12;
  longlong *plVar13;
  undefined8 ******_Buf2;
  longlong *plVar14;
  bool bVar15;
  int iVar16;
  undefined8 ******ppppppuVar17;
  char cVar18;
  longlong lVar19;
  size_t sVar20;
  ulonglong uVar21;
  double dVar22;
  undefined1 auStackY_a8 [32];
  undefined8 ******local_60 [2];
  size_t local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  FUN_14001a730(local_60);
  iVar16 = 0;
  lVar5 = DAT_14080b688;
  ppppppuVar7 = local_60[0];
  uVar4 = local_48;
  sVar20 = local_50;
  if (local_50 != 0) {
    lVar19 = 0;
    do {
      ppppppuVar7 = local_60;
      if (0xf < local_48) {
        ppppppuVar7 = local_60[0];
      }
      cVar1 = *(char *)(lVar19 + (longlong)ppppppuVar7);
      cVar18 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar18 = cVar1;
      }
      ppppppuVar7 = local_60;
      if (0xf < local_48) {
        ppppppuVar7 = local_60[0];
      }
      *(char *)(lVar19 + (longlong)ppppppuVar7) = cVar18;
      iVar16 = iVar16 + 1;
      lVar19 = lVar19 + 1;
      ppppppuVar7 = local_60[0];
      uVar4 = local_48;
      sVar20 = local_50;
    } while ((ulonglong)(longlong)iVar16 < local_50);
  }
  for (; uVar21 = local_48, ppppppuVar17 = local_60[0], lVar5 != 0;
      lVar5 = *(longlong *)(lVar5 + 0x78)) {
    plVar14 = (longlong *)(lVar5 + 0x10);
    _Buf2 = local_60;
    if (0xf < local_48) {
      _Buf2 = local_60[0];
    }
    sVar2 = *(size_t *)(lVar5 + 0x20);
    uVar3 = *(ulonglong *)(lVar5 + 0x28);
    plVar13 = plVar14;
    if (0xf < uVar3) {
      plVar13 = (longlong *)*plVar14;
    }
    local_60[0] = ppppppuVar7;
    local_48 = uVar4;
    if ((sVar2 == sVar20) && ((sVar2 == 0 || (iVar16 = memcmp(plVar13,_Buf2,sVar2), iVar16 == 0))))
    {
      plVar13 = (longlong *)(*(longlong *)(param_1 + 0x11428) + 0x3d8);
      if (plVar13 != plVar14) {
        if (0xf < uVar3) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_140019160(plVar13,plVar14);
        ppppppuVar17 = local_60[0];
        uVar21 = local_48;
      }
      bVar8 = *(byte *)(lVar5 + 8) & 0xf;
      if (bVar8 == 1) {
        pbVar12 = (byte *)(lVar5 + -0x60);
        if (*(byte **)(lVar5 + -0x68) != (byte *)0x0) {
          pbVar12 = *(byte **)(lVar5 + -0x68);
        }
        uVar6 = (uint)*pbVar12;
LAB_14054ea41:
        dVar22 = (double)(int)uVar6;
      }
      else {
        if (bVar8 == 2) {
          puVar11 = (uint *)(lVar5 + -0x88);
          if (*(uint **)(lVar5 + -0x90) != (uint *)0x0) {
            puVar11 = *(uint **)(lVar5 + -0x90);
          }
          uVar6 = *puVar11;
          goto LAB_14054ea41;
        }
        if (bVar8 == 3) {
          pfVar10 = (float *)(lVar5 + -0x88);
          if (*(float **)(lVar5 + -0x90) != (float *)0x0) {
            pfVar10 = *(float **)(lVar5 + -0x90);
          }
          dVar22 = (double)*pfVar10;
        }
        else if (bVar8 == 4) {
          pdVar9 = (double *)(lVar5 + -0xd8);
          if (*(double **)(lVar5 + -0xe0) != (double *)0x0) {
            pdVar9 = *(double **)(lVar5 + -0xe0);
          }
          dVar22 = *pdVar9;
        }
        else {
          dVar22 = 0.0;
        }
      }
      switch(param_3) {
      case 0:
        goto switchD_14054eb54_caseD_0;
      case 1:
        goto switchD_14054ea64_caseD_1;
      case 2:
        goto switchD_14054eb54_caseD_2;
      case 3:
        goto switchD_14054eb54_caseD_3;
      case 4:
        goto switchD_14054eb54_caseD_4;
      case 5:
        goto switchD_14054eb54_caseD_5;
      default:
        goto LAB_14054e91f;
      }
    }
    ppppppuVar7 = local_60[0];
    uVar4 = local_48;
    local_48 = uVar21;
    local_60[0] = ppppppuVar17;
  }
  local_60[0] = ppppppuVar7;
  local_48 = uVar4;
  for (lVar5 = DAT_14080b678; lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x20)) {
    _Buf1 = (undefined8 *)(lVar5 + 0x68);
    ppppppuVar7 = local_60;
    if (0xf < uVar21) {
      ppppppuVar7 = ppppppuVar17;
    }
    sVar2 = *(size_t *)(lVar5 + 0x78);
    uVar4 = *(ulonglong *)(lVar5 + 0x80);
    if (0xf < uVar4) {
      _Buf1 = (undefined8 *)*_Buf1;
    }
    if ((sVar2 == sVar20) &&
       ((sVar2 == 0 || (iVar16 = memcmp(_Buf1,ppppppuVar7,sVar2), iVar16 == 0)))) {
      plVar14 = (longlong *)(lVar5 + 0x68);
      plVar13 = (longlong *)(*(longlong *)(param_1 + 0x11428) + 0x3d8);
      if (plVar13 != plVar14) {
        if (0xf < uVar4) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_140019160(plVar13,plVar14);
        ppppppuVar17 = local_60[0];
        uVar21 = local_48;
      }
      if (*(char *)(lVar5 + 0x90) == '\x01') {
        uVar6 = (uint)(*(byte *)(lVar5 + 0x98) >> 1 & 1);
LAB_14054eb32:
        dVar22 = (double)(int)uVar6;
      }
      else {
        if (*(char *)(lVar5 + 0x90) == '\x02') {
          uVar6 = *(uint *)(lVar5 + 0xa0);
          goto LAB_14054eb32;
        }
        dVar22 = 0.0;
      }
      switch(param_3) {
      case 0:
        goto switchD_14054eb54_caseD_0;
      case 1:
        goto switchD_14054eb54_caseD_1;
      case 2:
        goto switchD_14054eb54_caseD_2;
      case 3:
        goto switchD_14054eb54_caseD_3;
      case 4:
        goto switchD_14054eb54_caseD_4;
      case 5:
        goto switchD_14054eb54_caseD_5;
      default:
        goto LAB_14054e91f;
      }
    }
  }
  FUN_140566e50(param_1,DAT_1407f2684);
  ppppppuVar17 = local_60[0];
  uVar21 = local_48;
LAB_14054e91f:
  bVar15 = false;
switchD_14054eb54_default:
  if (0xf < uVar21) {
    ppppppuVar7 = ppppppuVar17;
    if ((0xfff < uVar21 + 1) &&
       (ppppppuVar7 = (undefined8 ******)ppppppuVar17[-1],
       0x1f < (ulonglong)((longlong)ppppppuVar17 + (-8 - (longlong)ppppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppppuVar7);
  }
  return bVar15;
switchD_14054ea64_caseD_1:
  if (NAN(dVar22) || NAN(*param_4)) goto LAB_14054ea76;
  if (dVar22 != *param_4) {
    bVar15 = true;
    goto switchD_14054eb54_default;
  }
  goto LAB_14054e91f;
switchD_14054eb54_caseD_5:
  bVar15 = dVar22 <= *param_4;
  goto switchD_14054eb54_default;
switchD_14054eb54_caseD_4:
  bVar15 = *param_4 <= dVar22 && dVar22 != *param_4;
  goto switchD_14054eb54_default;
switchD_14054eb54_caseD_3:
  bVar15 = *param_4 <= dVar22;
  goto switchD_14054eb54_default;
switchD_14054eb54_caseD_2:
  bVar15 = dVar22 < *param_4;
  goto switchD_14054eb54_default;
switchD_14054eb54_caseD_1:
  if (NAN(dVar22) || NAN(*param_4)) goto LAB_14054ea76;
  if (dVar22 != *param_4) {
    bVar15 = true;
    goto switchD_14054eb54_default;
  }
  goto LAB_14054e91f;
switchD_14054eb54_caseD_0:
  if (dVar22 == *param_4) {
LAB_14054ea76:
    bVar15 = true;
    goto switchD_14054eb54_default;
  }
  goto LAB_14054e91f;
}



/* 14054ec60  FUN_14054ec60  size=859 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 859 bytes, 225 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

undefined8 FUN_14054ec60(void)

{
  char cVar1;
  size_t sVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  undefined8 ****ppppuVar10;
  byte bVar11;
  undefined8 *_Buf1;
  longlong *_Buf1_00;
  char *pcVar12;
  undefined8 ****_Buf2;
  int iVar13;
  undefined8 uVar14;
  size_t sVar15;
  longlong lVar16;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60 [2];
  size_t local_50;
  ulonglong local_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_14001a730();
  iVar13 = 0;
  puVar5 = DAT_14080b688;
  ppppuVar10 = local_60[0];
  uVar8 = local_48;
  sVar15 = local_50;
  if (local_50 != 0) {
    lVar16 = 0;
    do {
      ppppuVar10 = local_60;
      if (0xf < local_48) {
        ppppuVar10 = local_60[0];
      }
      cVar1 = *(char *)((longlong)ppppuVar10 + lVar16);
      cVar4 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar4 = cVar1;
      }
      ppppuVar10 = local_60;
      if (0xf < local_48) {
        ppppuVar10 = local_60[0];
      }
      *(char *)((longlong)ppppuVar10 + lVar16) = cVar4;
      iVar13 = iVar13 + 1;
      lVar16 = lVar16 + 1;
      ppppuVar10 = local_60[0];
      uVar8 = local_48;
      sVar15 = local_50;
    } while ((ulonglong)(longlong)iVar13 < local_50);
  }
  for (; uVar7 = local_48, ppppuVar6 = local_60[0], puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[0xf]) {
    if ((*(byte *)(puVar5 + 1) & 0xf) == 1) {
      _Buf1 = puVar5 + 2;
      _Buf2 = local_60;
      if (0xf < local_48) {
        _Buf2 = local_60[0];
      }
      sVar2 = puVar5[4];
      if (0xf < (ulonglong)puVar5[5]) {
        _Buf1 = (undefined8 *)*_Buf1;
      }
      if ((sVar2 == sVar15) &&
         ((local_60[0] = ppppuVar10, local_48 = uVar8, sVar2 == 0 ||
          (iVar13 = memcmp(_Buf1,_Buf2,sVar2), ppppuVar10 = local_60[0], uVar8 = local_48,
          iVar13 == 0)))) {
        if ((*(byte *)(puVar5 + -1) & 1) != 0) {
          uVar14 = 3;
          local_48 = uVar7;
          local_60[0] = ppppuVar6;
          goto LAB_14054edb1;
        }
        FUN_140038a30(puVar5 + -0xf);
        uVar14 = (**(code **)*puVar5)(puVar5,local_40);
        FUN_140337a70(&DAT_140e6eeb0,uVar14);
        if (7 < local_28) {
          if ((0xfff < local_28 * 2 + 2) &&
             (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if ((*(byte *)(puVar5 + -1) & 2) == 0) goto LAB_14054ef6d;
        pcVar12 = (char *)puVar5[-0xd];
        if (pcVar12 == (char *)0x0) {
          pcVar12 = (char *)(puVar5 + -0xc);
        }
        if (*pcVar12 == *(char *)((longlong)puVar5 + -0x6e)) goto LAB_14054ef6d;
        FUN_140433880(pcVar12,DAT_1407f3be4);
        uVar14 = 0;
        goto LAB_14054edb1;
      }
    }
    local_48 = uVar8;
    local_60[0] = ppppuVar10;
    ppppuVar10 = local_60[0];
    uVar8 = local_48;
    local_48 = uVar7;
    local_60[0] = ppppuVar6;
  }
  plVar3 = DAT_14080b678;
  local_60[0] = ppppuVar10;
  local_48 = uVar8;
  do {
    if (plVar3 == (longlong *)0x0) {
      uVar14 = 2;
      local_48 = uVar7;
      local_60[0] = ppppuVar6;
LAB_14054edb1:
      if (0xf < local_48) {
        ppppuVar10 = local_60[0];
        if ((0xfff < local_48 + 1) &&
           (ppppuVar10 = (undefined8 ****)local_60[0][-1],
           0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)ppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppuVar10);
      }
      return uVar14;
    }
    if ((char)plVar3[0x12] == '\x01') {
      _Buf1_00 = plVar3 + 0xd;
      ppppuVar10 = local_60;
      if (0xf < uVar7) {
        ppppuVar10 = ppppuVar6;
      }
      sVar2 = plVar3[0xf];
      if (0xf < (ulonglong)plVar3[0x10]) {
        _Buf1_00 = (longlong *)*_Buf1_00;
      }
      if ((sVar2 == sVar15) &&
         ((sVar2 == 0 || (iVar13 = memcmp(_Buf1_00,ppppuVar10,sVar2), iVar13 == 0)))) {
        bVar11 = *(byte *)(plVar3 + 0x13);
        bVar11 = (bVar11 >> 1 ^ bVar11) & 1 ^ bVar11 ^ 2;
        *(byte *)(plVar3 + 0x13) = bVar11;
        uVar9 = 0xff;
        if ((bVar11 & 2) != 0) {
          uVar9 = 1;
        }
        *(undefined1 *)(plVar3 + 3) = uVar9;
        plVar3[1] = DAT_1408550c0;
        *(undefined4 *)(plVar3 + 2) = *(undefined4 *)((longlong)plVar3 + 0x14);
        (**(code **)(*plVar3 + 0x10))(plVar3);
        uVar14 = (**(code **)*plVar3)(plVar3,local_40);
        FUN_140337a70(&DAT_140e6eeb0,uVar14);
        if (7 < local_28) {
          if ((0xfff < local_28 * 2 + 2) &&
             (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
LAB_14054ef6d:
        uVar14 = 0;
        goto LAB_14054edb1;
      }
    }
    plVar3 = (longlong *)plVar3[4];
  } while( true );
}



/* 14054efd0  FUN_14054efd0  size=833 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 833 bytes, 215 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

undefined8 FUN_14054efd0(longlong param_1)

{
  char cVar1;
  size_t sVar2;
  undefined8 ******ppppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ******ppppppuVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 ******_Buf2;
  int iVar9;
  undefined8 uVar10;
  size_t sVar11;
  char cVar12;
  longlong lVar13;
  undefined1 auStackY_a8 [32];
  undefined8 ******local_70 [2];
  size_t local_60;
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  FUN_14001a730(local_70);
  iVar9 = 0;
  puVar8 = DAT_14080b688;
  ppppppuVar6 = local_70[0];
  uVar5 = local_58;
  sVar11 = local_60;
  if (local_60 != 0) {
    lVar13 = 0;
    do {
      ppppppuVar6 = local_70;
      if (0xf < local_58) {
        ppppppuVar6 = local_70[0];
      }
      cVar1 = *(char *)(lVar13 + (longlong)ppppppuVar6);
      cVar12 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar12 = cVar1;
      }
      ppppppuVar6 = local_70;
      if (0xf < local_58) {
        ppppppuVar6 = local_70[0];
      }
      *(char *)(lVar13 + (longlong)ppppppuVar6) = cVar12;
      iVar9 = iVar9 + 1;
      lVar13 = lVar13 + 1;
      ppppppuVar6 = local_70[0];
      uVar5 = local_58;
      sVar11 = local_60;
    } while ((ulonglong)(longlong)iVar9 < local_60);
  }
  for (; uVar4 = local_58, ppppppuVar3 = local_70[0], puVar7 = DAT_14080b678,
      puVar8 != (undefined8 *)0x0; puVar8 = (undefined8 *)puVar8[0xf]) {
    puVar7 = puVar8 + 2;
    _Buf2 = local_70;
    if (0xf < local_58) {
      _Buf2 = local_70[0];
    }
    sVar2 = puVar8[4];
    if (0xf < (ulonglong)puVar8[5]) {
      puVar7 = (undefined8 *)*puVar7;
    }
    local_70[0] = ppppppuVar6;
    local_58 = uVar5;
    if ((sVar2 == sVar11) && ((sVar2 == 0 || (iVar9 = memcmp(puVar7,_Buf2,sVar2), iVar9 == 0)))) {
      puVar7 = (undefined8 *)(**(code **)*puVar8)(puVar8,local_50);
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      FUN_14029d890(&DAT_1406c9504,puVar7);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(*(longlong *)(param_1 + 0x11428) + 0x3a8) & 2) == 0) goto LAB_14054f2ce;
      if ((*(byte *)(puVar8 + 1) & 0xf) == 2) {
        PTR_DAT_1407611e0 = (undefined *)(puVar8 + -0x16);
        uVar10 = 1;
      }
      else {
        if ((*(byte *)(puVar8 + 1) & 0xf) != 3) goto LAB_14054f2ce;
        PTR_DAT_1407611e8 = (undefined *)(puVar8 + -0x16);
        uVar10 = 1;
      }
      goto LAB_14054f141;
    }
    ppppppuVar6 = local_70[0];
    uVar5 = local_58;
    local_58 = uVar4;
    local_70[0] = ppppppuVar3;
  }
  do {
    local_58 = uVar5;
    local_70[0] = ppppppuVar6;
    if (puVar7 == (undefined8 *)0x0) {
      FUN_140566e50(param_1,DAT_1407f2684);
      uVar10 = 0;
LAB_14054f141:
      if (0xf < local_58) {
        if ((0xfff < local_58 + 1) &&
           (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return uVar10;
    }
    puVar8 = puVar7 + 0xd;
    ppppppuVar6 = local_70;
    if (0xf < uVar4) {
      ppppppuVar6 = ppppppuVar3;
    }
    sVar2 = puVar7[0xf];
    if (0xf < (ulonglong)puVar7[0x10]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    if ((sVar2 == sVar11) &&
       ((sVar2 == 0 || (iVar9 = memcmp(puVar8,ppppppuVar6,sVar2), iVar9 == 0)))) {
      puVar8 = (undefined8 *)(**(code **)*puVar7)(puVar7,local_50);
      if (7 < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_14029d890(&DAT_1406c9504,puVar8);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
LAB_14054f2ce:
      uVar10 = 1;
      goto LAB_14054f141;
    }
    puVar7 = (undefined8 *)puVar7[4];
    ppppppuVar6 = local_70[0];
    uVar5 = local_58;
  } while( true );
}



/* 14054f320  FUN_14054f320  size=5869 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5869 bytes, 1434 instrs, 295 branches; api: FUN_14014aa00; text: "linear"
   "Syntax error '%s' " "%s: %s %g" "%s: %s (%g, %g)" "Attempt to change read-only variable %s "
   "%s: %s %i"; callers: 5, callees: 40 */

undefined8 FUN_14054f320(longlong param_1,undefined8 param_2,int param_3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  char cVar6;
  float fVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  undefined8 *******pppppppuVar11;
  undefined4 *puVar12;
  int *piVar13;
  char *pcVar14;
  undefined1 *puVar15;
  byte bVar16;
  double *pdVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong lVar20;
  wchar_t *pwVar21;
  uint7 uVar23;
  longlong lVar22;
  int iVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  undefined *puVar27;
  double *pdVar28;
  undefined8 *puVar29;
  size_t sVar30;
  bool bVar31;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  double dVar32;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  undefined8 extraout_XMM0_Qa_10;
  undefined1 auStackY_d8 [32];
  float local_98 [2];
  double local_90;
  longlong local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 *******local_68 [2];
  size_t local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  FUN_14001a730(local_68);
  iVar24 = 0;
  lVar22 = DAT_14080b688;
  sVar30 = local_58;
  if (local_58 != 0) {
    lVar20 = 0;
    do {
      pppppppuVar11 = local_68;
      if (0xf < local_50) {
        pppppppuVar11 = local_68[0];
      }
      cVar8 = *(char *)(lVar20 + (longlong)pppppppuVar11);
      cVar6 = cVar8 + ' ';
      if (0x19 < (byte)(cVar8 + 0xbfU)) {
        cVar6 = cVar8;
      }
      pppppppuVar11 = local_68;
      if (0xf < local_50) {
        pppppppuVar11 = local_68[0];
      }
      *(char *)(lVar20 + (longlong)pppppppuVar11) = cVar6;
      iVar24 = iVar24 + 1;
      lVar20 = lVar20 + 1;
      sVar30 = local_58;
    } while ((ulonglong)(longlong)iVar24 < local_58);
  }
  while( true ) {
    plVar19 = DAT_14080b678;
    if (lVar22 == 0) goto joined_r0x00014054f41e;
    puVar26 = (undefined8 *)(lVar22 + 0x10);
    pppppppuVar11 = local_68;
    if (0xf < local_50) {
      pppppppuVar11 = local_68[0];
    }
    sVar4 = *(size_t *)(lVar22 + 0x20);
    if (0xf < *(ulonglong *)(lVar22 + 0x28)) {
      puVar26 = (undefined8 *)*puVar26;
    }
    if ((sVar4 == sVar30) &&
       ((sVar4 == 0 || (iVar24 = memcmp(puVar26,pppppppuVar11,sVar4), iVar24 == 0)))) break;
    lVar22 = *(longlong *)(lVar22 + 0x78);
  }
  bVar16 = *(byte *)(lVar22 + 8) & 0xf;
  if (bVar16 == 1) {
    puVar26 = (undefined8 *)(lVar22 + -0x78);
    if ((*(byte *)(lVar22 + -8) & 1) != 0) {
      uVar25 = 3;
      goto LAB_14054f469;
    }
    if (((param_3 == 0) || (param_3 == 1)) || (param_3 == 2)) {
      plVar19 = *(longlong **)(param_1 + 0x11428);
      iVar24 = (int)plVar19[9];
      lVar20 = (longlong)iVar24;
      if ((int)plVar19[3] <= iVar24) goto LAB_1405509b3;
      *(int *)(plVar19 + 9) = iVar24 + 1;
      lVar5 = *plVar19;
      iVar24 = *(int *)(lVar5 + lVar20 * 0x28);
      uVar23 = (uint7)((ulonglong)lVar5 >> 8);
      if (iVar24 == 8) {
        cVar8 = **(char **)(lVar5 + 8 + lVar20 * 0x28);
        if ((cVar8 == 't') || (cVar8 == 'T')) {
          lVar20 = CONCAT71(uVar23,1);
        }
        else {
          lVar20 = (ulonglong)uVar23 << 8;
        }
      }
      else {
        if (iVar24 != 7) goto LAB_1405509b3;
        lVar20 = CONCAT71(uVar23,**(char **)(lVar5 + 8 + lVar20 * 0x28) != '0');
      }
      if (param_3 == 2) {
        FUN_1400323f0();
      }
      else {
        FUN_1400378f0(puVar26,lVar20);
      }
    }
    else if (param_3 == 3) {
      if (*(undefined1 **)(lVar22 + -0x68) == (undefined1 *)0x0) {
        *(undefined1 *)(lVar22 + -0x60) = *(undefined1 *)(lVar22 + -0x6e);
      }
      else {
        **(undefined1 **)(lVar22 + -0x68) = *(undefined1 *)(lVar22 + -0x6e);
      }
      *(undefined4 *)(lVar22 + -0x58) = 0;
      FUN_14004ca80(puVar26);
      if (*(code **)(lVar22 + -0x10) != (code *)0x0) {
        pcVar14 = *(char **)(lVar22 + -0x68);
        if (pcVar14 == (char *)0x0) {
          pcVar14 = (char *)(lVar22 + -0x60);
        }
        if (*(char *)(lVar22 + -0x6d) != *pcVar14) {
          (**(code **)(lVar22 + -0x10))();
          puVar15 = *(undefined1 **)(lVar22 + -0x68);
          if (puVar15 == (undefined1 *)0x0) {
            puVar15 = (undefined1 *)(lVar22 + -0x60);
          }
          *(undefined1 *)(lVar22 + -0x6d) = *puVar15;
        }
      }
      (**(code **)*puVar26)(puVar26);
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      if (*(char *)(lVar22 + -0x6e) == '\0') {
        pwVar21 = L"false";
        uVar25 = 5;
      }
      else {
        pwVar21 = L"true";
        uVar25 = 4;
      }
      FUN_14001f2d0(&local_88,pwVar21,uVar25);
      uVar25 = FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800);
      if (7 < uStack_70) {
        if ((0xfff < uStack_70 * 2 + 2) && (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar25 = thunk_FUN_14014aa00();
      }
      FUN_140336fe0(uVar25,*(longlong *)ThreadLocalStoragePointer + 0x2a00);
    }
    else {
      FUN_140566e50(param_1,DAT_1407f26d4);
    }
    if ((*(byte *)(lVar22 + -8) & 2) == 0) goto LAB_1405509ab;
    pcVar14 = *(char **)(lVar22 + -0x68);
    if (pcVar14 == (char *)0x0) {
      pcVar14 = (char *)(lVar22 + -0x60);
    }
    if (*pcVar14 == *(char *)(lVar22 + -0x6e)) goto LAB_1405509ab;
    FUN_140433880(pcVar14,DAT_1407f3be4);
    uVar25 = 0;
    goto LAB_14054f469;
  }
  if (bVar16 == 2) {
    puVar26 = (undefined8 *)(lVar22 + -0xb0);
    plVar19 = *(longlong **)(param_1 + 0x11428);
    if ((*(byte *)(plVar19 + 0x75) & 2) != 0) {
      PTR_DAT_1407611e0 = (undefined *)puVar26;
    }
    if ((*(byte *)(lVar22 + -8) & 1) != 0) {
      uVar25 = 3;
      goto LAB_14054f469;
    }
    local_98[0] = 0.0;
    if (param_3 == 0) {
      iVar24 = (int)plVar19[9];
      if ((int)plVar19[3] <= iVar24) goto LAB_1405509b3;
      *(int *)(plVar19 + 9) = iVar24 + 1;
      if ((*(int *)(*plVar19 + (longlong)iVar24 * 0x28) != 7) ||
         (iVar24 = FUN_14002aa90(*(undefined8 *)(*plVar19 + 8 + (longlong)iVar24 * 0x28),
                                 &DAT_140691644), iVar24 != 1)) goto LAB_1405509b3;
      FUN_140066690(puVar26,local_98[0]);
      if ((*(int *)(lVar22 + -0xa8) <= (int)local_98[0]) &&
         ((int)local_98[0] <= *(int *)(lVar22 + -0xa4))) goto LAB_1405509ab;
    }
    else {
      if ((param_3 != 1) && (param_3 != 2)) {
        if (param_3 == 3) {
          if (*(undefined4 **)(lVar22 + -0x90) == (undefined4 *)0x0) {
            *(undefined4 *)(lVar22 + -0x88) = *(undefined4 *)(lVar22 + -0xa0);
          }
          else {
            **(undefined4 **)(lVar22 + -0x90) = *(undefined4 *)(lVar22 + -0xa0);
          }
          *(undefined4 *)(lVar22 + -0x78) = 0;
          piVar13 = *(int **)(lVar22 + -0x90);
          iVar24 = *(int *)(lVar22 + -0xa4);
          iVar10 = *(int *)(lVar22 + -0xa8);
          if (piVar13 == (int *)0x0) {
            iVar3 = *(int *)(lVar22 + -0x88);
            if ((iVar10 <= iVar3) && (iVar10 = iVar3, iVar24 < iVar3)) {
              iVar10 = iVar24;
            }
            *(int *)(lVar22 + -0x88) = iVar10;
          }
          else {
            iVar3 = *piVar13;
            if ((iVar10 <= iVar3) && (iVar10 = iVar3, iVar24 < iVar3)) {
              iVar10 = iVar24;
            }
            *piVar13 = iVar10;
          }
          if (*(code **)(lVar22 + -0x10) != (code *)0x0) {
            piVar13 = *(int **)(lVar22 + -0x90);
            if (piVar13 == (int *)0x0) {
              piVar13 = (int *)(lVar22 + -0x88);
            }
            if (*(int *)(lVar22 + -0x9c) != *piVar13) {
              (**(code **)(lVar22 + -0x10))();
              puVar12 = *(undefined4 **)(lVar22 + -0x90);
              if (puVar12 == (undefined4 *)0x0) {
                puVar12 = (undefined4 *)(lVar22 + -0x88);
              }
              *(undefined4 *)(lVar22 + -0x9c) = *puVar12;
            }
          }
          (**(code **)*puVar26)(puVar26);
          goto LAB_14054f878;
        }
        if (param_3 != 4) goto LAB_1405509ab;
        cVar8 = FUN_1402c72f0();
        if (cVar8 == '\0') {
LAB_14054fe2e:
          FUN_140566e50(param_1,DAT_1407f26d4);
          uVar25 = 0;
          goto LAB_14054f469;
        }
        local_90 = (double)CONCAT44(local_90._4_4_,0x40000000);
        uStack_80 = 0;
        local_78 = 6;
        uStack_70 = 0xf;
        local_88 = 0x7261656e696c;
        iVar24 = 0;
        cVar8 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
        if (cVar8 == '\0') {
          cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_07,&DAT_1406c8e7c);
        }
        else {
          cVar8 = FUN_1402c8860(extraout_XMM0_Qa_07,&local_88);
        }
        if ((cVar8 != '\0') && (iVar24 = FUN_1405a3610(&local_88), iVar24 == 6)) {
          FUN_140566e50(param_1,DAT_1407f26d4);
        }
        plVar19 = *(longlong **)(param_1 + 0x11428);
        cVar8 = FUN_1402c53c0(plVar19,&DAT_1406864d4);
        if (cVar8 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Qa_08,&DAT_1406864d4);
        }
        else {
          iVar10 = (int)plVar19[9];
          lVar20 = (longlong)iVar10;
          if (iVar10 < (int)plVar19[3]) {
            *(int *)(plVar19 + 9) = iVar10 + 1;
            lVar5 = *plVar19;
            if (*(int *)(lVar5 + lVar20 * 0x28) == 7) {
              FUN_14002aa90(*(undefined8 *)(lVar5 + 8 + lVar20 * 0x28),&DAT_14069165c);
            }
            else if ((*(byte *)(plVar19 + 0x75) & 2) == 0) {
              plVar18 = plVar19 + 0x85;
              if (0xf < (ulonglong)plVar19[0x88]) {
                plVar18 = (longlong *)*plVar18;
              }
              FUN_14029ddb0(plVar18,*(undefined4 *)(lVar5 + 0x1c + lVar20 * 0x28));
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n");
            }
          }
        }
        plVar19 = *(longlong **)(param_1 + 0x11428);
        cVar8 = FUN_1402c53c0(plVar19,&DAT_1406c94c4);
        if (cVar8 == '\0') {
          cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_09,&DAT_1406c94c4);
        }
        else {
          iVar10 = (int)plVar19[9];
          lVar20 = (longlong)iVar10;
          if (iVar10 < (int)plVar19[3]) {
            *(int *)(plVar19 + 9) = iVar10 + 1;
            lVar5 = *plVar19;
            if (*(int *)(lVar5 + lVar20 * 0x28) == 7) {
              iVar10 = FUN_14002aa90(*(undefined8 *)(lVar5 + 8 + lVar20 * 0x28),&DAT_140691644);
              cVar8 = iVar10 == 1;
            }
            else if ((*(byte *)(plVar19 + 0x75) & 2) == 0) {
              plVar18 = plVar19 + 0x85;
              if (0xf < (ulonglong)plVar19[0x88]) {
                plVar18 = (longlong *)*plVar18;
              }
              FUN_14029ddb0(plVar18,*(undefined4 *)(lVar5 + 0x1c + lVar20 * 0x28));
              cVar8 = '\0';
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n");
              cVar8 = '\0';
            }
          }
          else {
            cVar8 = '\0';
          }
        }
        if (cVar8 != '\0') {
          FUN_140066690(puVar26,local_98[0]);
        }
        plVar19 = *(longlong **)(param_1 + 0x11428);
        cVar8 = FUN_1402c53c0(plVar19,&DAT_1406c94cc);
        if (cVar8 == '\0') {
          cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_10,&DAT_1406c94cc);
        }
        else {
          iVar10 = (int)plVar19[9];
          lVar20 = (longlong)iVar10;
          if (iVar10 < (int)plVar19[3]) {
            *(int *)(plVar19 + 9) = iVar10 + 1;
            lVar5 = *plVar19;
            if (*(int *)(lVar5 + lVar20 * 0x28) == 7) {
              iVar10 = FUN_14002aa90(*(undefined8 *)(lVar5 + 8 + lVar20 * 0x28),&DAT_140691644);
              cVar8 = iVar10 == 1;
            }
            else if ((*(byte *)(plVar19 + 0x75) & 2) == 0) {
              plVar18 = plVar19 + 0x85;
              if (0xf < (ulonglong)plVar19[0x88]) {
                plVar18 = (longlong *)*plVar18;
              }
              FUN_14029ddb0(plVar18,*(undefined4 *)(lVar5 + 0x1c + lVar20 * 0x28));
              cVar8 = '\0';
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n");
              cVar8 = '\0';
            }
          }
          else {
            cVar8 = '\0';
          }
        }
        if (cVar8 == '\0') {
          FUN_140566e50(param_1,DAT_1407f26cc);
        }
        else {
          fVar7 = local_90._0_4_ * 1000.0;
          if ((*(byte *)(lVar22 + -8) & 1) == 0) {
            puVar12 = *(undefined4 **)(lVar22 + -0x90);
            if (puVar12 == (undefined4 *)0x0) {
              puVar12 = (undefined4 *)(lVar22 + -0x88);
            }
            *(undefined4 *)(lVar22 + -0x84) = *puVar12;
            *(float *)(lVar22 + -0x80) = local_98[0];
            *(float *)(lVar22 + -0x78) = fVar7;
            *(float *)(lVar22 + -0x7c) = fVar7;
            *(int *)(lVar22 + -0x74) = iVar24;
            if (fVar7 <= 0.0) {
              FUN_140038340(puVar26);
            }
          }
          else {
            FUN_1400324f0(puVar26);
          }
        }
        lVar22 = *(longlong *)(param_1 + 0x11428);
        iVar24 = *(int *)(lVar22 + 0x4c);
        if ((iVar24 < 0x40) && (*(char *)((longlong)iVar24 + 0x354 + lVar22) != '\0')) {
          *(undefined4 *)(lVar22 + 0x48) = *(undefined4 *)(lVar22 + 0x254 + (longlong)iVar24 * 4);
        }
        if (uStack_70 < 0x10) goto LAB_1405509ab;
        if ((0xfff < uStack_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
LAB_14054fe21:
        thunk_FUN_14014aa00();
        uVar25 = 0;
        goto LAB_14054f469;
      }
      iVar24 = (int)plVar19[9];
      if ((int)plVar19[3] <= iVar24) goto LAB_1405509b3;
      *(int *)(plVar19 + 9) = iVar24 + 1;
      if ((*(int *)(*plVar19 + (longlong)iVar24 * 0x28) != 7) ||
         (iVar24 = FUN_14002aa90(*(undefined8 *)(*plVar19 + 8 + (longlong)iVar24 * 0x28),
                                 &DAT_140691644), iVar24 != 1)) goto LAB_1405509b3;
      if (param_3 == 2) {
        FUN_140032370();
      }
      else {
        FUN_14004a2a0(puVar26,local_98[0]);
      }
      if ((*(int *)(lVar22 + -0xa8) <= (int)local_98[0]) &&
         ((int)local_98[0] <= *(int *)(lVar22 + -0xa4))) goto LAB_1405509ab;
    }
  }
  else {
    if (bVar16 != 3) {
      if (bVar16 != 4) goto LAB_1405509ab;
      puVar26 = (undefined8 *)(lVar22 + -0x110);
      if ((*(byte *)(lVar22 + -8) & 1) != 0) {
        uVar25 = 3;
        goto LAB_14054f469;
      }
      local_90 = 0.0;
      if (param_3 == 0) {
        plVar19 = *(longlong **)(param_1 + 0x11428);
        iVar24 = (int)plVar19[9];
        if ((int)plVar19[3] <= iVar24) goto LAB_1405509b3;
        *(int *)(plVar19 + 9) = iVar24 + 1;
        if ((*(int *)(*plVar19 + (longlong)iVar24 * 0x28) != 7) ||
           (iVar24 = FUN_14002aa90(*(undefined8 *)(*plVar19 + 8 + (longlong)iVar24 * 0x28),
                                   &DAT_1406800e0), iVar24 != 1)) goto LAB_1405509b3;
        FUN_1400665a0(puVar26,SUB84(local_90,0));
        if ((local_90 < *(double *)(lVar22 + -0x108)) || (*(double *)(lVar22 + -0x100) < local_90))
        goto LAB_14054f9d1;
        goto LAB_1405509ab;
      }
      if ((param_3 == 1) || (param_3 == 2)) {
        plVar19 = *(longlong **)(param_1 + 0x11428);
        iVar24 = (int)plVar19[9];
        if ((int)plVar19[3] <= iVar24) goto LAB_1405509b3;
        *(int *)(plVar19 + 9) = iVar24 + 1;
        if ((*(int *)(*plVar19 + (longlong)iVar24 * 0x28) != 7) ||
           (iVar24 = FUN_14002aa90(*(undefined8 *)(*plVar19 + 8 + (longlong)iVar24 * 0x28),
                                   &DAT_1406800e0), iVar24 != 1)) goto LAB_1405509b3;
        if (param_3 == 2) {
          FUN_140049e00();
        }
        else {
          FUN_1400664e0(puVar26,SUB84(local_90,0));
        }
        if ((local_90 < *(double *)(lVar22 + -0x108)) || (*(double *)(lVar22 + -0x100) < local_90))
        goto LAB_14054f9d1;
        goto LAB_1405509ab;
      }
      if (param_3 != 3) {
        if (param_3 != 4) goto LAB_1405509ab;
        cVar8 = FUN_1402c72f0(*(undefined8 *)(param_1 + 0x11428));
        if (cVar8 == '\0') {
          FUN_140566560(param_1);
          uVar25 = 0;
          goto LAB_14054f469;
        }
        local_98[0] = 2.0;
        uStack_80 = 0;
        local_78 = 6;
        uStack_70 = 0xf;
        local_88 = 0x7261656e696c;
        cVar8 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
        if (cVar8 == '\0') {
          cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_1406c8e7c);
        }
        else {
          cVar8 = FUN_1402c8860(extraout_XMM0_Qa,&local_88,1);
        }
        if ((cVar8 != '\0') && (iVar24 = FUN_1405a3610(&local_88), iVar24 == 6)) {
          puVar29 = (undefined8 *)(*(longlong *)(param_1 + 0x11428) + 0x408);
          if (0xf < *(ulonglong *)(*(longlong *)(param_1 + 0x11428) + 0x420)) {
            puVar29 = (undefined8 *)*puVar29;
          }
          FUN_140566e50(param_1,DAT_1407f26d4,puVar29);
        }
        plVar19 = *(longlong **)(param_1 + 0x11428);
        cVar8 = FUN_1402c53c0(plVar19,&DAT_1406864d4);
        if (cVar8 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_1406864d4);
        }
        else {
          iVar24 = (int)plVar19[9];
          lVar22 = (longlong)iVar24;
          if (iVar24 < (int)plVar19[3]) {
            *(int *)(plVar19 + 9) = iVar24 + 1;
            lVar20 = *plVar19;
            if (*(int *)(lVar20 + lVar22 * 0x28) == 7) {
              FUN_14002aa90(*(undefined8 *)(lVar20 + 8 + lVar22 * 0x28),&DAT_14069165c,local_98);
            }
            else if ((*(byte *)(plVar19 + 0x75) & 2) == 0) {
              plVar18 = plVar19 + 0x85;
              if (0xf < (ulonglong)plVar19[0x88]) {
                plVar18 = (longlong *)*plVar18;
              }
              FUN_14029ddb0(plVar18,*(undefined4 *)(lVar20 + 0x1c + lVar22 * 0x28),
                            "Syntax error \'%s\'\n");
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n");
            }
          }
        }
        cVar8 = FUN_1402c53c0(*(undefined8 *)(param_1 + 0x11428),&DAT_1406c94c4);
        if (cVar8 == '\0') {
          cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_01,&DAT_1406c94c4);
        }
        else {
          cVar8 = FUN_1402c7580(extraout_XMM0_Qa_01,&local_90,1);
        }
        if (cVar8 != '\0') {
          FUN_1400665a0(puVar26,SUB84(local_90,0));
        }
        cVar8 = FUN_1402c53c0(*(undefined8 *)(param_1 + 0x11428),&DAT_1406c94cc);
        if (cVar8 == '\0') {
          cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_02,&DAT_1406c94cc);
        }
        else {
          cVar8 = FUN_1402c7580(extraout_XMM0_Qa_02,&local_90,1);
        }
        if (cVar8 == '\0') {
          puVar26 = (undefined8 *)(*(longlong *)(param_1 + 0x11428) + 0x408);
          if (0xf < *(ulonglong *)(*(longlong *)(param_1 + 0x11428) + 0x420)) {
            puVar26 = (undefined8 *)*puVar26;
          }
          FUN_140566e50(param_1,DAT_1407f26cc,puVar26);
        }
        else {
          FUN_140066450(puVar26,SUB84(local_90,0),local_98[0] * 1000.0);
        }
        FUN_1402c7550(*(undefined8 *)(param_1 + 0x11428));
        if (uStack_70 < 0x10) goto LAB_1405509ab;
        FUN_14001b750(&local_88,local_88);
        uVar25 = 0;
        goto LAB_14054f469;
      }
      pdVar28 = (double *)(lVar22 + -0xd8);
      if (*(double **)(lVar22 + -0xe0) == (double *)0x0) {
        *pdVar28 = *(double *)(lVar22 + -0xf8);
      }
      else {
        **(double **)(lVar22 + -0xe0) = *(double *)(lVar22 + -0xf8);
      }
      *(undefined4 *)(lVar22 + -0xbc) = 0;
      pdVar17 = *(double **)(lVar22 + -0xe0);
      dVar1 = *(double *)(lVar22 + -0x100);
      dVar32 = *(double *)(lVar22 + -0x108);
      if (pdVar17 == (double *)0x0) {
        dVar2 = *pdVar28;
        if ((dVar32 <= dVar2) && (dVar32 = dVar1, dVar2 <= dVar1)) {
          dVar32 = dVar2;
        }
        *pdVar28 = dVar32;
      }
      else {
        dVar2 = *pdVar17;
        if ((dVar32 <= dVar2) && (dVar32 = dVar1, dVar2 <= dVar1)) {
          dVar32 = dVar2;
        }
        *pdVar17 = dVar32;
      }
      if (*(code **)(lVar22 + -0x10) != (code *)0x0) {
        pdVar17 = pdVar28;
        if (*(double **)(lVar22 + -0xe0) != (double *)0x0) {
          pdVar17 = *(double **)(lVar22 + -0xe0);
        }
        if (*(double *)(lVar22 + -0xf0) != *pdVar17) {
          (**(code **)(lVar22 + -0x10))();
          if (*(double **)(lVar22 + -0xe0) != (double *)0x0) {
            pdVar28 = *(double **)(lVar22 + -0xe0);
          }
          *(double *)(lVar22 + -0xf0) = *pdVar28;
        }
      }
      (**(code **)*puVar26)(puVar26);
LAB_14054f878:
      uVar25 = FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800);
      goto LAB_14054f9ef;
    }
    puVar27 = (undefined *)(lVar22 + -0xb0);
    plVar19 = *(longlong **)(param_1 + 0x11428);
    if ((*(byte *)(plVar19 + 0x75) & 2) != 0) {
      PTR_DAT_1407611e8 = puVar27;
    }
    if ((*(byte *)(lVar22 + -8) & 1) != 0) {
      uVar25 = 3;
      goto LAB_14054f469;
    }
    local_98[0] = 0.0;
    if (param_3 != 0) {
      if ((param_3 == 1) || (param_3 == 2)) {
        iVar24 = (int)plVar19[9];
        if ((int)plVar19[3] <= iVar24) goto LAB_1405509b3;
        *(int *)(plVar19 + 9) = iVar24 + 1;
        if ((*(int *)(*plVar19 + (longlong)iVar24 * 0x28) != 7) ||
           (iVar24 = FUN_14002aa90(*(undefined8 *)(*plVar19 + 8 + (longlong)iVar24 * 0x28),
                                   &DAT_14069165c), iVar24 != 1)) goto LAB_1405509b3;
        if (param_3 == 2) {
          if ((*(byte *)(lVar22 + -8) & 1) == 0) {
            if (*(float **)(lVar22 + -0x90) == (float *)0x0) {
              *(float *)(lVar22 + -0x88) = local_98[0];
            }
            else {
              **(float **)(lVar22 + -0x90) = local_98[0];
            }
            if (DAT_14075e8a8 != '\0') {
              *(float *)(lVar22 + -0x70) = local_98[0];
              *(float *)(lVar22 + -0x58) = local_98[0];
              *(float *)(lVar22 + -0x40) = local_98[0];
              *(float *)(lVar22 + -0x28) = local_98[0];
            }
          }
          else {
            lVar20 = FUN_1405e85cc(puVar27,0);
            plVar19 = (longlong *)(lVar20 + 0x30);
            if (0xf < *(ulonglong *)(lVar20 + 0x48)) {
              plVar19 = (longlong *)*plVar19;
            }
            FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar19);
          }
        }
        else {
          FUN_140038280(puVar27);
        }
        if ((local_98[0] < *(float *)(lVar22 + -0xa8)) || (*(float *)(lVar22 + -0xa4) < local_98[0])
           ) goto LAB_14054f9d1;
      }
      else {
        if (param_3 == 3) {
          FUN_1400636e0(puVar27);
          goto LAB_14054f878;
        }
        if (param_3 == 4) {
          cVar8 = FUN_1402c72f0();
          if (cVar8 == '\0') goto LAB_14054fe2e;
          local_90 = (double)CONCAT44(local_90._4_4_,0x40000000);
          uStack_80 = 0;
          local_78 = 6;
          uStack_70 = 0xf;
          local_88 = 0x7261656e696c;
          iVar24 = 0;
          cVar8 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
          if (cVar8 == '\0') {
            cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_03,&DAT_1406c8e7c);
          }
          else {
            cVar8 = FUN_1402c8860(extraout_XMM0_Qa_03,&local_88);
          }
          if ((cVar8 != '\0') && (iVar24 = FUN_1405a3610(&local_88), iVar24 == 6)) {
            FUN_140566e50(param_1,DAT_1407f26d4);
          }
          plVar19 = *(longlong **)(param_1 + 0x11428);
          cVar8 = FUN_1402c53c0(plVar19,&DAT_1406864d4);
          if (cVar8 == '\0') {
            FUN_1402c4fd0(extraout_XMM0_Qa_04,&DAT_1406864d4);
          }
          else {
            iVar10 = (int)plVar19[9];
            lVar20 = (longlong)iVar10;
            if (iVar10 < (int)plVar19[3]) {
              *(int *)(plVar19 + 9) = iVar10 + 1;
              lVar5 = *plVar19;
              if (*(int *)(lVar5 + lVar20 * 0x28) == 7) {
                FUN_14002aa90(*(undefined8 *)(lVar5 + 8 + lVar20 * 0x28),&DAT_14069165c);
              }
              else if ((*(byte *)(plVar19 + 0x75) & 2) == 0) {
                plVar18 = plVar19 + 0x85;
                if (0xf < (ulonglong)plVar19[0x88]) {
                  plVar18 = (longlong *)*plVar18;
                }
                FUN_14029ddb0(plVar18,*(undefined4 *)(lVar5 + 0x1c + lVar20 * 0x28));
              }
              else {
                FUN_14029dca0("Syntax error \'%s\'\n");
              }
            }
          }
          plVar19 = *(longlong **)(param_1 + 0x11428);
          cVar8 = FUN_1402c53c0(plVar19,&DAT_1406c94c4);
          if (cVar8 == '\0') {
            cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_05,&DAT_1406c94c4);
          }
          else {
            iVar10 = (int)plVar19[9];
            lVar20 = (longlong)iVar10;
            if (iVar10 < (int)plVar19[3]) {
              *(int *)(plVar19 + 9) = iVar10 + 1;
              lVar5 = *plVar19;
              if (*(int *)(lVar5 + lVar20 * 0x28) == 7) {
                iVar10 = FUN_14002aa90(*(undefined8 *)(lVar5 + 8 + lVar20 * 0x28),&DAT_14069165c);
                cVar8 = iVar10 == 1;
              }
              else if ((*(byte *)(plVar19 + 0x75) & 2) == 0) {
                plVar18 = plVar19 + 0x85;
                if (0xf < (ulonglong)plVar19[0x88]) {
                  plVar18 = (longlong *)*plVar18;
                }
                FUN_14029ddb0(plVar18,*(undefined4 *)(lVar5 + 0x1c + lVar20 * 0x28));
                cVar8 = '\0';
              }
              else {
                FUN_14029dca0("Syntax error \'%s\'\n");
                cVar8 = '\0';
              }
            }
            else {
              cVar8 = '\0';
            }
          }
          if (cVar8 != '\0') {
            FUN_14003a6b0(puVar27,local_98[0]);
          }
          plVar19 = *(longlong **)(param_1 + 0x11428);
          cVar8 = FUN_1402c53c0(plVar19,&DAT_1406c94cc);
          if (cVar8 == '\0') {
            cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_06,&DAT_1406c94cc);
          }
          else {
            iVar10 = (int)plVar19[9];
            lVar20 = (longlong)iVar10;
            if (iVar10 < (int)plVar19[3]) {
              *(int *)(plVar19 + 9) = iVar10 + 1;
              lVar5 = *plVar19;
              if (*(int *)(lVar5 + lVar20 * 0x28) == 7) {
                iVar10 = FUN_14002aa90(*(undefined8 *)(lVar5 + 8 + lVar20 * 0x28),&DAT_14069165c);
                cVar8 = iVar10 == 1;
              }
              else if ((*(byte *)(plVar19 + 0x75) & 2) == 0) {
                plVar18 = plVar19 + 0x85;
                if (0xf < (ulonglong)plVar19[0x88]) {
                  plVar18 = (longlong *)*plVar18;
                }
                FUN_14029ddb0(plVar18,*(undefined4 *)(lVar5 + 0x1c + lVar20 * 0x28));
                cVar8 = '\0';
              }
              else {
                FUN_14029dca0("Syntax error \'%s\'\n");
                cVar8 = '\0';
              }
            }
            else {
              cVar8 = '\0';
            }
          }
          if (cVar8 == '\0') {
            FUN_140566e50(param_1,DAT_1407f26cc);
          }
          else {
            fVar7 = local_90._0_4_ * 1000.0;
            if ((*(byte *)(lVar22 + -8) & 1) == 0) {
              puVar12 = *(undefined4 **)(lVar22 + -0x90);
              if (puVar12 == (undefined4 *)0x0) {
                puVar12 = (undefined4 *)(lVar22 + -0x88);
              }
              *(undefined4 *)(lVar22 + -0x84) = *puVar12;
              *(float *)(lVar22 + -0x80) = local_98[0];
              *(float *)(lVar22 + -0x78) = fVar7;
              *(float *)(lVar22 + -0x7c) = fVar7;
              *(int *)(lVar22 + -0x74) = iVar24;
              if (fVar7 <= 0.0) {
                FUN_140050590(puVar27,local_98[0]);
              }
            }
            else {
              FUN_1400241b0(puVar27);
            }
          }
          lVar22 = *(longlong *)(param_1 + 0x11428);
          iVar24 = *(int *)(lVar22 + 0x4c);
          if ((iVar24 < 0x40) && (*(char *)(lVar22 + 0x354 + (longlong)iVar24) != '\0')) {
            *(undefined4 *)(lVar22 + 0x48) = *(undefined4 *)(lVar22 + 0x254 + (longlong)iVar24 * 4);
          }
          if (0xf < uStack_70) {
            if ((0xfff < uStack_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U))
            {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            goto LAB_14054fe21;
          }
        }
      }
      goto LAB_1405509ab;
    }
    iVar24 = (int)plVar19[9];
    if ((int)plVar19[3] <= iVar24) goto LAB_1405509b3;
    *(int *)(plVar19 + 9) = iVar24 + 1;
    if ((*(int *)(*plVar19 + (longlong)iVar24 * 0x28) != 7) ||
       (iVar24 = FUN_14002aa90(*(undefined8 *)(*plVar19 + 8 + (longlong)iVar24 * 0x28),
                               &DAT_14069165c), iVar24 != 1)) goto LAB_1405509b3;
    FUN_14003a6b0(puVar27,local_98[0]);
    if ((*(float *)(lVar22 + -0xa8) <= local_98[0]) && (local_98[0] <= *(float *)(lVar22 + -0xa4)))
    goto LAB_1405509ab;
  }
LAB_14054f9d1:
  uVar25 = FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800);
LAB_14054f9ef:
  FUN_140336fe0(uVar25,*(longlong *)ThreadLocalStoragePointer + 0x2a00);
  uVar25 = 0;
  goto LAB_14054f469;
LAB_14054f464:
  uVar25 = 2;
  goto LAB_14054f469;
LAB_1405509b3:
  uVar25 = 1;
  goto LAB_14054f469;
joined_r0x00014054f41e:
  if (plVar19 == (longlong *)0x0) goto LAB_14054f464;
  plVar18 = plVar19 + 0xd;
  pppppppuVar11 = local_68;
  if (0xf < local_50) {
    pppppppuVar11 = local_68[0];
  }
  sVar4 = plVar19[0xf];
  if (0xf < (ulonglong)plVar19[0x10]) {
    plVar18 = (longlong *)*plVar18;
  }
  if ((sVar4 != sVar30) ||
     ((sVar4 != 0 && (iVar24 = memcmp(plVar18,pppppppuVar11,sVar4), iVar24 != 0)))) {
    plVar19 = (longlong *)plVar19[4];
    goto joined_r0x00014054f41e;
  }
  iVar24 = (char)plVar19[0x12] + -1;
  if (iVar24 == 0) {
    if ((param_3 != 0) && (param_3 != 1)) goto LAB_1405508df;
    plVar18 = *(longlong **)(param_1 + 0x11428);
    iVar24 = (int)plVar18[9];
    lVar22 = (longlong)iVar24;
    if ((int)plVar18[3] <= iVar24) goto LAB_1405509b3;
    *(int *)(plVar18 + 9) = iVar24 + 1;
    lVar20 = *plVar18;
    iVar24 = *(int *)(lVar20 + lVar22 * 0x28);
    if (iVar24 == 8) {
      cVar8 = **(char **)(lVar20 + 8 + lVar22 * 0x28);
      if ((cVar8 == 't') || (cVar8 == 'T')) {
        bVar31 = true;
      }
      else {
        bVar31 = false;
      }
    }
    else {
      if (iVar24 != 7) goto LAB_1405509b3;
      bVar31 = **(char **)(lVar20 + 8 + lVar22 * 0x28) != '0';
    }
    bVar16 = *(byte *)(plVar19 + 0x13);
    if ((bool)(bVar16 >> 1 & 1) != bVar31) {
      *(byte *)(plVar19 + 0x13) = ((bVar16 >> 1 ^ bVar16) & 1 ^ bVar16) & 0xfd | bVar31 * '\x02';
      uVar9 = 0xff;
      if (bVar31 != false) {
        uVar9 = 1;
      }
      goto LAB_14055098c;
    }
  }
  else {
    if (iVar24 != 1) goto LAB_1405509ab;
    local_90 = (double)((ulonglong)local_90 & 0xffffffff00000000);
    if ((param_3 != 0) && (param_3 != 1)) {
LAB_1405508df:
      if (param_3 != 3) goto LAB_1405509ab;
      FUN_140336fe0(iVar24,DAT_1407f26a4);
      uVar25 = 0;
      goto LAB_14054f469;
    }
    plVar18 = *(longlong **)(param_1 + 0x11428);
    iVar24 = (int)plVar18[9];
    if ((int)plVar18[3] <= iVar24) goto LAB_1405509b3;
    *(int *)(plVar18 + 9) = iVar24 + 1;
    if ((*(int *)(*plVar18 + (longlong)iVar24 * 0x28) != 7) ||
       (iVar24 = FUN_14002aa90(*(undefined8 *)(*plVar18 + 8 + (longlong)iVar24 * 0x28),
                               &DAT_140691644), iVar24 != 1)) goto LAB_1405509b3;
    iVar24 = (int)plVar19[0x14];
    if ((float)iVar24 != local_90._0_4_) {
      *(int *)((longlong)plVar19 + 0x9c) = iVar24;
      uVar9 = 0xff;
      if (iVar24 < (int)local_90._0_4_) {
        uVar9 = 1;
      }
      *(float *)(plVar19 + 0x14) = local_90._0_4_;
LAB_14055098c:
      *(undefined1 *)(plVar19 + 3) = uVar9;
      plVar19[1] = DAT_1408550c0;
      *(undefined4 *)(plVar19 + 2) = *(undefined4 *)((longlong)plVar19 + 0x14);
    }
  }
  (**(code **)(*plVar19 + 0x10))(plVar19);
LAB_1405509ab:
  uVar25 = 0;
LAB_14054f469:
  if (0xf < local_50) {
    if ((0xfff < local_50 + 1) &&
       (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar25;
}



