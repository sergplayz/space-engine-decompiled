/* SpaceEngine decompilation, addresses 0x140240000-0x14024ffff */

/* 1402409e0  FUN_1402409e0  size=122 */

/* [analysis] engine; 122 bytes, 30 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_1402409e0(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  cVar1 = FUN_14001f1c0(&DAT_1419faa50);
  cVar2 = FUN_14001f1c0(&DAT_1419fa950);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (bVar3 == 0) {
    bVar4 = DAT_140d5342c;
  }
  else {
    bVar4 = 0;
    DAT_140d5342c = bVar3;
  }
  FUN_14001f080(&DAT_1419fa950,bVar4 & 1);
  FUN_14001f080(&DAT_1419faa50,
                CONCAT31((uint3)((uint)(int)(char)bVar4 >> 9),(char)((uint)(int)(char)bVar4 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 140240a60  FUN_140240a60  size=122 */

/* [analysis] engine; 122 bytes, 30 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_140240a60(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fae50);
  cVar2 = FUN_14001f1c0(&DAT_1419fad50);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (bVar3 == 0) {
    bVar4 = DAT_140d5342b;
  }
  else {
    bVar4 = 0;
    DAT_140d5342b = bVar3;
  }
  FUN_14001f080(&DAT_1419fad50,bVar4 & 1);
  FUN_14001f080(&DAT_1419fae50,
                CONCAT31((uint3)((uint)(int)(char)bVar4 >> 9),(char)((uint)(int)(char)bVar4 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 140240ae0  FUN_140240ae0  size=122 */

/* [analysis] engine; 122 bytes, 30 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_140240ae0(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fac50);
  cVar2 = FUN_14001f1c0(&DAT_1419fab50);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (bVar3 == 0) {
    bVar4 = DAT_140d5342a;
  }
  else {
    bVar4 = 0;
    DAT_140d5342a = bVar3;
  }
  FUN_14001f080(&DAT_1419fab50,bVar4 & 1);
  FUN_14001f080(&DAT_1419fac50,
                CONCAT31((uint3)((uint)(int)(char)bVar4 >> 9),(char)((uint)(int)(char)bVar4 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 140240b60  FUN_140240b60  size=122 */

/* [analysis] engine; 122 bytes, 30 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_140240b60(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fb050);
  cVar2 = FUN_14001f1c0(&DAT_1419faf50);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (bVar3 == 0) {
    bVar4 = DAT_140d53429;
  }
  else {
    bVar4 = 0;
    DAT_140d53429 = bVar3;
  }
  FUN_14001f080(&DAT_1419faf50,bVar4 & 1);
  FUN_14001f080(&DAT_1419fb050,
                CONCAT31((uint3)((uint)(int)(char)bVar4 >> 9),(char)((uint)(int)(char)bVar4 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 140240be0  FUN_140240be0  size=177 */

/* [analysis] engine; 177 bytes, 42 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_140240be0(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fb350);
  cVar2 = FUN_14001f1c0(&DAT_1419fb250);
  cVar3 = FUN_14001f1c0(&DAT_1419fb150);
  bVar4 = cVar3 + (cVar1 * '\x02' + cVar2) * '\x02';
  if (bVar4 == 0) {
    bVar6 = DAT_140d53428;
  }
  else {
    bVar6 = 0;
    DAT_140d53428 = bVar4;
  }
  uVar5 = (uint)(char)bVar6;
  FUN_14001f080(&DAT_1419fb150,bVar6 & 1);
  FUN_14001f080(&DAT_1419fb250,CONCAT31((uint3)(uVar5 >> 9),(char)(uVar5 >> 1)) & 0xffffff01);
  FUN_14001f080(&DAT_1419fb350,(byte)(uVar5 >> 2) & 1);
  FUN_140433880();
  return;
}



/* 140240ca0  FUN_140240ca0  size=82 */

/* [analysis] engine; 82 bytes, 17 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_140240ca0(void)

{
  byte bVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  bVar1 = FUN_14001f1c0(&DAT_1419fb450);
  FUN_14001f080(&DAT_1419fb450,bVar1 ^ 1);
  pcVar2 = &DAT_1419fb468;
  if (DAT_1419fb460 != (char *)0x0) {
    pcVar2 = DAT_1419fb460;
  }
  uVar3 = DAT_1407f314c;
  if (*pcVar2 == '\0') {
    uVar3 = DAT_1407f3144;
  }
  FUN_140433880(pcVar2,uVar3);
  return;
}



/* 140240f00  FUN_140240f00  size=137 */

/* [analysis] engine; 137 bytes, 33 instrs, 8 branches; callers: 0, callees: 0 */

void FUN_140240f00(void)

