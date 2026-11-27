/* SpaceEngine decompilation, addresses 0x1403c0000-0x1403cffff */

/* 1403c0520  FUN_1403c0520  size=8984 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 8984 bytes, 2179 instrs, 184 branches; api: FUN_14014aa00; text: "  (ID = "
   "%4.2f %s" "%1.5g" "Catalog file%s"%S", line %i" "Catalog file%s[PROCEDURAL]" "Lifetime";
   callers: 2, callees: 46 */

void FUN_1403c0520(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong *puVar12;
  undefined2 *puVar13;
  longlong *plVar14;
  wchar_t *****pppppwVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined2 *puVar23;
  longlong lVar24;
  undefined4 *puVar25;
  int iVar26;
  char *pcVar27;
  longlong lVar28;
  int *piVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined1 auStackY_268 [32];
  ulonglong local_208;
  double local_1f8;
  double local_1f0;
  wchar_t *****local_1e8;
  ulonglong uStack_1e0;
  ulonglong local_1d8;
  ulonglong uStack_1d0;
  longlong local_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  ulonglong uStack_1b0;
  longlong local_1a8;
  longlong lStack_1a0;
  longlong local_198;
  ulonglong uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  longlong local_168;
  longlong lStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined2 local_148;
  undefined6 uStack_146;
  ulonglong local_138;
  ulonglong uStack_130;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_268;
  pfVar3 = *(float **)(param_2 + 0x90);
  lVar4 = *(longlong *)(param_2 + 0x98);
  fVar1 = pfVar3[3];
  fVar2 = pfVar3[9];
  uVar18 = (uint)fVar2 & 0x7800;
  if ((uVar18 == 0x5800) && (((uint)fVar2 & 0x780) == 0x600)) {
    bVar6 = true;
LAB_1403c05c9:
    bVar7 = false;
    if ((uVar18 != 0x5800) || (bVar7 = false, ((uint)fVar2 & 0x780) != 0x700)) goto LAB_1403c0610;
    bVar8 = true;
    bVar7 = false;
  }
  else {
    bVar6 = false;
    if ((uVar18 != 0x5800) || (((uint)fVar2 & 0x780) != 0x680)) goto LAB_1403c05c9;
    bVar7 = true;
LAB_1403c0610:
    bVar8 = false;
  }
  iVar26 = *(int *)(param_1 + 0x28);
  if ((iVar26 == 1) || (iVar26 == 2)) {
    uVar10 = FUN_140435430(&local_168,param_2 + 0x220,0x2f);
    FUN_14001a040(&local_148,uVar10);
    iVar26 = 0;
    if (local_138 != 0) {
      lVar21 = 0;
      puVar23 = (undefined2 *)CONCAT62(uStack_146,local_148);
      uVar19 = uStack_130;
      do {
        puVar13 = &local_148;
        if (7 < uVar19) {
          puVar13 = puVar23;
        }
        if (*(short *)((longlong)puVar13 + lVar21) == 0x7c) {
          puVar13 = &local_148;
          if (7 < uVar19) {
            puVar13 = puVar23;
          }
          *(undefined2 *)((longlong)puVar13 + lVar21) = 0x2f;
          puVar23 = (undefined2 *)CONCAT62(uStack_146,local_148);
          uVar19 = uStack_130;
        }
        puVar13 = &local_148;
        if (7 < uVar19) {
          puVar13 = puVar23;
        }
        if (*(short *)((longlong)puVar13 + lVar21) == 0x24) {
          puVar13 = &local_148;
          if (7 < uVar19) {
            puVar13 = puVar23;
          }
          *(undefined2 *)((longlong)puVar13 + lVar21) = 0xf;
          puVar23 = (undefined2 *)CONCAT62(uStack_146,local_148);
          uVar19 = uStack_130;
        }
        iVar26 = iVar26 + 1;
        lVar21 = lVar21 + 2;
      } while ((ulonglong)(longlong)iVar26 < local_138);
    }
    uVar10 = FUN_1401dafe0(pfVar3,&local_188);
    puVar20 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar20 = DAT_140eb3340;
    }
    plVar14 = (longlong *)FUN_1400225a0(uVar10,puVar20,DAT_140eb3350);
    local_1a8 = *plVar14;
    lStack_1a0 = plVar14[1];
    local_198 = plVar14[2];
    uStack_190 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_190) {
      if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_178 = 0;
    uStack_170 = 7;
    local_188 = local_188 & 0xffffffffffff0000;
    if (7 < uStack_130) {
      if ((0xfff < uStack_130 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_146,local_148) -
                 *(longlong *)(CONCAT62(uStack_146,local_148) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = 0;
    if (7 < CONCAT44(uStack_14c,uStack_150)) {
      if ((0xfff < CONCAT44(uStack_14c,uStack_150) * 2 + 2) &&
         (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else if (iVar26 == 3) {
    FUN_1401c06a0(param_2 + 0x10,local_108);
    uVar10 = FUN_1401dafe0(pfVar3,local_c8);
    puVar20 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar20 = DAT_140eb3340;
    }
    puVar12 = (ulonglong *)FUN_1400225a0(uVar10,puVar20,DAT_140eb3350);
    local_1e8 = (wchar_t *****)*puVar12;
    uStack_1e0 = puVar12[1];
    local_1d8 = puVar12[2];
    uStack_1d0 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    uVar10 = FUN_140028b40(&local_188,&local_1e8,param_2 + 0x220);
    FUN_140025010(&local_1a8,uVar10,L"  (ID = ");
    FUN_140023d30(&local_1c8);
    uVar10 = FUN_140025010(&local_168,&local_1c8,&DAT_14068d198);
    FUN_1403c93e0(param_1,uVar10);
    FUN_14001b890(&local_168);
    FUN_14001b890(&local_1c8);
    FUN_14001b890(&local_1a8);
    FUN_14001b890();
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    FUN_14001b890(local_c8);
    FUN_14001b890(local_108);
  }
  else {
    uVar10 = FUN_140429c20(&local_1a8,param_2 + 0x220);
    uVar11 = FUN_1401dafe0(pfVar3,&local_168);
    puVar20 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar20 = DAT_140eb3340;
    }
    puVar12 = (ulonglong *)FUN_1400225a0(uVar11,puVar20,DAT_140eb3350);
    local_188 = *puVar12;
    uStack_180 = puVar12[1];
    uVar19 = puVar12[2];
    local_178 = puVar12[2];
    uStack_170 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    FUN_140023d30(&local_1c8,(int)uVar19,&local_188,uVar10);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890(&local_1c8);
    if (7 < uStack_170) {
      FUN_14001b830(&local_188,local_188);
    }
    FUN_14001b890(&local_168);
    FUN_14001b890(&local_1a8);
  }
  local_208 = 7;
  lVar21 = -1;
  if ((lVar4 != 0) && (0 < *(int *)(lVar4 + 0xb0))) {
    if (*(int *)(lVar4 + 0xb0) == 1) {
      uVar10 = FUN_1401db610(pfVar3,local_108);
      local_1e8 = (wchar_t *****)0x0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      lVar24 = -1;
      do {
        lVar24 = lVar24 + 1;
      } while (*(short *)(DAT_1407f06dc + lVar24 * 2) != 0);
      FUN_14001f2d0(&local_1e8);
      puVar20 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar20 = DAT_140ec0a88;
      }
      puVar12 = (ulonglong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
      local_188 = *puVar12;
      uStack_180 = puVar12[1];
      uVar19 = puVar12[2];
      local_178 = puVar12[2];
      uStack_170 = puVar12[3];
      puVar12[2] = 0;
      puVar12[3] = 7;
      *(undefined2 *)puVar12 = 0;
      FUN_140023d30(&local_1c8,(int)uVar19,&local_188,uVar10);
      FUN_1403c93e0(param_1,&local_1c8);
      FUN_14001b890();
      if (7 < uStack_170) {
        FUN_14001b830(&local_188,local_188);
      }
      if (7 < uStack_1d0) {
        FUN_14001b830(&local_1e8,local_1e8);
      }
      local_1d8 = 0;
      uStack_1d0 = 7;
      local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
      puVar16 = local_108;
    }
    else {
      FUN_140513a50(lVar4,local_128);
      FUN_1401db610(pfVar3,&local_1e8);
      local_1a8 = 0;
      lStack_1a0 = 0;
      local_198 = 0;
      uStack_190 = 0;
      lVar24 = -1;
      do {
        lVar24 = lVar24 + 1;
      } while (*(short *)(DAT_1407f06dc + lVar24 * 2) != 0);
      FUN_14001f2d0(&local_1a8);
      FUN_140028b40(&local_188,&local_1a8,&DAT_140ec0a88);
      FUN_140023d30(&local_168);
      FUN_140025010(local_c8,&local_168,&DAT_14068d19c);
      FUN_140023d30(&local_1c8);
      uVar10 = FUN_140025010(local_108,&local_1c8,&DAT_14068d198);
      FUN_1403c93e0(param_1,uVar10);
      FUN_14001b890(local_108);
      FUN_14001b890(&local_1c8);
      FUN_14001b890(local_c8);
      FUN_14001b890(&local_168);
      FUN_14001b890(&local_188);
      FUN_14001b890(&local_1a8);
      FUN_14001b890(&local_1e8);
      puVar16 = local_128;
    }
    FUN_14001b890(puVar16);
  }
  if (((!bVar7) && (!bVar6)) && (!bVar8)) {
    FUN_1401dc7c0(pfVar3,local_108,0);
    local_1a8 = 0;
    lStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f0864 + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1a8);
    FUN_140028b40(local_128,&local_1a8,&DAT_140ec0a88);
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890(&local_1c8);
    FUN_14001b890(local_128);
    FUN_14001b890(&local_1a8);
    FUN_14001b890(local_108);
  }
  if (*(int *)(param_1 + 0x28) != 1) {
    FUN_14042c150(&local_168,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f06ec + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    puVar12 = (ulonglong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
    local_188 = *puVar12;
    uStack_180 = puVar12[1];
    uVar19 = puVar12[2];
    local_178 = puVar12[2];
    uStack_170 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    FUN_140023d30(&local_1c8,(int)uVar19,&local_188,&local_168);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890(&local_1c8);
    if (7 < uStack_170) {
      FUN_14001b830(&local_188,local_188);
    }
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    FUN_14001b890(&local_168);
  }
  pcVar27 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar27 = DAT_140ec08a0;
  }
  if (pfVar3[0xb] < 0.0) {
    FUN_1405eeca0();
  }
  if (*pcVar27 == '\0') {
    FUN_14042c150(&local_168,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f075c + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    plVar14 = (longlong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
    local_1a8 = *plVar14;
    lStack_1a0 = plVar14[1];
    local_198 = plVar14[2];
    uStack_190 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_190) {
      if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1d0) {
      if ((0xfff < uStack_1d0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    if (7 < CONCAT44(uStack_14c,uStack_150)) {
      if ((0xfff < CONCAT44(uStack_14c,uStack_150) * 2 + 2) &&
         (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    FUN_14042c150(&local_168,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f0754 + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    puVar12 = (ulonglong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
    local_188 = *puVar12;
    uStack_180 = puVar12[1];
    uVar19 = puVar12[2];
    local_178 = puVar12[2];
    uStack_170 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    FUN_140023d30(&local_1c8,(int)uVar19,&local_188,&local_168);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890(&local_1c8);
    if (7 < uStack_170) {
      FUN_14001b830(&local_188,local_188);
    }
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    FUN_14001b890(&local_168);
  }
  if (pfVar3[2] != -1e+38) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)pfVar3[2]);
    lVar28 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar28);
    local_1a8 = 0;
    lStack_1a0 = 0;
    local_198 = 0;
    uStack_190 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(lVar28 + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1a8,lVar28);
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f07ac + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    plVar14 = (longlong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
    local_1c8 = *plVar14;
    lStack_1c0 = plVar14[1];
    lVar24 = plVar14[2];
    local_1b8 = plVar14[2];
    uStack_1b0 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_140023d30(&local_188,(int)lVar24,&local_1c8);
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while ((&DAT_1406793d0)[lVar24] != 0);
    plVar14 = (longlong *)FUN_1400225a0(&local_188);
    local_168 = *plVar14;
    lStack_160 = plVar14[1];
    local_158 = (undefined4)plVar14[2];
    uStack_154 = *(undefined4 *)((longlong)plVar14 + 0x14);
    uStack_150 = (undefined4)plVar14[3];
    uStack_14c = *(undefined4 *)((longlong)plVar14 + 0x1c);
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_1403c93e0(param_1,&local_168);
    if (7 < CONCAT44(uStack_14c,uStack_150)) {
      if ((0xfff < CONCAT44(uStack_14c,uStack_150) * 2 + 2) &&
         (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_178 = 0;
    uStack_170 = 7;
    local_188 = local_188 & 0xffffffffffff0000;
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1d0) {
      if ((0xfff < uStack_1d0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    if (7 < uStack_190) {
      if ((0xfff < uStack_190 * 2 + 2) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  lVar24 = param_2;
  if (((*(int *)(param_1 + 0x28) != 1) &&
      ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) &&
     ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) {
    if ((DAT_1419f8f78 != '\0') ||
       (((DAT_1419f8d98 != 6 ||
         (cVar9 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar9 == '\0')) ||
        ((double)DAT_1419f8f28 + (double)DAT_1419f8f28 <= DAT_1419f9030)))) goto LAB_1403c1652;
    FUN_140597d10(&DAT_1419f8d90,lVar24 + 0x108,&local_1f0,&local_1f8);
    FUN_140433420(&local_1a8,SUB84(local_1f8,0));
    FUN_140433420(local_c8);
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f071c + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    FUN_140028b40(local_108,&local_1e8,&DAT_140ec0a88);
    FUN_140023d30(&local_168);
    FUN_140025010(local_128,&local_168,&DAT_1406b8088);
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890(&local_1c8);
    FUN_14001b890(local_128);
    FUN_14001b890(&local_168);
    FUN_14001b890();
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    FUN_14001b890(local_c8);
    FUN_14001b890(&local_1a8);
  }
  lVar24 = param_2;
LAB_1403c1652:
  if (((*(int *)(param_1 + 0x28) != 1) &&
      ((double)(fVar1 * 695700.0) * 3.240779289444365e-14 < *(double *)(lVar24 + 0x2a0))) &&
     (0.0 < *pfVar3)) {
    FUN_1401d8270((double)*pfVar3);
    uVar10 = FUN_140429e40(local_128);
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f07d4 + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    plVar14 = (longlong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
    local_1a8 = *plVar14;
    lStack_1a0 = plVar14[1];
    lVar24 = plVar14[2];
    local_198 = plVar14[2];
    uStack_190 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_140023d30(&local_1c8,(int)lVar24,&local_1a8,uVar10);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890();
    if (7 < uStack_190) {
      FUN_14001b830(&local_1a8,local_1a8);
    }
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    FUN_14001b890(local_128);
    FUN_1401df540();
    uVar10 = FUN_1404336d0(local_128);
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f07dc + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    plVar14 = (longlong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
    local_1a8 = *plVar14;
    lStack_1a0 = plVar14[1];
    lVar24 = plVar14[2];
    local_198 = plVar14[2];
    uStack_190 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_140023d30(&local_1c8,(int)lVar24,&local_1a8,uVar10);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890();
    if (7 < uStack_190) {
      FUN_14001b830(&local_1a8,local_1a8);
    }
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    FUN_14001b890(local_128);
    uVar10 = FUN_14042e350(local_128);
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f07f4 + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    plVar14 = (longlong *)FUN_1400225a0(&local_1e8,puVar20,DAT_140ec0a98);
    local_1a8 = *plVar14;
    lStack_1a0 = plVar14[1];
    lVar24 = plVar14[2];
    local_198 = plVar14[2];
    uStack_190 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_140023d30(&local_1c8,(int)lVar24,&local_1a8,uVar10);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890();
    if (7 < uStack_190) {
      FUN_14001b830(&local_1a8,local_1a8);
    }
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    FUN_14001b890(local_128);
  }
  if (((!bVar7) && (!bVar8)) && (uVar18 != 0x6000)) {
    puVar25 = &DAT_140ec0658;
    if (DAT_140ec0650 != (undefined4 *)0x0) {
      puVar25 = DAT_140ec0650;
    }
    uVar10 = FUN_14042a2f0(local_128,pfVar3[4],*puVar25);
    local_1c8 = 0;
    lStack_1c0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f087c + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1c8);
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    plVar14 = (longlong *)FUN_1400225a0(&local_1c8,puVar20,DAT_140ec0a98);
    local_1a8 = *plVar14;
    lStack_1a0 = plVar14[1];
    lVar24 = plVar14[2];
    local_198 = plVar14[2];
    uStack_190 = plVar14[3];
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    FUN_140023d30(&local_168,(int)lVar24,&local_1a8,uVar10);
    FUN_1403c93e0(param_1,&local_168);
    FUN_14001b890(&local_168);
    if (7 < uStack_190) {
      FUN_14001b830(&local_1a8,local_1a8);
    }
    FUN_14001b890(&local_1c8);
    FUN_14001b890(local_128);
    if (pfVar3[5] == -1e+38) {
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      lVar24 = -1;
      do {
        lVar24 = lVar24 + 1;
      } while (*(short *)(DAT_1407f13f4 + lVar24 * 2) != 0);
      FUN_14001f2d0(&local_188);
      bVar7 = false;
      bVar6 = true;
    }
    else {
      FUN_140435270(local_108,pfVar3[5],4,2);
      bVar7 = true;
      bVar6 = false;
    }
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while (*(short *)(DAT_1407f08b4 + lVar24 * 2) != 0);
    FUN_14001f2d0(&local_1e8);
    FUN_140028b40(local_128,&local_1e8,&DAT_140ec0a88);
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890(&local_1c8);
    FUN_14001b890();
    if (7 < uStack_1d0) {
      FUN_14001b830(&local_1e8,local_1e8);
    }
    local_1d8 = 0;
    uStack_1d0 = 7;
    local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
    if (bVar7) {
      FUN_14001b890(local_108);
    }
    if ((bVar6) && (7 < uStack_170)) {
      FUN_14001b830(&local_188,local_188);
    }
  }
  if (lVar4 != 0) {
    piVar29 = (int *)(lVar4 + 0xb8);
    if (uVar18 != 0x6000) {
      piVar29 = (int *)(lVar4 + 0xb4);
    }
    iVar26 = *piVar29;
    lVar24 = DAT_1407f2164;
    if (uVar18 == 0x6000) {
      lVar24 = DAT_1407f215c;
    }
    if (0 < iVar26) {
      if (*(int *)(*(longlong *)(lVar4 + 0xe0) + 0x1d38) < 1) {
        FUN_140435310(local_a8,iVar26);
        local_1c8 = 0;
        lStack_1c0 = 0;
        local_1b8 = 0;
        uStack_1b0 = 0;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(lVar24 + lVar21 * 2) != 0);
        FUN_14001f2d0(&local_1c8,lVar24,lVar21);
        FUN_140028b40(local_e8,&local_1c8,&DAT_140ec0a88);
        FUN_140023d30(&local_168);
        FUN_1403c93e0(param_1,&local_168);
        FUN_14001b890(&local_168);
        FUN_14001b890(local_e8);
        FUN_14001b890(&local_1c8);
        FUN_14001b890(local_a8);
      }
      else {
        local_188 = 0;
        uStack_180 = 0;
        local_178 = 0;
        uStack_170 = 0;
        lVar28 = -1;
        do {
          lVar28 = lVar28 + 1;
        } while (*(short *)(DAT_1407f1134 + lVar28 * 2) != 0);
        FUN_14001f2d0(&local_188);
        FUN_140435310(local_e8,*(undefined4 *)(*(longlong *)(lVar4 + 0xe0) + 0x1d38));
        FUN_140435310(local_a8,iVar26);
        local_1e8 = (wchar_t *****)0x0;
        uStack_1e0 = 0;
        local_1d8 = 0;
        uStack_1d0 = 0;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(lVar24 + lVar21 * 2) != 0);
        FUN_14001f2d0(&local_1e8,lVar24,lVar21);
        FUN_140028b40(local_88,&local_1e8,&DAT_140ec0a88);
        FUN_140023d30(&local_1a8);
        FUN_140025010(local_c8,&local_1a8,&DAT_14068d19c);
        FUN_140023d30(&local_168);
        FUN_140025010(local_108,&local_168,&DAT_140687e30);
        FUN_140023d30(&local_1c8);
        uVar10 = FUN_140025010(local_128,&local_1c8,&DAT_14068d198);
        FUN_1403c93e0(param_1,uVar10);
        FUN_14001b890(local_128);
        FUN_14001b890(&local_1c8);
        FUN_14001b890(local_108);
        FUN_14001b890(&local_168);
        FUN_14001b890(local_c8);
        FUN_14001b890(&local_1a8);
        FUN_14001b890(local_88);
        if (7 < uStack_1d0) {
          FUN_14001b830(&local_1e8,local_1e8);
        }
        local_1d8 = 0;
        uStack_1d0 = 7;
        local_1e8 = (wchar_t *****)((ulonglong)local_1e8 & 0xffffffffffff0000);
        FUN_14001b890(local_a8);
        FUN_14001b890(local_e8);
        if (7 < uStack_170) {
          FUN_14001b830(&local_188,local_188);
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x28) == 3) {
    if (*(longlong *)(param_2 + 0x78) == 0) {
      puVar20 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar20 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s[PROCEDURAL]",puVar20);
    }
    else {
      plVar14 = (longlong *)(param_2 + 0x68);
      if (0xf < *(ulonglong *)(param_2 + 0x80)) {
        plVar14 = (longlong *)*plVar14;
      }
      puVar20 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar20 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s\"%S\", line %i",puVar20,plVar14);
    }
    FUN_1401dd7e0(pfVar3);
    FUN_14042a1f0(&local_168);
    lVar4 = DAT_140ec0a98;
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    uVar19 = DAT_140ec0a98 + 8;
    uVar22 = 7;
    pppppwVar15 = (wchar_t *****)&local_1e8;
    if (7 < uVar19) {
      uVar22 = uVar19 | 7;
      if (uVar22 < 0x7fffffffffffffff) {
        if (uVar22 < 10) {
          uVar22 = 10;
        }
        uVar17 = uVar22 + 1;
        if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar22 = 0x7ffffffffffffffe;
        uVar17 = 0x7fffffffffffffff;
      }
      pppppwVar15 = (wchar_t *****)FUN_14001ae20(uVar17 * 2);
      local_1e8 = pppppwVar15;
    }
    local_1d8 = uVar19;
    uStack_1d0 = uVar22;
    *pppppwVar15 = (wchar_t ****)0x6500660069004c;
    pppppwVar15[1] = (wchar_t ****)0x65006d00690074;
    FUN_1405f3b80(pppppwVar15 + 2,puVar20,lVar4 * 2);
    *(wchar_t *)((longlong)pppppwVar15 + uVar19 * 2) = L'\0';
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1d0) {
      if ((0xfff < uStack_1d0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_14c,uStack_150)) {
      if ((0xfff < CONCAT44(uStack_14c,uStack_150) * 2 + 2) &&
         (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((*(int *)(param_1 + 0x28) == 3) || (*(int *)(param_1 + 0x28) == 4)) {
    if (*(double *)(param_2 + 0x2a0) == 0.0) {
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(&local_1c8);
      uVar10 = FUN_140025010(local_e8,&local_1c8,&DAT_140679330);
      FUN_1403c93e0(param_1,uVar10);
      FUN_14001b890(local_e8);
      FUN_14001b890(&local_1c8);
    }
    else {
      uVar30 = FUN_140440790(param_2 + 0x188);
      uVar31 = FUN_140440790(param_2 + 0x178);
      uVar10 = FUN_140440790(param_2 + 0x168);
      FUN_140444b20(uVar10,uVar31,uVar30,&local_1f0);
      FUN_140429f90(local_e8,SUB84(local_1f0 * 3.819718634205488,0));
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(&local_168);
      FUN_140023d30(&local_1c8);
      FUN_1403c93e0(param_1,&local_1c8);
      FUN_14001b890(&local_1c8);
      FUN_14001b890(&local_168);
      FUN_14001b890(local_e8);
      FUN_14042a0c0(local_e8,SUB84(local_1f8 * 57.29577951308232,0));
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(&local_168);
      FUN_140023d30(&local_1c8);
      FUN_1403c93e0(param_1,&local_1c8);
      FUN_14001b890(&local_1c8);
      FUN_14001b890(&local_168);
      FUN_14001b890(local_e8);
      puVar20 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar20 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"M    %s%g",puVar20,
                    (double)(float)((double)(DAT_14080b5ac * *pfVar3) /
                                   (*(double *)(param_2 + 0x2a0) * *(double *)(param_2 + 0x2a0))));
    }
  }
  if (*(int *)(param_1 + 0x28) == 3) {
    if (pfVar3[0xb] < 0.0) {
      FUN_1405eeca0();
    }
    FUN_14042c150(&local_1a8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_168);
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    FUN_14001b890(&local_1c8);
    FUN_14001b890(&local_168);
    FUN_14001b890(&local_1a8);
    if ((double)pfVar3[0xb] * DAT_1419d5a68 < 0.0) {
      FUN_14014eb10();
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = (double)pfVar3[0xb] * DAT_1419d5a68;
      sqrtpd(ZEXT816(0),auVar5);
    }
    FUN_14042c150(&local_168,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    lVar4 = DAT_140ec0a98;
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar20 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar20 = DAT_140ec0a88;
    }
    local_1e8 = (wchar_t *****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    uVar19 = DAT_140ec0a98 + 9;
    pppppwVar15 = (wchar_t *****)&local_1e8;
    if (7 < uVar19) {
      local_208 = uVar19 | 7;
      if (local_208 < 0x7fffffffffffffff) {
        if (local_208 < 10) {
          local_208 = 10;
        }
        uVar22 = local_208 + 1;
        if (0x7fffffffffffffff < uVar22) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        local_208 = 0x7ffffffffffffffe;
        uVar22 = 0x7fffffffffffffff;
      }
      pppppwVar15 = (wchar_t *****)FUN_14001ae20(uVar22 * 2);
      local_1e8 = pppppwVar15;
    }
    uStack_1d0 = local_208;
    local_1d8 = uVar19;
    *pppppwVar15 = (wchar_t ****)0x650064006f004d;
    pppppwVar15[1] = (wchar_t ****)0x7300690044006c;
    *(wchar_t *)(pppppwVar15 + 2) = L't';
    FUN_1405f3b80((wchar_t *)((longlong)pppppwVar15 + 0x12),puVar20,lVar4 * 2);
    *(wchar_t *)((longlong)pppppwVar15 + uVar19 * 2) = L'\0';
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1d0) {
      if ((0xfff < uStack_1d0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_14c,uStack_150)) {
      if ((0xfff < CONCAT44(uStack_14c,uStack_150) * 2 + 2) &&
         (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403c2860  FUN_1403c2860  size=7638 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 7638 bytes, 1752 instrs, 145 branches; api: FUN_14014aa00; text: "  (ID = " ")
   CatNebula[" "%4.2f %s" "%1.5g" "Catalog file%s"%S", line %i" "Catalog file%s[PROCEDURAL]";
   callers: 2, callees: 42 */

void FUN_1403c2860(longlong param_1,longlong param_2)

{
  longlong lVar1;
  double dVar2;
  char cVar3;
  undefined2 *puVar4;
  double *pdVar5;
  undefined8 uVar6;
  float *pfVar7;
  ulonglong *puVar8;
  char *pcVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined2 *puVar13;
  longlong lVar14;
  int iVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined1 auStackY_208 [32];
  undefined8 local_1c8;
  undefined4 local_1c0;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  double dStack_180;
  longlong local_178 [3];
  ulonglong local_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined2 local_138;
  undefined6 uStack_136;
  ulonglong local_128;
  ulonglong uStack_120;
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_208;
  lVar1 = *(longlong *)(param_2 + 0x90);
  iVar15 = *(int *)(param_1 + 0x28);
  if ((iVar15 == 1) || (iVar15 == 2)) {
    uVar6 = FUN_140435430(local_178,param_2 + 0x220,0x2f);
    FUN_14001a040(&local_138,uVar6);
    iVar15 = 0;
    if (local_128 != 0) {
      lVar12 = 0;
      puVar13 = (undefined2 *)CONCAT62(uStack_136,local_138);
      uVar10 = uStack_120;
      do {
        puVar4 = &local_138;
        if (7 < uVar10) {
          puVar4 = puVar13;
        }
        if (*(short *)(lVar12 + (longlong)puVar4) == 0x7c) {
          puVar4 = &local_138;
          if (7 < uVar10) {
            puVar4 = puVar13;
          }
          *(undefined2 *)(lVar12 + (longlong)puVar4) = 0x2f;
          puVar13 = (undefined2 *)CONCAT62(uStack_136,local_138);
          uVar10 = uStack_120;
        }
        puVar4 = &local_138;
        if (7 < uVar10) {
          puVar4 = puVar13;
        }
        if (*(short *)(lVar12 + (longlong)puVar4) == 0x24) {
          puVar4 = &local_138;
          if (7 < uVar10) {
            puVar4 = puVar13;
          }
          *(undefined2 *)(lVar12 + (longlong)puVar4) = 0xf;
          puVar13 = (undefined2 *)CONCAT62(uStack_136,local_138);
          uVar10 = uStack_120;
        }
        iVar15 = iVar15 + 1;
        lVar12 = lVar12 + 2;
      } while ((ulonglong)(longlong)iVar15 < local_128);
    }
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f047c + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    puVar11 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar11 = DAT_140eb3340;
    }
    pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140eb3350);
    local_198 = *pdVar5;
    dStack_190 = pdVar5[1];
    local_188 = pdVar5[2];
    dStack_180 = pdVar5[3];
    pdVar5[2] = 0.0;
    pdVar5[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar5 = 0;
    FUN_140023d30(&local_158);
    FUN_1403c93e0(param_1,&local_158);
    if (7 < CONCAT44(fStack_13c,fStack_140)) {
      if ((0xfff < CONCAT44(fStack_13c,fStack_140) * 2 + 2) &&
         (0x1f < (CONCAT44(fStack_154,local_158) -
                 *(longlong *)(CONCAT44(fStack_154,local_158) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)dStack_180) {
      if ((0xfff < (longlong)dStack_180 * 2 + 2U) &&
         (0x1f < ((longlong)local_198 - *(longlong *)((longlong)local_198 - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1a0) {
      if ((0xfff < uStack_1a0 * 2 + 2) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1a8 = 0;
    uStack_1a0 = 7;
    local_1b8 = local_1b8 & 0xffffffffffff0000;
    if (7 < uStack_120) {
      if ((0xfff < uStack_120 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_136,local_138) -
                 *(longlong *)(CONCAT62(uStack_136,local_138) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_128 = 0;
    uStack_120 = 7;
    local_138 = 0;
    if (7 < local_160) {
      if ((0xfff < local_160 * 2 + 2) &&
         (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else if (iVar15 == 3) {
    FUN_140435310(local_118,*(uint *)(lVar1 + 0x44) & 0xffffff);
    FUN_1401c06a0(param_2 + 0x10,local_b8);
    local_198 = 0.0;
    dStack_190 = 0.0;
    local_188 = 0.0;
    dStack_180 = 0.0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f047c + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_198);
    puVar11 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar11 = DAT_140eb3340;
    }
    puVar8 = (ulonglong *)FUN_1400225a0(&local_198,puVar11,DAT_140eb3350);
    local_1b8 = *puVar8;
    uStack_1b0 = puVar8[1];
    local_1a8 = puVar8[2];
    uStack_1a0 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    uVar6 = FUN_140028b40(local_d8,&local_1b8,param_2 + 0x220);
    FUN_140025010(local_f8,uVar6,L"  (ID = ");
    FUN_140023d30(&local_158);
    FUN_140025010(local_78,&local_158,L") CatNebula[");
    FUN_140023d30(local_178);
    uVar6 = FUN_140025010(local_98,local_178,&DAT_140685174);
    FUN_1403c93e0(param_1,uVar6);
    FUN_14001b890(local_98);
    FUN_14001b890(local_178);
    FUN_14001b890(local_78);
    FUN_14001b890(&local_158);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_d8);
    if (7 < uStack_1a0) {
      FUN_14001b830(&local_1b8,local_1b8);
    }
    local_1a8 = 0;
    uStack_1a0 = 7;
    local_1b8 = local_1b8 & 0xffffffffffff0000;
    if (7 < (ulonglong)dStack_180) {
      FUN_14001b830(&local_198,local_198);
    }
    local_188 = 0.0;
    dStack_180 = 3.45845952088873e-323;
    local_198 = (double)((ulonglong)local_198 & 0xffffffffffff0000);
    FUN_14001b890(local_b8);
    FUN_14001b890(local_118);
  }
  else {
    FUN_140429c20(&local_158,param_2 + 0x220);
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f047c + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    FUN_140028b40(&local_198,&local_1b8,&DAT_140eb3340);
    FUN_140023d30(local_178);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_198);
    FUN_14001b890(&local_1b8);
    FUN_14001b890(&local_158);
  }
  lVar12 = -1;
  FUN_14004fc20(lVar1,local_178);
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar11 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar11 = DAT_140ec0a88;
  }
  pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
  local_198 = *pdVar5;
  dStack_190 = pdVar5[1];
  local_188 = pdVar5[2];
  dStack_180 = pdVar5[3];
  pdVar5[2] = 0.0;
  pdVar5[3] = 3.45845952088873e-323;
  *(undefined2 *)pdVar5 = 0;
  FUN_140023d30(&local_158);
  FUN_1403c93e0(param_1,&local_158);
  if (7 < CONCAT44(fStack_13c,fStack_140)) {
    if ((0xfff < CONCAT44(fStack_13c,fStack_140) * 2 + 2) &&
       (0x1f < (CONCAT44(fStack_154,local_158) - *(longlong *)(CONCAT44(fStack_154,local_158) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)dStack_180) {
    if ((0xfff < (longlong)dStack_180 * 2 + 2U) &&
       (0x1f < ((longlong)local_198 - *(longlong *)((longlong)local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_1a0) {
    if ((0xfff < uStack_1a0 * 2 + 2) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1a8 = 0;
  uStack_1a0 = 7;
  local_1b8 = local_1b8 & 0xffffffffffff0000;
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0x28) != 1) {
    FUN_14042c150(&local_158,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f06ec + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
    local_198 = *pdVar5;
    dStack_190 = pdVar5[1];
    local_188 = pdVar5[2];
    dStack_180 = pdVar5[3];
    pdVar5[2] = 0.0;
    pdVar5[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar5 = 0;
    FUN_140023d30(local_178);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    if (7 < (ulonglong)dStack_180) {
      if ((0xfff < (longlong)dStack_180 * 2 + 2U) &&
         (0x1f < ((longlong)local_198 - *(longlong *)((longlong)local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1a0) {
      if ((0xfff < uStack_1a0 * 2 + 2) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_1a8 = 0;
    uStack_1a0 = 7;
    local_1b8 = local_1b8 & 0xffffffffffff0000;
    if (7 < CONCAT44(fStack_13c,fStack_140)) {
      if ((0xfff < CONCAT44(fStack_13c,fStack_140) * 2 + 2) &&
         (0x1f < (CONCAT44(fStack_154,local_158) -
                 *(longlong *)(CONCAT44(fStack_154,local_158) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  pcVar9 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar9 = DAT_140ec08a0;
  }
  if (*pcVar9 == '\0') {
    FUN_14042c150(&local_158,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f0784 + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
    local_198 = *pdVar5;
    dStack_190 = pdVar5[1];
    uVar18 = *(undefined4 *)(pdVar5 + 2);
    local_188 = pdVar5[2];
    dStack_180 = pdVar5[3];
    pdVar5[2] = 0.0;
    pdVar5[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar5 = 0;
    FUN_140023d30(local_178,uVar18,&local_198,&local_158);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    if (7 < (ulonglong)dStack_180) {
      FUN_14001b830(&local_198,local_198);
    }
    if (7 < uStack_1a0) {
      FUN_14001b830(&local_1b8,local_1b8);
    }
    pfVar7 = &local_158;
  }
  else {
    FUN_14042c150(local_178,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f0764 + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
    local_198 = *pdVar5;
    dStack_190 = pdVar5[1];
    local_188 = pdVar5[2];
    dStack_180 = pdVar5[3];
    pdVar5[2] = 0.0;
    pdVar5[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar5 = 0;
    FUN_140023d30(&local_158);
    FUN_1403c93e0(param_1,&local_158);
    if (7 < CONCAT44(fStack_13c,fStack_140)) {
      if ((0xfff < CONCAT44(fStack_13c,fStack_140) * 2 + 2) &&
         (0x1f < (CONCAT44(fStack_154,local_158) -
                 *(longlong *)(CONCAT44(fStack_154,local_158) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)dStack_180) {
      FUN_14001b830(&local_198,local_198);
    }
    if (7 < uStack_1a0) {
      FUN_14001b830(&local_1b8,local_1b8);
    }
    pfVar7 = (float *)local_178;
  }
  uStack_1a0 = 7;
  local_1a8 = 0;
  local_1b8 = local_1b8 & 0xffffffffffff0000;
  FUN_14001b890(pfVar7);
  if (*(int *)(param_1 + 0x28) != 1) {
    if (((double)*(float *)(lVar1 + 0x34) < *(double *)(param_2 + 0x2a0)) &&
       (dVar2 = (double)FUN_1405e8c40(SUB84((double)*(float *)(lVar1 + 0x34) /
                                            *(double *)(param_2 + 0x2a0),0)),
       2.777777777777778e-06 <= dVar2 * 114.59155902616465)) {
      uVar6 = FUN_140433420(local_118);
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (*(short *)(DAT_1407f083c + lVar14 * 2) != 0);
      FUN_14001f2d0(&local_1b8);
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
      local_198 = *pdVar5;
      dStack_190 = pdVar5[1];
      uVar18 = *(undefined4 *)(pdVar5 + 2);
      local_188 = pdVar5[2];
      dStack_180 = pdVar5[3];
      pdVar5[2] = 0.0;
      pdVar5[3] = 3.45845952088873e-323;
      *(undefined2 *)pdVar5 = 0;
      FUN_140023d30(local_178,uVar18,&local_198,uVar6);
      FUN_1403c93e0(param_1,local_178);
      FUN_14001b890(local_178);
      if (7 < (ulonglong)dStack_180) {
        FUN_14001b830(&local_198,local_198);
      }
      if (7 < uStack_1a0) {
        FUN_14001b830(&local_1b8,local_1b8);
      }
      local_1a8 = 0;
      uStack_1a0 = 7;
      local_1b8 = local_1b8 & 0xffffffffffff0000;
      FUN_14001b890(local_118);
    }
    if (*(int *)(param_1 + 0x28) != 1) {
      if ((((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
          ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
         ((DAT_1419f8f78 == '\0' &&
          (((DAT_1419f8d98 == 6 &&
            (cVar3 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar3 != '\0')) &&
           (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)))))) {
        FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,&local_198,&local_158);
        FUN_140433420(local_f8,local_158);
        FUN_140433420(local_d8);
        local_1b8 = 0;
        uStack_1b0 = 0;
        local_1a8 = 0;
        uStack_1a0 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(short *)(DAT_1407f071c + lVar14 * 2) != 0);
        FUN_14001f2d0(&local_1b8);
        FUN_140028b40(local_b8,&local_1b8,&DAT_140ec0a88);
        FUN_140023d30(&local_158);
        FUN_140025010(local_118,&local_158,&DAT_1406b8088);
        FUN_140023d30(local_178);
        FUN_1403c93e0(param_1,local_178);
        FUN_14001b890(local_178);
        FUN_14001b890(local_118);
        FUN_14001b890(&local_158);
        FUN_14001b890(local_b8);
        if (7 < uStack_1a0) {
          FUN_14001b830(&local_1b8,local_1b8);
        }
        local_1a8 = 0;
        uStack_1a0 = 7;
        local_1b8 = local_1b8 & 0xffffffffffff0000;
        FUN_14001b890(local_d8);
        FUN_14001b890(local_f8);
      }
      if ((*(int *)(param_1 + 0x28) != 1) &&
         ((double)*(float *)(lVar1 + 0x34) < *(double *)(param_2 + 0x2a0))) {
        FUN_1401d8270(SUB84((double)*(float *)(lVar1 + 0x30),0));
        uVar6 = FUN_140429e40(local_118);
        local_1b8 = 0;
        uStack_1b0 = 0;
        local_1a8 = 0;
        uStack_1a0 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(short *)(DAT_1407f07d4 + lVar14 * 2) != 0);
        FUN_14001f2d0(&local_1b8);
        puVar11 = &DAT_140ec0a88;
        if (7 < DAT_140ec0aa0) {
          puVar11 = DAT_140ec0a88;
        }
        pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
        local_198 = *pdVar5;
        dStack_190 = pdVar5[1];
        uVar18 = *(undefined4 *)(pdVar5 + 2);
        local_188 = pdVar5[2];
        dStack_180 = pdVar5[3];
        pdVar5[2] = 0.0;
        pdVar5[3] = 3.45845952088873e-323;
        *(undefined2 *)pdVar5 = 0;
        FUN_140023d30(local_178,uVar18,&local_198,uVar6);
        FUN_1403c93e0(param_1,local_178);
        FUN_14001b890(local_178);
        if (7 < (ulonglong)dStack_180) {
          FUN_14001b830(&local_198,local_198);
        }
        if (7 < uStack_1a0) {
          FUN_14001b830(&local_1b8,local_1b8);
        }
        local_1a8 = 0;
        uStack_1a0 = 7;
        local_1b8 = local_1b8 & 0xffffffffffff0000;
        FUN_14001b890(local_118);
      }
    }
  }
  if (0.0 < *(float *)(lVar1 + 0x30)) {
    FUN_1405eb800(*(float *)(lVar1 + 0x30));
  }
  FUN_1404336d0(local_178);
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar11 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar11 = DAT_140ec0a88;
  }
  pdVar5 = (double *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
  local_198 = *pdVar5;
  dStack_190 = pdVar5[1];
  local_188 = pdVar5[2];
  dStack_180 = pdVar5[3];
  pdVar5[2] = 0.0;
  pdVar5[3] = 3.45845952088873e-323;
  *(undefined2 *)pdVar5 = 0;
  FUN_140023d30(&local_158);
  FUN_1403c93e0(param_1,&local_158);
  if (7 < CONCAT44(fStack_13c,fStack_140)) {
    if ((0xfff < CONCAT44(fStack_13c,fStack_140) * 2 + 2) &&
       (0x1f < (CONCAT44(fStack_154,local_158) - *(longlong *)(CONCAT44(fStack_154,local_158) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)dStack_180) {
    if ((0xfff < (longlong)dStack_180 * 2 + 2U) &&
       (0x1f < ((longlong)local_198 - *(longlong *)((longlong)local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_1a0) {
    if ((0xfff < uStack_1a0 * 2 + 2) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1a8 = 0;
  uStack_1a0 = 7;
  local_1b8 = local_1b8 & 0xffffffffffff0000;
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                (double)*(float *)(lVar1 + 0x30));
  lVar17 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar17);
  local_198 = 0.0;
  dStack_190 = 0.0;
  local_188 = 0.0;
  dStack_180 = 0.0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(lVar17 + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_198,lVar17);
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f07f4 + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_1b8,DAT_1407f07f4,lVar12);
  puVar11 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar11 = DAT_140ec0a88;
  }
  pfVar7 = (float *)FUN_1400225a0(&local_1b8,puVar11,DAT_140ec0a98);
  local_158 = *pfVar7;
  fStack_154 = pfVar7[1];
  fStack_150 = pfVar7[2];
  fStack_14c = pfVar7[3];
  local_148 = pfVar7[4];
  fStack_144 = pfVar7[5];
  fStack_140 = pfVar7[6];
  fStack_13c = pfVar7[7];
  pfVar7[4] = 0.0;
  pfVar7[5] = 0.0;
  pfVar7[6] = 9.80909e-45;
  pfVar7[7] = 0.0;
  *(undefined2 *)pfVar7 = 0;
  FUN_140023d30(local_178);
  FUN_1403c93e0(param_1,local_178);
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < (local_178[0] - *(longlong *)(local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(fStack_13c,fStack_140)) {
    if ((0xfff < CONCAT44(fStack_13c,fStack_140) * 2 + 2) &&
       (0x1f < (CONCAT44(fStack_154,local_158) - *(longlong *)(CONCAT44(fStack_154,local_158) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_1a0) {
    if ((0xfff < uStack_1a0 * 2 + 2) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1a8 = 0;
  uStack_1a0 = 7;
  local_1b8 = local_1b8 & 0xffffffffffff0000;
  if (7 < (ulonglong)dStack_180) {
    if ((0xfff < (longlong)dStack_180 * 2 + 2U) &&
       (0x1f < ((longlong)local_198 - *(longlong *)((longlong)local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0x28) == 3) {
    if (*(longlong *)(param_2 + 0x78) == 0) {
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s[PROCEDURAL]",puVar11);
    }
    else {
      plVar16 = (longlong *)(param_2 + 0x68);
      if (0xf < *(ulonglong *)(param_2 + 0x80)) {
        plVar16 = (longlong *)*plVar16;
      }
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s\"%S\", line %i",puVar11,plVar16);
    }
  }
  if ((*(int *)(param_1 + 0x28) != 3) && (*(int *)(param_1 + 0x28) != 4)) goto LAB_1403c4290;
  uVar18 = 0;
  if (*(double *)(param_2 + 0x2a0) != 0.0) {
    uVar18 = FUN_140440790(param_2 + 0x188);
    uVar19 = FUN_140440790(param_2 + 0x178);
    uVar20 = FUN_140440790(param_2 + 0x168);
    FUN_140444b20(uVar20,uVar19,uVar18,&local_198);
    FUN_140429f90(local_118,SUB84(local_198 * 3.819718634205488,0));
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_1b8);
    FUN_140023d30(local_178);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_1b8);
    FUN_14001b890(local_118);
    FUN_14042a0c0(local_118,SUB84((double)CONCAT44(fStack_154,local_158) * 57.29577951308232,0));
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_1b8);
    FUN_140023d30(local_178);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_1b8);
    uVar18 = FUN_14001b890(local_118);
  }
  if (*(short *)(lVar1 + 0x40) == -2) {
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_178);
    puVar8 = (ulonglong *)FUN_1400225a0(local_178,L"DISABLED",8);
    local_1b8 = *puVar8;
    uStack_1b0 = puVar8[1];
    local_1a8 = puVar8[2];
    uStack_1a0 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    FUN_1403c93e0(param_1,&local_1b8);
    if (7 < uStack_1a0) {
      FUN_14001b830(&local_1b8,local_1b8);
    }
LAB_1403c4231:
    FUN_14001b890(local_178);
  }
  else {
    lVar12 = FUN_14026df60(uVar18,(int)*(short *)(lVar1 + 0x40));
    if (lVar12 == 0) {
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0xe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(local_178);
      uVar6 = FUN_140025010(local_118,local_178,L"ERROR");
      FUN_1403c93e0(param_1,uVar6);
      FUN_14001b890(local_118);
      uVar18 = FUN_14001b890(local_178);
    }
    else {
      fVar21 = *(float *)(lVar12 + 0x80) * *(float *)(lVar12 + 0x80) +
               *(float *)(lVar12 + 0x7c) * *(float *)(lVar12 + 0x7c) +
               *(float *)(lVar12 + 0x84) * *(float *)(lVar12 + 0x84);
      if (fVar21 < 0.0) {
        fVar21 = (float)FUN_1405eeca0(fVar21);
      }
      else {
        fVar21 = SQRT(fVar21);
      }
      fVar21 = (float)FUN_1405e9de0((((fVar21 * *(float *)(lVar1 + 0x34)) / 1.7320508) * 1.4142135 *
                                    *(float *)(lVar12 + 0xec)) / (float)*(double *)(param_2 + 0x2a0)
                                   );
      fVar21 = fVar21 * DAT_1419d5ab8;
      FUN_1405d19f0(lVar12 + 0x58,local_118);
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Model (Sprite)%s%i \"%S\"\t%s",puVar11,(int)*(short *)(lVar1 + 0x40));
      FUN_14001b890(local_118);
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"RadiusPix%s%g",puVar11,(double)fVar21);
      fVar21 = (float)FUN_1402b0480(lVar12,fVar21);
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"LOD%s%5.3f",puVar11,(double)fVar21);
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      uVar18 = FUN_1403c91c0(param_1,L"Sprites%s%i/%i",puVar11,
                             (int)((float)*(uint *)(lVar12 + 0x7dc8) / fVar21));
    }
    lVar12 = FUN_14048b690(uVar18,(int)*(short *)(lVar1 + 0x40));
    if (lVar12 == 0) {
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(local_178);
      uVar6 = FUN_140025010(local_118,local_178,L"ERROR");
      FUN_1403c93e0(param_1,uVar6);
      FUN_14001b890(local_118);
      goto LAB_1403c4231;
    }
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Model (Raymarch)%s%i (%S)",puVar11,*(short *)(lVar1 + 0x40) + -0x4000);
    plVar16 = (longlong *)(lVar12 + 0x528);
    if (0xf < *(ulonglong *)(lVar12 + 0x540)) {
      plVar16 = (longlong *)*plVar16;
    }
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Model script%s\"%S\", Line %i",puVar11,plVar16);
  }
  if (*(int *)(param_1 + 0x28) == 3) {
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Bright%s%g",puVar11,
                  (double)(float)((double)(DAT_14080b5b0 * *(float *)(lVar1 + 0x30)) /
                                 (*(double *)(param_2 + 0x2a0) * *(double *)(param_2 + 0x2a0))));
  }
LAB_1403c4290:
  if (*(int *)(param_1 + 0x28) == 4) {
    local_1c8 = 0;
    local_1c0 = 0;
    local_198 = _DAT_140798f58;
    dStack_190 = (double)_DAT_140798f60;
    local_158 = *(float *)(lVar1 + 0x14);
    fStack_154 = *(float *)(lVar1 + 0x18);
    fStack_150 = *(float *)(lVar1 + 0x1c);
    fStack_14c = *(float *)(lVar1 + 0x20);
    uVar6 = FUN_14001bcd0(&local_1b8,&local_158,&local_198);
    FUN_14004f950(uVar6,&local_1c8,&local_158);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Axis%s(%1.7g, %1.7g, %1.7g, %1.7g)",puVar11,
                  (double)local_158 * 57.29577951308232);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Quat%s(%1.7g, %1.7g, %1.7g, %1.7g)",puVar11,
                  (double)*(float *)(lVar1 + 0x14));
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Radius%s%1.7g",puVar11,(double)*(float *)(lVar1 + 0x34));
  }
  return;
}



/* 1403c4660  FUN_1403c4660  size=7573 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7573 bytes, 1769 instrs, 138 branches; api: FUN_14014aa00; text: "  (ID = " ")
   CatCLuster[" "%4.2f %s" "%1.5g" "Catalog file%s"%S", line %i" "Catalog file%s[PROCEDURAL]";
   callers: 2, callees: 41 */

void FUN_1403c4660(longlong param_1,longlong param_2)

{
  double dVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  undefined4 *puVar6;
  undefined8 *****pppppuVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined2 *puVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  longlong *plVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined1 auStackY_288 [32];
  undefined8 *local_248;
  undefined4 local_240 [2];
  longlong local_238;
  undefined8 *****local_228;
  undefined8 uStack_220;
  ulonglong local_218;
  ulonglong uStack_210;
  ulonglong local_208;
  ulonglong uStack_200;
  ulonglong local_1f8;
  ulonglong uStack_1f0;
  longlong local_1e8 [3];
  ulonglong local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined2 local_1a8;
  undefined6 uStack_1a6;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStackY_288;
  lVar18 = *(longlong *)(param_2 + 0x90);
  iVar16 = *(int *)(param_1 + 0x28);
  uVar19 = 7;
  local_238 = lVar18;
  if ((iVar16 == 1) || (iVar16 == 2)) {
    uVar4 = FUN_140435430(local_1e8,param_2 + 0x220,0x2f);
    FUN_14001a040(&local_1a8,uVar4);
    iVar16 = 0;
    if (local_198 != 0) {
      lVar12 = 0;
      puVar13 = (undefined2 *)CONCAT62(uStack_1a6,local_1a8);
      uVar10 = uStack_190;
      do {
        puVar3 = &local_1a8;
        if (7 < uVar10) {
          puVar3 = puVar13;
        }
        if (*(short *)(lVar12 + (longlong)puVar3) == 0x7c) {
          puVar3 = &local_1a8;
          if (7 < uVar10) {
            puVar3 = puVar13;
          }
          *(undefined2 *)(lVar12 + (longlong)puVar3) = 0x2f;
          puVar13 = (undefined2 *)CONCAT62(uStack_1a6,local_1a8);
          uVar10 = uStack_190;
        }
        puVar3 = &local_1a8;
        if (7 < uVar10) {
          puVar3 = puVar13;
        }
        if (*(short *)(lVar12 + (longlong)puVar3) == 0x24) {
          puVar3 = &local_1a8;
          if (7 < uVar10) {
            puVar3 = puVar13;
          }
          *(undefined2 *)(lVar12 + (longlong)puVar3) = 0xf;
          puVar13 = (undefined2 *)CONCAT62(uStack_1a6,local_1a8);
          uVar10 = uStack_190;
        }
        iVar16 = iVar16 + 1;
        lVar12 = lVar12 + 2;
      } while ((ulonglong)(longlong)iVar16 < local_198);
    }
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f0474 + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_228);
    puVar11 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar11 = DAT_140eb3340;
    }
    puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11,DAT_140eb3350);
    local_208 = *puVar5;
    uStack_200 = puVar5[1];
    local_1f8 = puVar5[2];
    uStack_1f0 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    FUN_140023d30(&local_1c8);
    FUN_1403c93e0(param_1,&local_1c8);
    if (7 < CONCAT44(uStack_1ac,uStack_1b0)) {
      if ((0xfff < CONCAT44(uStack_1ac,uStack_1b0) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_1c4,local_1c8) -
                 *(longlong *)(CONCAT44(uStack_1c4,local_1c8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1f0) {
      if ((0xfff < uStack_1f0 * 2 + 2) && (0x1f < (local_208 - *(longlong *)(local_208 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_210) {
      if ((0xfff < uStack_210 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_218 = 0;
    uStack_210 = 7;
    local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
    if (7 < uStack_190) {
      if ((0xfff < uStack_190 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_1a6,local_1a8) -
                 *(longlong *)(CONCAT62(uStack_1a6,local_1a8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_198 = 0;
    uStack_190 = 7;
    local_1a8 = 0;
    if (7 < local_1d0) {
      if ((0xfff < local_1d0 * 2 + 2) &&
         (0x1f < (local_1e8[0] - *(longlong *)(local_1e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else if (iVar16 == 3) {
    FUN_140435310(local_188,*(uint *)(lVar18 + 0x4c) & 0xffffff);
    FUN_1401c06a0(param_2 + 0x10,local_128);
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f0474 + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_228);
    puVar11 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar11 = DAT_140eb3340;
    }
    puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11);
    local_208 = *puVar5;
    uStack_200 = puVar5[1];
    local_1f8 = puVar5[2];
    uStack_1f0 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    uVar4 = FUN_140028b40(local_148,&local_208,param_2 + 0x220);
    FUN_140025010(local_168,uVar4,L"  (ID = ");
    FUN_140023d30(&local_1c8);
    FUN_140025010(local_e8,&local_1c8,L") CatCLuster[");
    FUN_140023d30(local_1e8);
    uVar4 = FUN_140025010(local_108,local_1e8,&DAT_140685174);
    FUN_1403c93e0(param_1,uVar4);
    FUN_14001b890(local_108);
    FUN_14001b890(local_1e8);
    FUN_14001b890(local_e8);
    FUN_14001b890(&local_1c8);
    FUN_14001b890(local_168);
    FUN_14001b890(local_148);
    if (7 < uStack_1f0) {
      FUN_14001b830(&local_208,local_208);
    }
    local_1f8 = 0;
    uStack_1f0 = 7;
    local_208 = local_208 & 0xffffffffffff0000;
    if (7 < uStack_210) {
      FUN_14001b830(&local_228,local_228);
    }
    local_218 = 0;
    uStack_210 = 7;
    local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
    FUN_14001b890(local_128);
    FUN_14001b890(local_188);
  }
  else {
    FUN_140429c20(&local_228,param_2 + 0x220);
    local_208 = 0;
    uStack_200 = 0;
    local_1f8 = 0;
    uStack_1f0 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f0474 + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_208);
    FUN_140028b40(&local_1c8,&local_208,&DAT_140eb3340);
    FUN_140023d30(local_1e8);
    FUN_1403c93e0(param_1,local_1e8);
    FUN_14001b890(local_1e8);
    FUN_14001b890(&local_1c8);
    if (7 < uStack_1f0) {
      FUN_14001b830(&local_208,local_208);
    }
    local_1f8 = 0;
    uStack_1f0 = 7;
    local_208 = local_208 & 0xffffffffffff0000;
    FUN_14001b890(&local_228);
  }
  lVar12 = -1;
  if ((*(uint *)(lVar18 + 0x4c) & 0xf000000) != 0x4000000) {
    uVar4 = FUN_14004fd30(lVar18,local_188);
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f06dc + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_228);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11);
    local_208 = *puVar5;
    uStack_200 = puVar5[1];
    uVar10 = puVar5[2];
    local_1f8 = puVar5[2];
    uStack_1f0 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    FUN_140023d30(local_1e8,(int)uVar10,&local_208,uVar4);
    FUN_1403c93e0(param_1,local_1e8);
    FUN_14001b890(local_1e8);
    if (7 < uStack_1f0) {
      FUN_14001b830(&local_208,local_208);
    }
    if (7 < uStack_210) {
      FUN_14001b830(&local_228,local_228);
    }
    local_218 = 0;
    uStack_210 = 7;
    local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
    FUN_14001b890(local_188);
  }
  if (*(int *)(param_1 + 0x28) != 1) {
    FUN_14042c150(&local_1c8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f06ec + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_228);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
    local_208 = *puVar5;
    uStack_200 = puVar5[1];
    uVar10 = puVar5[2];
    local_1f8 = puVar5[2];
    uStack_1f0 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    FUN_140023d30(local_1e8,(int)uVar10,&local_208,&local_1c8);
    FUN_1403c93e0(param_1,local_1e8);
    FUN_14001b890(local_1e8);
    if (7 < uStack_1f0) {
      FUN_14001b830(&local_208,local_208);
    }
    if (7 < uStack_210) {
      FUN_14001b830(&local_228,local_228);
    }
    local_218 = 0;
    uStack_210 = 7;
    local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
    FUN_14001b890(&local_1c8);
  }
  pcVar8 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar8 = DAT_140ec08a0;
  }
  if (*pcVar8 == '\0') {
    FUN_14042c150(&local_1c8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f0784 + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_228);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
    local_208 = *puVar5;
    uStack_200 = puVar5[1];
    uVar10 = puVar5[2];
    local_1f8 = puVar5[2];
    uStack_1f0 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    FUN_140023d30(local_1e8,(int)uVar10,&local_208,&local_1c8);
    FUN_1403c93e0(param_1,local_1e8);
    FUN_14001b890(local_1e8);
    if (7 < uStack_1f0) {
      FUN_14001b830(&local_208,local_208);
    }
    if (7 < uStack_210) {
      FUN_14001b830(&local_228,local_228);
    }
  }
  else {
    FUN_14042c150(&local_1c8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f0764 + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_228);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
    local_208 = *puVar5;
    uStack_200 = puVar5[1];
    uVar10 = puVar5[2];
    local_1f8 = puVar5[2];
    uStack_1f0 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    FUN_140023d30(local_1e8,(int)uVar10,&local_208,&local_1c8);
    FUN_1403c93e0(param_1,local_1e8);
    FUN_14001b890(local_1e8);
    if (7 < uStack_1f0) {
      FUN_14001b830(&local_208,local_208);
    }
    if (7 < uStack_210) {
      FUN_14001b830(&local_228,local_228);
    }
  }
  uStack_210 = 7;
  local_218 = 0;
  local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
  FUN_14001b890(&local_1c8);
  if (*(int *)(param_1 + 0x28) != 1) {
    if (((double)*(float *)(lVar18 + 0x28) < *(double *)(param_2 + 0x2a0)) &&
       (dVar1 = (double)FUN_1405e8c40(SUB84((double)*(float *)(lVar18 + 0x28) /
                                            *(double *)(param_2 + 0x2a0),0)),
       2.777777777777778e-06 <= dVar1 * 114.59155902616465)) {
      uVar4 = FUN_140433420(local_188);
      local_228 = (undefined8 *****)0x0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (*(short *)(DAT_1407f083c + lVar14 * 2) != 0);
      FUN_14001f2d0(&local_228);
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      puVar6 = (undefined4 *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
      local_1c8 = *puVar6;
      uStack_1c4 = puVar6[1];
      uStack_1c0 = puVar6[2];
      uStack_1bc = puVar6[3];
      local_1b8 = puVar6[4];
      uStack_1b4 = puVar6[5];
      uStack_1b0 = puVar6[6];
      uStack_1ac = puVar6[7];
      *(undefined8 *)(puVar6 + 4) = 0;
      *(undefined8 *)(puVar6 + 6) = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(local_1e8,local_1b8,&local_1c8,uVar4);
      FUN_1403c93e0(param_1,local_1e8);
      FUN_14001b890(local_1e8);
      FUN_14001b890(&local_1c8);
      FUN_14001b890(&local_228);
      FUN_14001b890(local_188);
    }
    if (*(int *)(param_1 + 0x28) != 1) {
      if ((((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
          ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
         ((DAT_1419f8f78 == '\0' &&
          (((DAT_1419f8d98 == 6 &&
            (cVar2 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar2 != '\0')) &&
           (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)))))) {
        FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,&local_248,local_240);
        FUN_140433420(local_168,local_240[0]);
        local_248 = (undefined8 *)FUN_140433420(local_148);
        local_228 = (undefined8 *****)0x0;
        uStack_220 = 0;
        local_218 = 0;
        uStack_210 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(short *)(DAT_1407f071c + lVar14 * 2) != 0);
        FUN_14001f2d0(&local_228);
        FUN_140028b40(local_128,&local_228,&DAT_140ec0a88);
        FUN_140023d30(&local_1c8);
        FUN_140025010(local_188,&local_1c8,&DAT_1406b8088);
        FUN_140023d30(local_1e8);
        FUN_1403c93e0(param_1,local_1e8);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_188);
        FUN_14001b890(&local_1c8);
        FUN_14001b890(local_128);
        if (7 < uStack_210) {
          FUN_14001b830(&local_228,local_228);
        }
        local_218 = 0;
        uStack_210 = 7;
        local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
        FUN_14001b890(local_148);
        FUN_14001b890(local_168);
      }
      if ((*(int *)(param_1 + 0x28) != 1) &&
         ((double)*(float *)(lVar18 + 0x28) < *(double *)(param_2 + 0x2a0))) {
        FUN_1401d8270(SUB84((double)*(float *)(lVar18 + 0x24),0));
        uVar4 = FUN_140429e40(local_188);
        local_228 = (undefined8 *****)0x0;
        uStack_220 = 0;
        local_218 = 0;
        uStack_210 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(short *)(DAT_1407f07d4 + lVar14 * 2) != 0);
        FUN_14001f2d0(&local_228);
        puVar11 = &DAT_140ec0a88;
        if (7 < DAT_140ec0aa0) {
          puVar11 = DAT_140ec0a88;
        }
        puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
        local_208 = *puVar5;
        uStack_200 = puVar5[1];
        uVar10 = puVar5[2];
        local_1f8 = puVar5[2];
        uStack_1f0 = puVar5[3];
        puVar5[2] = 0;
        puVar5[3] = 7;
        *(undefined2 *)puVar5 = 0;
        FUN_140023d30(local_1e8,(int)uVar10,&local_208,uVar4);
        FUN_1403c93e0(param_1,local_1e8);
        FUN_14001b890(local_1e8);
        if (7 < uStack_1f0) {
          FUN_14001b830(&local_208,local_208);
        }
        if (7 < uStack_210) {
          FUN_14001b830(&local_228,local_228);
        }
        local_218 = 0;
        uStack_210 = 7;
        local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
        FUN_14001b890(local_188);
      }
    }
  }
  if (0.0 < *(float *)(lVar18 + 0x24)) {
    FUN_1405eb800();
  }
  FUN_1404336d0(local_1e8);
  local_228 = (undefined8 *****)0x0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_228);
  puVar11 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar11 = DAT_140ec0a88;
  }
  puVar5 = (ulonglong *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
  local_208 = *puVar5;
  uStack_200 = puVar5[1];
  local_1f8 = puVar5[2];
  uStack_1f0 = puVar5[3];
  puVar5[2] = 0;
  puVar5[3] = 7;
  *(undefined2 *)puVar5 = 0;
  FUN_140023d30(&local_1c8);
  FUN_1403c93e0(param_1,&local_1c8);
  if (7 < CONCAT44(uStack_1ac,uStack_1b0)) {
    if ((0xfff < CONCAT44(uStack_1ac,uStack_1b0) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_1c4,local_1c8) - *(longlong *)(CONCAT44(uStack_1c4,local_1c8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_1f0) {
    if ((0xfff < uStack_1f0 * 2 + 2) && (0x1f < (local_208 - *(longlong *)(local_208 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_210) {
    if ((0xfff < uStack_210 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_218 = 0;
  uStack_210 = 7;
  local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
  if (7 < local_1d0) {
    if ((0xfff < local_1d0 * 2 + 2) &&
       (0x1f < (local_1e8[0] - *(longlong *)(local_1e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                (double)*(float *)(lVar18 + 0x24));
  lVar14 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar14);
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(lVar14 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_208,lVar14);
  local_228 = (undefined8 *****)0x0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f07f4 + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_228);
  puVar11 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar11 = DAT_140ec0a88;
  }
  puVar6 = (undefined4 *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
  local_1c8 = *puVar6;
  uStack_1c4 = puVar6[1];
  uStack_1c0 = puVar6[2];
  uStack_1bc = puVar6[3];
  local_1b8 = puVar6[4];
  uStack_1b4 = puVar6[5];
  uStack_1b0 = puVar6[6];
  uStack_1ac = puVar6[7];
  *(undefined8 *)(puVar6 + 4) = 0;
  *(undefined8 *)(puVar6 + 6) = 7;
  *(undefined2 *)puVar6 = 0;
  FUN_140023d30(local_1e8);
  FUN_1403c93e0(param_1,local_1e8);
  if (7 < local_1d0) {
    if ((0xfff < local_1d0 * 2 + 2) &&
       (0x1f < (local_1e8[0] - *(longlong *)(local_1e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_1ac,uStack_1b0)) {
    if ((0xfff < CONCAT44(uStack_1ac,uStack_1b0) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_1c4,local_1c8) - *(longlong *)(CONCAT44(uStack_1c4,local_1c8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_210) {
    if ((0xfff < uStack_210 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_218 = 0;
  uStack_210 = 7;
  local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
  if (7 < uStack_1f0) {
    if ((0xfff < uStack_1f0 * 2 + 2) && (0x1f < (local_208 - *(longlong *)(local_208 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0x28) != 1) {
    FUN_14042a1f0(&local_208);
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f084c + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_228);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    puVar6 = (undefined4 *)FUN_1400225a0(&local_228,puVar11,DAT_140ec0a98);
    local_1c8 = *puVar6;
    uStack_1c4 = puVar6[1];
    uStack_1c0 = puVar6[2];
    uStack_1bc = puVar6[3];
    local_1b8 = puVar6[4];
    uStack_1b4 = puVar6[5];
    uStack_1b0 = puVar6[6];
    uStack_1ac = puVar6[7];
    *(undefined8 *)(puVar6 + 4) = 0;
    *(undefined8 *)(puVar6 + 6) = 7;
    *(undefined2 *)puVar6 = 0;
    FUN_140023d30(local_1e8);
    FUN_1403c93e0(param_1,local_1e8);
    if (7 < local_1d0) {
      if ((0xfff < local_1d0 * 2 + 2) &&
         (0x1f < (local_1e8[0] - *(longlong *)(local_1e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_1ac,uStack_1b0)) {
      if ((0xfff < CONCAT44(uStack_1ac,uStack_1b0) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_1c4,local_1c8) -
                 *(longlong *)(CONCAT44(uStack_1c4,local_1c8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_210) {
      if ((0xfff < uStack_210 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_218 = 0;
    uStack_210 = 7;
    local_228 = (undefined8 *****)((ulonglong)local_228 & 0xffffffffffff0000);
    if (7 < uStack_1f0) {
      if ((0xfff < uStack_1f0 * 2 + 2) && (0x1f < (local_208 - *(longlong *)(local_208 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(int *)(param_1 + 0x28) == 3) {
    if (*(longlong *)(param_2 + 0x78) == 0) {
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s[PROCEDURAL]",puVar11);
    }
    else {
      plVar17 = (longlong *)(param_2 + 0x68);
      if (0xf < *(ulonglong *)(param_2 + 0x80)) {
        plVar17 = (longlong *)*plVar17;
      }
      puVar11 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar11 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s\"%S\", line %i",puVar11,plVar17);
    }
    if (*(double *)(param_2 + 0x2a0) != 0.0) {
      uVar20 = FUN_140440790(param_2 + 0x188);
      uVar21 = FUN_140440790(param_2 + 0x178);
      uVar22 = FUN_140440790(param_2 + 0x168);
      FUN_140444b20(uVar22,uVar21,uVar20,&local_248);
      FUN_140429f90(local_188,SUB84((double)local_248 * 3.819718634205488,0));
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(&local_1c8);
      FUN_140023d30(local_1e8);
      FUN_1403c93e0(param_1,local_1e8);
      FUN_14001b890(local_1e8);
      FUN_14001b890(&local_1c8);
      FUN_14001b890(local_188);
      FUN_14042a0c0(local_188);
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(&local_1c8);
      FUN_140023d30(local_1e8);
      FUN_1403c93e0(param_1,local_1e8);
      FUN_14001b890(local_1e8);
      FUN_14001b890(&local_1c8);
      FUN_14001b890(local_188);
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                  *(undefined4 *)(lVar18 + 0x48));
    local_208 = 0;
    uStack_200 = 0;
    local_1f8 = 0;
    uStack_1f0 = 0;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_208,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar12);
    lVar18 = DAT_140ec0a98;
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    local_248 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      local_248 = DAT_140ec0a88;
    }
    local_228 = (undefined8 *****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    uVar10 = DAT_140ec0a98 + 6;
    pppppuVar7 = &local_228;
    if (7 < uVar10) {
      uVar19 = uVar10 | 7;
      if (uVar19 < 0x7fffffffffffffff) {
        if (uVar19 < 10) {
          uVar19 = 10;
        }
        uVar9 = uVar19 + 1;
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar19 = 0x7ffffffffffffffe;
        uVar9 = 0x7fffffffffffffff;
      }
      pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar9 * 2);
      local_228 = pppppuVar7;
    }
    local_218 = uVar10;
    uStack_210 = uVar19;
    *pppppuVar7 = (undefined8 ****)0x6100740053004e;
    *(undefined4 *)(pppppuVar7 + 1) = 0x730072;
    FUN_1405f3b80((longlong)pppppuVar7 + 0xc,local_248,lVar18 * 2);
    *(undefined2 *)((longlong)pppppuVar7 + uVar10 * 2) = 0;
    FUN_140023d30(local_1e8);
    FUN_1403c93e0(param_1,local_1e8);
    if (7 < local_1d0) {
      if ((0xfff < local_1d0 * 2 + 2) &&
         (0x1f < (local_1e8[0] - *(longlong *)(local_1e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_210) {
      if ((0xfff < uStack_210 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1f0) {
      if ((0xfff < uStack_1f0 * 2 + 2) && (0x1f < (local_208 - *(longlong *)(local_208 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar18 = local_238;
    fVar23 = (float)FUN_1405e9de0(*(float *)(local_238 + 0x28) / (float)*(double *)(param_2 + 0x2a0)
                                 );
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"RadiusPix%s%g",puVar11,(double)(fVar23 * DAT_1419d5ab8));
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"M    %s%g",puVar11,
                  (double)(float)((double)(DAT_14080b5b0 * *(float *)(lVar18 + 0x24)) /
                                 (*(double *)(param_2 + 0x2a0) * *(double *)(param_2 + 0x2a0))));
  }
  if (*(int *)(param_1 + 0x28) == 4) {
    fVar24 = ((DAT_140798f58 * *(float *)(lVar18 + 0x14) - DAT_140798f5c * *(float *)(lVar18 + 0x18)
              ) - DAT_140798f60 * *(float *)(lVar18 + 0x1c)) -
             DAT_140798f64 * *(float *)(lVar18 + 0x20);
    fVar23 = -1.0;
    if ((-1.0 <= fVar24) && (fVar23 = 1.0, fVar24 <= 1.0)) {
      fVar23 = fVar24;
    }
    fVar23 = (float)FUN_1405e8a00(fVar23);
    if (fVar23 <= 1e-08) {
      fVar23 = 0.0;
    }
    else {
      FUN_1405ee1b0();
      fVar23 = fVar23 + fVar23;
    }
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Axis%s(%1.7g, %1.7g, %1.7g, %1.7g)",puVar11,
                  (double)fVar23 * 57.29577951308232);
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Quat%s(%1.7g, %1.7g, %1.7g, %1.7g)",puVar11,
                  (double)*(float *)(lVar18 + 0x14));
    puVar11 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar11 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Radius%s%1.7g",puVar11,(double)*(float *)(lVar18 + 0x28));
  }
  return;
}



/* 1403c6420  FUN_1403c6420  size=8181 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 8181 bytes, 1879 instrs, 145 branches; api: FUN_14014aa00; text: "  (ID = "
   "%4.2f %s" "%1.5g" "Catalog file%s"%S", line %i" "Catalog file%s[PROCEDURAL]" "SysModel";
   callers: 2, callees: 40 */

void FUN_1403c6420(longlong param_1,longlong param_2)

{
  longlong lVar1;
  double dVar2;
  char cVar3;
  undefined8 *******pppppppuVar4;
  longlong *plVar5;
  double *pdVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *******pppppppuVar16;
  int iVar17;
  longlong lVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined1 auStackY_1c8 [32];
  undefined8 local_188;
  undefined4 local_180;
  ulonglong local_178;
  ulonglong uStack_170;
  ulonglong local_168;
  ulonglong uStack_160;
  double local_158;
  double dStack_150;
  double local_148;
  double dStack_140;
  longlong local_138 [3];
  ulonglong local_120;
  longlong local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined8 *******local_b8 [2];
  ulonglong local_a8;
  ulonglong local_a0;
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_1c8;
  lVar13 = 0;
  lVar1 = *(longlong *)(param_2 + 0x90);
  lVar14 = DAT_1407f0464;
  if ((*(ushort *)(lVar1 + 8) & 0x800) != 0) {
    lVar14 = DAT_1407f046c;
  }
  iVar17 = *(int *)(param_1 + 0x28);
  if ((iVar17 == 1) || (iVar17 == 2)) {
    uVar7 = FUN_140435430(local_78,param_2 + 0x220,0x2f);
    FUN_14001a040(local_b8,uVar7);
    iVar17 = 0;
    if (local_a8 != 0) {
      lVar15 = 0;
      uVar11 = local_a0;
      pppppppuVar16 = local_b8[0];
      do {
        pppppppuVar4 = local_b8;
        if (7 < uVar11) {
          pppppppuVar4 = pppppppuVar16;
        }
        if (*(short *)((longlong)pppppppuVar4 + lVar15) == 0x7c) {
          pppppppuVar4 = local_b8;
          if (7 < uVar11) {
            pppppppuVar4 = pppppppuVar16;
          }
          *(undefined2 *)((longlong)pppppppuVar4 + lVar15) = 0x2f;
          uVar11 = local_a0;
          pppppppuVar16 = local_b8[0];
        }
        pppppppuVar4 = local_b8;
        if (7 < uVar11) {
          pppppppuVar4 = pppppppuVar16;
        }
        if (*(short *)((longlong)pppppppuVar4 + lVar15) == 0x24) {
          pppppppuVar4 = local_b8;
          if (7 < uVar11) {
            pppppppuVar4 = pppppppuVar16;
          }
          *(undefined2 *)((longlong)pppppppuVar4 + lVar15) = 0xf;
          uVar11 = local_a0;
          pppppppuVar16 = local_b8[0];
        }
        iVar17 = iVar17 + 1;
        lVar15 = lVar15 + 2;
      } while ((ulonglong)(longlong)iVar17 < local_a8);
    }
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(lVar14 + lVar15 * 2) != 0);
    FUN_14001f2d0(&local_178,lVar14);
    puVar12 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar12 = DAT_140eb3340;
    }
    pdVar6 = (double *)FUN_1400225a0(&local_178,puVar12,DAT_140eb3350);
    local_158 = *pdVar6;
    dStack_150 = pdVar6[1];
    local_148 = pdVar6[2];
    dStack_140 = pdVar6[3];
    pdVar6[2] = 0.0;
    pdVar6[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar6 = 0;
    FUN_140023d30(&local_118);
    FUN_1403c93e0(param_1,&local_118);
    if (7 < CONCAT44(uStack_fc,uStack_100)) {
      if ((0xfff < CONCAT44(uStack_fc,uStack_100) * 2 + 2) &&
         (0x1f < (local_118 - *(longlong *)(local_118 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)dStack_140) {
      if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
         (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_160) {
      if ((0xfff < uStack_160 * 2 + 2) && (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_168 = 0;
    uStack_160 = 7;
    local_178 = local_178 & 0xffffffffffff0000;
    FUN_14001b890(local_b8);
LAB_1403c686d:
    puVar9 = local_78;
  }
  else {
    if (iVar17 == 3) {
      FUN_1401c06a0(param_2 + 0x10,local_78);
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while (*(short *)(lVar14 + lVar15 * 2) != 0);
      FUN_14001f2d0(&local_178,lVar14);
      uVar7 = FUN_140028b40(&local_118,&local_178,&DAT_140eb3340);
      uVar7 = FUN_140028b40(&local_158,uVar7,param_2 + 0x220);
      FUN_140025010(local_98,uVar7,L"  (ID = ");
      FUN_140023d30(local_138);
      uVar7 = FUN_140025010(local_f8,local_138,&DAT_14068d198);
      FUN_1403c93e0(param_1,uVar7);
      FUN_14001b890(local_f8);
      FUN_14001b890(local_138);
      FUN_14001b890(local_98);
      FUN_14001b890(&local_158);
      FUN_14001b890(&local_118);
      if (7 < uStack_160) {
        FUN_14001b830(&local_178,local_178);
      }
      local_168 = 0;
      uStack_160 = 7;
      local_178 = local_178 & 0xffffffffffff0000;
      goto LAB_1403c686d;
    }
    FUN_140429c20(local_98,param_2 + 0x220);
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(lVar14 + lVar15 * 2) != 0);
    FUN_14001f2d0(&local_178,lVar14);
    FUN_140028b40(local_f8,&local_178,&DAT_140eb3340);
    FUN_140023d30(local_138);
    FUN_1403c93e0(param_1,local_138);
    FUN_14001b890(local_138);
    FUN_14001b890(local_f8);
    FUN_14001b890(&local_178);
    puVar9 = local_98;
  }
  lVar14 = -1;
  FUN_14001b890(puVar9);
  local_158 = 0.0;
  dStack_150 = 0.0;
  local_148 = 0.0;
  dStack_140 = 0.0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)((&PTR_u_NONE_140686320)[(byte)*(undefined2 *)(lVar1 + 8)] + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_158);
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_178);
  puVar12 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar12 = DAT_140ec0a88;
  }
  plVar5 = (longlong *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
  local_118 = *plVar5;
  uStack_110 = (undefined4)plVar5[1];
  uStack_10c = *(undefined4 *)((longlong)plVar5 + 0xc);
  local_108 = (undefined4)plVar5[2];
  uStack_104 = *(undefined4 *)((longlong)plVar5 + 0x14);
  uStack_100 = (undefined4)plVar5[3];
  uStack_fc = *(undefined4 *)((longlong)plVar5 + 0x1c);
  plVar5[2] = 0;
  plVar5[3] = 7;
  *(undefined2 *)plVar5 = 0;
  FUN_140023d30(local_138);
  FUN_1403c93e0(param_1,local_138);
  if (7 < local_120) {
    if ((0xfff < local_120 * 2 + 2) &&
       (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_fc,uStack_100)) {
    if ((0xfff < CONCAT44(uStack_fc,uStack_100) * 2 + 2) &&
       (0x1f < (local_118 - *(longlong *)(local_118 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_160) {
    if ((0xfff < uStack_160 * 2 + 2) && (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_168 = 0;
  uStack_160 = 7;
  local_178 = local_178 & 0xffffffffffff0000;
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0x28) != 1) {
    FUN_14042c150(&local_118,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(DAT_1407f06ec + lVar15 * 2) != 0);
    FUN_14001f2d0(&local_178);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    pdVar6 = (double *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
    local_158 = *pdVar6;
    dStack_150 = pdVar6[1];
    local_148 = pdVar6[2];
    dStack_140 = pdVar6[3];
    pdVar6[2] = 0.0;
    pdVar6[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar6 = 0;
    FUN_140023d30(local_138);
    FUN_1403c93e0(param_1,local_138);
    if (7 < local_120) {
      if ((0xfff < local_120 * 2 + 2) &&
         (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)dStack_140) {
      if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
         (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_160) {
      if ((0xfff < uStack_160 * 2 + 2) && (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_168 = 0;
    uStack_160 = 7;
    local_178 = local_178 & 0xffffffffffff0000;
    FUN_14001b890(&local_118);
  }
  pcVar10 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar10 = DAT_140ec08a0;
  }
  if (*pcVar10 == '\0') {
    FUN_14042c150(local_138,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(DAT_1407f0784 + lVar15 * 2) != 0);
    FUN_14001f2d0(&local_178);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    pdVar6 = (double *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
    local_158 = *pdVar6;
    dStack_150 = pdVar6[1];
    uVar19 = *(undefined4 *)(pdVar6 + 2);
    local_148 = pdVar6[2];
    dStack_140 = pdVar6[3];
    pdVar6[2] = 0.0;
    pdVar6[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar6 = 0;
    FUN_140023d30(&local_118,uVar19,&local_158);
    FUN_1403c93e0(param_1,&local_118);
    FUN_14001b890(&local_118);
    if (7 < (ulonglong)dStack_140) {
      FUN_14001b830(&local_158,local_158);
    }
    if (7 < uStack_160) {
      if ((0xfff < uStack_160 * 2 + 2) && (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_168 = 0;
    uStack_160 = 7;
    local_178 = local_178 & 0xffffffffffff0000;
    if (7 < local_120) {
      if ((0xfff < local_120 * 2 + 2) &&
         (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    FUN_14042c150(&local_118,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(DAT_1407f0764 + lVar15 * 2) != 0);
    FUN_14001f2d0(&local_178);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    pdVar6 = (double *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
    local_158 = *pdVar6;
    dStack_150 = pdVar6[1];
    uVar19 = *(undefined4 *)(pdVar6 + 2);
    local_148 = pdVar6[2];
    dStack_140 = pdVar6[3];
    pdVar6[2] = 0.0;
    pdVar6[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar6 = 0;
    FUN_140023d30(local_138,uVar19,&local_158,&local_118);
    FUN_1403c93e0(param_1,local_138);
    FUN_14001b890(local_138);
    if (7 < (ulonglong)dStack_140) {
      FUN_14001b830(&local_158,local_158);
    }
    if (7 < uStack_160) {
      FUN_14001b830(&local_178,local_178);
    }
    local_168 = 0;
    uStack_160 = 7;
    local_178 = local_178 & 0xffffffffffff0000;
    FUN_14001b890(&local_118);
  }
  if (*(int *)(param_1 + 0x28) != 1) {
    if (((double)*(float *)(lVar1 + 0x20) < *(double *)(param_2 + 0x2a0)) &&
       (dVar2 = (double)FUN_1405e8c40(SUB84((double)*(float *)(lVar1 + 0x20) /
                                            *(double *)(param_2 + 0x2a0),0)),
       2.777777777777778e-06 <= dVar2 * 114.59155902616465)) {
      uVar7 = FUN_140433420(local_78);
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0;
      uStack_160 = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while (*(short *)(DAT_1407f083c + lVar15 * 2) != 0);
      FUN_14001f2d0(&local_178);
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      pdVar6 = (double *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
      local_158 = *pdVar6;
      dStack_150 = pdVar6[1];
      uVar19 = *(undefined4 *)(pdVar6 + 2);
      local_148 = pdVar6[2];
      dStack_140 = pdVar6[3];
      pdVar6[2] = 0.0;
      pdVar6[3] = 3.45845952088873e-323;
      *(undefined2 *)pdVar6 = 0;
      FUN_140023d30(local_138,uVar19,&local_158,uVar7);
      FUN_1403c93e0(param_1,local_138);
      FUN_14001b890(local_138);
      if (7 < (ulonglong)dStack_140) {
        FUN_14001b830(&local_158,local_158);
      }
      if (7 < uStack_160) {
        FUN_14001b830(&local_178,local_178);
      }
      local_168 = 0;
      uStack_160 = 7;
      local_178 = local_178 & 0xffffffffffff0000;
      FUN_14001b890(local_78);
    }
    if (*(int *)(param_1 + 0x28) != 1) {
      if ((((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
          ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
         ((DAT_1419f8f78 == '\0' &&
          (((DAT_1419f8d98 == 6 &&
            (cVar3 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar3 != '\0')) &&
           (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)))))) {
        FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,&local_158,&local_118);
        FUN_140433420(local_d8,(int)local_118);
        local_158 = (double)FUN_140433420(local_98);
        local_178 = 0;
        uStack_170 = 0;
        local_168 = 0;
        uStack_160 = 0;
        lVar15 = -1;
        do {
          lVar15 = lVar15 + 1;
        } while (*(short *)(DAT_1407f071c + lVar15 * 2) != 0);
        FUN_14001f2d0(&local_178);
        FUN_140028b40(local_f8,&local_178,&DAT_140ec0a88);
        FUN_140023d30(&local_118);
        FUN_140025010(local_78,&local_118,&DAT_1406b8088);
        FUN_140023d30(local_138);
        FUN_1403c93e0(param_1,local_138);
        FUN_14001b890(local_138);
        FUN_14001b890(local_78);
        FUN_14001b890(&local_118);
        FUN_14001b890(local_f8);
        FUN_14001b890(&local_178);
        FUN_14001b890(local_98);
        FUN_14001b890(local_d8);
      }
      if ((*(int *)(param_1 + 0x28) != 1) &&
         ((double)*(float *)(lVar1 + 0x20) < *(double *)(param_2 + 0x2a0))) {
        FUN_1401d8270(SUB84((double)*(float *)(lVar1 + 0x1c),0));
        uVar7 = FUN_140429e40(local_d8);
        local_178 = 0;
        uStack_170 = 0;
        local_168 = 0;
        uStack_160 = 0;
        lVar15 = -1;
        do {
          lVar15 = lVar15 + 1;
        } while (*(short *)(DAT_1407f07d4 + lVar15 * 2) != 0);
        FUN_14001f2d0(&local_178);
        puVar12 = &DAT_140ec0a88;
        if (7 < DAT_140ec0aa0) {
          puVar12 = DAT_140ec0a88;
        }
        pdVar6 = (double *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
        local_158 = *pdVar6;
        dStack_150 = pdVar6[1];
        uVar19 = *(undefined4 *)(pdVar6 + 2);
        local_148 = pdVar6[2];
        dStack_140 = pdVar6[3];
        pdVar6[2] = 0.0;
        pdVar6[3] = 3.45845952088873e-323;
        *(undefined2 *)pdVar6 = 0;
        FUN_140023d30(local_138,uVar19,&local_158,uVar7);
        FUN_1403c93e0(param_1,local_138);
        FUN_14001b890(local_138);
        if (7 < (ulonglong)dStack_140) {
          FUN_14001b830(&local_158,local_158);
        }
        if (7 < uStack_160) {
          FUN_14001b830(&local_178,local_178);
        }
        local_168 = 0;
        uStack_160 = 7;
        local_178 = local_178 & 0xffffffffffff0000;
        FUN_14001b890(local_d8);
      }
    }
  }
  if (0.0 < *(float *)(lVar1 + 0x1c)) {
    FUN_1405eb800(*(float *)(lVar1 + 0x1c));
  }
  FUN_1404336d0(&local_118);
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_178);
  puVar12 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar12 = DAT_140ec0a88;
  }
  pdVar6 = (double *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
  local_158 = *pdVar6;
  dStack_150 = pdVar6[1];
  local_148 = pdVar6[2];
  dStack_140 = pdVar6[3];
  pdVar6[2] = 0.0;
  pdVar6[3] = 3.45845952088873e-323;
  *(undefined2 *)pdVar6 = 0;
  FUN_140023d30(local_138);
  FUN_1403c93e0(param_1,local_138);
  if (7 < local_120) {
    if ((0xfff < local_120 * 2 + 2) &&
       (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_160) {
    if ((0xfff < uStack_160 * 2 + 2) && (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_168 = 0;
  uStack_160 = 7;
  local_178 = local_178 & 0xffffffffffff0000;
  if (7 < CONCAT44(uStack_fc,uStack_100)) {
    if ((0xfff < CONCAT44(uStack_fc,uStack_100) * 2 + 2) &&
       (0x1f < (local_118 - *(longlong *)(local_118 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                (double)*(float *)(lVar1 + 0x1c));
  lVar18 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar18);
  local_158 = 0.0;
  dStack_150 = 0.0;
  local_148 = 0.0;
  dStack_140 = 0.0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(lVar18 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_158,lVar18);
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f07f4 + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_178,DAT_1407f07f4,lVar14);
  puVar12 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar12 = DAT_140ec0a88;
  }
  plVar5 = (longlong *)FUN_1400225a0(&local_178,puVar12,DAT_140ec0a98);
  local_118 = *plVar5;
  uStack_110 = (undefined4)plVar5[1];
  uStack_10c = *(undefined4 *)((longlong)plVar5 + 0xc);
  local_108 = (undefined4)plVar5[2];
  uStack_104 = *(undefined4 *)((longlong)plVar5 + 0x14);
  uStack_100 = (undefined4)plVar5[3];
  uStack_fc = *(undefined4 *)((longlong)plVar5 + 0x1c);
  plVar5[2] = 0;
  plVar5[3] = 7;
  *(undefined2 *)plVar5 = 0;
  FUN_140023d30(local_138);
  FUN_1403c93e0(param_1,local_138);
  if (7 < local_120) {
    if ((0xfff < local_120 * 2 + 2) &&
       (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_fc,uStack_100)) {
    if ((0xfff < CONCAT44(uStack_fc,uStack_100) * 2 + 2) &&
       (0x1f < (local_118 - *(longlong *)(local_118 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_160) {
    if ((0xfff < uStack_160 * 2 + 2) && (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_168 = 0;
  uStack_160 = 7;
  local_178 = local_178 & 0xffffffffffff0000;
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0x28) == 3) {
    if (*(longlong *)(param_2 + 0x78) == 0) {
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s[PROCEDURAL]",puVar12);
    }
    else {
      plVar5 = (longlong *)(param_2 + 0x68);
      if (0xf < *(ulonglong *)(param_2 + 0x80)) {
        plVar5 = (longlong *)*plVar5;
      }
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s\"%S\", line %i",puVar12,plVar5);
    }
  }
  if ((*(int *)(param_1 + 0x28) != 3) && (*(int *)(param_1 + 0x28) != 4)) {
    return;
  }
  if (*(double *)(param_2 + 0x2a0) != 0.0) {
    uVar19 = FUN_140440790(param_2 + 0x188);
    uVar20 = FUN_140440790(param_2 + 0x178);
    uVar21 = FUN_140440790(param_2 + 0x168);
    FUN_140444b20(uVar21,uVar20,uVar19,&local_158);
    FUN_140429f90(local_d8,SUB84(local_158 * 3.819718634205488,0));
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_178);
    FUN_140023d30(local_138);
    FUN_1403c93e0(param_1,local_138);
    FUN_14001b890(local_138);
    FUN_14001b890(&local_178);
    FUN_14001b890(local_d8);
    FUN_14042a0c0(local_d8);
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_178);
    FUN_140023d30(local_138);
    FUN_1403c93e0(param_1,local_138);
    FUN_14001b890(local_138);
    FUN_14001b890(&local_178);
    FUN_14001b890(local_d8);
  }
  lVar14 = FUN_1404aa020(&DAT_1407fae20,lVar1,param_2 + 0x10,1);
  if (lVar14 == 0) {
    FUN_140435310(local_d8,(int)*(short *)(lVar1 + 0x6a));
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_98);
    FUN_140023d30(local_f8);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    puVar8 = (ulonglong *)FUN_1400225a0(local_f8,puVar12,DAT_140ec0a98);
    local_178 = *puVar8;
    uStack_170 = puVar8[1];
    local_168 = puVar8[2];
    uStack_160 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    pdVar6 = (double *)FUN_1400225a0(&local_178,L"NONE",4);
    local_158 = *pdVar6;
    dStack_150 = pdVar6[1];
    local_148 = pdVar6[2];
    dStack_140 = pdVar6[3];
    pdVar6[2] = 0.0;
    pdVar6[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar6 = 0;
    FUN_1403c93e0(param_1,&local_158);
    if (7 < (ulonglong)dStack_140) {
      FUN_14001b830(&local_158,local_158);
    }
    if (7 < uStack_160) {
      FUN_14001b830(&local_178,local_178);
    }
    local_168 = 0;
    uStack_160 = 7;
    local_178 = local_178 & 0xffffffffffff0000;
    FUN_14001b890(local_f8);
    FUN_14001b890(local_98);
    FUN_14001b890(local_d8);
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 9) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_f8);
    puVar8 = (ulonglong *)FUN_1400225a0(local_f8,&DAT_140687eb4,1);
    local_178 = *puVar8;
    uStack_170 = puVar8[1];
    local_168 = puVar8[2];
    uStack_160 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    FUN_1403c93e0(param_1,&local_178);
    if (7 < uStack_160) {
      FUN_14001b830(&local_178,local_178);
    }
    FUN_14001b890(local_f8);
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_f8);
    puVar8 = (ulonglong *)FUN_1400225a0(local_f8,&DAT_140687eb4,1);
    local_178 = *puVar8;
    uStack_170 = puVar8[1];
    local_168 = puVar8[2];
    uStack_160 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    FUN_1403c93e0(param_1,&local_178);
    if (7 < uStack_160) {
      FUN_14001b830(&local_178,local_178);
    }
    FUN_14001b890(local_f8);
  }
  else {
    local_118 = FUN_1405d19f0(lVar14 + 0x80,local_78);
    local_158 = (double)FUN_140435310(local_d8,(int)*(short *)(lVar1 + 0x6a));
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_f8);
    FUN_140023d30(local_98);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    puVar8 = (ulonglong *)FUN_1400225a0(local_98,puVar12,DAT_140ec0a98);
    local_178 = *puVar8;
    uStack_170 = puVar8[1];
    uVar11 = puVar8[2];
    local_168 = puVar8[2];
    uStack_160 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    FUN_140023d30(local_138,(int)uVar11,&local_178,local_118);
    FUN_1403c93e0(param_1,local_138);
    FUN_14001b890(local_138);
    if (7 < uStack_160) {
      FUN_14001b830(&local_178,local_178);
    }
    FUN_14001b890(local_98);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_d8);
    FUN_14001b890(local_78);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"NClusters%s%d",puVar12,*(undefined4 *)(lVar14 + 0x38));
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"NNebulae%s%d",puVar12,*(undefined4 *)(lVar14 + 0x44));
  }
  if (-1 < *(short *)(lVar1 + 0x68)) {
    lVar13 = (longlong)*(short *)(lVar1 + 0x68) * 0x7fb8 + DAT_140d8cd18;
    FUN_140264290(&DAT_140d8cd00,lVar1,param_2 + 0x10);
    if (lVar13 != 0) {
      fVar22 = (float)FUN_1405e9de0(*(float *)(lVar1 + 0x20) / (float)*(double *)(param_2 + 0x2a0));
      fVar22 = fVar22 * DAT_1419d5ab8;
      FUN_1405d19f0(lVar13 + 0x7f70,local_d8);
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"SpriteModel%s%i \"%S\"\t%s",puVar12,(int)*(short *)(lVar1 + 0x68));
      FUN_14001b890(local_d8);
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"RadiusPix%s%g",puVar12,(double)fVar22);
      fVar22 = (float)FUN_1402990c0(lVar13,fVar22);
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"LOD%s%5.3f",puVar12,(double)fVar22);
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Sprites%s%i/%i",puVar12,
                    (int)((float)*(uint *)(lVar13 + 0x7da8) / fVar22));
      goto LAB_1403c7fc1;
    }
  }
  if (*(short *)(lVar1 + 0x68) == -2) {
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_f8);
    uVar7 = FUN_140025010(local_d8,local_f8,L"-2 (E galaxy)");
    FUN_1403c93e0(param_1,uVar7);
    FUN_14001b890(local_d8);
  }
  else {
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_f8);
    uVar7 = FUN_140025010(local_d8,local_f8,L"ERROR");
    FUN_1403c93e0(param_1,uVar7);
    FUN_14001b890(local_d8);
  }
  FUN_14001b890(local_f8);
LAB_1403c7fc1:
  if (*(int *)(param_1 + 0x28) == 3) {
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Bright%s%1.7g",puVar12,
                  (double)(float)((double)(DAT_14080b5a0 * *(float *)(lVar1 + 0x1c)) /
                                 (*(double *)(param_2 + 0x2a0) * *(double *)(param_2 + 0x2a0))));
  }
  if (*(int *)(param_1 + 0x28) == 4) {
    local_188 = 0;
    local_180 = 0;
    local_158 = _DAT_140798f58;
    dStack_150 = (double)_DAT_140798f60;
    local_118 = *(longlong *)(lVar1 + 0x30);
    uStack_110 = *(undefined4 *)(lVar1 + 0x38);
    uStack_10c = *(undefined4 *)(lVar1 + 0x3c);
    uVar7 = FUN_14001bcd0(&local_178,&local_118,&local_158);
    FUN_14004f950(uVar7,&local_188,&local_118);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Axis%s(%1.7g, %1.7g, %1.7g, %1.7g)",puVar12,
                  (double)(float)local_118 * 57.29577951308232);
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"Quat%s(%1.7g, %1.7g, %1.7g, %1.7g)",puVar12,
                  (double)*(float *)(lVar1 + 0x30));
    puVar12 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar12 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"ModelSize%s(%1.7g, %1.7g, %1.7g)",puVar12,
                  (double)*(float *)(lVar1 + 0x40));
    if (lVar13 != 0) {
      puVar12 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar12 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"emMapSize%s(%d, %d, %d)",puVar12,*(undefined4 *)(lVar13 + 0x7e08));
    }
  }
  return;
}



/* 1403c8440  FUN_1403c8440  size=3237 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3237 bytes, 783 instrs, 87 branches; api: FUN_14014aa00; text: "LabelPos
   (%1.5f, %1.5f)" "%4.2f %s"; callers: 2, callees: 11 */

void FUN_1403c8440(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined2 *puVar3;
  char *pcVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined1 auStackY_118 [32];
  ulonglong local_e0 [4];
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong local_a0 [3];
  ulonglong local_88;
  undefined2 local_80;
  undefined6 uStack_7e;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_118;
  iVar10 = *(int *)(param_2 + 0x44);
  if (iVar10 == 1) {
    lVar7 = DAT_1407f0514;
  }
  else if (iVar10 == 2) {
    lVar7 = DAT_1407f051c;
  }
  else {
    if (iVar10 != 3) {
      return;
    }
    lVar7 = DAT_1407f0524;
  }
  if ((*(int *)(param_1 + 0x28) == 1) || (*(int *)(param_1 + 0x28) == 2)) {
    uVar2 = FUN_140435430(local_60,param_2 + 0x220,0x2f);
    FUN_14001a040(&local_80,uVar2);
    iVar10 = 0;
    if (local_70 != 0) {
      lVar8 = 0;
      puVar9 = (undefined2 *)CONCAT62(uStack_7e,local_80);
      uVar5 = uStack_68;
      do {
        puVar3 = &local_80;
        if (7 < uVar5) {
          puVar3 = puVar9;
        }
        if (*(short *)((longlong)puVar3 + lVar8) == 0x7c) {
          puVar3 = &local_80;
          if (7 < uVar5) {
            puVar3 = puVar9;
          }
          *(undefined2 *)((longlong)puVar3 + lVar8) = 0x2f;
          puVar9 = (undefined2 *)CONCAT62(uStack_7e,local_80);
          uVar5 = uStack_68;
        }
        puVar3 = &local_80;
        if (7 < uVar5) {
          puVar3 = puVar9;
        }
        if (*(short *)((longlong)puVar3 + lVar8) == 0x24) {
          puVar3 = &local_80;
          if (7 < uVar5) {
            puVar3 = puVar9;
          }
          *(undefined2 *)((longlong)puVar3 + lVar8) = 0xf;
          puVar9 = (undefined2 *)CONCAT62(uStack_7e,local_80);
          uVar5 = uStack_68;
        }
        iVar10 = iVar10 + 1;
        lVar8 = lVar8 + 2;
      } while ((ulonglong)(longlong)iVar10 < local_70);
    }
    local_e0[0] = 0;
    local_e0[1] = 0;
    local_e0[2] = 0;
    local_e0[3] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(lVar7 + lVar8 * 2) != 0);
    FUN_14001f2d0(local_e0,lVar7);
    puVar6 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar6 = DAT_140eb3340;
    }
    puVar1 = (undefined4 *)FUN_1400225a0(local_e0,puVar6,DAT_140eb3350);
    local_c0 = *puVar1;
    uStack_bc = puVar1[1];
    uStack_b8 = puVar1[2];
    uStack_b4 = puVar1[3];
    local_b0 = puVar1[4];
    uStack_ac = puVar1[5];
    uStack_a8 = puVar1[6];
    uStack_a4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_a0);
    FUN_1403c93e0(param_1,local_a0);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_a4,uStack_a8)) {
      if ((0xfff < CONCAT44(uStack_a4,uStack_a8) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_bc,local_c0) - *(longlong *)(CONCAT44(uStack_bc,local_c0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_e0[3]) {
      if ((0xfff < local_e0[3] * 2 + 2) &&
         (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_e0[2] = 0;
    local_e0[3] = 7;
    local_e0[0] = local_e0[0] & 0xffffffffffff0000;
    if (7 < uStack_68) {
      if ((0xfff < uStack_68 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_7e,local_80) - *(longlong *)(CONCAT62(uStack_7e,local_80) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_70 = 0;
    uStack_68 = 7;
    local_80 = 0;
    if (local_48 < 8) goto LAB_1403c8931;
    if ((0xfff < local_48 * 2 + 2) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    FUN_140429c20(local_60,param_2 + 0x220);
    local_e0[0] = 0;
    local_e0[1] = 0;
    local_e0[2] = 0;
    local_e0[3] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(lVar7 + lVar8 * 2) != 0);
    FUN_14001f2d0(local_e0,lVar7);
    puVar6 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar6 = DAT_140eb3340;
    }
    puVar1 = (undefined4 *)FUN_1400225a0(local_e0,puVar6,DAT_140eb3350);
    local_c0 = *puVar1;
    uStack_bc = puVar1[1];
    uStack_b8 = puVar1[2];
    uStack_b4 = puVar1[3];
    local_b0 = puVar1[4];
    uStack_ac = puVar1[5];
    uStack_a8 = puVar1[6];
    uStack_a4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_a0);
    FUN_1403c93e0(param_1,local_a0);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_a4,uStack_a8)) {
      if ((0xfff < CONCAT44(uStack_a4,uStack_a8) * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_bc,local_c0) - *(longlong *)(CONCAT44(uStack_bc,local_c0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_e0[3]) {
      if ((0xfff < local_e0[3] * 2 + 2) &&
         (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_e0[2] = 0;
    local_e0[3] = 7;
    local_e0[0] = local_e0[0] & 0xffffffffffff0000;
    if (local_48 < 8) goto LAB_1403c8931;
    if ((0xfff < local_48 * 2 + 2) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
LAB_1403c8931:
  lVar7 = -1;
  if (*(int *)(param_2 + 0x44) == 1) {
    if (*(int *)(param_1 + 0x28) == 4) {
      FUN_1403c91c0(param_1,L"LabelPos\t(%1.5f, %1.5f)",
                    (double)*(float *)(*(longlong *)(param_2 + 0x90) + 0xec),
                    (double)*(float *)(*(longlong *)(param_2 + 0x90) + 0xf0));
    }
  }
  else {
    if (*(int *)(param_1 + 0x28) != 1) {
      FUN_14042c150(local_60,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      local_e0[0] = 0;
      local_e0[1] = 0;
      local_e0[2] = 0;
      local_e0[3] = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(DAT_1407f06ec + lVar8 * 2) != 0);
      FUN_14001f2d0(local_e0);
      puVar6 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar6 = DAT_140ec0a88;
      }
      puVar1 = (undefined4 *)FUN_1400225a0(local_e0,puVar6,DAT_140ec0a98);
      local_c0 = *puVar1;
      uStack_bc = puVar1[1];
      uStack_b8 = puVar1[2];
      uStack_b4 = puVar1[3];
      local_b0 = puVar1[4];
      uStack_ac = puVar1[5];
      uStack_a8 = puVar1[6];
      uStack_a4 = puVar1[7];
      *(undefined8 *)(puVar1 + 4) = 0;
      *(undefined8 *)(puVar1 + 6) = 7;
      *(undefined2 *)puVar1 = 0;
      FUN_140023d30(local_a0);
      FUN_1403c93e0(param_1,local_a0);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < CONCAT44(uStack_a4,uStack_a8)) {
        if ((0xfff < CONCAT44(uStack_a4,uStack_a8) * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_bc,local_c0) - *(longlong *)(CONCAT44(uStack_bc,local_c0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_e0[3]) {
        if ((0xfff < local_e0[3] * 2 + 2) &&
           (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_e0[2] = 0;
      local_e0[3] = 7;
      local_e0[0] = local_e0[0] & 0xffffffffffff0000;
      if (7 < local_48) {
        if ((0xfff < local_48 * 2 + 2) &&
           (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if (*(int *)(param_2 + 0x44) == 2) {
      pcVar4 = &DAT_140ec08a8;
      if (DAT_140ec08a0 != (char *)0x0) {
        pcVar4 = DAT_140ec08a0;
      }
      if (*pcVar4 == '\0') {
        FUN_14042c150(local_a0,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        local_e0[0] = 0;
        local_e0[1] = 0;
        local_e0[2] = 0;
        local_e0[3] = 0;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(DAT_1407f0784 + lVar7 * 2) != 0);
        FUN_14001f2d0(local_e0,DAT_1407f0784,lVar7);
        puVar6 = &DAT_140ec0a88;
        if (7 < DAT_140ec0aa0) {
          puVar6 = DAT_140ec0a88;
        }
        puVar1 = (undefined4 *)FUN_1400225a0(local_e0,puVar6,DAT_140ec0a98);
        local_c0 = *puVar1;
        uStack_bc = puVar1[1];
        uStack_b8 = puVar1[2];
        uStack_b4 = puVar1[3];
        local_b0 = puVar1[4];
        uStack_ac = puVar1[5];
        uStack_a8 = puVar1[6];
        uStack_a4 = puVar1[7];
        *(undefined8 *)(puVar1 + 4) = 0;
        *(undefined8 *)(puVar1 + 6) = 7;
        *(undefined2 *)puVar1 = 0;
        FUN_140023d30(local_60);
        FUN_1403c93e0(param_1,local_60);
        if (7 < local_48) {
          if ((0xfff < local_48 * 2 + 2) &&
             (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < CONCAT44(uStack_a4,uStack_a8)) {
          if ((0xfff < CONCAT44(uStack_a4,uStack_a8) * 2 + 2) &&
             (0x1f < (CONCAT44(uStack_bc,local_c0) -
                     *(longlong *)(CONCAT44(uStack_bc,local_c0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < local_e0[3]) {
          if ((0xfff < local_e0[3] * 2 + 2) &&
             (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_e0[2] = 0;
        local_e0[3] = 7;
        local_e0[0] = local_e0[0] & 0xffffffffffff0000;
        if (local_88 < 8) {
          return;
        }
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      else {
        FUN_14042c150(local_a0,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        local_e0[0] = 0;
        local_e0[1] = 0;
        local_e0[2] = 0;
        local_e0[3] = 0;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(DAT_1407f0764 + lVar7 * 2) != 0);
        FUN_14001f2d0(local_e0,DAT_1407f0764,lVar7);
        puVar6 = &DAT_140ec0a88;
        if (7 < DAT_140ec0aa0) {
          puVar6 = DAT_140ec0a88;
        }
        puVar1 = (undefined4 *)FUN_1400225a0(local_e0,puVar6,DAT_140ec0a98);
        local_c0 = *puVar1;
        uStack_bc = puVar1[1];
        uStack_b8 = puVar1[2];
        uStack_b4 = puVar1[3];
        local_b0 = puVar1[4];
        uStack_ac = puVar1[5];
        uStack_a8 = puVar1[6];
        uStack_a4 = puVar1[7];
        *(undefined8 *)(puVar1 + 4) = 0;
        *(undefined8 *)(puVar1 + 6) = 7;
        *(undefined2 *)puVar1 = 0;
        FUN_140023d30(local_60);
        FUN_1403c93e0(param_1,local_60);
        if (7 < local_48) {
          if ((0xfff < local_48 * 2 + 2) &&
             (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < CONCAT44(uStack_a4,uStack_a8)) {
          if ((0xfff < CONCAT44(uStack_a4,uStack_a8) * 2 + 2) &&
             (0x1f < (CONCAT44(uStack_bc,local_c0) -
                     *(longlong *)(CONCAT44(uStack_bc,local_c0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < local_e0[3]) {
          if ((0xfff < local_e0[3] * 2 + 2) &&
             (0x1f < (local_e0[0] - *(longlong *)(local_e0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_e0[2] = 0;
        local_e0[3] = 7;
        local_e0[0] = local_e0[0] & 0xffffffffffff0000;
        if (local_88 < 8) {
          return;
        }
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      local_e0[3] = 7;
      local_e0[2] = 0;
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403c9100  FUN_1403c9100  size=77 */

/* [analysis] engine; 77 bytes, 24 instrs, 1 branches; text: "ERROR"; callers: 0, callees: 2 */

undefined8 * FUN_1403c9100(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  if (param_3 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,L"ERROR",5);
    return param_2;
  }
  FUN_1402d2550(param_3);
  return param_2;
}



/* 1403c9160  FUN_1403c9160  size=82 */

/* [analysis] engine; 82 bytes, 22 instrs, 3 branches; callers: 2, callees: 1 */

undefined1 FUN_1403c9160(undefined8 param_1,longlong param_2)

{
  float fVar1;
  
  fVar1 = (float)FUN_1404d7840(*(undefined8 *)(param_2 + 0x90));
  if ((*(double *)(param_2 + 0x2e0) != -9.999999680285692e+37) &&
     (*(double *)(param_2 + 0x2f8) <= (double)fVar1 * *(double *)(param_2 + 0x2d0))) {
    return 1;
  }
  return 0;
}



/* 1403c91c0  FUN_1403c91c0  size=130 */

/* [analysis] engine; 130 bytes, 36 instrs, 0 branches; callers: 52, callees: 3 */

void FUN_1403c91c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (undefined8 *)FUN_14001af90();
  FUN_140135898(*puVar2,lVar1 + 0x2a00,0x2800,param_2,0,&local_res18);
  FUN_1403c9250(param_1,*(longlong *)ThreadLocalStoragePointer + 0x2a00);
  return;
}



/* 1403c9250  FUN_1403c9250  size=381 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 381 bytes, 92 instrs, 7 branches; api: FUN_14014aa00; callers: 4, callees: 4
    */

void FUN_1403c9250(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  undefined1 auStackY_88 [32];
  longlong local_50 [4];
  undefined8 ****local_30;
  longlong lStack_28;
  longlong local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_2 + lVar3 * 2) != 0);
  FUN_14001f2d0(local_50);
  plVar1 = (longlong *)FUN_1400225a0(local_50,&DAT_140682938,1);
  local_30 = (undefined8 ****)*plVar1;
  lStack_28 = plVar1[1];
  local_20 = plVar1[2];
  uStack_18 = plVar1[3];
  plVar1[2] = 0;
  plVar1[3] = 7;
  *(undefined2 *)plVar1 = 0;
  ppppuVar2 = &local_30;
  if (7 < uStack_18) {
    ppppuVar2 = local_30;
  }
  FUN_1400225a0(param_1,ppppuVar2);
  if (7 < uStack_18) {
    if (0xfff < uStack_18 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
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



/* 1403c93e0  FUN_1403c93e0  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 103 instrs, 9 branches; api: FUN_14014aa00; callers: 205, callees:
   7 */

void FUN_1403c93e0(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  lVar2 = param_2[2];
  if (lVar2 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_60 = (undefined8 ****)0x0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  uVar1 = lVar2 + 1;
  uVar5 = 7;
  ppppuVar3 = &local_60;
  if (7 < uVar1) {
    uVar5 = uVar1 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar4 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7ffffffffffffffe;
      uVar4 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 * 2);
    local_60 = ppppuVar3;
  }
  local_50 = uVar1;
  uStack_48 = uVar5;
  FUN_1405f3b80(ppppuVar3,param_2,lVar2 * 2);
  *(undefined2 *)(lVar2 * 2 + (longlong)ppppuVar3) = 10;
  *(undefined2 *)((longlong)ppppuVar3 + uVar1 * 2) = 0;
  ppppuVar3 = &local_60;
  if (7 < uStack_48) {
    ppppuVar3 = local_60;
  }
  FUN_1400225a0(param_1,ppppuVar3);
  if (7 < uStack_48) {
    if ((0xfff < uStack_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403c9580  FUN_1403c9580  size=58 */

/* [analysis] engine; 58 bytes, 14 instrs, 2 branches; callers: 2, callees: 0 */

float FUN_1403c9580(float param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_140ec0528;
  if (DAT_140ec0520 != (int *)0x0) {
    piVar1 = DAT_140ec0520;
  }
  if (*piVar1 != 0) {
    if (*piVar1 != 1) {
      return param_1 * 1.8 - 459.67;
    }
    param_1 = param_1 - 273.15;
  }
  return param_1;
}



/* 1403c9600  FUN_1403c9600  size=112 */

/* [analysis] engine; 112 bytes, 33 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 * FUN_1403c9600(undefined8 *param_1,int param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == 0) {
    FUN_14001f2d0(param_1,&DAT_1406b8024,2);
    return param_1;
  }
  if (param_2 == 1) {
    FUN_14001f2d0(param_1,&DAT_1406b8030,3);
    return param_1;
  }
  FUN_14001f2d0(param_1,&DAT_1406b8038,3);
  return param_1;
}



/* 1403c9680  FUN_1403c9680  size=3787 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3787 bytes, 904 instrs, 102 branches; api: FUN_14014aa00; callers: 2, callees:
   20 */

undefined8 FUN_1403c9680(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStackY_158 [32];
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  ulonglong local_f8 [7];
  ulonglong local_c0;
  ulonglong local_b8 [5];
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_158;
  param_1[2] = 0;
  puVar7 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar7 = (undefined8 *)*param_1;
  }
  *(undefined2 *)puVar7 = 0;
  switch(*(undefined4 *)(param_3 + 8)) {
  case 0:
  case 1:
    lVar9 = *(longlong *)(param_3 + 0x90);
    lVar8 = -1;
    lVar10 = -1;
    if ((*(ushort *)(lVar9 + 8) & 0x800) == 0) {
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      do {
        lVar10 = lVar10 + 1;
      } while (*(short *)(DAT_1407f052c + lVar10 * 2) != 0);
      FUN_14001f2d0(local_b8);
      puVar5 = local_b8;
      bVar2 = false;
      bVar1 = true;
    }
    else {
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      uStack_100 = 0;
      do {
        lVar10 = lVar10 + 1;
      } while (*(short *)(DAT_1407f0534 + lVar10 * 2) != 0);
      FUN_14001f2d0(&local_118);
      puVar5 = &local_118;
      bVar2 = true;
      bVar1 = false;
    }
    FUN_14001cba0(param_1,puVar5);
    if ((bVar1) && (7 < local_b8[3])) {
      if ((0xfff < local_b8[3] * 2 + 2) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((bVar2) && (7 < uStack_100)) {
      if ((0xfff < uStack_100 * 2 + 2) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8)) {
LAB_1403ca3d2:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_140463ea0(lVar9,local_f8 + 4);
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)((&PTR_u_NONE_140686320)[(byte)*(undefined2 *)(lVar9 + 8)] + lVar8 * 2) != 0)
    ;
    FUN_14001f2d0(local_b8,(&PTR_u_NONE_140686320)[(byte)*(undefined2 *)(lVar9 + 8)],lVar8);
    plVar4 = (longlong *)FUN_1400225a0(local_b8,&DAT_140687e30,1);
    local_b8[4] = *plVar4;
    lStack_90 = plVar4[1];
    local_88 = (undefined4)plVar4[2];
    uStack_84 = *(undefined4 *)((longlong)plVar4 + 0x14);
    uStack_80 = (undefined4)plVar4[3];
    uStack_7c = *(undefined4 *)((longlong)plVar4 + 0x1c);
    plVar4[2] = 0;
    plVar4[3] = 7;
    *(undefined2 *)plVar4 = 0;
    FUN_140023d30(local_f8,local_88,local_b8 + 4);
    puVar5 = (ulonglong *)FUN_1400225a0(local_f8,&DAT_140687e30,1);
    local_118 = *puVar5;
    uStack_110 = puVar5[1];
    local_108 = puVar5[2];
    uStack_100 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    puVar7 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar7 = (undefined8 *)*param_1;
    }
    puVar5 = (ulonglong *)FUN_1400225a0(&local_118,puVar7);
    local_78 = *puVar5;
    uStack_70 = puVar5[1];
    local_68 = puVar5[2];
    uStack_60 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    FUN_14001cba0(param_1,&local_78);
    if (7 < uStack_60) {
      if ((0xfff < uStack_60 * 2 + 2) && (0x1f < (local_78 - *(longlong *)(local_78 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_100) {
      if ((0xfff < uStack_100 * 2 + 2) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108 = 0;
    uStack_100 = 7;
    local_118 = local_118 & 0xffffffffffff0000;
    if (7 < local_f8[3]) {
      if ((0xfff < local_f8[3] * 2 + 2) &&
         (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_f8[2] = 0;
    local_f8[3] = 7;
    local_f8[0] = local_f8[0] & 0xffffffffffff0000;
    if (7 < CONCAT44(uStack_7c,uStack_80)) {
      if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
         (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_b8[3]) {
      if ((0xfff < local_b8[3] * 2 + 2) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b8[2] = 0;
    local_b8[3] = 7;
    local_b8[0] = local_b8[0] & 0xffffffffffff0000;
    if (local_c0 < 8) goto switchD_1403c96fc_default;
    if ((0xfff < local_c0 * 2 + 2) && (0x1f < (local_f8[4] - *(longlong *)(local_f8[4] + -8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 2:
    lVar9 = *(longlong *)(param_3 + 0x90);
    lVar8 = -1;
    local_f8[0] = 0;
    local_f8[1] = 0;
    local_f8[2] = 0;
    local_f8[3] = 0;
    if ((*(uint *)(lVar9 + 0x4c) & 0xf000000) == 0x4000000) {
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(DAT_1407f053c + lVar8 * 2) != 0);
      FUN_14001f2d0(local_f8);
      FUN_14001cba0(param_1,local_f8);
      if (local_f8[3] < 8) goto switchD_1403c96fc_default;
      if ((0xfff < local_f8[3] * 2 + 2) &&
         (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] - 8)) - 8)) goto LAB_1403ca3d2;
    }
    else {
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(DAT_1407f053c + lVar8 * 2) != 0);
      FUN_14001f2d0(local_f8,DAT_1407f053c,lVar8);
      uVar6 = FUN_14004fd30(lVar9,&local_78);
      plVar4 = (longlong *)FUN_1400225a0(uVar6,&DAT_140687e30,1);
      local_b8[4] = *plVar4;
      lStack_90 = plVar4[1];
      local_88 = (undefined4)plVar4[2];
      uStack_84 = *(undefined4 *)((longlong)plVar4 + 0x14);
      uStack_80 = (undefined4)plVar4[3];
      uStack_7c = *(undefined4 *)((longlong)plVar4 + 0x1c);
      plVar4[2] = 0;
      plVar4[3] = 7;
      *(undefined2 *)plVar4 = 0;
      FUN_140023d30(local_b8);
      FUN_14001cba0(param_1,local_b8);
      if (7 < local_b8[3]) {
        if ((0xfff < local_b8[3] * 2 + 2) &&
           (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < CONCAT44(uStack_7c,uStack_80)) {
        if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
           (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_60) {
        if ((0xfff < uStack_60 * 2 + 2) && (0x1f < (local_78 - *(longlong *)(local_78 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_68 = 0;
      uStack_60 = 7;
      local_78 = local_78 & 0xffffffffffff0000;
      if (local_f8[3] < 8) goto switchD_1403c96fc_default;
      if ((0xfff < local_f8[3] * 2 + 2) &&
         (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    break;
  case 3:
    uVar6 = *(undefined8 *)(param_3 + 0x90);
    local_f8[0] = 0;
    local_f8[1] = 0;
    local_f8[2] = 0;
    local_f8[3] = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(DAT_1407f0544 + lVar9 * 2) != 0);
    FUN_14001f2d0(local_f8,DAT_1407f0544,lVar9);
    uVar6 = FUN_14004fc20(uVar6,&local_78);
    plVar4 = (longlong *)FUN_1400225a0(uVar6,&DAT_140687e30,1);
    local_b8[4] = *plVar4;
    lStack_90 = plVar4[1];
    local_88 = (undefined4)plVar4[2];
    uStack_84 = *(undefined4 *)((longlong)plVar4 + 0x14);
    uStack_80 = (undefined4)plVar4[3];
    uStack_7c = *(undefined4 *)((longlong)plVar4 + 0x1c);
    plVar4[2] = 0;
    plVar4[3] = 7;
    *(undefined2 *)plVar4 = 0;
    FUN_140023d30(local_b8);
    FUN_14001cba0(param_1,local_b8);
    if (7 < local_b8[3]) {
      if ((0xfff < local_b8[3] * 2 + 2) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_7c,uStack_80)) {
      if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
         (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_60) {
      if ((0xfff < uStack_60 * 2 + 2) && (0x1f < (local_78 - *(longlong *)(local_78 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_68 = 0;
    uStack_60 = 7;
    local_78 = local_78 & 0xffffffffffff0000;
    if (local_f8[3] < 8) goto switchD_1403c96fc_default;
    if ((0xfff < local_f8[3] * 2 + 2) && (0x1f < (local_f8[0] - *(longlong *)(local_f8[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 4:
    uVar6 = FUN_1401db180(*(undefined8 *)(param_3 + 0x90),local_f8 + 4);
    FUN_14001cba0(param_1,uVar6);
    if (7 < local_c0) {
      if ((0xfff < local_c0 * 2 + 2) && (0x1f < (local_f8[4] - *(longlong *)(local_f8[4] + -8)) - 8)
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar9 = *(longlong *)(param_3 + 0x98);
    if ((lVar9 != 0) && (1 < *(int *)(lVar9 + 0xb0))) {
      uVar6 = FUN_140513a50(lVar9,local_b8 + 4);
      puVar5 = (ulonglong *)FUN_1400225a0(uVar6,&DAT_140687e30,1);
      local_118 = *puVar5;
      uStack_110 = puVar5[1];
      local_108 = puVar5[2];
      uStack_100 = puVar5[3];
      puVar5[2] = 0;
      puVar5[3] = 7;
      *(undefined2 *)puVar5 = 0;
      uVar6 = FUN_140028b40(local_f8 + 4,&local_118,param_1);
      FUN_14001cba0(param_1,uVar6);
      FUN_14001b890(local_f8 + 4);
      if (7 < uStack_100) {
        FUN_14001b830(&local_118,local_118);
      }
      local_108 = 0;
      uStack_100 = 7;
      local_118 = local_118 & 0xffffffffffff0000;
      FUN_14001b890(local_b8 + 4);
    }
    goto switchD_1403c96fc_default;
  case 5:
    uVar6 = FUN_1401db180(*(undefined8 *)(param_3 + 0x90),local_f8 + 4);
    FUN_14001cba0(param_1,uVar6);
    if (7 < local_c0) {
      if ((0xfff < local_c0 * 2 + 2) && (0x1f < (local_f8[4] - *(longlong *)(local_f8[4] + -8)) - 8)
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar9 = *(longlong *)(param_3 + 0x98);
    if ((lVar9 == 0) || (*(int *)(lVar9 + 0xb0) < 2)) goto switchD_1403c96fc_default;
    uVar6 = FUN_140513a50(lVar9,local_f8 + 4);
    puVar5 = (ulonglong *)FUN_1400225a0(uVar6,&DAT_140687e30,1);
    local_118 = *puVar5;
    uStack_110 = puVar5[1];
    local_108 = puVar5[2];
    uStack_100 = puVar5[3];
    puVar5[2] = 0;
    puVar5[3] = 7;
    *(undefined2 *)puVar5 = 0;
    uVar6 = FUN_140028b40(local_b8 + 4,&local_118);
    FUN_14001cba0(param_1,uVar6);
    FUN_14001b890(local_b8 + 4);
    if (7 < uStack_100) {
      if ((0xfff < uStack_100 * 2 + 2) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108 = 0;
    uStack_100 = 7;
    local_118 = local_118 & 0xffffffffffff0000;
    if (local_c0 < 8) goto switchD_1403c96fc_default;
    if ((0xfff < local_c0 * 2 + 2) && (0x1f < (local_f8[4] - *(longlong *)(local_f8[4] + -8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 6:
    lVar9 = *(longlong *)(param_3 + 0x90);
    if (2 < *(int *)(lVar9 + 0x20)) {
      if (*(int *)(lVar9 + 0x20) == 3) {
        uVar6 = FUN_1401db180(lVar9 + 0x15fc,local_f8 + 4);
        FUN_14001cba0(param_1,uVar6);
        FUN_14001b890(local_f8 + 4);
      }
      else {
        FUN_1404d7c40(lVar9,local_f8,*(undefined4 *)(lVar9 + 0x188c),*(undefined2 *)(lVar9 + 0x11be)
                     );
        uVar6 = FUN_1404db0f0(lVar9,&local_78);
        FUN_140025010(local_b8 + 4,uVar6,&DAT_140687e30);
        FUN_140023d30(local_f8 + 4);
        FUN_14001cba0(param_1,local_f8 + 4);
        FUN_14001b890(local_f8 + 4);
        FUN_14001b890(local_b8 + 4);
        FUN_14001b890(&local_78);
        FUN_14001b890(local_f8);
      }
      goto switchD_1403c96fc_default;
    }
    uVar6 = FUN_1404db0f0(lVar9,local_f8 + 4);
    FUN_14001cba0(param_1,uVar6);
    if (local_c0 < 8) goto switchD_1403c96fc_default;
    if ((0xfff < local_c0 * 2 + 2) && (0x1f < (local_f8[4] - *(longlong *)(local_f8[4] + -8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  case 7:
    uVar6 = FUN_1401f4ba0(param_1,local_f8 + 4);
    FUN_14001cba0(param_1,uVar6);
    if (local_c0 < 8) goto switchD_1403c96fc_default;
    if ((0xfff < local_c0 * 2 + 2) && (0x1f < (local_f8[4] - *(longlong *)(local_f8[4] + -8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    break;
  default:
    goto switchD_1403c96fc_default;
  }
  thunk_FUN_14014aa00();
switchD_1403c96fc_default:
  if ((ulonglong)param_1[3] < 8) {
    uVar3 = FUN_1402551f0(*(undefined2 *)param_1);
    puVar7 = param_1;
  }
  else {
    uVar3 = FUN_1402551f0(*(undefined2 *)*param_1);
    puVar7 = (undefined8 *)*param_1;
  }
  *(undefined2 *)puVar7 = uVar3;
  FUN_14001a040(param_2,param_1);
  return param_2;
}



/* 1403ca590  FUN_1403ca590  size=79 */

/* [analysis] engine; 79 bytes, 19 instrs, 3 branches; callers: 1, callees: 0 */

ulonglong FUN_1403ca590(undefined8 param_1,longlong param_2)

{
  ulonglong in_RAX;
  int7 iVar1;
  
  if ((DAT_1419f8bd8 != '\0') || (in_RAX = (ulonglong)(int)DAT_1419f89f8, 7 < DAT_1419f89f8)) {
    return in_RAX & 0xffffffffffffff00;
  }
  iVar1 = (int7)(int3)(DAT_1419f89f8 >> 8);
  switch(DAT_1419f89f8) {
  default:
    return CONCAT71(iVar1,1);
  case 4:
  case 5:
  case 6:
  case 7:
    return CONCAT71(iVar1,*(double *)(param_2 + 0x2a8) * 0.5 <= *(double *)(param_2 + 0x2a0));
  }
}



/* 1403ca610  FUN_1403ca610  size=202 */

/* [analysis] engine; 202 bytes, 58 instrs, 10 branches; callers: 3, callees: 8 */

undefined8 FUN_1403ca610(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined2 *)puVar1 = 0;
  DAT_1419df47f = 0;
  if (*(char *)(param_3 + 0x1e8) == '\0') {
    switch(*(undefined4 *)(param_3 + 8)) {
    case 0:
    case 1:
      FUN_1403c6420(param_1,param_3);
      break;
    case 2:
      FUN_1403c4660(param_1,param_3);
      break;
    case 3:
      FUN_1403c2860(param_1,param_3);
      break;
    case 4:
    case 5:
      FUN_1403c0520(param_1,param_3);
      break;
    case 6:
      FUN_1403b9860(param_1,param_3);
      break;
    case 7:
      FUN_1403b6ff0(param_1,param_3);
      break;
    case 8:
      FUN_1403c8440(param_1,param_3);
    }
  }
  DAT_1419df47f = 1;
  FUN_14001a040(param_2,param_1);
  return param_2;
}



/* 1403ca710  FUN_1403ca710  size=75 */

/* [analysis] engine; 75 bytes, 20 instrs, 1 branches; callers: 2, callees: 1 */

undefined8 * FUN_1403ca710(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1407f34e4;
  lVar2 = -1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1403ca760  FUN_1403ca760  size=319 */

/* [analysis] engine; 319 bytes, 61 instrs, 3 branches; callers: 2, callees: 5 */

void FUN_1403ca760(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  *(undefined4 *)(param_1 + 0x730) = 1;
  lVar3 = *(longlong *)(param_1 + 0x8a98);
  if (lVar3 == *(longlong *)(param_1 + 0x8aa0)) {
    FUN_140050890(param_1 + 0x8a90,lVar3);
  }
  else {
    FUN_140050c80(lVar3,param_1 + 0x8aa8);
    *(longlong *)(param_1 + 0x8a98) = *(longlong *)(param_1 + 0x8a98) + 0x150;
  }
  lVar5 = (longlong)*(int *)(param_1 + 0x730);
  lVar3 = *(longlong *)(param_1 + 0x8a80 + lVar5 * 0x18) -
          *(longlong *)(param_1 + 0x8a78 + lVar5 * 0x18);
  lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar3),8) + lVar3;
  iVar4 = (int)((ulonglong)lVar3 >> 8) - (int)(lVar3 >> 0x3f);
  *(int *)(param_1 + 0x8a6c + lVar5 * 4) = iVar4;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (lVar5 * 0x3068 + 0xd08 + param_1,iVar4);
  FUN_1403d00f0(param_1,*(undefined4 *)(param_1 + 0x730));
  lVar3 = (longlong)*(int *)(param_1 + 0x730) * 0x3068;
  iVar2 = *(int *)(param_1 + 0x8a6c + (longlong)*(int *)(param_1 + 0x730) * 4) + -1;
  iVar4 = *(int *)(lVar3 + 0xf84 + param_1);
  *(int *)(lVar3 + 0x3d44 + param_1) = iVar2 / iVar4;
  *(int *)(lVar3 + 0x3d48 + param_1) = iVar2 % iVar4;
  lVar3 = (longlong)*(int *)(param_1 + 0x730) * 0x3068;
  iVar4 = *(int *)(lVar3 + 0x25f0 + param_1);
  iVar2 = (int)*(float *)(lVar3 + 0x3a28 + param_1) + *(int *)(lVar3 + 0x25e8 + param_1);
  if ((iVar4 <= iVar2) && (iVar1 = *(int *)(lVar3 + 0x25f8 + param_1), iVar4 = iVar2, iVar1 < iVar2)
     ) {
    iVar4 = iVar1;
  }
  *(int *)(lVar3 + 0x25e8 + param_1) = iVar4;
  FUN_1403ccbe0(param_1);
  return;
}



/* 1403ca8b0  FUN_1403ca8b0  size=1941 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1941 bytes, 428 instrs, 40 branches; api: FUN_1400a3d30, FUN_14014aa00; text:
   "se://" "%s (%i.%i). %s (%i.%i). %s"; callers: 0, callees: 13 */

void FUN_1403ca8b0(longlong param_1,uint param_2)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 7;
  local_40 = (undefined8 ****)0x0;
  cVar1 = FUN_1405d7d30(&local_40,0x7ff);
  if (cVar1 == '\0') goto LAB_1403cac0d;
  FUN_1403d6a40(param_1 + 0x8aa8);
  if (param_2 < 2) {
LAB_1403ca96c:
    if (param_2 == 0) goto LAB_1403ca974;
    FUN_1402542a0(&local_80,&local_40);
    cVar1 = FUN_1403d60a0(param_1 + 0x8aa8,&local_80);
    if (0xf < local_68) {
      ppppuVar4 = local_80;
      if ((0xfff < local_68 + 1) &&
         (ppppuVar4 = (undefined8 ****)local_80[-1],
         0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_1403ca9ce;
    }
  }
  else {
    ppppuVar4 = &local_40;
    if (7 < local_28) {
      ppppuVar4 = local_40;
    }
    if (((local_30 < 5) ||
        (lVar5 = (longlong)ppppuVar4 + local_30 * 2, lVar2 = thunk_FUN_1400a3d30(ppppuVar4,lVar5),
        lVar2 == lVar5)) || (1 < (ulonglong)(lVar2 - (longlong)ppppuVar4))) {
      param_2 = 1;
      goto LAB_1403ca96c;
    }
LAB_1403ca974:
    FUN_1402542a0(&local_80,&local_40);
    cVar1 = FUN_1403d4080(param_1 + 0x8aa8,&local_80);
    if (0xf < local_68) {
      ppppuVar4 = local_80;
      if ((0xfff < local_68 + 1) &&
         (ppppuVar4 = (undefined8 ****)local_80[-1],
         0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_1403ca9ce:
      thunk_FUN_14014aa00(ppppuVar4);
    }
  }
  if (cVar1 == '\0') {
    local_80 = (undefined8 ****)0x0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0;
    lVar5 = -1;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_80);
    local_60 = (undefined8 ****)0x0;
    uStack_58 = 0;
    local_50 = 0;
    local_48 = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2934 + lVar5 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_60,DAT_1407f2934,lVar5);
    _DAT_140d80288 = (undefined *)0x0;
    _DAT_140d80570 = (undefined8 *)&DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar6,0,0);
    ppppuVar4 = &local_80;
    if (7 < local_68) {
      ppppuVar4 = local_80;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar4,local_70);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar4 = &local_60;
    if (7 < local_48) {
      ppppuVar4 = local_60;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar4);
    _DAT_140d7fd08 = 0x49742400;
    uVar6 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar6,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = (undefined1 *)0x0;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < local_48) {
      if ((0xfff < local_48 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (local_68 < 8) goto LAB_1403cac0d;
    if (0xfff < local_68 * 2 + 2) {
      uVar3 = (longlong)local_80 + (-8 - (longlong)local_80[-1]);
joined_r0x0001403cafc6:
      if (0x1f < uVar3) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x8aa8) == DAT_140d944a8) {
      FUN_1403ca760(param_1);
      goto LAB_1403cac0d;
    }
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                  L"%s (%i.%i). %s (%i.%i). %s");
    local_60 = (undefined8 ****)0x0;
    uStack_58 = 0;
    local_50 = 0;
    local_48 = 0;
    lVar5 = -1;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f2a6c + lVar2 * 2) != 0);
    FUN_14001f2d0(&local_60);
    local_80 = (undefined8 ****)0x0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_80,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar5);
    _DAT_140d80288 = &DAT_1407f27cc;
    _DAT_140d80570 = &DAT_1407f27c4;
    DAT_140d80328 = DAT_140d80328 | 8;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar6,0,0);
    ppppuVar4 = &local_60;
    if (7 < local_48) {
      ppppuVar4 = local_60;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar4,local_50);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar4 = &local_80;
    if (7 < local_68) {
      ppppuVar4 = local_80;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar4);
    _DAT_140d7fd08 = 0x49742400;
    uVar6 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar6,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = &LAB_1403d2200;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (local_48 < 8) goto LAB_1403cac0d;
    if (0xfff < local_48 * 2 + 2) {
      uVar3 = (longlong)local_60 + (-8 - (longlong)local_60[-1]);
      goto joined_r0x0001403cafc6;
    }
  }
  thunk_FUN_14014aa00();
LAB_1403cac0d:
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403cb060  FUN_1403cb060  size=357 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 357 bytes, 81 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_1403cb060(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar4 = (longlong)*(int *)(param_1 + 0x730);
  lVar3 = lVar4 * 0x3068 + param_1;
  iVar2 = *(int *)(lVar3 + 0x3d44) * *(int *)(lVar3 + 0xf84) + *(int *)(lVar3 + 0x3d48);
  if (((-1 < iVar2) && (iVar2 < *(int *)(lVar3 + 0xf7c))) &&
     (iVar2 < *(int *)(param_1 + 0x8a6c + lVar4 * 4))) {
    uVar1 = FUN_1403d4d10((longlong)iVar2 * 0x150 + *(longlong *)(param_1 + 0x8a78 + lVar4 * 0x18),
                          local_30);
    FUN_1402549e0(&local_50,uVar1);
    FUN_1405d7c60(&local_50);
    if (7 < uStack_38) {
      if (0xfff < uStack_38 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_40 = 0;
    uStack_38 = 7;
    local_50 = 0;
    if (0xf < local_18) {
      if (0xfff < local_18 + 1) {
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



/* 1403cb1d0  FUN_1403cb1d0  size=917 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 917 bytes, 214 instrs, 19 branches; api: FUN_14014aa00; text: "<a href=""
   "</a>"; callers: 0, callees: 6 */

void FUN_1403cb1d0(longlong param_1)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_e8 [32];
  ulonglong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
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
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  lVar6 = (longlong)*(int *)(param_1 + 0x730);
  lVar4 = lVar6 * 0x3068 + param_1;
  iVar5 = *(int *)(lVar4 + 0x3d44) * *(int *)(lVar4 + 0xf84) + *(int *)(lVar4 + 0x3d48);
  if (((-1 < iVar5) && (iVar5 < *(int *)(lVar4 + 0xf7c))) &&
     (iVar5 < *(int *)(param_1 + 0x8a6c + lVar6 * 4))) {
    lVar4 = (longlong)iVar5 * 0x150 + *(longlong *)(param_1 + 0x8a78 + lVar6 * 0x18);
    plVar3 = (longlong *)(lVar4 + 8);
    uVar1 = FUN_1403d31a0(lVar4,local_30);
    puVar2 = (ulonglong *)FUN_140023f10(uVar1,0,L"<a href=\"");
    local_70 = *puVar2;
    uStack_68 = puVar2[1];
    local_60 = puVar2[2];
    uStack_58 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    puVar2 = (ulonglong *)FUN_1400225a0(&local_70,&DAT_1406b901c,2);
    local_90 = *puVar2;
    uStack_88 = puVar2[1];
    local_80 = puVar2[2];
    uStack_78 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    if (7 < *(ulonglong *)(lVar4 + 0x20)) {
      plVar3 = (longlong *)*plVar3;
    }
    puVar2 = (ulonglong *)FUN_1400225a0(&local_90,plVar3,*(undefined8 *)(lVar4 + 0x18));
    local_b0 = *puVar2;
    uStack_a8 = puVar2[1];
    local_a0 = puVar2[2];
    uStack_98 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_1400225a0(&local_b0,L"</a>");
    local_50 = *plVar3;
    lStack_48 = plVar3[1];
    local_40 = (undefined4)plVar3[2];
    uStack_3c = *(undefined4 *)((longlong)plVar3 + 0x14);
    uStack_38 = (undefined4)plVar3[3];
    uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x1c);
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    if (7 < uStack_98) {
      if (0xfff < uStack_98 * 2 + 2) {
        if (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a0 = 0;
    uStack_98 = 7;
    local_b0 = local_b0 & 0xffffffffffff0000;
    if (7 < uStack_78) {
      if (0xfff < uStack_78 * 2 + 2) {
        if (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    uStack_78 = 7;
    local_90 = local_90 & 0xffffffffffff0000;
    if (7 < uStack_58) {
      if (0xfff < uStack_58 * 2 + 2) {
        if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70 = local_70 & 0xffffffffffff0000;
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_1405d7c60(&local_50);
    if (7 < CONCAT44(uStack_34,uStack_38)) {
      if (0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) {
        if (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403cb570  FUN_1403cb570  size=917 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 917 bytes, 214 instrs, 19 branches; api: FUN_14014aa00; text: "[url="
   "[/url]"; callers: 0, callees: 6 */

void FUN_1403cb570(longlong param_1)

{
  undefined8 uVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_e8 [32];
  ulonglong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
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
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  lVar6 = (longlong)*(int *)(param_1 + 0x730);
  lVar4 = lVar6 * 0x3068 + param_1;
  iVar5 = *(int *)(lVar4 + 0x3d44) * *(int *)(lVar4 + 0xf84) + *(int *)(lVar4 + 0x3d48);
  if (((-1 < iVar5) && (iVar5 < *(int *)(lVar4 + 0xf7c))) &&
     (iVar5 < *(int *)(param_1 + 0x8a6c + lVar6 * 4))) {
    lVar4 = (longlong)iVar5 * 0x150 + *(longlong *)(param_1 + 0x8a78 + lVar6 * 0x18);
    plVar3 = (longlong *)(lVar4 + 8);
    uVar1 = FUN_1403d31a0(lVar4,local_30);
    puVar2 = (ulonglong *)FUN_140023f10(uVar1,0,L"[url=");
    local_70 = *puVar2;
    uStack_68 = puVar2[1];
    local_60 = puVar2[2];
    uStack_58 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    puVar2 = (ulonglong *)FUN_1400225a0(&local_70,&DAT_140685174,1);
    local_90 = *puVar2;
    uStack_88 = puVar2[1];
    local_80 = puVar2[2];
    uStack_78 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    if (7 < *(ulonglong *)(lVar4 + 0x20)) {
      plVar3 = (longlong *)*plVar3;
    }
    puVar2 = (ulonglong *)FUN_1400225a0(&local_90,plVar3,*(undefined8 *)(lVar4 + 0x18));
    local_b0 = *puVar2;
    uStack_a8 = puVar2[1];
    local_a0 = puVar2[2];
    uStack_98 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    plVar3 = (longlong *)FUN_1400225a0(&local_b0,L"[/url]");
    local_50 = *plVar3;
    lStack_48 = plVar3[1];
    local_40 = (undefined4)plVar3[2];
    uStack_3c = *(undefined4 *)((longlong)plVar3 + 0x14);
    uStack_38 = (undefined4)plVar3[3];
    uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x1c);
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    if (7 < uStack_98) {
      if (0xfff < uStack_98 * 2 + 2) {
        if (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a0 = 0;
    uStack_98 = 7;
    local_b0 = local_b0 & 0xffffffffffff0000;
    if (7 < uStack_78) {
      if (0xfff < uStack_78 * 2 + 2) {
        if (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    uStack_78 = 7;
    local_90 = local_90 & 0xffffffffffff0000;
    if (7 < uStack_58) {
      if (0xfff < uStack_58 * 2 + 2) {
        if (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70 = local_70 & 0xffffffffffff0000;
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_1405d7c60(&local_50);
    if (7 < CONCAT44(uStack_34,uStack_38)) {
      if (0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) {
        if (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403cb910  FUN_1403cb910  size=226 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 226 bytes, 50 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_1403cb910(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  lVar2 = (longlong)*(int *)(param_1 + 0x730);
  lVar4 = lVar2 * 0x3068 + param_1;
  iVar3 = *(int *)(lVar4 + 0x3d44) * *(int *)(lVar4 + 0xf84) + *(int *)(lVar4 + 0x3d48);
  if (((-1 < iVar3) && (iVar3 < *(int *)(lVar4 + 0xf7c))) &&
     (iVar3 < *(int *)(param_1 + 0x8a6c + lVar2 * 4))) {
    uVar1 = FUN_1403d31a0((longlong)iVar3 * 0x150 + *(longlong *)(param_1 + 0x8a78 + lVar2 * 0x18),
                          local_38);
    FUN_1405d7c60(uVar1);
    if (7 < local_20) {
      if (0xfff < local_20 * 2 + 2) {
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



/* 1403cba00  FUN_1403cba00  size=157 */

/* [analysis] engine; 157 bytes, 46 instrs, 9 branches; callers: 0, callees: 2 */

undefined4 FUN_1403cba00(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = &DAT_140ec9550;
  do {
    lVar4 = plVar5[-1];
    if (lVar4 != *plVar5) {
      do {
        puVar3 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar3 = (undefined8 *)*param_2;
        }
        plVar2 = (longlong *)(lVar4 + 8);
        if (7 < *(ulonglong *)(lVar4 + 0x20)) {
          plVar2 = (longlong *)*plVar2;
        }
        if ((*(longlong *)(lVar4 + 0x18) == param_2[2]) &&
           ((*(longlong *)(lVar4 + 0x18) == 0 || (iVar1 = FUN_14001eda0(plVar2,puVar3), iVar1 == 0))
           )) {
          FUN_1403d2560(lVar4,1);
          return 1;
        }
        lVar4 = lVar4 + 0x150;
      } while (lVar4 != *plVar5);
    }
    plVar5 = plVar5 + 3;
    if (0x140ec9568 < (longlong)plVar5) {
      return 0;
    }
  } while( true );
}



/* 1403cbab0  FUN_1403cbab0  size=727 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 727 bytes, 148 instrs, 11 branches; api: FUN_14014aa00; text: "Going to URL:
   "%s" "; callers: 0, callees: 8 */

void FUN_1403cbab0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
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
  puVar2 = &DAT_140ec96c8;
  if (0xf < DAT_140ec96e0) {
    puVar2 = DAT_140ec96c8;
  }
  FUN_14029dec0("Going to URL: \"%s\"\n",puVar2);
  cVar1 = FUN_1403d2560(&DAT_140ec9578,1);
  if (cVar1 == '\0') {
    local_38 = (undefined8 ****)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2aac + lVar4 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_58,DAT_1407f2aac,lVar4);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar6,0,0);
    ppppuVar3 = &local_38;
    if (7 < local_20) {
      ppppuVar3 = local_38;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar3,local_28);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar3 = &local_58;
    if (7 < local_40) {
      ppppuVar3 = local_58;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar3);
    _DAT_140d7fd08 = 0x49742400;
    uVar6 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar6,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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



/* 1403cbd90  FUN_1403cbd90  size=642 */

/* [analysis] engine; 642 bytes, 130 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

void FUN_1403cbd90(longlong *param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (DAT_1407eb960 != 0) {
    thunk_FUN_14014aa00(DAT_1407eb960,8);
  }
  DAT_1407eb960 = 0;
  if (param_2 != 0) {
    *(undefined4 *)((longlong)param_1 + 0x72c) = 0;
    FUN_14035a8e0(param_1 + 2,0);
    puVar5 = &DAT_1407f27b4;
    if (*(int *)PTR_DAT_14075eba8 == 1) {
      puVar5 = (undefined8 *)&DAT_1407f21a4;
    }
    *(byte *)(param_1 + 0xf78) = *(byte *)(param_1 + 0xf78) | 8;
    *(byte *)(param_1 + 0xe04) = *(byte *)(param_1 + 0xe04) | 8;
    *(byte *)(param_1 + 0xe61) = *(byte *)(param_1 + 0xe61) & 0xf7;
    param_1[0xdf0] = (longlong)puVar5;
    (**(code **)(param_1[0xdbb] + 0x98))();
    (**(code **)(*param_1 + 0x10))(param_1);
    (**(code **)(*param_1 + 0x28))(param_1);
    if (param_2 == 1) {
      if (DAT_1419f03c0 != 0) {
        thunk_FUN_14014aa00(DAT_1419f03c0,8);
      }
      DAT_1419f03c0 = 0;
    }
    else if (param_2 == 2) {
      if (DAT_1419d6e50 != 0) {
        thunk_FUN_14014aa00(DAT_1419d6e50,8);
      }
      DAT_1419d6e50 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xe6) = 1;
  FUN_1403d6a40(param_1 + 0x1155);
  FUN_1403d2b70(param_1 + 0x1155);
  lVar3 = (longlong)(int)param_1[0xe6] + 0x5c5;
  plVar1 = param_1 + lVar3 * 3;
  lVar3 = param_1[lVar3 * 3 + 1];
  if (lVar3 == plVar1[2]) {
    FUN_140050890(plVar1,lVar3,param_1 + 0x1155);
  }
  else {
    FUN_140050c80(lVar3,param_1 + 0x1155);
    plVar1[1] = plVar1[1] + 0x150;
  }
  FUN_1403d00f0(param_1,(int)param_1[0xe6]);
  lVar6 = (longlong)(int)param_1[0xe6];
  lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                 SEXT816(param_1[lVar6 * 3 + 0x1150] - param_1[lVar6 * 3 + 0x114f]),8) +
          (param_1[lVar6 * 3 + 0x1150] - param_1[lVar6 * 3 + 0x114f]);
  iVar4 = (int)((ulonglong)lVar3 >> 8) - (int)(lVar3 >> 0x3f);
  *(int *)((longlong)param_1 + lVar6 * 4 + 0x8a6c) = iVar4;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)(param_1 + lVar6 * 0x60d + 0x1a1),iVar4);
  lVar3 = (longlong)(int)param_1[0xe6];
  iVar2 = *(int *)((longlong)param_1 + lVar3 * 4 + 0x8a6c) + -1;
  iVar4 = *(int *)(lVar3 * 0x3068 + 0xf84 + (longlong)param_1);
  *(int *)(param_1 + lVar3 * 0x60d + 0x7a9) = iVar2 % iVar4;
  *(int *)(lVar3 * 0x3068 + 0x3d44 + (longlong)param_1) = iVar2 / iVar4;
  iVar4 = (int)param_1[0xe6];
  *(int *)(param_1 + 0x1202) = iVar4;
  FUN_1403ce000(param_1,*(undefined4 *)((longlong)iVar4 * 0x3068 + 0x3d44 + (longlong)param_1),
                (int)param_1[(longlong)iVar4 * 0x60d + 0x7a9],param_1 + 0x1155);
  lVar3 = (longlong)(int)param_1[0xe6];
  iVar2 = (int)*(float *)(param_1 + lVar3 * 0x60d + 0x745) + (int)param_1[lVar3 * 0x60d + 0x4bd];
  iVar4 = (int)param_1[lVar3 * 0x60d + 0x4be];
  if (((int)param_1[lVar3 * 0x60d + 0x4be] <= iVar2) &&
     (iVar4 = iVar2, (int)param_1[lVar3 * 0x60d + 0x4bf] < iVar2)) {
    iVar4 = (int)param_1[lVar3 * 0x60d + 0x4bf];
  }
  *(int *)(param_1 + lVar3 * 0x60d + 0x4bd) = iVar4;
  FUN_1403ccbe0(param_1);
  *(undefined1 *)((longlong)param_1 + 0x8a69) = 1;
  return;
}



/* 1403cc020  FUN_1403cc020  size=358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 358 bytes, 68 instrs, 11 branches; callers: 1, callees: 6 */

void FUN_1403cc020(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  if (*(int *)PTR_DAT_14075eba8 == 0) {
    FUN_140050460(&DAT_1407eb960,param_1,param_3,0);
    if (DAT_14075ebb0 == 1) {
      FUN_14020f260(&PTR_DAT_1407eab00,0,1,0xbf800000);
      return;
    }
    if (DAT_14075ebb0 == 2) {
      seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::
      seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor
                ((longlong *)&PTR_DAT_1407eab00,'\0',1,0xbf800000);
      return;
    }
  }
  else if ((DAT_1419f1ec8 == '\0') || (DAT_1419f1eb4 == -3)) {
    if ((DAT_1419df47f == '\0') || (DAT_1419dd9e8 == -3)) {
      FUN_1403cbd90(param_1,1);
      return;
    }
    FUN_140050460(&DAT_1419d6e50,param_1,param_3,2);
    if (DAT_1419dd9e8 == 2) {
      _DAT_1419dd9f0 = DAT_1408550c0;
      DAT_1419dd9e8 = 0xffffffff;
      FUN_14057d260(&DAT_1419d5d60);
                    /* WARNING: Could not recover jumptable at 0x0001403cc16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_1419d5d70 + 0xb0))(&DAT_1419d5d70);
      return;
    }
  }
  else {
    FUN_140050460(&DAT_1419f03c0,param_1,param_3,1);
    if (DAT_1419f1eb4 == 2) {
      _DAT_1419f1eb8 = DAT_1408550c0;
      DAT_1419f1eb4 = 0xffffffff;
      FUN_14058c210(&DAT_1419ef530);
                    /* WARNING: Could not recover jumptable at 0x0001403cc0fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_1419ef540 + 0xb0))(&DAT_1419ef540);
      return;
    }
  }
  return;
}



/* 1403cc190  FUN_1403cc190  size=789 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 789 bytes, 154 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1403cc190(longlong param_1)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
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
  iVar1 = *(int *)(param_1 + 0x730);
  lVar5 = (longlong)iVar1 * 0x3068;
  iVar3 = *(int *)(lVar5 + 0xf84 + param_1) * *(int *)(lVar5 + 0x3d44 + param_1) +
          *(int *)(lVar5 + 0x3d48 + param_1);
  if ((iVar3 < 0) || (*(int *)(lVar5 + 0xf7c + param_1) <= iVar3)) {
    *(undefined4 *)(param_1 + 0x9000) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x9000) = iVar3;
    if (iVar3 < *(int *)(param_1 + 0x8a6c + (longlong)iVar1 * 4)) {
      *(int *)(param_1 + 0x900c) = iVar1;
      local_38 = (undefined8 ****)0x0;
      uStack_30 = 0;
      local_28 = 0;
      local_20 = 0;
      lVar5 = -1;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(DAT_1407f2a74 + lVar4 * 2) != 0);
      FUN_14001f2d0(&local_38);
      local_58 = (undefined8 ****)0x0;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = 0;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(DAT_1407f2a7c + lVar5 * 2) != 0);
      uVar6 = FUN_14001f2d0(&local_58,DAT_1407f2a7c,lVar5);
      _DAT_140d80288 = &DAT_1407f27d4;
      _DAT_140d80570 = &DAT_1407f27dc;
      DAT_140d80328 = DAT_140d80328 | 8;
      DAT_140d80610 = DAT_140d80610 | 8;
      FUN_14024ba70(uVar6,0,0);
      ppppuVar2 = &local_38;
      if (7 < local_20) {
        ppppuVar2 = local_38;
      }
      FUN_140018ff0(&DAT_140d7f7c0,ppppuVar2,local_28);
      (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
      ppppuVar2 = &local_58;
      if (7 < local_40) {
        ppppuVar2 = local_58;
      }
      FUN_140018ff0(&DAT_140d7fd90,ppppuVar2);
      _DAT_140d7fd08 = 0x49742400;
      uVar6 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      FUN_14024ba70(uVar6,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
      (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      if ((DAT_140d80328 & 8) != 0) {
        (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
      }
      if ((DAT_140d80610 & 8) != 0) {
        (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
      }
      _DAT_140d806b0 = FUN_1403d2240;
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
  }
  return;
}



/* 1403cc4b0  FUN_1403cc4b0  size=313 */

/* [analysis] engine; 313 bytes, 56 instrs, 0 branches; callers: 0, callees: 5 */

void FUN_1403cc4b0(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_1403cdec0((longlong)DAT_140ec9adc * 3,
                (longlong)DAT_140ec9ad0 * 0x150 + (&DAT_140ec9548)[(longlong)DAT_140ec9adc * 3],
                DAT_140ec9ad8);
  lVar1 = (longlong)DAT_140ec9adc;
  FUN_140050650((&DAT_140ec9548)[lVar1 * 3] + (longlong)DAT_140ec9ad0 * 0x150 + 0x150,
                (&DAT_140ec9550)[lVar1 * 3]);
  lVar3 = (&DAT_140ec9550)[lVar1 * 3];
  FUN_14001b890(lVar3 + -0x20);
  FUN_14001b890(lVar3 + -0xb0);
  FUN_14001b890(lVar3 + -0xd0);
  FUN_14001b890(lVar3 + -0x148);
  (&DAT_140ec9550)[lVar1 * 3] = (&DAT_140ec9550)[lVar1 * 3] + -0x150;
  FUN_1403d00f0(&DAT_140ec0ad0,DAT_140ec9adc);
  lVar1 = (longlong)DAT_140ec9adc;
  lVar3 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                 SEXT816((longlong)((&DAT_140ec9550)[lVar1 * 3] - (&DAT_140ec9548)[lVar1 * 3])),8) +
          ((&DAT_140ec9550)[lVar1 * 3] - (&DAT_140ec9548)[lVar1 * 3]);
  iVar2 = (int)((ulonglong)lVar3 >> 8) - (int)(lVar3 >> 0x3f);
  *(int *)(&DAT_140ec953c + lVar1 * 4) = iVar2;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)(&DAT_140ec17d8 + lVar1 * 0x3068),iVar2);
  return;
}



/* 1403cc5f0  FUN_1403cc5f0  size=341 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 341 bytes, 79 instrs, 4 branches; api: FUN_14014aa00; callers: 2, callees: 9
    */

void FUN_1403cc5f0(longlong param_1)

{
  undefined8 ****ppppuVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  undefined1 auStackY_68 [32];
  undefined8 ****local_38 [2];
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  lVar3 = (longlong)*(int *)(param_1 + 0x8ff4) * 0x150;
  lVar5 = *(longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0x9008) + 0x5c5) * 0x18) + lVar3;
  FUN_1403cdec0(lVar3,lVar5);
  uVar2 = *(undefined1 *)(lVar5 + 0xf4);
  ppppuVar1 = (undefined8 ****)(lVar5 + 8);
  FUN_14001a040(local_38,ppppuVar1);
  FUN_1403d6a40(lVar5);
  FUN_1403d2b70();
  *(undefined1 *)(lVar5 + 0xf4) = uVar2;
  if ((undefined8 *****)ppppuVar1 != local_38) {
    ppppuVar4 = local_38;
    if (7 < local_20) {
      ppppuVar4 = local_38[0];
    }
    FUN_140018ff0(ppppuVar1,ppppuVar4,local_28);
  }
  FUN_1403d00f0(param_1,*(undefined4 *)(param_1 + 0x9008));
  *(undefined4 *)(param_1 + 0x9010) = *(undefined4 *)(param_1 + 0x9008);
  FUN_1403ce000(param_1,*(undefined4 *)(param_1 + 0x8ff8));
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403cc750  FUN_1403cc750  size=1153 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1153 bytes, 249 instrs, 28 branches; api: FUN_14014aa00; callers: 0, callees:
   10 */

void FUN_1403cc750(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *****pppppuVar7;
  int iVar8;
  longlong lVar9;
  bool bVar10;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_88 [32];
  undefined8 *****local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 *****local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar9 = (longlong)*(int *)(param_1 + 0x730);
  lVar6 = lVar9 * 0x3068;
  *(undefined4 *)(param_1 + 0x8ff8) = *(undefined4 *)(lVar6 + 0x3d44 + param_1);
  *(undefined4 *)(param_1 + 0x8ffc) = *(undefined4 *)(lVar6 + 0x3d48 + param_1);
  iVar8 = *(int *)(lVar6 + 0xf84 + param_1) * *(int *)(lVar6 + 0x3d44 + param_1) +
          *(int *)(lVar6 + 0x3d48 + param_1);
  if ((iVar8 < 0) || (*(int *)(lVar6 + 0xf7c + param_1) <= iVar8)) {
    *(undefined4 *)(param_1 + 0x8ff4) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x8ff4) = iVar8;
    if (iVar8 < *(int *)(param_1 + 0x8a6c + lVar9 * 4)) {
      *(int *)(param_1 + 0x9008) = *(int *)(param_1 + 0x730);
      lVar6 = *(longlong *)(param_1 + 0x8a78 + lVar9 * 0x18);
      uVar3 = FUN_140435430(&local_38,&DAT_1419f8f90,0x2f);
      puVar4 = (undefined8 *)FUN_1401972b0(extraout_XMM0_Qa,&local_58,uVar3);
      puVar5 = (undefined8 *)(lVar6 + 0x80 + (longlong)iVar8 * 0x150);
      plVar1 = puVar4 + 2;
      if (7 < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      plVar2 = puVar5 + 2;
      if (7 < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      if (*plVar2 == *plVar1) {
        if (*plVar2 == 0) {
          bVar10 = false;
        }
        else {
          iVar8 = FUN_14001eda0(puVar5,puVar4);
          bVar10 = iVar8 != 0;
        }
      }
      else {
        bVar10 = true;
      }
      if (7 < uStack_40) {
        if (0xfff < uStack_40 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_48 = 0;
      uStack_40 = 7;
      local_58 = (undefined8 *****)((ulonglong)local_58 & 0xffffffffffff0000);
      if (7 < local_20) {
        if (0xfff < local_20 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      if (bVar10) {
        local_58 = (undefined8 *****)0x0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        lVar6 = -1;
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while (*(short *)(DAT_1407f2a74 + lVar9 * 2) != 0);
        FUN_14001f2d0(&local_58);
        local_38 = (undefined8 *****)0x0;
        uStack_30 = 0;
        local_28 = 0;
        local_20 = 0;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(DAT_1407f2a7c + lVar6 * 2) != 0);
        uVar3 = FUN_14001f2d0(&local_38,DAT_1407f2a7c,lVar6);
        _DAT_140d80288 = &DAT_1407f27d4;
        _DAT_140d80570 = &DAT_1407f27dc;
        DAT_140d80328 = DAT_140d80328 | 8;
        DAT_140d80610 = DAT_140d80610 | 8;
        FUN_14024ba70(uVar3,0,0);
        pppppuVar7 = &local_58;
        if (7 < uStack_40) {
          pppppuVar7 = local_58;
        }
        FUN_140018ff0(&DAT_140d7f7c0,pppppuVar7,local_48);
        (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
        pppppuVar7 = &local_38;
        if (7 < local_20) {
          pppppuVar7 = local_38;
        }
        FUN_140018ff0(&DAT_140d7fd90,pppppuVar7);
        _DAT_140d7fd08 = 0x49742400;
        uVar3 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
        FUN_14024ba70(uVar3,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
        (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
        if ((DAT_140d80328 & 8) != 0) {
          (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
        }
        if ((DAT_140d80610 & 8) != 0) {
          (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
        }
        _DAT_140d806b0 = &LAB_1403d2220;
        DAT_140d806b8 = 0;
        FUN_14035aeb0(&DAT_140d7f570);
        (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
        DAT_140850628 = &DAT_140d7f560;
        if (7 < local_20) {
          if (0xfff < local_20 * 2 + 2) {
            if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_40) {
          if (0xfff < uStack_40 * 2 + 2) {
            if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
      }
      else {
        FUN_1403cc5f0(param_1);
      }
    }
  }
  return;
}



/* 1403ccbe0  FUN_1403ccbe0  size=881 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 881 bytes, 164 instrs, 15 branches; api: FUN_14014aa00; callers: 3, callees: 6
    */

void FUN_1403ccbe0(longlong param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  undefined1 auStackY_68 [32];
  undefined8 ****local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  lVar4 = (longlong)*(int *)(param_1 + 0x730) * 0x3068;
  *(undefined4 *)(param_1 + 0x8ff8) = *(undefined4 *)(lVar4 + 0x3d44 + param_1);
  *(undefined4 *)(param_1 + 0x8ffc) = *(undefined4 *)(lVar4 + 0x3d48 + param_1);
  iVar9 = *(int *)(lVar4 + 0xf84 + param_1) * *(int *)(lVar4 + 0x3d44 + param_1) +
          *(int *)(lVar4 + 0x3d48 + param_1);
  if ((iVar9 < 0) || (*(int *)(lVar4 + 0xf7c + param_1) <= iVar9)) {
    *(undefined4 *)(param_1 + 0x8ff4) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x8ff4) = iVar9;
    if (iVar9 < *(int *)(param_1 + 0x8a6c + (longlong)*(int *)(param_1 + 0x730) * 4)) {
      iVar9 = FUN_140353890(lVar4 + param_1 + 0x3a78,*(undefined4 *)(lVar4 + 0x3d48 + param_1));
      if (iVar9 == -1) {
        *(undefined8 *)(param_1 + 0x9018) = 0;
      }
      else {
        plVar7 = (longlong *)((longlong)iVar9 * 0x5d8 + *(longlong *)(lVar4 + param_1 + 0x3cc8));
        *(longlong **)(param_1 + 0x9018) = plVar7;
        if (plVar7 != (longlong *)0x0) {
          local_38 = (undefined8 ****)0x0;
          uStack_30 = 0;
          local_28 = 0;
          local_20 = 0;
          FUN_14001f2d0(&local_38,&DAT_140682e1c);
          ppppuVar8 = (undefined8 ****)(plVar7 + 0x4e);
          if ((undefined8 *****)ppppuVar8 != &local_38) {
            ppppuVar5 = &local_38;
            if (7 < local_20) {
              ppppuVar5 = local_38;
            }
            FUN_140018ff0(ppppuVar8,ppppuVar5);
          }
          if ((undefined8 ****)(plVar7 + 0x4a) != ppppuVar8) {
            if (7 < (ulonglong)plVar7[0x51]) {
              ppppuVar8 = (undefined8 ****)*ppppuVar8;
            }
            FUN_140018ff0(plVar7 + 0x4a,ppppuVar8);
          }
          (**(code **)(*plVar7 + 0x98))(plVar7);
          if (7 < local_20) {
            if (0xfff < local_20 * 2 + 2) {
              if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
            }
            thunk_FUN_14014aa00();
          }
          lVar4 = *(longlong *)(param_1 + 0x9018);
          *(undefined4 *)(lVar4 + 0xb8) = 0x3eaa7efa;
          *(undefined4 *)(lVar4 + 0xbc) = 0x3eaa7efa;
          *(undefined4 *)(lVar4 + 0xc0) = 0x3eaa7efa;
          *(undefined4 *)(lVar4 + 0xc4) = 0x3f800000;
          lVar4 = *(longlong *)(param_1 + 0x9018);
          *(undefined8 *)(lVar4 + 0xa8) = *(undefined8 *)(lVar4 + 0xb8);
          *(undefined8 *)(lVar4 + 0xb0) = *(undefined8 *)(lVar4 + 0xc0);
          lVar4 = *(longlong *)(param_1 + 0x9018);
          *(undefined8 *)(lVar4 + 0x98) = *(undefined8 *)(lVar4 + 0xa8);
          *(undefined8 *)(lVar4 + 0xa0) = *(undefined8 *)(lVar4 + 0xb0);
          lVar4 = *(longlong *)(param_1 + 0x9018);
          *(undefined4 *)(lVar4 + 0x88) = *(undefined4 *)(lVar4 + 0x98);
          *(undefined4 *)(lVar4 + 0x8c) = *(undefined4 *)(lVar4 + 0x9c);
          *(undefined4 *)(lVar4 + 0x90) = *(undefined4 *)(lVar4 + 0xa0);
          *(undefined4 *)(lVar4 + 0x94) = *(undefined4 *)(lVar4 + 0xa4);
          *(int *)(param_1 + 0x9008) = *(int *)(param_1 + 0x730);
          plVar7 = (longlong *)((longlong)*(int *)(param_1 + 0x730) * 0x328 + 0x8418 + param_1);
          (**(code **)(*plVar7 + 0x80))
                    (plVar7,*(undefined4 *)(*(longlong *)(param_1 + 0x9018) + 0x1b0),
                     *(undefined4 *)(*(longlong *)(param_1 + 0x9018) + 0x1b4));
          plVar7 = (longlong *)((longlong)*(int *)(param_1 + 0x730) * 0x328 + 0x8418 + param_1);
          (**(code **)(*plVar7 + 0x90))
                    (plVar7,*(undefined4 *)(*(longlong *)(param_1 + 0x9018) + 0x1b8),
                     *(undefined4 *)(*(longlong *)(param_1 + 0x9018) + 0x1bc));
          puVar6 = (undefined8 *)
                   ((longlong)*(int *)(param_1 + 0x8ff4) * 0x150 + 8 +
                   *(longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0x9008) + 0x5c5) * 0x18));
          puVar3 = (undefined8 *)((longlong)*(int *)(param_1 + 0x730) * 0x328 + 0x86d0 + param_1);
          if (puVar3 != puVar6) {
            puVar1 = puVar6 + 2;
            if (7 < (ulonglong)puVar6[3]) {
              puVar6 = (undefined8 *)*puVar6;
            }
            FUN_140018ff0(puVar3,puVar6,*puVar1);
          }
          pbVar2 = (byte *)((longlong)*(int *)(param_1 + 0x730) * 0x328 + 0x8660 + param_1);
          *pbVar2 = *pbVar2 | 8;
          FUN_140360e70((longlong)*(int *)(param_1 + 0x730) * 0x328 + 0x8418 + param_1,1,1,0);
          *(undefined1 *)(param_1 + 0x8a69) = 0;
        }
      }
    }
  }
  return;
}



/* 1403ccf80  FUN_1403ccf80  size=155 */

/* [analysis] engine; 155 bytes, 36 instrs, 2 branches; callers: 3, callees: 2 */

void FUN_1403ccf80(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  *(undefined4 *)(param_1 + 0x9004) = *(undefined4 *)(param_1 + 0x730);
  cVar3 = FUN_1403cd180();
  if (cVar3 != '\0') {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
    lVar4 = (longlong)*(int *)(param_1 + 0x8fe8) * 0x150;
    lVar2 = *(longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0x9004) + 0x5c5) * 0x18);
    lVar1 = lVar2 + lVar4;
    cVar3 = FUN_140598ff0(&DAT_1419f89f0,lVar1 + 0x80,lVar4 + 0xa0 + lVar2,1);
    if (cVar3 == '\0') {
      FUN_140598ff0(&DAT_1419f89f0,lVar1 + 0x80,0,1);
      return;
    }
  }
  return;
}



/* 1403cd030  FUN_1403cd030  size=76 */

/* [analysis] engine; 76 bytes, 19 instrs, 1 branches; callers: 1, callees: 2 */

void FUN_1403cd030(longlong param_1)

{
  char cVar1;
  
  cVar1 = FUN_1403d3050(param_1 + 0x5c0);
  if (cVar1 != '\0') {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
    FUN_14020ef70(&PTR_DAT_1407eab00,0,0);
    *(undefined1 *)(param_1 + 0x8a68) = 0;
    DAT_140e65ada = 1;
  }
  return;
}



/* 1403cd090  FUN_1403cd090  size=219 */

/* [analysis] engine; 219 bytes, 45 instrs, 4 branches; callers: 2, callees: 3 */

void FUN_1403cd090(longlong param_1)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  
  *(undefined4 *)(param_1 + 0x9004) = *(undefined4 *)(param_1 + 0x730);
  cVar2 = FUN_1403cd180();
  if (cVar2 != '\0') {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x710) = 1;
    FUN_140050250(param_1 + 0x5c0,
                  (longlong)*(int *)(param_1 + 0x8fe8) * 0x150 +
                  *(longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0x9004) + 0x5c5) * 0x18));
    lVar3 = (longlong)*(int *)(param_1 + 0x9004) * 0x3068;
    uVar1 = *(uint *)(param_1 + 0x8fe8);
    if (((int)uVar1 < 0) || (*(uint *)(lVar3 + 0x3d14 + param_1) <= uVar1)) {
      lVar3 = 0;
    }
    else {
      lVar3 = (longlong)(int)uVar1 * 0x5d8 + *(longlong *)(lVar3 + 0x3cc8 + param_1);
    }
    lVar4 = lVar3 + 0x2f8;
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    FUN_14020ef70(&PTR_DAT_1407eab00,0,lVar4);
    *(undefined4 *)(param_1 + 0x9010) = *(undefined4 *)(param_1 + 0x9004);
    *(undefined1 *)(param_1 + 0x8a68) = 1;
    DAT_140e65ada = 1;
  }
  return;
}



/* 1403cd180  FUN_1403cd180  size=180 */

/* [analysis] engine; 180 bytes, 39 instrs, 1 branches; callers: 2, callees: 3 */

undefined8 FUN_1403cd180(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = FUN_1403d3050((longlong)*(int *)(param_1 + 0x8fe8) * 0x150 +
                        *(longlong *)
                         (param_1 + ((longlong)*(int *)(param_1 + 0x9004) + 0x5c5) * 0x18));
  if (cVar2 == '\0') {
    *(undefined1 *)
     (*(longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0x9004) + 0x5c5) * 0x18) + 0xf5 +
     (longlong)*(int *)(param_1 + 0x8fe8) * 0x150) = 1;
    uVar1 = *(undefined4 *)(param_1 + 0x730);
    *(undefined4 *)(param_1 + 0x730) = *(undefined4 *)(param_1 + 0x9004);
    FUN_1403cf480(param_1,*(undefined4 *)(param_1 + 0x9004),*(undefined4 *)(param_1 + 0x8fec),
                  *(undefined4 *)(param_1 + 0x8ff0));
    *(undefined4 *)(param_1 + 0x730) = uVar1;
    FUN_140433880();
    return 0;
  }
  return 1;
}



/* 1403cd240  FUN_1403cd240  size=341 */

/* [analysis] engine; 341 bytes, 73 instrs, 10 branches; callers: 3, callees: 10 */

void FUN_1403cd240(void)

{
  longlong lVar1;
  undefined *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = *(int *)PTR_DAT_14075eba8;
  if (*(int *)PTR_DAT_14075eba8 == 0) {
    iVar5 = DAT_14075ebb0;
  }
  if (iVar5 == 2) {
    if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
      FUN_1401f5510(2,&DAT_140d94fb8);
    }
    FUN_140288f80(4);
    puVar2 = PTR_DAT_14075eba8;
    if (*(int *)PTR_DAT_14075eba8 != 1) {
      if (*(int *)PTR_DAT_14075eba8 != 0) {
        FUN_1405f3b80(PTR_DAT_14075eba8 + 0xe8,&DAT_1419d46d0);
        FUN_1401be6b0(puVar2);
        FUN_1405a43b0(*(undefined4 *)(puVar2 + 0xdc));
        FUN_14059f730(*(undefined4 *)(puVar2 + 0xdc));
        puVar2[0xd9] = 1;
      }
      iVar5 = 0;
      lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
      if (lVar4 != lVar1) {
        lVar3 = 0;
        do {
          if (*(int *)(lVar3 + 0x20 + DAT_140d93920) == 0x3c) {
            if ((longlong)iVar5 * 0x140 + DAT_140d93920 != 0) {
              FUN_140276120();
            }
            break;
          }
          iVar5 = iVar5 + 1;
          lVar3 = lVar3 + 0x140;
        } while ((ulonglong)(longlong)iVar5 < (ulonglong)(lVar4 - lVar1));
      }
      PTR_DAT_14075eba8 = (undefined *)&DAT_140850630;
      if (DAT_140850630 != 0) {
        FUN_1401be5d0();
      }
    }
    FUN_140279f00(2);
    FUN_1401beaa0(PTR_DAT_14075eba8);
    DAT_14075ebb0 = 1;
    DAT_140807c30 = 1;
  }
  return;
}



/* 1403cd3a0  FUN_1403cd3a0  size=1352 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1352 bytes, 281 instrs, 27 branches; api: FUN_14014aa00; callers: 1, callees:
   8 */

void FUN_1403cd3a0(undefined8 param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 *******pppppppuVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined1 auStackY_88 [32];
  undefined8 *******local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 *******local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar1 = *(int *)PTR_DAT_14075eba8;
  if (iVar1 == 0) {
    if (DAT_14075ebb0 != 2) {
      FUN_1403d2170();
      return;
    }
    local_58 = (undefined8 *******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2a74 + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_58);
    local_38 = (undefined8 *******)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2a9c + lVar4 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_38,DAT_1407f2a9c,lVar4);
    _DAT_140d80288 = &DAT_1407f27d4;
    _DAT_140d80570 = &DAT_1407f27dc;
    DAT_140d80328 = DAT_140d80328 | 8;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar6,0,0);
    pppppppuVar3 = &local_58;
    if (7 < local_40) {
      pppppppuVar3 = local_58;
    }
    FUN_140018ff0(&DAT_140d7f7c0,pppppppuVar3,local_48);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    pppppppuVar3 = &local_38;
    if (7 < local_20) {
      pppppppuVar3 = local_38;
    }
    FUN_140018ff0(&DAT_140d7fd90,pppppppuVar3);
    _DAT_140d7fd08 = 0x49742400;
    uVar6 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar6,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = FUN_1403d2170;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (local_40 < 8) {
      return;
    }
    if (local_40 * 2 + 2 < 0x1000) goto LAB_1403cd629;
    uVar2 = (longlong)local_58 + (-8 - (longlong)local_58[-1]);
  }
  else {
    if (iVar1 == 1) {
      FUN_1403cd030(param_1);
      return;
    }
    if (iVar1 != 2) {
      return;
    }
    local_38 = (undefined8 *******)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2a74 + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 *******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2a9c + lVar4 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_58,DAT_1407f2a9c,lVar4);
    _DAT_140d80288 = &DAT_1407f27d4;
    _DAT_140d80570 = &DAT_1407f27dc;
    DAT_140d80328 = DAT_140d80328 | 8;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar6,0,0);
    pppppppuVar3 = &local_38;
    if (7 < local_20) {
      pppppppuVar3 = local_38;
    }
    FUN_140018ff0(&DAT_140d7f7c0,pppppppuVar3,local_28);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    pppppppuVar3 = &local_58;
    if (7 < local_40) {
      pppppppuVar3 = local_58;
    }
    FUN_140018ff0(&DAT_140d7fd90,pppppppuVar3);
    _DAT_140d7fd08 = 0x49742400;
    uVar6 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar6,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = FUN_1403d2170;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < local_40) {
      if ((0xfff < local_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (local_20 < 8) {
      return;
    }
    if (local_20 * 2 + 2 < 0x1000) goto LAB_1403cd629;
    uVar2 = (longlong)local_38 + (-8 - (longlong)local_38[-1]);
  }
  if (0x1f < uVar2) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1403cd629:
  thunk_FUN_14014aa00();
  return;
}



/* 1403cd900  FUN_1403cd900  size=174 */

/* [analysis] engine; 174 bytes, 36 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_1403cd900(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = (longlong)*(int *)(param_1 + 0x730) * 0x3068;
  *(undefined4 *)(param_1 + 0x8fec) = *(undefined4 *)(lVar2 + 0x3d44 + param_1);
  *(undefined4 *)(param_1 + 0x8ff0) = *(undefined4 *)(lVar2 + 0x3d48 + param_1);
  iVar1 = *(int *)(lVar2 + 0xf84 + param_1) * *(int *)(lVar2 + 0x3d44 + param_1) +
          *(int *)(lVar2 + 0x3d48 + param_1);
  if ((iVar1 < 0) || (*(int *)(lVar2 + 0xf7c + param_1) <= iVar1)) {
    *(undefined4 *)(param_1 + 0x8fe8) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x8fe8) = iVar1;
    if (iVar1 < *(int *)(param_1 + 0x8a6c + (longlong)*(int *)(param_1 + 0x730) * 4)) {
      if (*(int *)PTR_DAT_14075eba8 == 1) {
        FUN_1403ccf80(param_1);
        FUN_140598ac0(0,0,0);
        return;
      }
      if (*(int *)PTR_DAT_14075eba8 == 2) {
        FUN_1403ccf80(param_1);
        return;
      }
    }
  }
  return;
}



/* 1403cd9c0  FUN_1403cd9c0  size=884 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 884 bytes, 175 instrs, 20 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void FUN_1403cd9c0(longlong param_1)

{
  longlong lVar1;
  undefined8 ****ppppuVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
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
  lVar1 = (longlong)*(int *)(param_1 + 0x730) * 0x3068;
  *(undefined4 *)(param_1 + 0x8fec) = *(undefined4 *)(lVar1 + 0x3d44 + param_1);
  *(undefined4 *)(param_1 + 0x8ff0) = *(undefined4 *)(lVar1 + 0x3d48 + param_1);
  iVar3 = *(int *)(lVar1 + 0xf84 + param_1) * *(int *)(lVar1 + 0x3d44 + param_1) +
          *(int *)(lVar1 + 0x3d48 + param_1);
  if ((iVar3 < 0) || (*(int *)(lVar1 + 0xf7c + param_1) <= iVar3)) {
    *(undefined4 *)(param_1 + 0x8fe8) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x8fe8) = iVar3;
    if (iVar3 < *(int *)(param_1 + 0x8a6c + (longlong)*(int *)(param_1 + 0x730) * 4)) {
      iVar3 = *(int *)PTR_DAT_14075eba8;
      if (iVar3 == 0) {
        if (DAT_14075ebb0 == 2) {
          local_38 = (undefined8 ****)0x0;
          uStack_30 = 0;
          local_28 = 0;
          local_20 = 0;
          lVar1 = -1;
          lVar4 = -1;
          do {
            lVar4 = lVar4 + 1;
          } while (*(short *)(DAT_1407f2a74 + lVar4 * 2) != 0);
          FUN_14001f2d0(&local_38);
          local_58 = (undefined8 ****)0x0;
          uStack_50 = 0;
          local_48 = 0;
          local_40 = 0;
          do {
            lVar1 = lVar1 + 1;
          } while (*(short *)(DAT_1407f2a9c + lVar1 * 2) != 0);
          uVar5 = FUN_14001f2d0(&local_58,DAT_1407f2a9c,lVar1);
          _DAT_140d80288 = &DAT_1407f27d4;
          _DAT_140d80570 = &DAT_1407f27dc;
          DAT_140d80328 = DAT_140d80328 | 8;
          DAT_140d80610 = DAT_140d80610 | 8;
          FUN_14024ba70(uVar5,0,0);
          ppppuVar2 = &local_38;
          if (7 < local_20) {
            ppppuVar2 = local_38;
          }
          FUN_140018ff0(&DAT_140d7f7c0,ppppuVar2,local_28);
          (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
          ppppuVar2 = &local_58;
          if (7 < local_40) {
            ppppuVar2 = local_58;
          }
          FUN_140018ff0(&DAT_140d7fd90,ppppuVar2);
          _DAT_140d7fd08 = 0x49742400;
          uVar5 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
          FUN_14024ba70(uVar5,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
          (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
          if ((DAT_140d80328 & 8) != 0) {
            (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
          }
          if ((DAT_140d80610 & 8) != 0) {
            (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
          }
          _DAT_140d806b0 = FUN_1403d21d0;
          DAT_140d806b8 = 0;
          FUN_14035aeb0(&DAT_140d7f570);
          (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
          DAT_140850628 = &DAT_140d7f560;
          if (7 < local_40) {
            if ((0xfff < local_40 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (local_20 < 8) {
            return;
          }
          if ((0xfff < local_20 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
          return;
        }
        FUN_1403cd240();
      }
      else if (iVar3 != 1) {
        if (iVar3 == 2) {
          FUN_1403ccf80(param_1);
          return;
        }
        return;
      }
      FUN_1403cd090(param_1);
    }
  }
  return;
}



/* 1403cdd40  FUN_1403cdd40  size=376 */

/* [analysis] engine; 376 bytes, 74 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_1403cdd40(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  
  lVar11 = (longlong)param_2 * 0x328;
  uVar9 = *(uint *)(lVar11 + 0x8734 + param_1) >> 3 & 3;
  if (((uVar9 == 0) || (uVar9 == 1)) && (*(longlong *)(lVar11 + 0x86e0 + param_1) != 0)) {
    puVar12 = (undefined8 *)(param_1 + 0x86d0 + lVar11);
    puVar10 = (undefined8 *)
              ((longlong)*(int *)(param_1 + 0x8ff4) * 0x150 + 8 +
              *(longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0x9008) + 0x5c5) * 0x18));
    if (puVar10 != puVar12) {
      puVar1 = puVar12 + 2;
      if (7 < (ulonglong)puVar12[3]) {
        puVar12 = (undefined8 *)*puVar12;
      }
      FUN_140018ff0(puVar10,puVar12,*puVar1);
    }
    FUN_1403d00f0(param_1,*(undefined4 *)(param_1 + 0x9008));
  }
  pbVar2 = (byte *)(lVar11 + 0x8660 + param_1);
  *pbVar2 = *pbVar2 & 0xf7;
  lVar5 = *(longlong *)(param_1 + 0x9018);
  lVar11 = (longlong)param_2 * 0x3068;
  puVar12 = (undefined8 *)(lVar11 + 0x3b00 + param_1);
  uVar8 = puVar12[1];
  *(undefined8 *)(lVar5 + 0x88) = *puVar12;
  *(undefined8 *)(lVar5 + 0x90) = uVar8;
  lVar5 = *(longlong *)(param_1 + 0x9018);
  puVar12 = (undefined8 *)(lVar11 + 0x3b10 + param_1);
  uVar8 = puVar12[1];
  *(undefined8 *)(lVar5 + 0x98) = *puVar12;
  *(undefined8 *)(lVar5 + 0xa0) = uVar8;
  lVar5 = *(longlong *)(param_1 + 0x9018);
  puVar12 = (undefined8 *)(lVar11 + 0x3b20 + param_1);
  uVar8 = puVar12[1];
  *(undefined8 *)(lVar5 + 0xa8) = *puVar12;
  *(undefined8 *)(lVar5 + 0xb0) = uVar8;
  lVar5 = *(longlong *)(param_1 + 0x9018);
  puVar3 = (undefined4 *)(lVar11 + 0x3b30 + param_1);
  uVar4 = puVar3[1];
  uVar6 = puVar3[2];
  uVar7 = puVar3[3];
  *(undefined4 *)(lVar5 + 0xb8) = *puVar3;
  *(undefined4 *)(lVar5 + 0xbc) = uVar4;
  *(undefined4 *)(lVar5 + 0xc0) = uVar6;
  *(undefined4 *)(lVar5 + 0xc4) = uVar7;
  uVar4 = *(undefined4 *)(param_1 + 0x730);
  *(undefined4 *)(param_1 + 0x730) = *(undefined4 *)(param_1 + 0x9008);
  FUN_1403cf480(param_1,param_2,*(undefined4 *)(param_1 + 0x8ff8),*(undefined4 *)(param_1 + 0x8ffc))
  ;
  *(undefined4 *)(param_1 + 0x730) = uVar4;
  lVar11 = lVar11 + param_1;
  (**(code **)(*(longlong *)(lVar11 + 4000) + 0x98))(lVar11 + 4000);
                    /* WARNING: Could not recover jumptable at 0x0001403cdeb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(lVar11 + 4000) + 0x78))(lVar11 + 4000,0,0);
  return;
}



/* 1403cdec0  FUN_1403cdec0  size=312 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 312 bytes, 73 instrs, 5 branches; api: FUN_14014aa00; text: "Deleting image
   "%s" " "seTextureCache::DeleteTexture"; callers: 3, callees: 11 */

void FUN_1403cdec0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  undefined1 auStackY_68 [32];
  undefined8 ****local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_1403d6410(param_2,local_38);
  ppppuVar3 = local_38;
  if (0xf < local_20) {
    ppppuVar3 = local_38[0];
  }
  iVar1 = FUN_14013f204(ppppuVar3,0);
  if (iVar1 != -1) {
    ppppuVar3 = local_38;
    if (0xf < local_20) {
      ppppuVar3 = local_38[0];
    }
    FUN_14029dec0("Deleting image \"%s\"\n",ppppuVar3);
    ppppuVar3 = local_38;
    if (0xf < local_20) {
      ppppuVar3 = local_38[0];
    }
    FUN_14014206c(ppppuVar3);
  }
  lVar2 = FUN_1402e7c70(&DAT_1407ecb20,local_38);
  if (lVar2 != 0) {
    *(uint *)(lVar2 + 0x38) = *(uint *)(lVar2 + 0x38) & 0xf8000010;
    *(uint *)(lVar2 + 0x38) = *(uint *)(lVar2 + 0x38) | 0x10;
    FUN_1402e8210(&DAT_1407ecb20,*(undefined4 *)(lVar2 + 0x20));
    FUN_1402e7ff0(&DAT_1407ecb20,lVar2);
    FUN_1402e6c30(lVar2);
    FUN_14030fb00(L"seTextureCache::DeleteTexture");
  }
  if (0xf < local_20) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403ce000  FUN_1403ce000  size=3483 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 3483 bytes, 623 instrs, 40 branches; api: glGetTexImage
   (OPENGL32.DLL), FUN_14014aa00; text: "seTexture::GetPixelsFromTexture"; callers: 3, callees: 17
    */

void FUN_1403ce000(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  undefined4 *puVar31;
  undefined1 *puVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  float fVar38;
  undefined1 auStackY_1778 [32];
  undefined1 local_1718 [5728];
  longlong local_b8 [3];
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 local_48;
  
  local_48 = 0x1403ce017;
  local_98 = DAT_140759980 ^ (ulonglong)auStackY_1778;
  DAT_140e65ada = 1;
  DAT_14082c220 = 1;
  FUN_1403d6410(param_4,local_b8,*(undefined4 *)(param_1 + 0x9010));
  FUN_14001f080(&DAT_1419ff860,1);
  FUN_14001f1c0(&DAT_1419ff860);
  FUN_14045ea50();
  DAT_140e65aa8 = 0x3f800000;
  puVar31 = &DAT_140e65870;
  if (DAT_140e65868 != (undefined4 *)0x0) {
    puVar31 = DAT_140e65868;
  }
  DAT_140e65aac = *puVar31;
  puVar31 = &DAT_140e651f8;
  if (DAT_140e651f0 != (undefined4 *)0x0) {
    puVar31 = DAT_140e651f0;
  }
  uVar1 = *puVar31;
  FUN_140050590(&DAT_140e651d0,0x3f800000);
  puVar31 = &DAT_1419bc368;
  if (DAT_1419bc360 != (undefined4 *)0x0) {
    puVar31 = DAT_1419bc360;
  }
  uVar2 = *puVar31;
  bVar37 = DAT_1419fca48 >> 1;
  bVar33 = DAT_1419fc0e8 >> 1;
  bVar36 = DAT_1419fc728 >> 1;
  bVar34 = DAT_1419fc868 >> 1;
  bVar35 = DAT_1419fc408 >> 1;
  bVar18 = DAT_1419fc7c8 >> 1;
  bVar19 = DAT_1419fc908 >> 1;
  bVar20 = DAT_1419fc9a8 >> 1;
  iVar17 = DAT_1419fcd70;
  bVar21 = DAT_1419fbcc8 >> 1;
  bVar22 = DAT_1419fbb88 >> 1;
  bVar23 = DAT_1419fbae8 >> 1;
  bVar24 = DAT_1419fb688 >> 1;
  bVar25 = DAT_1419fb5e8 >> 1;
  bVar26 = DAT_1419fb728 >> 1;
  bVar27 = DAT_1419fb7c8 >> 1;
  bVar28 = DAT_1419fb868 >> 1;
  bVar29 = DAT_1419fb908 >> 1;
  bVar30 = DAT_1419fb9a8 >> 1;
  FUN_140050590(&DAT_1419bc340,0);
  DAT_1419fca48 = DAT_1419fca48 & 0xfc;
  _DAT_1419fc9c8 = 0;
  DAT_1419fc9c4 = 0;
  DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc;
  _DAT_1419fc068 = 0;
  DAT_1419fc064 = 0;
  DAT_1419fc728 = DAT_1419fc728 & 0xfc;
  _DAT_1419fc6a8 = 0;
  DAT_1419fc6a4 = 0;
  DAT_1419fc868 = DAT_1419fc868 & 0xfc;
  _DAT_1419fc7e8 = 0;
  DAT_1419fc7e4 = 0;
  DAT_1419fc408 = DAT_1419fc408 & 0xfc;
  _DAT_1419fc388 = 0;
  DAT_1419fc384 = 0;
  DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc;
  _DAT_1419fc748 = 0;
  DAT_1419fc744 = 0;
  DAT_1419fc908 = DAT_1419fc908 & 0xfc;
  _DAT_1419fc888 = 0;
  DAT_1419fc884 = 0;
  DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc;
  _DAT_1419fc928 = 0;
  DAT_1419fc924 = 0;
  _DAT_1419fcd6c = 0;
  DAT_1419fcce4 = 0.0;
  DAT_1419fcce8 = 0;
  DAT_1419fbcc8 = DAT_1419fbcc8 | 3;
  _DAT_1419fbc48 = 0;
  DAT_1419fbc44 = 0x3f800000;
  DAT_1419fbb88 = DAT_1419fbb88 | 3;
  _DAT_1419fbb08 = 0;
  DAT_1419fbb04 = 0x3f800000;
  DAT_1419fbae8 = DAT_1419fbae8 | 3;
  _DAT_1419fba68 = 0;
  DAT_1419fba64 = 0x3f800000;
  DAT_1419fb688 = DAT_1419fb688 | 3;
  _DAT_1419fb608 = 0;
  DAT_1419fb604 = 0x3f800000;
  DAT_1419fb5e8 = DAT_1419fb5e8 | 3;
  _DAT_1419fb568 = 0;
  DAT_1419fb564 = 0x3f800000;
  DAT_1419fb728 = DAT_1419fb728 | 3;
  _DAT_1419fb6a8 = 0;
  DAT_1419fb6a4 = 0x3f800000;
  DAT_1419fb7c8 = DAT_1419fb7c8 | 3;
  _DAT_1419fb748 = 0;
  DAT_1419fb744 = 0x3f800000;
  DAT_1419fb868 = DAT_1419fb868 | 3;
  _DAT_1419fb7e8 = 0;
  DAT_1419fb7e4 = 0x3f800000;
  DAT_1419fb908 = DAT_1419fb908 | 3;
  _DAT_1419fb888 = 0;
  DAT_1419fb884 = 0x3f800000;
  DAT_1419fb9a8 = DAT_1419fb9a8 | 3;
  _DAT_1419fb928 = 0;
  DAT_1419fb924 = 0x3f800000;
  puVar32 = &DAT_1419fb468;
  if (DAT_1419fb460 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fb460;
  }
  uVar3 = *puVar32;
  puVar32 = &DAT_1419fb168;
  if (DAT_1419fb160 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fb160;
  }
  uVar4 = *puVar32;
  puVar32 = &DAT_1419fb268;
  if (DAT_1419fb260 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fb260;
  }
  uVar5 = *puVar32;
  puVar32 = &DAT_1419fb368;
  if (DAT_1419fb360 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fb360;
  }
  uVar6 = *puVar32;
  puVar32 = &DAT_1419faf68;
  if (DAT_1419faf60 != (undefined1 *)0x0) {
    puVar32 = DAT_1419faf60;
  }
  uVar7 = *puVar32;
  puVar32 = &DAT_1419fb068;
  if (DAT_1419fb060 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fb060;
  }
  uVar8 = *puVar32;
  puVar32 = &DAT_1419fab68;
  if (DAT_1419fab60 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fab60;
  }
  uVar9 = *puVar32;
  puVar32 = &DAT_1419fac68;
  if (DAT_1419fac60 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fac60;
  }
  uVar10 = *puVar32;
  puVar32 = &DAT_1419fad68;
  if (DAT_1419fad60 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fad60;
  }
  uVar11 = *puVar32;
  puVar32 = &DAT_1419fae68;
  if (DAT_1419fae60 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fae60;
  }
  uVar12 = *puVar32;
  puVar32 = &DAT_1419fa968;
  if (DAT_1419fa960 != (undefined1 *)0x0) {
    puVar32 = DAT_1419fa960;
  }
  uVar13 = *puVar32;
  puVar32 = &DAT_1419faa68;
  if (DAT_1419faa60 != (undefined1 *)0x0) {
    puVar32 = DAT_1419faa60;
  }
  uVar14 = *puVar32;
  FUN_1400383f0(&DAT_1419fb450,1);
  FUN_1400383f0(&DAT_1419fb150,1);
  FUN_1400383f0(&DAT_1419fb250,1);
  FUN_1400383f0(&DAT_1419fb350,1);
  FUN_1400383f0(&DAT_1419faf50,1);
  FUN_1400383f0(&DAT_1419fb050,1);
  FUN_1400383f0(&DAT_1419fab50,1);
  FUN_1400383f0(&DAT_1419fac50,1);
  FUN_1400383f0(&DAT_1419fad50,1);
  FUN_1400383f0(&DAT_1419fae50,1);
  FUN_1400383f0(&DAT_1419fa950,1);
  FUN_1400383f0(&DAT_1419faa50,1);
  uVar16 = DAT_140e6dbf4;
  uVar15 = DAT_14080b568;
  DAT_140e6dbf4 = 0x3f800000;
  fVar38 = (float)FUN_1405ebd60((float)*(int *)(param_1 + 0x720) * 0.00390625);
  fVar38 = 1.0 - fVar38;
  DAT_14080b568 = -2.0;
  if ((-2.0 <= fVar38) && (DAT_14080b568 = 0.0, fVar38 <= 0.0)) {
    DAT_14080b568 = fVar38;
  }
  _DAT_140e6dc0c = 0;
  _DAT_140e6de70 = DAT_140855110 + 1;
  _DAT_140e6de78 = DAT_1408550c0 + 0.1;
  FUN_1405f3b80(local_1718,&DAT_1419d46d0,0x1658);
  FUN_1405723f0(&DAT_1419d46d0,DAT_1419d5a30,
                (double)*(int *)(param_1 + 0x71c) / (double)*(int *)(param_1 + 0x720));
  *(longlong *)(param_1 + 0x8ed0) = param_1 + 0x8f80;
  puVar32 = &DAT_14082d960;
  if (DAT_14082d958 != (undefined1 *)0x0) {
    puVar32 = DAT_14082d958;
  }
  FUN_140329560(&DAT_140e63d90,param_1 + 0x8c18,*puVar32,0);
  FUN_1405f3b80(&DAT_140e6b8e0,local_1718,0x1658);
  FUN_1405f3b80(&DAT_1419d46d0,local_1718,0x1658);
  DAT_14080b568 = (float)uVar15;
  FUN_14045ea50();
  DAT_140e65aa8 = 0x3f800000;
  puVar31 = &DAT_140e65870;
  if (DAT_140e65868 != (undefined4 *)0x0) {
    puVar31 = DAT_140e65868;
  }
  DAT_140e65aac = *puVar31;
  FUN_140050590(&DAT_140e651d0,uVar1);
  DAT_140e6dbf4 = uVar16;
  FUN_140050590(&DAT_1419bc340,uVar2);
  _DAT_1419fc9c8 = 0;
  if ((bVar37 & 1) == 0) {
    DAT_1419fca48 = DAT_1419fca48 & 0xfc;
    DAT_1419fc9c4 = 0;
  }
  else {
    DAT_1419fca48 = DAT_1419fca48 | 3;
    DAT_1419fc9c4 = 0x3f800000;
  }
  _DAT_1419fc068 = 0;
  if ((bVar33 & 1) == 0) {
    DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc;
    DAT_1419fc064 = 0;
  }
  else {
    DAT_1419fc0e8 = DAT_1419fc0e8 | 3;
    DAT_1419fc064 = 0x3f800000;
  }
  _DAT_1419fc6a8 = 0;
  if ((bVar36 & 1) == 0) {
    DAT_1419fc728 = DAT_1419fc728 & 0xfc;
    DAT_1419fc6a4 = 0;
  }
  else {
    DAT_1419fc728 = DAT_1419fc728 | 3;
    DAT_1419fc6a4 = 0x3f800000;
  }
  _DAT_1419fc7e8 = 0;
  if ((bVar34 & 1) == 0) {
    DAT_1419fc868 = DAT_1419fc868 & 0xfc;
    DAT_1419fc7e4 = 0;
  }
  else {
    DAT_1419fc868 = DAT_1419fc868 | 3;
    DAT_1419fc7e4 = 0x3f800000;
  }
  _DAT_1419fc388 = 0;
  if ((bVar35 & 1) == 0) {
    DAT_1419fc408 = DAT_1419fc408 & 0xfc;
    DAT_1419fc384 = 0;
  }
  else {
    DAT_1419fc408 = DAT_1419fc408 | 3;
    DAT_1419fc384 = 0x3f800000;
  }
  _DAT_1419fc748 = 0;
  if ((bVar18 & 1) == 0) {
    DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc;
    DAT_1419fc744 = 0;
  }
  else {
    DAT_1419fc7c8 = DAT_1419fc7c8 | 3;
    DAT_1419fc744 = 0x3f800000;
  }
  _DAT_1419fc888 = 0;
  if ((bVar19 & 1) == 0) {
    DAT_1419fc908 = DAT_1419fc908 & 0xfc;
    DAT_1419fc884 = 0;
  }
  else {
    DAT_1419fc908 = DAT_1419fc908 | 3;
    DAT_1419fc884 = 0x3f800000;
  }
  _DAT_1419fc928 = 0;
  if ((bVar20 & 1) == 0) {
    DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc;
    DAT_1419fc924 = 0;
  }
  else {
    DAT_1419fc9a8 = DAT_1419fc9a8 | 3;
    DAT_1419fc924 = 0x3f800000;
  }
  _DAT_1419fcd6c = CONCAT44(iVar17,iVar17);
  DAT_1419fcce4 = (float)iVar17;
  DAT_1419fcce8 = 0;
  _DAT_1419fbb08 = 0;
  if ((bVar22 & 1) == 0) {
    DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
    DAT_1419fbb04 = 0;
  }
  else {
    DAT_1419fbb88 = DAT_1419fbb88 | 3;
    DAT_1419fbb04 = 0x3f800000;
  }
  _DAT_1419fba68 = 0;
  if ((bVar23 & 1) == 0) {
    DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
    DAT_1419fba64 = 0;
  }
  else {
    DAT_1419fbae8 = DAT_1419fbae8 | 3;
    DAT_1419fba64 = 0x3f800000;
  }
  _DAT_1419fbc48 = 0;
  if ((bVar21 & 1) == 0) {
    DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
    DAT_1419fbc44 = 0;
  }
  else {
    DAT_1419fbcc8 = DAT_1419fbcc8 | 3;
    DAT_1419fbc44 = 0x3f800000;
  }
  _DAT_1419fb608 = 0;
  if ((bVar24 & 1) == 0) {
    DAT_1419fb688 = DAT_1419fb688 & 0xfc;
    DAT_1419fb604 = 0;
  }
  else {
    DAT_1419fb688 = DAT_1419fb688 | 3;
    DAT_1419fb604 = 0x3f800000;
  }
  _DAT_1419fb568 = 0;
  if ((bVar25 & 1) == 0) {
    DAT_1419fb5e8 = DAT_1419fb5e8 & 0xfc;
    DAT_1419fb564 = 0;
  }
  else {
    DAT_1419fb5e8 = DAT_1419fb5e8 | 3;
    DAT_1419fb564 = 0x3f800000;
  }
  _DAT_1419fb6a8 = 0;
  if ((bVar26 & 1) == 0) {
    DAT_1419fb728 = DAT_1419fb728 & 0xfc;
    DAT_1419fb6a4 = 0;
  }
  else {
    DAT_1419fb728 = DAT_1419fb728 | 3;
    DAT_1419fb6a4 = 0x3f800000;
  }
  _DAT_1419fb748 = 0;
  if ((bVar27 & 1) == 0) {
    DAT_1419fb7c8 = DAT_1419fb7c8 & 0xfc;
    DAT_1419fb744 = 0;
  }
  else {
    DAT_1419fb7c8 = DAT_1419fb7c8 | 3;
    DAT_1419fb744 = 0x3f800000;
  }
  _DAT_1419fb7e8 = 0;
  if ((bVar28 & 1) == 0) {
    DAT_1419fb868 = DAT_1419fb868 & 0xfc;
    DAT_1419fb7e4 = 0;
  }
  else {
    DAT_1419fb868 = DAT_1419fb868 | 3;
    DAT_1419fb7e4 = 0x3f800000;
  }
  _DAT_1419fb888 = 0;
  if ((bVar29 & 1) == 0) {
    DAT_1419fb908 = DAT_1419fb908 & 0xfc;
    DAT_1419fb884 = 0;
  }
  else {
    DAT_1419fb908 = DAT_1419fb908 | 3;
    DAT_1419fb884 = 0x3f800000;
  }
  _DAT_1419fb928 = 0;
  if ((bVar30 & 1) == 0) {
    DAT_1419fb9a8 = DAT_1419fb9a8 & 0xfc;
    DAT_1419fb924 = 0;
  }
  else {
    DAT_1419fb9a8 = DAT_1419fb9a8 | 3;
    DAT_1419fb924 = 0x3f800000;
  }
  FUN_1400383f0(&DAT_1419fb450,uVar3);
  FUN_1400383f0(&DAT_1419fb150,uVar4);
  FUN_1400383f0(&DAT_1419fb250,uVar5);
  FUN_1400383f0(&DAT_1419fb350,uVar6);
  FUN_1400383f0(&DAT_1419faf50,uVar7);
  FUN_1400383f0(&DAT_1419fb050,uVar8);
  FUN_1400383f0(&DAT_1419fab50,uVar9);
  FUN_1400383f0(&DAT_1419fac50,uVar10);
  FUN_1400383f0(&DAT_1419fad50,uVar11);
  FUN_1400383f0(&DAT_1419fae50,uVar12);
  FUN_1400383f0(&DAT_1419fa950,uVar13);
  FUN_1400383f0(&DAT_1419faa50,uVar14);
  FUN_14001f080(&DAT_1419ff860,0);
  FUN_14001f1c0(&DAT_1419ff860);
  *(undefined4 *)(param_1 + 0x8edc) = *(undefined4 *)(param_1 + 0x8fd0);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1);
  glGetTexImage(0xde1,0,*(undefined4 *)(&DAT_140677950 + (longlong)*(int *)(param_1 + 0x8ed8) * 4),
                *(undefined4 *)(&DAT_140677b90 + (longlong)*(int *)(param_1 + 0x8ed8) * 4));
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
  FUN_14030fb00(L"seTexture::GetPixelsFromTexture");
  FUN_1402e5010(param_1 + 0x8ed8,local_b8);
  FUN_1403cf480(param_1,*(undefined4 *)(param_1 + 0x9010));
  DAT_14082c220 = 0;
  DAT_140e65ada = 0;
  if (0xf < local_a0) {
    if (0xfff < local_a0 + 1) {
      if (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403cedb0  FUN_1403cedb0  size=1230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1230 bytes, 291 instrs, 41 branches; api: FUN_14014aa00; text: "Galaxy number
   shift detected: location Id changed from %d to %d: " "Location updated: "%s" "; callers: 1,
   callees: 15 */

void FUN_1403cedb0(longlong param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  longlong lVar6;
  undefined8 ******ppppppuVar7;
  longlong lVar8;
  undefined1 auStackY_118 [32];
  uint local_e0;
  uint uStack_dc;
  longlong local_d8;
  uint local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  longlong local_c0;
  int local_b8;
  int local_b4;
  uint local_b0;
  uint local_ac;
  longlong local_a8;
  uint local_a0;
  undefined8 local_9c;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 local_88;
  longlong local_80;
  undefined8 ******local_78 [3];
  ulonglong local_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_118;
  lVar6 = (longlong)*(int *)(param_1 + 0x9010) + 0x5c5;
  lVar6 = *(longlong *)(param_1 + 8 + lVar6 * 0x18) - *(longlong *)(param_1 + lVar6 * 0x18);
  lVar6 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar6),8) + lVar6;
  if ((ulonglong)((lVar6 >> 8) - (lVar6 >> 0x3f)) <= (ulonglong)(longlong)*(int *)(param_1 + 0x8fe8)
     ) {
    return;
  }
  DAT_140e65ada = 0;
  lVar6 = *(longlong *)(param_1 + ((longlong)*(int *)(param_1 + 0x9010) + 0x5c5) * 0x18) +
          (longlong)*(int *)(param_1 + 0x8fe8) * 0x150;
  puVar1 = (uint *)(lVar6 + 0x100);
  uVar2 = *puVar1;
  uVar3 = *(uint *)(lVar6 + 0x104);
  uVar4 = *(uint *)(lVar6 + 0x110);
  if (((*(uint *)(lVar6 + 300) & *(uint *)(lVar6 + 0x128) & *(uint *)(lVar6 + 0x11c) &
        *(uint *)(lVar6 + 0x118) & *(uint *)(lVar6 + 0x114) & uVar4 & uVar3 & uVar2) != 0xffffffff)
     || ((*(ulonglong *)(lVar6 + 0x120) & *(ulonglong *)(lVar6 + 0x108)) != 0xffffffffffffffff)) {
    FUN_14031f5b0(&DAT_140e63d90,&local_e0);
    local_9c = 0xffffffffffffffff;
    local_94 = 0xffffffff;
    local_90 = 0xffffffffffffffff;
    local_88 = 0xffffffffffffffff;
    local_a8 = *(longlong *)(lVar6 + 0x108);
    local_b0 = uVar2;
    local_ac = uVar3;
    local_a0 = uVar4;
    local_80 = local_a8;
    if (local_b4 == -1) {
      if (local_b8 == -1) {
        if (local_d0 == 0xffffffff) goto LAB_1403cf14f;
        if (local_cc == -1) {
          cVar5 = local_e0 == 0xffffffff;
        }
        else {
          cVar5 = (0x3ffffff < local_cc) + '\x02';
        }
      }
      else {
        cVar5 = (local_d0 == 0xffffffff) + '\x04';
      }
      if ((cVar5 == '\x01') &&
         (((((uVar2 != local_e0 || (uVar3 != uStack_dc)) || (local_a8 != local_d8)) ||
           (((uVar4 != local_d0 || (local_cc != -1)) ||
            ((local_c8 != -1 || ((local_c4 != -1 || (local_c0 != -1)))))))) || (local_b8 != -1)))) {
        FUN_14029dec0("Galaxy number shift detected: location Id changed from %d to %d:\n",uVar4,
                      local_d0);
        FUN_1401c2480(puVar1,lVar6 + 0x80);
        if (((((*(uint *)(lVar6 + 0x110) != 0xffffffff) && (*puVar1 == 0xffffffff)) &&
             (uVar2 == 0xffffffff)) &&
            ((*(uint *)(lVar6 + 0x104) == uVar3 && (*(longlong *)(lVar6 + 0x108) == local_80)))) &&
           (*(uint *)(lVar6 + 0x110) == uVar4)) {
          *puVar1 = local_e0;
          *(uint *)(lVar6 + 0x104) = uStack_dc;
          *(longlong *)(lVar6 + 0x108) = local_d8;
          *(uint *)(lVar6 + 0x110) = local_d0;
          FUN_1401c2cf0(puVar1,lVar6 + 0x80);
          FUN_1401c2cf0(puVar1,lVar6 + 0xa0);
          FUN_1402542a0(local_78,lVar6 + 8);
          ppppppuVar7 = local_78;
          if (0xf < local_60) {
            ppppppuVar7 = local_78[0];
          }
          FUN_14029dec0("Location updated: \"%s\"\n",ppppppuVar7);
          if (0xf < local_60) {
            if ((0xfff < local_60 + 1) &&
               (0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)local_78[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        cVar5 = FUN_1403d2560(lVar6,1);
        if (cVar5 != '\0') {
          lVar8 = *(longlong *)(param_1 + 0x8a78);
          if (lVar8 != *(longlong *)(param_1 + 0x8a80)) {
            do {
              FUN_1403d2380(lVar8,&local_b0,&local_e0);
              lVar8 = lVar8 + 0x150;
            } while (lVar8 != *(longlong *)(param_1 + 0x8a80));
          }
          lVar8 = *(longlong *)(param_1 + 0x8a90);
          if (lVar8 != *(longlong *)(param_1 + 0x8a98)) {
            do {
              FUN_1403d2380(lVar8,&local_b0,&local_e0);
              lVar8 = lVar8 + 0x150;
            } while (lVar8 != *(longlong *)(param_1 + 0x8a98));
          }
          FUN_1401b2bc0();
          FUN_1403d00f0(param_1,0);
          FUN_1403d00f0(param_1,1);
          FUN_1401b8f30(&DAT_140798e20);
        }
      }
    }
  }
LAB_1403cf14f:
  if ((((*(char *)(param_1 + 0x8a68) != '\0') && (DAT_141a08221 != '\0')) &&
      (-1 < *(int *)(param_1 + 0x8fe8))) &&
     (lVar8 = (longlong)*(int *)(param_1 + 0x9010) + 0x5c5,
     lVar8 = *(longlong *)(param_1 + 8 + lVar8 * 0x18) - *(longlong *)(param_1 + lVar8 * 0x18),
     lVar8 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar8),8) + lVar8,
     (ulonglong)(longlong)*(int *)(param_1 + 0x8fe8) < (ulonglong)((lVar8 >> 8) - (lVar8 >> 0x3f))))
  {
    *(undefined1 *)(param_1 + 0x8a68) = 0;
    FUN_1403d6410(lVar6,local_58);
    cVar5 = FUN_140297340();
    if (cVar5 == '\0') {
      FUN_1403ce000(param_1,*(undefined4 *)(param_1 + 0x8fec));
    }
    if (0xf < local_40) {
      if ((0xfff < local_40 + 1) && (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403cf290  sePlacesBrowser::vfunction4  size=47 */

/* [analysis] engine; 47 bytes, 11 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall sePlacesBrowser::vfunction4(sePlacesBrowser *this)

{
  (**(code **)(*(longlong *)&this[0x16].seDialogWindow_data.field_0xc0 + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x0001403cf2b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)&this[0x16].seDialogWindow_data.field_0x328 + 0x98))();
  return;
}



/* 1403cf2d0  sePlacesBrowser::vfunction5  size=328 */

/* [analysis] engine; 328 bytes, 62 instrs, 8 branches; callers: 0, callees: 0 */

void __thiscall sePlacesBrowser::vfunction5(sePlacesBrowser *this)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  undefined *puVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  longlong lVar10;
  
  iVar3 = *(int *)&this[1].seDialogWindow_data.field_0x168;
  lVar10 = (longlong)iVar3;
  iVar8 = *(int *)((longlong)this + lVar10 * 0x3068 + 0xf84) *
          *(int *)((longlong)this + lVar10 * 0x3068 + 0x3d44) +
          *(int *)((longlong)this + lVar10 * 0x3068 + 0x3d48);
  if (((iVar8 < 0) || (*(int *)((longlong)this + lVar10 * 0x3068 + 0xf7c) <= iVar8)) ||
     (*(int *)(&this[0x18].seDialogWindow_data.field_0x64 + lVar10 * 4) <= iVar8)) {
    bVar9 = 0;
  }
  else {
    bVar9 = 4;
  }
  if ((DAT_140807ed4 == '\0') && (iVar3 != 1)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  pbVar1 = (byte *)((longlong)this + lVar10 * 0x3068 + 0xf50);
  *pbVar1 = *pbVar1 | 8;
  pbVar1 = (byte *)((longlong)(1 - *(int *)&this[1].seDialogWindow_data.field_0x168) * 0x3068 +
                    0xf50 + (longlong)this);
  *pbVar1 = *pbVar1 & 0xf7;
  iVar3 = *(int *)&this[1].seDialogWindow_data.field_0x168;
  puVar2 = &this[1].seDialogWindow_data.field_0x3b9;
  *puVar2 = *puVar2 & 0xfb;
  (this->seDialogWindow_data).offset_0x278 = (longlong)iVar3 * 0x3068 + 4000 + (longlong)this;
  bVar4 = 0;
  if (iVar3 == 0) {
    bVar4 = 4;
  }
  puVar2 = &this[2].seDialogWindow_data.field_0xe1;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[1].seDialogWindow_data.field_0x3b9;
  *puVar2 = *puVar2 | bVar4;
  bVar4 = this[0x14].seDialogWindow_data.field_0x2e8;
  bVar6 = 0;
  if (iVar3 == 1) {
    bVar6 = 4;
  }
  puVar2 = &this[0x13].seDialogWindow_data.field_0x2d8;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[2].seDialogWindow_data.field_0xe1;
  *puVar2 = *puVar2 | bVar6;
  puVar2 = &this[0x15].seDialogWindow_data.field_0x10;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[0x16].seDialogWindow_data.field_0x20;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[0x13].seDialogWindow_data.field_0x2d8;
  *puVar2 = *puVar2 | bVar9;
  puVar2 = &this[0x15].seDialogWindow_data.field_0x10;
  *puVar2 = *puVar2 | bVar7;
  puVar2 = &this[0x16].seDialogWindow_data.field_0x20;
  *puVar2 = *puVar2 | bVar9;
  this[0x14].seDialogWindow_data.field_0x2e8 = bVar4 & 0xfb | bVar7;
  puVar5 = &DAT_1407f2814;
  if (DAT_141a06c08 != '\0') {
    puVar5 = &DAT_1407f284c;
  }
  *(undefined **)&this[0x14].seDialogWindow_data.field_0x248 = puVar5;
                    /* WARNING: Could not recover jumptable at 0x0001403cf411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)&this[0x14].seDialogWindow_data.field_0xa0 + 0x98))();
  return;
}



/* 1403cf480  FUN_1403cf480  size=2805 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2805 bytes, 643 instrs, 61 branches; api: FUN_14014aa00; callers: 5, callees:
   19 */

void FUN_1403cf480(longlong param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined8 *****pppppuVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 ******ppppppuVar9;
  undefined8 ******ppppppuVar10;
  longlong *plVar11;
  undefined8 *****pppppuVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined2 *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  undefined8 uVar23;
  undefined8 extraout_XMM0_Qa;
  float fVar24;
  float fVar25;
  undefined1 auStackY_178 [32];
  undefined8 local_148;
  longlong local_140;
  float *local_138;
  undefined8 ******local_130;
  undefined8 uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  undefined8 ******local_110 [2];
  ulonglong local_100;
  ulonglong local_f8;
  undefined2 local_f0;
  undefined6 uStack_ee;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 ******local_d0;
  longlong lStack_c8;
  longlong local_c0;
  ulonglong uStack_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 ******local_90 [3];
  ulonglong local_78;
  ulonglong local_70;
  
  local_70 = DAT_140759980 ^ (ulonglong)auStackY_178;
  lVar13 = (longlong)param_2 * 0x3068;
  iVar20 = param_3 * *(int *)(lVar13 + 0xf84 + param_1) + param_4;
  if (iVar20 < 0) {
    return;
  }
  if (*(int *)(lVar13 + 0xf7c + param_1) <= iVar20) {
    return;
  }
  iVar5 = FUN_140353890(lVar13 + param_1 + 0x3a78,param_4);
  if (iVar5 == -1) {
    return;
  }
  lVar13 = (longlong)iVar5 * 0x5d8 + *(longlong *)(lVar13 + param_1 + 0x3cc8);
  if (lVar13 == 0) {
    return;
  }
  lVar18 = *(longlong *)(param_1 + 0x8a78 + (longlong)param_2 * 0x18) + (longlong)iVar20 * 0x150;
  local_140 = lVar18;
  FUN_1403d6740(lVar18,local_90,param_2);
  uVar23 = FUN_1403d6410(lVar18,&local_b0,param_2);
  pbVar1 = (byte *)(lVar13 + 0x2d4);
  *pbVar1 = *pbVar1 & 0xef;
  *pbVar1 = *pbVar1 | 8;
  *(byte *)(lVar13 + 0x24a) = *(byte *)(lVar13 + 0x24a) | 1;
  *(byte *)(lVar13 + 0x249) = *(byte *)(lVar13 + 0x249) & 0x7f;
  local_148 = (float *)((ulonglong)local_148._4_4_ << 0x20);
  FUN_140196000(uVar23,&local_d0,lVar18 + 8,&local_148);
  puVar8 = (undefined8 *)FUN_140023f10(&local_d0,0);
  local_130 = (undefined8 ******)*puVar8;
  uStack_128 = puVar8[1];
  local_120 = puVar8[2];
  uStack_118 = puVar8[3];
  puVar8[2] = 0;
  puVar8[3] = 7;
  *(undefined2 *)puVar8 = 0;
  FUN_140353650(lVar13,&local_130);
  if (7 < uStack_118) {
    if ((0xfff < uStack_118 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_b8) {
    if ((0xfff < uStack_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  pfVar21 = (float *)(lVar13 + 0x1b8);
  fVar24 = (*pfVar21 - 64.0) * 0.5;
  pfVar22 = (float *)(lVar13 + 0x1bc);
  fVar25 = (*pfVar22 - 64.0) * 0.5;
  local_148 = pfVar21;
  local_138 = pfVar22;
  FUN_14001a040(&local_f0,lVar18 + 0x80);
  lVar15 = *(longlong *)(lVar18 + 0xb0);
  if (lVar15 != 0) {
    plVar11 = (longlong *)(lVar18 + 0xa0);
    if (lVar15 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < *(ulonglong *)(lVar18 + 0xb8)) {
      plVar11 = (longlong *)*plVar11;
    }
    local_130 = (undefined8 ******)0x0;
    uStack_128 = 0;
    local_120 = 0;
    uStack_118 = 0;
    uVar16 = lVar15 + 1;
    uVar19 = 7;
    ppppppuVar9 = &local_130;
    if (7 < uVar16) {
      uVar19 = uVar16 | 7;
      if (uVar19 < 0x7fffffffffffffff) {
        if (uVar19 < 10) {
          uVar19 = 10;
        }
        uVar14 = uVar19 + 1;
        if (0x7fffffffffffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar19 = 0x7ffffffffffffffe;
        uVar14 = 0x7fffffffffffffff;
      }
      ppppppuVar9 = (undefined8 ******)FUN_14001ae20(uVar14 * 2);
      local_130 = ppppppuVar9;
    }
    local_120 = uVar16;
    uStack_118 = uVar19;
    *(undefined2 *)ppppppuVar9 = 10;
    FUN_1405f3b80((undefined2 *)((longlong)ppppppuVar9 + 2),plVar11,lVar15 * 2);
    *(undefined2 *)((longlong)ppppppuVar9 + uVar16 * 2) = 0;
    ppppppuVar9 = &local_130;
    if (7 < uStack_118) {
      ppppppuVar9 = local_130;
    }
    FUN_1400225a0(&local_f0,ppppppuVar9);
    if (7 < uStack_118) {
      if ((0xfff < uStack_118 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar18 = local_140;
    pfVar21 = local_148;
    pfVar22 = local_138;
  }
  FUN_14001a040(local_110,&local_f0);
  iVar20 = 0;
  if (local_100 != 0) {
    lVar15 = 0;
    uVar16 = local_f8;
    ppppppuVar9 = local_110[0];
    do {
      ppppppuVar10 = local_110;
      if (7 < uVar16) {
        ppppppuVar10 = ppppppuVar9;
      }
      if (*(short *)(lVar15 + (longlong)ppppppuVar10) == 0x7c) {
        ppppppuVar10 = local_110;
        if (7 < uVar16) {
          ppppppuVar10 = ppppppuVar9;
        }
        *(undefined2 *)(lVar15 + (longlong)ppppppuVar10) = 0x2f;
        uVar16 = local_f8;
        ppppppuVar9 = local_110[0];
      }
      ppppppuVar10 = local_110;
      if (7 < uVar16) {
        ppppppuVar10 = ppppppuVar9;
      }
      if (*(short *)(lVar15 + (longlong)ppppppuVar10) == 0x24) {
        ppppppuVar10 = local_110;
        if (7 < uVar16) {
          ppppppuVar10 = ppppppuVar9;
        }
        *(undefined2 *)(lVar15 + (longlong)ppppppuVar10) = 0xf;
        uVar16 = local_f8;
        ppppppuVar9 = local_110[0];
      }
      iVar20 = iVar20 + 1;
      lVar15 = lVar15 + 2;
    } while ((ulonglong)(longlong)iVar20 < local_100);
  }
  uVar23 = FUN_14001cba0(&local_f0,local_110);
  if (7 < local_f8) {
    if ((0xfff < local_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110[0] + (-8 - (longlong)local_110[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar23 = thunk_FUN_14014aa00();
  }
  if (*(char *)(lVar18 + 0xf5) == '\0') {
    cVar4 = FUN_140297340(uVar23,&local_b0);
    if (cVar4 == '\0') {
      cVar4 = FUN_140297340(extraout_XMM0_Qa,local_90);
      if (cVar4 == '\0') {
        local_130 = (undefined8 ******)0x0;
        uStack_128 = 0;
        local_120 = 0;
        uStack_118 = 0;
        lVar18 = -1;
        do {
          lVar18 = lVar18 + 1;
        } while (*(short *)(DAT_1407f2a5c + lVar18 * 2) != 0);
        FUN_14001f2d0(&local_130);
        plVar11 = (longlong *)FUN_140023f10(&local_130,0,&DAT_140682938);
        local_d0 = (undefined8 ******)*plVar11;
        lStack_c8 = plVar11[1];
        local_c0 = plVar11[2];
        uStack_b8 = plVar11[3];
        plVar11[2] = 0;
        plVar11[3] = 7;
        *(undefined2 *)plVar11 = 0;
        ppppppuVar9 = &local_d0;
        if (7 < uStack_b8) {
          ppppppuVar9 = local_d0;
        }
        FUN_1400225a0(&local_f0,ppppppuVar9);
        if (7 < uStack_b8) {
          if ((0xfff < uStack_b8 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_118) {
          if ((0xfff < uStack_118 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        uVar3 = DAT_140eac990;
        *pbVar1 = *pbVar1 & 0xf9 | 1;
        *(undefined4 *)(lVar13 + 0x330) = uVar3;
        *(float *)(lVar13 + 0x1ec) = fVar24;
        *(float *)(lVar13 + 0x1f0) = fVar25;
        *(undefined4 *)(lVar13 + 500) = 0x42800000;
        *(undefined4 *)(lVar13 + 0x1f8) = 0x42800000;
        uVar6 = DAT_140eaf58c - 1U & 0x48;
        uVar7 = 0x48;
        goto LAB_1403cfcfc;
      }
      *pbVar1 = *pbVar1 & 0xfa;
      *pbVar1 = *pbVar1 | 2;
      *(undefined8 *)(lVar13 + 0x2f8) = 0;
      ppppppuVar9 = (undefined8 ******)(lVar13 + 0x308);
      *(undefined8 *)(lVar13 + 0x318) = 0;
      ppppppuVar10 = ppppppuVar9;
      if (0xf < *(ulonglong *)(lVar13 + 800)) {
        ppppppuVar10 = (undefined8 ******)*ppppppuVar9;
      }
      *(undefined1 *)ppppppuVar10 = 0;
      *(undefined8 *)(lVar13 + 0x300) = 0xffffffffffffffff;
      *(undefined4 *)(lVar13 + 0x32c) = 0x40000000;
      *(undefined4 *)(lVar13 + 0x328) = 2;
      if ((undefined8 *******)ppppppuVar9 != local_90) {
        ppppppuVar9 = local_90;
        if (0xf < local_78) {
          ppppppuVar9 = local_90[0];
        }
        goto LAB_1403cfb58;
      }
    }
    else {
      *pbVar1 = *pbVar1 & 0xfa;
      *pbVar1 = *pbVar1 | 2;
      *(undefined8 *)(lVar13 + 0x2f8) = 0;
      pppppuVar2 = (undefined8 *****)(lVar13 + 0x308);
      *(undefined8 *)(lVar13 + 0x318) = 0;
      pppppuVar12 = pppppuVar2;
      if (0xf < *(ulonglong *)(lVar13 + 800)) {
        pppppuVar12 = (undefined8 *****)*pppppuVar2;
      }
      *(undefined1 *)pppppuVar12 = 0;
      *(undefined8 *)(lVar13 + 0x300) = 0xffffffffffffffff;
      *(undefined4 *)(lVar13 + 0x32c) = 0x40000000;
      *(undefined4 *)(lVar13 + 0x328) = 2;
      if (pppppuVar2 != (undefined8 *****)&local_b0) {
        ppppppuVar9 = (undefined8 ******)&local_b0;
        if (0xf < local_98) {
          ppppppuVar9 = (undefined8 ******)CONCAT71(uStack_af,local_b0);
        }
LAB_1403cfb58:
        FUN_140019160(lVar13 + 0x308,ppppppuVar9);
      }
    }
    *(undefined8 *)(lVar13 + 0x1ec) = 0;
    *(float *)(lVar13 + 500) = *pfVar21;
    *(float *)(lVar13 + 0x1f8) = *pfVar22;
    *(byte *)(lVar13 + 0x248) = *(byte *)(lVar13 + 0x248) & 0xfd;
    *(byte *)(lVar13 + 0x248) = *(byte *)(lVar13 + 0x248) | 1;
  }
  else {
    local_130 = (undefined8 ******)0x0;
    uStack_128 = 0;
    local_120 = 0;
    uStack_118 = 0;
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while (*(short *)(DAT_1407f2a54 + lVar18 * 2) != 0);
    FUN_14001f2d0(&local_130);
    plVar11 = (longlong *)FUN_140023f10(&local_130,0,&DAT_140682938);
    local_d0 = (undefined8 ******)*plVar11;
    lStack_c8 = plVar11[1];
    local_c0 = plVar11[2];
    uStack_b8 = plVar11[3];
    plVar11[2] = 0;
    plVar11[3] = 7;
    *(undefined2 *)plVar11 = 0;
    ppppppuVar9 = &local_d0;
    if (7 < uStack_b8) {
      ppppppuVar9 = local_d0;
    }
    FUN_1400225a0(&local_f0,ppppppuVar9);
    if (7 < uStack_b8) {
      if ((0xfff < uStack_b8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_118) {
      if ((0xfff < uStack_118 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar3 = DAT_140eac990;
    *pbVar1 = *pbVar1 & 0xf9 | 1;
    *(undefined4 *)(lVar13 + 0x330) = uVar3;
    *(float *)(lVar13 + 0x1ec) = fVar24;
    *(float *)(lVar13 + 0x1f0) = fVar25;
    *(undefined4 *)(lVar13 + 500) = 0x42800000;
    *(undefined4 *)(lVar13 + 0x1f8) = 0x42800000;
    uVar6 = DAT_140eaf58c - 1U & 0x30;
    uVar7 = 0x30;
LAB_1403cfcfc:
    fVar25 = (float)uVar6 * _DAT_140eaf594;
    *(float *)(lVar13 + 0x220) = fVar25;
    fVar24 = (float)(int)((longlong)(ulonglong)uVar7 / (longlong)DAT_140eaf58c) * _DAT_140eaf598 +
             DAT_140eaf0cc * 128.0;
    *(float *)(lVar13 + 0x228) = fVar24;
    *(float *)(lVar13 + 0x224) = fVar25 + _DAT_140eaf594;
    *(float *)(lVar13 + 0x22c) = fVar24 + _DAT_140eaf598;
    *(byte *)(lVar13 + 0x248) = *(byte *)(lVar13 + 0x248) & 0xfc;
  }
  if ((undefined2 *)(lVar13 + 0x250) != &local_f0) {
    puVar17 = &local_f0;
    if (7 < local_d8) {
      puVar17 = (undefined2 *)CONCAT62(uStack_ee,local_f0);
    }
    FUN_140018ff0((undefined2 *)(lVar13 + 0x250),puVar17);
  }
  if (7 < local_d8) {
    if ((0xfff < local_d8 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_ee,local_f0) - *(longlong *)(CONCAT62(uStack_ee,local_f0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_e0 = 0;
  local_d8 = 7;
  local_f0 = 0;
  if (0xf < local_98) {
    if ((0xfff < local_98 + 1) &&
       (0x1f < (CONCAT71(uStack_af,local_b0) - *(longlong *)(CONCAT71(uStack_af,local_b0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403cff90  FUN_1403cff90  size=344 */

/* [analysis] engine; 344 bytes, 84 instrs, 14 branches; callers: 0, callees: 3 */

void FUN_1403cff90(longlong param_1,int param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  bool bVar9;
  
  lVar2 = (longlong)param_2 * 0x3068;
  iVar7 = *(int *)(lVar2 + 0xf84 + param_1) * *(int *)(lVar2 + 0x3d44 + param_1) +
          *(int *)(lVar2 + 0x3d48 + param_1);
  if ((-1 < iVar7) && (iVar7 < *(int *)(lVar2 + 0xf7c + param_1))) {
    plVar8 = (longlong *)(param_1 + 0x198);
    lVar6 = (longlong)iVar7 * 0x150 + *(longlong *)(param_1 + 0x8a78 + (longlong)param_2 * 0x18) + 8
    ;
    bVar9 = false;
    iVar7 = 0;
    lVar2 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar2;
    if (lVar5 != lVar2) {
      lVar3 = 0;
      while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0x33) {
        iVar7 = iVar7 + 1;
        lVar3 = lVar3 + 0x140;
        if ((ulonglong)(lVar5 - lVar2) <= (ulonglong)(longlong)iVar7) {
          return;
        }
      }
      lVar2 = (longlong)iVar7 * 0x140 + DAT_140d93920;
      if (lVar2 != 0) {
        plVar4 = (longlong *)(lVar2 + 0x48);
        if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
          plVar8 = (longlong *)*plVar8;
        }
        if (7 < *(ulonglong *)(lVar2 + 0x60)) {
          plVar4 = (longlong *)*plVar4;
        }
        if (*(longlong *)(lVar2 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
          if (*(longlong *)(lVar2 + 0x58) != 0) {
            iVar7 = FUN_14001eda0(plVar4,plVar8);
            bVar9 = iVar7 != 0;
          }
        }
        else {
          bVar9 = true;
        }
        if (((!bVar9) && (lVar6 != 0)) && (cVar1 = FUN_14001ef50(lVar2 + 0x28,lVar6), cVar1 != '\0')
           ) {
          FUN_140276120();
        }
      }
    }
  }
  return;
}