{
  char cVar1;
  
  if (DAT_140e667f0 == (char *)0x0) {
    DAT_140e667f8 = DAT_140e667f8 == '\0';
  }
  else {
    *DAT_140e667f0 = *DAT_140e667f0 == '\0';
  }
  if (DAT_140e66848 != (code *)0x0) {
    cVar1 = DAT_140e667f8;
    if (DAT_140e667f0 != (char *)0x0) {
      cVar1 = *DAT_140e667f0;
    }
    if (DAT_140e667eb != cVar1) {
      (*DAT_140e66848)();
      if (DAT_140e667f0 == (char *)0x0) {
        DAT_140e667eb = DAT_140e667f8;
      }
      else {
        DAT_140e667eb = *DAT_140e667f0;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140240f86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_140e667e0)(&DAT_140e667e0);
  return;
}



/* 140240f90  FUN_140240f90  size=137 */

/* [analysis] engine; 137 bytes, 33 instrs, 8 branches; callers: 0, callees: 0 */

void FUN_140240f90(void)

{
  char cVar1;
  
  if (DAT_140e666f8 == (char *)0x0) {
    DAT_140e66700 = DAT_140e66700 == '\0';
  }
  else {
    *DAT_140e666f8 = *DAT_140e666f8 == '\0';
  }
  if (DAT_140e66750 != (code *)0x0) {
    cVar1 = DAT_140e66700;
    if (DAT_140e666f8 != (char *)0x0) {
      cVar1 = *DAT_140e666f8;
    }
    if (DAT_140e666f3 != cVar1) {
      (*DAT_140e66750)();
      if (DAT_140e666f8 == (char *)0x0) {
        DAT_140e666f3 = DAT_140e66700;
      }
      else {
        DAT_140e666f3 = *DAT_140e666f8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140241016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_140e666e8)(&DAT_140e666e8);
  return;
}



/* 140241270  FUN_140241270  size=90 */

/* [analysis] engine; 90 bytes, 19 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_140241270(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140ca9e30 + 0x40))(&DAT_140ca9e30);
  if (cVar1 == '\0') {
    (**(code **)(DAT_140ca9e30 + 0x28))(&DAT_140ca9e30);
  }
  else {
    (**(code **)(DAT_140ca9e30 + 0x30))();
  }
  DAT_140caa3f8 = 1;
  FUN_14035a8e0(&DAT_140ca9e40,0);
                    /* WARNING: Could not recover jumptable at 0x0001402412c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140ca9e30 + 0x10))(&DAT_140ca9e30);
  return;
}



/* 1402412d0  FUN_1402412d0  size=93 */

/* [analysis] engine; 93 bytes, 22 instrs, 3 branches; callers: 1, callees: 2 */

void FUN_1402412d0(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405eca10(DAT_140e66054);
  if (fVar1 == 0.0) {
    return;
  }
  if (DAT_140e66068 == (float *)0x0) {
    FUN_1402414f0(DAT_140e66070 * fVar1);
    return;
  }
  FUN_1402414f0(*DAT_140e66068 * fVar1);
  return;
}



/* 140241340  FUN_140241340  size=93 */

/* [analysis] engine; 93 bytes, 22 instrs, 3 branches; callers: 1, callees: 2 */

void FUN_140241340(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405eca10(DAT_140e66054);
  if (fVar1 == 0.0) {
    return;
  }
  if (DAT_140e66068 == (float *)0x0) {
    FUN_1402414f0(DAT_140e66070 * fVar1);
    return;
  }
  FUN_1402414f0(*DAT_140e66068 * fVar1);
  return;
}



/* 1402413d0  FUN_1402413d0  size=117 */

/* [analysis] engine; 117 bytes, 29 instrs, 7 branches; callers: 3, callees: 2 */

void FUN_1402413d0(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = 0.0;
  if (param_1 == 0.0) {
    return;
  }
  if (param_1 <= 0.0) {
    if (param_1 < 0.0) {
      fVar1 = -1.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  if (DAT_1419b7fb0 == (float *)0x0) {
    fVar2 = DAT_1419b7fb8;
  }
  else {
    fVar2 = *DAT_1419b7fb0;
  }
  FUN_14003a6b0(&DAT_1419b7f90,param_1 * param_1 * fVar1 * 0.01 + fVar2);
  FUN_1404c1030();
  return;
}



/* 140241450  FUN_140241450  size=80 */

/* [analysis] engine; 80 bytes, 20 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140241450(float param_1)

{
  float fVar1;
  float fVar2;
  
  if (param_1 != 0.0) {
    if (DAT_140e66068 == (float *)0x0) {
      fVar2 = DAT_140e66070;
    }
    else {
      fVar2 = *DAT_140e66068;
    }
    fVar1 = (float)FUN_1405eca10(0x3f8ccccd,param_1);
    FUN_1402414f0(fVar1 * fVar2);
  }
  return;
}



/* 1402414f0  FUN_1402414f0  size=3298 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3298 bytes, 769 instrs, 78 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 11, callees: 13 */

void FUN_1402414f0(void)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  float *pfVar7;
  undefined8 *******pppppppuVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStackY_168 [32];
  ulonglong local_130;
  ulonglong uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  undefined8 *******local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  ulonglong local_f0 [5];
  longlong lStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 *******local_b0;
  longlong lStack_a8;
  longlong local_a0;
  ulonglong uStack_98;
  ulonglong local_90 [7];
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_168;
  piVar5 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar5 = DAT_140e64010;
  }
  if (*piVar5 == 0) {
    return;
  }
  piVar5 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar5 = DAT_140e63ee0;
  }
  if (*piVar5 != 0) {
    return;
  }
  if (DAT_140e65adb == '\0') {
    return;
  }
  FUN_14003a6b0(&DAT_140e66048);
  FUN_14042c150(local_f0 + 4,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  lVar9 = -1;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f3e2c + lVar10 * 2) != 0);
  FUN_14001f2d0(local_90);
  puVar1 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar1 = DAT_140eb3320;
  }
  puVar1 = (undefined8 *)FUN_1400225a0(local_90,puVar1,DAT_140eb3330);
  local_110 = (undefined8 *******)*puVar1;
  uStack_108 = puVar1[1];
  local_100 = puVar1[2];
  uStack_f8 = puVar1[3];
  puVar1[2] = 0;
  puVar1[3] = 7;
  *(undefined2 *)puVar1 = 0;
  FUN_140023d30(local_90 + 4);
  if (7 < uStack_f8) {
    if ((0xfff < uStack_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_90[3]) {
    if ((0xfff < local_90[3] * 2 + 2) && (0x1f < (local_90[0] - *(longlong *)(local_90[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_90[2] = 0;
  local_90[3] = 7;
  local_90[0] = local_90[0] & 0xffffffffffff0000;
  if (7 < CONCAT44(uStack_b4,uStack_b8)) {
    if ((0xfff < CONCAT44(uStack_b4,uStack_b8) * 2 + 2) &&
       (0x1f < (local_f0[4] - *(longlong *)(local_f0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  pcVar6 = &DAT_140e63948;
  if (DAT_140e63940 != (char *)0x0) {
    pcVar6 = DAT_140e63940;
  }
  if (*pcVar6 != '\0') {
    pfVar7 = (float *)&DAT_140e63b58;
    if (DAT_140e63b50 != (float *)0x0) {
      pfVar7 = DAT_140e63b50;
    }
    if ((*pfVar7 != 0.0) && (*(int *)PTR_DAT_14075eba8 != 2)) {
      if (DAT_1419d5adc == 1) {
        FUN_1404329f0();
        local_f0[0] = 0;
        local_f0[1] = 0;
        local_f0[2] = 0;
        local_f0[3] = 0;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (*(short *)(DAT_1407f35c4 + lVar10 * 2) != 0);
        FUN_14001f2d0(local_f0);
        puVar2 = (ulonglong *)FUN_140023f10(local_f0,0,&DAT_140682938,1);
        local_130 = *puVar2;
        uStack_128 = puVar2[1];
        local_120 = puVar2[2];
        uStack_118 = puVar2[3];
        puVar2[2] = 0;
        puVar2[3] = 7;
        *(undefined2 *)puVar2 = 0;
        puVar1 = &DAT_140eb3320;
        if (7 < DAT_140eb3338) {
          puVar1 = DAT_140eb3320;
        }
        puVar1 = (undefined8 *)FUN_1400225a0(&local_130,puVar1,DAT_140eb3330);
        local_b0 = (undefined8 *******)*puVar1;
        lStack_a8 = puVar1[1];
        lVar10 = puVar1[2];
        local_a0 = puVar1[2];
        uStack_98 = puVar1[3];
        puVar1[2] = 0;
        puVar1[3] = 7;
        *(undefined2 *)puVar1 = 0;
        FUN_140023d30(&local_110,(int)lVar10,&local_b0);
        pppppppuVar8 = &local_110;
        if (7 < uStack_f8) {
          pppppppuVar8 = local_110;
        }
        FUN_1400225a0(local_90 + 4,pppppppuVar8);
        if (7 < uStack_f8) {
          if ((0xfff < uStack_f8 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_98) {
          if ((0xfff < uStack_98 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_118) {
          if ((0xfff < uStack_118 * 2 + 2) &&
             (0x1f < (local_130 - *(longlong *)(local_130 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_120 = 0;
        uStack_118 = 7;
        local_130 = local_130 & 0xffffffffffff0000;
        if (7 < local_f0[3]) {
          if ((0xfff < local_f0[3] * 2 + 2) &&
             (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_f0[2] = 0;
        local_f0[3] = 7;
        local_f0[0] = local_f0[0] & 0xffffffffffff0000;
        if (CONCAT44(uStack_b4,uStack_b8) < 8) goto LAB_140241c75;
        if ((0xfff < CONCAT44(uStack_b4,uStack_b8) * 2 + 2) &&
           (0x1f < (local_f0[4] - *(longlong *)(local_f0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      else {
        FUN_140432ce0(local_f0 + 4,L"%4.2f %s",DAT_1407611c0);
        local_f0[0] = 0;
        local_f0[1] = 0;
        local_f0[2] = 0;
        local_f0[3] = 0;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (*(short *)(DAT_1407f35cc + lVar10 * 2) != 0);
        FUN_14001f2d0(local_f0);
        puVar2 = (ulonglong *)FUN_140023f10(local_f0,0,&DAT_140682938,1);
        local_130 = *puVar2;
        uStack_128 = puVar2[1];
        local_120 = puVar2[2];
        uStack_118 = puVar2[3];
        puVar2[2] = 0;
        puVar2[3] = 7;
        *(undefined2 *)puVar2 = 0;
        puVar1 = &DAT_140eb3320;
        if (7 < DAT_140eb3338) {
          puVar1 = DAT_140eb3320;
        }
        puVar1 = (undefined8 *)FUN_1400225a0(&local_130,puVar1,DAT_140eb3330);
        local_b0 = (undefined8 *******)*puVar1;
        lStack_a8 = puVar1[1];
        lVar10 = puVar1[2];
        local_a0 = puVar1[2];
        uStack_98 = puVar1[3];
        puVar1[2] = 0;
        puVar1[3] = 7;
        *(undefined2 *)puVar1 = 0;
        FUN_140023d30(&local_110,(int)lVar10,&local_b0);
        pppppppuVar8 = &local_110;
        if (7 < uStack_f8) {
          pppppppuVar8 = local_110;
        }
        FUN_1400225a0(local_90 + 4,pppppppuVar8);
        if (7 < uStack_f8) {
          if ((0xfff < uStack_f8 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_98) {
          if ((0xfff < uStack_98 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_118) {
          if ((0xfff < uStack_118 * 2 + 2) &&
             (0x1f < (local_130 - *(longlong *)(local_130 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_120 = 0;
        uStack_118 = 7;
        local_130 = local_130 & 0xffffffffffff0000;
        if (7 < local_f0[3]) {
          if ((0xfff < local_f0[3] * 2 + 2) &&
             (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_f0[2] = 0;
        local_f0[3] = 7;
        local_f0[0] = local_f0[0] & 0xffffffffffff0000;
        if (CONCAT44(uStack_b4,uStack_b8) < 8) goto LAB_140241c75;
        if ((0xfff < CONCAT44(uStack_b4,uStack_b8) * 2 + 2) &&
           (0x1f < (local_f0[4] - *(longlong *)(local_f0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      local_f0[3] = 7;
      local_f0[2] = 0;
      thunk_FUN_14014aa00();
    }
  }
LAB_140241c75:
  pcVar6 = &DAT_140e63a48;
  if (DAT_140e63a40 != (char *)0x0) {
    pcVar6 = DAT_140e63a40;
  }
  if (*pcVar6 != '\0') {
    pfVar7 = (float *)&DAT_140e63c88;
    if (DAT_140e63c80 != (float *)0x0) {
      pfVar7 = DAT_140e63c80;
    }
    if (*pfVar7 != 0.0) {
      FUN_1404335e0(local_50);
      local_f0[0] = 0;
      local_f0[1] = 0;
      local_f0[2] = 0;
      local_f0[3] = 0;
      do {
        lVar9 = lVar9 + 1;
      } while (*(short *)(DAT_1407f3624 + lVar9 * 2) != 0);
      FUN_14001f2d0(local_f0,DAT_1407f3624,lVar9);
      puVar2 = (ulonglong *)FUN_140023f10(local_f0,0,&DAT_140682938,1);
      local_130 = *puVar2;
      uStack_128 = puVar2[1];
      local_120 = puVar2[2];
      uStack_118 = puVar2[3];
      puVar2[2] = 0;
      puVar2[3] = 7;
      *(undefined2 *)puVar2 = 0;
      puVar1 = &DAT_140eb3320;
      if (7 < DAT_140eb3338) {
        puVar1 = DAT_140eb3320;
      }
      plVar3 = (longlong *)FUN_1400225a0(&local_130,puVar1,DAT_140eb3330);
      local_f0[4] = *plVar3;
      lStack_c8 = plVar3[1];
      local_c0 = (undefined4)plVar3[2];
      uStack_bc = *(undefined4 *)((longlong)plVar3 + 0x14);
      uStack_b8 = (undefined4)plVar3[3];
      uStack_b4 = *(undefined4 *)((longlong)plVar3 + 0x1c);
      plVar3[2] = 0;
      plVar3[3] = 7;
      *(undefined2 *)plVar3 = 0;
      FUN_140023d30(&local_110,local_c0,local_f0 + 4);
      plVar3 = (longlong *)FUN_1400225a0(&local_110,&DAT_14068c314,1);
      local_b0 = (undefined8 *******)*plVar3;
      lStack_a8 = plVar3[1];
      local_a0 = plVar3[2];
      uStack_98 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 7;
      *(undefined2 *)plVar3 = 0;
      pppppppuVar8 = &local_b0;
      if (7 < uStack_98) {
        pppppppuVar8 = local_b0;
      }
      FUN_1400225a0(local_90 + 4,pppppppuVar8);
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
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
      if (7 < CONCAT44(uStack_b4,uStack_b8)) {
        if ((0xfff < CONCAT44(uStack_b4,uStack_b8) * 2 + 2) &&
           (0x1f < (local_f0[4] - *(longlong *)(local_f0[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_118) {
        if ((0xfff < uStack_118 * 2 + 2) && (0x1f < (local_130 - *(longlong *)(local_130 - 8)) - 8))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_120 = 0;
      uStack_118 = 7;
      local_130 = local_130 & 0xffffffffffff0000;
      if (7 < local_f0[3]) {
        if ((0xfff < local_f0[3] * 2 + 2) &&
           (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_f0[2] = 0;
      local_f0[3] = 7;
      local_f0[0] = local_f0[0] & 0xffffffffffff0000;
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  uVar4 = FUN_14001a040(local_50,local_90 + 4);
  FUN_1404351e0(&DAT_1407f4010,uVar4);
  if (7 < local_58) {
    if ((0xfff < local_58 * 2 + 2) && (0x1f < (local_90[4] - *(longlong *)(local_90[4] + -8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402421f0  FUN_1402421f0  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "GalSysModel octree: "; callers: 0,
   callees: 6 */

void FUN_1402421f0(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e80fb8;
  if (DAT_140e80fb0 != (byte *)0x0) {
    pbVar1 = DAT_140e80fb0;
  }
  FUN_14001f080(&DAT_140e80fa0,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e80fa0);
  pbVar1 = &DAT_140e80fb8;
  if (DAT_140e80fb0 != (byte *)0x0) {
    pbVar1 = DAT_140e80fb0;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0x14) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 140242310  FUN_140242310  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "Galaxy octree: "; callers: 0,
   callees: 6 */

void FUN_140242310(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e80dc8;
  if (DAT_140e80dc0 != (byte *)0x0) {
    pbVar1 = DAT_140e80dc0;
  }
  FUN_14001f080(&DAT_140e80db0,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e80db0);
  pbVar1 = &DAT_140e80dc8;
  if (DAT_140e80dc0 != (byte *)0x0) {
    pbVar1 = DAT_140e80dc0;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0xf) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 140242430  FUN_140242430  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "CatGalaxy octree: "; callers: 0,
   callees: 6 */

void FUN_140242430(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e80ec0;
  if (DAT_140e80eb8 != (byte *)0x0) {
    pbVar1 = DAT_140e80eb8;
  }
  FUN_14001f080(&DAT_140e80ea8,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e80ea8);
  pbVar1 = &DAT_140e80ec0;
  if (DAT_140e80eb8 != (byte *)0x0) {
    pbVar1 = DAT_140e80eb8;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0x12) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 140242550  FUN_140242550  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "Galaxy model boxes: "; callers: 0,
   callees: 6 */

void FUN_140242550(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e811a8;
  if (DAT_140e811a0 != (byte *)0x0) {
    pbVar1 = DAT_140e811a0;
  }
  FUN_14001f080(&DAT_140e81190,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e81190);
  pbVar1 = &DAT_140e811a8;
  if (DAT_140e811a0 != (byte *)0x0) {
    pbVar1 = DAT_140e811a0;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0x14) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 140242670  FUN_140242670  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "Nebula model boxes: "; callers: 0,
   callees: 6 */

void FUN_140242670(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e812a0;
  if (DAT_140e81298 != (byte *)0x0) {
    pbVar1 = DAT_140e81298;
  }
  FUN_14001f080(&DAT_140e81288,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e81288);
  pbVar1 = &DAT_140e812a0;
  if (DAT_140e81298 != (byte *)0x0) {
    pbVar1 = DAT_140e81298;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0x14) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 140242790  FUN_140242790  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "Cluster octree: "; callers: 0,
   callees: 6 */

void FUN_140242790(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e810b0;
  if (DAT_140e810a8 != (byte *)0x0) {
    pbVar1 = DAT_140e810a8;
  }
  FUN_14001f080(&DAT_140e81098,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e81098);
  pbVar1 = &DAT_140e810b0;
  if (DAT_140e810a8 != (byte *)0x0) {
    pbVar1 = DAT_140e810a8;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 1402428b0  FUN_1402428b0  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "Star octree: "; callers: 0, callees:
   6 */

void FUN_1402428b0(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e80cd0;
  if (DAT_140e80cc8 != (byte *)0x0) {
    pbVar1 = DAT_140e80cc8;
  }
  FUN_14001f080(&DAT_140e80cb8,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e80cb8);
  pbVar1 = &DAT_140e80cd0;
  if (DAT_140e80cc8 != (byte *)0x0) {
    pbVar1 = DAT_140e80cc8;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0xd) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 1402429d0  FUN_1402429d0  size=268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 268 bytes, 55 instrs, 3 branches; text: "CatStar octree: "; callers: 0,
   callees: 6 */

void FUN_1402429d0(void)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  pbVar1 = &DAT_140e80bd8;
  if (DAT_140e80bd0 != (byte *)0x0) {
    pbVar1 = DAT_140e80bd0;
  }
  FUN_14001f080(&DAT_140e80bc0,*pbVar1 == 0);
  FUN_14001f1c0(&DAT_140e80bc0);
  pbVar1 = &DAT_140e80bd8;
  if (DAT_140e80bd0 != (byte *)0x0) {
    pbVar1 = DAT_140e80bd0;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(ulonglong)*pbVar1 * 4] < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar2 = local_28;
    if (7 < local_10) {
      pppppuVar2 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar2,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 140242af0  FUN_140242af0  size=306 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 306 bytes, 66 instrs, 6 branches; text: "Land quadtree: "; callers: 0,
   callees: 7 */

void FUN_140242af0(void)

{
  int iVar1;
  int *piVar2;
  undefined8 *****pppppuVar3;
  int iVar4;
  undefined8 *****local_28 [2];
  undefined8 local_18;
  ulonglong local_10;
  
  iVar1 = FUN_140032670(&DAT_140e80a90);
  if (iVar1 == DAT_140e80a9c) {
    FUN_140032530(&DAT_140e80a90,DAT_140e80a98);
  }
  else {
    iVar1 = FUN_140032670(&DAT_140e80a90);
    FUN_140038ab0(&DAT_140e80a90,iVar1 + _DAT_140e80aa8);
  }
  piVar2 = &DAT_140e80ab8;
  if (DAT_140e80ab0 != (int *)0x0) {
    piVar2 = DAT_140e80ab0;
  }
  iVar1 = *piVar2;
  iVar4 = 0;
  if ((-1 < iVar1) && (iVar4 = iVar1, 1 < iVar1)) {
    iVar4 = 1;
  }
  if (0x7ffffffffffffffe - (&DAT_140eb3270)[(longlong)iVar4 * 4] < 0xf) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_28);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    pppppuVar3 = local_28;
    if (7 < local_10) {
      pppppuVar3 = local_28[0];
    }
    FUN_140018ff0(&DAT_1407f4020,pppppuVar3,local_18);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_28);
  return;
}



/* 140242c30  FUN_140242c30  size=2545 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2545 bytes, 536 instrs, 46 branches; api: FUN_14014aa00; callers: 13, callees:
   11 */

void FUN_140242c30(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  byte bVar14;
  int *piVar15;
  ulonglong uVar16;
  undefined *puVar17;
  byte bVar18;
  undefined *puVar19;
  undefined8 ****ppppuVar20;
  undefined *puVar21;
  undefined8 *puVar22;
  byte bVar23;
  longlong lVar24;
  undefined *puVar25;
  byte bVar26;
  bool bVar27;
  undefined4 uVar28;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  bVar27 = DAT_140e63ee0 != (int *)0x0;
  piVar15 = &DAT_140e63ee8;
  if (bVar27) {
    piVar15 = DAT_140e63ee0;
  }
  iVar2 = *piVar15;
  piVar15 = &DAT_140e63ee8;
  if (bVar27) {
    piVar15 = DAT_140e63ee0;
  }
  iVar3 = *piVar15;
  piVar15 = &DAT_140e63ee8;
  if (bVar27) {
    piVar15 = DAT_140e63ee0;
  }
  iVar4 = *piVar15;
  piVar15 = &DAT_140e63ee8;
  if (bVar27) {
    piVar15 = DAT_140e63ee0;
  }
  iVar5 = *piVar15;
  bVar27 = DAT_140e64010 != (int *)0x0;
  piVar15 = &DAT_140e64018;
  if (bVar27) {
    piVar15 = DAT_140e64010;
  }
  iVar6 = *piVar15;
  piVar15 = &DAT_140e64018;
  if (bVar27) {
    piVar15 = DAT_140e64010;
  }
  iVar7 = *piVar15;
  piVar15 = &DAT_140e64018;
  if (bVar27) {
    piVar15 = DAT_140e64010;
  }
  iVar8 = *piVar15;
  piVar15 = &DAT_140e64018;
  if (bVar27) {
    piVar15 = DAT_140e64010;
  }
  iVar9 = *piVar15;
  piVar15 = &DAT_140e64018;
  if (bVar27) {
    piVar15 = DAT_140e64010;
  }
  iVar10 = *piVar15;
  piVar15 = &DAT_140e64018;
  if (bVar27) {
    piVar15 = DAT_140e64010;
  }
  iVar11 = *piVar15;
  piVar15 = &DAT_140e64018;
  if (bVar27) {
    piVar15 = DAT_140e64010;
  }
  iVar12 = *piVar15;
  if ((iVar6 == 0) || (iVar7 == 1)) {
    bVar26 = 0;
  }
  else {
    bVar26 = 8;
  }
  bVar23 = 0;
  if (iVar3 == 2) {
    bVar23 = 8;
  }
  bVar18 = -(iVar2 != 0) & 8;
  *(byte *)(param_1 + 0x69918) = *(byte *)(param_1 + 0x69918) & 0xf7;
  *(byte *)(param_1 + 0x69918) = *(byte *)(param_1 + 0x69918) | bVar18;
  *(byte *)(param_1 + 0x6a1a0) = *(byte *)(param_1 + 0x6a1a0) & 0xf7;
  *(byte *)(param_1 + 0x6a1a0) = *(byte *)(param_1 + 0x6a1a0) | bVar18;
  *(byte *)(param_1 + 0x6b2b0) = *(byte *)(param_1 + 0x6b2b0) & 0xf7;
  *(byte *)(param_1 + 0x6b2b0) = *(byte *)(param_1 + 0x6b2b0) | bVar18;
  *(byte *)(param_1 + 0x65240) = *(byte *)(param_1 + 0x65240) & 0xf7;
  *(byte *)(param_1 + 0x65240) = *(byte *)(param_1 + 0x65240) | bVar23;
  if ((iVar9 == 4) || (iVar10 == 3)) {
    bVar18 = 8;
  }
  else {
    bVar18 = 0;
  }
  *(byte *)(param_1 + 0x657a0) = *(byte *)(param_1 + 0x657a0) & 0xf7;
  *(byte *)(param_1 + 0x657a0) = *(byte *)(param_1 + 0x657a0) | bVar18;
  if ((iVar3 == 2) || (iVar5 == 1)) {
    bVar18 = 8;
  }
  else {
    bVar18 = 0;
  }
  *(byte *)(param_1 + 0x654f0) = *(byte *)(param_1 + 0x654f0) & 0xf7;
  *(byte *)(param_1 + 0x654f0) = *(byte *)(param_1 + 0x654f0) | bVar18;
  bVar18 = 0;
  if (iVar5 == 1) {
    bVar18 = 8;
  }
  *(byte *)(param_1 + 0x6e348) = *(byte *)(param_1 + 0x6e348) & 0xf7;
  *(byte *)(param_1 + 0x6e348) = *(byte *)(param_1 + 0x6e348) | bVar18;
  *(byte *)(param_1 + 0x6e5f8) = *(byte *)(param_1 + 0x6e5f8) & 0xf7;
  *(byte *)(param_1 + 0x6e5f8) = *(byte *)(param_1 + 0x6e5f8) | bVar18;
  *(byte *)(param_1 + 0x65a50) = *(byte *)(param_1 + 0x65a50) & 0xf7;
  *(byte *)(param_1 + 0x65a50) = *(byte *)(param_1 + 0x65a50) | bVar26;
  *(byte *)(param_1 + 0x65d00) = *(byte *)(param_1 + 0x65d00) & 0xf7;
  *(byte *)(param_1 + 0x65d00) = *(byte *)(param_1 + 0x65d00) | bVar26;
  *(byte *)(param_1 + 0x67108) = *(byte *)(param_1 + 0x67108) & 0xf7;
  *(byte *)(param_1 + 0x67108) = *(byte *)(param_1 + 0x67108) | bVar26;
  *(byte *)(param_1 + 0x68510) = *(byte *)(param_1 + 0x68510) & 0xf7;
  *(byte *)(param_1 + 0x68510) = *(byte *)(param_1 + 0x68510) | bVar26;
  *(byte *)(param_1 + 0x6aa28) = *(byte *)(param_1 + 0x6aa28) & 0xf7;
  *(byte *)(param_1 + 0x6aa28) = *(byte *)(param_1 + 0x6aa28) | bVar23;
  bVar26 = 0;
  if (iVar11 == 6) {
    bVar26 = 8;
  }
  *(byte *)(param_1 + 0x6bb38) = *(byte *)(param_1 + 0x6bb38) & 0xf7;
  *(byte *)(param_1 + 0x6bb38) = *(byte *)(param_1 + 0x6bb38) | bVar26;
  *(byte *)(param_1 + 0x6cf40) = *(byte *)(param_1 + 0x6cf40) & 0xf7;
  *(byte *)(param_1 + 0x6cf40) = *(byte *)(param_1 + 0x6cf40) | bVar26;
  *(byte *)(param_1 + 0x62f30) = *(byte *)(param_1 + 0x62f30) & 0xfb;
  bVar26 = 4;
  bVar14 = 0;
  if (iVar2 == 0) {
    bVar14 = bVar26;
  }
  *(byte *)(param_1 + 0x62f30) = *(byte *)(param_1 + 0x62f30) | bVar14;
  *(byte *)(param_1 + 0x631e0) = *(byte *)(param_1 + 0x631e0) & 0xfb;
  bVar14 = 0;
  if (iVar3 == 2) {
    bVar14 = bVar26;
  }
  *(byte *)(param_1 + 0x631e0) = *(byte *)(param_1 + 0x631e0) | bVar14;
  *(byte *)(param_1 + 0x63490) = *(byte *)(param_1 + 0x63490) & 0xfb;
  bVar14 = 0;
  if (iVar4 == 3) {
    bVar14 = bVar26;
  }
  *(byte *)(param_1 + 0x63490) = *(byte *)(param_1 + 0x63490) | bVar14;
  *(byte *)(param_1 + 0x63740) = *(byte *)(param_1 + 0x63740) & 0xfb;
  bVar14 = 0;
  if (iVar5 == 1) {
    bVar14 = bVar26;
  }
  *(byte *)(param_1 + 0x63740) = *(byte *)(param_1 + 0x63740) | bVar14;
  *(byte *)(param_1 + 0x6f130) = *(byte *)(param_1 + 0x6f130) & 0xf7 | bVar23;
  *(byte *)(param_1 + 0x70538) = *(byte *)(param_1 + 0x70538) & 0xf7;
  *(byte *)(param_1 + 0x70538) = *(byte *)(param_1 + 0x70538) | bVar23;
  *(byte *)(param_1 + 0x71940) = *(byte *)(param_1 + 0x71940) & 0xf7;
  *(byte *)(param_1 + 0x71940) = *(byte *)(param_1 + 0x71940) | bVar23;
  *(byte *)(param_1 + 0x72d48) = *(byte *)(param_1 + 0x72d48) & 0xf7;
  *(byte *)(param_1 + 0x72d48) = *(byte *)(param_1 + 0x72d48) | bVar23;
  *(byte *)(param_1 + 0x74150) = *(byte *)(param_1 + 0x74150) & 0xf7;
  *(byte *)(param_1 + 0x74150) = *(byte *)(param_1 + 0x74150) | bVar23;
  *(byte *)(param_1 + 0x75558) = *(byte *)(param_1 + 0x75558) & 0xf7;
  *(byte *)(param_1 + 0x75558) = *(byte *)(param_1 + 0x75558) | bVar23;
  *(byte *)(param_1 + 0x76960) = *(byte *)(param_1 + 0x76960) & 0xf7;
  *(byte *)(param_1 + 0x76960) = *(byte *)(param_1 + 0x76960) | bVar23;
  *(byte *)(param_1 + 0x77d68) = *(byte *)(param_1 + 0x77d68) & 0xf7;
  *(byte *)(param_1 + 0x77d68) = *(byte *)(param_1 + 0x77d68) | bVar23;
  *(byte *)(param_1 + 0x79170) = *(byte *)(param_1 + 0x79170) & 0xf7;
  *(byte *)(param_1 + 0x79170) = *(byte *)(param_1 + 0x79170) | bVar23;
  *(byte *)(param_1 + 0x79420) = *(byte *)(param_1 + 0x79420) & 0xf7;
  *(byte *)(param_1 + 0x79420) = *(byte *)(param_1 + 0x79420) | bVar23;
  *(byte *)(param_1 + 0x796d0) = *(byte *)(param_1 + 0x796d0) & 0xf7;
  *(byte *)(param_1 + 0x796d0) = *(byte *)(param_1 + 0x796d0) | bVar23;
  *(byte *)(param_1 + 0x6e8a8) = *(byte *)(param_1 + 0x6e8a8) & 0xf7;
  *(byte *)(param_1 + 0x6e8a8) = *(byte *)(param_1 + 0x6e8a8) | bVar18;
  bVar23 = 0;
  if (iVar7 == 1) {
    bVar23 = 8;
  }
  *(byte *)(param_1 + 0x799b8) = *(byte *)(param_1 + 0x799b8) & 0xf7;
  *(byte *)(param_1 + 0x799b8) = *(byte *)(param_1 + 0x799b8) | bVar23;
  *(byte *)(param_1 + 0x79c68) = *(byte *)(param_1 + 0x79c68) & 0xf7;
  *(byte *)(param_1 + 0x79c68) = *(byte *)(param_1 + 0x79c68) | bVar23;
  *(byte *)(param_1 + 0x7a4f0) = *(byte *)(param_1 + 0x7a4f0) & 0xf7;
  *(byte *)(param_1 + 0x7a4f0) = *(byte *)(param_1 + 0x7a4f0) | bVar23;
  *(byte *)(param_1 + 0x7a7a0) = *(byte *)(param_1 + 0x7a7a0) & 0xf7;
  *(byte *)(param_1 + 0x7a7a0) = *(byte *)(param_1 + 0x7a7a0) | bVar23;
  *(byte *)(param_1 + 0x7b028) = *(byte *)(param_1 + 0x7b028) & 0xf7;
  *(byte *)(param_1 + 0x7b028) = *(byte *)(param_1 + 0x7b028) | bVar23;
  *(byte *)(param_1 + 0x7b2d8) = *(byte *)(param_1 + 0x7b2d8) & 0xf7;
  *(byte *)(param_1 + 0x7b2d8) = *(byte *)(param_1 + 0x7b2d8) | bVar23;
  *(byte *)(param_1 + 0x7b588) = *(byte *)(param_1 + 0x7b588) & 0xf7;
  *(byte *)(param_1 + 0x7b588) = *(byte *)(param_1 + 0x7b588) | bVar23;
  *(byte *)(param_1 + 0x7b838) = *(byte *)(param_1 + 0x7b838) & 0xf7;
  *(byte *)(param_1 + 0x7b838) = *(byte *)(param_1 + 0x7b838) | bVar23;
  *(byte *)(param_1 + 0x7cc40) = *(byte *)(param_1 + 0x7cc40) & 0xf7;
  *(byte *)(param_1 + 0x7cc40) = *(byte *)(param_1 + 0x7cc40) | bVar23;
  *(byte *)(param_1 + 0x7e048) = *(byte *)(param_1 + 0x7e048) & 0xf7;
  *(byte *)(param_1 + 0x7e048) = *(byte *)(param_1 + 0x7e048) | bVar23;
  *(byte *)(param_1 + 0x7f450) = *(byte *)(param_1 + 0x7f450) & 0xf7;
  *(byte *)(param_1 + 0x7f450) = *(byte *)(param_1 + 0x7f450) | bVar23;
  *(byte *)(param_1 + 0x80858) = *(byte *)(param_1 + 0x80858) & 0xf7;
  *(byte *)(param_1 + 0x80858) = *(byte *)(param_1 + 0x80858) | bVar23;
  *(byte *)(param_1 + 0x810e0) = *(byte *)(param_1 + 0x810e0) & 0xf7;
  *(byte *)(param_1 + 0x810e0) = *(byte *)(param_1 + 0x810e0) | bVar23;
  *(byte *)(param_1 + 0x639f0) = *(byte *)(param_1 + 0x639f0) & 0xfb;
  bVar23 = 0;
  if (iVar6 == 0) {
    bVar23 = bVar26;
  }
  *(byte *)(param_1 + 0x639f0) = *(byte *)(param_1 + 0x639f0) | bVar23;
  *(byte *)(param_1 + 0x63ca0) = *(byte *)(param_1 + 0x63ca0) & 0xfb;
  bVar23 = 0;
  bVar18 = 0;
  if (iVar7 == 1) {
    bVar18 = bVar26;
  }
  *(byte *)(param_1 + 0x63ca0) = *(byte *)(param_1 + 0x63ca0) | bVar18;
  *(byte *)(param_1 + 0x63f50) = *(byte *)(param_1 + 0x63f50) & 0xfb;
  bVar18 = bVar23;
  if (iVar8 == 2) {
    bVar18 = bVar26;
  }
  *(byte *)(param_1 + 0x63f50) = *(byte *)(param_1 + 0x63f50) | bVar18;
  *(byte *)(param_1 + 0x64200) = *(byte *)(param_1 + 0x64200) & 0xfb;
  bVar18 = 0;
  if (iVar10 == 3) {
    bVar18 = bVar26;
  }
  *(byte *)(param_1 + 0x64200) = *(byte *)(param_1 + 0x64200) | bVar18;
  *(byte *)(param_1 + 0x644b0) = *(byte *)(param_1 + 0x644b0) & 0xfb;
  bVar18 = bVar23;
  if (iVar9 == 4) {
    bVar18 = bVar26;
  }
  *(byte *)(param_1 + 0x644b0) = *(byte *)(param_1 + 0x644b0) | bVar18;
  *(byte *)(param_1 + 0x64760) = *(byte *)(param_1 + 0x64760) & 0xfb;
  bVar18 = bVar23;
  if (iVar11 == 6) {
    bVar18 = bVar26;
  }
  *(byte *)(param_1 + 0x64760) = *(byte *)(param_1 + 0x64760) | bVar18;
  *(byte *)(param_1 + 0x64a10) = *(byte *)(param_1 + 0x64a10) & 0xfb;
  if (iVar12 == 5) {
    bVar23 = bVar26;
  }
  *(byte *)(param_1 + 0x64a10) = *(byte *)(param_1 + 0x64a10) | bVar23;
  if ((iVar12 == 5) && (DAT_140807bac == '\0')) {
    bVar27 = true;
LAB_1402430ca:
    bVar13 = false;
  }
  else {
    bVar27 = false;
    if (DAT_140807bac == '\0') goto LAB_1402430ca;
    piVar15 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar15 = DAT_140e64010;
    }
    if (*piVar15 == DAT_140e6471c) goto LAB_1402430ca;
    piVar15 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar15 = DAT_140e64010;
    }
    if ((*piVar15 != 5) && (DAT_140e6471c != 5)) goto LAB_1402430ca;
    bVar13 = true;
  }
  plVar1 = (longlong *)(param_1 + 0x64a38);
  if (DAT_141a0b9a8 != 0) {
    *(undefined8 *)(param_1 + 0x64be0) = 0;
    FUN_1402549e0(&local_50,&DAT_141a0b998);
    FUN_14001cba0(param_1 + 0x64ca8,&local_50);
    if (7 < uStack_38) {
      if ((0xfff < uStack_38 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(*plVar1 + 0x98))(plVar1);
    *(byte *)(param_1 + 0x64c80) = *(byte *)(param_1 + 0x64c80) | 8;
    local_50 = (undefined8 ****)0x0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar24 * 2) != 0);
    uVar28 = FUN_14001f2d0(&local_50);
    puVar22 = (undefined8 *)(param_1 + 0x64ca8);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar28,0,0);
    ppppuVar20 = &local_50;
    if (7 < uStack_38) {
      ppppuVar20 = local_50;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar20);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    if (puVar22 != (undefined8 *)&DAT_140d7fd90) {
      if (7 < *(ulonglong *)(param_1 + 0x64cc0)) {
        puVar22 = (undefined8 *)*puVar22;
      }
      FUN_140018ff0(&DAT_140d7fd90,puVar22);
    }
    _DAT_140d7fd08 = 0x49742400;
    uVar28 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar28,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
    if (7 < uStack_38) {
      if ((0xfff < uStack_38 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))))
      goto LAB_14024360e;
      thunk_FUN_14014aa00();
    }
    DAT_141a0b9a8 = 0;
    puVar22 = &DAT_141a0b998;
    if (0xf < DAT_141a0b9b0) {
      puVar22 = DAT_141a0b998;
    }
    *(undefined1 *)puVar22 = 0;
    goto LAB_140243535;
  }
  if (bVar27) {
    *(undefined **)(param_1 + 0x64be0) = &DAT_1407f3de4;
    (**(code **)(*plVar1 + 0x98))(plVar1);
    *(byte *)(param_1 + 0x64c80) = *(byte *)(param_1 + 0x64c80) | 8;
    local_50 = (undefined8 ****)0x0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar24 * 2) != 0);
    uVar28 = FUN_14001f2d0(&local_50);
    FUN_140253b10(uVar28,param_1 + 0x64ca8);
    if (uStack_38 < 8) goto LAB_140243535;
    if (0xfff < uStack_38 * 2 + 2) {
      uVar16 = (longlong)local_50 + (-8 - (longlong)local_50[-1]);
joined_r0x000140243523:
      if (0x1f < uVar16) {
LAB_14024360e:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    if (!bVar13) {
      *(byte *)(param_1 + 0x64c80) = *(byte *)(param_1 + 0x64c80) & 0xf7;
      goto LAB_140243535;
    }
    *(undefined **)(param_1 + 0x64be0) = &DAT_1407f3dd4;
    (**(code **)(*plVar1 + 0x98))(plVar1);
    *(byte *)(param_1 + 0x64c80) = *(byte *)(param_1 + 0x64c80) | 8;
    local_50 = (undefined8 ****)0x0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f2a6c + lVar24 * 2) != 0);
    uVar28 = FUN_14001f2d0(&local_50);
    FUN_140253b10(uVar28,param_1 + 0x64ca8);
    if (uStack_38 < 8) goto LAB_140243535;
    if (0xfff < uStack_38 * 2 + 2) {
      uVar16 = (longlong)local_50 + (-8 - (longlong)local_50[-1]);
      goto joined_r0x000140243523;
    }
  }
  thunk_FUN_14014aa00();
LAB_140243535:
  if ((DAT_140807bac == '\0') || (iVar12 != 5)) {
    DAT_140807bab = 0;
  }
  else {
    DAT_140807bab = 1;
  }
  uVar28 = FUN_1405d24b0();
  *(undefined4 *)(param_1 + 0x17ce0) = uVar28;
  if (iVar7 == 1) {
    puVar17 = &DAT_1407f2e3c;
    puVar19 = &DAT_1407f2ef4;
    puVar21 = &DAT_1407f2ed4;
    puVar25 = &DAT_1407f2ee4;
  }
  else {
    puVar17 = &DAT_1407f2e34;
    puVar19 = &DAT_1407f2eec;
    puVar21 = &DAT_1407f2ecc;
    puVar25 = &DAT_1407f2edc;
  }
  *(undefined **)(param_1 + 0x172f0) = puVar25;
  *(undefined **)(param_1 + 0x150b0) = puVar21;
  *(undefined **)(param_1 + 0x1d7e8) = puVar19;
  *(undefined **)(param_1 + 0x14070) = puVar17;
  FUN_140232240(param_1,CONCAT71((int7)((ulonglong)puVar21 >> 8),DAT_1407fb9f4 != 0),0);
  return;
}



/* 140243630  seUberSettingsDialog::vfunction3  size=132 */

/* [analysis] engine; 132 bytes, 27 instrs, 2 branches; callers: 0, callees: 1 */

void __thiscall seUberSettingsDialog::vfunction3(seUberSettingsDialog *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x12])
            (&(this->seDialogWindow_data).offset_0x8,
             *(undefined4 *)((longlong)&this[1].seDialogWindow_data.offset_0x0 + 4),
             *(undefined4 *)&this[1].seDialogWindow_data.offset_0x8);
  if (*(char *)&this[1].seDialogWindow_data.offset_0x0 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001402436ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
              (&(this->seDialogWindow_data).offset_0x8,
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb400),
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb404));
    return;
  }
  FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1402436c0  FUN_1402436c0  size=701 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 701 bytes, 145 instrs, 12 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1402436c0(longlong *param_1)

{
  undefined8 ****ppppuVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined1 auStackY_88 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 ****local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((char)param_1[0x3436] == '\0') {
    (**(code **)(*param_1 + 0x30))();
  }
  else {
    local_38 = (undefined8 ****)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar2 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f2a7c + lVar3 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f25cc + lVar2 * 2) != 0);
    uVar4 = FUN_14001f2d0(&local_58,DAT_1407f25cc,lVar2);
    _DAT_140d80288 = &DAT_1407f27d4;
    _DAT_140d80570 = &DAT_1407f27dc;
    DAT_140d80328 = DAT_140d80328 | 8;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar4,0,0);
    ppppuVar1 = &local_38;
    if (7 < local_20) {
      ppppuVar1 = local_38;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar1,local_28);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar1 = &local_58;
    if (7 < local_40) {
      ppppuVar1 = local_58;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar1);
    _DAT_140d7fd08 = 0x49742400;
    uVar4 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar4,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = FUN_140248f30;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < local_40) {
      if (0xfff < local_40 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_20) {
      if (0xfff < local_20 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1402439d0  FUN_1402439d0  size=134 */

/* [analysis] engine; 134 bytes, 33 instrs, 2 branches; callers: 4, callees: 1 */

void FUN_1402439d0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  if (DAT_140829540 != '\0') {
    iVar2 = 0;
    lVar1 = 0;
    do {
      FUN_140243a60(param_1,iVar2,
                    (&DAT_14080d548)[(longlong)*(int *)(param_1 + 0x1a1ac) * 0x70 + lVar1]);
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 1;
    } while (iVar2 < 2);
    *(byte *)(param_1 + 0x17a5c) = *(byte *)(param_1 + 0x17a5c) & 0xfc;
    *(byte *)(param_1 + 0x17a5c) = *(byte *)(param_1 + 0x17a5c) | 4;
    *(undefined4 *)(param_1 + 0x17ab8) = *(undefined4 *)(param_1 + 0x1a1ac);
  }
  return;
}



/* 140243a60  FUN_140243a60  size=1109 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1109 bytes, 222 instrs, 19 branches; api: FUN_14014aa00; callers: 2, callees:
   7 */

void FUN_140243a60(longlong param_1,int param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  longlong local_80 [4];
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  uVar2 = DAT_140eac990;
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  lVar6 = (longlong)param_2 * 0x5c0;
  if ((param_3 < 0) || (DAT_14082af10 <= param_3)) {
    fVar10 = *(float *)(param_1 + 0x1a174) - DAT_140eaf578;
    fVar8 = *(float *)(param_1 + 0x1a178) - DAT_140eaf578;
    pbVar1 = (byte *)(lVar6 + 0x7e7c + param_1);
    *pbVar1 = *pbVar1 & 0xf9;
    pbVar1 = (byte *)(lVar6 + 0x7e7c + param_1);
    *pbVar1 = *pbVar1 | 1;
    *(undefined4 *)(lVar6 + 0x7ed8 + param_1) = uVar2;
    fVar9 = DAT_140eaf578;
    *(float *)(lVar6 + 0x7d94 + param_1) = fVar10 * 0.5;
    *(float *)(lVar6 + 0x7d98 + param_1) = fVar8 * 0.5;
    *(float *)(lVar6 + 0x7d9c + param_1) = fVar9;
    *(float *)(lVar6 + 0x7da0 + param_1) = fVar9;
    fVar8 = (float)(DAT_140eaf58c - 1U & 0x48) * _DAT_140eaf594;
    *(float *)(lVar6 + 0x7dc8 + param_1) = fVar8;
    fVar9 = (float)(int)(0x48 / (longlong)DAT_140eaf58c) * _DAT_140eaf598 + DAT_140eaf0cc * 128.0;
    *(float *)(lVar6 + 0x7dd0 + param_1) = fVar9;
    *(float *)(lVar6 + 0x7dcc + param_1) = fVar8 + _DAT_140eaf594;
    *(float *)(lVar6 + 0x7dd4 + param_1) = fVar9 + _DAT_140eaf598;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(DAT_1407f11cc + lVar7 * 2) != 0);
    FUN_140018ff0(param_1 + 0x7df8 + lVar6);
  }
  else {
    if (param_3 < DAT_14082acd0) {
      FUN_14001a730(&local_a0,DAT_14082acd8 + 0x40 + (longlong)param_3 * 0x78);
    }
    else {
      uStack_98 = 0;
      local_90 = 0;
      uStack_88 = 0xf;
      local_a0 = (undefined8 ****)0x0;
    }
    pbVar1 = (byte *)(lVar6 + 0x7e7c + param_1);
    *pbVar1 = *pbVar1 & 0xfa;
    pbVar1 = (byte *)(lVar6 + 0x7e7c + param_1);
    *pbVar1 = *pbVar1 | 2;
    *(undefined8 *)(lVar6 + 0x7ea0 + param_1) = 0;
    ppppuVar5 = (undefined8 ****)(param_1 + 0x7eb0 + lVar6);
    ppppuVar5[2] = (undefined8 ***)0x0;
    ppppuVar4 = ppppuVar5;
    if ((undefined8 ***)0xf < ppppuVar5[3]) {
      ppppuVar4 = (undefined8 ****)*ppppuVar5;
    }
    *(undefined1 *)ppppuVar4 = 0;
    *(undefined8 *)(lVar6 + 0x7ea8 + param_1) = 0xffffffffffffffff;
    *(undefined4 *)(lVar6 + 0x7ed4 + param_1) = 0x40000000;
    *(undefined4 *)(lVar6 + 0x7ed0 + param_1) = 2;
    if ((undefined8 *****)ppppuVar5 != &local_a0) {
      ppppuVar4 = &local_a0;
      if (0xf < uStack_88) {
        ppppuVar4 = local_a0;
      }
      FUN_140019160(ppppuVar5,ppppuVar4);
    }
    if (0xf < uStack_88) {
      if (0xfff < uStack_88 + 1) {
        if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = *(undefined4 *)(param_1 + 0x1a178);
    uVar3 = *(undefined4 *)(param_1 + 0x1a174);
    *(undefined8 *)(lVar6 + 0x7d94 + param_1) = 0;
    *(undefined4 *)(lVar6 + 0x7d9c + param_1) = uVar3;
    *(undefined4 *)(lVar6 + 0x7da0 + param_1) = uVar2;
    fVar9 = (float)DAT_14082af08;
    *(undefined4 *)(lVar6 + 0x7dc8 + param_1) = 0;
    *(undefined4 *)(lVar6 + 0x7dd0 + param_1) = 0;
    *(float *)(lVar6 + 0x7dcc + param_1) =
         (*(float *)(lVar6 + 0x7d60 + param_1) / fVar9) * 4.0 + 0.0;
    *(float *)(lVar6 + 0x7dd4 + param_1) =
         (*(float *)(lVar6 + 0x7d64 + param_1) / fVar9) * 4.0 + 0.0;
    pbVar1 = (byte *)(lVar6 + 0x7df0 + param_1);
    *pbVar1 = *pbVar1 & 0xfc;
    if (param_3 < DAT_14082acd0) {
      FUN_14001a730(local_80,(longlong)param_3 * 0x78 + DAT_14082acd8);
    }
    else {
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0xf;
      local_80[0] = 0;
    }
    FUN_1402549e0(&local_60,local_80);
    FUN_14001cba0(param_1 + 0x7df8 + lVar6,&local_60);
    if (7 < uStack_48) {
      if (0xfff < uStack_48 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_5e,local_60) - *(longlong *)(CONCAT62(uStack_5e,local_60) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_50 = 0;
    uStack_48 = 7;
    local_60 = 0;
    if (0xf < (ulonglong)local_80[3]) {
      if (0xfff < local_80[3] + 1U) {
        if (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140243ec0  FUN_140243ec0  size=110 */

/* [analysis] engine; 110 bytes, 28 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140243ec0(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (DAT_140829540 != '\0') {
    if ((DAT_140d87654 != 0xffffffff) &&
       (lVar1 = (longlong)*(int *)(param_1 + 0x1a1ac) * 0x70 + (longlong)param_2,
       (byte)(&DAT_14080d548)[lVar1] != DAT_140d87654)) {
      (&DAT_14080d548)[lVar1] = (char)DAT_140d87654;
      FUN_140243a60(param_1);
      *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
      *(undefined1 *)(param_1 + 0x1a1b0) = 1;
      FUN_140244430(param_1);
      return;
    }
  }
  return;
}



/* 140243f40  FUN_140243f40  size=200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 200 bytes, 42 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140243f40(longlong param_1,uint param_2)

{
  byte bVar1;
  
  if ((DAT_140829540 != '\0') && (param_2 < 2)) {
    FUN_140254040(&DAT_140d87090,&DAT_14082acd0);
    bVar1 = (&DAT_14080d548)[(longlong)*(int *)(param_1 + 0x1a1ac) * 0x70 + (longlong)(int)param_2];
    DAT_140d87654 = (uint)bVar1;
    DAT_140d8ac6c = bVar1 / DAT_140d8ac34;
    _DAT_140d8ac70 = (uint)bVar1 % DAT_140d8ac34;
    (**(code **)(DAT_140d870a0 + 0xa8))(&DAT_140d870a0);
    DAT_140850628 = &DAT_140d87090;
    FUN_140039170(&DAT_140d8ac98,param_1,FUN_140243ec0,param_2);
  }
  return;
}



/* 140244010  FUN_140244010  size=293 */

/* [analysis] engine; 293 bytes, 65 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_140244010(longlong param_1,int param_2)

{
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  undefined4 local_10;
  
  if ((DAT_140829540 != '\0') && (param_2 == 0)) {
    FUN_140253d70(&DAT_140d81b80,&DAT_14080d534 + (longlong)*(int *)(param_1 + 0x1a1ac) * 0x1c);
    if (DAT_140d87080 != (undefined8 *)0x0) {
      thunk_FUN_14014aa00(DAT_140d87080,8);
    }
    DAT_140d87080 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>
                        */
    *DAT_140d87080 =
         &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::vftable
    ;
    DAT_140d87080[1] = param_1;
    DAT_140d87080[2] = FUN_1402441c0;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
    local_18 = &seArguments<int,seNIL,seNIL>::vftable;
    local_10 = 0;
    (**(code **)*DAT_140d87080)(DAT_140d87080,&local_18);
    if (DAT_140d87078 != (undefined8 *)0x0) {
      thunk_FUN_14014aa00(DAT_140d87078,8);
    }
    DAT_140d87078 = operator_new(0x20);
    *DAT_140d87078 =
         &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::vftable
    ;
    DAT_140d87078[1] = param_1;
    DAT_140d87078[2] = FUN_1402441c0;
    local_18 = &seArguments<int,seNIL,seNIL>::vftable;
    local_10 = 0;
    (**(code **)*DAT_140d87078)(DAT_140d87078,&local_18);
  }
  return;
}



/* 140244140  FUN_140244140  size=117 */

/* [analysis] engine; 117 bytes, 23 instrs, 1 branches; callers: 3, callees: 0 */

void FUN_140244140(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  
  if (DAT_140829540 != '\0') {
    lVar13 = (longlong)*(int *)(param_1 + 0x1a1ac);
    puVar1 = &DAT_14080d534 + lVar13 * 0x1c;
    uVar10 = *puVar1;
    uVar11 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar12 = (&DAT_14080d53c)[lVar13 * 0x1c];
    uVar7 = *puVar1;
    uVar8 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar9 = (&DAT_14080d53c)[lVar13 * 0x1c];
    uVar4 = *puVar1;
    uVar5 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar6 = (&DAT_14080d53c)[lVar13 * 0x1c];
    uVar2 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar3 = (&DAT_14080d53c)[lVar13 * 0x1c];
    *(undefined4 *)(param_1 + 0x7b5c) = *puVar1;
    *(undefined4 *)(param_1 + 0x7b60) = uVar2;
    *(undefined4 *)(param_1 + 0x7b64) = uVar3;
    *(undefined4 *)(param_1 + 0x7b68) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7b6c) = uVar4;
    *(undefined4 *)(param_1 + 0x7b70) = uVar5;
    *(undefined4 *)(param_1 + 0x7b74) = uVar6;
    *(undefined4 *)(param_1 + 0x7b78) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7b7c) = uVar7;
    *(undefined4 *)(param_1 + 0x7b80) = uVar8;
    *(undefined4 *)(param_1 + 0x7b84) = uVar9;
    *(undefined4 *)(param_1 + 0x7b88) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7b8c) = uVar10;
    *(undefined4 *)(param_1 + 0x7b90) = uVar11;
    *(undefined4 *)(param_1 + 0x7b94) = uVar12;
    *(undefined4 *)(param_1 + 0x7b98) = 0x3f800000;
  }
  return;
}



/* 1402441c0  FUN_1402441c0  size=135 */

/* [analysis] engine; 135 bytes, 27 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1402441c0(longlong param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  
  if ((DAT_140829540 != '\0') && (param_2 == 0)) {
    lVar13 = (longlong)*(int *)(param_1 + 0x1a1ac);
    puVar1 = &DAT_14080d534 + lVar13 * 0x1c;
    uVar10 = *puVar1;
    uVar11 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar12 = (&DAT_14080d53c)[lVar13 * 0x1c];
    uVar7 = *puVar1;
    uVar8 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar9 = (&DAT_14080d53c)[lVar13 * 0x1c];
    uVar4 = *puVar1;
    uVar5 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar6 = (&DAT_14080d53c)[lVar13 * 0x1c];
    uVar2 = (&DAT_14080d538)[lVar13 * 0x1c];
    uVar3 = (&DAT_14080d53c)[lVar13 * 0x1c];
    *(undefined4 *)(param_1 + 0x7b5c) = *puVar1;
    *(undefined4 *)(param_1 + 0x7b60) = uVar2;
    *(undefined4 *)(param_1 + 0x7b64) = uVar3;
    *(undefined4 *)(param_1 + 0x7b68) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7b6c) = uVar4;
    *(undefined4 *)(param_1 + 0x7b70) = uVar5;
    *(undefined4 *)(param_1 + 0x7b74) = uVar6;
    *(undefined4 *)(param_1 + 0x7b78) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7b7c) = uVar7;
    *(undefined4 *)(param_1 + 0x7b80) = uVar8;
    *(undefined4 *)(param_1 + 0x7b84) = uVar9;
    *(undefined4 *)(param_1 + 0x7b88) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7b8c) = uVar10;
    *(undefined4 *)(param_1 + 0x7b90) = uVar11;
    *(undefined4 *)(param_1 + 0x7b94) = uVar12;
    *(undefined4 *)(param_1 + 0x7b98) = 0x3f800000;
    *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
    *(undefined1 *)(param_1 + 0x1a1b0) = 1;
  }
  return;
}



/* 140244250  FUN_140244250  size=316 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 316 bytes, 69 instrs, 8 branches; api: FUN_14014aa00; callers: 5, callees: 5
    */

void FUN_140244250(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (DAT_140829540 != '\0') {
    cVar1 = (**(code **)(DAT_140d870a0 + 0x18))(&DAT_140d870a0);
    if (cVar1 != '\0') {
      iVar2 = DAT_140d8ac6c * DAT_140d87eac + _DAT_140d8ac70;
      if ((-1 < iVar2) && (iVar2 < DAT_140d87ea4)) {
        DAT_140d87654 = iVar2;
        if (DAT_140d8aca0 != (longlong *)0x0) {
          (**(code **)(*DAT_140d8aca0 + 0x18))();
        }
        (**(code **)(DAT_140d870a0 + 0xb0))(&DAT_140d870a0);
      }
    }
    seColorPickerDialog::vfunction7((seColorPickerDialog *)&DAT_140d81b80);
    FUN_1402549e0(local_30,&DAT_14080d510 + (longlong)*(int *)(param_1 + 0x1a1ac) * 0xe);
    FUN_14001cba0(param_1 + 0x47d8,local_30);
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(*(longlong *)(param_1 + 0x4520) + 0x98))(param_1 + 0x4520);
  }
  return;
}



/* 1402443a0  FUN_1402443a0  size=133 */

/* [analysis] engine; 133 bytes, 38 instrs, 5 branches; callers: 0, callees: 4 */

void FUN_1402443a0(longlong param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58fc);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (DAT_140829510 + -1 < iVar1) {
    iVar1 = DAT_140829510 + -1;
  }
  if ((param_2 == '\0') && (*(int *)(param_1 + 0x1a1ac) == iVar1)) {
    return;
  }
  *(int *)(param_1 + 0x1a1ac) = iVar1;
  if (DAT_140829540 != '\0') {
    iVar1 = (&DAT_14080d530)[(longlong)iVar1 * 0x1c];
    *(int *)(param_1 + 0x4aa4) = iVar1 + 1;
    *(int *)(param_1 + 0x1a1b4) = iVar1 + 1;
  }
  FUN_140244250(param_1);
  FUN_1402439d0(param_1);
  FUN_140244140(param_1);
  FUN_1402449b0();
  return;
}



/* 140244430  FUN_140244430  size=113 */

/* [analysis] opengl-renderer; 113 bytes, 25 instrs, 3 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 2, callees: 1 */

void FUN_140244430(void)

{
  longlong lVar1;
  
  lVar1 = DAT_14080b7d8;
  if (DAT_14080b7d8 != DAT_14080b7e0) {
    do {
      if (*(int *)(lVar1 + 0x1c74) != 0) {
        glDeleteTextures(1,lVar1 + 0x1c74);
        *(undefined4 *)(lVar1 + 0x1c74) = 0;
        *(undefined1 *)(lVar1 + 0x1c9f) = 0;
      }
      FUN_1401621c0(lVar1);
      lVar1 = lVar1 + 0x1d18;
    } while (lVar1 != DAT_14080b7e0);
  }
  return;
}



/* 140244630  FUN_140244630  size=324 */

/* [analysis] engine; 324 bytes, 60 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_140244630(longlong param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  
  dVar3 = *(double *)(param_1 + 0x19128);
  uVar10 = SUB84(dVar3,0);
  fVar5 = *(float *)(param_1 + 0x17938);
  fVar8 = *(float *)(param_1 + 0x1793c);
  fVar1 = *(float *)(param_1 + 0x17940);
  fVar2 = *(float *)(param_1 + 0x17944);
  fVar4 = (float)FUN_1405ebd60(*(undefined4 *)(param_1 + 0x1a18c));
  dVar6 = (double)fVar4 + (double)param_4 * *(double *)(param_1 + 0x19138);
  if ((dVar3 <= dVar6) &&
     (uVar10 = SUB84(*(double *)(param_1 + 0x19130),0), dVar6 <= *(double *)(param_1 + 0x19130))) {
    uVar10 = SUB84(dVar6,0);
  }
  dVar3 = (double)FUN_14013f310(uVar10);
  *(byte *)(param_1 + 0x179d0) = *(byte *)(param_1 + 0x179d0) & 0xfc;
  fVar4 = (float)dVar3;
  fVar9 = 1.0 / fVar4;
  *(float *)(param_1 + 0x1a18c) = fVar4;
  fVar7 = 1.0 / *(float *)(param_1 + 0x1a190) - fVar9;
  *(float *)(param_1 + 0x1a190) = fVar4;
  fVar8 = fVar7 * ((param_3 - fVar8) / fVar2) + *(float *)(param_1 + 0x1a188);
  fVar5 = fVar7 * ((param_2 - fVar5) / fVar1) + *(float *)(param_1 + 0x1a184);
  *(float *)(param_1 + 0x1a188) = fVar8;
  *(float *)(param_1 + 0x179b0) = fVar8;
  *(float *)(param_1 + 0x1a184) = fVar5;
  *(float *)(param_1 + 0x179a8) = fVar5;
  *(float *)(param_1 + 0x179b4) = fVar9 + fVar8;
  *(float *)(param_1 + 0x179ac) = fVar9 + fVar5;
  return;
}



/* 1402449b0  FUN_1402449b0  size=1460 */

/* [analysis] engine; 1460 bytes, 285 instrs, 37 branches; callers: 4, callees: 1 */

void FUN_1402449b0(longlong param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (DAT_140829540 != '\0') {
    lVar1 = (longlong)*(int *)(param_1 + 0x1a1ac);
    FUN_1403534c0(param_1 + 0x5f28,&DAT_14080d544 + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000,
                  0);
    *(byte *)(param_1 + 0x9b28) = *(byte *)(param_1 + 0x9b28) & 0xe3;
    puVar2 = &DAT_14080d54c + lVar1 * 0x1c;
    *(undefined4 *)(param_1 + 0x9b20) = 1;
    uVar4 = 0;
    *(undefined4 **)(param_1 + 0x8978) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *puVar2;
    }
    *(byte *)(param_1 + 0x9b29) = *(byte *)(param_1 + 0x9b29) | 0x80;
    *(undefined4 *)(param_1 + 0x9b00) = uVar3;
    *(undefined4 *)(param_1 + 0x9b08) = 1;
    *(undefined4 *)(param_1 + 0x9b10) = 0x100;
    *(undefined4 *)(param_1 + 0x9b18) = 1;
    FUN_1403534c0(param_1 + 0xaf38,&DAT_14080d554 + lVar1 * 0x1c,0,0x3f800000,0x3f800000,0x3f800000,
                  1);
    puVar2 = &DAT_14080d550 + lVar1 * 0x1c;
    *(undefined4 **)(param_1 + 0x9d80) = puVar2;
    *(byte *)(param_1 + 0xaf30) = *(byte *)(param_1 + 0xaf30) & 0xe3;
    *(undefined4 *)(param_1 + 0xaf28) = 1;
    if (puVar2 != (undefined4 *)0x0) {
      uVar4 = *puVar2;
    }
    *(undefined4 *)(param_1 + 0xaf08) = uVar4;
    *(undefined4 *)(param_1 + 0xaf10) = 1;
    *(undefined4 *)(param_1 + 0xaf18) = 0x100;
    *(undefined4 *)(param_1 + 0xaf20) = 1;
    *(byte *)(param_1 + 0xaf31) = *(byte *)(param_1 + 0xaf31) | 0x80;
    FUN_1403534c0(param_1 + 0xc340,&DAT_14080d558 + lVar1 * 0x1c,0,0x3f800000,0x3f800000,0x3f800000,
                  1);
    FUN_1403534c0(param_1 + 0xd748,&DAT_14080d55c + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000,
                  0);
    FUN_1403534c0(param_1 + 0xeb50,&DAT_14080d560 + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000,
                  0);
    FUN_1403534c0(param_1 + 0xff58,&DAT_14080d564 + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000,
                  0);
    FUN_1403534c0(param_1 + 0x11360,&DAT_14080d568 + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000
                  ,0);
    FUN_1403534c0(param_1 + 0x12768,&DAT_14080d56c + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000
                  ,0);
    FUN_1403534c0(param_1 + 0x13b70,&DAT_14080d574 + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000
                  ,0);
    FUN_1403534c0(param_1 + 0x14f78,&DAT_14080d570 + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000
                  ,0);
    FUN_1403534c0(param_1 + 0x16380,&DAT_14080d578 + lVar1 * 0x1c,0,0x3f800000,0x3c23d70a,0x3f800000
                  ,0);
    return;
  }
  *(byte *)(param_1 + 0x7328) = *(byte *)(param_1 + 0x7328) & 0x8f;
  *(undefined8 *)(param_1 + 0x6178) = 0;
  if ((*(byte *)(param_1 + 0x7328) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x7300) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x7300) = 0;
  }
  *(byte *)(param_1 + 0x9b28) = *(byte *)(param_1 + 0x9b28) & 0x8f;
  *(undefined8 *)(param_1 + 0x8978) = 0;
  if ((*(byte *)(param_1 + 0x9b28) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x9b00) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x9b00) = 0;
  }
  *(byte *)(param_1 + 0xc338) = *(byte *)(param_1 + 0xc338) & 0x8f;
  *(undefined8 *)(param_1 + 0xb188) = 0;
  if ((*(byte *)(param_1 + 0xc338) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc310) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0xc310) = 0;
  }
  *(byte *)(param_1 + 0xeb48) = *(byte *)(param_1 + 0xeb48) & 0x8f;
  if ((*(byte *)(param_1 + 0xeb48) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0xeb20) = 0;
  }
  *(byte *)(param_1 + 0xff50) = *(byte *)(param_1 + 0xff50) & 0x8f;
  if ((*(byte *)(param_1 + 0xff50) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0xff28) = 0;
  }
  *(byte *)(param_1 + 0x11358) = *(byte *)(param_1 + 0x11358) & 0x8f;
  if ((*(byte *)(param_1 + 0x11358) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0x11330) = 0;
  }
  *(byte *)(param_1 + 0x12760) = *(byte *)(param_1 + 0x12760) & 0x8f;
  if ((*(byte *)(param_1 + 0x12760) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0x12738) = 0;
  }
  *(byte *)(param_1 + 0x13b68) = *(byte *)(param_1 + 0x13b68) & 0x8f;
  if ((*(byte *)(param_1 + 0x13b68) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0x13b40) = 0;
  }
  *(byte *)(param_1 + 0x14f70) = *(byte *)(param_1 + 0x14f70) & 0x8f;
  if ((*(byte *)(param_1 + 0x14f70) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0x14f48) = 0;
  }
  *(byte *)(param_1 + 91000) = *(byte *)(param_1 + 91000) & 0x8f;
  if ((*(byte *)(param_1 + 91000) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0x16350) = 0;
  }
  *(byte *)(param_1 + 0x17780) = *(byte *)(param_1 + 0x17780) & 0x8f;
  if ((*(byte *)(param_1 + 0x17780) & 0xc) != 0) {
    *(undefined8 *)(param_1 + 0x17758) = 0;
  }
  *(undefined8 *)(param_1 + 0x9d80) = 0;
  *(byte *)(param_1 + 0xaf30) = *(byte *)(param_1 + 0xaf30) & 0x8f;
  if ((*(byte *)(param_1 + 0xaf30) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xaf08) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0xaf08) = 0;
  }
  *(undefined8 *)(param_1 + 0xc590) = 0;
  *(byte *)(param_1 + 0xd740) = *(byte *)(param_1 + 0xd740) & 0x8f;
  if ((*(byte *)(param_1 + 0xd740) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xd718) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0xd718) = 0;
  }
  *(undefined8 *)(param_1 + 0xd998) = 0;
  *(byte *)(param_1 + 0xeb48) = *(byte *)(param_1 + 0xeb48) & 0x8f;
  if ((*(byte *)(param_1 + 0xeb48) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xeb20) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0xeb20) = 0;
  }
  *(undefined8 *)(param_1 + 0xeda0) = 0;
  *(byte *)(param_1 + 0xff50) = *(byte *)(param_1 + 0xff50) & 0x8f;
  if ((*(byte *)(param_1 + 0xff50) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xff28) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0xff28) = 0;
  }
  *(undefined8 *)(param_1 + 0x101a8) = 0;
  *(byte *)(param_1 + 0x11358) = *(byte *)(param_1 + 0x11358) & 0x8f;
  if ((*(byte *)(param_1 + 0x11358) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x11330) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x11330) = 0;
  }
  *(undefined8 *)(param_1 + 0x115b0) = 0;
  *(byte *)(param_1 + 0x12760) = *(byte *)(param_1 + 0x12760) & 0x8f;
  if ((*(byte *)(param_1 + 0x12760) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x12738) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x12738) = 0;
  }
  *(undefined8 *)(param_1 + 0x129b8) = 0;
  *(byte *)(param_1 + 0x13b68) = *(byte *)(param_1 + 0x13b68) & 0x8f;
  if ((*(byte *)(param_1 + 0x13b68) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x13b40) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x13b40) = 0;
  }
  *(undefined8 *)(param_1 + 0x13dc0) = 0;
  *(byte *)(param_1 + 0x14f70) = *(byte *)(param_1 + 0x14f70) & 0x8f;
  if ((*(byte *)(param_1 + 0x14f70) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x14f48) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x14f48) = 0;
  }
  *(undefined8 *)(param_1 + 0x151c8) = 0;
  *(byte *)(param_1 + 91000) = *(byte *)(param_1 + 91000) & 0x8f;
  if ((*(byte *)(param_1 + 91000) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x16350) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x16350) = 0;
  }
  *(undefined8 *)(param_1 + 0x165d0) = 0;
  *(byte *)(param_1 + 0x17780) = *(byte *)(param_1 + 0x17780) & 0x8f;
  if ((*(byte *)(param_1 + 0x17780) & 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x17758) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x17758) = 0;
  return;
}



/* 140244f70  FUN_140244f70  size=277 */

/* [analysis] engine; 277 bytes, 54 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_140244f70(longlong param_1)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = *(uint *)(param_1 + 0x3f54) >> 3 & 3;
  if (uVar1 == 1) {
    *(byte *)(param_1 + 16000) = *(byte *)(param_1 + 16000) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))(param_1 + 0x5c0);
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x78))(param_1 + 0x5c0,0,0);
    *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
    *(byte *)(param_1 + 0x179d0) = *(byte *)(param_1 + 0x179d0) & 0xfc;
    fVar2 = 1.0 / *(float *)(param_1 + 0x1a18c);
    *(undefined1 *)(param_1 + 0x1a1b0) = 1;
    *(float *)(param_1 + 0x1a190) = *(float *)(param_1 + 0x1a18c);
    *(float *)(param_1 + 0x179a8) = *(float *)(param_1 + 0x1a184);
    *(float *)(param_1 + 0x179b0) = *(float *)(param_1 + 0x1a188);
    *(float *)(param_1 + 0x179ac) = fVar2 + *(float *)(param_1 + 0x1a184);
    *(float *)(param_1 + 0x179b4) = fVar2 + *(float *)(param_1 + 0x1a188);
    FUN_140244430(param_1);
  }
  else if (uVar1 == 2) {
    *(byte *)(param_1 + 16000) = *(byte *)(param_1 + 16000) & 0xf7;
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))(param_1 + 0x5c0);
                    /* WARNING: Could not recover jumptable at 0x000140244fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x78))(param_1 + 0x5c0,0,0);
    return;
  }
  return;
}



/* 140245090  FUN_140245090  size=65 */

/* [analysis] engine; 65 bytes, 18 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140245090(longlong param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_140829518) {
    do {
      FUN_14015f390();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_140829518);
  }
  *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) & 0xfb;
  *(undefined1 *)(param_1 + 0x1a1b0) = 0;
  return;
}



/* 1402450e0  FUN_1402450e0  size=890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 890 bytes, 188 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees:
   10 */

void FUN_1402450e0(longlong param_1)

{
  undefined8 *****pppppuVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined1 auStackY_88 [32];
  undefined8 *****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined8 *****local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_140829510 == 0x400) {
    local_50 = (undefined8 *****)0x0;
    uStack_48 = 0;
    local_40 = 0;
    local_38 = 0;
    lVar2 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar3 * 2) != 0);
    FUN_14001f2d0(&local_50);
    local_30 = (undefined8 *****)0x0;
    uStack_28 = 0;
    local_20 = 0;
    local_18 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f2654 + lVar2 * 2) != 0);
    uVar4 = FUN_14001f2d0(&local_30,DAT_1407f2654,lVar2);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar4,0,0);
    pppppuVar1 = &local_50;
    if (7 < local_38) {
      pppppuVar1 = local_50;
    }
    FUN_140018ff0(&DAT_140d7f7c0,pppppuVar1,local_40);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    pppppuVar1 = &local_30;
    if (7 < local_18) {
      pppppuVar1 = local_30;
    }
    FUN_140018ff0(&DAT_140d7fd90,pppppuVar1);
    _DAT_140d7fd08 = 0x49742400;
    uVar4 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar4,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_38) {
      if (0xfff < local_38 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x1a1b1) = 1;
    FUN_1400225a0(param_1 + 0x47d8,L" NEW");
    (**(code **)(*(longlong *)(param_1 + 0x4520) + 0x98))(param_1 + 0x4520);
    FUN_1402542a0(&local_50,
                  *(longlong *)(param_1 + 0x4a98) + (longlong)*(int *)(param_1 + 0x4aa4) * 0x28);
    FUN_14001b050(param_1 + 0x1a1d8,&local_50);
    if (0xf < local_38) {
      if (0xfff < local_38 + 1) {
        if (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_140245a30(param_1);
  }
  return;
}



/* 140245470  FUN_140245470  size=86 */

/* [analysis] engine; 86 bytes, 20 instrs, 1 branches; callers: 1, callees: 3 */

void FUN_140245470(longlong param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x1a1b1) = 0;
  FUN_140244250();
  FUN_140246230(param_1);
  if (DAT_140829540 != '\0') {
    iVar1 = (&DAT_14080d530)[(longlong)*(int *)(param_1 + 0x1a1ac) * 0x1c];
    *(int *)(param_1 + 0x4aa4) = iVar1 + 1;
    *(int *)(param_1 + 0x1a1b4) = iVar1 + 1;
  }
  FUN_140245a30(param_1);
  return;
}



/* 1402454d0  FUN_1402454d0  size=1365 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1365 bytes, 317 instrs, 36 branches; api: FUN_14014aa00; callers: 0, callees:
   17 */

void FUN_1402454d0(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_e8 [32];
  undefined8 ****local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 ****local_70 [3];
  ulonglong local_58;
  undefined8 ****local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  iVar7 = 0;
  if ((*(longlong *)(param_1 + 0x1a1c8) == 0) || (*(longlong *)(param_1 + 0x1a1e8) == 0)) {
    local_90 = (undefined8 ****)0x0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0;
    lVar3 = -1;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(DAT_1407f2144 + lVar8 * 2) != 0);
    FUN_14001f2d0(&local_90);
    local_b0 = (undefined8 ****)0x0;
    uStack_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f264c + lVar3 * 2) != 0);
    uVar2 = FUN_14001f2d0(&local_b0,DAT_1407f264c,lVar3);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar2,0,0);
    ppppuVar5 = &local_90;
    if (7 < local_78) {
      ppppuVar5 = local_90;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar5,local_80);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar5 = &local_b0;
    if (7 < local_98) {
      ppppuVar5 = local_b0;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar5);
    _DAT_140d7fd08 = 0x49742400;
    uVar2 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar2,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
    if (7 < local_98) {
      if ((0xfff < local_98 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_78) {
      if ((0xfff < local_78 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x1a1ac);
    if (*(char *)(param_1 + 0x1a1b2) == '\0') {
      FUN_1402542a0(local_50);
      iVar1 = *(int *)(param_1 + 0x1a1b4);
      lVar3 = (longlong)DAT_140829510;
      if (DAT_140829510 == 0x400) {
        iVar6 = -1;
      }
      else {
        ppppuVar5 = (undefined8 ****)(&DAT_14080d510 + lVar3 * 0xe);
        if ((iVar6 < 0) || (DAT_140829510 <= iVar6)) {
          DAT_140829510 = DAT_140829510 + 1;
          FUN_1401608d0(ppppuVar5);
        }
        else {
          DAT_140829510 = DAT_140829510 + 1;
          FUN_140018b90(ppppuVar5,&DAT_14080d510 + (longlong)iVar6 * 0xe);
        }
        if ((undefined8 *****)ppppuVar5 != local_50) {
          ppppuVar4 = local_50;
          if (0xf < local_38) {
            ppppuVar4 = local_50[0];
          }
          FUN_140019160(ppppuVar5,ppppuVar4);
        }
        (&DAT_14080d530)[lVar3 * 0x1c] = iVar1 + -1;
        iVar6 = DAT_140829510 + -1;
      }
      if (0xf < local_38) {
        if ((0xfff < local_38 + 1) &&
           (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      FUN_1402542a0(local_70);
      lVar3 = (longlong)DAT_140829510;
      if (DAT_140829510 == 0x400) {
        iVar6 = -1;
      }
      else {
        ppppuVar5 = (undefined8 ****)(&DAT_14080d510 + lVar3 * 0xe);
        if ((iVar6 < 0) || (DAT_140829510 <= iVar6)) {
          DAT_140829510 = DAT_140829510 + 1;
          FUN_1401608d0(ppppuVar5);
        }
        else {
          DAT_140829510 = DAT_140829510 + 1;
          FUN_140018b90(ppppuVar5,&DAT_14080d510 + (longlong)iVar6 * 0xe);
        }
        if ((undefined8 *****)ppppuVar5 != local_70) {
          ppppuVar4 = local_70;
          if (0xf < local_58) {
            ppppuVar4 = local_70[0];
          }
          FUN_140019160(ppppuVar5,ppppuVar4);
        }
        uVar2 = FUN_140298cd0(&DAT_140829518,param_1 + 0x1a1d8);
        (&DAT_14080d530)[lVar3 * 0x1c] = uVar2;
        iVar6 = DAT_140829510 + -1;
      }
      if (0xf < local_58) {
        if ((0xfff < local_58 + 1) &&
           (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if (iVar6 != -1) {
      *(int *)(param_1 + 0x1a1ac) = iVar6;
      FUN_140245ff0(param_1);
    }
    FUN_140245470(param_1);
    iVar6 = *(int *)(param_1 + 0x58fc);
    if ((-1 < iVar6) && (iVar7 = iVar6, DAT_140829510 + -1 < iVar6)) {
      iVar7 = DAT_140829510 + -1;
    }
    *(int *)(param_1 + 0x1a1ac) = iVar7;
    if (DAT_140829540 != '\0') {
      iVar7 = (&DAT_14080d530)[(longlong)iVar7 * 0x1c];
      *(int *)(param_1 + 0x4aa4) = iVar7 + 1;
      *(int *)(param_1 + 0x1a1b4) = iVar7 + 1;
    }
    FUN_140244250(param_1);
    FUN_1402439d0(param_1);
    FUN_140244140(param_1);
    FUN_1402449b0();
    *(undefined1 *)(param_1 + 0x1a1b0) = 1;
    *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
  }
  return;
}



/* 140245a30  FUN_140245a30  size=338 */

/* [analysis] engine; 338 bytes, 62 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_140245a30(longlong param_1)

{
  byte bVar1;
  
  bVar1 = *(char *)(param_1 + 0x1a1b1) << 3;
  *(byte *)(param_1 + 0x41a8) =
       (bVar1 ^ *(byte *)(param_1 + 0x41a8)) & 8 ^ *(byte *)(param_1 + 0x41a8);
  *(byte *)(param_1 + 0x4768) =
       (bVar1 ^ *(byte *)(param_1 + 0x4768)) & 8 ^ *(byte *)(param_1 + 0x4768);
  *(byte *)(param_1 + 0x4a90) =
       (bVar1 ^ *(byte *)(param_1 + 0x4a90)) & 8 ^ *(byte *)(param_1 + 0x4a90);
  *(byte *)(param_1 + 0x5318) =
       (bVar1 ^ *(byte *)(param_1 + 0x5318)) & 8 ^ *(byte *)(param_1 + 0x5318);
  *(byte *)(param_1 + 0x5600) =
       (bVar1 ^ *(byte *)(param_1 + 0x5600)) & 8 ^ *(byte *)(param_1 + 0x5600);
  bVar1 = 0;
  if (*(char *)(param_1 + 0x1a1b1) == '\0') {
    bVar1 = 8;
  }
  *(byte *)(param_1 + 0x58e8) = *(byte *)(param_1 + 0x58e8) & 0xf7;
  *(byte *)(param_1 + 0x6170) = *(byte *)(param_1 + 0x6170) & 0xf7;
  *(byte *)(param_1 + 0x7578) = *(byte *)(param_1 + 0x7578) & 0xf7;
  *(byte *)(param_1 + 0x7b38) = *(byte *)(param_1 + 0x7b38) & 0xf7;
  *(byte *)(param_1 + 0x58e8) = *(byte *)(param_1 + 0x58e8) | bVar1;
  *(byte *)(param_1 + 0x6170) = *(byte *)(param_1 + 0x6170) | bVar1;
  *(byte *)(param_1 + 0x7578) = *(byte *)(param_1 + 0x7578) | bVar1;
  *(byte *)(param_1 + 0x7b38) = *(byte *)(param_1 + 0x7b38) | bVar1;
  *(byte *)(param_1 + 0x7df0) = *(byte *)(param_1 + 0x7df0) & 0xf7;
  *(byte *)(param_1 + 0x7df0) = *(byte *)(param_1 + 0x7df0) | bVar1;
  *(byte *)(param_1 + 0x8970) = *(byte *)(param_1 + 0x8970) & 0xf7;
  *(byte *)(param_1 + 0xb180) = *(byte *)(param_1 + 0xb180) & 0xf7;
  *(byte *)(param_1 + 0x8970) = *(byte *)(param_1 + 0x8970) | bVar1;
  *(byte *)(param_1 + 0xb180) = *(byte *)(param_1 + 0xb180) | bVar1;
  *(byte *)(param_1 + 0x83b0) = *(byte *)(param_1 + 0x83b0) & 0xf7;
  *(byte *)(param_1 + 0x83b0) = *(byte *)(param_1 + 0x83b0) | bVar1;
  *(byte *)(param_1 + 0x9d78) = *(byte *)(param_1 + 0x9d78) & 0xf7;
  *(byte *)(param_1 + 0x9d78) = *(byte *)(param_1 + 0x9d78) | bVar1;
  *(byte *)(param_1 + 0xc588) = *(byte *)(param_1 + 0xc588) & 0xf7;
  *(byte *)(param_1 + 0xc588) = *(byte *)(param_1 + 0xc588) | bVar1;
  *(byte *)(param_1 + 0x179d0) = *(byte *)(param_1 + 0x179d0) & 0xf7;
  *(byte *)(param_1 + 0x17f90) = *(byte *)(param_1 + 0x17f90) & 0xf7;
  *(byte *)(param_1 + 0x179d0) = *(byte *)(param_1 + 0x179d0) | bVar1;
  *(byte *)(param_1 + 0x17f90) = *(byte *)(param_1 + 0x17f90) | bVar1;
  return;
}



/* 140245b90  FUN_140245b90  size=1040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1040 bytes, 244 instrs, 25 branches; api: GetSaveFileNameA
   (COMDLG32.DLL), FUN_14014aa00; text: "SE planet material preset (*.pml)"; callers: 0, callees: 8
    */

void FUN_140245b90(longlong param_1)

{
  int iVar1;
  BOOL BVar2;
  LPCSTR pCVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStackY_248 [32];
  tagOFNA local_208;
  undefined8 local_168;
  undefined8 uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  CHAR local_148;
  char acStack_147 [271];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_248;
  iVar1 = *(int *)(param_1 + 0x4aa4);
  if (*(int *)(param_1 + 0x1a1b4) != iVar1) {
    *(undefined1 *)(param_1 + 0x1a1b2) = 0;
    uVar9 = DAT_140d94c88;
    lVar5 = DAT_140d94708;
    if (iVar1 == 0) {
      local_148 = '\0';
      if (0x7fffffffffffffffU - DAT_140d94708 < DAT_140d94c88) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar6 = &DAT_140d946f8;
      if (0xf < DAT_140d94710) {
        puVar6 = DAT_140d946f8;
      }
      pCVar3 = (LPCSTR)&local_168;
      uVar8 = 0xf;
      puVar7 = &DAT_140d94c78;
      if (0xf < DAT_140d94c90) {
        puVar7 = DAT_140d94c78;
      }
      uVar4 = DAT_140d94708 + DAT_140d94c88;
      local_168 = (LPCSTR)0x0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      if (0xf < uVar4) {
        uVar8 = uVar4 | 0xf;
        if (uVar8 < 0x8000000000000000) {
          if (uVar8 < 0x16) {
            uVar8 = 0x16;
          }
        }
        else {
          uVar8 = 0x7fffffffffffffff;
        }
        pCVar3 = (LPCSTR)FUN_14001ae20(uVar8 + 1);
        local_168 = pCVar3;
      }
      local_158 = uVar4;
      uStack_150 = uVar8;
      FUN_1405f3b80(pCVar3,puVar6,lVar5);
      FUN_1405f3b80(pCVar3 + lVar5,puVar7,uVar9);
      pCVar3[uVar4] = '\0';
      local_208.hwndOwner = DAT_1407fb9d0;
      local_208.lpstrInitialDir = (LPCSTR)&local_168;
      if (0xf < uStack_150) {
        local_208.lpstrInitialDir = local_168;
      }
      local_208.lpstrFilter = "SE planet material preset (*.pml)";
      local_208.lpstrDefExt = "pml";
      local_208.lStructSize = 0x88;
      local_208.lpstrCustomFilter = (LPSTR)0x0;
      local_208.nMaxCustFilter = 0;
      local_208.nFilterIndex = 1;
      local_208.nMaxFile = 0x104;
      local_208.lpstrFileTitle = (LPSTR)0x0;
      local_208.nMaxFileTitle = 0;
      local_208.lpstrTitle = (LPCSTR)0x0;
      local_208.Flags = 0x180c;
      local_208.FlagsEx = 0;
      local_208.lpstrFile = &local_148;
      BVar2 = GetSaveFileNameA(&local_208);
      if (0xf < uStack_150) {
        pCVar3 = local_168;
        if (0xfff < uStack_150 + 1) {
          pCVar3 = *(LPCSTR *)(local_168 + -8);
          if ((LPCSTR)0x1f < local_168 + (-8 - (longlong)pCVar3)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00(pCVar3);
      }
      if (BVar2 == 0) {
        puVar6 = (undefined8 *)(param_1 + 0x1a1d8);
        *(undefined8 *)(param_1 + 0x1a1e8) = 0;
        if (0xf < *(ulonglong *)(param_1 + 0x1a1f0)) {
          puVar6 = (undefined8 *)*puVar6;
        }
        *(undefined1 *)puVar6 = 0;
      }
      else {
        local_168 = (LPCSTR)0x0;
        uStack_160 = 0;
        uVar9 = 0xffffffffffffffff;
        do {
          uVar8 = uVar9;
          uVar9 = uVar8 + 1;
        } while ((&local_148)[uVar9] != '\0');
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (uVar9 < 0x10) {
          uStack_150 = 0xf;
          local_158 = uVar9;
          FUN_1405f3b80(&local_168,&local_148);
          acStack_147[uVar8 - 0x20] = '\0';
        }
        else {
          uVar4 = uVar9 | 0xf;
          uVar8 = 0x7fffffffffffffff;
          if ((uVar4 < 0x8000000000000000) && (uVar8 = uVar4, uVar4 < 0x16)) {
            uVar8 = 0x16;
          }
          lVar5 = FUN_14001ae20(uVar8 + 1);
          local_168 = (LPCSTR)lVar5;
          local_158 = uVar9;
          uStack_150 = uVar8;
          FUN_1405f3b80(lVar5,&local_148);
          *(undefined1 *)(lVar5 + uVar9) = 0;
        }
        FUN_14001b050(param_1 + 0x1a1d8,&local_168);
        if (0xf < uStack_150) {
          if (0xfff < uStack_150 + 1) {
            if (0x1f < ((longlong)local_168 - *(longlong *)((longlong)local_168 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        FUN_140246450(param_1);
        *(undefined1 *)(param_1 + 0x1a1b2) = 1;
      }
    }
    else if (0 < iVar1) {
      FUN_1402542a0(&local_168,*(longlong *)(param_1 + 0x4a98) + (longlong)iVar1 * 0x28);
      FUN_14001b050(param_1 + 0x1a1d8,&local_168);
      if (0xf < uStack_150) {
        if (0xfff < uStack_150 + 1) {
          if (0x1f < ((longlong)local_168 - *(longlong *)((longlong)local_168 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
    *(undefined4 *)(param_1 + 0x1a1b4) = *(undefined4 *)(param_1 + 0x4aa4);
  }
  return;
}



/* 140245ff0  FUN_140245ff0  size=499 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 499 bytes, 113 instrs, 13 branches; api: FUN_14014aa00; callers: 2, callees: 4
    */

void FUN_140245ff0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined1 auStackY_98 [32];
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (DAT_140829540 != '\0') {
    FUN_140353370(param_1 + 0x56a0,DAT_140829510);
    iVar5 = 0;
    if (0 < DAT_140829510) {
      lVar4 = 0;
      do {
        FUN_1402549e0(&local_60,&DAT_14080d510 + (longlong)iVar5 * 0xe);
        plVar3 = (longlong *)(*(longlong *)(param_1 + 0x58f0) + lVar4);
        if (plVar3 != &local_60) {
          if (7 < (ulonglong)plVar3[3]) {
            lVar1 = *plVar3;
            lVar2 = lVar1;
            if ((0xfff < plVar3[3] * 2 + 2U) &&
               (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) goto LAB_1402461cf;
            thunk_FUN_14014aa00(lVar2);
          }
          plVar3[2] = 0;
          plVar3[3] = 7;
          *(undefined2 *)plVar3 = 0;
          *(uint *)plVar3 = CONCAT22(local_60._2_2_,(undefined2)local_60);
          *(undefined4 *)((longlong)plVar3 + 4) = local_60._4_4_;
          *(undefined4 *)(plVar3 + 1) = uStack_58;
          *(undefined4 *)((longlong)plVar3 + 0xc) = uStack_54;
          plVar3[2] = local_50;
          plVar3[3] = uStack_48;
          local_60._0_2_ = 0;
          local_50 = 0;
          uStack_48 = 7;
        }
        if (7 < uStack_48) {
          lVar1 = CONCAT44(local_60._4_4_,CONCAT22(local_60._2_2_,(undefined2)local_60));
          if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
LAB_1402461cf:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 0x28;
      } while (iVar5 < DAT_140829510);
    }
    if (((*(longlong *)(param_1 + 0x1a1a0) == 0) || (iVar5 = *(int *)(param_1 + 0x1a1ac), iVar5 < 0)
        ) || (DAT_140829510 <= iVar5)) {
      iVar5 = -1;
    }
    *(int *)(param_1 + 0x58fc) = iVar5;
    (**(code **)(*(longlong *)(param_1 + 0x56a0) + 0x98))(param_1 + 0x56a0);
  }
  return;
}



/* 140246230  FUN_140246230  size=527 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 527 bytes, 116 instrs, 11 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

void FUN_140246230(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStackY_88 [32];
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_140353370(param_1 + 0x4848,DAT_140829518 + 1);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f28b4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)(param_1 + 0x4a98));
  iVar4 = 0;
  if (0 < DAT_140829518) {
    lVar5 = 0;
    do {
      FUN_1402549e0(&local_50,DAT_140829520 + 0x40 + (longlong)iVar4 * 0x78);
      plVar3 = (longlong *)(*(longlong *)(param_1 + 0x4a98) + 0x28 + lVar5);
      if (plVar3 != &local_50) {
        if (7 < (ulonglong)plVar3[3]) {
          lVar1 = *plVar3;
          lVar2 = lVar1;
          if ((0xfff < plVar3[3] * 2 + 2U) &&
             (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) goto LAB_14024642b;
          thunk_FUN_14014aa00(lVar2);
        }
        plVar3[2] = 0;
        plVar3[3] = 7;
        *(undefined2 *)plVar3 = 0;
        *(uint *)plVar3 = CONCAT22(local_50._2_2_,(undefined2)local_50);
        *(undefined4 *)((longlong)plVar3 + 4) = local_50._4_4_;
        *(undefined4 *)(plVar3 + 1) = uStack_48;
        *(undefined4 *)((longlong)plVar3 + 0xc) = uStack_44;
        plVar3[2] = local_40;
        plVar3[3] = uStack_38;
        local_50._0_2_ = 0;
        local_40 = 0;
        uStack_38 = 7;
      }
      if (7 < uStack_38) {
        lVar1 = CONCAT44(local_50._4_4_,CONCAT22(local_50._2_2_,(undefined2)local_50));
        if ((0xfff < uStack_38 * 2 + 2) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
LAB_14024642b:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x28;
    } while (iVar4 < DAT_140829518);
  }
  if (DAT_140829540 != '\0') {
    iVar4 = (&DAT_14080d530)[(longlong)*(int *)(param_1 + 0x1a1ac) * 0x1c];
    *(int *)(param_1 + 0x4aa4) = iVar4 + 1;
    *(int *)(param_1 + 0x1a1b4) = iVar4 + 1;
  }
  (**(code **)(*(longlong *)(param_1 + 0x4848) + 0x98))(param_1 + 0x4848);
  return;
}



/* 140246450  FUN_140246450  size=776 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 776 bytes, 178 instrs, 16 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

void FUN_140246450(longlong param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_c8 [32];
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong local_80;
  ulonglong uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  FUN_140353370(param_1 + 0x4848,DAT_140829518 + 2);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f28b4 + lVar6 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)(param_1 + 0x4a98));
  iVar5 = 0;
  if (0 < DAT_140829518) {
    lVar6 = 0;
    do {
      FUN_1402549e0(&local_90,DAT_140829520 + 0x40 + (longlong)iVar5 * 0x78);
      plVar4 = (longlong *)(*(longlong *)(param_1 + 0x4a98) + lVar6);
      if (plVar4 != &local_90) {
        if (7 < (ulonglong)plVar4[3]) {
          lVar1 = *plVar4;
          lVar3 = lVar1;
          if ((0xfff < plVar4[3] * 2 + 2U) &&
             (lVar3 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar3) - 8U)) goto LAB_140246746;
          thunk_FUN_14014aa00(lVar3);
        }
        plVar4[2] = 0;
        plVar4[3] = 7;
        *(undefined2 *)plVar4 = 0;
        *(uint *)plVar4 = CONCAT22(local_90._2_2_,(undefined2)local_90);
        *(undefined4 *)((longlong)plVar4 + 4) = local_90._4_4_;
        *(undefined4 *)(plVar4 + 1) = uStack_88;
        *(undefined4 *)((longlong)plVar4 + 0xc) = uStack_84;
        plVar4[2] = local_80;
        plVar4[3] = uStack_78;
        local_80 = 0;
        uStack_78 = 7;
        local_90._0_2_ = 0;
      }
      if (7 < uStack_78) {
        lVar1 = CONCAT44(local_90._4_4_,CONCAT22(local_90._2_2_,(undefined2)local_90));
        if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
LAB_140246746:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x28;
    } while (iVar5 < DAT_140829518);
  }
  FUN_1402549e0(local_50,param_1 + 0x1a1d8);
  puVar2 = (undefined4 *)FUN_140023f10(local_50,0);
  local_70 = *puVar2;
  uStack_6c = puVar2[1];
  uStack_68 = puVar2[2];
  uStack_64 = puVar2[3];
  local_60 = puVar2[4];
  uStack_5c = puVar2[5];
  uStack_58 = puVar2[6];
  uStack_54 = puVar2[7];
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 7;
  *(undefined2 *)puVar2 = 0;
  FUN_14001cba0(*(longlong *)(param_1 + 0x4a98) + (longlong)(DAT_140829518 + 1) * 0x28,&local_70);
  if (7 < CONCAT44(uStack_54,uStack_58)) {
    if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_6c,local_70) - *(longlong *)(CONCAT44(uStack_6c,local_70) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(int *)(param_1 + 0x4aa4) = DAT_140829518 + 1;
  (**(code **)(*(longlong *)(param_1 + 0x4848) + 0x98))(param_1 + 0x4848);
  return;
}



/* 140246770  FUN_140246770  size=138 */

/* [analysis] engine; 138 bytes, 29 instrs, 1 branches; text: "seLoader::AddUpdateTask(): Another
   update task is already requested " "Requested reloading of a planet " "Waiting completion of
   loading tasks "; callers: 0, callees: 3 */

ulonglong FUN_140246770(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  byte bVar3;
  ulonglong uVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1a1a8);
  uVar2 = *(undefined8 *)(param_1 + 0x1a198);
  if (DAT_141a08894 == 0) {
    FUN_14029dec0("Requested reloading of a planet\n");
    FUN_14029dec0("Waiting completion of loading tasks\n");
    FUN_140433880();
    bVar3 = DAT_141a08894;
    DAT_141a088a0 = uVar1;
    DAT_141a08898 = uVar2;
    DAT_141a08890 = 4;
    LOCK();
    DAT_141a08894 = 1;
    UNLOCK();
    return (ulonglong)bVar3;
  }
  uVar4 = FUN_14029dfe0("seLoader::AddUpdateTask(): Another update task is already requested\n");
  return uVar4;
}



/* 140246800  seSoilPresetEditor::vfunction4  size=39 */

/* [analysis] engine; 39 bytes, 8 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seSoilPresetEditor::vfunction4(seSoilPresetEditor *this)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(DAT_1407f28b4 + lVar1 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xc].seDialogWindow_data.field_0x590);
  return;
}



/* 140246830  seSoilPresetEditor::vfunction7  size=243 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 243 bytes, 49 instrs, 7 branches; callers: 0, callees: 1 */

void __thiscall seSoilPresetEditor::vfunction7(seSoilPresetEditor *this)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(DAT_140d870a0 + 0x18))(&DAT_140d870a0);
  if (cVar1 != '\0') {
    iVar2 = DAT_140d8ac6c * DAT_140d87eac + _DAT_140d8ac70;
    if ((-1 < iVar2) && (iVar2 < DAT_140d87ea4)) {
      DAT_140d87654 = iVar2;
      if (DAT_140d8aca0 != (longlong *)0x0) {
        (**(code **)(*DAT_140d8aca0 + 0x18))();
      }
      (**(code **)(DAT_140d870a0 + 0xb0))(&DAT_140d870a0);
    }
  }
  cVar1 = (**(code **)(DAT_140d81b90 + 0x18))(&DAT_140d81b90);
  if (cVar1 != '\0') {
    _DAT_140d87028 = DAT_140d87018;
    _DAT_140d87024 = DAT_140d87014;
    _DAT_140d87030 = DAT_140d87020;
    FUN_140249a00(&DAT_140d81b80);
    if (DAT_140d87080 != (longlong *)0x0) {
      (**(code **)(*DAT_140d87080 + 0x18))();
    }
    (**(code **)(DAT_140d81b90 + 0xb0))(&DAT_140d81b90);
  }
                    /* WARNING: Could not recover jumptable at 0x00014024691c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140246930  seSoilPresetEditor::vfunction3  size=93 */

/* [analysis] engine; 93 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seSoilPresetEditor::vfunction3(seSoilPresetEditor *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0);
                    /* WARNING: Could not recover jumptable at 0x000140246986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x12])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1402469a0  seSoilPresetEditor::deleting_destructor  size=8864 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 8864 bytes, 1733 instrs, 77 branches; api: FUN_14014aa00; resolves: Albedo;
   text: "Form" "Input" "Preset name edit" "Slope" "Color" "Detail"; callers: 0, callees: 37 */

void __thiscall seSoilPresetEditor::deleting_destructor(seSoilPresetEditor *this)

{
  ushort *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  seSoilPresetEditor *this_00;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 ****ppppuVar10;
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  undefined **ppuVar14;
  longlong *plVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStackY_288 [32];
  seIArguments_vftable *local_1e0;
  ulonglong uStack_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  longlong local_1c0 [4];
  undefined8 ****local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  ulonglong local_188;
  undefined8 ****local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  ulonglong local_168;
  undefined8 ****local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  ulonglong local_148;
  undefined8 ****local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  ulonglong local_128;
  undefined8 ****local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 ****local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined2 local_e0;
  undefined6 uStack_de;
  undefined8 local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  
  local_c0 = DAT_140759980 ^ (ulonglong)auStackY_288;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x43e10000,
             (float)DAT_140eac974,(longlong *)&DAT_1407f2614,3);
  puVar1 = &(this->seDialogWindow_data).offset_0x244;
  *puVar1 = *puVar1 & 0xffd9;
  puVar1 = &(this->seDialogWindow_data).offset_0x244;
  *puVar1 = *puVar1 | 0x19;
  pbVar2 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar2 = *pbVar2 & 0xcf;
  fVar20 = *(float *)&(this->seDialogWindow_data).field_0x1c0;
  FUN_140351980(&this[8].seDialogWindow_data.field_0x290,&(this->seDialogWindow_data).offset_0x8,
                0x41200000,0x40a00000);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[8].seDialogWindow_data.field_0x3e8,this,FUN_140246770);
  fVar20 = (fVar20 - 20.0) * 0.5 + 10.0;
  FUN_140351980(&this[9].seDialogWindow_data.field_0x588,&(this->seDialogWindow_data).offset_0x8,
                fVar20,0x40a00000);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[10].seDialogWindow_data.field_0x120,this,FUN_1402436c0);
  FUN_140351980(&this[9].seDialogWindow_data.field_0x2a0,&(this->seDialogWindow_data).offset_0x8,
                0x41200000,0x42200000);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x3f8,this,FUN_1402450e0);
  FUN_140351980(&this[8].seDialogWindow_data.field_0x578,&(this->seDialogWindow_data).offset_0x8,
                fVar20,0x42200000);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x110,this,FUN_140245090);
  puVar3 = &this[8].seDialogWindow_data.field_0x288;
  *puVar3 = *puVar3 | 2;
  this_00 = this + 1;
  local_1e0 = (seIArguments_vftable *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_14001f2d0(&local_1e0,L"Form",4);
  FUN_14035b450(this_00,&(this->seDialogWindow_data).offset_0x8,0,0x42960000);
  if (7 < local_1c8) {
    FUN_14001b830(&local_1e0,local_1e0);
  }
  this[1].seDialogWindow_data.field_0x23a = 4;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x220 = 0x19;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x518 = 0x19;
  (this->seDialogWindow_data).offset_0x278 = this_00;
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xc4 + 5.0;
  *(float *)&this[1].seDialogWindow_data.field_0xc4 = fVar19;
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0xc8 + 30.0;
  *(float *)&this[1].seDialogWindow_data.field_0xc8 = fVar20;
  *(float *)&this[1].seDialogWindow_data.field_0xd8 =
       fVar19 + *(float *)&this[1].seDialogWindow_data.field_0x1a8;
  *(float *)&this[1].seDialogWindow_data.field_0xc0 =
       (*(float *)&this[1].seDialogWindow_data.offset_0x1b0 - fVar19) - fVar20;
  DAT_14075f6d0 = 80.0;
  DAT_14075f6cc = (*(float *)&this[1].seDialogWindow_data.field_0xc0 - 80.0) - 256.0;
  DAT_14075c67f = 0;
  DAT_14080b518 = &this[10].seDialogWindow_data.field_0x2b0;
  FUN_1403612d0(DAT_14080b518,this_00,0,0);
  puVar3 = &this[10].seDialogWindow_data.field_0x4f8;
  *puVar3 = *puVar3 & 0xf7;
  puVar3 = &this[0xb].seDialogWindow_data.field_0x10;
  *puVar3 = *puVar3 | 0x10;
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[10].seDialogWindow_data.field_0x530,this,FUN_140244f70);
  DAT_14080b520 = *(undefined4 *)&this[1].seDialogWindow_data.field_0xd8;
  DAT_14080b50c = *(undefined4 *)&this[1].seDialogWindow_data.field_0xdc;
  DAT_14075f6c8 = 80.0 / *(float *)&this[1].seDialogWindow_data.field_0xc0;
  FUN_140351bb0(&this[0xb].seDialogWindow_data.field_0x18,this_00,0,0);
  FUN_140361370(&this[0xc].seDialogWindow_data.field_0x18,this_00,0x42a00000,0);
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar20 + 20.0) - fVar20) + fVar20 + *(float *)&this[1].seDialogWindow_data.field_0xdc;
  FUN_140352df0(&this[0xc].seDialogWindow_data.field_0x340,this_00,&DAT_1407f1d4c,0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc].seDialogWindow_data.field_0x490,this,FUN_140245b90);
  FUN_140246230(this);
  FUN_140353040(&this[0xe].seDialogWindow_data.field_0x48,this_00,
                *(float *)&this[1].seDialogWindow_data.field_0xc0 - 200.0,0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe].seDialogWindow_data.field_0x1a0,this,FUN_1402454d0);
  FUN_140353040(&this[0xe].seDialogWindow_data.field_0x330,this_00,
                *(float *)&this[1].seDialogWindow_data.field_0xc0 - 100.0,0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe].seDialogWindow_data.field_0x488,this,FUN_140245470);
  *(undefined4 *)&this[1].seDialogWindow_data.field_0xd8 = DAT_14080b520;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0xdc = DAT_14080b50c;
  fVar20 = DAT_14075f6d0;
  DAT_14075f6c8 = DAT_14075f6d0 / *(float *)&this[1].seDialogWindow_data.field_0xc0;
  FUN_140352df0(&this[0xf].seDialogWindow_data.field_0x58,this_00,&DAT_1407f25bc,0);
  FUN_140351f90(&this[0xf].seDialogWindow_data.field_0x58,0x3f400000,0x40700000);
  lVar12 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x1a8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(bool)___ptr64>::~seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(bool)___ptr64>
                        */
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(bool)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1402443a0;
  *(undefined8 **)&this[0xf].seDialogWindow_data.field_0x1a8 = puVar9;
                    /* inlined destructor:
                       seArguments<bool,seNIL,seNIL>::~seArguments<bool,seNIL,seNIL> */
  local_1e0 = (seIArguments_vftable *)&seArguments<bool,seNIL,seNIL>::vftable;
  uStack_1d8 = uStack_1d8 & 0xffffffffffffff00;
  (**(code **)*puVar9)(puVar9,&local_1e0);
  FUN_140245ff0(this);
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar19 + 20.0) * 0.5 - fVar19) + fVar19 + *(float *)&this[1].seDialogWindow_data.field_0xdc
  ;
  local_1e0 = (seIArguments_vftable *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_14001f2d0(&local_1e0,L"Slope",5);
  FUN_140352280(&this[0x10].seDialogWindow_data.field_0x320,this_00,&local_1e0);
  if (7 < local_1c8) {
    FUN_14001b830(&local_1e0,local_1e0);
  }
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x10].seDialogWindow_data.field_0x588,this,&LAB_1402439b0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x10].seDialogWindow_data.field_0x478,this,FUN_140244430);
  local_1e0 = (seIArguments_vftable *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_14001f2d0(&local_1e0,L"Color",5);
  FUN_140352050(&this[0x14].seDialogWindow_data.field_0x28,this_00,0,0);
  if (7 < local_1c8) {
    FUN_14001b830(&local_1e0,local_1e0);
  }
  FUN_140352210(&this[0x15].seDialogWindow_data.field_0x28,this_00,fVar20,0);
  FUN_140039170(&this[0x15].seDialogWindow_data.field_0x178,this,FUN_140244010);
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar19 + 20.0) * 0.5 - fVar19) + fVar19 +
       fVar19 + 60.0 + *(float *)&this[1].seDialogWindow_data.field_0xdc;
  *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x36c = 0x43800000;
  *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x370 = 0x43000000;
  *(float *)&this[0x48].seDialogWindow_data.field_0x368 = fVar20;
  iVar13 = 0;
  ppuVar14 = &PTR_s_Detail_140677200;
  plVar11 = (longlong *)&this[0x17].seDialogWindow_data.field_0x438;
  plVar15 = (longlong *)&this[0x15].seDialogWindow_data.field_0x430;
  do {
    local_1c0[0] = 0;
    local_1c0[1] = 0;
    local_1c0[2] = 0;
    local_1c0[3] = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while ((*ppuVar14)[lVar12] != '\0');
    FUN_14001ae90(local_1c0);
    FUN_1402549e0(&local_e0,local_1c0);
    FUN_140352050(plVar15 + -0x2a,this_00,fVar20,0);
    if (7 < local_c8) {
      if ((0xfff < local_c8 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_de,local_e0) - *(longlong *)(CONCAT62(uStack_de,local_e0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_d0 = 0;
    local_c8 = 7;
    local_e0 = 0;
    if (0xf < (ulonglong)local_1c0[3]) {
      if ((0xfff < local_1c0[3] + 1U) &&
         (0x1f < (local_1c0[0] - *(longlong *)(local_1c0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (*plVar15 != 0) {
      thunk_FUN_14014aa00(*plVar15,8);
    }
    puVar9 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::~seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>
                        */
    *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::
               vftable;
    puVar9[1] = this;
    puVar9[2] = FUN_140243f40;
    *plVar15 = (longlong)puVar9;
                    /* inlined destructor:
                       seArguments<int,seNIL,seNIL>::~seArguments<int,seNIL,seNIL> */
    local_1e0 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
    uStack_1d8 = CONCAT44(uStack_1d8._4_4_,iVar13);
    (**(code **)*puVar9)(puVar9,&local_1e0);
                    /* inlined destructor: seIArguments::~seIArguments */
    local_1e0 = &seIArguments::vftable;
    uVar5 = *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x370;
    *(float *)((longlong)plVar15 + 0x8c) = -fVar20;
    *(undefined4 *)(plVar15 + 0x12) = 0;
    *(float *)((longlong)plVar15 + 0x94) = fVar20;
    *(undefined4 *)(plVar15 + 0x13) = uVar5;
    uVar5 = *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x370;
    uVar6 = *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x36c;
    *(undefined8 *)((longlong)plVar15 + 0x9c) = 0;
    *(undefined4 *)((longlong)plVar15 + 0xa4) = uVar6;
    *(undefined4 *)(plVar15 + 0x15) = uVar5;
    fVar19 = *(float *)&this[0x48].seDialogWindow_data.field_0x370;
    fVar18 = *(float *)&this[0x48].seDialogWindow_data.field_0x36c;
    *(undefined4 *)(plVar15 + 0x1a) = 0;
    *(undefined8 *)((longlong)plVar15 + 0xd4) = 0x3f800000;
    *(float *)((longlong)plVar15 + 0xdc) = fVar19 / fVar18 + 0.0;
    *(byte *)(plVar15 + 0x1f) = *(byte *)(plVar15 + 0x1f) & 0xfc;
    *(byte *)((longlong)plVar15 + 0x184) = *(byte *)((longlong)plVar15 + 0x184) | 0x20;
    *(undefined1 *)((longlong)plVar15 + 0xee) = 0x21;
    plVar15[-0x29] = 0;
    plVar15[-0x28] = 0x3f80000000000000;
    plVar15[-0x23] = 0;
    plVar15[-0x22] = 0x3f80000000000000;
    plVar15[-0x27] = 0x3e4ccccd3e4ccccd;
    plVar15[-0x26] = 0x3f8000003e4ccccd;
    plVar15[-0x25] = 0;
    plVar15[-0x24] = 0x3f80000000000000;
    plVar15[-0x19] = 0x3f8000003f800000;
    plVar15[-0x18] = 0x3f800000;
    plVar15[-0x13] = 0x3f8000003f800000;
    plVar15[-0x12] = 0x3f800000;
    plVar15[-0x17] = 0x3f8000003f800000;
    plVar15[-0x16] = 0x3f800000;
    plVar15[-0x15] = 0x3f8000003f800000;
    plVar15[-0x14] = 0x3f800000;
    *(float *)&this[1].seDialogWindow_data.field_0xdc =
         *(float *)&this[0x48].seDialogWindow_data.field_0x370 +
         *(float *)&this[1].seDialogWindow_data.field_0xd4 +
         *(float *)&this[1].seDialogWindow_data.field_0xdc;
    FUN_140352730((longlong)this + (longlong)iVar13 * 0x1408 + 0x8728,this_00,&DAT_1407f2f0c,3);
    if (plVar11[0x22] != 0) {
      thunk_FUN_14014aa00(plVar11[0x22],8);
    }
    puVar9 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::~seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>
                        */
    *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
               vftable;
    puVar9[1] = this;
    puVar9[2] = &LAB_1402444b0;
    plVar11[0x22] = (longlong)puVar9;
    if (*plVar11 != 0) {
      thunk_FUN_14014aa00(*plVar11,8);
    }
    puVar9 = operator_new(0x18);
    *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
               vftable;
    puVar9[1] = this;
    puVar9[2] = FUN_140244430;
    *plVar11 = (longlong)puVar9;
    FUN_140352730((longlong)this + (longlong)iVar13 * 0x1408 + 0xaf38,this_00,&DAT_1407f25ac);
    if (plVar11[0x524] != 0) {
      thunk_FUN_14014aa00(plVar11[0x524],8);
    }
    puVar9 = operator_new(0x18);
    *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
               vftable;
    puVar9[1] = this;
    puVar9[2] = &LAB_1402444b0;
    plVar11[0x524] = (longlong)puVar9;
    if (plVar11[0x502] != 0) {
      thunk_FUN_14014aa00(plVar11[0x502],8);
    }
    puVar9 = operator_new(0x18);
    *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
               vftable;
    puVar9[1] = this;
    puVar9[2] = FUN_140244430;
    plVar11[0x502] = (longlong)puVar9;
    fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
    *(float *)&this[1].seDialogWindow_data.field_0xdc =
         ((fVar19 + 20.0) * 0.5 - fVar19) + fVar19 +
         *(float *)&this[1].seDialogWindow_data.field_0xdc;
    iVar13 = iVar13 + 1;
    plVar15 = plVar15 + 0xb8;
    ppuVar14 = ppuVar14 + 1;
    plVar11 = plVar11 + 0x281;
  } while (iVar13 < 2);
  local_1c0[0] = 0;
  local_1c0[1] = 0;
  local_1c0[2] = 0;
  local_1c0[3] = 0;
  FUN_14001f2d0(local_1c0,L"ModColor",8);
  FUN_140352280(&this[0x25].seDialogWindow_data.offset_0x280,this_00);
  if (7 < (ulonglong)local_1c0[3]) {
    if ((0xfff < local_1c0[3] * 2 + 2U) &&
       (0x1f < (local_1c0[0] - *(longlong *)(local_1c0[0] + -8)) - 8U)) goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x25].seDialogWindow_data.field_0x4e8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_1402444b0;
  *(undefined8 **)&this[0x25].seDialogWindow_data.field_0x4e8 = puVar9;
  lVar12 = *(longlong *)&this[0x25].seDialogWindow_data.field_0x3d8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140244430;
  *(undefined8 **)&this[0x25].seDialogWindow_data.field_0x3d8 = puVar9;
  local_1c0[0] = 0;
  local_1c0[1] = 0;
  local_1c0[2] = 0;
  local_1c0[3] = 0;
  FUN_14001f2d0(local_1c0,L"ModRough",8);
  FUN_140352280(&this[0x28].seDialogWindow_data.field_0x548,this_00);
  if (7 < (ulonglong)local_1c0[3]) {
    if ((0xfff < local_1c0[3] * 2 + 2U) &&
       (0x1f < (local_1c0[0] - *(longlong *)(local_1c0[0] + -8)) - 8U)) goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x29].seDialogWindow_data.field_0x1f0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_1402444b0;
  *(undefined8 **)&this[0x29].seDialogWindow_data.field_0x1f0 = puVar9;
  lVar12 = *(longlong *)&this[0x29].seDialogWindow_data.field_0xe0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140244430;
  *(undefined8 **)&this[0x29].seDialogWindow_data.field_0xe0 = puVar9;
  local_1c0[0] = 0;
  local_1c0[1] = 0;
  local_1c0[2] = 0;
  local_1c0[3] = 0;
  FUN_14001f2d0(local_1c0,L"ModNorm",7);
  FUN_140352280(&this[0x2c].seDialogWindow_data.offset_0x250,this_00);
  if (7 < (ulonglong)local_1c0[3]) {
    if ((0xfff < local_1c0[3] * 2 + 2U) &&
       (0x1f < (local_1c0[0] - *(longlong *)(local_1c0[0] + -8)) - 8U)) goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)&this[0x2c].seDialogWindow_data.field_0x4b8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_1402444b0;
  *(undefined8 **)&this[0x2c].seDialogWindow_data.field_0x4b8 = puVar9;
  lVar12 = *(longlong *)&this[0x2c].seDialogWindow_data.field_0x3a8;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140244430;
  *(undefined8 **)&this[0x2c].seDialogWindow_data.field_0x3a8 = puVar9;
  local_1c0[0] = 0;
  local_1c0[1] = 0;
  local_1c0[2] = 0;
  local_1c0[3] = 0;
  FUN_14001f2d0(local_1c0,L"ModHeight",9);
  FUN_140352280(&this[0x2f].seDialogWindow_data.field_0x518,this_00);
  if (7 < (ulonglong)local_1c0[3]) {
    if ((0xfff < local_1c0[3] * 2 + 2U) &&
       (0x1f < (local_1c0[0] - *(longlong *)(local_1c0[0] + -8)) - 8U)) goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x30].seDialogWindow_data.field_0x1c0,this,&LAB_1402444b0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x30].seDialogWindow_data.field_0xb0,this,FUN_140244430);
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar19 + 20.0) * 0.5 - fVar19) + fVar19 + *(float *)&this[1].seDialogWindow_data.field_0xdc
  ;
  local_1e0 = (seIArguments_vftable *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_14001f2d0(&local_1e0,L"BiasRough",9);
  FUN_140352280(&this[0x33].seDialogWindow_data.field_0x220,this_00,&local_1e0);
  if (7 < local_1c8) {
    FUN_14001b830(&local_1e0,local_1e0);
  }
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x33].seDialogWindow_data.field_0x488,this,&LAB_1402444b0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x33].seDialogWindow_data.field_0x378,this,FUN_140244430);
  local_1e0 = (seIArguments_vftable *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_14001f2d0(&local_1e0,L"ScaleRough",10);
  FUN_140352280(&this[0x36].seDialogWindow_data.field_0x4e8,this_00,&local_1e0);
  if (7 < local_1c8) {
    FUN_14001b830(&local_1e0,local_1e0);
  }
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x37].seDialogWindow_data.field_0x190,this,&LAB_1402444b0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x37].seDialogWindow_data.field_0x80,this,FUN_140244430);
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar19 + 20.0) * 0.5 - fVar19) + fVar19 + *(float *)&this[1].seDialogWindow_data.field_0xdc
  ;
  local_1e0 = (seIArguments_vftable *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_14001f2d0(&local_1e0,L"BiasHeight",10);
  FUN_140352280(&this[0x3a].seDialogWindow_data.field_0x1f0,this_00,&local_1e0);
  if (7 < local_1c8) {
    FUN_14001b830(&local_1e0,local_1e0);
  }
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3a].seDialogWindow_data.field_0x458,this,&LAB_1402444b0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3a].seDialogWindow_data.field_0x348,this,FUN_140244430);
  local_1e0 = (seIArguments_vftable *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_14001f2d0(&local_1e0,L"ScaleHeight",0xb);
  FUN_140352280(&this[0x3d].seDialogWindow_data.field_0x4b8,this_00,&local_1e0);
  if (7 < local_1c8) {
    FUN_14001b830(&local_1e0,local_1e0);
  }
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3e].seDialogWindow_data.field_0x160,this,&LAB_1402444b0);
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
  seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3e].seDialogWindow_data.field_0x50,this,FUN_140244430);
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar19 + 20.0) * 0.5 - fVar19) + fVar19 + *(float *)&this[1].seDialogWindow_data.field_0xdc
  ;
  puVar3 = &this[0x45].seDialogWindow_data.field_0x488;
  local_1a0 = (undefined8 ****)0x0;
  uStack_198 = 0;
  local_190 = 0;
  local_188 = 0;
  FUN_14001f2d0(&local_1a0,L"Shaded",6);
  if (*(longlong *)&this[0x45].seDialogWindow_data.field_0x570 == 0) {
    *(seSoilPresetEditor **)&this[0x45].seDialogWindow_data.field_0x570 = this_00;
    FUN_140362120(puVar3);
    *(float *)&this[0x46].seDialogWindow_data.field_0x78 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 0.0;
    *(float *)&this[0x46].seDialogWindow_data.field_0x7c =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x80 = 0x42c80000;
    *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x84 = 0x41a00000;
  }
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x148 = 0;
  FUN_140348f70(puVar3);
  uVar7 = *(undefined8 *)&this[0x45].seDialogWindow_data.field_0x4b0;
  uVar8 = *(undefined8 *)&this[0x45].seDialogWindow_data.field_0x4b8;
  *(undefined8 *)&this[0x45].seDialogWindow_data.field_0x4a0 = uVar7;
  *(undefined8 *)&this[0x45].seDialogWindow_data.field_0x4a8 = uVar8;
  *(undefined8 *)&this[0x45].seDialogWindow_data.field_0x490 = uVar7;
  *(undefined8 *)&this[0x45].seDialogWindow_data.field_0x498 = uVar8;
  *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x164 = DAT_140eaf56c;
  this[0x46].seDialogWindow_data.offset_0x118 = 0;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x70 = 0;
  puVar4 = &this[0x46].seDialogWindow_data.field_0x128;
  if ((undefined8 *****)puVar4 != &local_1a0) {
    ppppuVar10 = &local_1a0;
    if (7 < local_188) {
      ppppuVar10 = local_1a0;
    }
    FUN_140018ff0(puVar4,ppppuVar10,local_190);
  }
  FUN_140364300(puVar3,&local_1a0);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_188) {
    FUN_14001b830(&local_1a0,local_1a0);
  }
  puVar3 = &this[0x46].seDialogWindow_data.field_0x150;
  *puVar3 = *puVar3 | 8;
  FUN_140039170(&this[0x46].seDialogWindow_data.field_0x120,this,&LAB_140244900);
  puVar3 = &this[0x46].seDialogWindow_data.field_0x178;
  local_180 = (undefined8 ****)0x0;
  uStack_178 = 0;
  local_170 = 0;
  local_168 = 0;
  FUN_14001f2d0(&local_180,L"Albedo");
  if (this[0x46].seDialogWindow_data.offset_0x260 == 0) {
    this[0x46].seDialogWindow_data.offset_0x260 = this_00;
    FUN_140362120(puVar3);
    *(float *)&this[0x46].seDialogWindow_data.field_0x328 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 100.0;
    *(float *)&this[0x46].seDialogWindow_data.field_0x32c =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x330 = 0x42c80000;
    *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x334 = 0x41a00000;
  }
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x3f8 = 0;
  FUN_140348f70(puVar3);
  uVar7 = *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x1a0;
  uVar8 = *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x1a8;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x190 = uVar7;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x198 = uVar8;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x180 = uVar7;
  *(undefined8 *)&this[0x46].seDialogWindow_data.offset_0x188 = uVar8;
  *(undefined4 *)&this[0x46].seDialogWindow_data.field_0x414 = DAT_140eaf56c;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x3c8 = 0;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x320 = 0;
  puVar4 = &this[0x46].seDialogWindow_data.field_0x3d8;
  if ((undefined8 *****)puVar4 != &local_180) {
    ppppuVar10 = &local_180;
    if (7 < local_168) {
      ppppuVar10 = local_180;
    }
    FUN_140018ff0(puVar4,ppppuVar10);
  }
  FUN_140364300(puVar3,&local_180);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_168) {
    if ((0xfff < local_168 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)local_180[-1]))))
    goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  puVar3 = &this[0x46].seDialogWindow_data.field_0x400;
  *puVar3 = *puVar3 | 8;
  lVar12 = *(longlong *)&this[0x46].seDialogWindow_data.field_0x3d0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140244900;
  *(undefined8 **)&this[0x46].seDialogWindow_data.field_0x3d0 = puVar9;
  local_1e0 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,1);
  (**(code **)*puVar9)(puVar9,&local_1e0);
  puVar3 = &this[0x46].seDialogWindow_data.field_0x428;
  local_160 = (undefined8 ****)0x0;
  uStack_158 = 0;
  local_150 = 0;
  local_148 = 0;
  FUN_14001f2d0(&local_160,L"Roughness");
  if (*(longlong *)&this[0x46].seDialogWindow_data.field_0x510 == 0) {
    *(seSoilPresetEditor **)&this[0x46].seDialogWindow_data.field_0x510 = this_00;
    FUN_140362120(puVar3);
    *(float *)&this[0x47].seDialogWindow_data.field_0x18 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 200.0;
    *(float *)&this[0x47].seDialogWindow_data.field_0x1c =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x20 = 0x42c80000;
    *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x24 = 0x41a00000;
  }
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0xe8 = 0;
  uVar7 = *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x450;
  uVar8 = *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x458;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x440 = uVar7;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x448 = uVar8;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x430 = uVar7;
  *(undefined8 *)&this[0x46].seDialogWindow_data.field_0x438 = uVar8;
  *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x104 = DAT_140eaf56c;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0xb8 = 0;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x10 = 0;
  puVar4 = &this[0x47].seDialogWindow_data.field_0xc8;
  if ((undefined8 *****)puVar4 != &local_160) {
    ppppuVar10 = &local_160;
    if (7 < local_148) {
      ppppuVar10 = local_160;
    }
    FUN_140018ff0(puVar4,ppppuVar10);
  }
  FUN_140364300(puVar3,&local_160);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_148) {
    if ((0xfff < local_148 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1]))))
    goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  puVar3 = &this[0x47].seDialogWindow_data.field_0xf0;
  *puVar3 = *puVar3 | 8;
  lVar12 = *(longlong *)&this[0x47].seDialogWindow_data.field_0xc0;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140244900;
  *(undefined8 **)&this[0x47].seDialogWindow_data.field_0xc0 = puVar9;
  local_1e0 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,2);
  (**(code **)*puVar9)(puVar9,&local_1e0);
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       *(float *)&this[1].seDialogWindow_data.field_0xd4 + 20.0 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  puVar9 = &this[0x47].seDialogWindow_data.offset_0x118;
  local_140 = (undefined8 ****)0x0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = 0;
  FUN_14001f2d0(&local_140,L"Normals");
  if (*(longlong *)&this[0x47].seDialogWindow_data.field_0x200 == 0) {
    *(seSoilPresetEditor **)&this[0x47].seDialogWindow_data.field_0x200 = this_00;
    FUN_140362120(puVar9);
    *(float *)&this[0x47].seDialogWindow_data.field_0x2c8 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 0.0;
    *(float *)&this[0x47].seDialogWindow_data.field_0x2cc =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x2d0 = 0x42c80000;
    *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x2d4 = 0x41a00000;
  }
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x398 = 0;
  uVar7 = *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x140;
  uVar8 = *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x148;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x130 = uVar7;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x138 = uVar8;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x120 = uVar7;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x128 = uVar8;
  *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x3b4 = DAT_140eaf56c;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x368 = 0;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x2c0 = 0;
  puVar3 = &this[0x47].seDialogWindow_data.field_0x378;
  if ((undefined8 *****)puVar3 != &local_140) {
    ppppuVar10 = &local_140;
    if (7 < local_128) {
      ppppuVar10 = local_140;
    }
    FUN_140018ff0(puVar3,ppppuVar10);
  }
  FUN_140364300(puVar9,&local_140);
  (**(code **)(*puVar9 + 0x98))(puVar9);
  if (7 < local_128) {
    if ((0xfff < local_128 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1]))))
    goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  puVar3 = &this[0x47].seDialogWindow_data.field_0x3a0;
  *puVar3 = *puVar3 | 8;
  lVar12 = *(longlong *)&this[0x47].seDialogWindow_data.field_0x370;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140244900;
  *(undefined8 **)&this[0x47].seDialogWindow_data.field_0x370 = puVar9;
  local_1e0 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,3);
  (**(code **)*puVar9)(puVar9,&local_1e0);
  puVar3 = &this[0x47].seDialogWindow_data.field_0x3c8;
  local_120 = (undefined8 ****)0x0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0;
  FUN_14001f2d0(&local_120,&DAT_14068d378);
  if (*(longlong *)&this[0x47].seDialogWindow_data.field_0x4b0 == 0) {
    *(seSoilPresetEditor **)&this[0x47].seDialogWindow_data.field_0x4b0 = this_00;
    FUN_140362120(puVar3);
    *(float *)&this[0x47].seDialogWindow_data.field_0x578 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 100.0;
    *(float *)&this[0x47].seDialogWindow_data.field_0x57c =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x580 = 0x42c80000;
    *(undefined4 *)&this[0x47].seDialogWindow_data.field_0x584 = 0x41a00000;
  }
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0x88 = 0;
  uVar7 = *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x3f0;
  uVar8 = *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x3f8;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x3e0 = uVar7;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x3e8 = uVar8;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x3d0 = uVar7;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x3d8 = uVar8;
  *(undefined4 *)&this[0x48].seDialogWindow_data.field_0xa4 = DAT_140eaf56c;
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0x58 = 0;
  *(undefined8 *)&this[0x47].seDialogWindow_data.field_0x570 = 0;
  puVar4 = &this[0x48].seDialogWindow_data.field_0x68;
  if ((undefined8 *****)puVar4 != &local_120) {
    ppppuVar10 = &local_120;
    if (7 < local_108) {
      ppppuVar10 = local_120;
    }
    FUN_140018ff0(puVar4,ppppuVar10);
  }
  FUN_140364300(puVar3,&local_120);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_108) {
    if ((0xfff < local_108 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1]))))
    goto LAB_140248c04;
    thunk_FUN_14014aa00();
  }
  puVar3 = &this[0x48].seDialogWindow_data.field_0x90;
  *puVar3 = *puVar3 | 8;
  lVar12 = *(longlong *)&this[0x48].seDialogWindow_data.field_0x60;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140244900;
  *(undefined8 **)&this[0x48].seDialogWindow_data.field_0x60 = puVar9;
  local_1e0 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,4);
  (**(code **)*puVar9)(puVar9,&local_1e0);
  puVar3 = &this[0x48].seDialogWindow_data.field_0xb8;
  local_100 = (undefined8 ****)0x0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  FUN_14001f2d0(&local_100,L"Height");
  if (*(longlong *)&this[0x48].seDialogWindow_data.field_0x1a0 == 0) {
    *(seSoilPresetEditor **)&this[0x48].seDialogWindow_data.field_0x1a0 = this_00;
    FUN_140362120(puVar3);
    *(float *)&this[0x48].seDialogWindow_data.offset_0x268 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 200.0;
    *(float *)((longlong)&this[0x48].seDialogWindow_data.offset_0x268 + 4) =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)&this[0x48].seDialogWindow_data.offset_0x270 = 0x42c80000;
    *(undefined4 *)((longlong)&this[0x48].seDialogWindow_data.offset_0x270 + 4) = 0x41a00000;
  }
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0x338 = 0;
  uVar7 = *(undefined8 *)&this[0x48].seDialogWindow_data.field_0xe0;
  uVar8 = *(undefined8 *)&this[0x48].seDialogWindow_data.field_0xe8;
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0xd0 = uVar7;
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0xd8 = uVar8;
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0xc0 = uVar7;
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0xc8 = uVar8;
  *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x354 = DAT_140eaf56c;
  *(undefined8 *)&this[0x48].seDialogWindow_data.field_0x308 = 0;
  this[0x48].seDialogWindow_data.offset_0x260 = 0;
  puVar4 = &this[0x48].seDialogWindow_data.field_0x318;
  if ((undefined8 *****)puVar4 != &local_100) {
    ppppuVar10 = &local_100;
    if (7 < local_e8) {
      ppppuVar10 = local_100;
    }
    FUN_140018ff0(puVar4,ppppuVar10);
  }
  FUN_140364300(puVar3,&local_100);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_e8) {
    if ((0xfff < local_e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1])))) {
LAB_140248c04:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  puVar3 = &this[0x48].seDialogWindow_data.field_0x340;
  *puVar3 = *puVar3 | 8;
  lVar12 = *(longlong *)&this[0x48].seDialogWindow_data.field_0x310;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x20);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140244900;
  *(undefined8 **)&this[0x48].seDialogWindow_data.field_0x310 = puVar9;
  local_1e0 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
  uStack_1d8 = CONCAT44(uStack_1d8._4_4_,5);
  (**(code **)*puVar9)(puVar9,&local_1e0);
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar19 + 20.0) - fVar19) + fVar19 + *(float *)&this[1].seDialogWindow_data.field_0xdc;
  FUN_140351bb0(&this[0x41].seDialogWindow_data.field_0x1c0,this_00,fVar20,0);
  uVar5 = *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x36c;
  *(float *)&this[0x41].seDialogWindow_data.field_0x39c = -fVar20;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x3a0 = 0;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3a4 = fVar20;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x3a8 = uVar5;
  uVar5 = *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x36c;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x3ac = 0;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x3b4 = uVar5;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x3b8 = uVar5;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3e0 = DAT_1407ec6d0;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3e8 = DAT_1407ec6d4;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3e4 = DAT_1407ec6d8 + DAT_1407ec6d0;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3ec = DAT_1407ec6dc + DAT_1407ec6d4;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x408;
  *puVar3 = *puVar3 & 0xfc;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x494;
  *puVar3 = *puVar3 & 0xfc;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x494;
  *puVar3 = *puVar3 | 4;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x4f0 = 0xffffffff;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x494;
  *puVar3 = *puVar3 | 0x20;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x495;
  *puVar3 = *puVar3 & 0xfe;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x409;
  *puVar3 = *puVar3 | 0x20;
  this[0x41].seDialogWindow_data.field_0x3fe = 0x21;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x1c8 = 0;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x1d0 = 0x3f80000000000000;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x1f8 = 0;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x200 = 0x3f80000000000000;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x1d8 = 0x3e4ccccd3e4ccccd;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x1e0 = 0x3f8000003e4ccccd;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x1e8 = 0;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x1f0 = 0x3f80000000000000;
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x248 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x41].seDialogWindow_data.offset_0x250 = 0x3f800000;
  this[0x41].seDialogWindow_data.offset_0x278 = 0x3f8000003f800000;
  this[0x41].seDialogWindow_data.offset_0x280 = 0x3f800000;
  *(undefined8 *)&this[0x41].seDialogWindow_data.offset_0x258 = 0x3f8000003f800000;
  this[0x41].seDialogWindow_data.offset_0x260 = 0x3f800000;
  this[0x41].seDialogWindow_data.offset_0x268 = 0x3f8000003f800000;
  this[0x41].seDialogWindow_data.offset_0x270 = 0x3f800000;
  lVar12 = *(longlong *)&this[0x41].seDialogWindow_data.field_0x300;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x28);
                    /* inlined destructor:
                       seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>::~seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>
                        */
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64>
             ::vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140244780;
  *(undefined8 **)&this[0x41].seDialogWindow_data.field_0x300 = puVar9;
                    /* inlined destructor: seArguments<int,int,int>::~seArguments<int,int,int> */
  local_1e0 = (seIArguments_vftable *)&seArguments<int,int,int>::vftable;
  uStack_1d8 = 0;
  local_1d0 = local_1d0 & 0xffffffff00000000;
  (**(code **)*puVar9)(puVar9,&local_1e0);
  lVar12 = *(longlong *)&this[0x41].seDialogWindow_data.field_0x308;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x28);
                    /* inlined destructor:
                       seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>::~seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>
                        */
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64>
             ::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140244630;
  *(undefined8 **)&this[0x41].seDialogWindow_data.field_0x308 = puVar9;
                    /* inlined destructor:
                       seArguments<float,float,float>::~seArguments<float,float,float> */
  local_1e0 = (seIArguments_vftable *)&seArguments<float,float,float>::vftable;
  uStack_1d8 = 0;
  local_1d0 = local_1d0 & 0xffffffff00000000;
  (**(code **)*puVar9)(puVar9,&local_1e0);
  puVar3 = &this[0x41].seDialogWindow_data.field_0x404;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffff5555;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x404;
  *(uint *)puVar3 = *(uint *)puVar3 | 0x5555;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       *(float *)&this[0x48].seDialogWindow_data.field_0x36c +
       *(float *)&this[1].seDialogWindow_data.field_0xd4 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  puVar3 = &this[0x42].seDialogWindow_data.field_0x1c0;
  FUN_14034fa30(puVar3,this_00,&DAT_1407f2d64);
  *(undefined8 *)&this[0x45].seDialogWindow_data.field_0x448 = 0x4000000000000000;
  dVar17 = (double)FUN_14014e5e0(0x4000000000000000);
  *(double *)&this[0x45].seDialogWindow_data.field_0x450 = 1.0 / dVar17;
  puVar4 = &this[0x45].seDialogWindow_data.field_0x481;
  *puVar4 = *puVar4 | 0x20;
  FUN_1403534c0(puVar3,&this[0x48].seDialogWindow_data.field_0x384,0x3f800000,0x43800000);
  lVar12 = *(longlong *)&this[0x42].seDialogWindow_data.field_0x428;
  if (lVar12 != 0) {
    thunk_FUN_14014aa00(lVar12,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_1402445a0;
  *(undefined8 **)&this[0x42].seDialogWindow_data.field_0x428 = puVar9;
  this[0x44].seDialogWindow_data.field_0xbe = 0x21;
  this[0x45].seDialogWindow_data.field_0xbe = 0x21;
  fVar20 = *(float *)&this[0x48].seDialogWindow_data.field_0x380;
  fVar19 = *(float *)&this[0x48].seDialogWindow_data.field_0x37c;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3e0 = fVar19;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3e8 = fVar20;
  fVar18 = 1.0 / *(float *)&this[0x48].seDialogWindow_data.field_0x384;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3e4 = fVar18 + fVar19;
  *(float *)&this[0x41].seDialogWindow_data.field_0x3ec = fVar18 + fVar20;
  puVar3 = &this[0x41].seDialogWindow_data.field_0x408;
  *puVar3 = *puVar3 & 0xfc;
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0xdc;
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0x1ac;
  fVar16 = *(float *)&this[1].seDialogWindow_data.offset_0x1b0 + 1.0;
  fVar18 = *(float *)&this[8].seDialogWindow_data.offset_0x244;
  if (fVar16 <= fVar18) {
    fVar16 = fVar18;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x23c = fVar16;
  fVar19 = (fVar20 - fVar19) + 1.0;
  fVar20 = *(float *)&this[8].seDialogWindow_data.field_0x248;
  if (fVar19 <= fVar20) {
    fVar19 = fVar20;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x240 = fVar19;
  FUN_140355390(this_00);
  (*this_00->vftablePtr[1].vfunction4)(this_00);
  (*this_00->vftablePtr->vfunction16)(this_00);
  puVar3 = &this[0x46].seDialogWindow_data.field_0x150;
  *puVar3 = *puVar3 | 4;
  puVar3 = &this[0x46].seDialogWindow_data.field_0x400;
  *puVar3 = *puVar3 & 0xfb;
  puVar3 = &this[0x47].seDialogWindow_data.field_0xf0;
  *puVar3 = *puVar3 & 0xfb;
  puVar3 = &this[0x47].seDialogWindow_data.field_0x3a0;
  *puVar3 = *puVar3 & 0xfb;
  puVar3 = &this[0x48].seDialogWindow_data.field_0x90;
  *puVar3 = *puVar3 & 0xfb;
  puVar3 = &this[0x48].seDialogWindow_data.field_0x340;
  *puVar3 = *puVar3 & 0xfb;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x4ac = 0;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x4a0 =
       *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x374;
  *(undefined4 *)&this[0x41].seDialogWindow_data.field_0x4a4 =
       *(undefined4 *)&this[0x48].seDialogWindow_data.field_0x378;
  FUN_140245a30(this);
  return;
}



/* 140248c50  seSoilPresetEditor::seSoilPresetEditor  size=727 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 727 bytes, 145 instrs, 0 branches; callers: 1, callees: 10 */

seSoilPresetEditor * __thiscall seSoilPresetEditor::seSoilPresetEditor(void)

{
  seDialog::seDialog((seDialog *)&DAT_140d53440);
  _DAT_140d53440 = &vftable;
  seForm::seForm((seForm *)&DAT_140d53a00);
  seButton::seButton((seButton *)&DAT_140d564d8);
  seButton::seButton((seButton *)&DAT_140d567c0);
  seButton::seButton((seButton *)&DAT_140d56aa8);
  seButton::seButton((seButton *)&DAT_140d56d90);
  seInput::seInput((seInput *)&DAT_140d57078);
  seLabel::seLabel((seLabel *)&DAT_140d573a0);
  seInput::seInput((seInput *)&DAT_140d57960);
  seListBox::seListBox((seListBox *)&DAT_140d57c88);
  seButton::seButton((seButton *)&DAT_140d58510);
  seButton::seButton((seButton *)&DAT_140d587f8);
  seListBox::seListBox((seListBox *)&DAT_140d58ae0);
  seSlider::seSlider((seSlider *)&DAT_140d59368);
  seLabel::seLabel((seLabel *)&DAT_140d5a770);
  seColorBar::seColorBar((seColorBar *)&DAT_140d5ad30);
  _eh_vector_constructor_iterator_(&DAT_140d5afe8,0x5c0,2,seLabel::seLabel,seLabel::~seLabel);
  _eh_vector_constructor_iterator_(&DAT_140d5bb68,0x1408,2,seSlider::seSlider,seSlider::~seSlider);
  _eh_vector_constructor_iterator_(&DAT_140d5e378,0x1408,2,seSlider::seSlider,seSlider::~seSlider);
  seSlider::seSlider((seSlider *)&DAT_140d60b88);
  seSlider::seSlider((seSlider *)&DAT_140d61f90);
  seSlider::seSlider((seSlider *)&DAT_140d63398);
  seSlider::seSlider((seSlider *)&DAT_140d647a0);
  seSlider::seSlider((seSlider *)&DAT_140d65ba8);
  seSlider::seSlider((seSlider *)&DAT_140d66fb0);
  seSlider::seSlider((seSlider *)&DAT_140d683b8);
  seSlider::seSlider((seSlider *)&DAT_140d697c0);
  seLabel::seLabel((seLabel *)&DAT_140d6abc8);
  seSlider::seSlider((seSlider *)&DAT_140d6b188);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d6c590);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d6c840);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d6caf0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d6cda0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d6d050);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140d6d300);
  uRam0000000140d6d600 = 0;
  _DAT_140d6d608 = 0;
  _DAT_140d6d610 = 7;
  _DAT_140d6d5f8 = 0;
  uRam0000000140d6d620 = 0;
  _DAT_140d6d628 = 0;
  _DAT_140d6d630 = 0xf;
  _DAT_140d6d618 = 0;
  DAT_140d6d5e0 = 0;
  _DAT_140d6d5e8 = 0xffffffff;
  DAT_140d6d5ec = 0;
  _DAT_140d6d5f4 = 0xffffffff;
  _DAT_140d6d5f0 = 0;
  DAT_140d6d5f2 = 0;
  _DAT_140d6d5bc = 0;
  _DAT_140d6d5c0 = 0;
  uRam0000000140d6d5c8 = 0x4180000000000000;
  _DAT_140d6d5d0 = 0x41800000;
  return (seSoilPresetEditor *)&DAT_140d53440;
}



/* 140248f30  FUN_140248f30  size=238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 238 bytes, 46 instrs, 7 branches; callers: 0, callees: 1 */

void FUN_140248f30(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(DAT_140d870a0 + 0x18))(&DAT_140d870a0);
  if (cVar1 != '\0') {
    iVar2 = DAT_140d8ac6c * DAT_140d87eac + _DAT_140d8ac70;
    if ((-1 < iVar2) && (iVar2 < DAT_140d87ea4)) {
      DAT_140d87654 = iVar2;
      if (DAT_140d8aca0 != (longlong *)0x0) {
        (**(code **)(*DAT_140d8aca0 + 0x18))();
      }
      (**(code **)(DAT_140d870a0 + 0xb0))(&DAT_140d870a0);
    }
  }
  cVar1 = (**(code **)(DAT_140d81b90 + 0x18))(&DAT_140d81b90);
  if (cVar1 != '\0') {
    _DAT_140d87028 = DAT_140d87018;
    _DAT_140d87024 = DAT_140d87014;
    _DAT_140d87030 = DAT_140d87020;
    FUN_140249a00(&DAT_140d81b80);
    if (DAT_140d87080 != (longlong *)0x0) {
      (**(code **)(*DAT_140d87080 + 0x18))();
    }
    (**(code **)(DAT_140d81b90 + 0xb0))(&DAT_140d81b90);
  }
                    /* WARNING: Could not recover jumptable at 0x000140249017. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140d53450 + 0xb0))(&DAT_140d53450);
  return;
}



/* 140249030  FUN_140249030  size=227 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 227 bytes, 46 instrs, 4 branches; callers: 0, callees: 4 */

void FUN_140249030(undefined8 param_1,longlong param_2,int param_3,int param_4)

{
  DAT_140d6d5e0 = (longlong)param_3 * 0x37a0 + *(longlong *)(param_2 + 0xe0);
  _DAT_140d6d5d8 = param_2;
  _DAT_140d6d5e8 = param_3;
  DAT_140d6d5ec = param_4;
  FUN_140244250(&DAT_140d53440);
  FUN_140244140(&DAT_140d53440);
  FUN_1402439d0();
  FUN_1402449b0(&DAT_140d53440);
  if (((DAT_140d6d5e0 == 0) || (DAT_140d6d5ec < 0)) ||
     (_DAT_140d58d3c = DAT_140d6d5ec, DAT_140829510 <= DAT_140d6d5ec)) {
    _DAT_140d58d3c = -1;
  }
  if (DAT_140829540 != '\0') {
    _DAT_140d57ee4 = (&DAT_14080d530)[(longlong)DAT_140d6d5ec * 0x1c] + 1;
    _DAT_140d6d5f4 = _DAT_140d57ee4;
  }
  DAT_140d56a08 = DAT_140d56a08 ^ (DAT_140d6d5f0 << 2 ^ DAT_140d56a08) & 4;
  (**(code **)(DAT_140d53450 + 0xa8))(&DAT_140d53450);
  DAT_140850628 = &DAT_140d53440;
  return;
}



/* 140249120  FUN_140249120  size=57 */

/* [analysis] engine; 57 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_140249120(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x5c4) = 0xffffffff;
  if (*(longlong **)(param_1 + 0x3c10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3c10) + 0x18))();
  }
                    /* WARNING: Could not recover jumptable at 0x000140249152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
  return;
}



/* 1402491b0  FUN_1402491b0  size=1055 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1055 bytes, 245 instrs, 25 branches; api: FUN_14014aa00; callers: 0, callees:
   8 */

void FUN_1402491b0(longlong param_1,int param_2,int param_3)

{
  undefined8 *****pppppuVar1;
  int iVar2;
  undefined8 *****pppppuVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 auStackY_d8 [32];
  undefined8 *****local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 *****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  ulonglong local_60 [7];
  
  local_60[4] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  iVar5 = param_2 * *(int *)(param_1 + 0xe1c) + param_3;
  if ((-1 < iVar5) && (iVar5 < *(int *)(param_1 + 0xe14))) {
    iVar2 = FUN_140353890(param_1 + 0x3910,param_3,param_2);
    if ((iVar2 != -1) &&
       (lVar4 = *(longlong *)(param_1 + 0x3b60) + (longlong)iVar2 * 0x5d8, lVar4 != 0)) {
      if (iVar5 < **(int **)(param_1 + 0xb98)) {
        FUN_14001a730(&local_a0,
                      (longlong)iVar5 * 0x78 + *(longlong *)(*(int **)(param_1 + 0xb98) + 2));
      }
      else {
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0xf;
        local_a0 = (undefined8 *****)0x0;
      }
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0xf;
      local_80 = (undefined8 *****)0x0;
      local_60[1] = 0;
      local_60[2] = 4;
      local_60[3] = 0xf;
      local_60[0] = 0x4c4f435f;
      FUN_140435670(&local_a0,local_60);
      if (0xf < local_60[3]) {
        if (0xfff < local_60[3] + 1) {
          if (0x1f < (local_60[0] - *(longlong *)(local_60[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_60[2] = 0;
      local_60[3] = 0xf;
      local_60[0] = local_60[0] & 0xffffffffffffff00;
      if (0xf < uStack_68) {
        if (0xfff < uStack_68 + 1) {
          if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      *(byte *)(lVar4 + 0x24a) = *(byte *)(lVar4 + 0x24a) | 1;
      FUN_1402549e0(&local_80,&local_a0);
      FUN_140353650(lVar4,&local_80);
      if (7 < uStack_68) {
        if (0xfff < uStack_68 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      if (iVar5 < **(int **)(param_1 + 0xb98)) {
        FUN_14001a730(&local_80,
                      (longlong)iVar5 * 0x78 + *(longlong *)(*(int **)(param_1 + 0xb98) + 2) + 0x40)
        ;
        uVar6 = local_70;
        uVar7 = uStack_68;
      }
      else {
        uStack_78 = 0;
        uVar6 = 0;
        uVar7 = 0xf;
        local_80 = (undefined8 *****)0x0;
      }
      if (0xf < uStack_88) {
        if (0xfff < uStack_88 + 1) {
          if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_a0 = local_80;
      uStack_98 = uStack_78;
      *(byte *)(lVar4 + 0x2d4) = *(byte *)(lVar4 + 0x2d4) & 0xfa;
      *(byte *)(lVar4 + 0x2d4) = *(byte *)(lVar4 + 0x2d4) | 2;
      *(undefined8 *)(lVar4 + 0x2f8) = 0;
      pppppuVar1 = (undefined8 *****)(lVar4 + 0x308);
      *(undefined8 *)(lVar4 + 0x318) = 0;
      pppppuVar3 = pppppuVar1;
      if (0xf < *(ulonglong *)(lVar4 + 800)) {
        pppppuVar3 = (undefined8 *****)*pppppuVar1;
      }
      *(undefined1 *)pppppuVar3 = 0;
      *(undefined8 *)(lVar4 + 0x300) = 0xffffffffffffffff;
      *(undefined4 *)(lVar4 + 0x32c) = 0x40000000;
      *(undefined4 *)(lVar4 + 0x328) = 2;
      local_90 = uVar6;
      uStack_88 = uVar7;
      if ((undefined8 ******)pppppuVar1 != &local_a0) {
        pppppuVar3 = &local_a0;
        if (0xf < uVar7) {
          pppppuVar3 = local_80;
        }
        FUN_140019160(pppppuVar1,pppppuVar3);
      }
      *(undefined8 *)(lVar4 + 0x1ec) = 0;
      *(undefined4 *)(lVar4 + 500) = *(undefined4 *)(lVar4 + 0x1b8);
      *(undefined4 *)(lVar4 + 0x1f8) = *(undefined4 *)(lVar4 + 0x1bc);
      *(float *)(lVar4 + 0x220) = DAT_1407ec6e0;
      *(float *)(lVar4 + 0x228) = DAT_1407ec6e4;
      *(float *)(lVar4 + 0x224) = DAT_1407ec6e8 + DAT_1407ec6e0;
      *(float *)(lVar4 + 0x22c) = DAT_1407ec6ec + DAT_1407ec6e4;
      *(byte *)(lVar4 + 0x248) = *(byte *)(lVar4 + 0x248) & 0xfc;
      if (0xf < uStack_88) {
        if (0xfff < uStack_88 + 1) {
          if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 1402495e0  seTexturePickerDialog::scalar_deleting_destructor  size=789 */

/* [analysis] engine; 789 bytes, 147 instrs, 4 branches; api: FUN_14014aa00; text: "Gallery";
   callers: 0, callees: 4 */

void __thiscall seTexturePickerDialog::scalar_deleting_destructor(seTexturePickerDialog *this)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  fVar4 = (float)(*(int *)&this[1].vftablePtr * 3 + 0x2f);
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,
             (float)(*(int *)&this[1].vftablePtr * 4 + 0x1e) + 50.0,fVar4 + 40.0 + DAT_140eaf568,
             (longlong *)&DAT_1407f2664,0);
  lVar2 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  puVar3 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(void)___ptr64>::~seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(void)___ptr64>
                        */
  *puVar3 = &seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(void)___ptr64>
             ::vftable;
  puVar3[1] = this;
  puVar3[2] = FUN_140249120;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar3;
  iVar1 = *(int *)&this[1].vftablePtr;
  fVar5 = *(float *)&(this->seDialogWindow_data).field_0xec;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x294 = 4;
  *(float *)&this[2].seDialogWindow_data.field_0x298 = (float)iVar1;
  *(float *)&this[2].seDialogWindow_data.field_0x29c = (float)iVar1;
  FUN_14020e550(&this[2].seDialogWindow_data.field_0x18,&(this->seDialogWindow_data).offset_0x8,0,
                fVar5 - 10.0,*(undefined4 *)&(this->seDialogWindow_data).field_0x1c0,fVar4,9,uVar7,
                L"Gallery");
  this[2].seDialogWindow_data.field_0x25a = 5;
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0xd8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  puVar3 = operator_new(0x18);
  puVar3[2] = &LAB_140249160;
  *puVar3 = &seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(void)___ptr64>
             ::vftable;
  puVar3[1] = this;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0xd8 = puVar3;
  (this->seDialogWindow_data).offset_0x278 = &this[2].seDialogWindow_data.field_0x2b0;
  fVar4 = DAT_140eaf568;
  fVar5 = ((*(float *)&(this->seDialogWindow_data).field_0xe8 +
           *(float *)&(this->seDialogWindow_data).field_0xd0) - 160.0) - 40.0;
  fVar6 = (*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf568) - 10.0;
  FUN_140351980(&this[1].seDialogWindow_data.field_0x2e8,&(this->seDialogWindow_data).offset_0x8,
                fVar5,fVar6,0x43200000,DAT_140eaf568,&DAT_1407f27c4,0);
  lVar2 = *(longlong *)&this[1].seDialogWindow_data.field_0x440;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  puVar3 = operator_new(0x18);
  *puVar3 = &seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(void)___ptr64>
             ::vftable;
  puVar3[1] = this;
  puVar3[2] = FUN_140249120;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x440 = puVar3;
  FUN_140351980(&this[1].seDialogWindow_data,&(this->seDialogWindow_data).offset_0x8,fVar5 - 170.0,
                fVar6,0x43200000,fVar4,&DAT_1407f27cc,0);
  lVar2 = *(longlong *)&this[1].seDialogWindow_data.field_0x158;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  puVar3 = operator_new(0x18);
  *puVar3 = &seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(void)___ptr64>
             ::vftable;
  puVar3[1] = this;
  puVar3[2] = &LAB_140032288;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x158 = puVar3;
  return;
}



/* 140249900  seTexturePickerDialog::seTexturePickerDialog  size=135 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 135 bytes, 28 instrs, 0 branches; callers: 0, callees: 3 */

seTexturePickerDialog * __thiscall seTexturePickerDialog::seTexturePickerDialog(void)

{
  seDialog::seDialog((seDialog *)&DAT_140d87090);
  _DAT_140d87090 = &vftable;
  seButton::seButton((seButton *)&DAT_140d87658);
  seButton::seButton((seButton *)&DAT_140d87940);
  seGallery::seGallery((seGallery *)&DAT_140d87c30);
  DAT_140d8ac98 = 0;
  DAT_140d8aca0 = 0;
  _DAT_140d87c28 = 0;
  _DAT_140d87650 = 0xc0;
  DAT_140d87654 = 0xffffffff;
  return (seTexturePickerDialog *)&DAT_140d87090;
}



/* 140249990  FUN_140249990  size=52 */

/* [analysis] engine; 52 bytes, 14 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140249990(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = param_1;
  FUN_140249a00();
  if (*(longlong **)(lVar1 + 0x54f8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar1 + 0x54f8) + 0x18))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001402499bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
  return;
}



/* 1402499d0  FUN_1402499d0  size=37 */

/* [analysis] engine; 37 bytes, 10 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1402499d0(longlong param_1)

{
  FUN_140249a00();
  if (*(longlong **)(param_1 + 0x5500) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402499ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x5500) + 0x18))();
  return;
}



/* 140249a00  FUN_140249a00  size=152 */

/* [analysis] engine; 152 bytes, 33 instrs, 4 branches; callers: 12, callees: 0 */

void FUN_140249a00(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x54e8);
  if (puVar3 != (undefined8 *)0x0) {
    if (*(char *)(param_1 + 0x54f0) == '\0') {
      if (*(char *)(param_1 + 0x5490) != '\0') {
        uVar1 = *(undefined4 *)(param_1 + 0x54ac);
        uVar2 = *(undefined4 *)(param_1 + 0x54b0);
        *(undefined4 *)puVar3 = *(undefined4 *)(param_1 + 0x54a8);
        *(undefined4 *)((longlong)puVar3 + 4) = uVar1;
        *(undefined4 *)(puVar3 + 1) = uVar2;
        *(undefined4 *)((longlong)puVar3 + 0xc) = 0x3f800000;
        *(undefined4 *)((longlong)puVar3 + 0xc) = *(undefined4 *)(param_1 + 0x54a4);
        return;
      }
      *puVar3 = *(undefined8 *)(param_1 + 0x54a8);
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_1 + 0x54b0);
    }
    else {
      *(undefined4 *)puVar3 = *(undefined4 *)(param_1 + 0x54a8);
      *(undefined4 *)((longlong)puVar3 + 4) = *(undefined4 *)(param_1 + 0x54ac);
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_1 + 0x54b0);
      if (*(char *)(param_1 + 0x5490) != '\0') {
        *(undefined4 *)((longlong)puVar3 + 0xc) = *(undefined4 *)(param_1 + 0x54a4);
        return;
      }
    }
  }
  return;
}



/* 140249aa0  FUN_140249aa0  size=187 */

/* [analysis] engine; 187 bytes, 37 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140249aa0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  *(float *)(param_1 + 0x54b4) = *(float *)(param_1 + 0x54d0) / *(float *)(param_1 + 0x54dc);
  *(float *)(param_1 + 0x54b8) = *(float *)(param_1 + 0x54d4) / *(float *)(param_1 + 0x54e0);
  *(float *)(param_1 + 0x54bc) = *(float *)(param_1 + 0x54d8) / *(float *)(param_1 + 0x54e4);
  local_28 = *(undefined8 *)(param_1 + 0x54b4);
  local_20 = *(undefined4 *)(param_1 + 0x54bc);
  puVar1 = (undefined8 *)FUN_1404435e0(local_18,&local_28);
  *(undefined8 *)(param_1 + 0x54a8) = *puVar1;
  *(undefined4 *)(param_1 + 0x54b0) = *(undefined4 *)(puVar1 + 1);
  FUN_140249f70(param_1);
  FUN_140249a00(param_1);
  if (*(longlong **)(param_1 + 0x5500) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140249b51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x5500) + 0x18))();
  return;
}



/* 140249b70  FUN_140249b70  size=327 */

/* [analysis] engine; 327 bytes, 64 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_140249b70(longlong param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  float fVar3;
  undefined8 local_28;
  float local_20;
  undefined8 local_18;
  float local_10;
  
  bVar2 = *(byte *)(param_1 + 0x1328) & 4;
  if (bVar2 == 0) {
    local_28 = *(undefined8 *)(param_1 + 0x54c4);
    local_20 = *(float *)(param_1 + 0x54cc);
  }
  else {
    local_20 = *(float *)(param_1 + 0x54cc) / 255.0;
    local_28 = CONCAT44(*(float *)(param_1 + 0x54c8) / 255.0,*(float *)(param_1 + 0x54c4) / 255.0);
  }
  *(undefined8 *)(param_1 + 0x54a8) = local_28;
  fVar3 = *(float *)(param_1 + 0x54c0);
  *(float *)(param_1 + 0x54b0) = local_20;
  if (bVar2 != 0) {
    fVar3 = fVar3 / 255.0;
  }
  *(float *)(param_1 + 0x54a4) = fVar3;
  local_18 = local_28;
  local_10 = local_20;
  puVar1 = (undefined8 *)FUN_1404433a0(&local_28,&local_18);
  *(undefined8 *)(param_1 + 0x54b4) = *puVar1;
  *(undefined4 *)(param_1 + 0x54bc) = *(undefined4 *)(puVar1 + 1);
  *(float *)(param_1 + 0x54d0) = *(float *)(param_1 + 0x54dc) * *(float *)(param_1 + 0x54b4);
  *(float *)(param_1 + 0x54d4) = *(float *)(param_1 + 0x54e0) * *(float *)(param_1 + 0x54b8);
  *(float *)(param_1 + 0x54d8) = *(float *)(param_1 + 0x54e4) * *(float *)(param_1 + 0x54bc);
  FUN_140249f70(param_1);
  FUN_140249a00(param_1);
  if (*(longlong **)(param_1 + 0x5500) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140249cad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x5500) + 0x18))();
  return;
}



/* 140249cc0  FUN_140249cc0  size=203 */

/* [analysis] engine; 203 bytes, 39 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140249cc0(longlong param_1)

{
  undefined8 *puVar1;
  float fVar2;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  fVar2 = *(float *)(param_1 + 0xb2c) / *(float *)(param_1 + 0xa34);
  *(float *)(param_1 + 0x54b4) = fVar2;
  *(float *)(param_1 + 0x54d0) = fVar2 * *(float *)(param_1 + 0x54dc);
  *(float *)(param_1 + 0x54d4) = *(float *)(param_1 + 0x54b8) * *(float *)(param_1 + 0x54e0);
  *(float *)(param_1 + 0x54d8) = *(float *)(param_1 + 0x54bc) * *(float *)(param_1 + 0x54e4);
  local_28 = *(undefined8 *)(param_1 + 0x54b4);
  local_20 = *(undefined4 *)(param_1 + 0x54bc);
  puVar1 = (undefined8 *)FUN_1404435e0(local_18,&local_28);
  *(undefined8 *)(param_1 + 0x54a8) = *puVar1;
  *(undefined4 *)(param_1 + 0x54b0) = *(undefined4 *)(puVar1 + 1);
  FUN_140249f70(param_1);
  FUN_140249a00(param_1);
  if (*(longlong **)(param_1 + 0x5500) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140249d81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x5500) + 0x18))();
  return;
}



/* 140249da0  FUN_140249da0  size=231 */

/* [analysis] engine; 231 bytes, 43 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140249da0(longlong param_1)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  fVar3 = *(float *)(param_1 + 0x870) / *(float *)(param_1 + 0x778);
  *(float *)(param_1 + 0x54b8) = fVar3;
  fVar2 = 1.0 - *(float *)(param_1 + 0x874) / *(float *)(param_1 + 0x77c);
  *(float *)(param_1 + 0x54bc) = fVar2;
  *(float *)(param_1 + 0x54d0) = *(float *)(param_1 + 0x54dc) * *(float *)(param_1 + 0x54b4);
  *(float *)(param_1 + 0x54d4) = fVar3 * *(float *)(param_1 + 0x54e0);
  *(float *)(param_1 + 0x54d8) = fVar2 * *(float *)(param_1 + 0x54e4);
  local_28 = *(undefined8 *)(param_1 + 0x54b4);
  local_20 = *(undefined4 *)(param_1 + 0x54bc);
  puVar1 = (undefined8 *)FUN_1404435e0(local_18,&local_28);
  *(undefined8 *)(param_1 + 0x54a8) = *puVar1;
  *(undefined4 *)(param_1 + 0x54b0) = *(undefined4 *)(puVar1 + 1);
  FUN_140249f70(param_1);
  FUN_140249a00(param_1);
  if (*(longlong **)(param_1 + 0x5500) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140249e7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x5500) + 0x18))();
  return;
}



/* 140249e90  FUN_140249e90  size=210 */

/* [analysis] engine; 210 bytes, 41 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140249e90(longlong param_1)

{
  undefined4 uVar1;
  byte bVar2;
  float fVar3;
  undefined8 local_18;
  float local_10;
  
  bVar2 = *(byte *)(param_1 + 0x1328) & 4;
  if (bVar2 == 0) {
    local_10 = *(float *)(param_1 + 0x54cc) / 255.0;
    local_18 = CONCAT44(*(float *)(param_1 + 0x54c8) / 255.0,*(float *)(param_1 + 0x54c4) / 255.0);
  }
  else {
    local_18 = *(undefined8 *)(param_1 + 0x54c4);
    local_10 = *(float *)(param_1 + 0x54cc);
  }
  *(undefined8 *)(param_1 + 0x54a8) = local_18;
  *(float *)(param_1 + 0x54b0) = local_10;
  if (*(char *)(param_1 + 0x5490) != '\0') {
    fVar3 = *(float *)(param_1 + 0x54c0);
    if (bVar2 == 0) {
      fVar3 = fVar3 / 255.0;
    }
    *(float *)(param_1 + 0x54a4) = fVar3;
  }
  uVar1 = 3;
  if (bVar2 != 0) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x47e4) = uVar1;
  *(undefined4 *)(param_1 + 0x4b0c) = uVar1;
  *(undefined4 *)(param_1 + 0x4e34) = uVar1;
  *(undefined4 *)(param_1 + 0x515c) = uVar1;
  FUN_140249f70();
  return;
}



/* 140249f70  FUN_140249f70  size=766 */

/* [analysis] engine; 766 bytes, 134 instrs, 11 branches; callers: 9, callees: 2 */

void FUN_140249f70(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  byte bVar5;
  float fVar6;
  undefined8 local_28;
  float local_20;
  
  *(float *)(param_1 + 0x870) = *(float *)(param_1 + 0x54b8) * *(float *)(param_1 + 0x778);
  *(float *)(param_1 + 0x874) = (1.0 - *(float *)(param_1 + 0x54bc)) * *(float *)(param_1 + 0x77c);
  *(float *)(param_1 + 0xb2c) = *(float *)(param_1 + 0x54b4) * *(float *)(param_1 + 0xa34);
  puVar4 = (undefined4 *)FUN_1404434a0(&local_28);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  *(undefined4 *)(param_1 + 0x82c) = *puVar4;
  *(undefined4 *)(param_1 + 0x830) = uVar1;
  *(undefined4 *)(param_1 + 0x834) = uVar2;
  *(undefined4 *)(param_1 + 0x838) = 0x3f800000;
  fVar6 = *(float *)(param_1 + 0x54a8);
  fVar3 = *(float *)(param_1 + 0x54ac);
  uVar1 = *(undefined4 *)(param_1 + 0x54b0);
  *(float *)(param_1 + 0xd9c) = fVar6;
  *(float *)(param_1 + 0xda0) = fVar3;
  *(undefined4 *)(param_1 + 0xda4) = uVar1;
  *(undefined4 *)(param_1 + 0xda8) = 0x3f800000;
  *(float *)(param_1 + 0xdac) = fVar6;
  *(float *)(param_1 + 0xdb0) = fVar3;
  *(undefined4 *)(param_1 + 0xdb4) = uVar1;
  *(undefined4 *)(param_1 + 0xdb8) = 0x3f800000;
  *(float *)(param_1 + 0xdbc) = fVar6;
  *(float *)(param_1 + 0xdc0) = fVar3;
  *(undefined4 *)(param_1 + 0xdc4) = uVar1;
  *(undefined4 *)(param_1 + 0xdc8) = 0x3f800000;
  *(float *)(param_1 + 0xdcc) = fVar6;
  *(float *)(param_1 + 0xdd0) = fVar3;
  *(undefined4 *)(param_1 + 0xdd4) = uVar1;
  *(undefined4 *)(param_1 + 0xdd8) = 0x3f800000;
  if ((*(byte *)(param_1 + 0x1328) & 4) == 0) {
    local_28 = *(undefined8 *)(param_1 + 0x54a8);
    local_20 = *(float *)(param_1 + 0x54b0);
  }
  else {
    local_28 = CONCAT44(fVar3 * 255.0,fVar6 * 255.0);
    local_20 = *(float *)(param_1 + 0x54b0) * 255.0;
  }
  *(undefined8 *)(param_1 + 0x54c4) = local_28;
  *(float *)(param_1 + 0x54cc) = local_20;
  *(float *)(param_1 + 0x54d0) = *(float *)(param_1 + 0x54dc) * *(float *)(param_1 + 0x54b4);
  *(float *)(param_1 + 0x54d4) = *(float *)(param_1 + 0x54e0) * *(float *)(param_1 + 0x54b8);
  *(float *)(param_1 + 0x54d8) = *(float *)(param_1 + 0x54e4) * *(float *)(param_1 + 0x54bc);
  if (DAT_140eaf148 != param_1 + 0x3b90) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x3eb8) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x41e0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x4508) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x4830) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x4b58) {
    FUN_140361440();
  }
  bVar5 = *(char *)(param_1 + 0x5490) << 3;
  *(byte *)(param_1 + 0x50c8) =
       (*(byte *)(param_1 + 0x50c8) ^ bVar5) & 8 ^ *(byte *)(param_1 + 0x50c8);
  *(byte *)(param_1 + 0x3818) =
       (*(byte *)(param_1 + 0x3818) ^ bVar5) & 8 ^ *(byte *)(param_1 + 0x3818);
  if (*(char *)(param_1 + 0x5490) != '\0') {
    fVar6 = *(float *)(param_1 + 0x54a4);
    if ((*(byte *)(param_1 + 0x1328) & 4) != 0) {
      fVar6 = fVar6 * 255.0;
    }
    *(float *)(param_1 + 0x54c0) = fVar6;
    if (DAT_140eaf148 != param_1 + 0x4e80) {
      FUN_140361440(param_1 + 0x4e80);
    }
  }
  return;
}



/* 14024a280  seColorPickerDialog::scalar_deleting_destructor  size=4721 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4721 bytes, 900 instrs, 58 branches; api: FUN_14014aa00; text: "Lightness"
   "Saturation" "0...255"; callers: 0, callees: 13 */

void __thiscall seColorPickerDialog::scalar_deleting_destructor(seColorPickerDialog *this)

{
  undefined1 *puVar1;
  seDialogWindow_data *psVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  seColorPickerDialog *psVar10;
  undefined1 *puVar11;
  undefined8 ****ppppuVar12;
  undefined ***pppuVar13;
  float extraout_XMM0_Da;
  float fVar14;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  uint uVar15;
  float fVar16;
  undefined1 auStackY_d8 [32];
  longlong local_90 [4];
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar13,0x140eae960,0,0,0x43ee0000,0x439b0000,(longlong *)&DAT_1407f265c,
             0);
  lVar3 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::~seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>
                        */
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar9;
  psVar10 = this + 1;
  fVar14 = extraout_XMM0_Da;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0xe0 = pppuVar13;
    FUN_140362120();
    fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe8 + 0.0;
    *(float *)&(psVar10->seDialogWindow_data).field_0x1a8 = fVar14;
    *(float *)&(psVar10->seDialogWindow_data).field_0x1ac =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(undefined4 *)&(psVar10->seDialogWindow_data).offset_0x1b0 = 0x43800000;
    *(undefined4 *)((longlong)&(psVar10->seDialogWindow_data).offset_0x1b0 + 4) = 0x43800000;
  }
  FUN_1403629f0(fVar14,L"Lightness");
  this[1].seDialogWindow_data.offset_0x24c = 2;
  uVar8 = _DAT_1407fb7d8;
  *(undefined8 *)((longlong)&this[1].seDialogWindow_data.offset_0x260 + 4) = _DAT_1407fb7d0;
  *(undefined8 *)((longlong)&this[1].seDialogWindow_data.offset_0x268 + 4) = uVar8;
  uVar8 = _DAT_1407fb848;
  *(undefined8 *)((longlong)&this[1].seDialogWindow_data.offset_0x270 + 4) = _DAT_1407fb840;
  *(undefined8 *)((longlong)&this[1].seDialogWindow_data.offset_0x278 + 4) = uVar8;
  uVar6 = uRam00000001407fb82c;
  uVar5 = uRam00000001407fb828;
  uVar4 = uRam00000001407fb824;
  *(undefined4 *)((longlong)&this[1].seDialogWindow_data.offset_0x280 + 4) = _DAT_1407fb820;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x288 = uVar4;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x28c = uVar5;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x290 = uVar6;
  uVar6 = uRam00000001407fb82c;
  uVar5 = uRam00000001407fb828;
  uVar4 = uRam00000001407fb824;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x294 = _DAT_1407fb820;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x298 = uVar4;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x29c = uVar5;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x2a0 = uVar6;
  lVar3 = *(longlong *)&this[1].seDialogWindow_data.field_0x148;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249da0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x148 = puVar9;
  lVar3 = *(longlong *)&this[1].seDialogWindow_data.field_0x138;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249da0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x138 = puVar9;
  puVar11 = &this[1].seDialogWindow_data.field_0x2b0;
  fVar14 = extraout_XMM0_Da_00;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x398 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0x398 = pppuVar13;
    FUN_140362120();
    fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe8 + 275.0;
    *(float *)(puVar11 + 0x1b0) = fVar14;
    *(float *)(puVar11 + 0x1b4) = *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(undefined4 *)(puVar11 + 0x1b8) = 0x41a00000;
    *(undefined4 *)(puVar11 + 0x1bc) = 0x43800000;
  }
  FUN_1403629f0(fVar14,L"Saturation");
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x504 = 9;
  uVar4 = DAT_140e62bd4;
  puVar11 = &this[1].seDialogWindow_data.field_0x500;
  *puVar11 = *puVar11 | 1;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x55c = uVar4;
  lVar3 = *(longlong *)&this[1].seDialogWindow_data.field_0x400;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249cc0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x400 = puVar9;
  lVar3 = *(longlong *)&this[1].seDialogWindow_data.field_0x3f0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249cc0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x3f0 = puVar9;
  puVar11 = &this[1].seDialogWindow_data.field_0x568;
  fVar14 = extraout_XMM0_Da_01;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x90 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[2].seDialogWindow_data.field_0x90 = pppuVar13;
    FUN_140362120();
    fVar14 = *(float *)(pppuVar13 + 0x1c) + 316.0;
    *(float *)(puVar11 + 0x1b0) = fVar14;
    *(float *)(puVar11 + 0x1b4) = *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)(puVar11 + 0x1b8) = 0x428c0000;
    *(undefined4 *)(puVar11 + 0x1bc) = 0x42700000;
  }
  fVar14 = (float)FUN_1403629f0(fVar14,0);
  puVar9 = &this[2].seDialogWindow_data.offset_0x260;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x348 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[2].seDialogWindow_data.field_0x348 = pppuVar13;
    FUN_140362120();
    fVar14 = *(float *)(pppuVar13 + 0x1c) + 386.0;
    *(float *)(puVar9 + 0x36) = fVar14;
    *(float *)((longlong)puVar9 + 0x1b4) = *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)(puVar9 + 0x37) = 0x428c0000;
    *(undefined4 *)((longlong)puVar9 + 0x1bc) = 0x42700000;
  }
  FUN_1403629f0(fVar14,0);
  *(float *)&(this->seDialogWindow_data).field_0xec =
       *(float *)&(this->seDialogWindow_data).field_0xe4 + 65.0 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  fVar16 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 316.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar16;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 75.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar14;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar16 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar16) - fVar14;
  puVar11 = &this[2].seDialogWindow_data.field_0x518;
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  FUN_14001f2d0(&local_70,L"0...255");
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x40 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[3].seDialogWindow_data.field_0x40 = pppuVar13;
    FUN_140362500(pppuVar13,puVar11);
  }
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x1d8 = 0;
  uVar4 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x540;
  uVar5 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x544;
  uVar6 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x548;
  uVar7 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x54c;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x530 = uVar4;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x534 = uVar5;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x538 = uVar6;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x53c = uVar7;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x520 = uVar4;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x524 = uVar5;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x528 = uVar6;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x52c = uVar7;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x1f4 = DAT_140eaf56c;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x1a8 = 0;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x100 = 0;
  puVar1 = &this[3].seDialogWindow_data.field_0x1b8;
  if ((undefined8 *****)puVar1 != &local_70) {
    ppppuVar12 = &local_70;
    if (7 < local_58) {
      ppppuVar12 = local_70;
    }
    FUN_140018ff0(puVar1,ppppuVar12);
  }
  FUN_140364300(puVar11,&local_70);
  (**(code **)(*(longlong *)puVar11 + 0x98))(puVar11);
  if (7 < local_58) {
    if (0xfff < local_58 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))
      goto LAB_14024b4dd;
    }
    thunk_FUN_14014aa00();
  }
  lVar3 = this[3].seDialogWindow_data.offset_0x1b0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249e90;
  this[3].seDialogWindow_data.offset_0x1b0 = puVar9;
  DAT_14080b520 = *(float *)&(this->seDialogWindow_data).field_0xe8;
  DAT_14080b50c = *(undefined4 *)&(this->seDialogWindow_data).field_0xec;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,&DAT_1406853a0);
  FUN_140352050(&this[6].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,0,0
               );
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024b4dd;
    }
    thunk_FUN_14014aa00();
  }
  uVar15 = DAT_140eaf574;
  psVar2 = &this[0xc].seDialogWindow_data;
  if (*(longlong *)&this[0xc].seDialogWindow_data.field_0xe8 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xc].seDialogWindow_data.field_0xe8 = pppuVar13;
    FUN_140362120(psVar2);
    *(float *)&this[0xc].seDialogWindow_data.offset_0x1b0 = *(float *)(pppuVar13 + 0x1c) + 15.0;
    *(float *)((longlong)&this[0xc].seDialogWindow_data.offset_0x1b0 + 4) =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x1b8 = 0x42480000;
    *(uint *)&this[0xc].seDialogWindow_data.field_0x1bc = uVar15;
  }
  puVar11 = &this[0xc].seDialogWindow_data.field_0x31c;
  *(uint *)puVar11 = *(uint *)puVar11 & 0xfffffffa;
  puVar11 = &this[0xc].seDialogWindow_data.field_0x31c;
  *(uint *)puVar11 = *(uint *)puVar11 | 2;
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x2a8 =
       &this[0xe].seDialogWindow_data.field_0x43c;
  if ((seDialogWindow_data *)DAT_140eaf148 != psVar2) {
    FUN_140361440(psVar2);
  }
  FUN_1403629f0(psVar2,&DAT_1406853a0);
  lVar3 = this[0xc].seDialogWindow_data.offset_0x280;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249b70;
  this[0xc].seDialogWindow_data.offset_0x280 = puVar9;
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x2dc = 3;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar14 + 20.0) - fVar14) + fVar14 + *(float *)&(this->seDialogWindow_data).field_0xec;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,&DAT_1406853a4);
  FUN_140352050(&this[7].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,0,0
               );
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024b4dd;
    }
    thunk_FUN_14014aa00();
  }
  uVar15 = DAT_140eaf574;
  puVar11 = &this[0xc].seDialogWindow_data.field_0x328;
  if (*(longlong *)&this[0xc].seDialogWindow_data.field_0x410 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xc].seDialogWindow_data.field_0x410 = pppuVar13;
    FUN_140362120(puVar11);
    *(float *)&this[0xc].seDialogWindow_data.field_0x4d8 = *(float *)(pppuVar13 + 0x1c) + 15.0;
    *(float *)&this[0xc].seDialogWindow_data.field_0x4dc =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x4e0 = 0x42480000;
    *(uint *)&this[0xc].seDialogWindow_data.field_0x4e4 = uVar15;
  }
  puVar1 = &this[0xd].seDialogWindow_data.field_0x84;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffa;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x84;
  *(uint *)puVar1 = *(uint *)puVar1 | 2;
  *(undefined1 **)&this[0xd].seDialogWindow_data.field_0x10 =
       &this[0xe].seDialogWindow_data.field_0x440;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,&DAT_1406853a4);
  lVar3 = *(longlong *)((longlong)&this[0xc].seDialogWindow_data.offset_0x5a4 + 4);
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249b70;
  *(undefined8 **)((longlong)&this[0xc].seDialogWindow_data.offset_0x5a4 + 4) = puVar9;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x44 = 3;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar14 + 20.0) - fVar14) + fVar14 + *(float *)&(this->seDialogWindow_data).field_0xec;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,&DAT_1406853a8);
  FUN_140352050(&this[8].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,0,0
               );
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024b4dd;
    }
    thunk_FUN_14014aa00();
  }
  uVar15 = DAT_140eaf574;
  puVar11 = &this[0xd].seDialogWindow_data.field_0x90;
  if (*(longlong *)&this[0xd].seDialogWindow_data.field_0x178 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xd].seDialogWindow_data.field_0x178 = pppuVar13;
    FUN_140362120(puVar11);
    *(float *)&this[0xd].seDialogWindow_data.field_0x240 = *(float *)(pppuVar13 + 0x1c) + 15.0;
    *(float *)&this[0xd].seDialogWindow_data.offset_0x244 =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x248 = 0x42480000;
    this[0xd].seDialogWindow_data.offset_0x24c = uVar15;
  }
  puVar1 = &this[0xd].seDialogWindow_data.field_0x3ac;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffa;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x3ac;
  *(uint *)puVar1 = *(uint *)puVar1 | 2;
  *(undefined1 **)&this[0xd].seDialogWindow_data.field_0x338 =
       &this[0xe].seDialogWindow_data.field_0x444;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,&DAT_1406853a8);
  lVar3 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x310;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249b70;
  *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x310 = puVar9;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x36c = 3;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar14 + 20.0) - fVar14) + fVar14 + *(float *)&(this->seDialogWindow_data).field_0xec;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,&DAT_14068d8e8);
  FUN_140352050(&this[9].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,0,0
               );
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024b4dd;
    }
    thunk_FUN_14014aa00();
  }
  uVar15 = DAT_140eaf574;
  puVar11 = &this[0xd].seDialogWindow_data.field_0x3b8;
  if (*(longlong *)&this[0xd].seDialogWindow_data.field_0x4a0 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xd].seDialogWindow_data.field_0x4a0 = pppuVar13;
    FUN_140362120(puVar11);
    *(float *)&this[0xd].seDialogWindow_data.field_0x568 = *(float *)(pppuVar13 + 0x1c) + 15.0;
    *(float *)&this[0xd].seDialogWindow_data.field_0x56c =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x570 = 0x42480000;
    *(uint *)&this[0xd].seDialogWindow_data.field_0x574 = uVar15;
  }
  puVar1 = &this[0xe].seDialogWindow_data.field_0x114;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffa;
  puVar1 = &this[0xe].seDialogWindow_data.field_0x114;
  *(uint *)puVar1 = *(uint *)puVar1 | 2;
  *(undefined1 **)&this[0xe].seDialogWindow_data.field_0xa0 =
       &this[0xe].seDialogWindow_data.field_0x438;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,&DAT_14068d8e8);
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0xd4 = 3;
  lVar3 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x78;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249b70;
  *(undefined8 **)&this[0xe].seDialogWindow_data.field_0x78 = puVar9;
  *(undefined4 *)&(this->seDialogWindow_data).field_0xec = DAT_14080b50c;
  fVar16 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 75.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar16;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xd8 - 75.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar14;
  DAT_14080b520 = fVar16 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xe8 = DAT_14080b520;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar16) - fVar14;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,&DAT_14068d8ec);
  FUN_140352050(&this[3].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,0,0
               );
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024b4dd;
    }
    thunk_FUN_14014aa00();
  }
  uVar15 = DAT_140eaf574;
  puVar11 = &this[10].seDialogWindow_data.field_0x208;
  if (*(longlong *)&this[10].seDialogWindow_data.field_0x2f0 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[10].seDialogWindow_data.field_0x2f0 = pppuVar13;
    FUN_140362120(puVar11);
    *(float *)&this[10].seDialogWindow_data.field_0x3b8 = *(float *)(pppuVar13 + 0x1c) + 15.0;
    *(float *)&this[10].seDialogWindow_data.field_0x3bc =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[10].seDialogWindow_data.field_0x3c0 = 0x42480000;
    *(uint *)&this[10].seDialogWindow_data.field_0x3c4 = uVar15;
  }
  puVar1 = &this[10].seDialogWindow_data.field_0x524;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffa;
  puVar1 = &this[10].seDialogWindow_data.field_0x524;
  *(uint *)puVar1 = *(uint *)puVar1 | 2;
  *(undefined1 **)&this[10].seDialogWindow_data.field_0x4b0 =
       &this[0xe].seDialogWindow_data.field_0x448;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,&DAT_14068d8ec);
  lVar3 = *(longlong *)&this[10].seDialogWindow_data.field_0x488;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249aa0;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x488 = puVar9;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x4e4 = 0;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar14 + 20.0) - fVar14) + fVar14 + *(float *)&(this->seDialogWindow_data).field_0xec;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,&DAT_140687dec);
  FUN_140352050(&this[4].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,0,0
               );
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024b4dd;
    }
    thunk_FUN_14014aa00();
  }
  uVar15 = DAT_140eaf574;
  puVar11 = &this[10].seDialogWindow_data.field_0x530;
  if (*(longlong *)&this[0xb].seDialogWindow_data.field_0x58 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xb].seDialogWindow_data.field_0x58 = pppuVar13;
    FUN_140362120(puVar11);
    *(float *)&this[0xb].seDialogWindow_data.field_0x120 = *(float *)(pppuVar13 + 0x1c) + 15.0;
    *(float *)&this[0xb].seDialogWindow_data.field_0x124 =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x128 = 0x42480000;
    *(uint *)&this[0xb].seDialogWindow_data.field_0x12c = uVar15;
  }
  puVar1 = &this[0xb].seDialogWindow_data.field_0x28c;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffa;
  puVar1 = &this[0xb].seDialogWindow_data.field_0x28c;
  *(uint *)puVar1 = *(uint *)puVar1 | 2;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x218 =
       &this[0xe].seDialogWindow_data.field_0x44c;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,&DAT_140687dec);
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x1f0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249aa0;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x1f0 = puVar9;
  this[0xb].seDialogWindow_data.offset_0x24c = 0;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar14 + 20.0) - fVar14) + fVar14 + *(float *)&(this->seDialogWindow_data).field_0xec;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,&DAT_140687e68);
  FUN_140352050(&this[5].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,0,0
               );
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) {
LAB_14024b4dd:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar15 = DAT_140eaf574;
  puVar11 = &this[0xb].seDialogWindow_data.field_0x298;
  if (*(longlong *)&this[0xb].seDialogWindow_data.field_0x380 == 0) {
    pppuVar13 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0xb].seDialogWindow_data.field_0x380 = pppuVar13;
    FUN_140362120(puVar11);
    *(float *)&this[0xb].seDialogWindow_data.field_0x448 = *(float *)(pppuVar13 + 0x1c) + 15.0;
    *(float *)&this[0xb].seDialogWindow_data.field_0x44c =
         *(float *)((longlong)pppuVar13 + 0xe4) + 0.0;
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x450 = 0x42480000;
    *(uint *)&this[0xb].seDialogWindow_data.field_0x454 = uVar15;
  }
  puVar1 = &this[0xb].seDialogWindow_data.field_0x5b4;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffa;
  puVar1 = &this[0xb].seDialogWindow_data.field_0x5b4;
  *(uint *)puVar1 = *(uint *)puVar1 | 2;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x540 =
       &this[0xe].seDialogWindow_data.field_0x450;
  if (DAT_140eaf148 != puVar11) {
    FUN_140361440(puVar11);
  }
  FUN_1403629f0(puVar11,&DAT_140687e68);
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x518;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249aa0;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x518 = puVar9;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x574 = 0;
  fVar14 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar14 + 20.0) - fVar14) + fVar14 + *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351980(&this[0xe].seDialogWindow_data.field_0x120,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 140.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  lVar3 = this[0xe].seDialogWindow_data.offset_0x278;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seColorPickerDialog,void_(__cdecl_seColorPickerDialog::*)(void)___ptr64>::
             vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140249990;
  this[0xe].seDialogWindow_data.offset_0x278 = puVar9;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x454 = 0x42c8000043b40000;
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x45c = 0x42c80000;
  return;
}



/* 14024b530  FUN_14024b530  size=94 */

/* [analysis] engine; 94 bytes, 23 instrs, 4 branches; callers: 1, callees: 0 */

void FUN_14024b530(longlong *param_1)

{
  *(undefined1 *)(param_1 + 0x294) = 0;
  if ((longlong *)param_1[0x295] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x295] + 0x18))();
  }
  if ((char)param_1[0x294] == '\0') {
    param_1[0xed] = param_1[0x28f];
                    /* WARNING: Could not recover jumptable at 0x00014024b587. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[0xb8] + 0x98))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014024b566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}



/* 14024b5a0  FUN_14024b5a0  size=180 */

/* [analysis] engine; 180 bytes, 40 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14024b5a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  undefined8 *puVar1;
  
  *(undefined1 *)(param_1 + 0x14a0) = 0;
  if ((undefined8 *)(param_1 + 0x1480) != param_5) {
    puVar1 = param_5 + 2;
    if (7 < (ulonglong)param_5[3]) {
      param_5 = (undefined8 *)*param_5;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0x1480),param_5,*puVar1);
  }
  FUN_140361440(param_1 + 0xb80);
  *(undefined8 *)(param_1 + 0x1478) = param_4;
  *(undefined8 *)(param_1 + 0x768) = param_3;
  (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))();
  *(undefined8 *)(param_1 + 0x1b8) = param_2;
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x98))(param_1 + 0x10);
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))(param_1 + 0x10);
  DAT_140850628 = param_1;
  return;
}



/* 14024b660  seFileNameDialog::scalar_deleting_destructor  size=960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 960 bytes, 192 instrs, 11 branches; api: FUN_14014aa00; text: "Save file"
   "Enter file name" "File name"; callers: 0, callees: 10 */

void __thiscall seFileNameDialog::scalar_deleting_destructor(seFileNameDialog *this)

{
  undefined ***pppuVar1;
  seFileNameDialog *psVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined1 auStackY_98 [32];
  longlong local_50 [9];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,L"Save file");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43960000,0x432c0000,local_50,0);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024ba0c;
    }
    thunk_FUN_14014aa00();
  }
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,L"Enter file name");
  FUN_140350780(this + 1,pppuVar1,0x41a00000,0x41f00000);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
LAB_14024ba0c:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  psVar2 = this + 2;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362120(psVar2);
  }
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x1a8 = 0x41a00000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x1ac = 0x42840000;
  *(undefined4 *)&this[2].seDialogWindow_data.offset_0x1b0 = 0x43820000;
  *(undefined4 *)((longlong)&this[2].seDialogWindow_data.offset_0x1b0 + 4) = 0x41c00000;
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffc;
  puVar3 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar3 = *(uint *)puVar3 | 4;
  *(undefined1 **)&this[2].seDialogWindow_data.field_0x2a0 =
       &this[3].seDialogWindow_data.field_0x338;
  if (DAT_140eaf148 != psVar2) {
    FUN_140361440(psVar2);
  }
  FUN_1403629f0(psVar2,L"File name");
  this[2].seDialogWindow_data.field_0x312 = 0x1b;
  lVar4 = this[2].seDialogWindow_data.offset_0x278;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seFileNameDialog,void_(__cdecl_seFileNameDialog::*)(void)___ptr64>::~seContainer<seFileNameDialog,void_(__cdecl_seFileNameDialog::*)(void)___ptr64>
                        */
  *puVar5 = &seContainer<seFileNameDialog,void_(__cdecl_seFileNameDialog::*)(void)___ptr64>::vftable
  ;
  puVar5[1] = this;
  puVar5[2] = &LAB_14024b500;
  this[2].seDialogWindow_data.offset_0x278 = puVar5;
  FUN_140351980(&this[2].seDialogWindow_data.field_0x320,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 280.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  lVar4 = *(longlong *)&this[2].seDialogWindow_data.field_0x478;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seFileNameDialog,void_(__cdecl_seFileNameDialog::*)(void)___ptr64>::vftable
  ;
  puVar5[1] = this;
  puVar5[2] = FUN_14024b530;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x478 = puVar5;
  FUN_140351980(&this[3].seDialogWindow_data.field_0x48,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 140.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0);
  lVar4 = *(longlong *)&this[3].seDialogWindow_data.field_0x1a0;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seFileNameDialog,void_(__cdecl_seFileNameDialog::*)(void)___ptr64>::vftable
  ;
  puVar5[1] = this;
  puVar5[2] = &LAB_140032288;
  *(undefined8 **)&this[3].seDialogWindow_data.field_0x1a0 = puVar5;
  return;
}



/* 14024ba30  FUN_14024ba30  size=55 */

/* [analysis] engine; 55 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14024ba30(void)

{
  FUN_14035aeb0(&DAT_140d7f570);
  (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
  DAT_140850628 = &DAT_140d7f560;
  return;
}



/* 14024ba70  FUN_14024ba70  size=427 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 427 bytes, 77 instrs, 9 branches; callers: 80, callees: 0 */

void FUN_14024ba70(undefined8 param_1,int param_2,float param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == 1) {
    fVar4 = DAT_140d806cc;
    fVar5 = DAT_140d806c8;
  }
  else {
    fVar4 = DAT_140d806c4;
    fVar5 = DAT_140d806c0;
  }
  if (((DAT_140d80328 & 8) != 0) || (iVar2 = 0x28, (DAT_140d80610 & 8) != 0)) {
    iVar2 = 100;
  }
  _DAT_140d7fcd8 = fVar5 - 40.0;
  _DAT_140d7fd08 = fVar4 - (float)iVar2;
  if (_DAT_140d7fd08 < param_3) {
    fVar4 = (float)iVar2 + param_3;
    _DAT_140d7fd08 = param_3;
  }
  _DAT_140d7fcdc = _DAT_140d7fd08;
  _DAT_140d7fd04 = _DAT_140d7fcd8;
  (**(code **)(DAT_140d7f570 + 0x90))(&DAT_140d7f570,fVar5,fVar4);
  bVar1 = DAT_140d80610 >> 3 & 1;
  bVar3 = DAT_140d80328 >> 3 & 1;
  if (bVar3 == bVar1) {
    if (bVar3 == 0) {
      return;
    }
    if (bVar1 == 0) {
      return;
    }
    _DAT_140d80290 = DAT_140d7f728 - 240.0;
    fVar4 = DAT_140d7f728 - 120.0;
  }
  else {
    _DAT_140d80290 = (DAT_140d7f728 - _DAT_140d80298) * 0.5;
    fVar4 = (DAT_140d7f728 - _DAT_140d80580) * 0.5;
  }
  _DAT_140d8057c = (DAT_140d7f72c - 50.0) + _DAT_140d7f724;
  _DAT_140d80290 = _DAT_140d80290 + _DAT_140d7f720;
  _DAT_140d80578 = fVar4 + _DAT_140d7f720;
  _DAT_140d80294 = _DAT_140d8057c;
  return;
}



/* 14024bc30  FUN_14024bc30  size=49 */

/* [analysis] engine; 49 bytes, 15 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14024bc30(longlong param_1)

{
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
  if (*(code **)(param_1 + 0x1158) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014024bc58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1158))();
  return;
}



/* 14024bc70  FUN_14024bc70  size=49 */

/* [analysis] engine; 49 bytes, 15 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14024bc70(longlong param_1)

{
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
  if (*(code **)(param_1 + 0x1150) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014024bc98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1150))();
  return;
}



/* 14024bcb0  seMessageBox::vfunction7  size=49 */

/* [analysis] engine; 49 bytes, 15 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seMessageBox::vfunction7(seMessageBox *this)

{
  code *UNRECOVERED_JUMPTABLE;
  
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  UNRECOVERED_JUMPTABLE = *(code **)&this[3].seDialogWindow_data.field_0x10;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014024bcd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 14024bcf0  seMessageBox::scalar_deleting_destructor  size=1227 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1227 bytes, 263 instrs, 19 branches; api: FUN_14014aa00; text: "Message box"
   "Message text" "Button 1" "Button 2"; callers: 0, callees: 9 */

void __thiscall seMessageBox::scalar_deleting_destructor(seMessageBox *this)

{
  undefined ***pppuVar1;
  undefined1 *puVar2;
  seMessageBox *psVar3;
  uint *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 ****ppppuVar8;
  float fVar9;
  float fVar10;
  undefined1 auStackY_d8 [32];
  longlong local_90 [4];
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,L"Message box");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,
             *(undefined4 *)&this[3].seDialogWindow_data.field_0x18,
             *(undefined4 *)&this[3].seDialogWindow_data.field_0x1c,local_90,0);
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024c1a7;
    }
    thunk_FUN_14014aa00();
  }
  lVar6 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seMessageBox,void_(__cdecl_seMessageBox::*)(void)___ptr64>::~seContainer<seMessageBox,void_(__cdecl_seMessageBox::*)(void)___ptr64>
                        */
  *puVar7 = &seContainer<seMessageBox,void_(__cdecl_seMessageBox::*)(void)___ptr64>::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_14024bc30;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar7;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  FUN_14001f2d0(local_90,L"Message text");
  FUN_140350780(this + 1,pppuVar1,0x41a00000,0x41f00000);
  if (7 < (ulonglong)local_90[3]) {
    if (0xfff < local_90[3] * 2 + 2U) {
      if (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U) goto LAB_14024c1a7;
    }
    thunk_FUN_14014aa00();
  }
  puVar2 = &this[1].seDialogWindow_data.field_0x2cc;
  *puVar2 = *puVar2 & 0xef;
  psVar3 = this + 2;
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  FUN_14001f2d0(&local_70,L"Button 1");
  fVar9 = *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0;
  fVar10 = *(float *)&(this->seDialogWindow_data).field_0x1c0 - 240.0;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0xe0 = pppuVar1;
    fVar9 = (float)FUN_140362120(psVar3);
  }
  *(float *)&this[2].seDialogWindow_data.field_0x1a8 = fVar10;
  *(float *)&this[2].seDialogWindow_data.field_0x1ac = fVar9;
  *(undefined4 *)&this[2].seDialogWindow_data.offset_0x1b0 = 0x42c80000;
  *(undefined4 *)((longlong)&this[2].seDialogWindow_data.offset_0x1b0 + 4) = 0x41f00000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x1a0 = 0;
  puVar2 = &this[2].seDialogWindow_data.field_0x248;
  if ((undefined8 *****)puVar2 != &local_70) {
    ppppuVar8 = &local_70;
    if (7 < local_58) {
      ppppuVar8 = local_70;
    }
    FUN_140018ff0(puVar2,ppppuVar8);
  }
  puVar4 = (uint *)((longlong)&this[2].seDialogWindow_data.offset_0x270 + 4);
  *puVar4 = *puVar4 & 0xffffffe0;
  puVar2 = &this[2].seDialogWindow_data.field_0x241;
  *puVar2 = *puVar2 & 0x7f;
  FUN_140364300(psVar3,&local_70);
  (*psVar3->vftablePtr[1].vfunction4)(psVar3);
  if (7 < local_58) {
    if (0xfff < local_58 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))
      goto LAB_14024c1a7;
    }
    thunk_FUN_14014aa00();
  }
  lVar6 = *(longlong *)&this[2].seDialogWindow_data.field_0x150;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seMessageBox,void_(__cdecl_seMessageBox::*)(void)___ptr64>::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_14024bc70;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x150 = puVar7;
  puVar2 = &this[2].seDialogWindow_data.field_0x2e0;
  local_50 = (undefined8 ****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  FUN_14001f2d0(&local_50,L"Button 2");
  fVar9 = *(float *)&(this->seDialogWindow_data).field_0x1c4 - 50.0;
  fVar10 = *(float *)&(this->seDialogWindow_data).field_0x1c0 - 120.0;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x3c8 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0x3c8 = pppuVar1;
    fVar9 = (float)FUN_140362120(puVar2);
  }
  *(float *)&this[2].seDialogWindow_data.field_0x490 = fVar10;
  *(float *)&this[2].seDialogWindow_data.field_0x494 = fVar9;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x498 = 0x42c80000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x49c = 0x41f00000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x488 = 0;
  puVar5 = &this[2].seDialogWindow_data.field_0x530;
  if ((undefined8 *****)puVar5 != &local_50) {
    ppppuVar8 = &local_50;
    if (7 < local_38) {
      ppppuVar8 = local_50;
    }
    FUN_140018ff0(puVar5,ppppuVar8);
  }
  puVar5 = &this[2].seDialogWindow_data.field_0x55c;
  *(uint *)puVar5 = *(uint *)puVar5 & 0xffffffe0;
  puVar5 = &this[2].seDialogWindow_data.field_0x529;
  *puVar5 = *puVar5 & 0x7f;
  FUN_140364300(puVar2,&local_50);
  (**(code **)(*(longlong *)puVar2 + 0x98))(puVar2);
  if (7 < local_38) {
    if (0xfff < local_38 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
LAB_14024c1a7:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar6 = *(longlong *)&this[2].seDialogWindow_data.field_0x438;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seMessageBox,void_(__cdecl_seMessageBox::*)(void)___ptr64>::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_14024bc30;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x438 = puVar7;
  return;
}



/* 14024c1d0  FUN_14024c1d0  size=2313 */

/* [analysis] engine; 2313 bytes, 465 instrs, 74 branches; api: FUN_14014aa00; callers: 1, callees:
   3 */

void FUN_14024c1d0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = DAT_140d7f540;
  if (DAT_1419f8bd8 != '\0') {
    return;
  }
  switch(DAT_1419f89f8) {
  case 0:
  case 1:
  case 2:
  case 3:
    puVar1 = (undefined8 *)(DAT_140d7f540 + 0x4f8);
    *(undefined8 *)(DAT_140d7f540 + 0x508) = 0;
    if (7 < *(ulonglong *)(lVar4 + 0x510)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    *(undefined2 *)puVar1 = 0;
    lVar4 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x3f0) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(DAT_140d7f540 + 0x3f0),8);
    }
    *(undefined8 *)(lVar4 + 0x3f0) = 0;
    lVar4 = DAT_140d7f540;
    puVar1 = (undefined8 *)(DAT_140d7f540 + 0x798);
    *(undefined8 *)(DAT_140d7f540 + 0x7a8) = 0;
    if (7 < *(ulonglong *)(lVar4 + 0x7b0)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    *(undefined2 *)puVar1 = 0;
    lVar4 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x690) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(DAT_140d7f540 + 0x690),8);
    }
    *(undefined8 *)(lVar4 + 0x690) = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2104 + lVar4 * 2) != 0);
    goto LAB_14024c2da;
  case 4:
  case 5:
    puVar1 = (undefined8 *)(DAT_140d7f540 + 0x4f8);
    *(undefined8 *)(DAT_140d7f540 + 0x508) = 0;
    if (7 < *(ulonglong *)(lVar4 + 0x510)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    *(undefined2 *)puVar1 = 0;
    FUN_140032290(DAT_140d7f540 + 0x3f0);
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f1ff4 + lVar5 * 2) != 0);
    FUN_140018ff0(DAT_140d7f540 + 0x798);
    lVar5 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x690) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(DAT_140d7f540 + 0x690),8);
    }
    puVar1 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>
                        */
    puVar1[2] = &LAB_14003a7b0;
    *puVar1 = &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>
               ::vftable;
    puVar1[1] = &DAT_14106d0c0;
    *(undefined8 **)(lVar5 + 0x690) = puVar1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2104 + lVar4 * 2) != 0);
LAB_14024c2da:
    FUN_140018ff0(DAT_140d7f540 + 0xa38,DAT_1407f2104,lVar4);
    lVar4 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x930) != 0) {
      thunk_FUN_14014aa00();
    }
    puVar1 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>
                        */
    *puVar1 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable
    ;
    puVar1[1] = &DAT_140ec0ad0;
    pcVar2 = FUN_1403d6dc0;
LAB_14024c82c:
    puVar1[2] = pcVar2;
    *(undefined8 **)(lVar4 + 0x930) = puVar1;
    break;
  case 6:
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f214c + lVar5 * 2) != 0);
    FUN_140018ff0(DAT_140d7f540 + 0x4f8);
    lVar5 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x3f0) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(DAT_140d7f540 + 0x3f0),8);
    }
    puVar1 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seSelection,void_(__cdecl_seSelection::*)(void)___ptr64> */
    lVar6 = -1;
    *puVar1 = &seContainer<seSelection,void_(__cdecl_seSelection::*)(void)___ptr64>::vftable;
    puVar1[1] = &DAT_1419f89f0;
    puVar1[2] = &LAB_140598a50;
    *(undefined8 **)(lVar5 + 0x3f0) = puVar1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f1ff4 + lVar6 * 2) != 0);
    FUN_140018ff0(DAT_140d7f540 + 0x798);
    lVar5 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x690) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(DAT_140d7f540 + 0x690),8);
    }
    puVar1 = operator_new(0x18);
    puVar1[2] = &LAB_14003a7b0;
    *puVar1 = &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>
               ::vftable;
    puVar1[1] = &DAT_14106d0c0;
    *(undefined8 **)(lVar5 + 0x690) = puVar1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2104 + lVar4 * 2) != 0);
    FUN_140018ff0(DAT_140d7f540 + 0xa38,DAT_1407f2104,lVar4);
    lVar4 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x930) != 0) {
      thunk_FUN_14014aa00();
    }
    puVar1 = operator_new(0x18);
    *puVar1 = &seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(void)___ptr64>::vftable
    ;
    puVar1[1] = &DAT_140ec0ad0;
    puVar1[2] = FUN_1403d6dc0;
    *(undefined8 **)(lVar4 + 0x930) = puVar1;
    lVar4 = DAT_140d7f540;
    if (DAT_1419f8a88 == 0) {
      return;
    }
    if (DAT_1419f8a2c < 0) {
      return;
    }
    if (*(int *)(DAT_1419f8a88 + 0xa8) <= DAT_1419f8a2c) {
      return;
    }
    if (*(longlong *)(DAT_140d7f540 + 0x690) != 0) {
      thunk_FUN_14014aa00();
    }
    puVar1 = operator_new(0x18);
    *puVar1 = &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>
               ::vftable;
    puVar1[1] = &DAT_14106d0c0;
    puVar1[2] = &LAB_14003a7a0;
    *(undefined8 **)(lVar4 + 0x690) = puVar1;
    break;
  case 7:
    if ((*(int *)(DAT_1419f8a80 + 0xa4) != 0) && (*(int *)(DAT_1419f8a80 + 0xa4) != 1)) {
      puVar1 = (undefined8 *)(DAT_140d7f540 + 0x4f8);
      *(undefined8 *)(DAT_140d7f540 + 0x508) = 0;
      if (7 < *(ulonglong *)(lVar4 + 0x510)) {
        puVar1 = (undefined8 *)*puVar1;
      }
      *(undefined2 *)puVar1 = 0;
      FUN_140032290(DAT_140d7f540 + 0x3f0);
      lVar4 = DAT_140d7f540;
      puVar1 = (undefined8 *)(DAT_140d7f540 + 0x798);
      *(undefined8 *)(DAT_140d7f540 + 0x7a8) = 0;
      if (7 < *(ulonglong *)(lVar4 + 0x7b0)) {
        puVar1 = (undefined8 *)*puVar1;
      }
      *(undefined2 *)puVar1 = 0;
      FUN_140032290(DAT_140d7f540 + 0x690);
      lVar4 = DAT_140d7f540;
      puVar1 = (undefined8 *)(DAT_140d7f540 + 0xa38);
      *(undefined8 *)(DAT_140d7f540 + 0xa48) = 0;
      if (7 < *(ulonglong *)(lVar4 + 0xa50)) {
        puVar1 = (undefined8 *)*puVar1;
      }
      *(undefined2 *)puVar1 = 0;
      FUN_140032290(DAT_140d7f540 + 0x930);
      break;
    }
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f3584 + lVar5 * 2) != 0);
    FUN_140018ff0(DAT_140d7f540 + 0x4f8);
    lVar5 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x3f0) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(DAT_140d7f540 + 0x3f0),8);
    }
    puVar1 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seSpacecraftArray,void_(__cdecl_seSpacecraftArray::*)(void)___ptr64>
                        */
    lVar6 = -1;
    *puVar1 = &seContainer<seSpacecraftArray,void_(__cdecl_seSpacecraftArray::*)(void)___ptr64>::
               vftable;
    puVar1[1] = &DAT_1407e9960;
    puVar1[2] = &LAB_1401f22b0;
    *(undefined8 **)(lVar5 + 0x3f0) = puVar1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f3ce4 + lVar6 * 2) != 0);
    FUN_140018ff0(DAT_140d7f540 + 0x798);
    lVar5 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x690) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(DAT_140d7f540 + 0x690),8);
    }
    puVar1 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64> */
    puVar1[2] = FUN_1403f4a60;
    *puVar1 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
    puVar1[1] = &DAT_141035ba0;
    *(undefined8 **)(lVar5 + 0x690) = puVar1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f3cdc + lVar4 * 2) != 0);
    FUN_140018ff0(DAT_140d7f540 + 0xa38,DAT_1407f3cdc,lVar4);
    lVar4 = DAT_140d7f540;
    if (*(longlong *)(DAT_140d7f540 + 0x930) != 0) {
      thunk_FUN_14014aa00();
    }
    puVar1 = operator_new(0x18);
    pcVar2 = FUN_1403f4c70;
    *puVar1 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
    puVar1[1] = &DAT_141035ba0;
    goto LAB_14024c82c;
  case 9:
    goto switchD_14024c226_caseD_9;
  }
  if ((((((DAT_1419f8a00 == DAT_1419f8da0) && (DAT_1419f8a04 == DAT_1419f8da4)) &&
        (DAT_1419f8a08 == DAT_1419f8da8)) &&
       ((DAT_1419f8a10 == DAT_1419f8db0 && (DAT_1419f8a14 == DAT_1419f8db4)))) &&
      (DAT_1419f8a18 == DAT_1419f8db8)) &&
     (((DAT_1419f8a1c == DAT_1419f8dbc && (DAT_1419f8a20 == DAT_1419f8dc0)) &&
      ((DAT_1419f8a28 == DAT_1419f8dc8 && ((DAT_1419f8a2c == DAT_1419f8dcc && (DAT_1419d5ae0 == 1)))
       ))))) {
    bVar3 = 8;
  }
  else {
    bVar3 = 0;
  }
  *(byte *)(DAT_140d7f540 + 0x1cdc) = *(byte *)(DAT_140d7f540 + 0x1cdc) & 0xf7 | bVar3;
  if ((((((DAT_1419f8a00 == DAT_1419f8da0) && (DAT_1419f8a04 == DAT_1419f8da4)) &&
        (DAT_1419f8a08 == DAT_1419f8da8)) &&
       ((DAT_1419f8a10 == DAT_1419f8db0 && (DAT_1419f8a14 == DAT_1419f8db4)))) &&
      (((DAT_1419f8a18 == DAT_1419f8db8 &&
        ((DAT_1419f8a1c == DAT_1419f8dbc && (DAT_1419f8a20 == DAT_1419f8dc0)))) &&
       (DAT_1419f8a28 == DAT_1419f8dc8)))) &&
     ((DAT_1419f8a2c == DAT_1419f8dcc && (DAT_1419d5ae0 == 2)))) {
    bVar3 = 8;
  }
  else {
    bVar3 = 0;
  }
  *(byte *)(DAT_140d7f540 + 0x1f7c) = *(byte *)(DAT_140d7f540 + 0x1f7c) & 0xf7 | bVar3;
  if (((((DAT_1419f8a00 == DAT_1419f9140) && (DAT_1419f8a04 == DAT_1419f9144)) &&
       (DAT_1419f8a08 == DAT_1419f9148)) &&
      (((DAT_1419f8a10 == DAT_1419f9150 && (DAT_1419f8a14 == DAT_1419f9154)) &&
       ((DAT_1419f8a18 == DAT_1419f9158 &&
        ((DAT_1419f8a1c == DAT_1419f915c && (DAT_1419f8a20 == DAT_1419f9160)))))))) &&
     ((DAT_1419f8a28 == DAT_1419f9168 &&
      ((DAT_1419f8a2c == DAT_1419f916c && (DAT_1419d5ae4 != '\0')))))) {
    bVar3 = 8;
  }
  else {
    bVar3 = 0;
  }
  *(byte *)(DAT_140d7f540 + 0x221c) = *(byte *)(DAT_140d7f540 + 0x221c) & 0xf7 | bVar3;
  (**(code **)(DAT_140d7f2f0 + 0x98))(&DAT_140d7f2f0);
  (**(code **)(DAT_140d7f2f0 + 0x80))(&DAT_140d7f2f0,param_2,param_3);
  (**(code **)(DAT_140d7f2f0 + 0xa8))(&DAT_140d7f2f0);
switchD_14024c226_caseD_9:
  return;
}



/* 14024cb10  FUN_14024cb10  size=3010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3010 bytes, 682 instrs, 62 branches; api: FUN_14014aa00; text: "Context menu"
   "Parent" "Satellites" "Add to locations"; callers: 2, callees: 10 */

void FUN_14024cb10(void)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined1 auStackY_88 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_140d7f3d8 == (undefined8 *)0x0) {
    DAT_140d7f3d8 = &DAT_140eae960;
    FUN_140362120(&DAT_140d7f2f0);
  }
  _DAT_140d7f4a0 = 0;
  uRam0000000140d7f4a8 = 0x3f8000003f800000;
  DAT_140d7f548 = 0xd;
  DAT_140d7f554 = 2;
  _DAT_140d7f54c = 0x41f00000;
  _DAT_140d7f550 = 0x41200000;
  DAT_140d7f538 = DAT_140d7f538 & 0xdf;
  FUN_1403629f0(&DAT_140d7f2f0,L"Context menu");
  if ((DAT_140d7f540 == (ulonglong *)0x0) && (uVar2 = (ulonglong)DAT_140d7f548, 0 < DAT_140d7f548))
  {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar2;
    uVar3 = SUB168(ZEXT816(0x2a0) * auVar1,0);
    if (SUB168(ZEXT816(0x2a0) * auVar1,8) != 0) {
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
      _eh_vector_constructor_iterator_
                (puVar5,0x2a0,uVar2,seMenuItem::seMenuItem,seMenuItem::~seMenuItem);
    }
    iVar7 = 0;
    DAT_140d7f540 = puVar5;
    if (0 < DAT_140d7f548) {
      lVar4 = 0;
      do {
        *(longlong **)(lVar4 + 0xe8 + (longlong)DAT_140d7f540) = &DAT_140d7f2f0;
        FUN_140362120(DAT_140d7f540 + (longlong)iVar7 * 0x54);
        iVar7 = iVar7 + 1;
        lVar4 = lVar4 + 0x2a0;
      } while (iVar7 < DAT_140d7f548);
    }
  }
  puVar5 = DAT_140d7f540;
  DAT_140d7f538 = DAT_140d7f538 & 0xe7;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  FUN_14001f2d0(local_50 + 4,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5,&DAT_1407f2a6c);
  if (7 < (ulonglong)local_50[7]) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  FUN_14001f2d0(local_50 + 4,L"Parent",6);
  FUN_140358bd0(puVar5 + 0x54,local_50 + 4);
  if (7 < (ulonglong)local_50[7]) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  FUN_14001f2d0(local_50 + 4,&DAT_140682e1c,0);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,L"Satellites",10);
  FUN_140358bd0(puVar5 + 0xa8,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_50[7]) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  FUN_14001f2d0(local_50 + 4,&DAT_140682e1c,0);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,L"Add to locations",0x10);
  FUN_140358bd0(puVar5 + 0xfc,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_50[7]) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5 + 0x150,&DAT_1407f2224);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  FUN_14001f2d0(local_50 + 4,&DAT_140682e1c,0);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_14068d804,1);
  FUN_140358bd0(puVar5 + 0x1a4,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_50[7]) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5 + 0x1f8,&DAT_1407f21cc);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5 + 0x24c,&DAT_1407f21d4);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5 + 0x2a0,&DAT_1407f21bc);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  FUN_14001f2d0(local_50 + 4,&DAT_140682e1c,0);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_14068d804,1);
  FUN_140358bd0(puVar5 + 0x2f4,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_50[7]) {
    if (0xfff < local_50[7] * 2 + 2U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5 + 0x348,&DAT_1407f21f4);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5 + 0x39c,&DAT_1407f21fc);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_14024d65a;
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  FUN_14001f2d0(local_50,&DAT_140682e1c,0);
  FUN_1403588d0(puVar5 + 0x3f0,&DAT_1407f2204);
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
LAB_14024d65a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar5 = DAT_140d7f540;
  if (DAT_140d7f540[0x2a] != 0) {
    thunk_FUN_14014aa00(DAT_140d7f540[0x2a],8);
  }
  puVar6 = operator_new(0x18);
                    /* inlined constructor:
                       seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>
                        */
  *puVar6 = &seContainer<seWiki,void_(__cdecl_seWiki::*)(void)___ptr64>::vftable;
  puVar6[1] = &DAT_1410973b0;
  puVar6[2] = FUN_14043f290;
  puVar5[0x2a] = (ulonglong)puVar6;
  DAT_140d7f540[0x173] = (ulonglong)&LAB_140598620;
  DAT_140d7f540[0x21b] = (ulonglong)&LAB_140598360;
  DAT_140d7f540[0x26f] = (ulonglong)&LAB_140598380;
  DAT_140d7f540[0x2c3] = (ulonglong)FUN_1405983a0;
  DAT_140d7f540[0x36b] = (ulonglong)FUN_1405986f0;
  DAT_140d7f540[0x3bf] = (ulonglong)FUN_140598810;
  DAT_140d7f540[0x413] = (ulonglong)FUN_140598930;
  *(byte *)((longlong)DAT_140d7f540 + 0x1cdc) = *(byte *)((longlong)DAT_140d7f540 + 0x1cdc) | 4;
  *(byte *)((longlong)DAT_140d7f540 + 0x1f7c) = *(byte *)((longlong)DAT_140d7f540 + 0x1f7c) | 4;
  *(byte *)((longlong)DAT_140d7f540 + 0x221c) = *(byte *)((longlong)DAT_140d7f540 + 0x221c) | 4;
  (**(code **)(DAT_140d7f2f0 + 0x98))(&DAT_140d7f2f0);
  return;
}



/* 14024d6e0  FUN_14024d6e0  size=1089 */

/* [analysis] engine; 1089 bytes, 212 instrs, 21 branches; callers: 0, callees: 9 */

void FUN_14024d6e0(longlong param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  double dVar7;
  ulonglong uVar8;
  float fVar9;
  
  uVar2 = *(uint *)(param_1 + 0x8ec) >> 3 & 3;
  if ((uVar2 == 0) || (uVar2 == 1)) {
    *(byte *)(param_1 + 0x2dc0) = *(byte *)(param_1 + 0x2dc0) | 8;
    *(byte *)(param_1 + 0x1c80) = *(byte *)(param_1 + 0x1c80) | 8;
    *(byte *)(param_1 + 0x3380) = *(byte *)(param_1 + 0x3380) | 8;
    *(byte *)(param_1 + 0x2240) = *(byte *)(param_1 + 0x2240) | 8;
    *(byte *)(param_1 + 0x3940) = *(byte *)(param_1 + 0x3940) | 8;
    *(byte *)(param_1 + 0x2800) = *(byte *)(param_1 + 0x2800) | 8;
    *(byte *)(param_1 + 0x1100) = *(byte *)(param_1 + 0x1100) | 8;
    *(byte *)(param_1 + 0xb40) = *(byte *)(param_1 + 0xb40) | 8;
    *(byte *)(param_1 + 0x16c0) = *(byte *)(param_1 + 0x16c0) | 8;
    *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) & 0xf7;
    iVar1 = *(int *)(param_1 + 0x6280);
    if (iVar1 == 1) {
      if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
         ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) {
        piVar3 = &DAT_140e64018;
        if (DAT_140e64010 != (int *)0x0) {
          piVar3 = DAT_140e64010;
        }
        if (*piVar3 != 1) {
          if (DAT_140e63ee0 == (int *)0x0) {
            piVar3 = &DAT_140e63ee8;
            piVar5 = (int *)0x0;
          }
          else {
            piVar3 = DAT_140e63ee0;
            piVar5 = DAT_140e63ee0;
          }
          if (*piVar3 == 0) {
            FUN_140574c70(&DAT_1419d46d0,(double)*(float *)(param_1 + 0x880),DAT_141a06d08);
            *(undefined4 *)(param_1 + 0x6280) = 0;
            return;
          }
          piVar3 = &DAT_140e63ee8;
          if (piVar5 != (int *)0x0) {
            piVar3 = piVar5;
          }
          if (*piVar3 == 2) {
            FUN_14003a6b0(&DAT_140e66db0,*(undefined4 *)(param_1 + 0x880));
          }
        }
      }
    }
    else if (iVar1 == 2) {
      if (0.0 < *(float *)(param_1 + 0x880)) {
        uVar8 = FUN_1405ebd60(1.0 / *(float *)(param_1 + 0x880));
        goto LAB_14024da23;
      }
    }
    else {
      if (iVar1 == 3) {
        uVar8 = (ulonglong)*(uint *)(param_1 + 0x880);
LAB_14024da23:
        FUN_14003a6b0(&DAT_1419b7f90,uVar8);
        FUN_1404c1030();
        *(undefined4 *)(param_1 + 0x6280) = 0;
        return;
      }
      if (iVar1 == 4) {
        dVar7 = (double)FUN_14014e5e0(DAT_1419d5a60);
        fVar9 = (float)(dVar7 * -1.0587362051010132) + *(float *)(param_1 + 0x880);
        fVar6 = -100.0;
        if ((-100.0 <= fVar9) && (fVar6 = 15.0, fVar9 <= 15.0)) {
          fVar6 = fVar9;
        }
        FUN_1400241f0(&DAT_1419bca60,fVar6);
        FUN_140024340(&DAT_1419bca60);
        FUN_1400241f0(&DAT_1419bcb90,fVar6);
        FUN_140024340(&DAT_1419bcb90);
        FUN_1400241f0(&DAT_1419bccc0,fVar6);
        FUN_140024340(&DAT_1419bccc0);
        FUN_1400241f0(&DAT_1419bcdf0,fVar6);
        FUN_140024340(&DAT_1419bcdf0);
        FUN_1400241f0(&DAT_1419bcf20,fVar6);
        FUN_140024340(&DAT_1419bcf20);
        pfVar4 = (float *)&DAT_1419bca88;
        if (DAT_1419bca80 != (float *)0x0) {
          pfVar4 = DAT_1419bca80;
        }
        fVar6 = (float)FUN_140154280((*pfVar4 + 0.2) / 1.0587362);
        DAT_14080b59c = fVar6 * DAT_14075f80c;
        pfVar4 = (float *)&DAT_1419bcbb8;
        if (DAT_1419bcbb0 != (float *)0x0) {
          pfVar4 = DAT_1419bcbb0;
        }
        fVar6 = (float)FUN_140154280((*pfVar4 + 0.2) / 1.0587362);
        DAT_14080b598 = fVar6 * DAT_14075f808;
        pfVar4 = (float *)&DAT_1419bcce8;
        if (DAT_1419bcce0 != (float *)0x0) {
          pfVar4 = DAT_1419bcce0;
        }
        DAT_14080b57c = DAT_14080b598;
        if (DAT_14080b594 <= DAT_14080b598) {
          DAT_14080b57c = DAT_14080b594;
        }
        fVar6 = (float)FUN_140154280((*pfVar4 + 0.2) / 1.0587362);
        DAT_14080b588 = fVar6 * DAT_14075f804;
        pfVar4 = (float *)&DAT_1419bce18;
        if (DAT_1419bce10 != (float *)0x0) {
          pfVar4 = DAT_1419bce10;
        }
        fVar6 = (float)FUN_140154280((*pfVar4 + 0.2) / 1.0587362);
        DAT_14080b584 = fVar6 * DAT_14075f800;
        pfVar4 = (float *)&DAT_1419bcf48;
        if (DAT_1419bcf40 != (float *)0x0) {
          pfVar4 = DAT_1419bcf40;
        }
        fVar6 = (float)FUN_140154280((*pfVar4 + 0.2) / 1.0587362);
        DAT_14080b58c = fVar6 * DAT_14075f7f4;
        DAT_14080b580 = DAT_14080b58c;
        if (DAT_14080b590 <= DAT_14080b58c) {
          DAT_14080b580 = DAT_14080b590;
        }
        FUN_1404c36e0(4);
        *(undefined4 *)(param_1 + 0x6280) = 0;
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x6280) = 0;
  }
  else if (uVar2 == 2) {
    *(byte *)(param_1 + 0x2dc0) = *(byte *)(param_1 + 0x2dc0) | 8;
    *(byte *)(param_1 + 0x1c80) = *(byte *)(param_1 + 0x1c80) | 8;
    *(byte *)(param_1 + 0x3380) = *(byte *)(param_1 + 0x3380) | 8;
    *(byte *)(param_1 + 0x2240) = *(byte *)(param_1 + 0x2240) | 8;
    *(byte *)(param_1 + 0x3940) = *(byte *)(param_1 + 0x3940) | 8;
    *(byte *)(param_1 + 0x2800) = *(byte *)(param_1 + 0x2800) | 8;
    *(byte *)(param_1 + 0x1100) = *(byte *)(param_1 + 0x1100) | 8;
    *(byte *)(param_1 + 0xb40) = *(byte *)(param_1 + 0xb40) | 8;
    *(byte *)(param_1 + 0x16c0) = *(byte *)(param_1 + 0x16c0) | 8;
    *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) & 0xf7;
    return;
  }
  return;
}



/* 14024db30  FUN_14024db30  size=519 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 519 bytes, 99 instrs, 7 branches; api: FUN_14014aa00; text: "%*.*f"; callers:
   0, callees: 7 */

void FUN_14024db30(longlong param_1)

{
  longlong lVar1;
  undefined1 auStackY_78 [32];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [8];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    *(byte *)(param_1 + 0x2dc0) = *(byte *)(param_1 + 0x2dc0) & 0xf7;
    *(byte *)(param_1 + 0x1c80) = *(byte *)(param_1 + 0x1c80) & 0xf7;
    *(byte *)(param_1 + 0x3380) = *(byte *)(param_1 + 0x3380) & 0xf7;
    *(byte *)(param_1 + 0x2240) = *(byte *)(param_1 + 0x2240) & 0xf7;
    *(byte *)(param_1 + 0x3940) = *(byte *)(param_1 + 0x3940) & 0xf7;
    *(byte *)(param_1 + 0x2800) = *(byte *)(param_1 + 0x2800) & 0xf7;
    *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) | 8;
    (**(code **)(*(longlong *)(param_1 + 0x5d0) + 0x80))
              (param_1 + 0x5d0,*(undefined4 *)(param_1 + 0x1be8),*(undefined4 *)(param_1 + 0x1bec));
    *(undefined4 *)(param_1 + 0x78c) = 0x42000000;
    *(float *)(param_1 + 0x788) =
         (*(float *)(param_1 + 0x2d30) + *(float *)(param_1 + 0x2d28)) -
         *(float *)(param_1 + 0x1be8);
    FUN_1404c5c00(local_40,local_48,local_44);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",4);
    lVar1 = -1;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar1 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_14001cba0(param_1 + 0x888,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_140360e70(param_1 + 0x5d0,1,1,0);
    *(undefined4 *)(param_1 + 0x6280) = 4;
  }
  return;
}



/* 14024dd40  FUN_14024dd40  size=399 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 399 bytes, 83 instrs, 4 branches; api: FUN_14014aa00; text: "%1.5g"; callers:
   0, callees: 6 */

void FUN_14024dd40(longlong param_1)

{
  float *pfVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  *(byte *)(param_1 + 0x1100) = *(byte *)(param_1 + 0x1100) & 0xf7;
  *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) | 8;
  (**(code **)(*(longlong *)(param_1 + 0x5d0) + 0x80))
            (param_1 + 0x5d0,*(undefined4 *)(param_1 + 0x1068),*(undefined4 *)(param_1 + 0x106c));
  *(undefined4 *)(param_1 + 0x788) = *(undefined4 *)(param_1 + 0x1070);
  *(undefined4 *)(param_1 + 0x78c) = *(undefined4 *)(param_1 + 0x1074);
  pfVar1 = (float *)&DAT_1419b7fb8;
  if (DAT_1419b7fb0 != (float *)0x0) {
    pfVar1 = DAT_1419b7fb0;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)*pfVar1);
  lVar2 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x888,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_140360e70(param_1 + 0x5d0,1,1,0);
  *(undefined4 *)(param_1 + 0x6280) = 3;
  return;
}



/* 14024dee0  FUN_14024dee0  size=428 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 428 bytes, 88 instrs, 4 branches; api: FUN_14014aa00; text: "%*.*f"; callers:
   0, callees: 7 */

void FUN_14024dee0(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  *(byte *)(param_1 + 0xb40) = *(byte *)(param_1 + 0xb40) & 0xf7;
  *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) | 8;
  (**(code **)(*(longlong *)(param_1 + 0x5d0) + 0x80))
            (param_1 + 0x5d0,*(undefined4 *)(param_1 + 0xaa8),*(undefined4 *)(param_1 + 0xaac));
  *(undefined4 *)(param_1 + 0x788) = *(undefined4 *)(param_1 + 0xab0);
  *(undefined4 *)(param_1 + 0x78c) = *(undefined4 *)(param_1 + 0xab4);
  puVar1 = &DAT_1419b7fb8;
  if (DAT_1419b7fb0 != (uint *)0x0) {
    puVar1 = DAT_1419b7fb0;
  }
  FUN_14013f560(*puVar1 ^ 0x80000000);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",1);
  lVar2 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x888,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_140360e70(param_1 + 0x5d0,1,1,0);
  *(undefined4 *)(param_1 + 0x6280) = 2;
  return;
}



/* 14024e0a0  FUN_14024e0a0  size=623 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 623 bytes, 134 instrs, 20 branches; api: FUN_14014aa00; text: "%*.*f";
   callers: 0, callees: 6 */

void FUN_14024e0a0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
     ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) {
    piVar1 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar1 = DAT_140e64010;
    }
    if (*piVar1 != 1) {
      *(byte *)(param_1 + 0x16c0) = *(byte *)(param_1 + 0x16c0) & 0xf7;
      *(byte *)(param_1 + 0x818) = *(byte *)(param_1 + 0x818) | 8;
      (**(code **)(*(longlong *)(param_1 + 0x5d0) + 0x80))
                (param_1 + 0x5d0,*(undefined4 *)(param_1 + 0x1628),*(undefined4 *)(param_1 + 0x162c)
                );
      *(undefined4 *)(param_1 + 0x788) = *(undefined4 *)(param_1 + 0x1630);
      *(undefined4 *)(param_1 + 0x78c) = *(undefined4 *)(param_1 + 0x1634);
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",5);
      lVar2 = -1;
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
      FUN_14001f2d0(local_30);
      FUN_14001cba0(param_1 + 0x888,local_30);
      if (7 < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] * 2 + 2U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_140360e70(param_1 + 0x5d0,1,1,0);
      *(undefined4 *)(param_1 + 0x6280) = 1;
    }
  }
  return;
}



/* 14024e320  seCameraToolbar::vfunction3  size=53 */

/* [analysis] engine; 53 bytes, 9 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seCameraToolbar::vfunction3(seCameraToolbar *this)

{
                    /* WARNING: Could not recover jumptable at 0x00014024e34e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0,
             (float)DAT_140eac974 - *(float *)&(this->seDialogWindow_data).field_0x1c4);
  return;
}



/* 14024e360  seCameraToolbar::vfunction5  size=3863 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3863 bytes, 916 instrs, 91 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 0, callees: 15 */

void __thiscall seCameraToolbar::vfunction5(seCameraToolbar *this)

{
  byte *pbVar1;
  undefined8 *puVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  float *pfVar9;
  int *piVar10;
  longlong lVar11;
  undefined1 *puVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined1 auStackY_128 [32];
  float local_f8;
  float local_f4;
  float local_f0 [2];
  longlong local_e8;
  longlong lStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  longlong local_a8 [3];
  ulonglong local_90;
  ulonglong local_88 [12];
  
  local_88[4] = DAT_140759980 ^ (ulonglong)auStackY_128;
  if ((((this->seDialogWindow_data).offset_0x250 & 8) != 0) ||
     (((byte)(this->seDialogWindow_data).offset_0x5ac & 3) != 2)) {
    FUN_140433150(local_a8);
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    lVar11 = -1;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2de4 + lVar13 * 2) != 0);
    FUN_14001f2d0(local_88);
    plVar6 = (longlong *)FUN_1400225a0(local_88,&DAT_140687e30,1);
    local_c8 = *plVar6;
    lStack_c0 = plVar6[1];
    local_b8 = plVar6[2];
    uStack_b0 = plVar6[3];
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(&local_e8);
    FUN_14001cba0(&this[1].seDialogWindow_data.offset_0x598,&local_e8);
    if (7 < CONCAT44(uStack_cc,uStack_d0)) {
      if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
         (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_b0) {
      if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_88[3]) {
      if ((0xfff < local_88[3] * 2 + 2) &&
         (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_88[2] = 0;
    local_88[3] = 7;
    local_88[0] = local_88[0] & 0xffffffffffff0000;
    if (7 < local_90) {
      if ((0xfff < local_90 * 2 + 2) &&
         (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    pfVar9 = (float *)&DAT_1419b7fb8;
    if (DAT_1419b7fb0 != (float *)0x0) {
      pfVar9 = DAT_1419b7fb0;
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)*pfVar9);
    local_c8 = 0;
    lStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_c8);
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2df4 + lVar13 * 2) != 0);
    FUN_14001f2d0(local_88);
    plVar6 = (longlong *)FUN_1400225a0(local_88,&DAT_140687e30,1);
    local_e8 = *plVar6;
    lStack_e0 = plVar6[1];
    local_d8 = (undefined4)plVar6[2];
    uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
    uStack_d0 = (undefined4)plVar6[3];
    uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(local_a8);
    FUN_14001cba0(&this[2].seDialogWindow_data.field_0x590,local_a8);
    if (7 < local_90) {
      if ((0xfff < local_90 * 2 + 2) &&
         (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_cc,uStack_d0)) {
      if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
         (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_88[3]) {
      if ((0xfff < local_88[3] * 2 + 2) &&
         (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_88[2] = 0;
    local_88[3] = 7;
    local_88[0] = local_88[0] & 0xffffffffffff0000;
    if (7 < uStack_b0) {
      if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x328 + 0x98))
              (&this[1].seDialogWindow_data.field_0x328);
    (**(code **)(*(longlong *)&this[2].seDialogWindow_data.field_0x320 + 0x98))
              (&this[2].seDialogWindow_data.field_0x320);
    uVar18 = FUN_140328a50(&DAT_140e63d90);
    uVar7 = FUN_140433420(local_a8,uVar18);
    FUN_14001cba0(&this[3].seDialogWindow_data.field_0x588,uVar7);
    if (7 < local_90) {
      if ((0xfff < local_90 * 2 + 2) &&
         (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(*(longlong *)&this[3].seDialogWindow_data.field_0x318 + 0x98))
              (&this[3].seDialogWindow_data.field_0x318);
    FUN_1404c5c00(&local_f8,&local_f4,local_f0);
    if ((ABS(local_f0[0] + local_f4) * 0.001 < ABS(local_f0[0] - local_f4)) ||
       (ABS(local_f8 + local_f0[0]) * 0.001 < ABS(local_f0[0] - local_f8))) {
      local_c8 = 0;
      lStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f05f4 + lVar13 * 2) != 0);
      FUN_14001f2d0(&local_c8);
      plVar6 = (longlong *)FUN_140023f10(&local_c8,0);
      local_e8 = *plVar6;
      lStack_e0 = plVar6[1];
      local_d8 = (undefined4)plVar6[2];
      uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
      uStack_d0 = (undefined4)plVar6[3];
      uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
      plVar6[2] = 0;
      plVar6[3] = 7;
      *(undefined2 *)plVar6 = 0;
      FUN_14001cba0(&this[4].seDialogWindow_data.field_0x580,&local_e8);
      if (7 < CONCAT44(uStack_cc,uStack_d0)) {
        if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
           (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_b0) {
        if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar7 = FUN_1404336d0(local_a8,local_f0[0]);
      plVar6 = (longlong *)FUN_140023f10(uVar7,0);
      local_e8 = *plVar6;
      lStack_e0 = plVar6[1];
      local_d8 = (undefined4)plVar6[2];
      uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
      uStack_d0 = (undefined4)plVar6[3];
      uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
      plVar6[2] = 0;
      plVar6[3] = 7;
      *(undefined2 *)plVar6 = 0;
      FUN_14001cba0(&this[7].seDialogWindow_data.field_0x568,&local_e8);
      if (7 < CONCAT44(uStack_cc,uStack_d0)) {
        if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
           (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_90) {
        if ((0xfff < local_90 * 2 + 2) &&
           (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_c8 = 0;
      lStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f05ec + lVar13 * 2) != 0);
      FUN_14001f2d0(&local_c8);
      plVar6 = (longlong *)FUN_140023f10(&local_c8,0);
      local_e8 = *plVar6;
      lStack_e0 = plVar6[1];
      local_d8 = (undefined4)plVar6[2];
      uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
      uStack_d0 = (undefined4)plVar6[3];
      uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
      plVar6[2] = 0;
      plVar6[3] = 7;
      *(undefined2 *)plVar6 = 0;
      FUN_14001cba0(&this[5].seDialogWindow_data.field_0x578,&local_e8);
      if (7 < CONCAT44(uStack_cc,uStack_d0)) {
        if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
           (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_b0) {
        if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar7 = FUN_1404336d0(local_a8,local_f4);
      plVar6 = (longlong *)FUN_140023f10(uVar7,0);
      local_e8 = *plVar6;
      lStack_e0 = plVar6[1];
      local_d8 = (undefined4)plVar6[2];
      uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
      uStack_d0 = (undefined4)plVar6[3];
      uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
      plVar6[2] = 0;
      plVar6[3] = 7;
      *(undefined2 *)plVar6 = 0;
      FUN_14001cba0(&this[8].seDialogWindow_data.field_0x560,&local_e8);
      if (7 < CONCAT44(uStack_cc,uStack_d0)) {
        if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
           (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_90) {
        if ((0xfff < local_90 * 2 + 2) &&
           (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_c8 = 0;
      lStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      do {
        lVar11 = lVar11 + 1;
      } while (*(short *)(DAT_1407f05d4 + lVar11 * 2) != 0);
      FUN_14001f2d0(&local_c8,DAT_1407f05d4,lVar11);
      plVar6 = (longlong *)FUN_140023f10(&local_c8,0);
      local_e8 = *plVar6;
      lStack_e0 = plVar6[1];
      local_d8 = (undefined4)plVar6[2];
      uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
      uStack_d0 = (undefined4)plVar6[3];
      uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
      plVar6[2] = 0;
      plVar6[3] = 7;
      *(undefined2 *)plVar6 = 0;
      FUN_14001cba0(&this[6].seDialogWindow_data.field_0x570,&local_e8);
      if (7 < CONCAT44(uStack_cc,uStack_d0)) {
        if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
           (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_b0) {
        if ((0xfff < uStack_b0 * 2 + 2) && (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar7 = FUN_1404336d0(local_a8,local_f8);
      plVar6 = (longlong *)FUN_140023f10(uVar7,0);
      local_e8 = *plVar6;
      lStack_e0 = plVar6[1];
      local_d8 = (undefined4)plVar6[2];
      uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
      uStack_d0 = (undefined4)plVar6[3];
      uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
      plVar6[2] = 0;
      plVar6[3] = 7;
      *(undefined2 *)plVar6 = 0;
      FUN_14001cba0(&this[9].seDialogWindow_data.field_0x558,&local_e8);
      if (7 < CONCAT44(uStack_cc,uStack_d0)) {
        if ((0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) &&
           (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_90) {
        if ((0xfff < local_90 * 2 + 2) &&
           (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      do {
        lVar11 = lVar11 + 1;
      } while (*(short *)(DAT_1407f33cc + lVar11 * 2) != 0);
      FUN_140018ff0(&this[4].seDialogWindow_data.field_0x580,DAT_1407f33cc,lVar11);
      uVar7 = FUN_1404336d0(local_a8,local_f0[0]);
      FUN_14001cba0(&this[7].seDialogWindow_data.field_0x568,uVar7);
      FUN_14001b890(local_a8);
      puVar8 = (undefined2 *)&this[5].seDialogWindow_data.field_0x578;
      *(undefined8 *)&this[5].seDialogWindow_data.field_0x588 = 0;
      if (7 < *(ulonglong *)&this[5].seDialogWindow_data.field_0x590) {
        puVar8 = *(undefined2 **)puVar8;
      }
      *puVar8 = 0;
      puVar8 = (undefined2 *)&this[8].seDialogWindow_data.field_0x560;
      *(undefined8 *)&this[8].seDialogWindow_data.field_0x570 = 0;
      if (7 < *(ulonglong *)&this[8].seDialogWindow_data.field_0x578) {
        puVar8 = *(undefined2 **)puVar8;
      }
      *puVar8 = 0;
      puVar8 = (undefined2 *)&this[6].seDialogWindow_data.field_0x570;
      *(undefined8 *)&this[6].seDialogWindow_data.field_0x580 = 0;
      if (7 < *(ulonglong *)&this[6].seDialogWindow_data.field_0x588) {
        puVar8 = *(undefined2 **)puVar8;
      }
      *puVar8 = 0;
      puVar8 = (undefined2 *)&this[9].seDialogWindow_data.field_0x558;
      *(undefined8 *)&this[9].seDialogWindow_data.field_0x568 = 0;
      if (7 < *(ulonglong *)&this[9].seDialogWindow_data.field_0x570) {
        puVar8 = *(undefined2 **)puVar8;
      }
      *puVar8 = 0;
    }
    puVar17 = &this[8].seDialogWindow_data.field_0x2f0;
    puVar16 = &this[6].seDialogWindow_data.field_0x300;
    puVar15 = &this[7].seDialogWindow_data.field_0x2f8;
    puVar14 = &this[5].seDialogWindow_data.field_0x308;
    puVar12 = &this[9].seDialogWindow_data.field_0x2e8;
    (**(code **)(*(longlong *)&this[4].seDialogWindow_data.field_0x310 + 0x98))();
    (**(code **)(*(longlong *)puVar15 + 0x98))(puVar15);
    (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
    (**(code **)(*(longlong *)puVar17 + 0x98))(puVar17);
    (**(code **)(*(longlong *)puVar16 + 0x98))(puVar16);
    (**(code **)(*(longlong *)puVar12 + 0x98))(puVar12);
    piVar10 = &DAT_140e63db8;
    if (DAT_140e63db0 != (int *)0x0) {
      piVar10 = DAT_140e63db0;
    }
    iVar3 = *piVar10;
    if (iVar3 == 0) {
      *(undefined4 *)&this[0xd].seDialogWindow_data.offset_0x280 = 0x5d;
    }
    else if (iVar3 == 1) {
      *(undefined4 *)&this[0xd].seDialogWindow_data.offset_0x280 = 0x5c;
    }
    else if (iVar3 == 2) {
      *(undefined4 *)&this[0xd].seDialogWindow_data.offset_0x280 = 0x5b;
    }
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      bVar4 = 4;
    }
    else {
      bVar4 = 0;
    }
    puVar12 = &this[0xb].seDialogWindow_data.field_0x530;
    *puVar12 = *puVar12 & 0xfb;
    puVar12 = &this[0xb].seDialogWindow_data.field_0x530;
    *puVar12 = *puVar12 | bVar4;
    pbVar1 = &this[0xc].seDialogWindow_data.offset_0x250;
    *pbVar1 = *pbVar1 & 0xfb;
    pbVar1 = &this[0xc].seDialogWindow_data.offset_0x250;
    *pbVar1 = *pbVar1 | bVar4;
    puVar12 = &this[0xc].seDialogWindow_data.field_0x538;
    *puVar12 = *puVar12 & 0xfb;
    puVar12 = &this[0xc].seDialogWindow_data.field_0x538;
    *puVar12 = *puVar12 | bVar4;
    puVar2 = &this[0xf].seDialogWindow_data.offset_0x268;
    *(byte *)puVar2 = *(byte *)puVar2 & 0xfb;
    puVar2 = &this[0xf].seDialogWindow_data.offset_0x268;
    *(byte *)puVar2 = *(byte *)puVar2 | bVar4;
    puVar12 = &this[0xf].seDialogWindow_data.field_0x550;
    *puVar12 = *puVar12 & 0xfb;
    puVar12 = &this[0xf].seDialogWindow_data.field_0x550;
    *puVar12 = *puVar12 | bVar4;
    puVar2 = &this[0x10].seDialogWindow_data.offset_0x270;
    *(byte *)puVar2 = *(byte *)puVar2 & 0xfb;
    puVar2 = &this[0x10].seDialogWindow_data.offset_0x270;
    *(byte *)puVar2 = *(byte *)puVar2 | bVar4;
    cVar5 = (**(code **)(DAT_140ca9e40 + 0x18))(&DAT_140ca9e40);
    if ((cVar5 == '\0') || (DAT_140caa3f0 != 2)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
    puVar12 = &this[0x10].seDialogWindow_data.field_0x559;
    *puVar12 = *puVar12 & 0xfb;
    puVar12 = &this[0x10].seDialogWindow_data.field_0x559;
    *puVar12 = *puVar12 | bVar4;
    bVar4 = 0;
    if (DAT_141a06c08 == 0) {
      bVar4 = 8;
    }
    this[10].seDialogWindow_data.field_0x528 =
         bVar4 | this[10].seDialogWindow_data.field_0x528 & 0xf7;
    this[0xb].seDialogWindow_data.field_0x248 =
         (DAT_141a06c08 & 1) << 3 | this[0xb].seDialogWindow_data.field_0x248 & 0xf7;
  }
  return;
}



/* 14024f2a0  seCameraToolbar::scalar_deleting_destructor  size=3884 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3884 bytes, 787 instrs, 42 branches; api: FUN_14014aa00; text: "Camera
   toolbar" "Input" "Exposure" "Exposure comp" "Plan mag limit" "Plan mag value"; callers: 0,
   callees: 11 */

void __thiscall seCameraToolbar::scalar_deleting_destructor(seCameraToolbar *this)

{
  undefined ***pppuVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  seDialogWindow_data *psVar4;
  byte *pbVar5;
  longlong lVar6;
  float fVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStackY_108 [32];
  longlong local_c0 [19];
  
  local_c0[4] = DAT_140759980 ^ (ulonglong)auStackY_108;
  puVar2 = &(this->seDialogWindow_data).offset_0x5b0;
  *puVar2 = *puVar2 | 9;
  (this->seDialogWindow_data).offset_0x5a0 = 0x42080000;
  fVar9 = DAT_140eaf578 * 6.5;
  fVar10 = DAT_140eaf578 * 3.5;
  *(float *)&this[1].vftablePtr = fVar10 + fVar9 + fVar10 + DAT_140eaf578 + 6.0;
  *(float *)((longlong)&this[1].vftablePtr + 4) = DAT_140eaf578 + 38.0;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Camera toolbar");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,*(undefined4 *)&this[1].vftablePtr,
             *(undefined4 *)((longlong)&this[1].vftablePtr + 4),local_c0,4);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 & 0xffc9;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 | 9;
  FUN_14035aaa0(pppuVar1,*(undefined4 *)&(this->seToolbar_data).offset_0x0);
  *(float *)&(this->seDialogWindow_data).field_0x438 =
       *(float *)&(this->seDialogWindow_data).field_0x1c0 -
       (DAT_140eaf56c + DAT_140eaf578 + 4.0) * 0.5;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x43c = 0x40800000;
  psVar4 = &this[1].seDialogWindow_data;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0xe8 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0xe8 = pppuVar1;
    FUN_140362120(psVar4);
  }
  this[1].seDialogWindow_data.offset_0x1b0 = 0;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1b8 = 0x42480000;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1bc = 0x41f00000;
  puVar2 = &this[1].seDialogWindow_data.field_0x31c;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xfffffffa;
  puVar2 = &this[1].seDialogWindow_data.field_0x31c;
  *(uint *)puVar2 = *(uint *)puVar2 | 2;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x2a8 = 0;
  if ((seDialogWindow_data *)DAT_140eaf148 != psVar4) {
    FUN_140361440(psVar4);
  }
  FUN_1403629f0(psVar4,L"Input");
  puVar2 = &this[1].seDialogWindow_data.field_0x248;
  *puVar2 = *puVar2 & 0xf7;
  puVar2 = &this[1].seDialogWindow_data.field_0x320;
  *puVar2 = *puVar2 | 0x10;
  lVar6 = this[1].seDialogWindow_data.offset_0x280;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::~seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>
                        */
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024d6e0;
  this[1].seDialogWindow_data.offset_0x280 = puVar8;
  fVar7 = DAT_140eaf578;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Exposure");
  FUN_140350780(&this[1].seDialogWindow_data.field_0x328,pppuVar1,0x40800000,0x40000000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[1].seDialogWindow_data.field_0x566 = 0x11;
  puVar2 = &this[2].seDialogWindow_data.field_0x34;
  *puVar2 = *puVar2 | 0x10;
  lVar6 = *(longlong *)&this[1].seDialogWindow_data.field_0x478;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024dee0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x478 = puVar8;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Exposure comp");
  FUN_140350780(&this[2].seDialogWindow_data.field_0x320,pppuVar1,0x40800000,0x41900000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[2].seDialogWindow_data.field_0x55e = 0x11;
  puVar2 = &this[3].seDialogWindow_data.field_0x2c;
  *puVar2 = *puVar2 | 0x10;
  lVar6 = *(longlong *)&this[2].seDialogWindow_data.field_0x470;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024dd40;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x470 = puVar8;
  fVar9 = fVar9 + 4.0;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,&DAT_14068d6d0);
  FUN_140350780(&this[3].seDialogWindow_data.field_0x318,pppuVar1,fVar9,0x40000000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[3].seDialogWindow_data.field_0x556 = 0x11;
  puVar2 = &this[4].seDialogWindow_data.field_0x24;
  *puVar2 = *puVar2 | 0x10;
  lVar6 = *(longlong *)&this[3].seDialogWindow_data.field_0x468;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024e0a0;
  *(undefined8 **)&this[3].seDialogWindow_data.field_0x468 = puVar8;
  fVar9 = fVar9 + fVar10;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Plan mag limit");
  FUN_140350780(&this[4].seDialogWindow_data.field_0x310,pppuVar1,fVar9,0x40000000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[4].seDialogWindow_data.field_0x54e = 0x11;
  puVar2 = &this[5].seDialogWindow_data.field_0x1c;
  *puVar2 = *puVar2 | 0x10;
  lVar6 = *(longlong *)&this[4].seDialogWindow_data.field_0x460;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024db30;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x460 = puVar8;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Plan mag value");
  fVar10 = fVar9 + 65.0;
  FUN_140350780(&this[7].seDialogWindow_data.field_0x2f8,pppuVar1,fVar10,0x40000000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[7].seDialogWindow_data.field_0x536 = 0x11;
  pbVar5 = (byte *)((longlong)&this[8].seDialogWindow_data.offset_0x0 + 4);
  *pbVar5 = *pbVar5 | 0x10;
  lVar6 = *(longlong *)&this[7].seDialogWindow_data.field_0x448;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024db30;
  *(undefined8 **)&this[7].seDialogWindow_data.field_0x448 = puVar8;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Star mag limit");
  FUN_140350780(&this[5].seDialogWindow_data.field_0x308,pppuVar1,fVar9,0x41400000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[5].seDialogWindow_data.field_0x546 = 0x11;
  puVar2 = &this[6].seDialogWindow_data.field_0x14;
  *puVar2 = *puVar2 | 0x10;
  lVar6 = *(longlong *)&this[5].seDialogWindow_data.field_0x458;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024db30;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x458 = puVar8;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Star mag value");
  FUN_140350780(&this[8].seDialogWindow_data.field_0x2f0,pppuVar1,fVar10,0x41400000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[8].seDialogWindow_data.field_0x52e = 0x11;
  pbVar5 = (byte *)((longlong)&this[9].vftablePtr + 4);
  *pbVar5 = *pbVar5 | 0x10;
  lVar6 = *(longlong *)&this[8].seDialogWindow_data.field_0x440;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024db30;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x440 = puVar8;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Gal mag limit");
  FUN_140350780(&this[6].seDialogWindow_data.field_0x300,pppuVar1,fVar9,0x41b00000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) goto LAB_1402501b8;
    }
    thunk_FUN_14014aa00();
  }
  this[6].seDialogWindow_data.field_0x53e = 0x11;
  pbVar5 = (byte *)((longlong)&this[7].seDialogWindow_data.offset_0x8 + 4);
  *pbVar5 = *pbVar5 | 0x10;
  lVar6 = *(longlong *)&this[6].seDialogWindow_data.field_0x450;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024db30;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x450 = puVar8;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  FUN_14001f2d0(local_c0,L"Gal mag value");
  FUN_140350780(&this[9].seDialogWindow_data.field_0x2e8,pppuVar1,fVar10,0x41b00000);
  if (7 < (ulonglong)local_c0[3]) {
    if (0xfff < local_c0[3] * 2 + 2U) {
      if (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] + -8)) - 8U) {
LAB_1402501b8:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  this[9].seDialogWindow_data.field_0x526 = 0x11;
  pbVar5 = (byte *)((longlong)&this[9].seToolbar_data.offset_0x0 + 4);
  *pbVar5 = *pbVar5 | 0x10;
  lVar6 = *(longlong *)&this[9].seDialogWindow_data.field_0x438;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar8 = operator_new(0x18);
  *puVar8 = &seContainer<seCameraToolbar,void_(__cdecl_seCameraToolbar::*)(void)___ptr64>::vftable;
  puVar8[1] = this;
  puVar8[2] = FUN_14024db30;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x438 = puVar8;
  fVar11 = (*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf578) - 2.0;
  FUN_140350560(&this[10].seDialogWindow_data.field_0x2e0,pppuVar1,0x40000000,fVar11);
  *(undefined1 **)&this[10].seDialogWindow_data.field_0x3f8 = &LAB_1402ba850;
  FUN_140350560(&this[0xb].seDialogWindow_data,pppuVar1,0x40000000,fVar11);
  *(code **)&this[0xb].seDialogWindow_data.field_0x120 = FUN_1402ba870;
  puVar2 = &this[0xb].seDialogWindow_data.field_0x248;
  *puVar2 = *puVar2 & 0xf7;
  fVar9 = fVar7 * 0.5;
  fVar10 = fVar9 + 2.0 + fVar7;
  FUN_140350560(&this[0xd].seDialogWindow_data.field_0x10,pppuVar1,fVar10,fVar11);
  *(code **)&this[0xd].seDialogWindow_data.field_0x128 = FUN_140328970;
  fVar10 = fVar10 + fVar9 + fVar7;
  FUN_140350560(&this[0xe].seDialogWindow_data.field_0x300,pppuVar1,fVar10,fVar11);
  *(code **)&this[0xe].seDialogWindow_data.field_0x418 = FUN_1404c5680;
  fVar10 = fVar10 + fVar7;
  FUN_140350560(&this[0xe].seDialogWindow_data.field_0x18,pppuVar1,fVar10,fVar11);
  *(code **)&this[0xe].seDialogWindow_data.field_0x130 = FUN_1404c56e0;
  fVar10 = fVar10 + fVar7;
  FUN_140350560(&this[0xd].seDialogWindow_data.field_0x2f8,pppuVar1,fVar10,fVar11);
  *(code **)&this[0xd].seDialogWindow_data.field_0x410 = FUN_1404c5700;
  fVar10 = fVar10 + fVar9 + fVar7;
  FUN_140350560(&this[0xb].seDialogWindow_data.field_0x2e8,pppuVar1,fVar10,fVar11);
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x400 = &LAB_1405c82b0;
  fVar10 = fVar10 + fVar7;
  FUN_140350560(&this[0xc].seDialogWindow_data.offset_0x8,pppuVar1,fVar10,fVar11);
  *(code **)&this[0xc].seDialogWindow_data.field_0x120 = FUN_1405c8340;
  fVar10 = fVar10 + fVar7;
  FUN_140350560(&this[0xc].seDialogWindow_data.field_0x2f0,pppuVar1,fVar10,fVar11);
  *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x408 = &LAB_1405c8550;
  fVar10 = fVar10 + fVar9 + fVar7;
  FUN_140350560(&this[0xf].seDialogWindow_data.field_0x20,pppuVar1,fVar10,fVar11);
  *(code **)&this[0xf].seDialogWindow_data.field_0x138 = FUN_1404c5760;
  fVar10 = fVar10 + fVar7;
  FUN_140350560(&this[0xf].seDialogWindow_data.field_0x308,pppuVar1,fVar10,fVar11);
  *(code **)&this[0xf].seDialogWindow_data.field_0x420 = FUN_1404c6040;
  fVar10 = fVar10 + fVar7;
  FUN_140350560(&this[0x10].seDialogWindow_data.field_0x28,pppuVar1,fVar10,fVar11);
  *(code **)&this[0x10].seDialogWindow_data.field_0x140 = FUN_1404c5bd0;
  FUN_140350560(&this[0x10].seDialogWindow_data.field_0x310,pppuVar1,fVar10 + fVar9 + fVar7,fVar11);
  *(undefined1 **)&this[0x10].seDialogWindow_data.field_0x430 = &LAB_140241230;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x30 = 0;
  (*this->vftablePtr->vfunction5)(this);
  return;
}



