/* SpaceEngine decompilation, addresses 0x140250000-0x14025ffff */

/* 1402501e0  FUN_1402501e0  size=281 */

/* [analysis] engine; 281 bytes, 67 instrs, 13 branches; callers: 0, callees: 3 */

void FUN_1402501e0(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  bool bVar12;
  undefined1 local_18 [16];
  
  puVar5 = PTR_DAT_14075eba8;
  uVar7 = *(uint *)(param_1 + 0x1fec) >> 3 & 3;
  if (uVar7 != 0) {
    if (uVar7 == 1) {
      cVar6 = FUN_1401e0f90(PTR_DAT_14075eba8 + 0x1740,param_1 + 0x1f88);
      if (cVar6 != '\0') {
        puVar8 = (undefined4 *)FUN_1401e3be0(puVar5 + 0x1740,local_18);
        uVar2 = puVar8[1];
        uVar3 = puVar8[2];
        uVar4 = puVar8[3];
        *(undefined4 *)(puVar5 + 0x1750) = *puVar8;
        *(undefined4 *)(puVar5 + 0x1754) = uVar2;
        *(undefined4 *)(puVar5 + 0x1758) = uVar3;
        *(undefined4 *)(puVar5 + 0x175c) = uVar4;
      }
      iVar11 = 0;
      lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar10 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
      if (lVar10 == lVar1) {
LAB_1402502ed:
        bVar12 = *(char *)(param_1 + 0x4b90) == '\0';
      }
      else {
        lVar9 = 0;
        do {
          if (*(int *)(lVar9 + 0x20 + DAT_140d93920) == 0x1f) {
            if ((longlong)iVar11 * 0x140 + DAT_140d93920 != 0) {
              FUN_140276120();
            }
            goto LAB_1402502ed;
          }
          iVar11 = iVar11 + 1;
          lVar9 = lVar9 + 0x140;
        } while ((ulonglong)(longlong)iVar11 < (ulonglong)(lVar10 - lVar1));
        bVar12 = *(char *)(param_1 + 0x4b90) == '\0';
      }
      goto LAB_140250208;
    }
    if (uVar7 != 2) {
      return;
    }
  }
  bVar12 = *(char *)(param_1 + 0x4b90) == '\0';
LAB_140250208:
  if ((!bVar12) && (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
    *(undefined8 *)(PTR_DAT_14075eba8 + 0x1780) = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1788);
  }
  return;
}



/* 140250300  FUN_140250300  size=170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 170 bytes, 40 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_140250300(longlong param_1)

{
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_1401e0690(PTR_DAT_14075eba8 + 0x1740,local_30);
  FUN_14001cba0(param_1 + 0x1f88,local_30);
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402503c0  seNavigationToolbar::vfunction3  size=36 */

/* [analysis] engine; 36 bytes, 7 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seNavigationToolbar::vfunction3(seNavigationToolbar *this)

{
  undefined ***pppuVar1;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
                    /* WARNING: Could not recover jumptable at 0x0001402503dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*pppuVar1)[0x10])
            (pppuVar1,0,(float)DAT_140eac974 - *(float *)&(this->seDialogWindow_data).field_0x1c4);
  return;
}



/* 1402503f0  seNavigationToolbar::vfunction5  size=3692 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3692 bytes, 866 instrs, 100 branches; api: FUN_14014aa00; text: "%1.2f %s";
   callers: 0, callees: 13 */

void __thiscall seNavigationToolbar::vfunction5(seNavigationToolbar *this)

{
  longlong *plVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  char *pcVar11;
  longlong lVar12;
  char cVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined *puVar16;
  longlong lVar17;
  int iVar18;
  undefined1 auStackY_158 [32];
  ulonglong local_120 [4];
  undefined2 local_100;
  undefined6 uStack_fe;
  ulonglong local_f0;
  ulonglong uStack_e8;
  undefined2 local_e0;
  undefined6 uStack_de;
  ulonglong local_d0;
  ulonglong uStack_c8;
  undefined2 local_c0;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  ulonglong uStack_a8;
  longlong local_a0 [3];
  ulonglong local_88;
  longlong local_80 [3];
  ulonglong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong local_40;
  
  puVar16 = PTR_DAT_14075eba8;
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_158;
  if ((((this->seDialogWindow_data).offset_0x250 & 8) == 0) &&
     (((byte)(this->seDialogWindow_data).offset_0x5ac & 3) == 2)) {
    return;
  }
  if (*(int *)PTR_DAT_14075eba8 == 2) {
    pcVar11 = &DAT_1419c0988;
    if (DAT_1419c0980 != (char *)0x0) {
      pcVar11 = DAT_1419c0980;
    }
    if (*pcVar11 != '\0') goto LAB_1402505ae;
    cVar5 = '\0';
LAB_14025046e:
    cVar13 = cVar5;
    bVar6 = 0;
  }
  else {
LAB_1402505ae:
    cVar13 = '\x01';
    cVar5 = '\x01';
    if (PTR_DAT_14075eba8[0x17bc] == '\0') goto LAB_14025046e;
    bVar6 = 0x40;
  }
  plVar1 = (longlong *)((longlong)&this[4].seDialogWindow_data.offset_0x5a4 + 4);
  this[5].seDialogWindow_data.field_0x229 = this[5].seDialogWindow_data.field_0x229 & 0xbf | bVar6;
  puVar2 = &this[10].seDialogWindow_data.field_0x290;
  *puVar2 = *puVar2 & 0xf7;
  puVar2 = &this[10].seDialogWindow_data.field_0x290;
  *puVar2 = *puVar2 | cVar13 << 3;
  bVar6 = this[10].seDialogWindow_data.field_0x290;
  puVar2 = &this[0xc].seDialogWindow_data.field_0x588;
  *puVar2 = *puVar2 & 0xf7;
  puVar2 = &this[0xc].seDialogWindow_data.field_0x588;
  *puVar2 = *puVar2 | cVar13 << 3;
  bVar4 = this[0xc].seDialogWindow_data.field_0x588;
  this[10].seDialogWindow_data.field_0x290 = (puVar16[0x17bc] << 2 ^ bVar6) & 4 ^ bVar6;
  bVar6 = this[10].seDialogWindow_data.field_0x578;
  this[10].seDialogWindow_data.field_0x578 = (puVar16[0x17bc] << 2 ^ bVar6) & 4 ^ bVar6;
  bVar6 = this[0xb].seDialogWindow_data.field_0x298;
  this[0xb].seDialogWindow_data.field_0x298 = (puVar16[0x17bc] << 2 ^ bVar6) & 4 ^ bVar6;
  bVar6 = this[0xb].seDialogWindow_data.field_0x580;
  this[0xb].seDialogWindow_data.field_0x580 = (puVar16[0x17bc] << 2 ^ bVar6) & 4 ^ bVar6;
  bVar6 = this[0xc].seDialogWindow_data.field_0x2a0;
  this[0xc].seDialogWindow_data.field_0x2a0 = (puVar16[0x17bc] << 2 ^ bVar6) & 4 ^ bVar6;
  this[0xc].seDialogWindow_data.field_0x588 = (puVar16[0x17bc] << 2 ^ bVar4) & 4 ^ bVar4;
  if (DAT_140eaf148 == plVar1) {
    if (*(double *)(puVar16 + 0x1780) != 0.0) {
      this[0xd].seDialogWindow_data.field_0x60 = 1;
      if (*(double *)(puVar16 + 0x1780) != 0.0) {
        *(double *)(puVar16 + 0x1788) = *(double *)(puVar16 + 0x1780);
        *(undefined8 *)(puVar16 + 0x1780) = 0;
      }
    }
  }
  else {
    FUN_1401e08a0(puVar16 + 0x1740,&local_c0);
    FUN_14001cba0(&this[5].seDialogWindow_data.field_0x298,&local_c0);
    if (7 < uStack_a8) {
      lVar12 = CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0));
      if ((0xfff < uStack_a8 * 2 + 2) && (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(*plVar1 + 0x98))(plVar1);
    puVar16 = PTR_DAT_14075eba8;
  }
  if (*(double *)(puVar16 + 0x1780) == 0.0) {
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2c0 = 0x29;
    lVar12 = DAT_1407f2384;
  }
  else {
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2c0 = 0x2a;
    lVar12 = DAT_1407f237c;
  }
  lVar15 = -1;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(lVar12 + lVar17 * 2) != 0);
  FUN_140018ff0(&this[0xb].seDialogWindow_data.field_0x2a0);
  if ((DAT_1419d5b04 == '\0') || (DAT_1419d5b00 != 1)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar2 = &this[5].seDialogWindow_data.field_0x551;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[5].seDialogWindow_data.field_0x551;
  *puVar2 = *puVar2 | bVar6;
  if ((DAT_1419d5b04 == '\0') || (DAT_1419d5b00 != 4)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  pbVar3 = (byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1);
  *pbVar3 = *pbVar3 & 0xfb;
  pbVar3 = (byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1);
  *pbVar3 = *pbVar3 | bVar6;
  this[6].seDialogWindow_data.field_0x559 =
       (DAT_1419d5b05 & 1) << 2 | this[6].seDialogWindow_data.field_0x559 & 0xfb;
  *(byte *)((longlong)&this[7].seDialogWindow_data.offset_0x278 + 1) =
       (DAT_1419d5ae4 & 1) << 2 |
       *(byte *)((longlong)&this[7].seDialogWindow_data.offset_0x278 + 1) & 0xfb;
  if (DAT_1419f8f78 == '\0') {
    if (DAT_1419d5ae0 == 1) {
      uVar8 = FUN_140435430(local_a0,&DAT_1419f8ff0,0x2f);
      FUN_140433f20(&local_c0,uVar8);
      local_120[0] = 0;
      local_120[1] = 0;
      local_120[2] = 0;
      local_120[3] = 0;
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (*(short *)(DAT_1407f220c + lVar12 * 2) != 0);
      FUN_14001f2d0(local_120);
      puVar9 = (undefined4 *)FUN_1400225a0(local_120,&DAT_140687e30,1);
      local_60 = *puVar9;
      uStack_5c = puVar9[1];
      uStack_58 = puVar9[2];
      uStack_54 = puVar9[3];
      local_50 = puVar9[4];
      uStack_4c = puVar9[5];
      uStack_48 = puVar9[6];
      uStack_44 = puVar9[7];
      *(undefined8 *)(puVar9 + 4) = 0;
      *(undefined8 *)(puVar9 + 6) = 7;
      *(undefined2 *)puVar9 = 0;
      FUN_140023d30(local_80);
      FUN_14001cba0(&this[1].seDialogWindow_data.offset_0x270,local_80);
      if (7 < local_68) {
        if ((0xfff < local_68 * 2 + 2) &&
           (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < CONCAT44(uStack_44,uStack_48)) {
        if ((0xfff < CONCAT44(uStack_44,uStack_48) * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_5c,local_60) - *(longlong *)(CONCAT44(uStack_5c,local_60) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_120[3]) {
        if ((0xfff < local_120[3] * 2 + 2) &&
           (0x1f < (local_120[0] - *(longlong *)(local_120[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_120[2] = 0;
      local_120[3] = 7;
      local_120[0] = local_120[0] & 0xffffffffffff0000;
      if (7 < uStack_a8) {
        lVar12 = CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0));
        if ((0xfff < uStack_a8 * 2 + 2) && (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b0 = 0;
      uStack_a8 = 7;
      local_c0 = 0;
      if (local_88 < 8) goto LAB_140250c1a;
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      if (DAT_1419d5ae0 != 2) goto LAB_14025072f;
      uVar8 = FUN_140435430(local_80,&DAT_1419f8ff0,0x2f);
      FUN_14001a040(&local_100,uVar8);
      iVar18 = 0;
      if (local_f0 != 0) {
        lVar12 = 0;
        puVar10 = (undefined2 *)CONCAT62(uStack_fe,local_100);
        uVar14 = uStack_e8;
        do {
          puVar7 = &local_100;
          if (7 < uVar14) {
            puVar7 = puVar10;
          }
          if (*(short *)(lVar12 + (longlong)puVar7) == 0x7c) {
            puVar7 = &local_100;
            if (7 < uVar14) {
              puVar7 = puVar10;
            }
            *(undefined2 *)(lVar12 + (longlong)puVar7) = 0x2f;
            puVar10 = (undefined2 *)CONCAT62(uStack_fe,local_100);
            uVar14 = uStack_e8;
          }
          puVar7 = &local_100;
          if (7 < uVar14) {
            puVar7 = puVar10;
          }
          if (*(short *)(lVar12 + (longlong)puVar7) == 0x24) {
            puVar7 = &local_100;
            if (7 < uVar14) {
              puVar7 = puVar10;
            }
            *(undefined2 *)(lVar12 + (longlong)puVar7) = 0xf;
            puVar10 = (undefined2 *)CONCAT62(uStack_fe,local_100);
            uVar14 = uStack_e8;
          }
          iVar18 = iVar18 + 1;
          lVar12 = lVar12 + 2;
        } while ((ulonglong)(longlong)iVar18 < local_f0);
      }
      local_120[0] = 0;
      local_120[1] = 0;
      local_120[2] = 0;
      local_120[3] = 0;
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (*(short *)(DAT_1407f2214 + lVar12 * 2) != 0);
      FUN_14001f2d0(local_120);
      puVar9 = (undefined4 *)FUN_1400225a0(local_120,&DAT_140687e30,1);
      local_60 = *puVar9;
      uStack_5c = puVar9[1];
      uStack_58 = puVar9[2];
      uStack_54 = puVar9[3];
      local_50 = puVar9[4];
      uStack_4c = puVar9[5];
      uStack_48 = puVar9[6];
      uStack_44 = puVar9[7];
      *(undefined8 *)(puVar9 + 4) = 0;
      *(undefined8 *)(puVar9 + 6) = 7;
      *(undefined2 *)puVar9 = 0;
      FUN_140023d30(&local_c0);
      FUN_14001cba0(&this[1].seDialogWindow_data.offset_0x270,&local_c0);
      if (7 < uStack_a8) {
        lVar12 = CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0));
        if ((0xfff < uStack_a8 * 2 + 2) && (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < CONCAT44(uStack_44,uStack_48)) {
        if ((0xfff < CONCAT44(uStack_44,uStack_48) * 2 + 2) &&
           (0x1f < (CONCAT44(uStack_5c,local_60) - *(longlong *)(CONCAT44(uStack_5c,local_60) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_120[3]) {
        if ((0xfff < local_120[3] * 2 + 2) &&
           (0x1f < (local_120[0] - *(longlong *)(local_120[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_120[2] = 0;
      local_120[3] = 7;
      local_120[0] = local_120[0] & 0xffffffffffff0000;
      if (7 < uStack_e8) {
        if ((0xfff < uStack_e8 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_fe,local_100) -
                   *(longlong *)(CONCAT62(uStack_fe,local_100) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_f0 = 0;
      uStack_e8 = 7;
      local_100 = 0;
      if (local_68 < 8) goto LAB_140250c1a;
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  else {
LAB_14025072f:
    puVar10 = (undefined2 *)&this[1].seDialogWindow_data.offset_0x270;
    this[1].seDialogWindow_data.offset_0x280 = 0;
    if (7 < *(ulonglong *)&this[1].seDialogWindow_data.field_0x288) {
      puVar10 = *(undefined2 **)puVar10;
    }
    *puVar10 = 0;
  }
LAB_140250c1a:
  (**(code **)(this[1].seDialogWindow_data.offset_0x0 + 0x98))(&this[1].seDialogWindow_data);
  if (DAT_1419d5ae4 == 0) {
    puVar10 = (undefined2 *)&this[2].seDialogWindow_data.offset_0x268;
    this[2].seDialogWindow_data.offset_0x278 = 0;
    if (7 < (ulonglong)this[2].seDialogWindow_data.offset_0x280) {
      puVar10 = *(undefined2 **)puVar10;
    }
    *puVar10 = 0;
  }
  else {
    uVar8 = FUN_140435430(local_a0,&DAT_1419f9390,0x2f);
    FUN_14001a040(&local_e0,uVar8);
    iVar18 = 0;
    if (local_d0 != 0) {
      lVar12 = 0;
      puVar10 = (undefined2 *)CONCAT62(uStack_de,local_e0);
      uVar14 = uStack_c8;
      do {
        puVar7 = &local_e0;
        if (7 < uVar14) {
          puVar7 = puVar10;
        }
        if (*(short *)((longlong)puVar7 + lVar12) == 0x7c) {
          puVar7 = &local_e0;
          if (7 < uVar14) {
            puVar7 = puVar10;
          }
          *(undefined2 *)((longlong)puVar7 + lVar12) = 0x2f;
          puVar10 = (undefined2 *)CONCAT62(uStack_de,local_e0);
          uVar14 = uStack_c8;
        }
        puVar7 = &local_e0;
        if (7 < uVar14) {
          puVar7 = puVar10;
        }
        if (*(short *)((longlong)puVar7 + lVar12) == 0x24) {
          puVar7 = &local_e0;
          if (7 < uVar14) {
            puVar7 = puVar10;
          }
          *(undefined2 *)((longlong)puVar7 + lVar12) = 0xf;
          puVar10 = (undefined2 *)CONCAT62(uStack_de,local_e0);
          uVar14 = uStack_c8;
        }
        iVar18 = iVar18 + 1;
        lVar12 = lVar12 + 2;
      } while ((ulonglong)(longlong)iVar18 < local_d0);
    }
    local_120[0] = 0;
    local_120[1] = 0;
    local_120[2] = 0;
    local_120[3] = 0;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)(DAT_1407f221c + lVar15 * 2) != 0);
    FUN_14001f2d0(local_120,DAT_1407f221c,lVar15);
    puVar9 = (undefined4 *)FUN_1400225a0(local_120,&DAT_140687e30,1);
    uStack_bc = puVar9[1];
    uStack_b8 = puVar9[2];
    uStack_b4 = puVar9[3];
    local_c0 = (undefined2)*puVar9;
    uStack_be = (undefined2)((uint)*puVar9 >> 0x10);
    local_b0 = *(undefined8 *)(puVar9 + 4);
    uStack_a8 = *(ulonglong *)(puVar9 + 6);
    *(undefined8 *)(puVar9 + 4) = 0;
    *(undefined8 *)(puVar9 + 6) = 7;
    *(undefined2 *)puVar9 = 0;
    FUN_140023d30(local_80);
    FUN_14001cba0(&this[2].seDialogWindow_data.offset_0x268,local_80);
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_a8) {
      lVar12 = CONCAT44(uStack_bc,CONCAT22(uStack_be,local_c0));
      if ((0xfff < uStack_a8 * 2 + 2) && (0x1f < (lVar12 - *(longlong *)(lVar12 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_120[3]) {
      if ((0xfff < local_120[3] * 2 + 2) &&
         (0x1f < (local_120[0] - *(longlong *)(local_120[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_120[2] = 0;
    local_120[3] = 7;
    local_120[0] = local_120[0] & 0xffffffffffff0000;
    if (7 < uStack_c8) {
      if ((0xfff < uStack_c8 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_de,local_e0) - *(longlong *)(CONCAT62(uStack_de,local_e0) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_d0 = 0;
    uStack_c8 = 7;
    local_e0 = 0;
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  (*this[2].vftablePtr[1].vfunction4)(this + 2);
  uVar8 = FUN_1404329f0(local_a0,L"%1.2f %s",DAT_1407611c0);
  FUN_14001cba0(&this[4].seDialogWindow_data.offset_0x258,uVar8);
  if (7 < local_88) {
    if ((0xfff < local_88 * 2 + 2) && (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_1419d5adc != 1) {
    uVar8 = FUN_140432ce0(local_a0,L"%1.2f %s",DAT_1407611c0);
    FUN_14001cba0(&this[4].seDialogWindow_data.offset_0x258,uVar8);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  (**(code **)(*(longlong *)&this[3].seDialogWindow_data.offset_0x5b0 + 0x98))
            (&this[3].seDialogWindow_data.offset_0x5b0);
  uVar8 = FUN_1404329f0(local_a0,L"%1.2f %s",DAT_1419d5888);
  FUN_14001cba0(&this[3].seDialogWindow_data.offset_0x260,uVar8);
  if (7 < local_88) {
    if ((0xfff < local_88 * 2 + 2) && (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(this[2].seToolbar_data.offset_0x0 + 0x98))(&this[2].seToolbar_data);
  bVar6 = 0;
  if (DAT_1419d5adc == 1) {
    bVar6 = 4;
  }
  this[7].seDialogWindow_data.field_0x561 = bVar6 | this[7].seDialogWindow_data.field_0x561 & 0xfb;
  bVar6 = 0;
  if (DAT_1419d5adc == 2) {
    bVar6 = 4;
  }
  *(byte *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1) =
       bVar6 | *(byte *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1) & 0xfb;
  bVar6 = 0;
  if (DAT_1419d5adc == 3) {
    bVar6 = 4;
  }
  this[8].seDialogWindow_data.field_0x569 = bVar6 | this[8].seDialogWindow_data.field_0x569 & 0xfb;
  return;
}



/* 140251280  seNavigationToolbar::scalar_deleting_destructor  size=2777 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2777 bytes, 533 instrs, 19 branches; api: FUN_14014aa00; text: "Navigation
   toolbar" "Date" "Current velocity" "Assigned velocity" "Tracking object" "Following object";
   callers: 0, callees: 11 */

void __thiscall seNavigationToolbar::scalar_deleting_destructor(seNavigationToolbar *this)

{
  undefined ***pppuVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  float fVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStackY_f8 [32];
  longlong local_b0 [19];
  
  local_b0[4] = DAT_140759980 ^ (ulonglong)auStackY_f8;
  puVar2 = &(this->seDialogWindow_data).offset_0x5b0;
  *puVar2 = *puVar2 | 9;
  (this->seDialogWindow_data).offset_0x5a0 = 0x42080000;
  fVar9 = DAT_140eaf578 * 3.5;
  fVar8 = DAT_140eaf578 * 6.0;
  *(float *)&this[1].vftablePtr = fVar9 + DAT_140eaf578 * 6.5 + fVar8 + DAT_140eaf578 * 1.5 + 8.0;
  *(float *)((longlong)&this[1].vftablePtr + 4) = DAT_140eaf578 + 34.0 + 4.0;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  FUN_14001f2d0(local_b0,L"Navigation toolbar");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,*(undefined4 *)&this[1].vftablePtr,
             *(undefined4 *)((longlong)&this[1].vftablePtr + 4),local_b0,4);
  if (7 < (ulonglong)local_b0[3]) {
    if (0xfff < local_b0[3] * 2 + 2U) {
      if (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] + -8)) - 8U) goto LAB_140251d45;
    }
    thunk_FUN_14014aa00();
  }
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 & 0xffc9;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 | 9;
  FUN_14035aaa0(pppuVar1,*(undefined4 *)&(this->seToolbar_data).offset_0x0);
  *(float *)&(this->seDialogWindow_data).field_0x438 = ((DAT_140eaf578 - DAT_140eaf56c) + 4.0) * 0.5
  ;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x43c = 0x40800000;
  fVar6 = DAT_140eaf578;
  fVar11 = DAT_140eaf578 + 4.0;
  puVar2 = (undefined1 *)((longlong)&this[4].seDialogWindow_data.offset_0x5a4 + 4);
  if (*(longlong *)&this[5].seDialogWindow_data.field_0xc8 == 0) {
    *(undefined ****)&this[5].seDialogWindow_data.field_0xc8 = pppuVar1;
    FUN_140362120(puVar2);
  }
  *(float *)&this[5].seDialogWindow_data.field_0x190 = fVar11;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x194 = 0x40c00000;
  *(float *)&this[5].seDialogWindow_data.field_0x198 = fVar8;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x19c = 0x41c00000;
  puVar4 = &this[5].seDialogWindow_data.field_0x2fc;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffffc;
  puVar4 = &this[5].seDialogWindow_data.field_0x2fc;
  *(uint *)puVar4 = *(uint *)puVar4 | 4;
  *(undefined8 *)&this[5].seDialogWindow_data.field_0x288 = 0;
  if (DAT_140eaf148 != puVar2) {
    FUN_140361440(puVar2);
  }
  FUN_1403629f0(puVar2,L"Date");
  lVar5 = *(longlong *)&this[5].seDialogWindow_data.offset_0x258;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar7 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seNavigationToolbar,void_(__cdecl_seNavigationToolbar::*)(void)___ptr64>::~seContainer<seNavigationToolbar,void_(__cdecl_seNavigationToolbar::*)(void)___ptr64>
                        */
  *puVar7 = &seContainer<seNavigationToolbar,void_(__cdecl_seNavigationToolbar::*)(void)___ptr64>::
             vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_140250300;
  *(undefined8 **)&this[5].seDialogWindow_data.offset_0x258 = puVar7;
  lVar5 = this[5].seDialogWindow_data.offset_0x260;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seNavigationToolbar,void_(__cdecl_seNavigationToolbar::*)(void)___ptr64>::
             vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1402501e0;
  this[5].seDialogWindow_data.offset_0x260 = puVar7;
  fVar8 = fVar11 + fVar6 * 0.25 + fVar8;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  FUN_14001f2d0(local_b0,L"Current velocity");
  FUN_140350780(&this[2].seToolbar_data,pppuVar1,fVar8,0x40000000);
  if (7 < (ulonglong)local_b0[3]) {
    if (0xfff < local_b0[3] * 2 + 2U) {
      if (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] + -8)) - 8U) goto LAB_140251d45;
    }
    thunk_FUN_14014aa00();
  }
  this[3].seDialogWindow_data.field_0x22e = 0x11;
  puVar2 = &this[3].seDialogWindow_data.field_0x2c4;
  *puVar2 = *puVar2 | 0x10;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  FUN_14001f2d0(local_b0,L"Assigned velocity");
  FUN_140350780(&this[3].seDialogWindow_data.offset_0x5b0,pppuVar1,fVar8,0x41900000);
  if (7 < (ulonglong)local_b0[3]) {
    if (0xfff < local_b0[3] * 2 + 2U) {
      if (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] + -8)) - 8U) goto LAB_140251d45;
    }
    thunk_FUN_14014aa00();
  }
  this[4].seDialogWindow_data.field_0x226 = 0x11;
  puVar2 = &this[4].seDialogWindow_data.field_0x2bc;
  *puVar2 = *puVar2 | 0x10;
  fVar8 = fVar8 + fVar6 * 0.25 + fVar9;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  FUN_14001f2d0(local_b0,L"Tracking object");
  FUN_140350780(this + 2,pppuVar1,fVar8,0x40000000);
  if (7 < (ulonglong)local_b0[3]) {
    if (0xfff < local_b0[3] * 2 + 2U) {
      if (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] + -8)) - 8U) goto LAB_140251d45;
    }
    thunk_FUN_14014aa00();
  }
  this[2].seDialogWindow_data.field_0x236 = 0x11;
  puVar2 = &this[2].seDialogWindow_data.field_0x2cc;
  *puVar2 = *puVar2 & 0xe7;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  FUN_14001f2d0(local_b0,L"Following object");
  FUN_140350780(&this[1].seDialogWindow_data,pppuVar1,fVar8,0x41900000);
  if (7 < (ulonglong)local_b0[3]) {
    if (0xfff < local_b0[3] * 2 + 2U) {
      if (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] + -8)) - 8U) {
LAB_140251d45:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  this[1].seDialogWindow_data.field_0x23e = 0x11;
  puVar2 = &this[1].seDialogWindow_data.field_0x2d4;
  *puVar2 = *puVar2 & 0xe7;
  fVar10 = (*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf578) - 2.0;
  FUN_140350560(&this[10].seDialogWindow_data.field_0x48,pppuVar1,fVar11,fVar10);
  *(code **)&this[10].seDialogWindow_data.field_0x168 = FUN_1405c6840;
  FUN_140350560(&this[10].seDialogWindow_data.field_0x330,pppuVar1,fVar11 + fVar6,fVar10);
  *(code **)&this[10].seDialogWindow_data.field_0x450 = FUN_1405c6c40;
  fVar8 = fVar11 + fVar6 + fVar6;
  FUN_140350560(&this[0xb].seDialogWindow_data.field_0x50,pppuVar1,fVar8,fVar10);
  *(code **)&this[0xb].seDialogWindow_data.field_0x170 = FUN_1405c7120;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[0xb].seDialogWindow_data.field_0x338,pppuVar1,fVar8,fVar10);
  *(code **)&this[0xb].seDialogWindow_data.field_0x458 = FUN_1405c7330;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[0xc].seDialogWindow_data.field_0x58,pppuVar1,fVar8,fVar10);
  *(code **)&this[0xc].seDialogWindow_data.field_0x178 = FUN_1405c7840;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[0xc].seDialogWindow_data.field_0x340,pppuVar1,fVar8,fVar10);
  *(code **)&this[0xc].seDialogWindow_data.field_0x460 = FUN_1405c7c40;
  fVar9 = fVar6 * 0.5;
  fVar8 = fVar9 + fVar8 + fVar6;
  FUN_140350560(&this[9].seDialogWindow_data.field_0x328,pppuVar1,fVar8,fVar10);
  *(code **)&this[9].seDialogWindow_data.field_0x448 = FUN_1405c7d10;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[9].seDialogWindow_data.field_0x40,pppuVar1,fVar8,fVar10);
  *(code **)&this[9].seDialogWindow_data.field_0x160 = FUN_1405c7e50;
  fVar8 = fVar9 + fVar8 + fVar6;
  FUN_140350560(&this[7].seDialogWindow_data.field_0x318,pppuVar1,fVar8,fVar10);
  *(undefined1 **)&this[7].seDialogWindow_data.field_0x438 = &LAB_1405c7f80;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[8].seDialogWindow_data.field_0x38,pppuVar1,fVar8,fVar10);
  *(code **)&this[8].seDialogWindow_data.field_0x158 = FUN_1405c8050;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[8].seDialogWindow_data.field_0x320,pppuVar1,fVar8,fVar10);
  *(code **)&this[8].seDialogWindow_data.field_0x440 = FUN_1405c80f0;
  fVar8 = fVar9 + fVar8 + fVar6;
  FUN_140350560(&this[5].seDialogWindow_data.field_0x308,pppuVar1,fVar8,fVar10);
  *(undefined1 **)&this[5].seDialogWindow_data.field_0x428 = &LAB_140598360;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[6].seDialogWindow_data.field_0x28,pppuVar1,fVar8,fVar10);
  *(undefined1 **)&this[6].seDialogWindow_data.field_0x148 = &LAB_140598380;
  fVar8 = fVar8 + fVar6;
  FUN_140350560(&this[6].seDialogWindow_data.field_0x310,pppuVar1,fVar8,fVar10);
  *(code **)&this[6].seDialogWindow_data.field_0x430 = FUN_1405983a0;
  FUN_140350560(&this[7].seDialogWindow_data.field_0x30,pppuVar1,fVar8 + fVar6,fVar10);
  *(code **)&this[7].seDialogWindow_data.field_0x150 = FUN_140598500;
  this[0xd].seDialogWindow_data.field_0x60 = 0;
  (*this->vftablePtr->vfunction5)(this);
  return;
}



/* 140251d60  seFiltersToolbar::vfunction3  size=61 */

/* [analysis] engine; 61 bytes, 10 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seFiltersToolbar::vfunction3(seFiltersToolbar *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140251d96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0,
             ((float)DAT_140eac974 - *(float *)&(this->seDialogWindow_data).field_0x1c4) -
             DAT_140d7962c);
  return;
}



/* 140251db0  seFiltersToolbar::vfunction5  size=921 */

/* [analysis] engine; 921 bytes, 219 instrs, 18 branches; callers: 0, callees: 0 */

void __thiscall seFiltersToolbar::vfunction5(seFiltersToolbar *this)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined ***pppuVar6;
  char *pcVar7;
  
  pppuVar6 = &(this->seDialogWindow_data).offset_0x8;
  (*(code *)(*pppuVar6)[0x12])
            (pppuVar6,*(undefined4 *)&(this->seDialogWindow_data).field_0x1c0,
             (DAT_140d7962c + *(float *)((longlong)&this[1].vftablePtr + 4)) -
             ((float)DAT_140eac974 - DAT_140d79224));
  pcVar7 = &DAT_1419fb468;
  if (DAT_1419fb460 != (char *)0x0) {
    pcVar7 = DAT_1419fb460;
  }
  bVar4 = this[1].seDialogWindow_data.field_0x249;
  this[1].seDialogWindow_data.field_0x249 = (*pcVar7 << 2 ^ bVar4) & 4 ^ bVar4;
  pcVar7 = &DAT_1419fa968;
  if (DAT_1419fa960 != (char *)0x0) {
    pcVar7 = DAT_1419fa960;
  }
  if (*pcVar7 == '\0') {
    pcVar7 = &DAT_1419faa68;
    if (DAT_1419faa60 != (char *)0x0) {
      pcVar7 = DAT_1419faa60;
    }
    if (*pcVar7 != '\0') goto LAB_140251e5c;
    bVar4 = 0;
  }
  else {
LAB_140251e5c:
    bVar4 = 4;
  }
  puVar1 = &this[1].seDialogWindow_data.field_0x531;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[1].seDialogWindow_data.field_0x531;
  *puVar1 = *puVar1 | bVar4;
  pcVar7 = &DAT_1419fab68;
  if (DAT_1419fab60 != (char *)0x0) {
    pcVar7 = DAT_1419fab60;
  }
  if (*pcVar7 == '\0') {
    pcVar7 = &DAT_1419fac68;
    if (DAT_1419fac60 != (char *)0x0) {
      pcVar7 = DAT_1419fac60;
    }
    if (*pcVar7 != '\0') goto LAB_140251ea3;
    bVar4 = 0;
  }
  else {
LAB_140251ea3:
    bVar4 = 4;
  }
  puVar1 = &this[2].seDialogWindow_data.field_0x539;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[2].seDialogWindow_data.field_0x539;
  *puVar1 = *puVar1 | bVar4;
  pcVar7 = &DAT_1419fad68;
  if (DAT_1419fad60 != (char *)0x0) {
    pcVar7 = DAT_1419fad60;
  }
  if (*pcVar7 == '\0') {
    pcVar7 = &DAT_1419fae68;
    if (DAT_1419fae60 != (char *)0x0) {
      pcVar7 = DAT_1419fae60;
    }
    if (*pcVar7 != '\0') goto LAB_140251eea;
    bVar4 = 0;
  }
  else {
LAB_140251eea:
    bVar4 = 4;
  }
  pbVar2 = (byte *)((longlong)&this[3].seDialogWindow_data.offset_0x258 + 1);
  *pbVar2 = *pbVar2 & 0xfb;
  pbVar2 = (byte *)((longlong)&this[3].seDialogWindow_data.offset_0x258 + 1);
  *pbVar2 = *pbVar2 | bVar4;
  pcVar7 = &DAT_1419faf68;
  if (DAT_1419faf60 != (char *)0x0) {
    pcVar7 = DAT_1419faf60;
  }
  if (*pcVar7 == '\0') {
    pcVar7 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar7 = DAT_1419fb060;
    }
    if (*pcVar7 != '\0') goto LAB_140251f31;
    bVar4 = 0;
  }
  else {
LAB_140251f31:
    bVar4 = 4;
  }
  puVar1 = &this[2].seDialogWindow_data.field_0x251;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[2].seDialogWindow_data.field_0x251;
  *puVar1 = *puVar1 | bVar4;
  pcVar7 = &DAT_1419fb168;
  if (DAT_1419fb160 != (char *)0x0) {
    pcVar7 = DAT_1419fb160;
  }
  if (*pcVar7 == '\0') {
    pcVar7 = &DAT_1419fb268;
    if (DAT_1419fb260 != (char *)0x0) {
      pcVar7 = DAT_1419fb260;
    }
    if (*pcVar7 == '\0') {
      pcVar7 = &DAT_1419fb368;
      if (DAT_1419fb360 != (char *)0x0) {
        pcVar7 = DAT_1419fb360;
      }
      if (*pcVar7 == '\0') {
        bVar4 = 0;
        goto LAB_140251f94;
      }
    }
  }
  bVar4 = 4;
LAB_140251f94:
  puVar1 = &this[3].seDialogWindow_data.field_0x541;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[3].seDialogWindow_data.field_0x541;
  *puVar1 = *puVar1 | bVar4;
  bVar4 = this[4].seDialogWindow_data.field_0x549;
  *(byte *)((longlong)&this[4].seDialogWindow_data.offset_0x260 + 1) =
       (DAT_1419fb868 & 2) * '\x02' |
       *(byte *)((longlong)&this[4].seDialogWindow_data.offset_0x260 + 1) & 0xfb;
  bVar3 = *(byte *)((longlong)&this[5].seDialogWindow_data.offset_0x268 + 1);
  this[4].seDialogWindow_data.field_0x549 = (DAT_1419fb728 & 2) * '\x02' | bVar4 & 0xfb;
  bVar4 = this[5].seDialogWindow_data.field_0x551;
  *(byte *)((longlong)&this[5].seDialogWindow_data.offset_0x268 + 1) =
       (DAT_1419fb688 & 2) * '\x02' | bVar3 & 0xfb;
  bVar3 = *(byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1);
  this[5].seDialogWindow_data.field_0x551 = (DAT_1419fb5e8 & 2) * '\x02' | bVar4 & 0xfb;
  bVar4 = this[6].seDialogWindow_data.field_0x559;
  *(byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1) =
       (DAT_1419fb7c8 & 2) * '\x02' | bVar3 & 0xfb;
  bVar3 = *(byte *)((longlong)&this[7].seDialogWindow_data.offset_0x278 + 1);
  this[6].seDialogWindow_data.field_0x559 = (DAT_1419fca48 & 2) * '\x02' | bVar4 & 0xfb;
  bVar4 = this[7].seDialogWindow_data.field_0x561;
  *(byte *)((longlong)&this[7].seDialogWindow_data.offset_0x278 + 1) =
       (DAT_1419fc908 & 2) * '\x02' | bVar3 & 0xfb;
  this[7].seDialogWindow_data.field_0x561 = (DAT_1419fc9a8 & 2) * '\x02' | bVar4 & 0xfb;
  bVar4 = 0;
  if (0 < DAT_1419fcd70) {
    bVar4 = 4;
  }
  bVar3 = this[8].seDialogWindow_data.field_0x569;
  *(byte *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1) =
       bVar4 | *(byte *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1) & 0xfb;
  bVar4 = this[9].seDialogWindow_data.field_0x289;
  this[8].seDialogWindow_data.field_0x569 = (DAT_1419fc0e8 & 2) * '\x02' | bVar3 & 0xfb;
  this[9].seDialogWindow_data.field_0x289 = (DAT_1419fc728 & 2) * '\x02' | bVar4 & 0xfb;
  this[9].seDialogWindow_data.field_0x571 =
       (DAT_1419fc7c8 & 2) * '\x02' | this[9].seDialogWindow_data.field_0x571 & 0xfb;
  cVar5 = (**(code **)(DAT_140ca9e40 + 0x18))(&DAT_140ca9e40);
  if ((cVar5 == '\0') || (DAT_140caa3f0 != 3)) {
    puVar1 = &this[10].seDialogWindow_data.field_0x291;
    *puVar1 = *puVar1 & 0xfb;
    puVar1 = &this[10].seDialogWindow_data.field_0x291;
    *puVar1 = *puVar1;
    return;
  }
  puVar1 = &this[10].seDialogWindow_data.field_0x291;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seDialogWindow_data.field_0x291;
  *puVar1 = *puVar1 | 4;
  return;
}



/* 140252150  seFiltersToolbar::vfunction1  size=1906 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1906 bytes, 341 instrs, 3 branches; api: FUN_14014aa00; text: "Filters
   toolbar"; callers: 0, callees: 6 */

void __thiscall seFiltersToolbar::vfunction1(seFiltersToolbar *this)

{
  undefined1 *puVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  undefined1 auStackY_a8 [32];
  longlong local_68 [12];
  
  fVar3 = DAT_140eaf578;
  local_68[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  fVar4 = DAT_140eaf578 * 19.0;
  *(float *)((longlong)&this[1].vftablePtr + 4) = fVar4 + 30.0;
  *(float *)&this[1].vftablePtr = fVar3 + 4.0;
  puVar1 = &(this->seDialogWindow_data).offset_0x5b0;
  *puVar1 = *puVar1 | 8;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  FUN_14001f2d0(local_68,L"Filters toolbar");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,
             *(undefined4 *)&this[1].vftablePtr,*(undefined4 *)((longlong)&this[1].vftablePtr + 4),
             local_68,4);
  if (7 < (ulonglong)local_68[3]) {
    if (0xfff < local_68[3] * 2 + 2U) {
      if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar2 = &(this->seDialogWindow_data).offset_0x244;
  *puVar2 = *puVar2 & 0xffd9;
  puVar2 = &(this->seDialogWindow_data).offset_0x244;
  *puVar2 = *puVar2 | 0x19;
  FUN_14035aaa0(&(this->seDialogWindow_data).offset_0x8,
                *(undefined4 *)&(this->seToolbar_data).offset_0x0);
  *(float *)&(this->seDialogWindow_data).field_0x438 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - DAT_140eaf56c) * 0.5;
  *(float *)&(this->seDialogWindow_data).field_0x43c = (26.0 - DAT_140eaf56c) * 0.5 + fVar4 + 2.0;
  fVar4 = (2.0 - fVar3) + fVar3;
  FUN_140350560(&this[1].seDialogWindow_data,&(this->seDialogWindow_data).offset_0x8,0x40000000,
                fVar4);
  *(code **)&this[1].seDialogWindow_data.field_0x120 = FUN_140240ca0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[1].seDialogWindow_data.field_0x2e8,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[1].seDialogWindow_data.field_0x408 = FUN_1402409e0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[2].seDialogWindow_data.offset_0x8,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[2].seDialogWindow_data.field_0x128 = FUN_140240b60;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[2].seDialogWindow_data.field_0x2f0,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[2].seDialogWindow_data.field_0x410 = FUN_140240ae0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[3].seDialogWindow_data.field_0x10,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[3].seDialogWindow_data.field_0x130 = FUN_140240a60;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[3].seDialogWindow_data.field_0x2f8,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[3].seDialogWindow_data.field_0x418 = FUN_140240be0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[4].seDialogWindow_data.field_0x18,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[4].seDialogWindow_data.field_0x138 = &LAB_1402407b0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[4].seDialogWindow_data.field_0x300,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[4].seDialogWindow_data.field_0x420 = &LAB_140240970;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[5].seDialogWindow_data.field_0x20,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[5].seDialogWindow_data.field_0x140 = &LAB_140240900;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[5].seDialogWindow_data.field_0x308,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[5].seDialogWindow_data.field_0x428 = &LAB_140240890;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[6].seDialogWindow_data.field_0x28,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[6].seDialogWindow_data.field_0x148 = &LAB_140240820;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[6].seDialogWindow_data.field_0x310,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[6].seDialogWindow_data.field_0x430 = &LAB_140240660;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[7].seDialogWindow_data.field_0x30,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[7].seDialogWindow_data.field_0x150 = &LAB_140240120;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[7].seDialogWindow_data.field_0x318,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[7].seDialogWindow_data.field_0x438 = &LAB_140240040;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[8].seDialogWindow_data.field_0x38,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[8].seDialogWindow_data.field_0x158 = &LAB_1402400b0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[9].seDialogWindow_data.field_0x40,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[9].seDialogWindow_data.field_0x160 = &LAB_140240510;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[9].seDialogWindow_data.field_0x328,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[9].seDialogWindow_data.field_0x448 = &LAB_1402404a0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[8].seDialogWindow_data.field_0x320,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[8].seDialogWindow_data.field_0x440 = &LAB_1402405f0;
  FUN_140350560(&this[10].seDialogWindow_data.field_0x48,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4 + fVar3);
  *(undefined1 **)&this[10].seDialogWindow_data.field_0x168 = &LAB_140241250;
  return;
}



/* 1402528d0  seMainToolbar::vfunction3  size=44 */

/* [analysis] engine; 44 bytes, 8 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seMainToolbar::vfunction3(seMainToolbar *this)

{
  undefined ***pppuVar1;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
                    /* WARNING: Could not recover jumptable at 0x0001402528f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*pppuVar1)[0x10])
            (pppuVar1,0,
             ((float)DAT_140eac974 - *(float *)&(this->seDialogWindow_data).field_0x1c4) -
             DAT_140d74a8c);
  return;
}



/* 140252910  seMainToolbar::vfunction5  size=627 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 627 bytes, 150 instrs, 13 branches; callers: 0, callees: 0 */

void __thiscall seMainToolbar::vfunction5(seMainToolbar *this)

{
  undefined1 *puVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  undefined ***pppuVar5;
  int *piVar6;
  
  pppuVar5 = &(this->seDialogWindow_data).offset_0x8;
  (*(code *)(*pppuVar5)[0x12])
            (pppuVar5,*(undefined4 *)&(this->seDialogWindow_data).field_0x1c0,
             (DAT_140d74a8c + *(float *)((longlong)&this[1].vftablePtr + 4)) -
             ((float)DAT_140eac974 - _DAT_140d74684));
  piVar6 = &DAT_1419f94f8;
  if (DAT_1419f94f0 != (int *)0x0) {
    piVar6 = DAT_1419f94f0;
  }
  this[1].seDialogWindow_data.field_0x531 =
       -(*piVar6 != 0) & 4U | this[1].seDialogWindow_data.field_0x531 & 0xfb;
  cVar3 = (**(code **)(DAT_1410973c0 + 0x18))(&DAT_1410973c0);
  bVar4 = this[2].seDialogWindow_data.field_0x251;
  this[2].seDialogWindow_data.field_0x251 = (cVar3 << 2 ^ bVar4) & 4 ^ bVar4;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  puVar1 = &this[2].seDialogWindow_data.field_0x539;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[2].seDialogWindow_data.field_0x539;
  *puVar1 = *puVar1 | bVar4;
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  pbVar2 = (byte *)((longlong)&this[3].seDialogWindow_data.offset_0x258 + 1);
  *pbVar2 = *pbVar2 & 0xfb;
  pbVar2 = (byte *)((longlong)&this[3].seDialogWindow_data.offset_0x258 + 1);
  *pbVar2 = *pbVar2 | bVar4;
  bVar4 = this[3].seDialogWindow_data.field_0x541;
  this[3].seDialogWindow_data.field_0x541 = (DAT_14106d318 >> 1 ^ bVar4) & 4 ^ bVar4;
  cVar3 = (**(code **)(DAT_141070d70 + 0x18))(&DAT_141070d70);
  bVar4 = *(byte *)((longlong)&this[4].seDialogWindow_data.offset_0x260 + 1);
  *(byte *)((longlong)&this[4].seDialogWindow_data.offset_0x260 + 1) =
       (cVar3 << 2 ^ bVar4) & 4 ^ bVar4;
  cVar3 = (**(code **)(DAT_140865500 + 0x18))(&DAT_140865500);
  bVar4 = this[4].seDialogWindow_data.field_0x549;
  this[4].seDialogWindow_data.field_0x549 = (cVar3 << 2 ^ bVar4) & 4 ^ bVar4;
  cVar3 = (**(code **)(DAT_140875e00 + 0x18))(&DAT_140875e00);
  bVar4 = *(byte *)((longlong)&this[5].seDialogWindow_data.offset_0x268 + 1);
  *(byte *)((longlong)&this[5].seDialogWindow_data.offset_0x268 + 1) =
       (cVar3 << 2 ^ bVar4) & 4 ^ bVar4;
  cVar3 = (**(code **)(DAT_141035bb0 + 0x18))(&DAT_141035bb0);
  bVar4 = this[5].seDialogWindow_data.field_0x551;
  this[5].seDialogWindow_data.field_0x551 = (cVar3 << 2 ^ bVar4) & 4 ^ bVar4;
  cVar3 = (**(code **)(DAT_140eb3370 + 0x18))(&DAT_140eb3370);
  bVar4 = *(byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1);
  *(byte *)((longlong)&this[6].seDialogWindow_data.offset_0x270 + 1) =
       (cVar3 << 2 ^ bVar4) & 4 ^ bVar4;
  cVar3 = (**(code **)(DAT_140ec0ae0 + 0x18))(&DAT_140ec0ae0);
  bVar4 = this[6].seDialogWindow_data.field_0x559;
  this[6].seDialogWindow_data.field_0x559 = (cVar3 << 2 ^ bVar4) & 4 ^ bVar4;
  cVar3 = (**(code **)(DAT_140ca9e40 + 0x18))(&DAT_140ca9e40);
  if ((cVar3 == '\0') || (DAT_140caa3f0 != 5)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  puVar1 = &this[7].seDialogWindow_data.field_0x561;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[7].seDialogWindow_data.field_0x561;
  *puVar1 = *puVar1 | bVar4;
  cVar3 = (**(code **)(DAT_140ca9e40 + 0x18))(&DAT_140ca9e40);
  if ((cVar3 == '\0') || (DAT_140caa3f0 != 4)) {
    pbVar2 = (byte *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1);
    *pbVar2 = *pbVar2 & 0xfb;
    puVar1 = (undefined1 *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1);
    *puVar1 = *puVar1;
    return;
  }
  pbVar2 = (byte *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1);
  *pbVar2 = *pbVar2 & 0xfb;
  pbVar2 = (byte *)((longlong)&this[8].seDialogWindow_data.offset_0x280 + 1);
  *pbVar2 = *pbVar2 | 4;
  return;
}



/* 140252b90  seMainToolbar::vfunction1  size=1606 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1606 bytes, 289 instrs, 3 branches; api: FUN_14014aa00; text: "Main toolbar";
   callers: 0, callees: 6 */

void __thiscall seMainToolbar::vfunction1(seMainToolbar *this)

{
  undefined1 *puVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  undefined1 auStackY_a8 [32];
  longlong local_68 [12];
  
  fVar3 = DAT_140eaf578;
  local_68[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  fVar4 = DAT_140eaf578 * 15.0;
  *(float *)((longlong)&this[1].vftablePtr + 4) = fVar4 + 30.0;
  *(float *)&this[1].vftablePtr = fVar3 + 4.0;
  puVar1 = &(this->seDialogWindow_data).offset_0x5b0;
  *puVar1 = *puVar1 | 8;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  FUN_14001f2d0(local_68,L"Main toolbar");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,
             *(undefined4 *)&this[1].vftablePtr,*(undefined4 *)((longlong)&this[1].vftablePtr + 4),
             local_68,4);
  if (7 < (ulonglong)local_68[3]) {
    if (0xfff < local_68[3] * 2 + 2U) {
      if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar2 = &(this->seDialogWindow_data).offset_0x244;
  *puVar2 = *puVar2 & 0xffd1;
  puVar2 = &(this->seDialogWindow_data).offset_0x244;
  *puVar2 = *puVar2 | 0x11;
  FUN_14035aaa0(&(this->seDialogWindow_data).offset_0x8,
                *(undefined4 *)&(this->seToolbar_data).offset_0x0);
  *(float *)&(this->seDialogWindow_data).field_0x438 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - DAT_140eaf56c) * 0.5;
  *(float *)&(this->seDialogWindow_data).field_0x43c = (26.0 - DAT_140eaf56c) * 0.5 + fVar4 + 2.0;
  fVar4 = (2.0 - fVar3) + fVar3;
  FUN_140350560(&this[1].seDialogWindow_data,&(this->seDialogWindow_data).offset_0x8,0x40000000,
                fVar4);
  *(undefined1 **)&this[1].seDialogWindow_data.field_0x120 = &LAB_1403812b0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[1].seDialogWindow_data.field_0x2e8,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[1].seDialogWindow_data.field_0x408 = FUN_1405c67a0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[2].seDialogWindow_data.offset_0x8,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[2].seDialogWindow_data.field_0x128 = FUN_1403812d0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[2].seDialogWindow_data.field_0x2f0,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[2].seDialogWindow_data.field_0x410 = FUN_140381310;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[3].seDialogWindow_data.field_0x10,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[3].seDialogWindow_data.field_0x130 = FUN_140381370;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[3].seDialogWindow_data.field_0x2f8,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[3].seDialogWindow_data.field_0x418 = &LAB_1403813c0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[4].seDialogWindow_data.field_0x18,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[4].seDialogWindow_data.field_0x138 = &LAB_1403813e0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[4].seDialogWindow_data.field_0x300,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[4].seDialogWindow_data.field_0x420 = FUN_140381410;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[5].seDialogWindow_data.field_0x20,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[5].seDialogWindow_data.field_0x140 = FUN_140206f50;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[5].seDialogWindow_data.field_0x308,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[5].seDialogWindow_data.field_0x428 = FUN_140381550;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[6].seDialogWindow_data.field_0x28,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[6].seDialogWindow_data.field_0x148 = FUN_140381590;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[6].seDialogWindow_data.field_0x310,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[6].seDialogWindow_data.field_0x430 = FUN_1403815d0;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[7].seDialogWindow_data.field_0x30,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(code **)&this[7].seDialogWindow_data.field_0x150 = FUN_140381b00;
  fVar4 = fVar4 + fVar3;
  FUN_140350560(&this[7].seDialogWindow_data.field_0x318,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4);
  *(undefined1 **)&this[7].seDialogWindow_data.field_0x438 = &LAB_140241210;
  FUN_140350560(&this[8].seDialogWindow_data.field_0x38,&(this->seDialogWindow_data).offset_0x8,
                0x40000000,fVar4 + fVar3);
  *(code **)&this[8].seDialogWindow_data.field_0x158 = FUN_140241270;
  return;
}



/* 1402531e0  FUN_1402531e0  size=114 */

/* [analysis] engine; 114 bytes, 21 instrs, 0 branches; callers: 13, callees: 1 */

void FUN_1402531e0(int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1 * 4;
  FUN_14035aaa0(&DAT_140d6d650,*(undefined4 *)(&DAT_140d6dc00 + lVar1));
  FUN_14035aaa0(&DAT_140d707c0,*(undefined4 *)(&DAT_140d70d70 + lVar1));
  FUN_14035aaa0(&DAT_140d744d0,*(undefined4 *)(&DAT_140d74a80 + lVar1));
  FUN_14035aaa0(&DAT_140d79070,*(undefined4 *)(&DAT_140d79620 + lVar1));
  return;
}



/* 1402532b0  FUN_1402532b0  size=507 */

/* [analysis] engine; 507 bytes, 113 instrs, 18 branches; callers: 0, callees: 2 */

void FUN_1402532b0(void)

{
  uint uVar1;
  
  if ((char)(((DAT_140d792ac & 0x1c0) == 0x100) + ((DAT_140d7470c & 0x1c0) == 0x100) +
             ((DAT_140d709fc & 0x1c0) == 0x100) + ((DAT_140d6d88c & 0x1c0) == 0x100)) == '\x04') {
    FUN_1402536d0();
    return;
  }
  DAT_140d6dbf4 = DAT_140d6dbf4 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d6d650);
  uVar1 = DAT_140d6dbf4 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d6d650 + 0xa8))(&DAT_140d6d650);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d6d650 + 0xb0))(&DAT_140d6d650);
  }
  DAT_140d70d64 = DAT_140d70d64 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d707c0);
  uVar1 = DAT_140d70d64 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d707c0 + 0xa8))(&DAT_140d707c0);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d707c0 + 0xb0))(&DAT_140d707c0);
  }
  DAT_140d74a74 = DAT_140d74a74 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d744d0);
  uVar1 = DAT_140d74a74 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d744d0 + 0xa8))(&DAT_140d744d0);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d744d0 + 0xb0))(&DAT_140d744d0);
  }
  DAT_140d79614 = DAT_140d79614 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d79070);
  uVar1 = DAT_140d79614 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x00014025349f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140d79070 + 0xa8))(&DAT_140d79070);
    return;
  }
  if (uVar1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140253486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140d79070 + 0xb0))(&DAT_140d79070);
    return;
  }
  return;
}



/* 140253540  FUN_140253540  size=389 */

/* [analysis] engine; 389 bytes, 84 instrs, 17 branches; callers: 0, callees: 1 */

void FUN_140253540(void)

{
  uint uVar1;
  
  DAT_140d6dbf4 = DAT_140d6dbf4 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d6d650);
  uVar1 = DAT_140d6dbf4 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d6d650 + 0xa8))(&DAT_140d6d650);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d6d650 + 0xb0))(&DAT_140d6d650);
  }
  DAT_140d70d64 = DAT_140d70d64 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d707c0);
  uVar1 = DAT_140d70d64 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d707c0 + 0xa8))(&DAT_140d707c0);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d707c0 + 0xb0))(&DAT_140d707c0);
  }
  DAT_140d74a74 = DAT_140d74a74 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d744d0);
  uVar1 = DAT_140d74a74 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d744d0 + 0xa8))(&DAT_140d744d0);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d744d0 + 0xb0))(&DAT_140d744d0);
  }
  DAT_140d79614 = DAT_140d79614 & 0xfffffffe | 2;
  FUN_14035a9f0(&DAT_140d79070);
  uVar1 = DAT_140d79614 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x0001402536b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140d79070 + 0xa8))(&DAT_140d79070);
    return;
  }
  if (uVar1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x0001402536a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140d79070 + 0xb0))(&DAT_140d79070);
    return;
  }
  return;
}



/* 1402536d0  FUN_1402536d0  size=461 */

/* [analysis] engine; 461 bytes, 100 instrs, 25 branches; callers: 9, callees: 1 */

void FUN_1402536d0(void)

{
  uint uVar1;
  
  if ((DAT_140d6dbf8 & 1) == 0) {
    DAT_140d6dbf4 = DAT_140d6dbf4 & 0xfffffffc;
  }
  else {
    DAT_140d6dbf4 = DAT_140d6dbf4 & 0xfffffffd | 1;
  }
  FUN_14035a9f0(&DAT_140d6d650);
  uVar1 = DAT_140d6dbf4 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d6d650 + 0xa8))(&DAT_140d6d650);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d6d650 + 0xb0))(&DAT_140d6d650);
  }
  if ((DAT_140d70d68 & 1) == 0) {
    DAT_140d70d64 = DAT_140d70d64 & 0xfffffffc;
  }
  else {
    DAT_140d70d64 = DAT_140d70d64 & 0xfffffffd | 1;
  }
  FUN_14035a9f0(&DAT_140d707c0);
  uVar1 = DAT_140d70d64 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d707c0 + 0xa8))(&DAT_140d707c0);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d707c0 + 0xb0))(&DAT_140d707c0);
  }
  if ((DAT_140d74a78 & 1) == 0) {
    DAT_140d74a74 = DAT_140d74a74 & 0xfffffffc;
  }
  else {
    DAT_140d74a74 = DAT_140d74a74 & 0xfffffffd | 1;
  }
  FUN_14035a9f0(&DAT_140d744d0);
  uVar1 = DAT_140d74a74 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
    (**(code **)(DAT_140d744d0 + 0xa8))(&DAT_140d744d0);
  }
  else if (uVar1 == 2) {
    (**(code **)(DAT_140d744d0 + 0xb0))(&DAT_140d744d0);
  }
  if ((DAT_140d79618 & 1) == 0) {
    DAT_140d79614 = DAT_140d79614 & 0xfffffffc;
  }
  else {
    DAT_140d79614 = DAT_140d79614 & 0xfffffffd | 1;
  }
  FUN_14035a9f0(&DAT_140d79070);
  uVar1 = DAT_140d79614 & 3;
  if ((uVar1 == 0) || (uVar1 == 1)) {
                    /* WARNING: Could not recover jumptable at 0x000140253891. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140d79070 + 0xa8))(&DAT_140d79070);
    return;
  }
  if (uVar1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140253878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140d79070 + 0xb0))(&DAT_140d79070);
    return;
  }
  return;
}



/* 1402538b0  FUN_1402538b0  size=341 */

/* [analysis] engine; 341 bytes, 55 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1402538b0(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x54e8) = param_2;
    *(undefined1 *)(param_1 + 0x54f0) = 1;
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x54a8) = *param_2;
    *(undefined4 *)(param_1 + 0x54ac) = uVar1;
    *(undefined4 *)(param_1 + 0x54b0) = uVar2;
    local_28 = *(undefined8 *)(param_1 + 0x54a8);
    local_20 = *(undefined4 *)(param_1 + 0x54b0);
    *(undefined8 *)(param_1 + 0x5498) = local_28;
    *(undefined4 *)(param_1 + 0x54a0) = local_20;
    *(undefined1 *)(param_1 + 0x5490) = 0;
    puVar4 = (undefined8 *)FUN_1404433a0(local_18,&local_28);
    *(undefined8 *)(param_1 + 0x54b4) = *puVar4;
    *(undefined4 *)(param_1 + 0x54bc) = *(undefined4 *)(puVar4 + 1);
    uVar1 = *(undefined4 *)(param_1 + 0x54a8);
    uVar2 = *(undefined4 *)(param_1 + 0x54ac);
    uVar3 = *(undefined4 *)(param_1 + 0x54b0);
    *(undefined4 *)(param_1 + 0x1054) = uVar1;
    *(undefined4 *)(param_1 + 0x1058) = uVar2;
    *(undefined4 *)(param_1 + 0x105c) = uVar3;
    *(undefined4 *)(param_1 + 0x1060) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1064) = uVar1;
    *(undefined4 *)(param_1 + 0x1068) = uVar2;
    *(undefined4 *)(param_1 + 0x106c) = uVar3;
    *(undefined4 *)(param_1 + 0x1070) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1074) = uVar1;
    *(undefined4 *)(param_1 + 0x1078) = uVar2;
    *(undefined4 *)(param_1 + 0x107c) = uVar3;
    *(undefined4 *)(param_1 + 0x1080) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1084) = uVar1;
    *(undefined4 *)(param_1 + 0x1088) = uVar2;
    *(undefined4 *)(param_1 + 0x108c) = uVar3;
    *(undefined4 *)(param_1 + 0x1090) = 0x3f800000;
    FUN_140249f70(param_1);
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))(param_1 + 0x10);
    DAT_140850628 = param_1;
  }
  return;
}



/* 140253a10  seTexturePickerDialog::vfunction7  size=111 */

/* [analysis] engine; 111 bytes, 28 instrs, 4 branches; callers: 0, callees: 0 */

void __thiscall seTexturePickerDialog::vfunction7(seTexturePickerDialog *this)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = (*(code *)(this->seDialogWindow_data).offset_0x8[3])
                    (&(this->seDialogWindow_data).offset_0x8);
  if (cVar2 != '\0') {
    iVar3 = *(int *)&this[10].seDialogWindow_data.field_0x254 *
            *(int *)&this[2].seDialogWindow_data.field_0x294 +
            *(int *)&this[10].seDialogWindow_data.offset_0x258;
    if ((-1 < iVar3) && (iVar3 < *(int *)&this[2].seDialogWindow_data.field_0x28c)) {
      plVar1 = *(longlong **)&this[10].seDialogWindow_data.field_0x288;
      *(int *)((longlong)&this[1].vftablePtr + 4) = iVar3;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x18))();
      }
      (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])
                (&(this->seDialogWindow_data).offset_0x8);
    }
  }
  return;
}



/* 140253a90  seColorPickerDialog::vfunction7  size=119 */

/* [analysis] engine; 119 bytes, 29 instrs, 2 branches; callers: 1, callees: 1 */

void __thiscall seColorPickerDialog::vfunction7(seColorPickerDialog *this)

{
  undefined4 uVar1;
  longlong *plVar2;
  char cVar3;
  
  cVar3 = (*(code *)(this->seDialogWindow_data).offset_0x8[3])
                    (&(this->seDialogWindow_data).offset_0x8);
  if (cVar3 != '\0') {
    uVar1 = *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x418;
    *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x420 =
         *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x410;
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x428 = uVar1;
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x41c =
         *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x40c;
    FUN_140249a00(this);
    plVar2 = *(longlong **)&this[0xe].seDialogWindow_data.field_0x478;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8)
    ;
  }
  return;
}



/* 140253b10  FUN_140253b10  size=407 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 407 bytes, 83 instrs, 6 branches; callers: 6, callees: 3 */

void FUN_140253b10(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4,
                  undefined8 param_5,longlong param_6,undefined8 param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  _DAT_140d80570 = param_6;
  uVar2 = CONCAT71((int7)((ulonglong)param_1 >> 8),-(param_4 != 0)) & 0xffffffffffffff08;
  DAT_140d80328 = (byte)uVar2 | DAT_140d80328 & 0xf7;
  uVar2 = CONCAT71((int7)(uVar2 >> 8),-(param_6 != 0)) & 0xffffffffffffff08;
  DAT_140d80610 = (byte)uVar2 | DAT_140d80610 & 0xf7;
  _DAT_140d80288 = param_4;
  FUN_14024ba70(CONCAT71((int7)(uVar2 >> 8),DAT_140d80610),param_8,0,-param_4);
  if (param_3 != (undefined8 *)&DAT_140d7f7c0) {
    puVar1 = param_3 + 2;
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140018ff0(&DAT_140d7f7c0,param_3,*puVar1);
  }
  (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
  if (param_2 != (undefined8 *)&DAT_140d7fd90) {
    puVar1 = param_2 + 2;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(&DAT_140d7fd90,param_2,*puVar1);
  }
  _DAT_140d7fd08 = 0x49742400;
  (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  FUN_14024ba70();
  (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  if ((DAT_140d80328 & 8) != 0) {
    (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
  }
  if ((DAT_140d80610 & 8) != 0) {
    (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
  }
  _DAT_140d806b0 = param_5;
  DAT_140d806b8 = param_7;
  FUN_14035aeb0(&DAT_140d7f570);
  (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
  DAT_140850628 = &DAT_140d7f560;
  return;
}



/* 140253cb0  FUN_140253cb0  size=103 */

/* [analysis] engine; 103 bytes, 24 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_140253cb0(longlong param_1,int param_2)

{
  *(undefined8 *)(param_1 + 0xb98) = 0;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            (param_1 + 0xba0,param_2);
  if (*(longlong *)(param_1 + 0x3c08) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x3c08),8);
  }
  *(undefined8 *)(param_1 + 0x3c08) = 0;
  if (*(longlong *)(param_1 + 0x3c10) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x3c10),8);
  }
  *(undefined8 *)(param_1 + 0x3c10) = 0;
  return;
}



/* 140253d20  FUN_140253d20  size=63 */

/* [analysis] engine; 63 bytes, 16 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_140253d20(longlong param_1,uint param_2)

{
  *(uint *)(param_1 + 0x5c4) = param_2;
  *(uint *)(param_1 + 0x3bdc) = param_2 / *(uint *)(param_1 + 0x3ba4);
  *(uint *)(param_1 + 0x3be0) = param_2 % *(uint *)(param_1 + 0x3ba4);
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))();
  DAT_140850628 = param_1;
  return;
}



/* 140253d70  FUN_140253d70  size=370 */

/* [analysis] engine; 370 bytes, 59 instrs, 1 branches; callers: 5, callees: 2 */

void FUN_140253d70(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x54e8) = param_2;
    *(undefined1 *)(param_1 + 0x54f0) = 0;
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(param_1 + 0x54a8) = *param_2;
    *(undefined4 *)(param_1 + 0x54ac) = uVar1;
    *(undefined4 *)(param_1 + 0x54b0) = uVar2;
    local_20 = *(undefined4 *)(param_1 + 0x54b0);
    *(undefined8 *)(param_1 + 0x5498) = *(undefined8 *)(param_1 + 0x54a8);
    *(undefined4 *)(param_1 + 0x54a0) = local_20;
    uVar1 = param_2[3];
    *(undefined4 *)(param_1 + 0x54a4) = uVar1;
    *(undefined4 *)(param_1 + 0x5494) = uVar1;
    local_28 = *(undefined8 *)(param_1 + 0x54a8);
    *(undefined1 *)(param_1 + 0x5490) = 1;
    puVar4 = (undefined8 *)FUN_1404433a0(local_18,&local_28);
    *(undefined8 *)(param_1 + 0x54b4) = *puVar4;
    *(undefined4 *)(param_1 + 0x54bc) = *(undefined4 *)(puVar4 + 1);
    uVar1 = *(undefined4 *)(param_1 + 0x54a8);
    uVar2 = *(undefined4 *)(param_1 + 0x54ac);
    uVar3 = *(undefined4 *)(param_1 + 0x54b0);
    *(undefined4 *)(param_1 + 0x1054) = uVar1;
    *(undefined4 *)(param_1 + 0x1058) = uVar2;
    *(undefined4 *)(param_1 + 0x105c) = uVar3;
    *(undefined4 *)(param_1 + 0x1060) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1064) = uVar1;
    *(undefined4 *)(param_1 + 0x1068) = uVar2;
    *(undefined4 *)(param_1 + 0x106c) = uVar3;
    *(undefined4 *)(param_1 + 0x1070) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1074) = uVar1;
    *(undefined4 *)(param_1 + 0x1078) = uVar2;
    *(undefined4 *)(param_1 + 0x107c) = uVar3;
    *(undefined4 *)(param_1 + 0x1080) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1084) = uVar1;
    *(undefined4 *)(param_1 + 0x1088) = uVar2;
    *(undefined4 *)(param_1 + 0x108c) = uVar3;
    *(undefined4 *)(param_1 + 0x1090) = 0x3f800000;
    FUN_140249f70(param_1);
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))(param_1 + 0x10);
    DAT_140850628 = param_1;
  }
  return;
}



/* 140253ef0  FUN_140253ef0  size=322 */

/* [analysis] engine; 322 bytes, 52 instrs, 1 branches; callers: 4, callees: 2 */

void FUN_140253ef0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    *(undefined8 **)(param_1 + 0x54e8) = param_2;
    *(undefined1 *)(param_1 + 0x54f0) = 0;
    *(undefined8 *)(param_1 + 0x54a8) = *param_2;
    local_20 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_1 + 0x54b0) = local_20;
    local_28 = *(undefined8 *)(param_1 + 0x54a8);
    *(undefined8 *)(param_1 + 0x5498) = local_28;
    *(undefined4 *)(param_1 + 0x54a0) = local_20;
    *(undefined1 *)(param_1 + 0x5490) = 0;
    puVar4 = (undefined8 *)FUN_1404433a0(local_18,&local_28);
    *(undefined8 *)(param_1 + 0x54b4) = *puVar4;
    *(undefined4 *)(param_1 + 0x54bc) = *(undefined4 *)(puVar4 + 1);
    uVar1 = *(undefined4 *)(param_1 + 0x54a8);
    uVar2 = *(undefined4 *)(param_1 + 0x54ac);
    uVar3 = *(undefined4 *)(param_1 + 0x54b0);
    *(undefined4 *)(param_1 + 0x1054) = uVar1;
    *(undefined4 *)(param_1 + 0x1058) = uVar2;
    *(undefined4 *)(param_1 + 0x105c) = uVar3;
    *(undefined4 *)(param_1 + 0x1060) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1064) = uVar1;
    *(undefined4 *)(param_1 + 0x1068) = uVar2;
    *(undefined4 *)(param_1 + 0x106c) = uVar3;
    *(undefined4 *)(param_1 + 0x1070) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1074) = uVar1;
    *(undefined4 *)(param_1 + 0x1078) = uVar2;
    *(undefined4 *)(param_1 + 0x107c) = uVar3;
    *(undefined4 *)(param_1 + 0x1080) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1084) = uVar1;
    *(undefined4 *)(param_1 + 0x1088) = uVar2;
    *(undefined4 *)(param_1 + 0x108c) = uVar3;
    *(undefined4 *)(param_1 + 0x1090) = 0x3f800000;
    FUN_140249f70(param_1);
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))(param_1 + 0x10);
    DAT_140850628 = param_1;
  }
  return;
}



/* 140254040  FUN_140254040  size=243 */

/* [analysis] engine; 243 bytes, 52 instrs, 4 branches; api: FUN_14014aa00; callers: 3, callees: 3
    */

void FUN_140254040(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  seArguments<int,int,seNIL>_vftable *local_28;
  undefined8 local_20;
  
  if (*(longlong *)(param_1 + 0xb98) != param_2) {
    *(longlong *)(param_1 + 0xb98) = param_2;
    *(undefined4 *)(param_1 + 0xe30) = 0x3f800000;
    if (*(longlong *)(param_1 + 0x3bf0) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x3bf0),8);
    }
    puVar1 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(int,int)___ptr64>
                        */
    *puVar1 = &seContainer<seTexturePickerDialog,void_(__cdecl_seTexturePickerDialog::*)(int,int)___ptr64>
               ::vftable;
    puVar1[1] = param_1;
    puVar1[2] = FUN_1402491b0;
    *(undefined8 **)(param_1 + 0x3bf0) = puVar1;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,int,seNIL> */
    local_28 = &seArguments<int,int,seNIL>::vftable;
    local_20 = 0;
    (**(code **)*puVar1)(puVar1,&local_28);
    seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
              (param_1 + 0xba0,*(int *)(*(longlong *)(param_1 + 0xb98) + 0x240));
    if (*(longlong *)(param_1 + 0x3c08) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x3c08),8);
    }
    *(undefined8 *)(param_1 + 0x3c08) = 0;
    if (*(longlong *)(param_1 + 0x3c10) != 0) {
      thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x3c10),8);
    }
    *(undefined8 *)(param_1 + 0x3c10) = 0;
  }
  return;
}



/* 140254140  FUN_140254140  size=340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 340 bytes, 88 instrs, 7 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_140254140(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  undefined1 auStackY_98 [32];
  longlong local_60 [4];
  undefined8 ****local_40 [2];
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_1 + lVar3) != '\0');
  FUN_14001ae90(local_60,param_1);
  FUN_1402549e0(local_40,local_60);
  if (0xf < (ulonglong)local_60[3]) {
    if (0xfff < local_60[3] + 1U) {
      if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) goto LAB_140254280;
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = 0x27ff;
  if (local_30 < 0x27ff) {
    iVar1 = (int)local_30;
  }
  ppppuVar2 = local_40;
  if (7 < local_28) {
    ppppuVar2 = local_40[0];
  }
  FUN_1405f3b80(param_2,ppppuVar2);
  *(undefined2 *)((longlong)iVar1 * 2 + param_2) = 0;
  if (7 < local_28) {
    ppppuVar2 = local_40[0];
    if (0xfff < local_28 * 2 + 2) {
      ppppuVar2 = (undefined8 ****)local_40[0][-1];
      if (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)ppppuVar2))) {
LAB_140254280:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar2);
  }
  return;
}



/* 1402542a0  FUN_1402542a0  size=1836 */

/* [analysis] engine; 1836 bytes, 480 instrs, 76 branches; api: FUN_14014aa00; callers: 233,
   callees: 5 */

longlong * FUN_1402542a0(longlong *param_1,ushort *param_2)

{
  ushort *puVar1;
  ulonglong uVar2;
  ushort uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  byte bVar12;
  bool bVar13;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  puVar1 = param_2 + 8;
  FUN_14001cc50(0,*(undefined8 *)puVar1);
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(ushort **)param_2;
  }
  puVar1 = param_2 + *(longlong *)puVar1;
  bVar13 = param_2 < puVar1;
  do {
    while( true ) {
      while( true ) {
        if (!bVar13) {
          return param_1;
        }
        uVar3 = *param_2;
        param_2 = param_2 + 1;
        if (uVar3 == 0) {
          return param_1;
        }
        bVar12 = (byte)uVar3;
        if (0x7f < uVar3) break;
        uVar10 = param_1[2];
        uVar4 = param_1[3];
        if (uVar10 < uVar4) {
          param_1[2] = uVar10 + 1;
          plVar7 = param_1;
          if (0xf < uVar4) {
            plVar7 = (longlong *)*param_1;
          }
          *(byte *)((longlong)plVar7 + uVar10) = bVar12;
          *(undefined1 *)((longlong)plVar7 + uVar10 + 1) = 0;
          bVar13 = param_2 < puVar1;
        }
        else {
          if (uVar10 == 0x7fffffffffffffff) goto LAB_1402549af;
          uVar9 = uVar10 + 1 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
              uVar9 = 0x7fffffffffffffff;
            }
            else {
              uVar2 = uVar4 + (uVar4 >> 1);
              if (uVar9 < uVar2) {
                uVar9 = uVar2;
              }
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          lVar5 = FUN_14001ae20(uVar9 + 1);
          param_1[2] = uVar10 + 1;
          param_1[3] = uVar9;
          if (uVar4 < 0x10) {
            FUN_1405f3b80(lVar5,param_1);
            *(byte *)(uVar10 + lVar5) = bVar12;
            *(undefined1 *)(uVar10 + 1 + lVar5) = 0;
            *param_1 = lVar5;
            bVar13 = param_2 < puVar1;
          }
          else {
            lVar6 = *param_1;
            FUN_1405f3b80(lVar5,lVar6);
            *(byte *)(uVar10 + lVar5) = bVar12;
            *(undefined1 *)(uVar10 + 1 + lVar5) = 0;
            lVar11 = lVar6;
            if ((0xfff < uVar4 + 1) &&
               (lVar11 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar11) - 8U))
            goto LAB_1402549b5;
            thunk_FUN_14014aa00(lVar11);
            *param_1 = lVar5;
            bVar13 = param_2 < puVar1;
          }
        }
      }
      uVar10 = param_1[2];
      uVar4 = param_1[3];
      if (uVar3 < 0x800) break;
      bVar8 = (byte)(uVar3 >> 0xc) | 0xe0;
      if (uVar10 < uVar4) {
        param_1[2] = uVar10 + 1;
        plVar7 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          plVar7 = (longlong *)*param_1;
        }
        *(byte *)((longlong)plVar7 + uVar10) = bVar8;
        *(undefined1 *)((longlong)plVar7 + uVar10 + 1) = 0;
      }
      else {
        lVar5 = param_1[2];
        if (lVar5 == 0x7fffffffffffffff) goto LAB_1402549af;
        uVar10 = lVar5 + 1U | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
            uVar10 = 0x7fffffffffffffff;
          }
          else {
            uVar9 = (uVar4 >> 1) + uVar4;
            if (uVar10 < uVar9) {
              uVar10 = uVar9;
            }
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        lVar6 = FUN_14001ae20(uVar10 + 1);
        param_1[2] = lVar5 + 1U;
        param_1[3] = uVar10;
        if (uVar4 < 0x10) {
          FUN_1405f3b80(lVar6,param_1);
          *(byte *)(lVar6 + lVar5) = bVar8;
          *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
        }
        else {
          lVar11 = *param_1;
          FUN_1405f3b80(lVar6,lVar11);
          *(byte *)(lVar6 + lVar5) = bVar8;
          *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
          lVar5 = lVar11;
          if ((0xfff < uVar4 + 1) &&
             (lVar5 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar5) - 8U)) goto LAB_1402549b5;
          thunk_FUN_14014aa00(lVar5);
        }
        *param_1 = lVar6;
      }
      bVar8 = (byte)(uVar3 >> 6) & 0x3f | 0x80;
      uVar10 = param_1[2];
      uVar4 = param_1[3];
      if (uVar10 < uVar4) {
        param_1[2] = uVar10 + 1;
        plVar7 = param_1;
        if (0xf < uVar4) {
          plVar7 = (longlong *)*param_1;
        }
        *(byte *)((longlong)plVar7 + uVar10) = bVar8;
        *(undefined1 *)((longlong)plVar7 + uVar10 + 1) = 0;
      }
      else {
        lVar5 = param_1[2];
        if (lVar5 == 0x7fffffffffffffff) goto LAB_1402549af;
        uVar10 = lVar5 + 1U | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
            uVar10 = 0x7fffffffffffffff;
          }
          else {
            uVar9 = uVar4 + (uVar4 >> 1);
            if (uVar10 < uVar9) {
              uVar10 = uVar9;
            }
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        lVar6 = FUN_14001ae20(uVar10 + 1);
        param_1[2] = lVar5 + 1U;
        param_1[3] = uVar10;
        if (uVar4 < 0x10) {
          FUN_1405f3b80(lVar6,param_1);
          *(byte *)(lVar6 + lVar5) = bVar8;
          *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
        }
        else {
          lVar11 = *param_1;
          FUN_1405f3b80(lVar6,lVar11);
          *(byte *)(lVar6 + lVar5) = bVar8;
          *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
          lVar5 = lVar11;
          if ((0xfff < uVar4 + 1) &&
             (lVar5 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar5) - 8U)) goto LAB_1402549b5;
          thunk_FUN_14014aa00(lVar5);
        }
        *param_1 = lVar6;
      }
      bVar12 = bVar12 & 0x3f | 0x80;
      uVar10 = param_1[2];
      uVar4 = param_1[3];
      if (uVar10 < uVar4) {
LAB_1402548a7:
        param_1[2] = uVar10 + 1;
        plVar7 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          plVar7 = (longlong *)*param_1;
        }
        *(byte *)((longlong)plVar7 + uVar10) = bVar12;
        *(undefined1 *)((longlong)plVar7 + uVar10 + 1) = 0;
        bVar13 = param_2 < puVar1;
      }
      else {
        lVar5 = param_1[2];
        if (lVar5 == 0x7fffffffffffffff) {
LAB_1402549af:
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        uVar10 = lVar5 + 1U | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
            uVar10 = 0x7fffffffffffffff;
          }
          else {
            uVar9 = uVar4 + (uVar4 >> 1);
            if (uVar10 < uVar9) {
              uVar10 = uVar9;
            }
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
        }
        lVar6 = FUN_14001ae20(uVar10 + 1);
        param_1[2] = lVar5 + 1U;
        param_1[3] = uVar10;
        if (uVar4 < 0x10) {
          FUN_1405f3b80(lVar6,param_1);
          *(byte *)(lVar6 + lVar5) = bVar12;
          *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
          *param_1 = lVar6;
          bVar13 = param_2 < puVar1;
        }
        else {
          lVar11 = *param_1;
          FUN_1405f3b80(lVar6,lVar11);
          *(byte *)(lVar6 + lVar5) = bVar12;
          *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
LAB_14025461c:
          lVar5 = lVar11;
          if ((0xfff < uVar4 + 1) &&
             (lVar5 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar5) - 8U)) {
LAB_1402549b5:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(lVar5);
          *param_1 = lVar6;
          bVar13 = param_2 < puVar1;
        }
      }
    }
    bVar8 = (byte)(uVar3 >> 6) | 0xc0;
    if (uVar10 < uVar4) {
      param_1[2] = uVar10 + 1;
      plVar7 = param_1;
      if (0xf < uVar4) {
        plVar7 = (longlong *)*param_1;
      }
      *(byte *)((longlong)plVar7 + uVar10) = bVar8;
      *(undefined1 *)((longlong)plVar7 + uVar10 + 1) = 0;
    }
    else {
      lVar5 = param_1[2];
      if (lVar5 == 0x7fffffffffffffff) goto LAB_1402549af;
      uVar10 = lVar5 + 1U | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
          uVar10 = 0x7fffffffffffffff;
        }
        else {
          uVar9 = uVar4 + (uVar4 >> 1);
          if (uVar10 < uVar9) {
            uVar10 = uVar9;
          }
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      lVar6 = FUN_14001ae20(uVar10 + 1);
      param_1[2] = lVar5 + 1U;
      param_1[3] = uVar10;
      if (uVar4 < 0x10) {
        FUN_1405f3b80(lVar6,param_1);
        *(byte *)(lVar6 + lVar5) = bVar8;
        *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
      }
      else {
        lVar11 = *param_1;
        FUN_1405f3b80(lVar6,lVar11);
        *(byte *)(lVar6 + lVar5) = bVar8;
        *(undefined1 *)(lVar6 + 1 + lVar5) = 0;
        lVar5 = lVar11;
        if ((0xfff < uVar4 + 1) &&
           (lVar5 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar5) - 8U)) goto LAB_1402549b5;
        thunk_FUN_14014aa00(lVar5);
      }
      *param_1 = lVar6;
    }
    bVar12 = bVar12 & 0x3f | 0x80;
    uVar10 = param_1[2];
    uVar4 = param_1[3];
    if (uVar10 < uVar4) goto LAB_1402548a7;
    if (uVar10 == 0x7fffffffffffffff) goto LAB_1402549af;
    uVar9 = uVar10 + 1 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
        uVar9 = 0x7fffffffffffffff;
      }
      else {
        uVar2 = (uVar4 >> 1) + uVar4;
        if (uVar9 < uVar2) {
          uVar9 = uVar2;
        }
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    lVar6 = FUN_14001ae20(uVar9 + 1);
    param_1[2] = uVar10 + 1;
    param_1[3] = uVar9;
    if (0xf < uVar4) {
      lVar11 = *param_1;
      FUN_1405f3b80(lVar6,lVar11);
      *(byte *)(lVar6 + uVar10) = bVar12;
      *(undefined1 *)(lVar6 + 1 + uVar10) = 0;
      goto LAB_14025461c;
    }
    FUN_1405f3b80(lVar6,param_1);
    *(byte *)(lVar6 + uVar10) = bVar12;
    *(undefined1 *)(lVar6 + 1 + uVar10) = 0;
    *param_1 = lVar6;
    bVar13 = param_2 < puVar1;
  } while( true );
}



/* 1402549e0  FUN_1402549e0  size=896 */

/* [analysis] engine; 896 bytes, 242 instrs, 39 branches; callers: 129, callees: 7 */

longlong * FUN_1402549e0(longlong *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  uint uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  byte *pbVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  pbVar12 = param_2 + 0x10;
  FUN_140022c20(0,*(undefined8 *)pbVar12,param_3,param_4,1);
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(byte **)param_2;
  }
  pbVar12 = param_2 + *(longlong *)pbVar12;
  if (param_2 < pbVar12) {
    while( true ) {
      bVar2 = *param_2;
      uVar9 = (uint)bVar2;
      pbVar10 = param_2 + 1;
      if (bVar2 == 0) break;
      if ((char)bVar2 < '\0') {
        uVar5 = (uint)bVar2;
        if ((bVar2 & 0xe0) == 0xc0) {
          if (pbVar10 == pbVar12) {
            uVar14 = param_1[2];
            uVar13 = param_1[3];
            if (uVar14 < uVar13) {
LAB_140254c5d:
              param_1[2] = uVar14 + 1;
              plVar7 = param_1;
              if (7 < uVar13) {
                plVar7 = (longlong *)*param_1;
              }
              *(undefined4 *)((longlong)plVar7 + uVar14 * 2) = 0x3f;
              return param_1;
            }
LAB_140254b6a:
            uVar11 = 0x7ffffffffffffffe;
            if (uVar14 == 0x7ffffffffffffffe) {
LAB_140254d56:
                    /* WARNING: Subroutine does not return */
              FUN_14001ac60();
            }
            uVar8 = uVar14 + 1 | 7;
            if (uVar8 < 0x7fffffffffffffff) {
              if (0x7ffffffffffffffe - (uVar13 >> 1) < uVar13) {
                uVar8 = 0x7fffffffffffffff;
              }
              else {
                uVar1 = uVar13 + (uVar13 >> 1);
                uVar11 = uVar8;
                if (uVar8 < uVar1) {
                  uVar11 = uVar1;
                }
                uVar8 = uVar11 + 1;
                if (0x7fffffffffffffff < uVar8) {
LAB_140254d5c:
                    /* WARNING: Subroutine does not return */
                  FUN_14001ae00();
                }
              }
            }
            else {
              uVar8 = 0x7fffffffffffffff;
            }
            lVar6 = FUN_14001ae20(uVar8 * 2);
            param_1[2] = uVar14 + 1;
            param_1[3] = uVar11;
            lVar4 = uVar14 * 2;
            if (uVar13 < 8) {
              FUN_1405f3b80(lVar6,param_1,lVar4);
              *(undefined4 *)(lVar4 + lVar6) = 0x3f;
              *param_1 = lVar6;
              return param_1;
            }
            lVar3 = *param_1;
            FUN_1405f3b80(lVar6,lVar3,lVar4);
            *(undefined4 *)(lVar4 + lVar6) = 0x3f;
            FUN_14001b830(param_1,lVar3,uVar13);
            *param_1 = lVar6;
            return param_1;
          }
          bVar2 = *pbVar10;
          pbVar10 = param_2 + 2;
          uVar9 = (uVar5 & 0x1f) << 6;
          uVar5 = bVar2 & 0x3f;
LAB_140254b36:
          uVar9 = uVar9 | uVar5;
          goto LAB_140254b38;
        }
        if ((bVar2 & 0xf0) != 0xe0) {
          if ((bVar2 & 0xf8) == 0xf0) {
            if (pbVar12 + -2 <= pbVar10) {
              uVar14 = param_1[2];
              uVar13 = param_1[3];
              if (uVar14 < uVar13) goto LAB_140254c5d;
              uVar11 = 0x7ffffffffffffffe;
              if (uVar14 == 0x7ffffffffffffffe) goto LAB_140254d56;
              uVar8 = uVar14 + 1 | 7;
              if ((0x7ffffffffffffffe < uVar8) || (0x7ffffffffffffffe - (uVar13 >> 1) < uVar13)) {
                uVar8 = 0x7fffffffffffffff;
LAB_140254ce6:
                lVar6 = FUN_14001ae20(uVar8 * 2);
                param_1[2] = uVar14 + 1;
                param_1[3] = uVar11;
                lVar4 = uVar14 * 2;
                if (uVar13 < 8) {
                  FUN_1405f3b80(lVar6,param_1,lVar4);
                  *(undefined4 *)(lVar6 + lVar4) = 0x3f;
                }
                else {
                  lVar3 = *param_1;
                  FUN_1405f3b80(lVar6,lVar3,lVar4);
                  *(undefined4 *)(lVar6 + lVar4) = 0x3f;
                  FUN_14001b830(param_1,lVar3,uVar13);
                }
                *param_1 = lVar6;
                return param_1;
              }
              uVar1 = uVar13 + (uVar13 >> 1);
              uVar11 = uVar8;
              if (uVar8 < uVar1) {
                uVar11 = uVar1;
              }
              uVar8 = uVar11 + 1;
              if (uVar8 < 0x8000000000000000) goto LAB_140254ce6;
              goto LAB_140254d5c;
            }
            bVar2 = *pbVar10;
            pbVar10 = param_2 + 4;
            uVar9 = ((bVar2 & 0x3f) << 6 | param_2[2] & 0x3f) << 6 | param_2[3] & 0x3f;
            uVar5 = (uVar5 & 7) << 0x12;
            goto LAB_140254b36;
          }
          goto LAB_140254b38;
        }
        if (pbVar12 + -1 <= pbVar10) {
          uVar14 = param_1[2];
          uVar13 = param_1[3];
          if (uVar14 < uVar13) goto LAB_140254c5d;
          goto LAB_140254b6a;
        }
        bVar2 = *pbVar10;
        pbVar10 = param_2 + 3;
        uVar9 = (bVar2 & 0x3f) << 6 | param_2[2] & 0x3f | (uVar5 & 0xf) << 0xc;
        if (uVar9 != 0xfeff) goto LAB_140254b38;
        if (param_1[2] != 0) goto LAB_140254b43;
      }
      else {
LAB_140254b38:
        if (0xffff < uVar9) {
          uVar9 = 0x3f;
        }
LAB_140254b43:
        FUN_140024eb0(param_1,uVar9);
      }
      param_2 = pbVar10;
      if (pbVar12 <= pbVar10) {
        return param_1;
      }
    }
  }
  return param_1;
}



/* 140254d70  FUN_140254d70  size=139 */

/* [analysis] engine; 139 bytes, 43 instrs, 8 branches; callers: 4, callees: 0 */

ulonglong FUN_140254d70(int param_1)

{
  ulonglong uVar1;
  short sVar2;
  
  sVar2 = (short)param_1;
  uVar1 = (ulonglong)(param_1 - 0x30U);
  if ((((((ushort)(param_1 - 0x30U) < 10) ||
        (uVar1 = (ulonglong)(param_1 - 0x41U), (ushort)(param_1 - 0x41U) < 0x1a)) ||
       (uVar1 = (ulonglong)(param_1 - 0x61U), (ushort)(param_1 - 0x61U) < 0x1a)) ||
      ((uVar1 = (ulonglong)(ushort)(sVar2 - 0xc0U), (ushort)(sVar2 - 0xc0U) < 0xe9 ||
       (uVar1 = (ulonglong)(ushort)(sVar2 - 0x1b1U), (ushort)(sVar2 - 0x1b1U) < 0xd)))) ||
     ((uVar1 = (ulonglong)(ushort)(sVar2 - 0x1c4U), (ushort)(sVar2 - 0x1c4U) < 0x19 ||
      ((uVar1 = (ulonglong)(ushort)(sVar2 - 0x1deU), (ushort)(sVar2 - 0x1deU) < 0x12 ||
       (uVar1 = (ulonglong)(ushort)(sVar2 - 0x1f8U), (ushort)(sVar2 - 0x1f8U) < 0x42)))))) {
    return CONCAT71((int7)(uVar1 >> 8),1);
  }
  return (ulonglong)((ushort)(sVar2 - 0x400U) < 0x100);
}



/* 140254e10  FUN_140254e10  size=90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 90 bytes, 20 instrs, 0 branches; callers: 0, callees: 2 */

bool FUN_140254e10(undefined2 param_1)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  local_18 = 0xff01;
  local_38 = 0x2e002c;
  uStack_34 = 0x3a003b;
  uStack_30 = 0x3f0021;
  uStack_2c = 0x2d2012;
  local_28 = 0x20142013;
  uStack_24 = 0xff0c3002;
  uStack_20 = 0xff1a3001;
  uStack_1c = 0xff1fff1b;
  lVar1 = FUN_14012b5e0(&local_38,param_1);
  return lVar1 != 0;
}



/* 140255050  FUN_140255050  size=404 */

/* [analysis] engine; 404 bytes, 108 instrs, 20 branches; callers: 13, callees: 1 */

undefined8 * FUN_140255050(undefined8 *param_1)

{
  ushort uVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  FUN_14001a040();
  if (param_1[2] != 0) {
    lVar4 = 0;
    do {
      puVar2 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      uVar1 = *(ushort *)(lVar4 + (longlong)puVar2);
      if ((uVar1 < 0x41) || (0x5a < uVar1)) {
        if ((ushort)(uVar1 - 0xc0) < 0x20) {
          uVar1 = uVar1 + 0x20;
        }
        else if ((ushort)(uVar1 - 0x410) < 0x20) {
          uVar1 = uVar1 + 0x20;
        }
        else if ((ushort)(uVar1 - 0x400) < 0x10) {
          uVar1 = uVar1 + 0x50;
        }
        else if (((uVar1 & 1) == 0) &&
                (((((ushort)(uVar1 - 0x100) < 0xa9 || ((ushort)(uVar1 - 0x1b1) < 0xd)) ||
                  ((ushort)(uVar1 - 0x1c4) < 0x19)) ||
                 ((((ushort)(uVar1 - 0x1de) < 0x12 || ((ushort)(uVar1 - 0x1f8) < 0x42)) ||
                  ((ushort)(uVar1 - 0x460) < 0xa0)))))) {
          uVar1 = uVar1 + 1;
        }
      }
      else {
        uVar1 = uVar1 + 0x20;
      }
      puVar2 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      *(ushort *)(lVar4 + (longlong)puVar2) = uVar1;
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 2;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)param_1[2]);
  }
  return param_1;
}



/* 1402551f0  FUN_1402551f0  size=213 */

/* [analysis] engine; 213 bytes, 62 instrs, 10 branches; callers: 59, callees: 0 */

uint FUN_1402551f0(ushort param_1)

{
  uint uVar1;
  
  if ((((ushort)(param_1 - 0x61) < 0x1a) || ((ushort)(param_1 - 0xe0) < 0x20)) ||
     ((ushort)(param_1 - 0x430) < 0x20)) {
    uVar1 = param_1 - 0x20;
  }
  else {
    if ((ushort)(param_1 - 0x450) < 0x10) {
      return param_1 - 0x50;
    }
    uVar1 = (uint)param_1;
    if ((param_1 & 1) != 0) {
      if ((((ushort)(param_1 - 0x100) < 0xa9) || ((ushort)(param_1 - 0x1b1) < 0xd)) ||
         (((ushort)(param_1 - 0x1c4) < 0x19 ||
          (((ushort)(param_1 - 0x1de) < 0x12 || ((ushort)(param_1 - 0x1f8) < 0x42)))))) {
        return param_1 - 1;
      }
      if ((ushort)(param_1 - 0x460) < 0xa0) {
        param_1 = param_1 - 1;
      }
      return (uint)param_1;
    }
  }
  return uVar1;
}



/* 1402552d0  FUN_1402552d0  size=334 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 334 bytes, 85 instrs, 7 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

void FUN_1402552d0(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  undefined1 auStackY_98 [32];
  longlong local_60 [4];
  undefined8 ****local_40 [2];
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(param_1 + lVar3 * 2) != 0);
  FUN_14001f2d0(local_60,param_1);
  FUN_1402542a0(local_40,local_60);
  if (7 < (ulonglong)local_60[3]) {
    if (0xfff < local_60[3] * 2 + 2U) {
      if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) goto LAB_140255406;
    }
    thunk_FUN_14014aa00();
  }
  uVar1 = local_30;
  if (param_3 - 1U <= local_30) {
    uVar1 = param_3 - 1U;
  }
  ppppuVar2 = local_40;
  if (0xf < local_28) {
    ppppuVar2 = local_40[0];
  }
  FUN_1405f3b80(param_2,ppppuVar2);
  *(undefined1 *)((int)uVar1 + param_2) = 0;
  if (0xf < local_28) {
    ppppuVar2 = local_40[0];
    if (0xfff < local_28 + 1) {
      ppppuVar2 = (undefined8 ****)local_40[0][-1];
      if (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)ppppuVar2))) {
LAB_140255406:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar2);
  }
  return;
}



/* 140255430  FUN_140255430  size=101 */

/* [analysis] engine; 101 bytes, 30 instrs, 4 branches; callers: 2, callees: 2 */

longlong * FUN_140255430(longlong *param_1)

{
  undefined2 uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  
  iVar2 = 0;
  FUN_14001a040();
  if (param_1[2] != 0) {
    lVar3 = 0;
    do {
      if ((ulonglong)param_1[3] < 8) {
        uVar1 = FUN_1402551f0(*(undefined2 *)(lVar3 + (longlong)param_1));
        plVar4 = param_1;
      }
      else {
        plVar4 = (longlong *)*param_1;
        uVar1 = FUN_1402551f0(*(undefined2 *)((longlong)plVar4 + lVar3));
      }
      *(undefined2 *)(lVar3 + (longlong)plVar4) = uVar1;
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 2;
    } while ((ulonglong)(longlong)iVar2 < (ulonglong)param_1[2]);
  }
  return param_1;
}



/* 1402554a0  FUN_1402554a0  size=114 */

/* [analysis] engine; 114 bytes, 36 instrs, 4 branches; callers: 0, callees: 1 */

undefined8 * FUN_1402554a0(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  
  iVar3 = 0;
  FUN_14001a730();
  if (param_1[2] != 0) {
    lVar4 = 0;
    do {
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      cVar1 = *(char *)(lVar4 + (longlong)puVar2);
      cVar5 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar5 = cVar1;
      }
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      *(char *)(lVar4 + (longlong)puVar2) = cVar5;
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 1;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)param_1[2]);
  }
  return param_1;
}



/* 140255520  FUN_140255520  size=23 */

/* [analysis] engine; 23 bytes, 8 instrs, 0 branches; callers: 16, callees: 1 */

undefined8 FUN_140255520(undefined8 param_1)

{
  FUN_1402549e0();
  return param_1;
}



/* 140255540  FUN_140255540  size=114 */

/* [analysis] engine; 114 bytes, 36 instrs, 4 branches; callers: 0, callees: 1 */

undefined8 * FUN_140255540(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  
  iVar3 = 0;
  FUN_14001a730();
  if (param_1[2] != 0) {
    lVar4 = 0;
    do {
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      cVar1 = *(char *)(lVar4 + (longlong)puVar2);
      cVar5 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar5 = cVar1;
      }
      puVar2 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar2 = (undefined8 *)*param_1;
      }
      *(char *)(lVar4 + (longlong)puVar2) = cVar5;
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 1;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)param_1[2]);
  }
  return param_1;
}



/* 1402555c0  FUN_1402555c0  size=23 */

/* [analysis] engine; 23 bytes, 8 instrs, 0 branches; callers: 9, callees: 1 */

undefined8 FUN_1402555c0(undefined8 param_1)

{
  FUN_1402542a0();
  return param_1;
}



/* 1402555e0  FUN_1402555e0  size=897 */

/* [analysis] engine; 897 bytes, 205 instrs, 19 branches; callers: 1, callees: 3 */

float FUN_1402555e0(undefined8 param_1,int param_2,float param_3,float param_4,float param_5,
                   float param_6)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  
  lVar4 = DAT_140d8acb0;
  if ((param_2 < 0) ||
     ((ulonglong)((DAT_140d8acb8 - DAT_140d8acb0) / 0x88) <= (ulonglong)(longlong)param_2)) {
    fVar10 = -1e+38;
  }
  else {
    uVar15 = 0;
    if (0.0 < param_5) {
      lVar6 = (longlong)param_2 * 0x88;
      uVar9 = FUN_1405eb800(param_6);
      fVar10 = (float)FUN_14003adc0(lVar4 + 0x38 + lVar6,uVar9);
      iVar2 = *(int *)(lVar4 + 0x3c + lVar6);
      lVar1 = lVar4 + lVar6;
      iVar7 = 0;
      param_3 = param_3 - fVar10;
      if (iVar2 == 0) {
        fVar16 = 0.0;
      }
      else {
        iVar8 = 0;
        if (iVar2 + -1 < 0) {
          iVar8 = iVar2 + -1;
        }
        fVar16 = *(float *)(*(longlong *)(lVar1 + 0x48) + 4 + (longlong)iVar8 * 0x14);
      }
      lVar3 = *(longlong *)(lVar1 + 0x48);
      iVar8 = 0;
      if (0 < (int)((*(longlong *)(lVar1 + 0x50) - lVar3) / 0x14)) {
        do {
          if (iVar2 == 0) {
            fVar11 = 0.0;
          }
          else {
            iVar5 = iVar8;
            if (iVar2 + -1 < iVar8) {
              iVar5 = iVar2 + -1;
            }
            fVar11 = *(float *)(lVar3 + 4 + (longlong)iVar5 * 0x14);
          }
          if (fVar11 < fVar16) {
            if (iVar2 == 0) {
              fVar16 = 0.0;
            }
            else {
              iVar5 = iVar8;
              if (iVar2 + -1 < iVar8) {
                iVar5 = iVar2 + -1;
              }
              fVar16 = *(float *)(lVar3 + 4 + (longlong)iVar5 * 0x14);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)((*(longlong *)(lVar4 + 0x50 + lVar6) - lVar3) / 0x14));
      }
      fVar16 = fVar16 + param_3;
      fVar12 = (float)FUN_1405eb800(param_5);
      fVar13 = (float)FUN_14003adc0(lVar4 + 0x38 + lVar6,fVar12);
      fVar11 = *(float *)(lVar4 + 0x34 + lVar6);
      fVar13 = fVar13 + param_3;
      if (param_6 <= fVar11) {
        iVar2 = *(int *)(lVar4 + 0x3c + lVar6);
        if (iVar2 != 0) {
          iVar8 = (int)((*(longlong *)(lVar4 + 0x50 + lVar6) - lVar3) / 0x14);
          iVar5 = iVar8 + -1;
          if (-1 < iVar5) {
            if (iVar2 + -1 < iVar5) {
              iVar8 = iVar2;
            }
            iVar7 = iVar8 + -1;
          }
          uVar15 = *(undefined4 *)(*(longlong *)(lVar4 + 0x48 + lVar6) + (longlong)iVar7 * 0x14);
        }
        fVar11 = (float)FUN_1405eca10(0x41200000,uVar15);
        if (fVar11 <= param_6 / 10.0) {
          fVar11 = param_6 / 10.0;
        }
      }
      if (fVar11 < param_5) {
        fVar11 = (float)FUN_1405eb800();
        fVar14 = (float)FUN_1405eb800(param_6);
        fVar10 = (1.0 - param_4 / (param_3 + fVar10)) / (fVar11 - fVar14);
        fVar13 = fVar13 * ((1.0 - fVar10 * fVar11) + fVar10 * fVar12);
      }
      if (fVar16 < 20.0) {
        fVar13 = ((fVar13 - fVar16) / (param_4 - fVar16)) * (param_4 - 20.0) + 20.0;
      }
      fVar10 = 20.0;
      if (20.0 <= fVar13) {
        fVar10 = fVar13;
      }
    }
    else {
      fVar10 = 0.0;
    }
  }
  return fVar10;
}



/* 1402559c0  FUN_1402559c0  size=1969 */

/* [analysis] engine; 1969 bytes, 468 instrs, 82 branches; callers: 1, callees: 3 */

undefined4 FUN_1402559c0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  code *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar3 = (DAT_140d8acb8 - DAT_140d8acb0) / 0x88;
  if (lVar3 == 0) {
    return 0xffffffff;
  }
  iVar7 = (int)lVar3;
  if ((*(int *)(param_2 + 0x3c) == 0) ||
     (((*(float *)(param_2 + 0x1828) <= 1000.0 && ((*(byte *)(param_2 + 0x15f8) & 2) == 0)) &&
      (*(int *)(param_2 + 0x3c) < 5)))) {
    fVar14 = *(float *)(param_2 + 0x1828);
    plVar9 = &DAT_140d8ace0;
    pcVar10 = FUN_140257ff0;
    DAT_140d8ad28 = &DAT_140d8ace0;
    DAT_140d8ad20 = FUN_140257ff0;
    iVar7 = iVar7 + -1;
    iVar6 = 0;
    lVar3 = DAT_140d8acb0;
    do {
      iVar2 = (iVar7 + iVar6) / 2;
      uVar5 = (ulonglong)iVar2;
      if (pcVar10 == FUN_140257fc0) {
        fVar15 = *(float *)((longlong)*(int *)(*plVar9 + uVar5 * 4) * 0x88 + 0x2c + lVar3);
      }
      else {
        fVar15 = (float)(*pcVar10)(iVar2,plVar9,&DAT_140d8acb0);
        plVar9 = DAT_140d8ad28;
        lVar3 = DAT_140d8acb0;
        pcVar10 = DAT_140d8ad20;
      }
      if (fVar15 == fVar14) {
        lVar8 = uVar5 * 4;
        goto LAB_140255ee8;
      }
      if (pcVar10 == FUN_140257fc0) {
        fVar15 = *(float *)((longlong)*(int *)(*plVar9 + uVar5 * 4) * 0x88 + 0x2c + lVar3);
      }
      else {
        fVar15 = (float)(*pcVar10)(iVar2,plVar9,&DAT_140d8acb0);
        plVar9 = DAT_140d8ad28;
        lVar3 = DAT_140d8acb0;
        pcVar10 = DAT_140d8ad20;
      }
      if (fVar15 <= fVar14) {
        iVar6 = iVar2;
      }
      else {
        iVar7 = iVar2;
      }
    } while (1 < iVar7 - iVar6);
    if (pcVar10 == FUN_140257fc0) {
      fVar15 = *(float *)((longlong)*(int *)(*plVar9 + (longlong)iVar7 * 4) * 0x88 + 0x2c + lVar3);
      pcVar10 = FUN_140257fc0;
    }
    else {
      fVar15 = (float)(*pcVar10)(iVar7,plVar9,&DAT_140d8acb0);
      plVar9 = DAT_140d8ad28;
      lVar3 = DAT_140d8acb0;
      pcVar10 = DAT_140d8ad20;
    }
    if (fVar15 == fVar14) {
      uVar12 = *(undefined4 *)(*plVar9 + (longlong)iVar7 * 4);
    }
    else {
      if (pcVar10 == FUN_140257fc0) {
        fVar15 = *(float *)((longlong)*(int *)(*plVar9 + (longlong)iVar6 * 4) * 0x88 + 0x2c + lVar3)
        ;
        pcVar10 = FUN_140257fc0;
      }
      else {
        fVar15 = (float)(*pcVar10)(iVar6,plVar9,&DAT_140d8acb0);
        plVar9 = DAT_140d8ad28;
        lVar3 = DAT_140d8acb0;
        pcVar10 = DAT_140d8ad20;
      }
      if (fVar15 == fVar14) {
        uVar12 = *(undefined4 *)(*plVar9 + (longlong)iVar6 * 4);
      }
      else {
        if (0 < iVar2) {
          lVar8 = uVar5 * 4;
          do {
            if (pcVar10 == FUN_140257fc0) {
              fVar15 = *(float *)((longlong)*(int *)(*plVar9 + lVar8) * 0x88 + 0x2c + lVar3);
            }
            else {
              fVar15 = (float)(*pcVar10)(uVar5 & 0xffffffff,plVar9,&DAT_140d8acb0);
              plVar9 = DAT_140d8ad28;
              lVar3 = DAT_140d8acb0;
              pcVar10 = DAT_140d8ad20;
            }
            if (fVar15 <= fVar14) break;
            uVar4 = (int)uVar5 - 1;
            uVar5 = (ulonglong)uVar4;
            lVar8 = lVar8 + -4;
          } while (0 < (int)uVar4);
        }
        lVar8 = (longlong)(int)uVar5;
        if (lVar8 == (DAT_140d8acb8 - lVar3) / 0x88 + -1) {
          lVar3 = *plVar9;
        }
        else {
          if (pcVar10 == FUN_140257fc0) {
            uVar12 = *(undefined4 *)((longlong)*(int *)(*plVar9 + lVar8 * 4) * 0x88 + 0x2c + lVar3);
            pcVar10 = FUN_140257fc0;
          }
          else {
            uVar12 = (*pcVar10)(uVar5 & 0xffffffff,plVar9,&DAT_140d8acb0);
            plVar9 = DAT_140d8ad28;
            lVar3 = DAT_140d8acb0;
            pcVar10 = DAT_140d8ad20;
          }
          if (pcVar10 == FUN_140257fc0) {
            uVar13 = *(undefined4 *)
                      ((longlong)*(int *)(*plVar9 + 4 + lVar8 * 4) * 0x88 + 0x2c + lVar3);
          }
          else {
            uVar13 = (*pcVar10)((int)uVar5 + 1,plVar9,&DAT_140d8acb0);
            plVar9 = DAT_140d8ad28;
          }
          fVar14 = (float)FUN_1405eb800(fVar14);
          fVar15 = (float)FUN_1405eb800(uVar12);
          fVar16 = (float)FUN_1405eb800(uVar13);
          lVar3 = *plVar9;
          if (ABS(fVar16 - fVar14) <= ABS(fVar15 - fVar14)) {
            return *(undefined4 *)(lVar3 + 4 + lVar8 * 4);
          }
        }
        uVar12 = *(undefined4 *)(lVar3 + lVar8 * 4);
      }
    }
  }
  else {
    fVar14 = *(float *)(param_2 + 0x1248);
    plVar9 = &DAT_140d8acf8;
    DAT_140d8ad20 = FUN_140257fc0;
    pcVar10 = FUN_140257fc0;
    DAT_140d8ad28 = &DAT_140d8acf8;
    uVar4 = 0;
    uVar11 = iVar7 - 1;
    lVar3 = DAT_140d8acb0;
    do {
      uVar1 = (int)(uVar11 + uVar4) / 2;
      uVar5 = (ulonglong)(int)uVar1;
      lVar8 = uVar5 * 4;
      if (pcVar10 == FUN_140257fc0) {
        fVar15 = *(float *)((longlong)*(int *)(lVar8 + *plVar9) * 0x88 + 0x2c + lVar3);
      }
      else {
        fVar15 = (float)(*pcVar10)(uVar1,plVar9,&DAT_140d8acb0);
        plVar9 = DAT_140d8ad28;
        lVar3 = DAT_140d8acb0;
        pcVar10 = DAT_140d8ad20;
      }
      if (fVar15 == fVar14) {
        do {
          iVar7 = (int)uVar5;
          if (pcVar10 == FUN_140257fc0) {
            fVar15 = *(float *)((longlong)*(int *)(lVar8 + *plVar9) * 0x88 + 0x2c + lVar3);
          }
          else {
            fVar15 = (float)(*pcVar10)(uVar5 & 0xffffffff,plVar9,&DAT_140d8acb0);
            plVar9 = DAT_140d8ad28;
            lVar3 = DAT_140d8acb0;
            pcVar10 = DAT_140d8ad20;
          }
          if (fVar15 != fVar14) {
LAB_140255f45:
            return *(undefined4 *)(*plVar9 + 4 + (longlong)iVar7 * 4);
          }
          if (iVar7 == 0) {
LAB_140255f3b:
            return *(undefined4 *)*plVar9;
          }
          uVar5 = (ulonglong)(iVar7 - 1);
          lVar8 = lVar8 + -4;
        } while( true );
      }
      if (pcVar10 == FUN_140257fc0) {
        fVar15 = *(float *)((longlong)*(int *)(lVar8 + *plVar9) * 0x88 + 0x2c + lVar3);
      }
      else {
        fVar15 = (float)(*pcVar10)(uVar1,plVar9,&DAT_140d8acb0);
        plVar9 = DAT_140d8ad28;
        lVar3 = DAT_140d8acb0;
        pcVar10 = DAT_140d8ad20;
      }
      if (fVar15 <= fVar14) {
        uVar4 = uVar1;
      }
      else {
        uVar11 = uVar1;
      }
    } while (1 < (int)(uVar11 - uVar4));
    if (pcVar10 == FUN_140257fc0) {
      fVar15 = *(float *)((longlong)*(int *)(*plVar9 + (longlong)(int)uVar11 * 4) * 0x88 + 0x2c +
                         lVar3);
      pcVar10 = FUN_140257fc0;
    }
    else {
      fVar15 = (float)(*pcVar10)(uVar11,plVar9,&DAT_140d8acb0);
      plVar9 = DAT_140d8ad28;
      lVar3 = DAT_140d8acb0;
      pcVar10 = DAT_140d8ad20;
    }
    if (fVar15 == fVar14) {
      uVar12 = *(undefined4 *)(*plVar9 + (longlong)(int)uVar11 * 4);
    }
    else {
      if (pcVar10 == FUN_140257fc0) {
        fVar15 = *(float *)((longlong)*(int *)(*plVar9 + (longlong)(int)uVar4 * 4) * 0x88 + 0x2c +
                           lVar3);
        pcVar10 = FUN_140257fc0;
      }
      else {
        fVar15 = (float)(*pcVar10)(uVar4,plVar9,&DAT_140d8acb0);
        plVar9 = DAT_140d8ad28;
        lVar3 = DAT_140d8acb0;
        pcVar10 = DAT_140d8ad20;
      }
      if (fVar15 == fVar14) {
        uVar12 = *(undefined4 *)(*plVar9 + (longlong)(int)uVar4 * 4);
      }
      else {
        while (iVar7 = (int)uVar5, 0 < (int)uVar1) {
          if (pcVar10 == FUN_140257fc0) {
            fVar15 = *(float *)((longlong)*(int *)(*plVar9 + lVar8) * 0x88 + 0x2c + lVar3);
          }
          else {
            fVar15 = (float)(*pcVar10)(uVar5 & 0xffffffff,plVar9,&DAT_140d8acb0);
            plVar9 = DAT_140d8ad28;
            lVar3 = DAT_140d8acb0;
            pcVar10 = DAT_140d8ad20;
          }
          if (fVar15 <= fVar14) break;
          uVar1 = iVar7 - 1;
          uVar5 = (ulonglong)uVar1;
          lVar8 = lVar8 + -4;
        }
        lVar8 = (longlong)iVar7;
        if (lVar8 == (DAT_140d8acb8 - lVar3) / 0x88 + -1) {
          lVar3 = *plVar9;
        }
        else {
          if (pcVar10 == FUN_140257fc0) {
            uVar12 = *(undefined4 *)((longlong)*(int *)(lVar8 * 4 + *plVar9) * 0x88 + 0x2c + lVar3);
            pcVar10 = FUN_140257fc0;
          }
          else {
            uVar12 = (*pcVar10)(uVar5 & 0xffffffff,plVar9,&DAT_140d8acb0);
            plVar9 = DAT_140d8ad28;
            lVar3 = DAT_140d8acb0;
            pcVar10 = DAT_140d8ad20;
          }
          if (pcVar10 == FUN_140257fc0) {
            uVar13 = *(undefined4 *)
                      ((longlong)*(int *)(*plVar9 + 4 + lVar8 * 4) * 0x88 + 0x2c + lVar3);
          }
          else {
            uVar13 = (*pcVar10)(iVar7 + 1,plVar9,&DAT_140d8acb0);
            plVar9 = DAT_140d8ad28;
          }
          fVar14 = (float)FUN_1405eb800(fVar14);
          fVar15 = (float)FUN_1405eb800(uVar12);
          fVar16 = (float)FUN_1405eb800(uVar13);
          lVar3 = *plVar9;
          if (ABS(fVar16 - fVar14) <= ABS(fVar15 - fVar14)) {
            return *(undefined4 *)(lVar3 + 4 + lVar8 * 4);
          }
        }
        uVar12 = *(undefined4 *)(lVar8 * 4 + lVar3);
      }
    }
  }
  return uVar12;
LAB_140255ee8:
  iVar7 = (int)uVar5;
  if (pcVar10 == FUN_140257fc0) {
    fVar15 = *(float *)((longlong)*(int *)(*plVar9 + lVar8) * 0x88 + 0x2c + lVar3);
  }
  else {
    fVar15 = (float)(*pcVar10)(uVar5 & 0xffffffff,plVar9,&DAT_140d8acb0);
    plVar9 = DAT_140d8ad28;
    lVar3 = DAT_140d8acb0;
    pcVar10 = DAT_140d8ad20;
  }
  if (fVar15 != fVar14) goto LAB_140255f45;
  if (iVar7 == 0) goto LAB_140255f3b;
  uVar5 = (ulonglong)(iVar7 - 1);
  lVar8 = lVar8 + -4;
  goto LAB_140255ee8;
}



/* 140256180  FUN_140256180  size=1089 */

/* [analysis] engine; 1089 bytes, 256 instrs, 41 branches; callers: 0, callees: 2 */

undefined4 FUN_140256180(undefined8 param_1,int param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  code *pcVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar3 = (DAT_140d8acb8 - DAT_140d8acb0) / 0x88;
  if (lVar3 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 1) {
    pcVar9 = FUN_140257ff0;
    DAT_140d8ad20 = FUN_140257ff0;
    DAT_140d8ad28 = &DAT_140d8ace0;
  }
  else {
    if (param_2 != 2) {
      pcVar9 = DAT_140d8ad20;
      goto LAB_14025624c;
    }
    pcVar9 = FUN_140257fc0;
    DAT_140d8ad20 = FUN_140257fc0;
    DAT_140d8ad28 = &DAT_140d8acf8;
  }
LAB_14025624c:
  uVar5 = 0;
  uVar10 = (ulonglong)((int)lVar3 - 1);
  plVar4 = DAT_140d8ad28;
  lVar3 = DAT_140d8acb0;
  do {
    uVar2 = (int)((uint)uVar10 + uVar5) / 2;
    uVar8 = (ulonglong)(int)uVar2;
    if (pcVar9 == FUN_140257fc0) {
      fVar13 = *(float *)((longlong)*(int *)(*plVar4 + uVar8 * 4) * 0x88 + 0x2c + lVar3);
    }
    else {
      fVar13 = (float)(*pcVar9)(uVar2,plVar4,&DAT_140d8acb0);
      plVar4 = DAT_140d8ad28;
      lVar3 = DAT_140d8acb0;
      pcVar9 = DAT_140d8ad20;
    }
    lVar6 = uVar8 * 4;
    if (fVar13 == param_3) {
      while( true ) {
        iVar7 = (int)uVar8;
        if (pcVar9 == FUN_140257fc0) {
          fVar13 = *(float *)((longlong)*(int *)(*plVar4 + lVar6) * 0x88 + 0x2c + lVar3);
        }
        else {
          fVar13 = (float)(*pcVar9)(uVar8 & 0xffffffff,plVar4,&DAT_140d8acb0);
          plVar4 = DAT_140d8ad28;
          lVar3 = DAT_140d8acb0;
          pcVar9 = DAT_140d8ad20;
        }
        if (fVar13 != param_3) break;
        if (iVar7 == 0) {
          return *(undefined4 *)*plVar4;
        }
        uVar8 = (ulonglong)(iVar7 - 1);
        lVar6 = lVar6 + -4;
      }
      return *(undefined4 *)(*plVar4 + 4 + (longlong)iVar7 * 4);
    }
    if (pcVar9 == FUN_140257fc0) {
      fVar13 = *(float *)((longlong)*(int *)(lVar6 + *plVar4) * 0x88 + 0x2c + lVar3);
    }
    else {
      fVar13 = (float)(*pcVar9)(uVar2,plVar4,&DAT_140d8acb0);
      plVar4 = DAT_140d8ad28;
      lVar3 = DAT_140d8acb0;
      pcVar9 = DAT_140d8ad20;
    }
    uVar1 = uVar2;
    if (fVar13 <= param_3) {
      uVar5 = uVar2;
      uVar1 = (uint)uVar10;
    }
    uVar10 = (ulonglong)(int)uVar1;
  } while (1 < (int)(uVar1 - uVar5));
  if (pcVar9 == FUN_140257fc0) {
    fVar13 = *(float *)((longlong)*(int *)(*plVar4 + uVar10 * 4) * 0x88 + 0x2c + lVar3);
    pcVar9 = FUN_140257fc0;
  }
  else {
    fVar13 = (float)(*pcVar9)(uVar1,plVar4,&DAT_140d8acb0);
    plVar4 = DAT_140d8ad28;
    lVar3 = DAT_140d8acb0;
    pcVar9 = DAT_140d8ad20;
  }
  if (fVar13 != param_3) {
    uVar10 = (ulonglong)(int)uVar5;
    if (pcVar9 == FUN_140257fc0) {
      fVar13 = *(float *)((longlong)*(int *)(*plVar4 + uVar10 * 4) * 0x88 + 0x2c + lVar3);
      pcVar9 = FUN_140257fc0;
    }
    else {
      fVar13 = (float)(*pcVar9)(uVar5,plVar4,&DAT_140d8acb0);
      plVar4 = DAT_140d8ad28;
      lVar3 = DAT_140d8acb0;
      pcVar9 = DAT_140d8ad20;
    }
    if (fVar13 != param_3) {
      while (iVar7 = (int)uVar8, 0 < (int)uVar2) {
        if (pcVar9 == FUN_140257fc0) {
          fVar13 = *(float *)((longlong)*(int *)(lVar6 + *plVar4) * 0x88 + 0x2c + lVar3);
          pcVar9 = FUN_140257fc0;
        }
        else {
          fVar13 = (float)(*pcVar9)(uVar8 & 0xffffffff,plVar4,&DAT_140d8acb0);
          plVar4 = DAT_140d8ad28;
          lVar3 = DAT_140d8acb0;
          pcVar9 = DAT_140d8ad20;
        }
        if (fVar13 <= param_3) break;
        uVar2 = iVar7 - 1;
        uVar8 = (ulonglong)uVar2;
        lVar6 = lVar6 + -4;
      }
      lVar6 = (longlong)iVar7;
      if (lVar6 == (DAT_140d8acb8 - lVar3) / 0x88 + -1) {
        lVar3 = *plVar4;
      }
      else {
        if (pcVar9 == FUN_140257fc0) {
          uVar11 = *(undefined4 *)((longlong)*(int *)(*plVar4 + lVar6 * 4) * 0x88 + 0x2c + lVar3);
          pcVar9 = FUN_140257fc0;
        }
        else {
          uVar11 = (*pcVar9)(uVar8 & 0xffffffff,plVar4,&DAT_140d8acb0);
          plVar4 = DAT_140d8ad28;
          lVar3 = DAT_140d8acb0;
          pcVar9 = DAT_140d8ad20;
        }
        if (pcVar9 == FUN_140257fc0) {
          uVar12 = *(undefined4 *)
                    ((longlong)*(int *)(*plVar4 + 4 + lVar6 * 4) * 0x88 + 0x2c + lVar3);
        }
        else {
          uVar12 = (*pcVar9)(iVar7 + 1,plVar4,&DAT_140d8acb0);
          plVar4 = DAT_140d8ad28;
        }
        fVar13 = (float)FUN_1405eb800(param_3);
        fVar14 = (float)FUN_1405eb800(uVar11);
        fVar15 = (float)FUN_1405eb800(uVar12);
        lVar3 = *plVar4;
        if (ABS(fVar15 - fVar13) <= ABS(fVar14 - fVar13)) {
          return *(undefined4 *)(lVar3 + 4 + lVar6 * 4);
        }
      }
      return *(undefined4 *)(lVar3 + lVar6 * 4);
    }
  }
  return *(undefined4 *)(*plVar4 + uVar10 * 4);
}



/* 1402565d0  FUN_1402565d0  size=1146 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1146 bytes, 290 instrs, 51 branches; api: FUN_14014aa00; callers: 1, callees:
   5 */

undefined4 FUN_1402565d0(undefined8 param_1,undefined8 *param_2)

{
  size_t *psVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  bool bVar14;
  undefined1 auStackY_88 [32];
  undefined8 *******local_50 [2];
  size_t local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  lVar2 = (DAT_140d8acb8 - DAT_140d8acb0) / 0x88;
  if (lVar2 == 0) {
    return 0xffffffff;
  }
  iVar7 = 0;
  iVar13 = (int)lVar2 + -1;
  do {
    iVar5 = (iVar13 + iVar7) / 2;
    uVar11 = (ulonglong)iVar5;
    FUN_14001a730(local_50,(longlong)(int)DAT_140d8acc8[uVar11] * 0x88 + DAT_140d8acb0);
    uVar12 = local_38;
    pppppppuVar9 = local_50[0];
    puVar10 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar10 = (undefined8 *)*param_2;
    }
    pppppppuVar8 = local_50;
    if (0xf < local_38) {
      pppppppuVar8 = local_50[0];
    }
    if (local_40 == param_2[2]) {
      if (local_40 == 0) {
        bVar14 = true;
      }
      else {
        iVar6 = memcmp(pppppppuVar8,puVar10,local_40);
        bVar14 = iVar6 == 0;
      }
    }
    else {
      bVar14 = false;
    }
    if (0xf < uVar12) {
      pppppppuVar8 = pppppppuVar9;
      if ((0xfff < uVar12 + 1) &&
         (pppppppuVar8 = (undefined8 *******)pppppppuVar9[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar9 + (-8 - (longlong)pppppppuVar8))))
      goto LAB_140256a32;
      thunk_FUN_14014aa00(pppppppuVar8);
    }
    if (bVar14) {
      uVar12 = uVar11;
      goto LAB_140256930;
    }
    FUN_14001a730(local_50,(longlong)(int)DAT_140d8acc8[uVar11] * 0x88 + DAT_140d8acb0);
    cVar4 = FUN_14001ea90(param_2,local_50);
    if (0xf < local_38) {
      if ((0xfff < local_38 + 1) &&
         (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1]))))
      goto LAB_140256a32;
      thunk_FUN_14014aa00();
    }
    if (cVar4 == '\0') {
      iVar7 = iVar5;
    }
    else {
      iVar13 = iVar5;
    }
  } while (1 < iVar13 - iVar7);
  FUN_14001a730(local_50,(longlong)(int)DAT_140d8acc8[iVar13] * 0x88 + DAT_140d8acb0);
  uVar12 = local_38;
  pppppppuVar9 = local_50[0];
  puVar10 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar10 = (undefined8 *)*param_2;
  }
  pppppppuVar8 = local_50;
  if (0xf < local_38) {
    pppppppuVar8 = local_50[0];
  }
  if (local_40 == param_2[2]) {
    if (local_40 == 0) {
      bVar14 = true;
    }
    else {
      iVar5 = memcmp(pppppppuVar8,puVar10,local_40);
      bVar14 = iVar5 == 0;
    }
  }
  else {
    bVar14 = false;
  }
  if (0xf < uVar12) {
    pppppppuVar8 = pppppppuVar9;
    if ((0xfff < uVar12 + 1) &&
       (pppppppuVar8 = (undefined8 *******)pppppppuVar9[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar9 + (-8 - (longlong)pppppppuVar8))))
    goto LAB_140256a32;
    thunk_FUN_14014aa00(pppppppuVar8);
  }
  if (bVar14) {
    return DAT_140d8acc8[iVar13];
  }
  FUN_14001a730(local_50,(longlong)(int)DAT_140d8acc8[iVar7] * 0x88 + DAT_140d8acb0);
  psVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  pppppppuVar9 = local_50;
  if (0xf < local_38) {
    pppppppuVar9 = local_50[0];
  }
  if (local_40 == *psVar1) {
    if (local_40 == 0) {
      bVar14 = true;
    }
    else {
      iVar13 = memcmp(pppppppuVar9,param_2,local_40);
      bVar14 = iVar13 == 0;
    }
  }
  else {
    bVar14 = false;
  }
  if (0xf < local_38) {
    pppppppuVar9 = local_50[0];
    if ((0xfff < local_38 + 1) &&
       (pppppppuVar9 = (undefined8 *******)local_50[0][-1],
       0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)pppppppuVar9)))) {
LAB_140256a32:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppppuVar9);
  }
  if (!bVar14) {
    return 0xffffffff;
  }
  return DAT_140d8acc8[iVar7];
LAB_140256930:
  FUN_14001a730(local_50,(longlong)(int)DAT_140d8acc8[uVar11] * 0x88 + DAT_140d8acb0);
  uVar3 = local_38;
  pppppppuVar9 = local_50[0];
  puVar10 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar10 = (undefined8 *)*param_2;
  }
  pppppppuVar8 = local_50;
  if (0xf < local_38) {
    pppppppuVar8 = local_50[0];
  }
  if (local_40 == param_2[2]) {
    if (local_40 == 0) {
      bVar14 = true;
    }
    else {
      iVar7 = memcmp(pppppppuVar8,puVar10,local_40);
      bVar14 = iVar7 == 0;
    }
  }
  else {
    bVar14 = false;
  }
  if (0xf < uVar3) {
    pppppppuVar8 = pppppppuVar9;
    if ((0xfff < uVar3 + 1) &&
       (pppppppuVar8 = (undefined8 *******)pppppppuVar9[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar9 + (-8 - (longlong)pppppppuVar8))))
    goto LAB_140256a32;
    thunk_FUN_14014aa00(pppppppuVar8);
  }
  if (!bVar14) {
    return DAT_140d8acc8[(longlong)(int)uVar12 + 1];
  }
  if (uVar11 == 0) {
    return *DAT_140d8acc8;
  }
  uVar12 = (ulonglong)((int)uVar12 - 1);
  uVar11 = uVar11 - 1;
  goto LAB_140256930;
}



/* 140256a60  FUN_140256a60  size=360 */

/* [analysis] engine; 360 bytes, 101 instrs, 11 branches; callers: 6, callees: 0 */

void FUN_140256a60(undefined8 param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar9 = (ulonglong)param_2;
  uVar10 = uVar9;
  do {
    uVar7 = uVar10 & 0xffffffff;
    iVar5 = (int)uVar10 + param_3;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    uVar2 = *(undefined4 *)(*DAT_140d8ad28 + (longlong)(iVar5 >> 1) * 4);
    lVar8 = (longlong)param_3;
    iVar5 = param_3;
    do {
      uVar6 = (uint)uVar7;
      lVar1 = uVar9 * 4;
      cVar4 = (*DAT_140d8ad10)(*(undefined4 *)(*DAT_140d8ad28 + lVar1),uVar2,&DAT_140d8acb0);
      while (cVar4 != '\0') {
        lVar1 = lVar1 + 4;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
        uVar9 = uVar9 + 1;
        cVar4 = (*DAT_140d8ad10)(*(undefined4 *)(*DAT_140d8ad28 + lVar1),uVar2,&DAT_140d8acb0);
      }
      lVar1 = lVar8 * 4;
      cVar4 = (*DAT_140d8ad18)(*(undefined4 *)(*DAT_140d8ad28 + lVar1),uVar2,&DAT_140d8acb0);
      while (cVar4 != '\0') {
        lVar1 = lVar1 + -4;
        iVar5 = iVar5 + -1;
        lVar8 = lVar8 + -1;
        cVar4 = (*DAT_140d8ad18)(*(undefined4 *)(*DAT_140d8ad28 + lVar1),uVar2,&DAT_140d8acb0);
      }
      if (lVar8 < (longlong)uVar9) break;
      uVar6 = uVar6 + 1;
      uVar7 = (ulonglong)uVar6;
      iVar5 = iVar5 + -1;
      lVar1 = *DAT_140d8ad28;
      uVar3 = *(undefined4 *)(lVar1 + uVar9 * 4);
      *(undefined4 *)(lVar1 + uVar9 * 4) = *(undefined4 *)(lVar1 + lVar8 * 4);
      uVar9 = uVar9 + 1;
      *(undefined4 *)(lVar1 + lVar8 * 4) = uVar3;
      lVar8 = lVar8 + -1;
    } while ((longlong)uVar9 <= lVar8);
    if ((int)uVar10 < iVar5) {
      FUN_140256a60(&DAT_140d8acb0,uVar10 & 0xffffffff,iVar5);
    }
    if (param_3 <= (int)uVar6) {
      return;
    }
    uVar10 = (ulonglong)uVar6;
  } while( true );
}



/* 140256bd0  FUN_140256bd0  size=651 */

/* [analysis] engine; 651 bytes, 155 instrs, 17 branches; callers: 0, callees: 7 */

void FUN_140256bd0(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  
  if (param_2 == 0) {
    DAT_140d8ad10 = FUN_140258170;
    DAT_140d8ad28 = &DAT_140d8acc8;
    DAT_140d8ad18 = FUN_1402580e0;
  }
  else if (param_2 == 1) {
    DAT_140d8ad10 = (code *)&LAB_1402580b0;
    DAT_140d8ad28 = &DAT_140d8ace0;
    DAT_140d8ad18 = (code *)&LAB_140258080;
  }
  else if (param_2 == 2) {
    DAT_140d8ad10 = (code *)&LAB_140258050;
    DAT_140d8ad28 = &DAT_140d8acf8;
    DAT_140d8ad18 = (code *)&LAB_140258020;
  }
  if (*DAT_140d8ad28 != DAT_140d8ad28[1]) {
    DAT_140d8ad28[1] = *DAT_140d8ad28;
  }
  FUN_14003ad20(DAT_140d8ad28,(DAT_140d8acb8 - DAT_140d8acb0) / 0x88);
  lVar5 = DAT_140d8acb8 - DAT_140d8acb0;
  iVar10 = 0;
  if (lVar5 / 0x88 != 0) {
    do {
      plVar3 = DAT_140d8ad28;
      piVar7 = (int *)DAT_140d8ad28[1];
      if (piVar7 == (int *)DAT_140d8ad28[2]) {
        lVar5 = (longlong)piVar7 - *DAT_140d8ad28 >> 2;
        if (lVar5 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_140019a30();
        }
        uVar1 = lVar5 + 1;
        uVar6 = DAT_140d8ad28[2] - *DAT_140d8ad28 >> 2;
        if (0x3fffffffffffffff - (uVar6 >> 1) < uVar6) {
          uVar8 = 0x3fffffffffffffff;
        }
        else {
          uVar6 = (uVar6 >> 1) + uVar6;
          uVar8 = uVar1;
          if (uVar1 <= uVar6) {
            uVar8 = uVar6;
          }
          if (0x3fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        lVar4 = FUN_14001ae20(uVar8 * 4);
        *(int *)(lVar4 + lVar5 * 4) = iVar10;
        piVar2 = (int *)*plVar3;
        if (piVar7 == (int *)plVar3[1]) {
          lVar9 = plVar3[1] - (longlong)piVar2;
          lVar5 = lVar4;
          piVar7 = piVar2;
        }
        else {
          FUN_1405f3b80(lVar4,piVar2,(longlong)piVar7 - (longlong)piVar2);
          lVar9 = plVar3[1] - (longlong)piVar7;
          lVar5 = lVar4 + (lVar5 + 1) * 4;
        }
        FUN_1405f3b80(lVar5,piVar7,lVar9);
        FUN_140019a50(plVar3,lVar4,uVar1,uVar8);
      }
      else {
        *piVar7 = iVar10;
        plVar3[1] = plVar3[1] + 4;
      }
      iVar10 = iVar10 + 1;
      lVar5 = DAT_140d8acb8 - DAT_140d8acb0;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(lVar5 / 0x88));
  }
  FUN_140256a60(lVar5,0,(int)((DAT_140d8acb8 - DAT_140d8acb0) / 0x88) + -1);
  return;
}



/* 140256e70  FUN_140256e70  size=3170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3170 bytes, 759 instrs, 71 branches; text: "AtmoProfile"
   "seAtmoProfileManager::Init(): No atmosphere climate profiles has been ..."; callers: 1, callees:
   25 */

undefined8 FUN_140256e70(void)

{
  ulonglong uVar1;
  size_t _Size;
  int *piVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  int *piVar11;
  longlong lVar12;
  undefined8 uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined4 uVar19;
  undefined1 auStack_598 [32];
  int local_578;
  longlong local_570;
  int local_568 [2];
  longlong local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined4 local_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined4 local_4f0;
  undefined8 local_4ec;
  undefined4 local_4e4;
  ulonglong local_4e0;
  longlong local_4d0;
  longlong local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined1 local_488 [984];
  undefined1 local_b0 [48];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_598;
  local_560 = 0;
  uStack_558 = 0;
  local_550 = 0;
  local_568[0] = 0;
  uStack_538 = 0;
  local_530 = 5;
  uStack_528 = 0xf;
  local_540 = 0x6672702e2a;
  local_548 = 0;
  FUN_14028f8e0(local_568,&DAT_140d94d78,&local_540,0);
  FUN_14028f490(local_568);
  FUN_14001b7b0(&local_540);
  uStack_510 = 0;
  local_508 = 0;
  uStack_500 = 0xf;
  local_518 = 0;
  local_4e0 = 0;
  local_4d0 = 0;
  local_4c8 = 0;
  uStack_4c0 = 0;
  uStack_4b0 = 0;
  local_4a8 = 0;
  uStack_4a0 = 0xf;
  local_4b8 = 0;
  FUN_14001b220(local_488);
  iVar14 = 0;
  if (0 < local_568[0]) {
    lVar12 = 0;
    do {
      cVar3 = FUN_1402c7c70(local_488,local_560 + 0x40 + lVar12,0);
      if (cVar3 != '\0') {
        puVar8 = (undefined8 *)(local_560 + 0x40 + lVar12);
        if (&local_4b8 != puVar8) {
          if (0xf < (ulonglong)puVar8[3]) {
            puVar8 = (undefined8 *)*puVar8;
          }
          FUN_140019160(&local_4b8,puVar8);
        }
        local_498 = *(undefined8 *)(local_560 + 0x60 + lVar12);
        cVar3 = FUN_1402c82d0(local_488,"AtmoProfile");
        while (cVar3 != '\0') {
          local_4f8 = 1;
          local_4ec = 0;
          local_4f0 = 0;
          local_4e4 = 0;
          if (local_4d0 != local_4c8) {
            local_4c8 = local_4d0;
          }
          local_4e0 = local_4e0 & 0xffffffff;
          uVar19 = FUN_140257ae0(&local_518,local_488);
          if (DAT_140d8acb8 == DAT_140d8acc0) {
            FUN_14003af40(uVar19,DAT_140d8acb8);
          }
          else {
            FUN_14003b600(DAT_140d8acb8,&local_518);
            DAT_140d8acb8 = DAT_140d8acb8 + 0x11;
          }
          cVar3 = FUN_1402c82d0(local_488,"AtmoProfile");
        }
      }
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 0x78;
    } while (iVar14 < local_568[0]);
  }
  if (((longlong)DAT_140d8acb8 - DAT_140d8acb0) / 0x88 == 0) {
    FUN_14029dca0("seAtmoProfileManager::Init(): No atmosphere climate profiles has been found\n");
    uVar13 = 0;
  }
  else {
    DAT_140d8ad10 = FUN_140258170;
    DAT_140d8ad18 = FUN_1402580e0;
    DAT_140d8ad28 = &DAT_140d8acc8;
    if (DAT_140d8acc8 != DAT_140d8acd0) {
      DAT_140d8acd0 = DAT_140d8acc8;
    }
    FUN_14003ad20();
    iVar14 = 0;
    lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
    if (lVar12 / 0x88 != 0) {
      do {
        plVar10 = DAT_140d8ad28;
        piVar11 = (int *)DAT_140d8ad28[1];
        if (piVar11 == (int *)DAT_140d8ad28[2]) {
          lVar12 = (longlong)piVar11 - *DAT_140d8ad28 >> 2;
          if (lVar12 == 0x3fffffffffffffff) goto LAB_140257ace;
          uVar1 = lVar12 + 1;
          uVar7 = DAT_140d8ad28[2] - *DAT_140d8ad28 >> 2;
          if (0x3fffffffffffffff - (uVar7 >> 1) < uVar7) {
            uVar17 = 0x3fffffffffffffff;
          }
          else {
            uVar7 = (uVar7 >> 1) + uVar7;
            uVar17 = uVar1;
            if (uVar1 <= uVar7) {
              uVar17 = uVar7;
            }
            if (0x3fffffffffffffff < uVar17) goto LAB_140257ac8;
          }
          lVar5 = FUN_14001ae20(uVar17 * 4);
          *(int *)(lVar5 + lVar12 * 4) = iVar14;
          piVar2 = (int *)*plVar10;
          if (piVar11 == (int *)plVar10[1]) {
            lVar18 = plVar10[1] - (longlong)piVar2;
            lVar12 = lVar5;
            piVar11 = piVar2;
          }
          else {
            FUN_1405f3b80(lVar5,piVar2,(longlong)piVar11 - (longlong)piVar2);
            lVar18 = plVar10[1] - (longlong)piVar11;
            lVar12 = lVar5 + (lVar12 + 1) * 4;
          }
          FUN_1405f3b80(lVar12,piVar11,lVar18);
          FUN_140019a50(plVar10,lVar5,uVar1,uVar17);
        }
        else {
          *piVar11 = iVar14;
          plVar10[1] = plVar10[1] + 4;
        }
        iVar14 = iVar14 + 1;
        lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar12 / 0x88));
    }
    FUN_140256a60(lVar12,0,(int)(((longlong)DAT_140d8acb8 - DAT_140d8acb0) / 0x88) + -1);
    local_578 = 0;
    lVar12 = DAT_140d8acb0;
    puVar8 = DAT_140d8acb8;
    if (((longlong)DAT_140d8acb8 - DAT_140d8acb0) / 0x88 != 1) {
      local_570 = 0;
      lVar5 = DAT_140d8acc8;
      do {
        lVar18 = local_570;
        iVar14 = local_578;
        puVar16 = (undefined8 *)((longlong)*(int *)(local_570 + lVar5) * 0x88 + lVar12);
        lVar6 = (longlong)*(int *)(local_570 + 4 + lVar5) * 0x88;
        puVar15 = (undefined8 *)(lVar12 + lVar6);
        puVar9 = puVar15;
        if (0xf < *(ulonglong *)(lVar12 + 0x18 + lVar6)) {
          puVar9 = (undefined8 *)*puVar15;
        }
        _Size = puVar16[2];
        if (0xf < (ulonglong)puVar16[3]) {
          puVar16 = (undefined8 *)*puVar16;
        }
        if ((_Size == *(size_t *)(lVar12 + 0x10 + lVar6)) &&
           ((_Size == 0 || (iVar4 = memcmp(puVar16,puVar9,_Size), iVar4 == 0)))) {
          puVar9 = puVar15 + 0x11;
          if (puVar9 != puVar8) {
            do {
              if (puVar15 != puVar9) {
                puVar16 = puVar9;
                if (0xf < (ulonglong)puVar9[3]) {
                  puVar16 = (undefined8 *)*puVar9;
                }
                FUN_140019160(puVar15,puVar16,puVar9[2]);
              }
              *(undefined4 *)(puVar15 + 4) = *(undefined4 *)(puVar9 + 4);
              *(undefined4 *)((longlong)puVar15 + 0x24) = *(undefined4 *)((longlong)puVar9 + 0x24);
              *(undefined4 *)(puVar15 + 5) = *(undefined4 *)(puVar9 + 5);
              *(undefined4 *)((longlong)puVar15 + 0x2c) = *(undefined4 *)((longlong)puVar9 + 0x2c);
              *(undefined4 *)(puVar15 + 6) = *(undefined4 *)(puVar9 + 6);
              *(undefined4 *)((longlong)puVar15 + 0x34) = *(undefined4 *)((longlong)puVar9 + 0x34);
              *(undefined4 *)(puVar15 + 7) = *(undefined4 *)(puVar9 + 7);
              *(undefined4 *)((longlong)puVar15 + 0x3c) = *(undefined4 *)((longlong)puVar9 + 0x3c);
              *(undefined4 *)(puVar15 + 8) = *(undefined4 *)(puVar9 + 8);
              if (puVar15 != puVar9) {
                FUN_14003b3e0(puVar15 + 9,puVar9[9],(longlong)(puVar9[10] - puVar9[9]) / 0x14);
              }
              plVar10 = puVar9 + 0xc;
              if (puVar15 + 0xc != plVar10) {
                if (0xf < (ulonglong)puVar9[0xf]) {
                  plVar10 = (longlong *)*plVar10;
                }
                FUN_140019160(puVar15 + 0xc,plVar10,puVar9[0xe]);
              }
              puVar15[0x10] = puVar9[0x10];
              puVar15 = puVar15 + 0x11;
              puVar9 = puVar9 + 0x11;
            } while (puVar9 != puVar8);
            puVar8 = DAT_140d8acb8;
          }
          iVar14 = 0;
          FUN_14001b7b0(puVar8 + -5);
          FUN_14003b8d0(puVar8 + -8);
          FUN_14001b7b0(puVar8 + -0x11);
          DAT_140d8ad10 = FUN_140258170;
          DAT_140d8ad18 = FUN_1402580e0;
          DAT_140d8ad28 = &DAT_140d8acc8;
          if (DAT_140d8acc8 != DAT_140d8acd0) {
            DAT_140d8acd0 = DAT_140d8acc8;
          }
          lVar12 = (longlong)DAT_140d8acb8 + (-0x88 - DAT_140d8acb0);
          DAT_140d8acb8 = DAT_140d8acb8 + -0x11;
          FUN_14003ad20(&DAT_140d8acc8,lVar12 / 0x88);
          lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
          if (lVar12 / 0x88 != 0) {
            do {
              plVar10 = DAT_140d8ad28;
              piVar11 = (int *)DAT_140d8ad28[1];
              if (piVar11 == (int *)DAT_140d8ad28[2]) {
                lVar12 = (longlong)piVar11 - *DAT_140d8ad28 >> 2;
                if (lVar12 == 0x3fffffffffffffff) goto LAB_140257ace;
                uVar1 = lVar12 + 1;
                uVar7 = DAT_140d8ad28[2] - *DAT_140d8ad28 >> 2;
                if (0x3fffffffffffffff - (uVar7 >> 1) < uVar7) {
                  uVar17 = 0x3fffffffffffffff;
                }
                else {
                  uVar7 = uVar7 + (uVar7 >> 1);
                  uVar17 = uVar1;
                  if (uVar1 <= uVar7) {
                    uVar17 = uVar7;
                  }
                  if (0x3fffffffffffffff < uVar17) goto LAB_140257ac8;
                }
                lVar5 = FUN_14001ae20(uVar17 * 4);
                *(int *)(lVar5 + lVar12 * 4) = iVar14;
                piVar2 = (int *)*plVar10;
                if (piVar11 == (int *)plVar10[1]) {
                  lVar18 = plVar10[1] - (longlong)piVar2;
                  lVar12 = lVar5;
                  piVar11 = piVar2;
                }
                else {
                  FUN_1405f3b80(lVar5,piVar2,(longlong)piVar11 - (longlong)piVar2);
                  lVar18 = plVar10[1] - (longlong)piVar11;
                  lVar12 = lVar5 + (lVar12 + 1) * 4;
                }
                FUN_1405f3b80(lVar12,piVar11,lVar18);
                FUN_140019a50(plVar10,lVar5,uVar1,uVar17);
              }
              else {
                *piVar11 = iVar14;
                plVar10[1] = plVar10[1] + 4;
              }
              iVar14 = iVar14 + 1;
              lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
            } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar12 / 0x88));
            lVar18 = local_570;
          }
          FUN_140256a60(lVar12,0,(int)(((longlong)DAT_140d8acb8 - DAT_140d8acb0) / 0x88) + -1);
          iVar14 = local_578 + -1;
          lVar18 = lVar18 + -4;
          lVar12 = DAT_140d8acb0;
          puVar8 = DAT_140d8acb8;
          lVar5 = DAT_140d8acc8;
        }
        local_578 = iVar14 + 1;
        local_570 = lVar18 + 4;
      } while ((ulonglong)(longlong)local_578 < ((longlong)puVar8 - lVar12) / 0x88 - 1U);
    }
    DAT_140d8ad10 = (code *)&LAB_1402580b0;
    DAT_140d8ad18 = (code *)&LAB_140258080;
    DAT_140d8ad28 = &DAT_140d8ace0;
    if (DAT_140d8ace0 != DAT_140d8ace8) {
      DAT_140d8ace8 = DAT_140d8ace0;
    }
    FUN_14003ad20(&DAT_140d8ace0,((longlong)puVar8 - lVar12) / 0x88);
    iVar14 = 0;
    lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
    if (lVar12 / 0x88 != 0) {
      do {
        plVar10 = DAT_140d8ad28;
        piVar11 = (int *)DAT_140d8ad28[1];
        if (piVar11 == (int *)DAT_140d8ad28[2]) {
          lVar12 = (longlong)piVar11 - *DAT_140d8ad28 >> 2;
          if (lVar12 == 0x3fffffffffffffff) goto LAB_140257ace;
          uVar1 = lVar12 + 1;
          uVar7 = DAT_140d8ad28[2] - *DAT_140d8ad28 >> 2;
          if (0x3fffffffffffffff - (uVar7 >> 1) < uVar7) {
            uVar17 = 0x3fffffffffffffff;
          }
          else {
            uVar7 = (uVar7 >> 1) + uVar7;
            uVar17 = uVar1;
            if (uVar1 <= uVar7) {
              uVar17 = uVar7;
            }
            if (0x3fffffffffffffff < uVar17) goto LAB_140257ac8;
          }
          lVar5 = FUN_14001ae20(uVar17 * 4);
          *(int *)(lVar5 + lVar12 * 4) = iVar14;
          piVar2 = (int *)*plVar10;
          if (piVar11 == (int *)plVar10[1]) {
            lVar18 = plVar10[1] - (longlong)piVar2;
            lVar12 = lVar5;
            piVar11 = piVar2;
          }
          else {
            FUN_1405f3b80(lVar5,piVar2,(longlong)piVar11 - (longlong)piVar2);
            lVar18 = plVar10[1] - (longlong)piVar11;
            lVar12 = lVar5 + (lVar12 + 1) * 4;
          }
          FUN_1405f3b80(lVar12,piVar11,lVar18);
          FUN_140019a50(plVar10,lVar5,uVar1,uVar17);
        }
        else {
          *piVar11 = iVar14;
          plVar10[1] = plVar10[1] + 4;
        }
        iVar14 = iVar14 + 1;
        lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar12 / 0x88));
    }
    iVar14 = 0;
    FUN_140256a60(lVar12,0,(int)(((longlong)DAT_140d8acb8 - DAT_140d8acb0) / 0x88) + -1);
    DAT_140d8ad10 = (code *)&LAB_140258050;
    DAT_140d8ad18 = (code *)&LAB_140258020;
    DAT_140d8ad28 = &DAT_140d8acf8;
    if (DAT_140d8acf8 != DAT_140d8ad00) {
      DAT_140d8ad00 = DAT_140d8acf8;
    }
    FUN_14003ad20(&DAT_140d8acf8,((longlong)DAT_140d8acb8 - DAT_140d8acb0) / 0x88);
    lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
    if (lVar12 / 0x88 != 0) {
      do {
        plVar10 = DAT_140d8ad28;
        piVar11 = (int *)DAT_140d8ad28[1];
        if (piVar11 == (int *)DAT_140d8ad28[2]) {
          lVar12 = (longlong)piVar11 - *DAT_140d8ad28 >> 2;
          if (lVar12 == 0x3fffffffffffffff) {
LAB_140257ace:
                    /* WARNING: Subroutine does not return */
            FUN_140019a30();
          }
          uVar1 = lVar12 + 1;
          uVar7 = DAT_140d8ad28[2] - *DAT_140d8ad28 >> 2;
          if (0x3fffffffffffffff - (uVar7 >> 1) < uVar7) {
            uVar17 = 0x3fffffffffffffff;
          }
          else {
            uVar7 = uVar7 + (uVar7 >> 1);
            uVar17 = uVar1;
            if (uVar1 <= uVar7) {
              uVar17 = uVar7;
            }
            if (0x3fffffffffffffff < uVar17) {
LAB_140257ac8:
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          lVar5 = FUN_14001ae20(uVar17 * 4);
          *(int *)(lVar5 + lVar12 * 4) = iVar14;
          piVar2 = (int *)*plVar10;
          if (piVar11 == (int *)plVar10[1]) {
            lVar18 = plVar10[1] - (longlong)piVar2;
            lVar12 = lVar5;
            piVar11 = piVar2;
          }
          else {
            FUN_1405f3b80(lVar5,piVar2,(longlong)piVar11 - (longlong)piVar2);
            lVar18 = plVar10[1] - (longlong)piVar11;
            lVar12 = lVar5 + (lVar12 + 1) * 4;
          }
          FUN_1405f3b80(lVar12,piVar11,lVar18);
          FUN_140019a50(plVar10,lVar5,uVar1,uVar17);
        }
        else {
          *piVar11 = iVar14;
          plVar10[1] = plVar10[1] + 4;
        }
        iVar14 = iVar14 + 1;
        lVar12 = (longlong)DAT_140d8acb8 - DAT_140d8acb0;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar12 / 0x88));
    }
    FUN_140256a60(lVar12,0,(int)(((longlong)DAT_140d8acb8 - DAT_140d8acb0) / 0x88) + -1);
    uVar13 = 1;
  }
  FUN_1402c7bb0(local_488);
  FUN_14001b7b0(local_60);
  FUN_14001b7b0(local_80);
  FUN_14001b7b0(local_b0);
  FUN_14001b190(local_488);
  FUN_14001b7b0(&local_4b8);
  FUN_14003b8d0(&local_4d0);
  FUN_14001b7b0(&local_518);
  FUN_140041f40(&local_560);
  return uVar13;
}



/* 140257ae0  FUN_140257ae0  size=1192 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1192 bytes, 308 instrs, 49 branches; api: FUN_14014aa00; text: "AtmoProfile
   "%s" has invalid Type "%s" " "InversionPressure" "BasePressure" "BaseTemperature"
   "TemperatureData" "AtmoProfile "%s" has too few data lines in TemperatureData{}"; callers: 1,
   callees: 12 */

undefined8 FUN_140257ae0(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  char cVar3;
  longlong ****pppplVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined1 auStackY_98 [32];
  undefined4 local_68;
  undefined4 local_64;
  longlong ****local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_1402c86e0(param_2,param_1,0);
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (longlong ****)0x0;
  cVar3 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Da,&DAT_14067e0d4);
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Da,&local_60,1);
  }
  if (cVar3 != '\0') {
    pppplVar4 = (longlong ****)&local_60;
    if (0xf < local_48) {
      pppplVar4 = local_60;
    }
    if ((local_50 == 8) && (*pppplVar4 == (longlong ***)0x746e616947736147)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      pppplVar4 = (longlong ****)&local_60;
      if (0xf < local_48) {
        pppplVar4 = local_60;
      }
      if (local_50 == 0xb) {
        lVar6 = (longlong)*pppplVar4 + -0x7274736572726554;
        if ((lVar6 == 0) && (lVar6 = (ulonglong)*(ushort *)(pppplVar4 + 1) - 0x6169, lVar6 == 0)) {
          lVar6 = (ulonglong)*(byte *)((longlong)pppplVar4 + 10) - 0x6c;
        }
        if (lVar6 == 0) {
          *(undefined4 *)(param_1 + 0x20) = 1;
          goto LAB_140257c54;
        }
      }
      iVar5 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
      if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar5 * 0x28);
      }
      plVar7 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar7 = (longlong *)*plVar7;
      }
      FUN_14029ddb0(plVar7,uVar8,"AtmoProfile \"%s\" has invalid Type \"%s\"\n");
    }
  }
LAB_140257c54:
  cVar3 = FUN_1402c53c0(param_2,"InversionPressure");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,"InversionPressure");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_00,param_1 + 0x34,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"BasePressure");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"BasePressure");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_01,param_1 + 0x28,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"BaseTemperature");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"BaseTemperature");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_02,param_1 + 0x24,1);
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0xfe967699;
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 0xfe967699;
  }
  cVar3 = FUN_1402c82d0(param_2,"TemperatureData",0);
  if (cVar3 == '\0') {
    iVar5 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
    if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar5 * 0x28);
    }
    plVar7 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar7 = (longlong *)*plVar7;
    }
LAB_140257f09:
    FUN_14029ddb0(plVar7,uVar8);
  }
  else {
    if (*(longlong *)(param_1 + 0x48) != *(longlong *)(param_1 + 0x50)) {
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x48);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    cVar3 = FUN_1402c6f00(param_2,&local_68);
    while (cVar3 != '\0') {
      local_40 = FUN_1405eb800(local_68);
      uStack_3c = local_64;
      puVar1 = *(undefined4 **)(param_1 + 0x50);
      if (puVar1 == *(undefined4 **)(param_1 + 0x58)) {
        FUN_14003b270(param_1 + 0x48,puVar1,&local_40);
      }
      else {
        *puVar1 = local_40;
        puVar1[1] = local_64;
        puVar1[2] = uStack_38;
        puVar1[3] = uStack_34;
        puVar1[4] = local_30;
        *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x14;
      }
      cVar3 = FUN_1402c6f00(param_2,&local_68);
    }
    iVar5 = (int)((*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48)) / 0x14);
    if (iVar5 < 2) {
      iVar5 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
      if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar5 * 0x28);
      }
      plVar7 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar7 = (longlong *)*plVar7;
      }
      goto LAB_140257f09;
    }
    *(int *)(param_1 + 0x3c) = iVar5;
    if (2 < iVar5) {
      *(undefined4 *)(param_1 + 0x38) = 0x40;
      iVar9 = 0;
      if (0 < iVar5 + -1) {
        lVar6 = 0;
        do {
          lVar2 = *(longlong *)(param_1 + 0x48);
          *(float *)(lVar6 + 8 + lVar2) =
               (*(float *)(lVar6 + 0x18 + lVar2) - *(float *)(lVar6 + 4 + lVar2)) /
               (*(float *)(lVar6 + 0x14 + lVar2) - *(float *)(lVar6 + lVar2));
          *(undefined4 *)(lVar6 + 0xc + *(longlong *)(param_1 + 0x48)) = 0;
          *(undefined4 *)(lVar6 + 0x10 + *(longlong *)(param_1 + 0x48)) = 0;
          iVar9 = iVar9 + 1;
          lVar6 = lVar6 + 0x14;
          iVar5 = *(int *)(param_1 + 0x3c);
        } while (iVar9 < iVar5 + -1);
      }
      *(float *)(param_1 + 0x40) =
           (float)(iVar5 + -1) /
           ((*(float **)(param_1 + 0x48))[(longlong)iVar5 * 5 + -5] - **(float **)(param_1 + 0x48));
      uVar10 = 1;
      goto LAB_140257f13;
    }
  }
  uVar10 = 0;
LAB_140257f13:
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar10;
}



/* 140257fc0  FUN_140257fc0  size=27 */

/* [analysis] engine; 27 bytes, 7 instrs, 0 branches; callers: 16, callees: 0 */

undefined4 FUN_140257fc0(int param_1,longlong *param_2,longlong *param_3)

{
  return *(undefined4 *)
          ((longlong)*(int *)(*param_2 + (longlong)param_1 * 4) * 0x88 + 0x2c + *param_3);
}



/* 140257ff0  FUN_140257ff0  size=27 */

/* [analysis] engine; 27 bytes, 7 instrs, 0 branches; callers: 8, callees: 0 */

undefined4 FUN_140257ff0(int param_1,longlong *param_2,longlong *param_3)

{
  return *(undefined4 *)
          ((longlong)*(int *)(*param_2 + (longlong)param_1 * 4) * 0x88 + 0x30 + *param_3);
}



/* 1402580e0  FUN_1402580e0  size=135 */

/* [analysis] engine; 135 bytes, 38 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_1402580e0(int param_1,int param_2,longlong *param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 uVar2;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)((longlong)param_2 * 0x88 + *param_3);
  puVar3 = (undefined8 *)((longlong)param_1 * 0x88 + *param_3);
  _Buf2 = puVar4;
  if (0xf < (ulonglong)puVar4[3]) {
    _Buf2 = (undefined8 *)*puVar4;
  }
  _Size = puVar3[2];
  _Buf1 = puVar3;
  if (0xf < (ulonglong)puVar3[3]) {
    _Buf1 = (undefined8 *)*puVar3;
  }
  if (_Size != puVar4[2]) {
LAB_140258152:
    uVar2 = FUN_14001ea90(puVar4,puVar3);
    return uVar2;
  }
  if (_Size != 0) {
    iVar1 = memcmp(_Buf1,_Buf2,_Size);
    if (iVar1 != 0) goto LAB_140258152;
  }
  return CONCAT71((int7)((ulonglong)puVar4[0x10] >> 8),
                  (longlong)puVar3[0x10] < (longlong)puVar4[0x10]);
}



/* 140258170  FUN_140258170  size=135 */

/* [analysis] engine; 135 bytes, 38 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_140258170(int param_1,int param_2,longlong *param_3)

{
  size_t _Size;
  int iVar1;
  undefined8 uVar2;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)((longlong)param_2 * 0x88 + *param_3);
  puVar3 = (undefined8 *)((longlong)param_1 * 0x88 + *param_3);
  _Buf2 = puVar4;
  if (0xf < (ulonglong)puVar4[3]) {
    _Buf2 = (undefined8 *)*puVar4;
  }
  _Size = puVar3[2];
  _Buf1 = puVar3;
  if (0xf < (ulonglong)puVar3[3]) {
    _Buf1 = (undefined8 *)*puVar3;
  }
  if (_Size != puVar4[2]) {
LAB_1402581e2:
    uVar2 = FUN_14001ea90(puVar3,puVar4);
    return uVar2;
  }
  if (_Size != 0) {
    iVar1 = memcmp(_Buf1,_Buf2,_Size);
    if (iVar1 != 0) goto LAB_1402581e2;
  }
  return CONCAT71((int7)((ulonglong)puVar4[0x10] >> 8),
                  (longlong)puVar4[0x10] < (longlong)puVar3[0x10]);
}



/* 140258200  FUN_140258200  size=841 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 841 bytes, 160 instrs, 21 branches; callers: 1, callees: 10 */

void FUN_140258200(void)

{
  undefined8 *puVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  undefined1 local_16e8 [128];
  undefined1 local_1668 [5728];
  
  if (((((int)DAT_140d8af9c != 0) && (*(char *)(DAT_14080b510 + 0x1d53) == '\0')) &&
      (DAT_140c9fb08 == '\0')) && (((DAT_1419fbae8 & 1) != 0 || ((DAT_1419fbae8 & 2) != 0)))) {
    FUN_1401e3df0(&PTR_s_PassPreviewTime_140799c00);
    FUN_1401e3df0(&PTR_s_RenderPreviewTime_1407997e0);
    bVar9 = DAT_1419fbb88 >> 1;
    if (DAT_1419f9d80 == (int *)0x0) {
      iVar4 = DAT_1419f9d88;
    }
    else {
      iVar4 = *DAT_1419f9d80;
    }
    if (iVar4 == 0) {
      DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
      _DAT_1419fbb08 = 0;
      DAT_1419fbb04 = 0;
    }
    FUN_1403287a0(DAT_14080b510,1);
    lVar6 = DAT_14080b510;
    iVar4 = 0;
    *(undefined8 *)(DAT_14080b510 + 0x35c0) = 0;
    FUN_1405f3b80(local_1668,&DAT_1419d46d0,0x1658);
    _DAT_1419d4b90 = 0;
    _DAT_1419d4b98 = 0;
    pcVar2 = &DAT_141a00298;
    if (DAT_141a00290 != (char *)0x0) {
      pcVar2 = DAT_141a00290;
    }
    _DAT_1419d4b80 = 0;
    uRam00000001419d4b88 = 0;
    _DAT_1419d4b70 = 0;
    uRam00000001419d4b78 = 0;
    DAT_1419d4ba0 = 0;
    DAT_1419d4ba8 = 0;
    DAT_1419d4bb0 = 0;
    if (*pcVar2 == '\0') {
      piVar3 = &DAT_140d8ae88;
      if (DAT_140d8ae80 != (int *)0x0) {
        piVar3 = DAT_140d8ae80;
      }
      iVar5 = *piVar3;
    }
    else {
      iVar5 = 1000;
    }
    iVar7 = 0;
    if (0 < (int)DAT_140d8af9c) {
      lVar6 = 0;
      iVar8 = (int)DAT_140d8af9c;
      do {
        if (iVar5 <= iVar4) break;
        if (*(uint *)((longlong)*(int *)(lVar6 + DAT_140d8afa8) * 0x1928 + 0x1918 +
                     CONCAT44(uRam0000000140d8afa4,DAT_140d8af9c._4_4_)) < 2) {
          FUN_140258550();
          iVar4 = iVar4 + 1;
          iVar8 = (int)DAT_140d8af9c;
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 4;
      } while (iVar7 < iVar8);
      lVar6 = DAT_14080b510;
    }
    if (DAT_1419f9d80 == (int *)0x0) {
      iVar5 = DAT_1419f9d88;
    }
    else {
      iVar5 = *DAT_1419f9d80;
    }
    if (iVar5 == 0) {
      _DAT_1419fbb08 = 0;
      if ((bVar9 & 1) == 0) {
        DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
        DAT_1419fbb04 = 0;
      }
      else {
        DAT_1419fbb88 = DAT_1419fbb88 | 3;
        DAT_1419fbb04 = 0x3f800000;
      }
    }
    FUN_1403288c0(lVar6,1);
    if (0 < iVar4) {
      FUN_1405f3b80(DAT_14080b510 + 0x7b50,local_1668,0x1658);
    }
    FUN_1405f3b80(&DAT_1419d46d0,local_1668,0x1658);
    if (DAT_14080817c == 0) {
      puVar1 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_16e8,DAT_1419d5aa8,DAT_1419d5ab0);
      DAT_1419d5080 = *puVar1;
      DAT_1419d5088 = puVar1[1];
      DAT_1419d5090 = puVar1[2];
      DAT_1419d5098 = puVar1[3];
      DAT_1419d50a0 = puVar1[4];
      DAT_1419d50a8 = puVar1[5];
      DAT_1419d50b0 = puVar1[6];
      DAT_1419d50b8 = puVar1[7];
      DAT_1419d50c0 = puVar1[8];
      DAT_1419d50c8 = puVar1[9];
      DAT_1419d50d0 = puVar1[10];
      DAT_1419d50d8 = puVar1[0xb];
      DAT_1419d50e0._0_4_ = *(undefined4 *)(puVar1 + 0xc);
      DAT_1419d50e0._4_4_ = *(undefined4 *)((longlong)puVar1 + 100);
      DAT_1419d50e8._0_4_ = *(undefined4 *)(puVar1 + 0xd);
      DAT_1419d50e8._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x6c);
      DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar1 + 0xe);
      DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x74);
      DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar1 + 0xf);
      DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar1 + 0x7c);
      FUN_14056f370(&DAT_1419d46d0);
      FUN_14056f4b0(&DAT_1419d46d0);
    }
    FUN_1401e3e70(&PTR_s_RenderPreviewTime_1407997e0);
    FUN_1401e3e70(&PTR_s_PassPreviewTime_140799c00);
  }
  return;
}



/* 140258550  FUN_140258550  size=2691 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2691 bytes, 515 instrs, 43 branches; api: glEnable (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL), glReadPixels (OPENGL32.DLL); text:
   "seRenderer::DrawPostEffectsSimple" "seBodyColorPicker::DrawBodyPreview"; callers: 1, callees: 22
    */

void FUN_140258550(undefined8 param_1,int param_2)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char cVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  int *piVar17;
  longlong lVar18;
  uint uVar19;
  longlong lVar20;
  float *pfVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [12];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined1 auStack_3e8 [32];
  double *local_3c8;
  undefined8 *local_3c0;
  undefined8 local_3b8;
  undefined1 *local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  double local_398;
  double dStack_390;
  double local_388;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined1 local_328 [80];
  undefined1 local_2d8 [24];
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  double local_2a8;
  double local_2a0;
  double local_298;
  float local_114;
  undefined1 local_f0 [40];
  ulonglong local_c8;
  
  lVar10 = ram0x000140d8afa0;
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_3e8;
  lVar24 = (longlong)param_2 * 0x1928;
  *(undefined4 *)(lVar24 + 0x1920 + ram0x000140d8afa0) = DAT_140855110;
  lVar18 = *(longlong *)(lVar24 + 0x1908 + lVar10);
  fVar33 = *(float *)(lVar18 + 0x1110) + *(float *)(lVar18 + 0x1110);
  fVar28 = *(float *)(lVar18 + 0x1d68) * 5.0;
  if (fVar33 <= fVar28) {
    fVar33 = fVar28;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    uVar35 = (undefined4)*(undefined8 *)(lVar18 + 0x12c8);
    uVar36 = (undefined4)((ulonglong)*(undefined8 *)(lVar18 + 0x12c8) >> 0x20);
    uVar37 = (undefined4)*(undefined8 *)(lVar18 + 0x12c0);
    uVar38 = (undefined4)((ulonglong)*(undefined8 *)(lVar18 + 0x12c0) >> 0x20);
    uVar39 = (undefined4)*(undefined8 *)(lVar18 + 0x12b8);
    uVar40 = (undefined4)((ulonglong)*(undefined8 *)(lVar18 + 0x12b8) >> 0x20);
  }
  else {
    uVar35 = (undefined4)*(undefined8 *)(lVar18 + 0x13c8);
    uVar36 = (undefined4)((ulonglong)*(undefined8 *)(lVar18 + 0x13c8) >> 0x20);
    uVar37 = (undefined4)*(undefined8 *)(lVar18 + 0x13c0);
    uVar38 = (undefined4)((ulonglong)*(undefined8 *)(lVar18 + 0x13c0) >> 0x20);
    uVar39 = (undefined4)*(undefined8 *)(lVar18 + 0x13b8);
    uVar40 = (undefined4)((ulonglong)*(undefined8 *)(lVar18 + 0x13b8) >> 0x20);
  }
  local_3c0 = &local_378;
  local_3c8 = &local_398;
  local_398 = 0.0;
  dStack_390 = 0.0;
  local_388 = 0.0;
  local_338 = 0x3ff0000000000000;
  local_358 = 0x3ff0000000000000;
  local_378 = 0x3ff0000000000000;
  uStack_350 = 0;
  uStack_370 = 0;
  local_348 = 0;
  uStack_340 = 0;
  local_368 = 0;
  uStack_360 = 0;
  FUN_140515ee0(*(undefined8 *)(lVar24 + 0x1910 + lVar10),*(undefined4 *)(lVar24 + 0x18d4 + lVar10),
                (double)fVar33 * 3.240779289444365e-14,0x3ff921fb54442d18);
  dVar6 = (double)CONCAT44(uVar40,uVar39) - -local_398;
  dVar5 = (double)CONCAT44(uVar38,uVar37) - -dStack_390;
  dVar4 = (double)CONCAT44(uVar36,uVar35) - -local_388;
  _DAT_1419d47c8 = local_378;
  _DAT_1419d47d0 = uStack_370;
  _DAT_1419d47e8 = local_358;
  _DAT_1419d47f0 = uStack_350;
  DAT_1419d47d8 = local_368;
  _DAT_1419d47e0 = uStack_360;
  _DAT_1419d4808 = local_338;
  _DAT_1419d47f8 = (undefined4)local_348;
  uRam00000001419d47fc = local_348._4_4_;
  _DAT_1419d4800 = (undefined4)uStack_340;
  uRam00000001419d4804 = uStack_340._4_4_;
  FUN_140575780(&DAT_1419d46d0,0,0);
  FUN_14056e200(&DAT_1419d46d0);
  FUN_140440660(&local_3a8,SUB84(dVar6,0));
  uVar11 = uStack_3a0;
  uVar7 = local_3a8;
  FUN_140440660(&local_3a8,SUB84(dVar5,0));
  uVar12 = uStack_3a0;
  uVar8 = local_3a8;
  FUN_140440660(&local_3a8,SUB84(dVar4,0));
  DAT_1419d46f0 = local_3a8;
  DAT_1419d46f8 = uStack_3a0;
  DAT_1419d46d0 = uVar7;
  DAT_1419d46d8 = uVar11;
  DAT_1419d46e0 = uVar8;
  DAT_1419d46e8 = uVar12;
  DAT_1419d4ba0 = dVar6;
  DAT_1419d4ba8 = dVar5;
  DAT_1419d4bb0 = dVar4;
  FUN_14003bb70(local_328);
  local_2a8 = -dVar6;
  local_2a0 = -dVar5;
  local_298 = -dVar4;
  local_2c0 = CONCAT44(uVar40,uVar39);
  local_2b8 = CONCAT44(uVar38,uVar37);
  local_2b0 = CONCAT44(uVar36,uVar35);
  local_114 = (float)(int)DAT_140d8af90 * 0.5;
  FUN_140516410(*(undefined8 *)(lVar24 + 0x1910 + lVar10),local_328,
                *(undefined4 *)(lVar24 + 0x18d4 + lVar10));
  FUN_140440660(&local_3a8);
  puVar14 = (undefined8 *)FUN_14043fb80(&local_398,&DAT_1419d46d0,&local_3a8);
  DAT_1419d46d0 = *puVar14;
  DAT_1419d46d8 = puVar14[1];
  puVar14 = (undefined8 *)FUN_14043fb80(&local_398,&DAT_1419d46e0,&local_3a8);
  DAT_1419d46e0 = *puVar14;
  DAT_1419d46e8 = puVar14[1];
  puVar14 = (undefined8 *)FUN_14043fb80(&local_398,&DAT_1419d46f0,&local_3a8);
  DAT_1419d46f0 = *puVar14;
  DAT_1419d46f8 = puVar14[1];
  lVar18 = *(longlong *)(lVar24 + 0x1908 + lVar10);
  local_3c8 = (double *)(double)DAT_140d8b298;
  local_3b0 = local_f0;
  local_3b8 = CONCAT44(local_3b8._4_4_,(int)DAT_140d8af90);
  local_3c0 = (undefined8 *)CONCAT44(local_3c0._4_4_,(int)DAT_140d8af90);
  FUN_140574b10(&DAT_1419d46d0,local_2d8,(double)*(float *)(lVar18 + 0x1110),
                (double)*(float *)(lVar18 + 0x1d68));
  *(undefined4 *)(lVar24 + 0x1918 + lVar10) = 1;
  cVar13 = FUN_1404dd010(*(undefined8 *)(lVar24 + 0x1908 + lVar10),local_328,5);
  if (cVar13 == '\0') {
    return;
  }
  puVar27 = (undefined4 *)(lVar10 + 0x1748 + lVar24);
  FUN_140328360(DAT_14080b510,&DAT_140d8afb0,0);
  lVar18 = DAT_14080b510;
  FUN_1405f3b80(DAT_14080b510 + 0x7b50,&DAT_1419d46d0,0x1658);
  FUN_140328430(lVar18);
  glEnable(0xb44);
  FUN_1404dd010(*(undefined8 *)(lVar24 + 0x1908 + lVar10),local_328,0xc);
  glDisable(0xb44);
  lVar15 = FUN_1404df460(*(undefined8 *)(lVar24 + 0x1908 + lVar10));
  lVar18 = DAT_14080b510;
  uVar23 = 0;
  fVar33 = 0.0;
  uVar19 = 0;
  uVar22 = *(uint *)(lVar15 + 0xc98);
  if (uVar22 < 4) {
    if (uVar22 != 0) {
      lVar20 = 0;
      goto LAB_140258a67;
    }
  }
  else {
    pfVar21 = (float *)(lVar15 + 0x2d0);
    uVar19 = (uVar22 - 4 >> 2) + 1;
    uVar16 = (ulonglong)uVar19;
    uVar19 = uVar19 * 4;
    lVar20 = uVar16 * 4;
    do {
      fVar33 = fVar33 + pfVar21[-0x9e] + *pfVar21 + pfVar21[0x9e] + pfVar21[0x13c];
      pfVar21 = pfVar21 + 0x278;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    if (uVar19 < uVar22) {
LAB_140258a67:
      pfVar21 = (float *)(lVar20 * 0x278 + 0x58 + lVar15);
      uVar16 = (ulonglong)(uVar22 - uVar19);
      do {
        fVar33 = fVar33 + *pfVar21;
        pfVar21 = pfVar21 + 0x9e;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
  }
  auVar30 = ZEXT812(0x3f800000);
  if (auVar30._0_4_ <= fVar33) {
    auVar30._4_8_ = auVar30._4_8_;
    auVar30._0_4_ = fVar33;
  }
  fVar33 = *(float *)(DAT_14080b510 + 0x35d4) / auVar30._0_4_;
  *(float *)(DAT_14080b510 + 0x35e0) = fVar33;
  if (*(int *)(*(longlong *)(lVar24 + 0x1908 + lVar10) + 0x20) == 3) {
    *(float *)(lVar18 + 0x35e0) = fVar33 * 0.3;
  }
  piVar17 = *(int **)(lVar18 + 0x150);
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)(lVar18 + 0x158);
  }
  if (*piVar17 == 0) {
    piVar17 = *(int **)(lVar18 + 0x280);
    if (piVar17 == (int *)0x0) {
      piVar17 = (int *)(lVar18 + 0x288);
    }
    if (*piVar17 == 0) goto LAB_140258b1a;
  }
  FUN_1405f3b80(&DAT_1419d46d0,lVar18 + 0x7b50,0x1658);
LAB_140258b1a:
  *(undefined4 **)(*(longlong *)(lVar18 + 0x7b40) + 0x2b8) = puVar27;
  if ((*(longlong *)(lVar18 + 0x7b40) != 0) &&
     (*(longlong *)(*(longlong *)(lVar18 + 0x7b40) + 0x2b8) != 0)) {
    FUN_1401e3df0(&PTR_s_RenderPostProcessTime_1407993c0);
    glDisable(0xbe2);
    *(longlong *)(*(longlong *)(lVar18 + 0x7b40) + 0x2a8) = *(longlong *)(lVar18 + 0x7b40) + 0x38;
    *(longlong *)(*(longlong *)(lVar18 + 0x7b40) + 0x2b0) = *(longlong *)(lVar18 + 0x7b40) + 0xa0;
    lVar15 = *(longlong *)(lVar18 + 0x7b40);
    if ((*(uint *)(lVar15 + 0x60) & 0x200) != 0) {
      FUN_14031dee0(lVar18,lVar15 + 0x38,lVar15 + 0x108);
      *(longlong *)(*(longlong *)(lVar18 + 0x7b40) + 0x2a8) = *(longlong *)(lVar18 + 0x7b40) + 0x108
      ;
    }
    FUN_14031c5d0(lVar18,*(undefined8 *)(*(longlong *)(lVar18 + 0x7b40) + 0x2a8),
                  *(undefined8 *)(*(longlong *)(lVar18 + 0x7b40) + 0x2b8));
    glEnable(0xbe2);
    FUN_14030fb00(L"seRenderer::DrawPostEffectsSimple");
    FUN_1401e3e70(&PTR_s_RenderPostProcessTime_1407993c0);
    lVar18 = DAT_14080b510;
  }
  FUN_140328700(lVar18);
  iVar25 = *(int *)(lVar24 + 0x191c + lVar10);
  iVar26 = DAT_140d8af90._4_4_ * iVar25;
  uVar22 = (1 - iVar25) * DAT_140d8af90._4_4_ + param_2;
  if (uVar22 < DAT_140d8b284) {
    (*DAT_140801fe0)(DAT_140d8b280,*(undefined4 *)(DAT_140d8b270 + (ulonglong)uVar22 * 4));
  }
  (*DAT_1408043f8)(0x8d40,*puVar27);
  glReadBuffer(0x8ce0);
  local_3b8 = 0;
  local_3c0 = (undefined8 *)CONCAT44(local_3c0._4_4_,puVar27[0xe]);
  local_3c8 = (double *)CONCAT44(local_3c8._4_4_,puVar27[0xd]);
  glReadPixels(0,0,(int)DAT_140d8af90,(int)DAT_140d8af90);
  (*DAT_140801fe0)(DAT_140d8b280,0);
  if (((((*(int *)(lVar24 + 0x18a8 + lVar10) != *(int *)(lVar24 + 0x18d8 + lVar10)) ||
        (*(int *)(lVar24 + 0x18ac + lVar10) != *(int *)(lVar24 + 0x18dc + lVar10))) ||
       (*(longlong *)(lVar24 + 0x18b0 + lVar10) != *(longlong *)(lVar24 + 0x18e0 + lVar10))) ||
      ((((*(int *)(lVar24 + 0x18b8 + lVar10) != *(int *)(lVar24 + 0x18e8 + lVar10) ||
         (*(int *)(lVar24 + 0x18bc + lVar10) != *(int *)(lVar24 + 0x18ec + lVar10))) ||
        ((*(int *)(lVar24 + 0x18c0 + lVar10) != *(int *)(lVar24 + 0x18f0 + lVar10) ||
         ((*(int *)(lVar24 + 0x18c4 + lVar10) != *(int *)(lVar24 + 0x18f4 + lVar10) ||
          (*(longlong *)(lVar24 + 0x18c8 + lVar10) != *(longlong *)(lVar24 + 0x18f8 + lVar10)))))))
       || (*(int *)(lVar24 + 0x18d0 + lVar10) != *(int *)(lVar24 + 0x1900 + lVar10))))) ||
     (bVar9 = true, *(int *)(lVar24 + 0x18d4 + lVar10) != *(int *)(lVar24 + 0x1904 + lVar10))) {
    bVar9 = false;
  }
  puVar14 = (undefined8 *)(lVar24 + 0x18a8 + lVar10);
  uVar7 = puVar14[1];
  puVar2 = (undefined4 *)(lVar24 + 0x18b8 + lVar10);
  uVar35 = *puVar2;
  uVar36 = puVar2[1];
  uVar37 = puVar2[2];
  uVar38 = puVar2[3];
  puVar3 = (undefined8 *)(lVar24 + 0x18d8 + lVar10);
  *puVar3 = *puVar14;
  puVar3[1] = uVar7;
  puVar14 = (undefined8 *)(lVar24 + 0x18c8 + lVar10);
  uVar7 = *puVar14;
  uVar8 = puVar14[1];
  puVar2 = (undefined4 *)(lVar24 + 0x18e8 + lVar10);
  *puVar2 = uVar35;
  puVar2[1] = uVar36;
  puVar2[2] = uVar37;
  puVar2[3] = uVar38;
  puVar14 = (undefined8 *)(lVar24 + 0x18f8 + lVar10);
  *puVar14 = uVar7;
  puVar14[1] = uVar8;
  if (bVar9) {
    fVar28 = 0.0;
    fVar34 = 0.0;
    fVar33 = 0.0;
    lVar18 = FUN_1401f6fb0(&DAT_140d8b270,iVar26 + param_2);
    if (lVar18 != 0) {
      uVar22 = (int)DAT_140d8af90 * (int)DAT_140d8af90;
      uVar16 = (ulonglong)uVar22;
      if ((puVar27[10] & 0x2000) == 0) {
        if (0 < (int)uVar22) {
          do {
            fVar31 = *(float *)(lVar18 + uVar23 * 4);
            fVar29 = 0.0;
            if (0.0 <= fVar31) {
              fVar29 = fVar31;
            }
            fVar31 = *(float *)(lVar18 + 4 + uVar23 * 4);
            fVar32 = 0.0;
            if (0.0 <= fVar31) {
              fVar32 = fVar31;
            }
            fVar28 = fVar28 + fVar29;
            fVar31 = *(float *)(lVar18 + 8 + uVar23 * 4);
            fVar29 = 0.0;
            if (0.0 <= fVar31) {
              fVar29 = fVar31;
            }
            uVar23 = uVar23 + 4;
            fVar34 = fVar34 + fVar32;
            fVar33 = fVar33 + fVar29;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      else if (0 < (int)uVar22) {
        do {
          iVar26 = (int)uVar23;
          fVar29 = (float)FUN_14003bce0(lVar18 + (longlong)iVar26 * 2);
          iVar25 = iVar26 + 2;
          fVar31 = 0.0;
          if (0.0 <= fVar29) {
            fVar31 = fVar29;
          }
          fVar28 = fVar28 + fVar31;
          fVar29 = (float)FUN_14003bce0(lVar18 + (longlong)(iVar26 + 1) * 2);
          fVar31 = 0.0;
          if (0.0 <= fVar29) {
            fVar31 = fVar29;
          }
          fVar34 = fVar34 + fVar31;
          fVar29 = (float)FUN_14003bce0(lVar18 + (longlong)iVar25 * 2);
          uVar23 = (ulonglong)(iVar25 + 2);
          fVar31 = 0.0;
          if (0.0 <= fVar29) {
            fVar31 = fVar29;
          }
          fVar33 = fVar33 + fVar31;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    fVar31 = fVar28;
    if ((puVar27[10] & 0x40000) == 0) {
      fVar31 = fVar33;
      fVar33 = fVar28;
    }
    (*DAT_140802180)(DAT_140d8b280);
    (*DAT_140801fe0)(DAT_140d8b280,0);
    fVar28 = (0.5 / DAT_140d8b298) * (float)(int)DAT_140d8af90;
    fVar28 = fVar28 * fVar28 * 3.1415927;
    fVar29 = (fVar31 / fVar28) * 0.299 + (fVar34 / fVar28) * 0.587 + (fVar33 / fVar28) * 0.114;
    if (((fVar29 <= 3.4028235e+38) && (-3.4028235e+38 <= fVar29)) && (0.0 <= fVar29)) {
      lVar18 = *(longlong *)(lVar24 + 0x1908 + lVar10);
      *(ulonglong *)(lVar18 + 0x11e0) = CONCAT44(fVar34 / fVar28,fVar31 / fVar28);
      *(float *)(lVar18 + 0x11e8) = fVar33 / fVar28;
      puVar1 = (ulonglong *)(*(longlong *)(lVar24 + 0x1908 + lVar10) + 0x11c0);
      *puVar1 = *puVar1 | 0x400;
    }
    *(undefined4 *)(lVar24 + 0x1918 + lVar10) = 2;
    *(undefined4 *)(lVar24 + 0x1920 + lVar10) = DAT_140855110;
    *(int *)(lVar24 + 0x191c + lVar10) = 1 - *(int *)(lVar24 + 0x191c + lVar10);
    FUN_14030fb00(L"seBodyColorPicker::DrawBodyPreview");
  }
  return;
}



/* 140258fe0  FUN_140258fe0  size=886 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 886 bytes, 202 instrs, 46 branches; callers: 0, callees: 1 */

void FUN_140258fe0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  longlong lVar14;
  int iVar15;
  int *piVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  bool bVar25;
  float fVar26;
  
  if ((0 < *(int *)(param_2 + 4)) && (((DAT_1419fbae8 & 1) != 0 || ((DAT_1419fbae8 & 2) != 0)))) {
    fVar26 = 1.0;
    uVar23 = (ulonglong)(uint)DAT_140d8af9c;
    iVar24 = 0;
    lVar21 = 0;
    iVar19 = DAT_140d8af90._4_4_;
    do {
      if (iVar19 <= (int)uVar23) {
        return;
      }
      lVar7 = *(longlong *)(param_2 + 0x18);
      if ((-1 < *(int *)(lVar7 + 0x240 + lVar21)) && (*(int *)(lVar7 + lVar21) == 6)) {
        lVar8 = *(longlong *)(lVar7 + 0x40 + lVar21);
        if (((2 < *(int *)(lVar8 + 0x20)) &&
            ((*(int *)(lVar8 + 0x20) != 3 && (*(int *)(lVar8 + 0x44) == -1)))) &&
           (((*(ulonglong *)(lVar8 + 0x11c0) >> 0xd & 1) == 0 ||
            (pfVar4 = (float *)(lVar7 + 0x214 + lVar21), fVar26 < *pfVar4 || fVar26 == *pfVar4)))) {
          if (DAT_141a00290 == (char *)0x0) {
            cVar17 = DAT_141a00298;
          }
          else {
            cVar17 = *DAT_141a00290;
          }
          if (cVar17 == '\0') {
            if (DAT_1419f9d80 == (int *)0x0) {
              iVar18 = DAT_1419f9d88;
            }
            else {
              iVar18 = *DAT_1419f9d80;
            }
            if ((iVar18 == 0) && ((*(ulonglong *)(lVar8 + 0x11c0) >> 10 & 1) != 0))
            goto LAB_140259310;
          }
          iVar18 = *(int *)(lVar7 + 0x34 + lVar21);
          iVar15 = iVar18;
          if (iVar18 == -1) {
            iVar15 = FUN_1405179f0(param_3);
          }
          if ((-1 < iVar15) && (iVar15 < *(int *)(param_3 + 0xa8))) {
            iVar15 = 0;
            lVar22 = 0;
            if (0 < iVar19) {
              piVar16 = (int *)(ram0x000140d8afa0 + 0x18ac);
              do {
                if (((((((*(int *)(lVar7 + 8 + lVar21) == piVar16[-1]) &&
                        (*(int *)(lVar7 + 0xc + lVar21) == *piVar16)) &&
                       (*(longlong *)(lVar7 + 0x10 + lVar21) == *(longlong *)(piVar16 + 1))) &&
                      ((*(int *)(lVar7 + 0x18 + lVar21) == piVar16[3] &&
                       (*(int *)(lVar7 + 0x1c + lVar21) == piVar16[4])))) &&
                     ((*(int *)(lVar7 + 0x20 + lVar21) == piVar16[5] &&
                      ((*(int *)(lVar7 + 0x24 + lVar21) == piVar16[6] &&
                       (*(longlong *)(lVar7 + 0x28 + lVar21) == *(longlong *)(piVar16 + 7))))))) &&
                    (*(int *)(lVar7 + 0x30 + lVar21) == piVar16[9])) && (iVar18 == piVar16[10]))
                goto LAB_140259284;
                iVar15 = iVar15 + 1;
                lVar22 = lVar22 + 1;
                piVar16 = piVar16 + 0x64a;
              } while (iVar15 < iVar19);
            }
            iVar15 = 0;
            lVar22 = 0;
            if (iVar19 < 1) {
              return;
            }
            piVar16 = (int *)(ram0x000140d8afa0 + 0x1920);
            while (piVar16[-2] != 0) {
              if ((uint)(*piVar16 + DAT_140d8b29c) < DAT_140855110) {
                lVar20 = lVar22 * 0x1928;
                *(undefined4 *)(lVar20 + 0x1918 + ram0x000140d8afa0) = 0;
                lVar14 = ram0x000140d8afa0;
                puVar1 = (undefined8 *)(lVar7 + 8 + lVar21);
                uVar13 = puVar1[1];
                puVar5 = (undefined8 *)(lVar20 + 0x18a8 + ram0x000140d8afa0);
                *puVar5 = *puVar1;
                puVar5[1] = uVar13;
                puVar1 = (undefined8 *)(lVar7 + 0x18 + lVar21);
                uVar13 = puVar1[1];
                puVar5 = (undefined8 *)(lVar20 + 0x18b8 + lVar14);
                *puVar5 = *puVar1;
                puVar5[1] = uVar13;
                puVar2 = (undefined4 *)(lVar7 + 0x28 + lVar21);
                uVar9 = puVar2[1];
                uVar10 = puVar2[2];
                uVar11 = puVar2[3];
                puVar6 = (undefined4 *)(lVar20 + 0x18c8 + lVar14);
                *puVar6 = *puVar2;
                puVar6[1] = uVar9;
                puVar6[2] = uVar10;
                puVar6[3] = uVar11;
                goto LAB_140259284;
              }
              iVar15 = iVar15 + 1;
              lVar22 = lVar22 + 1;
              piVar16 = piVar16 + 0x64a;
              if (iVar19 <= iVar15) {
                return;
              }
            }
            puVar1 = (undefined8 *)(lVar7 + 8 + lVar21);
            uVar13 = puVar1[1];
            *(undefined8 *)(piVar16 + -0x1e) = *puVar1;
            *(undefined8 *)(piVar16 + -0x1e + 2) = uVar13;
            puVar1 = (undefined8 *)(lVar7 + 0x18 + lVar21);
            uVar13 = puVar1[1];
            *(undefined8 *)(piVar16 + -0x1a) = *puVar1;
            *(undefined8 *)(piVar16 + -0x1a + 2) = uVar13;
            piVar3 = (int *)(lVar7 + 0x28 + lVar21);
            iVar19 = piVar3[1];
            iVar18 = piVar3[2];
            iVar12 = piVar3[3];
            piVar16 = piVar16 + -0x16;
            *piVar16 = *piVar3;
            piVar16[1] = iVar19;
            piVar16[2] = iVar18;
            piVar16[3] = iVar12;
LAB_140259284:
            if (iVar15 == -1) {
              return;
            }
            *(longlong *)(lVar22 * 0x1928 + 0x1908 + ram0x000140d8afa0) = lVar8;
            *(longlong *)(lVar22 * 0x1928 + 0x1910 + ram0x000140d8afa0) = param_3;
            bVar25 = true;
            uVar23 = (ulonglong)(int)(uint)DAT_140d8af9c;
            if ((*(int *)(DAT_14080b510 + 0x1d40) < 2) || (iVar19 = 0, (int)(uint)DAT_140d8af9c < 1)
               ) {
LAB_1402592f3:
              DAT_140d8afa8[uVar23] = iVar15;
              DAT_140d8af9c._0_4_ = (uint)DAT_140d8af9c + 1;
              uVar23 = (ulonglong)(uint)DAT_140d8af9c;
            }
            else {
              piVar16 = DAT_140d8afa8;
              do {
                if (!bVar25) goto LAB_140259305;
                iVar18 = *piVar16;
                bVar25 = iVar18 != iVar15;
                iVar19 = iVar19 + 1;
                piVar16 = piVar16 + 1;
              } while (iVar19 < (int)(uint)DAT_140d8af9c);
              if (iVar18 != iVar15) goto LAB_1402592f3;
            }
LAB_140259305:
            iVar19 = DAT_140d8af90._4_4_;
          }
        }
      }
LAB_140259310:
      iVar24 = iVar24 + 1;
      lVar21 = lVar21 + 600;
    } while (iVar24 < *(int *)(param_2 + 4));
  }
  return;
}



/* 140259510  FUN_140259510  size=79 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 79 bytes, 20 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140259510(void)

{
  int iVar1;
  
  FUN_140300590(&DAT_140d8afb0);
  iVar1 = 0;
  if (0 < DAT_140d8af90._4_4_) {
    do {
      FUN_1403053c0((longlong)iVar1 * 0x1928 + ram0x000140d8afa0 + 0x1748);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_140d8af90._4_4_);
  }
  return;
}



/* 140259570  FUN_140259570  size=383 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 383 bytes, 94 instrs, 16 branches; callers: 0, callees: 0 */

int FUN_140259570(undefined8 param_1,int *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  
  lVar3 = ram0x000140d8afa0;
  iVar5 = 0;
  if (0 < DAT_140d8af90._4_4_) {
    piVar4 = (int *)(ram0x000140d8afa0 + 0x18ac);
    do {
      if ((((((*param_2 == piVar4[-1]) && (param_2[1] == *piVar4)) &&
            (*(longlong *)(param_2 + 2) == *(longlong *)(piVar4 + 1))) &&
           ((param_2[4] == piVar4[3] && (param_2[5] == piVar4[4])))) &&
          ((param_2[6] == piVar4[5] &&
           ((param_2[7] == piVar4[6] && (*(longlong *)(param_2 + 8) == *(longlong *)(piVar4 + 7)))))
          )) && ((param_2[10] == piVar4[9] && (param_2[0xb] == piVar4[10])))) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 0x64a;
    } while (iVar5 < DAT_140d8af90._4_4_);
  }
  iVar5 = 0;
  if (0 < DAT_140d8af90._4_4_) {
    piVar4 = (int *)(ram0x000140d8afa0 + 0x1920);
    do {
      if (piVar4[-2] == 0) {
        uVar2 = *(undefined8 *)(param_2 + 2);
        lVar6 = (longlong)iVar5 * 0x1928;
        puVar1 = (undefined8 *)(lVar6 + 0x18a8 + ram0x000140d8afa0);
        *puVar1 = *(undefined8 *)param_2;
        puVar1[1] = uVar2;
        uVar2 = *(undefined8 *)(param_2 + 6);
        puVar1 = (undefined8 *)(lVar6 + 0x18b8 + lVar3);
        *puVar1 = *(undefined8 *)(param_2 + 4);
        puVar1[1] = uVar2;
        uVar2 = *(undefined8 *)(param_2 + 10);
        puVar1 = (undefined8 *)(lVar6 + 0x18c8 + lVar3);
        *puVar1 = *(undefined8 *)(param_2 + 8);
        puVar1[1] = uVar2;
        return iVar5;
      }
      if ((uint)(*piVar4 + DAT_140d8b29c) < DAT_140855110) {
        lVar6 = (longlong)iVar5 * 0x1928;
        *(undefined4 *)(lVar6 + 0x1918 + ram0x000140d8afa0) = 0;
        lVar3 = ram0x000140d8afa0;
        uVar2 = *(undefined8 *)(param_2 + 2);
        puVar1 = (undefined8 *)(lVar6 + 0x18a8 + ram0x000140d8afa0);
        *puVar1 = *(undefined8 *)param_2;
        puVar1[1] = uVar2;
        uVar2 = *(undefined8 *)(param_2 + 6);
        puVar1 = (undefined8 *)(lVar6 + 0x18b8 + lVar3);
        *puVar1 = *(undefined8 *)(param_2 + 4);
        puVar1[1] = uVar2;
        uVar2 = *(undefined8 *)(param_2 + 10);
        puVar1 = (undefined8 *)(lVar6 + 0x18c8 + lVar3);
        *puVar1 = *(undefined8 *)(param_2 + 8);
        puVar1[1] = uVar2;
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 0x64a;
    } while (iVar5 < DAT_140d8af90._4_4_);
  }
  return -1;
}



/* 140259700  FUN_140259700  size=189 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 189 bytes, 29 instrs, 2 branches; callers: 3, callees: 0 */

void FUN_140259700(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = 0;
  DAT_140d8af9c._0_4_ = 0;
  if (0 < DAT_140d8af90._4_4_) {
    lVar3 = 0;
    do {
      lVar1 = ram0x000140d8afa0;
      iVar2 = iVar2 + 1;
      *(undefined8 *)(lVar3 + 0x18a8 + ram0x000140d8afa0) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18b0 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18b8 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18c0 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18c8 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18d0 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18d8 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18e0 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18e8 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18f0 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x18f8 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x1900 + lVar1) = 0xffffffffffffffff;
      *(undefined8 *)(lVar3 + 0x1908 + lVar1) = 0;
      *(undefined8 *)(lVar3 + 0x1910 + lVar1) = 0;
      *(undefined8 *)(lVar3 + 0x1918 + lVar1) = 0;
      *(undefined4 *)(lVar3 + 0x1920 + lVar1) = 0;
      lVar3 = lVar3 + 0x1928;
    } while (iVar2 < DAT_140d8af90._4_4_);
  }
  return;
}



/* 1402597d0  FUN_1402597d0  size=165 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 165 bytes, 37 instrs, 4 branches; api: FUN_14014aa00; callers: 3, callees: 2
    */

void FUN_1402597d0(void)

{
  __uint64 *p_Var1;
  
  if (ram0x000140d8afa0 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)ram0x000140d8afa0 + -8);
    _eh_vector_destructor_iterator_(ram0x000140d8afa0,0x1928,*p_Var1,FUN_14003bb20);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x1928 + 8);
  }
  if (DAT_140d8afa8 != 0) {
    thunk_FUN_14014aa00();
  }
  if ((DAT_140d8b284 != 0) && (DAT_140d8b270 != 0)) {
    (*DAT_140802030)(DAT_140d8b284 * DAT_140d8b288);
    thunk_FUN_14014aa00(DAT_140d8b270);
    DAT_140d8b270 = 0;
    DAT_140d8b284 = 0;
    _DAT_140d8b290 = 0;
  }
  FUN_140300910(&DAT_140d8afb0);
  return;
}



/* 140259880  FUN_140259880  size=566 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 566 bytes, 112 instrs, 5 branches; callers: 3, callees: 5 */

void FUN_140259880(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  int iVar8;
  ulonglong uVar9;
  code *in_stack_ffffffffffffffd8;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar9 = (ulonglong)DAT_140d8af90._4_4_;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar9;
    uVar3 = SUB168(ZEXT816(0x1928) * auVar1,0);
    if (SUB168(ZEXT816(0x1928) * auVar1,8) != 0) {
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
      *puVar5 = uVar9;
      puVar5 = puVar5 + 1;
      in_stack_ffffffffffffffd8 = FUN_14003bb20;
      _eh_vector_constructor_iterator_(puVar5,0x1928,uVar9,FUN_14003ba80,FUN_14003bb20);
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (longlong)DAT_140d8af90._4_4_;
    uVar6 = SUB168(ZEXT816(4) * auVar2,0);
    if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    unique0x10000163 = puVar5;
    DAT_140d8afa8 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    iVar8 = 0;
    if (0 < DAT_140d8af90._4_4_) {
      lVar4 = 0;
      do {
        puVar5 = ram0x000140d8afa0;
        pcVar7 = &DAT_140e663a8;
        if (DAT_140e663a0 != (char *)0x0) {
          pcVar7 = DAT_140e663a0;
        }
        uVar6 = 0x2002;
        if (*pcVar7 == '\0') {
          uVar6 = 2;
        }
        in_stack_ffffffffffffffd8 =
             (code *)((ulonglong)in_stack_ffffffffffffffd8 & 0xffffffff00000000);
        FUN_1403010f0((longlong)ram0x000140d8afa0 + lVar4 + 0x1748,(undefined4)DAT_140d8af90,
                      (undefined4)DAT_140d8af90,uVar6,in_stack_ffffffffffffffd8);
        *(undefined1 *)((longlong)puVar5 + lVar4 + 0x17f0) = 0;
        *(undefined8 *)((longlong)puVar5 + lVar4 + 0x17e8) = 0;
        *(undefined8 *)((longlong)puVar5 + lVar4 + 0x1898) =
             *(undefined8 *)((longlong)puVar5 + lVar4 + 0x1788);
        *(undefined8 *)((longlong)puVar5 + lVar4 + 0x18a0) =
             *(undefined8 *)((longlong)puVar5 + lVar4 + 0x1790);
        *(undefined4 *)(lVar4 + 0x1918 + (longlong)ram0x000140d8afa0) = 0;
        *(undefined4 *)(lVar4 + 0x1920 + (longlong)ram0x000140d8afa0) = 0;
        *(undefined4 *)(lVar4 + 0x191c + (longlong)ram0x000140d8afa0) = 0;
        iVar8 = iVar8 + 1;
        lVar4 = lVar4 + 0x1928;
      } while (iVar8 < DAT_140d8af90._4_4_);
    }
    pcVar7 = &DAT_140e663a8;
    if (DAT_140e663a0 != (char *)0x0) {
      pcVar7 = DAT_140e663a0;
    }
    uVar6 = 0x6003;
    if (*pcVar7 == '\0') {
      uVar6 = 0x4003;
    }
    FUN_1403009e0(&DAT_140d8afb0,(undefined4)DAT_140d8af90,(undefined4)DAT_140d8af90,uVar6,
                  (ulonglong)in_stack_ffffffffffffffd8 & 0xffffffff00000000);
    FUN_1401f7200(&DAT_140d8b270);
    DAT_140d8af98 = DAT_140d8af90._4_4_;
  }
  return;
}



/* 140259ac0  FUN_140259ac0  size=260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 260 bytes, 48 instrs, 0 branches; text: "PlanetShineUpdateFrames"
   "PlanetShinePickPerFrame"; callers: 0, callees: 2 */

undefined * FUN_140259ac0(void)

{
  FUN_1405a53b0(&DAT_140d8ad30,"PlanetShineUpdateFrames",5,1,100,1,0,0,0);
  FUN_1405a53b0(&DAT_140d8ae60,"PlanetShinePickPerFrame",1,1,100,1,0,0,0);
  FUN_140300680(&DAT_140d8afb0);
  DAT_140d8b270 = 0;
  _DAT_140d8b280 = 0;
  DAT_140d8b288 = 0;
  _DAT_140d8b278 = 0;
  _DAT_140d8b290 = 0;
  DAT_140d8af90._0_4_ = 0x20;
  DAT_140d8af90._4_4_ = 8;
  DAT_140d8af98 = 8;
  ram0x000140d8afa0 = 0;
  DAT_140d8afa8 = 0;
  DAT_140d8b298 = 0x3f99999a;
  DAT_140d8b29c = 100;
  return &DAT_140d8ad30;
}



/* 140259bd0  FUN_140259bd0  size=48 */

/* [analysis] engine; 48 bytes, 10 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_140259bd0(void)

{
  if (DAT_140d8af98 != DAT_140d8af90._4_4_) {
    FUN_1402597d0();
    FUN_140259880();
    FUN_140259700();
    DAT_140d8af9c._0_4_ = 0;
  }
  return;
}



/* 140259c10  FUN_140259c10  size=269 */

/* [analysis] engine; 269 bytes, 52 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_140259c10(longlong param_1,int param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  FUN_1403176b0(param_3,param_4,param_5,param_6,0xbf800000,
                *(undefined4 *)
                 ((longlong)param_2 * 0x1928 + 0x1798 + *(longlong *)(param_1 + 0x270)));
  FUN_140317ee0(param_3 + 1.0,param_4 + 1.0,param_5 - 2.0,param_6 - 2.0);
  return;
}



/* 140259d20  FUN_140259d20  size=187 */

/* [analysis] engine; 187 bytes, 50 instrs, 6 branches; callers: 1, callees: 2 */

void FUN_140259d20(longlong param_1,longlong param_2,undefined8 param_3,int param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(longlong *)(param_1 + 0x48) == 0) {
    return;
  }
  uVar2 = FUN_14025a220();
  if (param_4 != 0) {
    if (param_4 == 1) {
      uVar3 = *(undefined4 *)(param_2 + 0x20);
      uVar1 = 1;
      goto LAB_140259da7;
    }
    uVar1 = 2;
    if (param_4 == 2) {
      uVar3 = *(undefined4 *)(param_2 + 0x1c);
      goto LAB_140259da7;
    }
    FUN_140259df0(param_1,param_2,2,uVar2,*(undefined4 *)(param_2 + 0x1c));
    FUN_140259df0(param_1,param_2,1,uVar2,*(undefined4 *)(param_2 + 0x20));
  }
  uVar3 = 0;
  uVar1 = 0;
LAB_140259da7:
  FUN_140259df0(param_1,param_2,uVar1,uVar2,uVar3);
  return;
}



/* 140259df0  FUN_140259df0  size=1059 */

/* [analysis] engine; 1059 bytes, 220 instrs, 17 branches; callers: 15, callees: 5 */

void FUN_140259df0(longlong param_1,longlong param_2,int param_3,float param_4,float param_5)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined4 uVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = *(longlong *)(param_1 + 0x50);
  fVar7 = *(float *)(lVar1 + 0x58);
  lVar2 = (longlong)param_3;
  if (fVar7 == 0.0) {
    *(undefined4 *)(param_2 + 0x40 + lVar2 * 4) = 0;
    *(undefined4 *)(param_2 + 0x4c + lVar2 * 4) = 0;
    *(float *)(param_2 + 0x34 + lVar2 * 4) = param_4;
    *(undefined4 *)(param_2 + 0x58 + lVar2 * 4) = 0xfe967699;
  }
  else {
    fVar3 = *(float *)(lVar1 + 0x74);
    fVar9 = *(float *)(*(longlong *)(param_1 + 0x48) + 0x1110);
    fVar6 = 1.0 / (1.0 - fVar3);
    dVar5 = (double)FUN_1405ec200((double)(fVar9 / (param_5 - fVar9)),0x4000000000000000);
    fVar9 = (float)(dVar5 * (double)*(float *)(lVar1 + 0x78));
    if ((*(int *)(param_1 + 0xc) == -1) || (fVar7 <= 5.5e-06)) {
      if (fVar7 < 0.2) {
        if (0.0 < fVar7) {
          *(float *)(param_2 + 0x34 + lVar2 * 4) = param_4;
        }
      }
      else {
        fVar8 = (param_4 * 8.31447) / (fVar9 * *(float *)(lVar1 + 0x70));
        if (*(float *)(lVar1 + 0x4c) < param_5) {
          fVar7 = (float)FUN_1405eca10(0.2 / fVar7,fVar3);
          fVar3 = (float)FUN_140154280(CONCAT44(0x80000000,
                                                -(param_5 - *(float *)(lVar1 + 0x4c)) / fVar8));
          *(float *)(param_2 + 0x34 + lVar2 * 4) = fVar7 * param_4 * fVar3;
        }
        else {
          fVar3 = 1.0 - (((fVar6 - 1.0) / fVar6) * param_5) / fVar8;
          fVar7 = 0.0;
          if (0.0 <= fVar3) {
            fVar7 = fVar3;
          }
          *(float *)(param_2 + 0x34 + lVar2 * 4) = fVar7 * param_4;
        }
      }
      lVar1 = *(longlong *)(param_1 + 0x50);
      fVar7 = *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(lVar1 + 0x4c);
      if (0.0 < fVar3) {
        fVar8 = *(float *)(*(longlong *)(param_1 + 0x48) + 0x1110);
        dVar5 = (double)FUN_1405ec200((double)(fVar8 / (fVar3 - fVar8)),0x4000000000000000);
        fVar8 = 1.0 - (((fVar6 - 1.0) / fVar6) * fVar3) /
                      (float)((double)(param_4 * 8.31447) /
                             (dVar5 * (double)(*(float *)(lVar1 + 0x78) * *(float *)(lVar1 + 0x70)))
                             );
        fVar3 = 0.0;
        if (0.0 <= fVar8) {
          fVar3 = fVar8;
        }
        fVar7 = (fVar7 - fVar3 * fVar7) * 0.5;
      }
      fVar3 = (float)FUN_140154280(CONCAT44(0x80000000,
                                            -param_5 /
                                            ((fVar7 * 8.31447) / (fVar9 * *(float *)(lVar1 + 0x70)))
                                           ));
      fVar3 = fVar3 * *(float *)(lVar1 + 0x58);
      *(float *)(param_2 + 0x40 + lVar2 * 4) = fVar3;
    }
    else {
      fVar3 = (float)FUN_140154280(CONCAT44(0x80000000,
                                            -param_5 /
                                            ((param_4 * 8.31447) /
                                            (fVar9 * *(float *)(lVar1 + 0x70)))));
      fVar3 = fVar3 * fVar7;
      *(float *)(param_2 + 0x40 + lVar2 * 4) = fVar3;
      uVar4 = *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x58);
      uVar4 = FUN_1402555e0(uVar4,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x40),
                            param_4,fVar3,uVar4);
      *(undefined4 *)(param_2 + 0x34 + lVar2 * 4) = uVar4;
    }
    if ((fVar3 <= 0.0) || (fVar7 = *(float *)(param_2 + 0x34 + lVar2 * 4), fVar7 <= 0.0)) {
      fVar7 = -1e+38;
      *(undefined4 *)(param_2 + 0x4c + lVar2 * 4) = 0;
    }
    else {
      *(float *)(param_2 + 0x4c + lVar2 * 4) =
           (*(float *)(*(longlong *)(param_1 + 0x50) + 0x70) * 0.001 * fVar3 * 101325.0) /
           (fVar7 * 8.31447);
      fVar7 = (fVar6 * 8.31447 * fVar7) / (*(float *)(*(longlong *)(param_1 + 0x50) + 0x70) * 0.001)
      ;
      if (fVar7 < 0.0) {
        fVar7 = (float)FUN_1405eeca0(fVar7);
      }
      else {
        fVar7 = SQRT(fVar7);
      }
    }
    *(float *)(param_2 + 0x58 + lVar2 * 4) = fVar7;
  }
  return;
}



/* 14025a220  FUN_14025a220  size=1998 */

/* [analysis] engine; 1998 bytes, 422 instrs, 59 branches; api: FUN_14014db60; callers: 8, callees:
   15 */

void FUN_14025a220(longlong param_1,float *param_2,longlong param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  undefined *puVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  double dVar25;
  double dVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  double local_e0;
  
  lVar8 = *(longlong *)(param_1 + 0x48);
  if ((*(int *)(lVar8 + 0x20) == 4) && (*(int *)(lVar8 + 0x1d0c) == -1)) {
    fVar27 = *(float *)(param_1 + 4);
    if (fVar27 == -1e+38) {
      fVar27 = 20.0;
      dVar20 = 20.0;
    }
    else {
      dVar20 = (double)fVar27;
    }
    FUN_1405ec200(dVar20,0);
    param_2[0x1a] = fVar27;
    param_2[0x1b] = fVar27;
    param_2[0x19] = fVar27;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar1 = *(int *)(lVar8 + 0x1d0c);
    lVar8 = (longlong)iVar1;
    iVar9 = 0;
    param_2[0x1a] = 0.0;
    param_2[0x1b] = 0.0;
    param_2[0x19] = 0.0;
    if (0 < *(int *)(param_3 + 0xac)) {
      lVar10 = 0;
      lVar12 = 0;
      dVar20 = local_e0;
      do {
        lVar3 = *(longlong *)(param_3 + 0xe0);
        uVar2 = *(uint *)(lVar10 + 0x1620 + lVar3);
        if ((((uVar2 & 0x7800) != 0x5800) || ((uVar2 & 0x780) != 0x700)) &&
           (*(int *)(lVar10 + 0x20 + lVar3) == 3)) {
          if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
            dVar19 = *(double *)(lVar10 + 0x12c8 + lVar3);
            dVar17 = *(double *)(lVar10 + 0x12c0 + lVar3);
            dVar26 = *(double *)(lVar10 + 0x12b8 + lVar3);
          }
          else {
            dVar19 = *(double *)(lVar10 + 0x13c8 + lVar3);
            dVar17 = *(double *)(lVar10 + 0x13c0 + lVar3);
            dVar26 = *(double *)(lVar10 + 0x13b8 + lVar3);
          }
          lVar4 = *(longlong *)(param_1 + 0x48);
          if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
            dVar25 = *(double *)(lVar4 + 0x12c8);
            uVar16 = (undefined4)*(undefined8 *)(lVar4 + 0x12c0);
            uVar22 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x12c0) >> 0x20);
            uVar23 = (undefined4)*(undefined8 *)(lVar4 + 0x12b8);
            uVar24 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x12b8) >> 0x20);
          }
          else {
            dVar25 = *(double *)(lVar4 + 0x13c8);
            uVar16 = (undefined4)*(undefined8 *)(lVar4 + 0x13c0);
            uVar22 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x13c0) >> 0x20);
            uVar23 = (undefined4)*(undefined8 *)(lVar4 + 0x13b8);
            uVar24 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x13b8) >> 0x20);
          }
          dVar17 = (double)CONCAT44(uVar22,uVar16) - dVar17;
          dVar26 = (double)CONCAT44(uVar24,uVar23) - dVar26;
          dVar19 = dVar17 * dVar17 + dVar26 * dVar26 + (dVar25 - dVar19) * (dVar25 - dVar19);
          if (dVar19 < 0.0) {
            dVar19 = (double)FUN_14014eb10();
          }
          else {
            auVar21._8_8_ = 0;
            auVar21._0_8_ = dVar19;
            auVar21 = sqrtpd(ZEXT816(0),auVar21);
            dVar19 = auVar21._0_8_;
          }
          param_2[9] = (float)dVar19;
          fVar27 = *(float *)(lVar10 + 0x1600 + lVar3);
          if (fVar27 == -1e+38) {
            fVar27 = 0.0;
          }
          else if ((*(int *)(lVar10 + 0x18a4 + lVar3) == 2) &&
                  (fVar13 = *(float *)(lVar10 + 0x1b44 + lVar3), fVar13 != -1e+38)) {
            fVar27 = fVar27 + fVar13;
          }
          param_2[0xb] = fVar27;
          if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
            dVar26 = *(double *)(lVar10 + 0x12c8 + lVar3);
            uVar18 = *(undefined8 *)(lVar10 + 0x12c0 + lVar3);
            uVar16 = (undefined4)uVar18;
            uVar22 = (undefined4)((ulonglong)uVar18 >> 0x20);
            dVar17 = *(double *)(lVar10 + 0x12b8 + lVar3);
          }
          else {
            dVar26 = *(double *)(lVar10 + 0x13c8 + lVar3);
            uVar18 = *(undefined8 *)(lVar10 + 0x13c0 + lVar3);
            uVar16 = (undefined4)uVar18;
            uVar22 = (undefined4)((ulonglong)uVar18 >> 0x20);
            dVar17 = *(double *)(lVar10 + 0x13b8 + lVar3);
          }
          lVar3 = *(longlong *)(param_1 + 0x48);
          if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
            uVar23 = (undefined4)*(undefined8 *)(lVar3 + 0x12c8);
            uVar24 = (undefined4)((ulonglong)*(undefined8 *)(lVar3 + 0x12c8) >> 0x20);
            dVar25 = *(double *)(lVar3 + 0x12c0);
            uVar28 = (undefined4)*(undefined8 *)(lVar3 + 0x12b8);
            uVar29 = (undefined4)((ulonglong)*(undefined8 *)(lVar3 + 0x12b8) >> 0x20);
          }
          else {
            uVar23 = (undefined4)*(undefined8 *)(lVar3 + 0x13c8);
            uVar24 = (undefined4)((ulonglong)*(undefined8 *)(lVar3 + 0x13c8) >> 0x20);
            dVar25 = *(double *)(lVar3 + 0x13c0);
            uVar28 = (undefined4)*(undefined8 *)(lVar3 + 0x13b8);
            uVar29 = (undefined4)((ulonglong)*(undefined8 *)(lVar3 + 0x13b8) >> 0x20);
          }
          dVar26 = (double)CONCAT44(uVar24,uVar23) - dVar26;
          dVar25 = dVar25 - (double)CONCAT44(uVar22,uVar16);
          dVar17 = (double)CONCAT44(uVar29,uVar28) - dVar17;
          dVar7 = dVar25 * *(double *)(lVar3 + 0x12e0) + dVar17 * *(double *)(lVar3 + 0x12d8) +
                  dVar26 * *(double *)(lVar3 + 0x12e8);
          dVar6 = dVar17 * *(double *)(lVar3 + 0x1318) + dVar25 * *(double *)(lVar3 + 0x1320) +
                  dVar26 * *(double *)(lVar3 + 0x1328);
          dVar17 = dVar17 * *(double *)(lVar3 + 0x12f8) + dVar25 * *(double *)(lVar3 + 0x1300) +
                   dVar26 * *(double *)(lVar3 + 0x1308);
          dVar17 = dVar17 * dVar17 + dVar7 * dVar7 + dVar6 * dVar6;
          if (dVar17 < 0.0) {
            dVar17 = (double)FUN_14014eb10();
          }
          else {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = dVar17;
            auVar21 = sqrtpd(ZEXT816(0),auVar5);
            dVar17 = auVar21._0_8_;
          }
          if (dVar17 != 0.0) {
            local_e0 = (double)FUN_1405e8c40();
            dVar20 = (double)FUN_1405e9340();
            if (6.283185307179586 <= dVar20) {
              dVar20 = dVar20 + -6.283185307179586;
            }
            if (dVar20 < 0.0) {
              dVar20 = dVar20 + 6.283185307179586;
            }
          }
          if (3.141592653589793 < dVar20) {
            dVar20 = dVar20 + -6.283185307179586;
          }
          fVar27 = param_2[2];
          fVar15 = (float)-local_e0;
          param_2[3] = fVar15;
          fVar13 = (float)FUN_1405eb2b0(fVar27 / 6.2831855);
          param_2[2] = fVar27 - fVar13 * 6.2831855;
          fVar27 = (float)FUN_1405eb2b0((float)dVar20 / 6.2831855);
          fVar27 = (float)dVar20 - fVar27 * 6.2831855;
          param_2[4] = fVar27;
          dVar17 = (double)FUN_140515cf0(param_3,*(undefined8 *)(param_1 + 0x48));
          *(bool *)(param_2 + 0xc) = iVar9 == iVar1;
          *param_2 = (float)dVar17;
          if (lVar12 == lVar8) {
            param_2[10] = (float)dVar19;
            param_2[6] = fVar27;
            param_2[5] = fVar15;
          }
          lVar3 = *(longlong *)(param_1 + 0x48);
          if ((*(byte *)(lVar3 + 0x165c) & 2) == 0) {
            if (lVar12 == lVar8) {
              uVar18 = FUN_14025de00(dVar17,0,fVar15);
              *(int *)(param_1 + 0x24) = (int)uVar18;
              uVar16 = FUN_14025de00(uVar18,param_2[1],param_2[3]);
              puVar11 = PTR_DAT_14075eba8 + 0x1750;
              *(undefined4 *)(param_1 + 0x28) = uVar16;
              dVar19 = (double)FUN_140515e50(param_3,lVar3,puVar11);
              uVar16 = FUN_14025db80(dVar19,param_2[1],(float)dVar19);
              *(undefined4 *)(param_1 + 0x2c) = uVar16;
            }
LAB_14025a79d:
            lVar3 = *(longlong *)(param_1 + 0x48);
            if ((*(int *)(lVar3 + 0x3c) == 0) ||
               (((*(float *)(lVar3 + 0x1828) <= 1000.0 && ((*(byte *)(lVar3 + 0x15f8) & 2) == 0)) &&
                (*(int *)(lVar3 + 0x3c) < 5)))) {
              fVar27 = (float)FUN_14025be70(param_1,param_2);
            }
            else {
              fVar27 = (float)FUN_14025b430(param_1,param_2);
            }
          }
          else {
            if (lVar12 != lVar8) goto LAB_14025a79d;
            *(float *)(param_1 + 0x24) = (float)dVar17;
            *(float *)(param_1 + 0x28) = *param_2;
            *(undefined4 *)(param_1 + 0x2c) = 0x42c80000;
            fVar27 = (float)FUN_14025aef0(param_1,param_2);
          }
          FUN_1405ec200((double)fVar27,0);
        }
        iVar9 = iVar9 + 1;
        lVar12 = lVar12 + 1;
        lVar10 = lVar10 + 0x37a0;
      } while (iVar9 < *(int *)(param_3 + 0xac));
    }
  }
  thunk_FUN_14014db60();
  fVar14 = (float)FUN_1405eca10();
  fVar27 = param_2[0x19];
  fVar13 = *(float *)(*(longlong *)(param_1 + 0x50) + 0x6c);
  *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
  dVar20 = (double)FUN_1405ec200((double)fVar27,0);
  fVar15 = (float)FUN_14025e390(param_1,(float)dVar20);
  *(float *)(param_1 + 0x3c) = fVar15;
  fVar27 = param_2[0x1b];
  *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
  dVar20 = (double)FUN_1405ec200((double)fVar27,0);
  uVar16 = FUN_14025e390(param_1,(float)dVar20);
  *(undefined4 *)(param_1 + 0x40) = uVar16;
  fVar27 = param_2[0x1a];
  *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
  dVar20 = (double)FUN_1405ec200((double)fVar27,0);
  uVar16 = FUN_14025e390(param_1,(float)dVar20);
  *(undefined4 *)(param_1 + 0x44) = uVar16;
  if ((*(float *)(param_1 + 8) != -1e+38) || (*(float *)(param_1 + 4) != -1e+38)) {
    FUN_14025aa60(param_1,param_2,fVar14 + fVar13);
    fVar15 = *(float *)(param_1 + 0x3c);
  }
  fVar27 = *(float *)(param_1 + 0x44);
  fVar13 = *(float *)(param_1 + 0x40);
  if (fVar27 < *(float *)(param_1 + 0x40)) {
    *(float *)(param_1 + 0x40) = fVar27;
    *(float *)(param_1 + 0x3c) = fVar27;
    fVar13 = fVar27;
    fVar15 = fVar27;
  }
  if (fVar13 < fVar15) {
    *(float *)(param_1 + 0x3c) = fVar13;
    *(float *)(param_1 + 0x40) = (fVar13 + fVar27) * 0.5;
  }
  return;
}



/* 14025aa60  FUN_14025aa60  size=1155 */

/* [analysis] engine; 1155 bytes, 258 instrs, 33 branches; callers: 1, callees: 3 */

ulonglong FUN_14025aa60(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  
  uVar13 = (undefined4)((ulonglong)param_3 >> 0x20);
  lVar1 = *(longlong *)(param_1 + 0x48);
  lVar2 = param_1;
  lVar3 = param_2;
  fVar4 = (float)FUN_14025db00(param_1,(float)*(double *)(lVar1 + 0x1634));
  fVar9 = *(float *)(lVar2 + 4);
  if ((fVar9 == -1e+38) || (fVar11 = *(float *)(lVar2 + 8), fVar11 != -1e+38)) {
    fVar11 = *(float *)(lVar2 + 8);
    if ((fVar11 == -1e+38) || (fVar9 != -1e+38)) {
      fVar14 = *(float *)(lVar3 + 0x28);
      if (fVar14 < 0.0) {
        fVar14 = (float)FUN_1405eeca0(fVar14);
      }
      else {
        fVar14 = SQRT(fVar14);
      }
      if (*(float *)(param_1 + 0x30) < 0.0) {
        fVar5 = (float)FUN_1405eeca0();
      }
      else {
        fVar5 = SQRT(*(float *)(param_1 + 0x30));
      }
      fVar6 = *(float *)(param_1 + 0x44);
      fVar7 = (fVar5 * fVar9) / fVar14;
      fVar5 = fVar9;
      if (fVar7 <= fVar9) {
        fVar5 = fVar7;
      }
      fVar7 = fVar11;
      if ((*(byte *)(lVar1 + 0x165c) & 2) == 0) {
        fVar4 = ABS(fVar4);
        fVar12 = (float)FUN_1405ea8a0(ABS((fVar4 + 1.5707964) / ((fVar4 + fVar4) / 3.1415927 + 1.0))
                                     );
        fVar10 = 1.0 - *(float *)(param_1 + 0x20) / 100.0;
        fVar4 = *(float *)(param_1 + 0x38);
        fVar12 = ABS(fVar12 * (1.0 - *(float *)(param_1 + 0x1c)) + *(float *)(param_1 + 0x1c));
        if (fVar4 < 0.0) {
          fVar4 = (float)FUN_1405eeca0(fVar4);
        }
        else {
          fVar4 = SQRT(fVar4);
        }
        fVar10 = ((fVar4 * (fVar11 / (fVar12 * fVar10))) / fVar14) * fVar12 * fVar10;
        if (fVar11 <= fVar10) {
          fVar7 = fVar10;
        }
      }
      fVar4 = *(float *)(param_1 + 0x3c);
      fVar14 = fVar6 * (fVar5 / fVar6);
      fVar12 = (((float)param_3 - fVar4) / (fVar6 - fVar4)) * (fVar5 - fVar7) + fVar7;
      fVar5 = ((*(float *)(param_1 + 0x40) - fVar4) / (fVar6 - fVar4)) * (fVar5 - fVar7) + fVar7;
      fVar4 = (fVar7 / fVar4) * fVar4;
      goto LAB_14025ae43;
    }
    if ((*(byte *)(lVar1 + 0x165c) & 2) == 0) {
      fVar4 = ABS(fVar4);
      fVar14 = (float)FUN_1405ea8a0(ABS((fVar4 + 1.5707964) / ((fVar4 + fVar4) / 3.1415927 + 1.0)));
      fVar5 = 1.0 - *(float *)(param_1 + 0x20) / 100.0;
      fVar4 = *(float *)(param_1 + 0x38);
      fVar14 = ABS(fVar14 * (1.0 - *(float *)(param_1 + 0x1c)) + *(float *)(param_1 + 0x1c));
      if (fVar4 < 0.0) {
        fVar4 = (float)FUN_1405eeca0(fVar4);
      }
      else {
        fVar4 = SQRT(fVar4);
      }
      if (*(float *)(param_2 + 0x28) < 0.0) {
        fVar6 = (float)FUN_1405eeca0();
      }
      else {
        fVar6 = SQRT(*(float *)(param_2 + 0x28));
      }
      fVar4 = (((fVar4 * (fVar11 / (fVar14 * fVar5))) / fVar6) * fVar14 * fVar5) /
              *(float *)(param_1 + 0x3c);
      fVar14 = fVar4 * *(float *)(param_1 + 0x44);
    }
    else {
      fVar4 = fVar11 / *(float *)(param_1 + 0x3c);
      fVar14 = fVar4 * *(float *)(param_1 + 0x44);
    }
  }
  else {
    fVar4 = *(float *)(lVar2 + 0x30);
    fVar14 = *(float *)(lVar2 + 0x44);
    if (fVar4 < 0.0) {
      fVar4 = (float)FUN_1405eeca0(fVar4);
    }
    else {
      fVar4 = SQRT(fVar4);
    }
    fVar5 = *(float *)(param_2 + 0x28);
    if (fVar5 < 0.0) {
      fVar5 = (float)FUN_1405eeca0(fVar5);
    }
    else {
      fVar5 = SQRT(fVar5);
    }
    fVar4 = ((fVar4 * fVar9) / fVar5) / fVar14;
    fVar14 = fVar4 * fVar14;
  }
  fVar12 = (float)param_3 * fVar4;
  fVar5 = fVar4 * *(float *)(param_1 + 0x40);
  fVar4 = fVar4 * *(float *)(param_1 + 0x3c);
LAB_14025ae43:
  *(float *)(param_1 + 0x40) = fVar5;
  *(float *)(param_1 + 0x44) = fVar14;
  *(float *)(param_1 + 0x3c) = fVar4;
  fVar5 = fVar12;
  if (fVar11 != -1e+38) {
    fVar5 = fVar11;
    if (fVar11 <= fVar12) {
      fVar5 = fVar12;
    }
    if (fVar11 <= fVar4) {
      fVar11 = fVar4;
    }
    uVar13 = 0;
    *(float *)(param_1 + 0x3c) = fVar11;
  }
  if (fVar9 == -1e+38) {
    uVar8 = CONCAT44(uVar13,fVar5);
  }
  else {
    fVar4 = fVar9;
    if (fVar5 <= fVar9) {
      fVar4 = fVar5;
    }
    if (fVar14 <= fVar9) {
      fVar9 = fVar14;
    }
    uVar8 = (ulonglong)(uint)fVar4;
    *(float *)(param_1 + 0x44) = fVar9;
  }
  return uVar8;
}



/* 14025aef0  FUN_14025aef0  size=1329 */

/* [analysis] engine; 1329 bytes, 281 instrs, 9 branches; callers: 1, callees: 5 */

ulonglong FUN_14025aef0(float *param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar7;
  double dVar4;
  double dVar5;
  ulonglong uVar6;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar3 = FUN_14025e400(0x40000000,*(undefined1 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x2c),
                        *(undefined4 *)(param_2 + 0x24),0x40000000);
  fVar9 = 20.0;
  fVar2 = (float)uVar3;
  if (fVar2 <= 20.0) {
    if (*(char *)(param_2 + 0x30) == '\0') {
      fVar9 = 0.0;
    }
    dVar4 = (double)FUN_1405ec200((double)fVar9,0x4010000000000000);
    dVar5 = (double)FUN_1405ec200((double)*(float *)(param_2 + 100),0x4010000000000000);
    dVar5 = (double)FUN_1405ec200(dVar5 + dVar4,0x3fd0000000000000);
    *(float *)(param_2 + 100) = (float)dVar5;
    dVar5 = (double)FUN_1405ec200((double)*(float *)(param_2 + 0x68),0x4010000000000000);
    dVar5 = (double)FUN_1405ec200(dVar5 + dVar4,0x3fd0000000000000);
    *(float *)(param_2 + 0x68) = (float)dVar5;
    dVar5 = (double)FUN_1405ec200((double)*(float *)(param_2 + 0x6c),0x4010000000000000);
    dVar4 = (double)FUN_1405ec200(dVar5 + dVar4,0x3fd0000000000000);
    uVar6 = (ulonglong)(uint)fVar9;
  }
  else {
    fVar9 = *(float *)(param_2 + 8) - *(float *)(param_2 + 0x10);
    fVar11 = *param_1 * 0.00015;
    fVar10 = ABS(*(float *)(param_2 + 4) - *(float *)(param_2 + 0xc));
    if (fVar9 < 0.0) {
      fVar9 = ABS(fVar9 + 6.2831855);
    }
    fVar1 = param_1[6];
    fVar8 = fVar1 / 25.132742;
    fVar8 = ((1.0 - fVar1 * fVar1) / 631.65466 + 1.0 + (fVar8 * fVar1) / 100.53097) -
            fVar8 * fVar8 * 0.125;
    fVar1 = param_1[2];
    fVar12 = 1.0;
    if (fVar8 <= 1.0) {
      fVar12 = fVar8;
    }
    fVar8 = ((fVar12 - 0.3724006) * 0.050000012) / 0.62759936 + 0.95;
    uVar7 = 0;
    if (fVar1 == -1e+38) {
      fVar1 = fVar2 / 3.0;
      uVar7 = (int)((ulonglong)uVar3 >> 0x20);
    }
    fVar1 = (fVar1 / fVar2) * 0.1 + fVar1 / fVar2;
    if ((fVar9 < fVar11 + 1.5707964) || (fVar11 + 4.712389 < fVar9)) {
      fVar12 = (float)FUN_1405ea8a0(fVar10);
      fVar9 = (float)FUN_1405ea8a0((fVar9 - fVar11) + (fVar9 - fVar11));
      fVar9 = (((fVar9 * 0.5 + 0.5) * (1.0 - fVar1) + fVar1) * fVar12 + (fVar1 - fVar12 * fVar1)) *
              fVar8 * fVar2;
    }
    else {
      fVar9 = fVar8 * fVar2 * fVar1;
    }
    fVar2 = fVar8 * fVar2;
    fVar12 = (1.0 - fVar8) + (1.0 - fVar8);
    fVar13 = 1.0 - fVar12;
    uVar3 = FUN_1405ea8a0(ABS(fVar10));
    fVar10 = (float)FUN_1405ea8a0(fVar10);
    fVar11 = (float)FUN_1405ea8a0(0);
    fVar8 = (float)FUN_1405ea8a0(0);
    dVar4 = (double)FUN_1405ec200((double)(ABS(fVar11 * 0.100000024 + 0.9) * fVar2 *
                                          (2.0 - (fVar8 * fVar12 + fVar13))),0x4010000000000000);
    dVar5 = (double)FUN_1405ec200((double)*(float *)(param_2 + 0x68),0x4010000000000000);
    dVar4 = (double)FUN_1405ec200(dVar5 + dVar4,0x3fd0000000000000);
    *(float *)(param_2 + 0x68) = (float)dVar4;
    fVar11 = (float)FUN_1405ea8a0(0x3fc90fdb);
    dVar4 = (double)FUN_1405ea080(0x3ff921fb54442d18);
    dVar4 = (double)FUN_1405ec200((double)(ABS(fVar11 * 0.100000024 + 0.9) * fVar2 * fVar1 *
                                          (float)(2.0 - (dVar4 * (double)fVar12 + (double)fVar13))),
                                  0x4010000000000000);
    dVar5 = (double)FUN_1405ec200((double)*(float *)(param_2 + 100),0x4010000000000000);
    dVar4 = (double)FUN_1405ec200(dVar5 + dVar4,0x3fd0000000000000);
    *(float *)(param_2 + 100) = (float)dVar4;
    fVar2 = (float)FUN_14025cc40(param_1,fVar2,CONCAT44(uVar7,fVar1));
    dVar4 = (double)FUN_1405ec200((double)fVar2,0x4010000000000000);
    dVar5 = (double)FUN_1405ec200((double)*(float *)(param_2 + 0x6c),0x4010000000000000);
    dVar4 = (double)FUN_1405ec200(dVar5 + dVar4,0x3fd0000000000000);
    uVar6 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),
                     ABS((float)uVar3 * 0.100000024 + 0.9) * fVar9 *
                     (2.0 - (fVar10 * fVar12 + fVar13))) & 0x7fffffffffffffff;
  }
  *(float *)(param_2 + 0x6c) = (float)dVar4;
  return uVar6;
}



/* 14025b430  FUN_14025b430  size=2603 */

/* [analysis] engine; 2603 bytes, 510 instrs, 20 branches; callers: 1, callees: 11 */

undefined8 FUN_14025b430(float *param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  undefined4 uVar15;
  undefined8 uVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_res20;
  
  fVar12 = *(float *)(param_2 + 0x2c);
  fVar4 = (float)FUN_14025e400(0x40800000,*(undefined1 *)(param_2 + 0x30),fVar12,
                               *(undefined4 *)(param_2 + 0x24),0x40800000);
  fVar21 = 0.0;
  if (fVar12 == 0.0) {
    if (*(char *)(param_2 + 0x30) != '\0') {
      fVar21 = 20.0;
    }
    dVar13 = (double)FUN_1405ec200(SUB84((double)fVar21,0),0);
    dVar1 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 100),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84(dVar1 + dVar13,0),0);
    *(float *)(param_2 + 100) = (float)dVar1;
    dVar1 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x68),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84(dVar1 + dVar13,0),0);
    *(float *)(param_2 + 0x68) = (float)dVar1;
    dVar1 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x6c),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84(dVar1 + dVar13,0),0);
    uVar15 = 0;
  }
  else {
    fVar5 = (float)FUN_14025db00(fVar4,(float)*(double *)(*(longlong *)(param_1 + 0x12) + 0x1634));
    fVar12 = *(float *)(param_2 + 4);
    fVar24 = *(float *)(param_2 + 0xc);
    fVar21 = *param_1;
    fVar23 = ABS(fVar12 - fVar24);
    fVar6 = *(float *)(param_2 + 8) - *(float *)(param_2 + 0x10);
    fVar17 = fVar6;
    if (fVar6 < 0.0) {
      fVar17 = ABS(fVar6 + 6.2831855);
    }
    fVar7 = (float)FUN_14025de00(fVar6,fVar12,fVar24);
    fVar6 = param_1[6];
    fVar19 = fVar7 * 3.1415927;
    fVar20 = (float)((double)fVar6 / 25.132741228718345);
    fVar18 = 3.1415927 - fVar20;
    fVar16 = ((1.0 - fVar6 * fVar6) / 631.65466 + 1.0 + (fVar20 * fVar6) / 100.53097) -
             fVar20 * fVar20 * 0.125;
    fVar22 = 1.0;
    if (fVar16 <= 1.0) {
      fVar22 = fVar16;
    }
    fVar22 = ((fVar22 - 0.3724006) * 0.050000012) / 0.62759936 + 0.95;
    fVar16 = (0.0 - fVar22) / (fVar18 * fVar18);
    dVar1 = 18.84955592153876 / (double)fVar6;
    local_res20 = (fVar19 - fVar20) * fVar16 * (fVar19 - fVar20) + fVar22;
    if (fVar7 < 1.0) {
      fVar6 = (float)FUN_1405eca10(local_res20,0xc0400000);
      dVar13 = (double)FUN_1405ec200(SUB84((double)fVar6 +
                                           ((double)((6.2831855 - fVar19) - (fVar19 - 1.5707964)) -
                                           1.5707963267948966) * dVar1,0),0x60000000);
      local_res20 = (float)dVar13;
    }
    fVar6 = param_1[7];
    fVar8 = 1.0 - fVar6;
    fVar9 = ABS(fVar5) + ABS(fVar5);
    fVar19 = fVar9 / 3.1415927 + 1.0;
    fVar5 = (float)FUN_1405ea8a0(ABS(ABS(fVar23) / fVar19));
    fVar24 = ABS(fVar24);
    fVar10 = ABS(fVar5 * fVar8 + fVar6);
    fVar11 = (float)FUN_14025de00(fVar10,0xbfc90fdb,fVar24);
    fVar5 = fVar11 * 3.1415927;
    fVar25 = (fVar5 - fVar20) * fVar16 * (fVar5 - fVar20) + fVar22;
    if (fVar11 == 0.0) {
      fVar11 = (float)FUN_1405eca10(fVar25,0xc0400000);
      dVar13 = (double)FUN_1405ec200(SUB84((double)fVar11 +
                                           ((double)(6.2831855 - (fVar5 - 1.5707964)) -
                                           1.5707963267948966) * dVar1,0),0x60000000);
      fVar25 = (float)dVar13;
    }
    else if (fVar11 < 1.0) {
      fVar25 = (float)FUN_14025d830(param_1,6.2831855 - fVar5,fVar5,fVar25);
    }
    dVar13 = (double)fVar24;
    dVar3 = dVar13 + 1.5707963267948966;
    fVar5 = (float)FUN_1405ea8a0(ABS((float)dVar3 / fVar19));
    fVar5 = ABS(fVar5 * fVar8 + fVar6);
    if ((fVar5 < fVar6) || (1.0 < fVar5)) {
      fVar5 = fVar6;
    }
    uVar14 = FUN_1405ea8a0(fVar17 - fVar21 * 0.00015);
    uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
    local_res20 = ((float)uVar14 * 0.5 + 0.5) * (1.0 - local_res20) *
                  (float)((dVar3 - (double)fVar23) / dVar3) + local_res20;
    if ((fVar7 == 1.0) && (fVar24 != 0.0)) {
      fVar21 = (float)FUN_1405ea8a0(ABS((1.5707964 - fVar9) / fVar19));
      dVar2 = 1.5707963267948966 - dVar13;
      fVar7 = ABS(fVar21 * fVar8 + param_1[7]);
      fVar6 = fVar16 * fVar18 * fVar18 + fVar22;
      dVar13 = (double)FUN_1405ea080(SUB84(((double)ABS(fVar12) - dVar2) /
                                           (dVar13 / 1.5707963267948966),0));
      fVar19 = (float)(dVar13 * (double)(fVar22 - fVar6));
      fVar21 = fVar7 / fVar10 - 1.0;
      fVar17 = (float)(1.0 / (1.5707963267948966 - dVar2));
      fVar12 = ((float)(0.0 - (double)fVar17 * dVar2) + fVar17 * ABS(fVar12)) *
               (((fVar7 * fVar22 - fVar6) * 0.5 + fVar6) - fVar6);
      fVar17 = fVar19 + fVar6 + fVar21 + fVar12;
      if (fVar17 <= 1.0) {
        fVar17 = 0.0;
      }
      else {
        fVar17 = fVar17 + -1.0;
      }
      uVar15 = 0;
      local_res20 = (fVar19 * fVar10 * local_res20 + fVar6 + fVar21 + fVar12) - fVar17;
    }
    fVar12 = (float)FUN_1405eca10(fVar16 * (0.0 - fVar20) * (0.0 - fVar20) + fVar22,0xc0400000);
    dVar1 = (double)FUN_1405ec200(SUB84((double)fVar12 + dVar1 * 6.283185644945826,0),0x60000000);
    fVar19 = param_1[8] / 100.0;
    fVar16 = (float)dVar1;
    fVar6 = 1.0 - fVar16;
    fVar12 = 1.0 - fVar19;
    fVar22 = ((fVar22 - fVar16) / fVar6) * fVar19 + fVar12;
    fVar17 = (float)FUN_14025d170(fVar12,fVar23,fVar24,fVar22);
    if (fVar24 <= 0.0) {
      fVar23 = 1.0;
    }
    else {
      fVar23 = fVar22 + 1.0;
    }
    fVar21 = (((local_res20 - fVar16) / fVar6) * fVar19 + fVar12) * fVar4 * fVar10 * fVar17;
    fVar17 = (float)FUN_14025d170(fVar17,(float)dVar3,fVar24,fVar22);
    dVar13 = (double)FUN_1405ec200(SUB84((double)(fVar17 * (((fVar25 - fVar16) / fVar6) * fVar19 +
                                                           fVar12) * fVar5 * fVar4),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 100),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84(dVar1 + dVar13,0),0);
    *(float *)(param_2 + 100) = (float)dVar1;
    fVar12 = (float)FUN_1405ee1b0(ABS(0.0 / ((fVar24 + fVar24) / 3.1415927 + 1.0)));
    dVar13 = (double)FUN_1405ec200(SUB84((double)(ABS(fVar12 * (1.0 - fVar22) * fVar23 + fVar22) *
                                                 fVar4),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x68),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84(dVar1 + dVar13,0),0);
    *(float *)(param_2 + 0x68) = (float)dVar1;
    fVar12 = (float)FUN_14025cd30(param_1,fVar4);
    dVar13 = (double)FUN_1405ec200(SUB84((double)fVar12,0),0);
    dVar1 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x6c),0),0);
    dVar1 = (double)FUN_1405ec200(SUB84(dVar1 + dVar13,0),0);
  }
  *(float *)(param_2 + 0x6c) = (float)dVar1;
  return CONCAT44(uVar15,fVar21);
}



/* 14025be70  FUN_14025be70  size=3517 */

/* [analysis] engine; 3517 bytes, 700 instrs, 41 branches; callers: 1, callees: 15 */

undefined8 FUN_14025be70(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  char cVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_res10;
  
  fVar32 = 1.0;
  if (*(float *)(*(longlong *)(param_1 + 0x50) + 0x58) < 0.2) {
    uVar5 = 0x3f800000;
  }
  else {
    uVar5 = 0x40800000;
  }
  fVar19 = *(float *)(param_2 + 0x2c);
  cVar2 = *(char *)(param_2 + 0x30);
  fVar6 = (float)FUN_14025e400(uVar5,cVar2,fVar19,*(undefined4 *)(param_2 + 0x24),uVar5);
  fVar33 = 0.0;
  if (fVar19 == 0.0) {
    if (cVar2 != '\0') {
      fVar33 = 20.0;
    }
    dVar28 = (double)FUN_1405ec200(SUB84((double)fVar33,0),0);
    dVar3 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 100),0),0);
    dVar3 = (double)FUN_1405ec200(SUB84(dVar3 + dVar28,0),0);
    *(float *)(param_2 + 100) = (float)dVar3;
    dVar3 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x68),0),0);
    dVar3 = (double)FUN_1405ec200(SUB84(dVar3 + dVar28,0),0);
    *(float *)(param_2 + 0x68) = (float)dVar3;
    dVar3 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x6c),0),0);
    dVar3 = (double)FUN_1405ec200(SUB84(dVar3 + dVar28,0),0);
    uVar5 = 0;
    goto LAB_14025cbf9;
  }
  fVar7 = (float)FUN_14025db00(fVar6,(float)*(double *)(*(longlong *)(param_1 + 0x48) + 0x1634));
  fVar19 = *(float *)(param_2 + 4);
  fVar33 = *(float *)(param_2 + 0xc);
  fVar30 = *(float *)(param_2 + 8) - *(float *)(param_2 + 0x10);
  fVar31 = fVar30;
  if (fVar30 < 0.0) {
    fVar31 = ABS(fVar30 + 6.2831855);
  }
  fVar26 = fVar31;
  if (6.2831855 < fVar31) {
    fVar26 = fVar31 - 6.2831855;
  }
  fVar8 = (float)FUN_14025de00(fVar31,fVar19,fVar33);
  fVar31 = *(float *)(param_1 + 0x18);
  dVar3 = (double)fVar31;
  fVar25 = (float)(dVar3 / 25.132741228718345);
  fVar34 = 3.1415927 - fVar25;
  fVar31 = ((1.0 - fVar31 * fVar31) / 631.65466 + 1.0 + (fVar25 * fVar31) / 100.53097) -
           fVar25 * fVar25 * 0.125;
  fVar29 = 1.0;
  if (fVar31 <= 1.0) {
    fVar29 = fVar31;
  }
  fVar31 = fVar8 * 3.1415927;
  fVar24 = (0.0 - fVar29) / (fVar34 * fVar34);
  fVar21 = fVar31 - fVar25;
  fVar9 = fVar24 * fVar21 * fVar21 + fVar29;
  fVar22 = 0.0;
  if (0.0 <= fVar9) {
    fVar22 = fVar9;
  }
  if (fVar8 == 0.0) {
    fVar9 = (float)FUN_1405eca10(fVar22,0xc0400000);
    dVar28 = (double)FUN_1405ec200(SUB84((double)fVar9 +
                                         ((double)(6.2831855 - (fVar31 - 1.5707964)) -
                                         1.5707963267948966) * (18.84955592153876 / dVar3),0),
                                   0x60000000);
    local_res10 = (float)dVar28;
  }
  else if (1.0 <= fVar8) {
    local_res10 = fVar22;
  }
  else {
    local_res10 = (float)FUN_14025d830(param_1,6.2831855 - fVar31,fVar31,fVar22);
  }
  fVar20 = 1.0 - *(float *)(param_1 + 0x1c);
  fVar10 = ABS(fVar7) + ABS(fVar7);
  fVar9 = fVar10 / 3.1415927 + 1.0;
  fVar11 = (float)FUN_1405ea8a0(ABS(ABS(fVar19 - fVar33) / fVar9));
  fVar12 = ABS(fVar11 * fVar20 + *(float *)(param_1 + 0x1c));
  fVar13 = ABS(fVar33);
  fVar14 = (float)FUN_14025de00(fVar13,0xbfc90fdb,fVar13);
  fVar7 = fVar14 * 3.1415927;
  fVar23 = fVar24 * (fVar7 - fVar25) * (fVar7 - fVar25) + fVar29;
  fVar15 = 0.0;
  if (0.0 <= fVar23) {
    fVar15 = fVar23;
  }
  if (fVar14 == 0.0) {
    fVar15 = (float)FUN_1405eca10(fVar15,0xc0400000);
    dVar28 = (double)FUN_1405ec200(SUB84((double)fVar15 +
                                         ((double)(6.2831855 - (fVar7 - 1.5707964)) -
                                         1.5707963267948966) * (18.84955592153876 / dVar3),0),
                                   0x60000000);
    fVar15 = (float)dVar28;
  }
  else if (fVar14 < 1.0) {
    fVar15 = (float)FUN_14025d830(param_1,6.2831855 - fVar7,fVar7,fVar15);
  }
  dVar28 = (double)fVar13;
  fVar23 = (float)FUN_1405ea8a0(ABS((float)(dVar28 + 1.5707963267948966) / fVar9));
  fVar7 = *(float *)(param_1 + 0x1c);
  fVar14 = ABS(fVar23 * fVar20 + fVar7);
  if ((fVar14 < fVar7) || (1.0 < fVar14)) {
    fVar14 = fVar7;
  }
  fVar7 = (float)FUN_1405ea8a0(fVar19);
  fVar16 = (float)FUN_1405ea8a0(*(undefined4 *)(param_2 + 0xc));
  fVar30 = (float)FUN_1405ea8a0(fVar30);
  fVar17 = (float)FUN_1405ee1b0(fVar19);
  fVar18 = (float)FUN_1405ee1b0(*(undefined4 *)(param_2 + 0xc));
  fVar7 = (float)FUN_1405e8a00(fVar7 * fVar16 * fVar30 + fVar17 * fVar18);
  if (fVar7 < 1.5707964) {
    if (fVar26 <= 3.1415927) {
      fVar31 = fVar24 * (fVar26 - fVar25) * (fVar26 - fVar25) + fVar29;
    }
    else {
      fVar7 = 0.0;
      if (0.0 <= local_res10) {
        fVar7 = local_res10;
      }
      fVar30 = (6.2831855 - fVar31) - 6.2831855;
      fVar31 = ((fVar22 - fVar29) / (fVar21 * fVar21)) * (0.0 - fVar25) * (0.0 - fVar25) + fVar29;
      fVar31 = ((fVar7 - fVar31) / (fVar30 * fVar30)) * (fVar26 - 6.2831855) * (fVar26 - 6.2831855)
               + fVar31;
    }
  }
  else {
    fVar7 = (float)FUN_1405eca10(fVar22,0xc0400000);
    dVar4 = (double)FUN_1405ec200(SUB84((double)fVar7 +
                                        ((double)(fVar26 - (fVar31 - 1.5707964)) -
                                        1.5707963267948966) * (18.84955592153876 / dVar3),0),
                                  0x60000000);
    fVar31 = (float)dVar4;
  }
  if ((fVar8 < 0.25) && (0.0 < fVar8)) {
    dVar4 = (double)FUN_1405ea080(0x54442d18);
    fVar7 = (float)FUN_1405ef800(fVar13);
    dVar4 = (double)FUN_1405e90f0(SUB84((dVar4 * -1.0) / (double)fVar7,0));
    fVar21 = ABS((float)dVar4);
    dVar27 = (1.5707963267948966 - dVar28) - (double)fVar21;
    fVar7 = (float)dVar27;
    dVar4 = (double)FUN_1405ed8d0(SUB84(((double)((float)dVar4 + ABS(fVar19) + fVar7) *
                                        3.141592653589793) / (double)(fVar7 + fVar7),0));
    fVar26 = (float)dVar4;
    fVar30 = fVar29 - fVar26 * fVar29;
    fVar7 = (float)FUN_14025d8d0(param_1,0x40c90fdb,0,fVar22);
    fVar31 = (fVar26 * fVar31 + fVar30) -
             ((float)((double)((fVar26 * local_res10 + fVar30) - fVar7) / dVar27) *
              ABS(ABS(fVar19) - fVar21) + 0.0);
  }
  if (((fVar8 == 1.0) && (fVar33 = *(float *)(param_2 + 0xc), fVar33 != 0.0)) ||
     ((fVar8 == 0.0 && (fVar33 != 0.0)))) {
    if (fVar8 != 1.0) {
      fVar31 = local_res10;
      goto LAB_14025c894;
    }
    fVar33 = (float)FUN_1405ea8a0(ABS((1.5707964 - fVar10) / fVar9));
    fVar30 = ABS(fVar33 * fVar20 + *(float *)(param_1 + 0x1c));
    dVar27 = 1.5707963267948966 - dVar28;
    fVar7 = fVar24 * fVar34 * fVar34 + fVar29;
    fVar33 = (float)(1.0 / (1.5707963267948966 - dVar27));
    dVar4 = (double)FUN_1405ea080(SUB84(((double)ABS(fVar19) - dVar27) /
                                        (dVar28 / 1.5707963267948966),0));
    dVar4 = dVar4 * (double)(fVar29 - fVar7);
    uVar5 = (undefined4)((ulonglong)dVar4 >> 0x20);
    fVar31 = (float)dVar4 * fVar12 * fVar31 + fVar7 + (fVar30 / fVar12 - 1.0) +
             ((float)(0.0 - (double)fVar33 * dVar27) + ABS(fVar19) * fVar33) *
             (((fVar30 * fVar29 - fVar7) * 0.5 + fVar7) - fVar7);
  }
  else {
LAB_14025c894:
    uVar5 = 0;
  }
  fVar19 = (float)FUN_1405eca10((0.0 - fVar25) * fVar24 * (0.0 - fVar25) + fVar29,0xc0400000);
  dVar3 = (double)FUN_1405ec200(SUB84((double)fVar19 +
                                      (18.84955592153876 / dVar3) * 6.283185644945826,0),0x60000000)
  ;
  fVar8 = (float)dVar3;
  fVar19 = *(float *)(param_1 + 0x20) / 100.0;
  fVar26 = 1.0 - fVar8;
  fVar30 = 1.0 - fVar19;
  fVar34 = ((fVar29 - fVar8) / fVar26) * fVar19 + fVar30;
  fVar33 = (1.0 - fVar34) * 0.5 + fVar34;
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  fVar7 = (float)FUN_14025de00(uVar1,uVar1,uVar1);
  fVar25 = fVar7 * 3.1415927 - fVar25;
  fVar29 = (((fVar25 * fVar24 * fVar25 + fVar29) - fVar8) / fVar26) * fVar19 + fVar30;
  fVar7 = (float)FUN_14025cf40(param_1,fVar6);
  if ((((fVar34 + fVar29) * 0.5 < fVar7 / fVar6) && (dVar28 < 0.7853981633974483)) &&
     (cVar2 != '\0')) {
    fVar32 = (float)FUN_14025cf40(param_1,fVar6);
    fVar32 = (fVar32 / fVar6) / fVar29;
  }
  dVar28 = (double)FUN_1405ec200(SUB84((double)((((fVar15 - fVar8) / fVar26) * fVar19 + fVar30) *
                                                fVar14 * fVar6 * fVar32 *
                                               (2.0 - ABS((1.0 - fVar33) * fVar23 + fVar33))),0),0);
  dVar3 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 100),0),0);
  dVar3 = (double)FUN_1405ec200(SUB84(dVar3 + dVar28,0),0);
  *(float *)(param_2 + 100) = (float)dVar3;
  dVar28 = (double)FUN_1405ec200(SUB84((double)(fVar34 * fVar6 * fVar32),0),0);
  dVar3 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x68),0),0);
  dVar3 = (double)FUN_1405ec200(SUB84(dVar3 + dVar28,0),0);
  *(float *)(param_2 + 0x68) = (float)dVar3;
  fVar33 = (((fVar31 - fVar8) / fVar26) * fVar19 + fVar30) * fVar6 * fVar12 * fVar32 *
           (2.0 - ABS((1.0 - fVar33) * fVar11 + fVar33));
  fVar32 = (float)FUN_14025cf40(param_1,fVar6);
  dVar28 = (double)FUN_1405ec200(SUB84((double)fVar32,0),0);
  dVar3 = (double)FUN_1405ec200(SUB84((double)*(float *)(param_2 + 0x6c),0),0);
  dVar3 = (double)FUN_1405ec200(SUB84(dVar3 + dVar28,0),0);
LAB_14025cbf9:
  *(float *)(param_2 + 0x6c) = (float)dVar3;
  return CONCAT44(uVar5,fVar33);
}



/* 14025cc40  FUN_14025cc40  size=233 */

/* [analysis] engine; 233 bytes, 45 instrs, 0 branches; callers: 2, callees: 1 */

float FUN_14025cc40(float *param_1,float param_2,float param_3)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)(*param_1 * 0.00015 + *param_1 * 0.00015);
  dVar1 = (double)FUN_1405ed8d0(dVar2 + 3.141592653589793);
  dVar2 = (double)FUN_1405ed8d0(dVar2 - 3.141592653589793);
  return (((float)(((dVar1 + 6.283185307179586) - dVar2) * (double)((1.0 - param_3) * 0.25) +
                  (double)param_3 * 3.141592653589793) +
          (float)((double)param_3 * 3.141592653589793)) / 6.2831855) * param_2;
}



/* 14025cd30  FUN_14025cd30  size=522 */

/* [analysis] engine; 522 bytes, 103 instrs, 0 branches; callers: 2, callees: 6 */

ulonglong FUN_14025cd30(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  
  fVar3 = (float)FUN_1405eca10(0xbfa03e5a,0xc0400000);
  dVar6 = (double)FUN_1405ec200((double)fVar3 + 592.1762552412476,0xbfd5555560000000);
  fVar3 = (float)FUN_1405eca10(0x3f7fffe5,0xc0400000);
  dVar7 = (double)FUN_1405ec200((double)fVar3 + 1184.3525104824953,0xbfd5555560000000);
  fVar3 = param_1[8];
  fVar1 = *param_1;
  fVar4 = (float)FUN_14025db00(dVar7,(float)*(double *)(*(longlong *)(param_1 + 0x12) + 0x1634));
  uVar8 = FUN_1405ea8a0(ABS(1.0471976 / ((ABS(fVar4) + ABS(fVar4)) / 3.1415927 + 1.0)));
  fVar4 = param_1[7];
  fVar2 = param_1[7];
  fVar5 = (float)FUN_1405ee1b0(fVar1 * 0.00015);
  dVar9 = (double)FUN_1405ed8d0((double)(fVar1 * 0.00015) - 6.283185307179586);
  return CONCAT44((int)((ulonglong)uVar8 >> 0x20),
                  ABS((float)uVar8 * (1.0 - fVar4) + fVar2) *
                  ((((float)(((double)fVar5 - dVar9) * (double)((1.0 - (float)dVar6) * 0.5) +
                            (double)(float)dVar6 * 6.283185307179586) / 6.2831855 - (float)dVar7) /
                   (1.0 - (float)dVar7)) * (fVar3 / 100.0) + (1.0 - fVar3 / 100.0)) * param_2) &
         0x7fffffffffffffff;
}



/* 14025cf40  FUN_14025cf40  size=539 */

/* [analysis] engine; 539 bytes, 106 instrs, 2 branches; callers: 4, callees: 4 */

ulonglong FUN_14025cf40(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = (float)FUN_1405eca10(0x3f7fffe5,0xc0400000);
  dVar3 = (double)FUN_1405ec200((double)fVar1 + 1184.3525104824953,0xbfd5555560000000);
  fVar9 = *(float *)(param_1 + 0x20) / 100.0;
  fVar1 = (float)FUN_1405eca10(0x3f31d82a,0xc0400000);
  dVar4 = (double)FUN_1405ec200(794.016604658579 - (double)fVar1,0x3fe5555560000000);
  dVar5 = (double)FUN_1405ec200(201.84034941733137 - (double)fVar1,0x3fe5555560000000);
  dVar6 = (double)FUN_1405ec200(0x400921fb54442d18,0x4008000000000000);
  if (*(float *)(*(longlong *)(param_1 + 0x50) + 0x58) <= 0.0) {
    fVar1 = 41.0;
  }
  else {
    fVar1 = 52.5;
  }
  fVar8 = 0.0;
  fVar2 = (float)FUN_14025db00(0,(float)*(double *)(*(longlong *)(param_1 + 0x48) + 0x1634));
  uVar7 = FUN_1405ea8a0(CONCAT44(ABS(fVar8),
                                 ABS(((fVar1 * 3.1415927) / 180.0) /
                                     ((ABS(fVar2) + ABS(fVar2)) / 3.1415927 + 1.0))));
  return CONCAT44((int)((ulonglong)uVar7 >> 0x20),
                  ABS((float)uVar7 * (1.0 - *(float *)(param_1 + 0x1c)) + *(float *)(param_1 + 0x1c)
                     ) * (((((float)((dVar4 - dVar5) * 0.00795774727317444) +
                            (float)(3.141592653589793 - dVar6 / 96.0)) / 6.2831855 - (float)dVar3) /
                          (1.0 - (float)dVar3)) * fVar9 + (1.0 - fVar9)) * param_2) &
         0x7fffffffffffffff;
}



/* 14025d170  FUN_14025d170  size=165 */

/* [analysis] engine; 165 bytes, 37 instrs, 2 branches; callers: 2, callees: 1 */

ulonglong FUN_14025d170(undefined8 param_1,float param_2,float param_3,float param_4)

{
  undefined8 uVar1;
  float fVar2;
  
  if (ABS(param_3) <= 0.0) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = param_4 + 1.0;
  }
  uVar1 = FUN_1405ee1b0(ABS(param_2 / ((param_3 + param_3) / 3.1415927 + 1.0)));
  return CONCAT44((int)((ulonglong)uVar1 >> 0x20),(float)uVar1 * (1.0 - param_4) * fVar2 + param_4)
         & 0x7fffffff7fffffff;
}



/* 14025d220  FUN_14025d220  size=103 */

/* [analysis] engine; 103 bytes, 22 instrs, 0 branches; callers: 0, callees: 1 */

ulonglong FUN_14025d220(undefined8 param_1,float param_2,float param_3,float param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1405ea8a0(ABS(param_2 / ((param_3 + param_3) / 3.1415927 + 1.0)));
  return CONCAT44((int)((ulonglong)uVar1 >> 0x20),ABS((float)uVar1 * (1.0 - param_4) + param_4)) &
         0x7fffffffffffffff;
}



/* 14025d290  FUN_14025d290  size=138 */

/* [analysis] engine; 138 bytes, 30 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_14025d290(undefined8 param_1,float param_2,float param_3,float param_4,float param_5,
                   float param_6)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ea8a0(param_3 - param_2);
  return (fVar1 * 0.5 + 0.5) * (1.0 - param_4) *
         (((ABS(param_5) + 1.5707964) - param_6) / (ABS(param_5) + 1.5707964)) + param_4;
}



/* 14025d320  FUN_14025d320  size=74 */

/* [analysis] engine; 74 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_14025d320(undefined8 param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405ea8a0((param_3 - param_2) + (param_3 - param_2));
  return (fVar1 * 0.5 + 0.5) * (1.0 - param_4) + param_4;
}



/* 14025d380  FUN_14025d380  size=316 */

/* [analysis] engine; 316 bytes, 67 instrs, 0 branches; callers: 0, callees: 4 */

float FUN_14025d380(undefined8 param_1,float param_2,ulonglong param_3,float param_4,float param_5,
                   float param_6,float param_7)

{
  float fVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  
  dVar2 = (double)FUN_1405ea080(0x3fe921fb54442d18);
  fVar1 = (float)FUN_1405ef800(param_3 & 0x7fffffff7fffffff);
  dVar2 = (double)FUN_1405e90f0((dVar2 * -1.0) / (double)fVar1);
  fVar4 = ABS((float)dVar2);
  fVar1 = (1.5707964 - ABS((float)param_3)) - fVar4;
  dVar2 = (double)FUN_1405ed8d0(((double)((float)dVar2 + ABS(param_2) + fVar1) * 3.141592653589793)
                                / (double)(fVar1 + fVar1));
  fVar3 = (float)dVar2;
  param_5 = param_5 - fVar3 * param_5;
  return (fVar3 * param_4 + param_5) -
         (ABS(ABS(param_2) - fVar4) * (((fVar3 * param_6 + param_5) - param_7) / fVar1) + 0.0);
}



/* 14025d4d0  FUN_14025d4d0  size=384 */

/* [analysis] engine; 384 bytes, 78 instrs, 2 branches; callers: 0, callees: 1 */

float FUN_14025d4d0(undefined8 param_1,longlong param_2,float param_3,float param_4,float param_5,
                   undefined8 param_6,float param_7,float param_8)

{
  double dVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *(float *)(param_2 + 4);
  dVar1 = 1.5707963267948966 - (double)ABS(*(float *)(param_2 + 0xc));
  dVar3 = (double)FUN_1405ea080(((double)ABS(fVar2) - dVar1) /
                                ((double)ABS(*(float *)(param_2 + 0xc)) / 1.5707963267948966));
  fVar6 = param_7 / param_5 - 1.0;
  fVar5 = (float)(dVar3 * (double)(param_4 - param_8));
  fVar4 = (float)(1.0 / (1.5707963267948966 - dVar1));
  fVar4 = ((float)(0.0 - (double)fVar4 * dVar1) + fVar4 * ABS(fVar2)) *
          (((param_4 * param_7 - param_8) * 0.5 + param_8) - param_8);
  fVar2 = fVar5 + param_8 + fVar6 + fVar4;
  if (fVar2 <= 1.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = fVar2 + -1.0;
  }
  return (fVar5 * param_5 * param_3 + param_8 + fVar6 + fVar4) - fVar2;
}



/* 14025d660  FUN_14025d660  size=315 */

/* [analysis] engine; 315 bytes, 63 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_14025d660(undefined8 param_1,longlong param_2,float param_3,float param_4,float param_5,
                   undefined8 param_6,float param_7,float param_8)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  
  dVar2 = 1.5707963267948966 - (double)ABS(*(float *)(param_2 + 0xc));
  fVar1 = *(float *)(param_2 + 4);
  fVar4 = (float)(1.0 / (1.5707963267948966 - dVar2));
  dVar3 = (double)FUN_1405ea080(((double)ABS(fVar1) - dVar2) /
                                ((double)ABS(*(float *)(param_2 + 0xc)) / 1.5707963267948966));
  return (float)(dVar3 * (double)(param_4 - param_8)) * param_5 * param_3 + param_8 +
         (param_7 / param_5 - 1.0) +
         ((float)(0.0 - (double)fVar4 * dVar2) + fVar4 * ABS(fVar1)) *
         (((param_4 * param_7 - param_8) * 0.5 + param_8) - param_8);
}



/* 14025d830  FUN_14025d830  size=147 */

/* [analysis] engine; 147 bytes, 34 instrs, 0 branches; callers: 3, callees: 2 */

float FUN_14025d830(longlong param_1,float param_2,float param_3,undefined8 param_4)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_1405eca10(param_4,0xc0400000);
  dVar2 = (double)FUN_1405ec200((double)fVar1 +
                                ((double)(param_2 - (param_3 - 1.5707964)) - 1.5707963267948966) *
                                (18.84955592153876 / (double)*(float *)(param_1 + 0x18)),
                                0xbfd5555560000000);
  return (float)dVar2;
}



/* 14025d8d0  FUN_14025d8d0  size=147 */

/* [analysis] engine; 147 bytes, 34 instrs, 0 branches; callers: 1, callees: 2 */

float FUN_14025d8d0(longlong param_1,float param_2,float param_3,undefined8 param_4)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_1405eca10(param_4,0xc0400000);
  dVar2 = (double)FUN_1405ec200((double)fVar1 +
                                ((double)(param_2 - (param_3 - 1.5707964)) - 1.5707963267948966) *
                                (18.84955592153876 / (double)*(float *)(param_1 + 0x18)),
                                0xbfd5555560000000);
  return (float)dVar2;
}



/* 14025db00  FUN_14025db00  size=110 */

/* [analysis] engine; 110 bytes, 28 instrs, 4 branches; callers: 6, callees: 0 */

float FUN_14025db00(undefined8 param_1,float param_2)

{
  if (3.1415927 < param_2) {
    return param_2 - 6.2831855;
  }
  if (1.5707964 < param_2) {
    return 3.1415927 - param_2;
  }
  if (param_2 < -3.1415927) {
    return param_2 + 6.2831855;
  }
  if (param_2 < -1.5707964) {
    return -3.1415927 - param_2;
  }
  return param_2;
}



/* 14025db80  FUN_14025db80  size=629 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* [analysis] engine; 629 bytes, 138 instrs, 17 branches; callers: 1, callees: 4 */

float FUN_14025db80(undefined8 param_1,undefined8 param_2,float param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float afStack_62b8 [6316];
  
  if (1.5707964 < param_3) {
    param_3 = 3.1415927 - param_3;
  }
  if (param_3 < -1.5707964) {
    param_3 = param_3 + 3.1415927;
  }
  lVar1 = 0;
  iVar3 = 0;
  fVar4 = (float)FUN_1405ef800(param_2);
  lVar2 = 0;
  fVar6 = 0.0;
  do {
    fVar5 = (float)FUN_1405ea8a0((float)iVar3 * 0.001);
    fVar5 = (float)FUN_1405ef800(fVar5 * param_3);
    fVar5 = 1.0 - fVar5 * fVar4;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    if (2.0 < fVar5) {
      fVar5 = 2.0;
    }
    fVar5 = (float)FUN_1405e8a00(1.0 - fVar5);
    iVar3 = iVar3 + 1;
    *(float *)((longlong)afStack_62b8 + lVar2) = fVar5 / 3.1415927;
    lVar2 = lVar2 + 4;
  } while (iVar3 < 0x188b);
  do {
    if (1.0 <= afStack_62b8[lVar1]) {
      fVar6 = fVar6 + 1.0;
    }
    if (1.0 <= afStack_62b8[lVar1 + 1]) {
      fVar6 = fVar6 + 1.0;
    }
    if (1.0 <= afStack_62b8[lVar1 + 2]) {
      fVar6 = fVar6 + 1.0;
    }
    if (1.0 <= afStack_62b8[lVar1 + 3]) {
      fVar6 = fVar6 + 1.0;
    }
    if (1.0 <= afStack_62b8[lVar1 + 4]) {
      fVar6 = fVar6 + 1.0;
    }
    if (1.0 <= afStack_62b8[lVar1 + 5]) {
      fVar6 = fVar6 + 1.0;
    }
    if (1.0 <= afStack_62b8[lVar1 + 6]) {
      fVar6 = fVar6 + 1.0;
    }
    if (1.0 <= afStack_62b8[lVar1 + 7]) {
      fVar6 = fVar6 + 1.0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 < 0x1884);
  for (; lVar1 < 0x188b; lVar1 = lVar1 + 1) {
    if (1.0 <= afStack_62b8[lVar1]) {
      fVar6 = fVar6 + 1.0;
    }
  }
  return (fVar6 * 100.0) / 6283.0;
}



/* 14025de00  FUN_14025de00  size=243 */

/* [analysis] engine; 243 bytes, 58 instrs, 12 branches; callers: 7, callees: 2 */

float FUN_14025de00(undefined8 param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1405ef800(param_2);
  fVar2 = (float)FUN_1405ef800(param_3);
  if (fVar2 * fVar1 <= 1.0) {
    if (-1.0 <= fVar2 * fVar1) {
      fVar1 = (float)FUN_1405e8a00(-fVar1 * fVar2);
      fVar1 = fVar1 / 3.1415927;
    }
    else {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  if (ABS(param_2) == 1.5707964) {
    if (param_3 == 0.0) {
      return 0.5;
    }
    if (0.0 < param_2 * param_3) {
      fVar1 = 1.0;
    }
    if (param_2 * param_3 < 0.0) {
      return 0.0;
    }
  }
  return fVar1;
}



/* 14025df00  FUN_14025df00  size=737 */

/* [analysis] engine; 737 bytes, 167 instrs, 26 branches; callers: 1, callees: 6 */

void FUN_14025df00(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  lVar1 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x14) = 0xfe967699;
  if ((*(int *)(lVar1 + 0x20) == 4) && (*(int *)(lVar1 + 0x1d0c) == -1)) {
    if (*(float *)(param_1 + 4) == -1e+38) {
      dVar4 = (double)FUN_1405ec200(0x4034000000000000,0x4010000000000000);
    }
    else {
      dVar4 = (double)FUN_1405ec200((double)*(float *)(param_1 + 4),0x4010000000000000);
    }
  }
  else {
    fVar6 = (*(float *)(param_1 + 0x34) * 1000.0) / 3.2407792e-14;
    uVar2 = *(uint *)(lVar1 + 0x165c) & 2;
    if (uVar2 == 0) {
      if (*(float *)(*(longlong *)(param_1 + 0x50) + 0x58) < 0.2) {
        uVar3 = 0x3f800000;
      }
      else {
        uVar3 = 0x40800000;
      }
    }
    else {
      uVar3 = 0x40000000;
    }
    uVar5 = FUN_14025e400(uVar3,1,(*(float *)(lVar1 + 0x1244) * 1370.0 * fVar6 * 12.566371 * fVar6)
                                  / 3.846e+26,*(float *)(param_1 + 0x34),uVar3);
    if ((float)uVar5 <= 20.0) {
      fVar6 = 20.0;
    }
    else if (uVar2 == 0) {
      fVar6 = *(float *)(param_1 + 0x18);
      fVar7 = fVar6 / 25.132742;
      fVar6 = ((1.0 - fVar6 * fVar6) / 631.65466 + 1.0 + (fVar7 * fVar6) / 100.53097) -
              fVar7 * fVar7 * 0.125;
      fVar7 = 1.0;
      if (fVar6 <= 1.0) {
        fVar7 = fVar6;
      }
      if ((*(int *)(lVar1 + 0x3c) == 0) ||
         (((*(float *)(lVar1 + 0x1828) <= 1000.0 && ((*(byte *)(lVar1 + 0x15f8) & 2) == 0)) &&
          (*(int *)(lVar1 + 0x3c) < 5)))) {
        fVar6 = (float)FUN_14025cf40(param_1,uVar5);
      }
      else {
        fVar6 = (float)FUN_14025cd30(param_1,(((fVar7 - 0.3724006) * 0.050000012) / 0.62759936 +
                                             0.95) * (float)uVar5);
      }
    }
    else {
      fVar6 = (float)FUN_14025cc40(param_1,uVar5);
    }
    dVar4 = (double)FUN_1405ec200((double)fVar6,0x4010000000000000);
  }
  fVar6 = (float)(dVar4 + 0.0);
  if (fVar6 == 0.0) {
    dVar4 = (double)FUN_1405ec200(0x4034000000000000,0x4010000000000000);
    fVar6 = (float)dVar4;
  }
  fVar6 = (float)FUN_14025e390(param_1,fVar6);
  if ((20.0 <= fVar6) && (fVar6 != -1e+38)) {
    *(float *)(param_1 + 0x14) = fVar6;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0x41a00000;
  return;
}



/* 14025e1f0  FUN_14025e1f0  size=62 */

/* [analysis] engine; 62 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14025e1f0(longlong param_1,float param_2)

{
  undefined4 uVar1;
  double dVar2;
  
  *(undefined4 *)(param_1 + 0x44) = 0xfe967699;
  dVar2 = (double)FUN_1405ec200((double)param_2,0x4010000000000000);
  uVar1 = FUN_14025e390(param_1,(float)dVar2);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return;
}



/* 14025e240  FUN_14025e240  size=62 */

/* [analysis] engine; 62 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14025e240(longlong param_1,float param_2)

{
  undefined4 uVar1;
  double dVar2;
  
  *(undefined4 *)(param_1 + 0x40) = 0xfe967699;
  dVar2 = (double)FUN_1405ec200((double)param_2,0x4010000000000000);
  uVar1 = FUN_14025e390(param_1,(float)dVar2);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return;
}



/* 14025e290  FUN_14025e290  size=62 */

/* [analysis] engine; 62 bytes, 16 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14025e290(longlong param_1,float param_2)

{
  undefined4 uVar1;
  double dVar2;
  
  *(undefined4 *)(param_1 + 0x3c) = 0xfe967699;
  dVar2 = (double)FUN_1405ec200((double)param_2,0x4010000000000000);
  uVar1 = FUN_14025e390(param_1,(float)dVar2);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}



/* 14025e2e0  FUN_14025e2e0  size=163 */

/* [analysis] engine; 163 bytes, 36 instrs, 2 branches; api: FUN_14014db60; callers: 9, callees: 1
    */

float FUN_14025e2e0(longlong param_1,float param_2)

{
  short sVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  fVar3 = *(float *)(*(longlong *)(param_1 + 0x48) + 0x121c);
  param_2 = param_2 - *(float *)(*(longlong *)(param_1 + 0x50) + 0x6c);
  fVar2 = 0.0;
  if (0.0 <= param_2) {
    fVar2 = param_2;
  }
  dVar4 = (double)FUN_1405ec200((double)fVar2,0x4010000000000000);
  sVar1 = thunk_FUN_14014db60(fVar3);
  if (sVar1 != 2) {
    dVar4 = dVar4 - (double)(fVar3 * 1048576.0);
  }
  dVar5 = (double)FUN_1405ec200((double)(float)dVar4,0x3fd0000000000000);
  fVar3 = (float)dVar5;
  if ((float)dVar4 < 0.0) {
    fVar3 = 20.0;
  }
  return fVar3;
}



/* 14025e390  FUN_14025e390  size=104 */

/* [analysis] engine; 104 bytes, 25 instrs, 1 branches; api: FUN_14014db60; callers: 9, callees: 1
    */

float FUN_14025e390(longlong param_1,float param_2)

{
  short sVar1;
  float fVar2;
  
  fVar2 = *(float *)(*(longlong *)(param_1 + 0x48) + 0x121c);
  sVar1 = thunk_FUN_14014db60(fVar2);
  if (sVar1 != 2) {
    param_2 = fVar2 * 1048576.0 + param_2;
  }
  fVar2 = (float)FUN_1405eca10(param_2,0x3e800000);
  return fVar2 + *(float *)(*(longlong *)(param_1 + 0x50) + 0x6c);
}



/* 14025e400  FUN_14025e400  size=1440 */

/* [analysis] engine; 1440 bytes, 310 instrs, 52 branches; api: FUN_14014db60; callers: 4, callees:
   5 */

undefined8
FUN_14025e400(longlong param_1,char param_2,float param_3,undefined8 param_4,float param_5)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float local_res10;
  
  fVar5 = (float)param_4;
  if (param_2 == '\0') {
    fVar5 = (fVar5 * 1000.0) / 3.2407792e-14;
    uVar6 = FUN_1405eca10((((param_3 * 3.826e+26) / (fVar5 * 12.566371 * fVar5)) *
                          (1.0 - *(float *)(*(longlong *)(param_1 + 0x48) + 0x11d0))) /
                          (param_5 * 5.670374e-08));
    local_res10 = (float)uVar6;
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
  }
  else {
    fVar10 = *(float *)(param_1 + 4);
    if ((fVar10 != -1e+38) || (*(float *)(param_1 + 8) != -1e+38)) {
      fVar3 = (float)FUN_14025db00();
      if (fVar10 == -1e+38) {
        uVar12 = 0;
        fVar9 = local_res10;
      }
      else {
        uVar6 = FUN_14025e2e0();
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        sVar2 = thunk_FUN_14014db60();
        if ((sVar2 == 1) || (fVar9 = (float)uVar6, sVar2 == 2)) {
          uVar12 = 0;
          fVar9 = fVar10;
        }
      }
      fVar1 = *(float *)(param_1 + 8);
      if (fVar1 == -1e+38) {
        uVar11 = 0;
        fVar8 = local_res10;
      }
      else {
        uVar6 = FUN_14025e2e0(param_1);
        fVar8 = (float)uVar6;
        uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
        sVar2 = thunk_FUN_14014db60();
        if ((sVar2 == 1) || (sVar2 == 2)) {
          fVar8 = 20.0;
          uVar11 = 0;
        }
      }
      if (fVar10 == -1e+38) {
LAB_14025e606:
        if (fVar1 == -1e+38) {
          uVar7 = 0;
          goto LAB_14025e938;
        }
LAB_14025e619:
        uVar7 = uVar11;
        if (fVar10 != -1e+38) {
          fVar10 = fVar8;
          local_res10 = fVar9;
          if (fVar9 < fVar8) {
            fVar10 = fVar9;
            uVar7 = uVar12;
            local_res10 = fVar8;
            uVar12 = uVar11;
          }
          if (*(double *)(*(longlong *)(param_1 + 0x48) + 0x16e8) == 0.0) {
            uVar7 = uVar12;
          }
          else {
            fVar3 = ABS(fVar3);
            fVar9 = (float)FUN_1405ea8a0(ABS((fVar3 + 1.5707964) /
                                             ((fVar3 + fVar3) / 3.1415927 + 1.0)));
            fVar3 = *(float *)(param_1 + 0x38);
            fVar10 = fVar10 / (ABS(fVar9 * (1.0 - *(float *)(param_1 + 0x1c)) +
                                   *(float *)(param_1 + 0x1c)) *
                              (1.0 - *(float *)(param_1 + 0x20) / 100.0));
            if (fVar3 < 0.0) {
              fVar3 = (float)FUN_1405eeca0(fVar3);
            }
            else {
              fVar3 = SQRT(fVar3);
            }
            if (*(float *)(param_1 + 0x30) < 0.0) {
              fVar9 = (float)FUN_1405eeca0();
            }
            else {
              fVar9 = SQRT(*(float *)(param_1 + 0x30));
            }
            fVar9 = (fVar9 * local_res10 - fVar10 * fVar3) / (fVar9 - fVar3);
            fVar3 = (fVar10 - fVar9) * fVar3;
            if (fVar5 < 0.0) {
              fVar5 = (float)FUN_1405eeca0(param_4);
              local_res10 = fVar3 / fVar5 + fVar9;
            }
            else {
              local_res10 = fVar3 / SQRT(fVar5) + fVar9;
            }
          }
          goto LAB_14025e938;
        }
        if ((*(byte *)(*(longlong *)(param_1 + 0x48) + 0x165c) & 2) != 0) {
          local_res10 = fVar8 * 3.0;
          goto LAB_14025e938;
        }
        fVar3 = ABS(fVar3);
        fVar4 = (float)FUN_1405ea8a0(ABS((fVar3 + 1.5707964) / ((fVar3 + fVar3) / 3.1415927 + 1.0)))
        ;
        fVar10 = *(float *)(param_1 + 0x1c);
        fVar3 = *(float *)(param_1 + 0x20);
        fVar1 = *(float *)(param_1 + 0x1c);
        fVar9 = *(float *)(param_1 + 0x38);
        if (fVar9 < 0.0) {
          fVar9 = (float)FUN_1405eeca0(fVar9);
        }
        else {
          fVar9 = SQRT(fVar9);
        }
        fVar9 = (fVar8 / (ABS(fVar4 * (1.0 - fVar10) + fVar1) * (1.0 - fVar3 / 100.0))) * fVar9;
      }
      else {
        if (NAN(fVar1)) goto LAB_14025e619;
        if (fVar1 != -1e+38) goto LAB_14025e606;
        fVar10 = *(float *)(param_1 + 0x30);
        if (fVar10 < 0.0) {
          uVar6 = FUN_1405eeca0(fVar10);
          uVar11 = (undefined4)((ulonglong)uVar6 >> 0x20);
          fVar9 = (float)uVar6 * fVar9;
        }
        else {
          uVar11 = 0;
          fVar9 = SQRT(fVar10) * fVar9;
        }
      }
      uVar7 = uVar11;
      if (fVar5 < 0.0) {
        fVar5 = (float)FUN_1405eeca0(param_4);
        local_res10 = fVar9 / fVar5;
      }
      else {
        local_res10 = fVar9 / SQRT(fVar5);
      }
      goto LAB_14025e938;
    }
    fVar5 = (fVar5 * 1000.0) / 3.2407792e-14;
    uVar6 = FUN_1405eca10((((param_3 * 3.826e+26) / (fVar5 * 12.566371 * fVar5)) *
                          (1.0 - *(float *)(*(longlong *)(param_1 + 0x48) + 0x11d0))) /
                          (param_5 * 5.670374e-08));
    local_res10 = (float)uVar6;
    uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
  }
  if (param_5 == 4.0) {
    fVar5 = (float)FUN_1405ea8a0(0x3f7eadaf);
    local_res10 = local_res10 /
                  ABS(fVar5 * (1.0 - *(float *)(param_1 + 0x1c)) + *(float *)(param_1 + 0x1c));
  }
LAB_14025e938:
  if (local_res10 == 0.0) {
    return 0x41a00000;
  }
  return CONCAT44(uVar7,local_res10);
}



/* 14025e9b0  FUN_14025e9b0  size=746 */

/* [analysis] engine; 746 bytes, 185 instrs, 41 branches; callers: 1, callees: 3 */

void FUN_14025e9b0(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *(float *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = 0xfe967699;
  if ((fVar2 == -1e+38) || (fVar5 = *(float *)(param_1 + 4), fVar5 == -1e+38)) {
    lVar1 = *(longlong *)(param_1 + 0x48);
    if (((*(int *)(lVar1 + 0x3c) != 0) &&
        ((1000.0 < *(float *)(lVar1 + 0x1828) || ((*(byte *)(lVar1 + 0x15f8) & 2) != 0)))) ||
       (4 < *(int *)(lVar1 + 0x3c))) {
      if ((fVar2 == -1e+38) || (*(float *)(param_1 + 4) != -1e+38)) {
        if (*(float *)(param_1 + 4) == -1e+38) {
          fVar5 = *(float *)(param_1 + 0x10);
        }
        else {
          fVar5 = (float)FUN_14025e2e0(param_1);
        }
        if (fVar2 == -1e+38) {
          fVar2 = fVar5 * 0.75;
        }
        else {
          fVar2 = (float)FUN_14025e2e0(param_1);
        }
      }
      else {
        fVar2 = (float)FUN_14025e2e0(param_1,fVar2);
        fVar5 = fVar2 / 0.75;
      }
    }
    else {
      fVar5 = *(float *)(*(longlong *)(param_1 + 0x50) + 0x58);
      if (fVar5 <= 0.001) {
        if (fVar2 == -1e+38) {
          fVar2 = (float)FUN_14025e390(param_1,0);
        }
        else {
          fVar2 = (float)FUN_14025e2e0(param_1,fVar2);
        }
        if (*(float *)(param_1 + 4) == -1e+38) {
          fVar5 = *(float *)(param_1 + 0x10);
        }
        else {
          fVar5 = (float)FUN_14025e2e0(param_1);
        }
      }
      else {
        dVar4 = (double)FUN_14015e060((double)fVar5 * 1.01325);
        fVar3 = *(float *)(param_1 + 0x10);
        fVar2 = (float)((25.0 - dVar4 * 11.0) * (2.0 / *(double *)(lVar1 + 0x164c)));
        if (fVar3 < fVar2) {
          fVar2 = fVar3 * 0.99;
        }
        fVar6 = 5.0;
        if (5.0 <= fVar2) {
          fVar6 = fVar2;
        }
        if ((*(float *)(param_1 + 8) == -1e+38) || (*(float *)(param_1 + 4) != -1e+38)) {
          if ((*(float *)(param_1 + 4) == -1e+38) || (*(float *)(param_1 + 8) != -1e+38)) {
            fVar5 = fVar6 + fVar3;
          }
          else {
            fVar5 = (float)FUN_14025e2e0(param_1,*(float *)(param_1 + 4));
            fVar6 = fVar6 + fVar6;
            fVar3 = fVar5;
          }
          fVar3 = fVar3 - fVar6;
        }
        else {
          fVar3 = (float)FUN_14025e2e0(param_1);
          fVar5 = fVar6 + fVar6 + fVar3;
        }
        fVar2 = (float)FUN_14025e390(param_1,0);
        if (fVar2 <= fVar3) {
          fVar2 = fVar3;
        }
      }
    }
  }
  fVar3 = 20.0;
  if (20.0 <= fVar2) {
    fVar3 = fVar2;
  }
  fVar2 = 20.0;
  if (20.0 <= fVar5) {
    fVar2 = fVar5;
  }
  fVar2 = ABS(fVar3 / fVar2) / (1.0 - *(float *)(param_1 + 0x20) / 100.0);
  if (1.0 < fVar2) {
    *(undefined4 *)(param_1 + 0x1c) = 0x3f7d70a4;
    return;
  }
  *(float *)(param_1 + 0x1c) = fVar2;
  return;
}



/* 14025eca0  FUN_14025eca0  size=161 */

/* [analysis] engine; 161 bytes, 37 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_14025eca0(longlong param_1)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0x20) = 0x41a00000;
  pfVar1 = (float *)(*(longlong *)(param_1 + 0x50) + 0x58);
  if (0.01 < *pfVar1 || *pfVar1 == 0.01) {
    fVar3 = (float)FUN_1405ec030(*(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x54));
    lVar2 = *(longlong *)(param_1 + 0x48);
    *(float *)(param_1 + 0x20) = ABS(10.0 - (fVar3 + fVar3));
    if ((*(int *)(lVar2 + 0x3c) != 0) &&
       (((1000.0 < *(float *)(lVar2 + 0x1828) || ((*(byte *)(lVar2 + 0x15f8) & 2) != 0)) ||
        (4 < *(int *)(lVar2 + 0x3c))))) {
      *(undefined4 *)(param_1 + 0x20) = 0x40a00000;
    }
  }
  if ((*(byte *)(*(longlong *)(param_1 + 0x48) + 0x165c) & 2) != 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x42855556;
  }
  return;
}



/* 14025ed50  FUN_14025ed50  size=334 */

/* [analysis] engine; 334 bytes, 73 instrs, 7 branches; api: FUN_14014db60; callers: 0, callees: 2
    */

void FUN_14025ed50(float *param_1)

{
  longlong lVar1;
  longlong lVar2;
  short sVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x12);
  param_1[6] = -1e+38;
  if ((*(int *)(lVar1 + 0x3c) == 0) ||
     (((*(float *)(lVar1 + 0x1828) <= 1000.0 && ((*(byte *)(lVar1 + 0x15f8) & 2) == 0)) &&
      (*(int *)(lVar1 + 0x3c) < 5)))) {
    lVar2 = *(longlong *)(param_1 + 0x14);
    if (*(float *)(lVar2 + 0x58) <= 0.01 && *(float *)(lVar2 + 0x58) != 0.01) {
      param_1[6] = 0.1;
      return;
    }
    dVar5 = (double)FUN_1405ec200((double)param_1[4],0x4008000000000000);
    fVar6 = (float)((double)(*(float *)(lVar2 + 0x54) * 1000.0 * *(float *)(lVar2 + 0x4c) * *param_1
                            ) /
                   ((dVar5 * 5.6703740369812294e-08 + dVar5 * 5.6703740369812294e-08) *
                    3.141592653589793 * (double)*(float *)(lVar1 + 0x1110)));
    fVar4 = 0.1;
    if (0.1 <= fVar6) {
      fVar4 = fVar6;
    }
    fVar6 = 20.0;
    if (fVar4 <= 20.0) {
      fVar6 = fVar4;
    }
    param_1[6] = fVar6;
    sVar3 = thunk_FUN_14014db60();
    if (sVar3 != 2) {
      return;
    }
  }
  else {
    fVar4 = (float)FUN_140154280(*param_1 * 0.001);
    fVar4 = (fVar4 - 1.0) * 1.78851;
    param_1[6] = fVar4;
    if (0.1 <= fVar4) {
      return;
    }
  }
  param_1[6] = 0.1;
  return;
}



/* 14025eeb0  FUN_14025eeb0  size=415 */

/* [analysis] engine; 415 bytes, 98 instrs, 22 branches; api: FUN_14014db60; callers: 0, callees: 2
    */

void FUN_14025eeb0(float *param_1)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  short sVar4;
  undefined8 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  if (*param_1 != -1e+38) {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 0x12);
  if ((*(int *)(lVar3 + 0x3c) == 0) ||
     (((*(float *)(lVar3 + 0x1828) <= 1000.0 && ((*(byte *)(lVar3 + 0x15f8) & 2) == 0)) &&
      (*(int *)(lVar3 + 0x3c) < 5)))) {
    fVar6 = 0.0;
    uVar7 = 0;
    pfVar1 = (float *)(*(longlong *)(param_1 + 0x14) + 0x58);
    if ((0.01 < *pfVar1 || *pfVar1 == 0.01) &&
       (fVar2 = *(float *)(*(longlong *)(param_1 + 0x14) + 0x54), fVar2 != 0.0)) {
      uVar5 = FUN_1405eca10(1.0 / fVar2,0x3eaaaaab);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      fVar6 = (float)uVar5 * 10.0;
    }
    *param_1 = fVar6;
    sVar4 = thunk_FUN_14014db60(CONCAT44(uVar7,fVar6));
    if (sVar4 == 1) goto LAB_14025efe6;
    if (fVar6 <= 200.0) goto LAB_14025f00d;
    do {
      fVar6 = fVar6 / 10.0;
    } while (200.0 < fVar6);
  }
  else {
    fVar6 = 0.0;
    uVar7 = 0;
    if ((*(float *)(*(longlong *)(param_1 + 0x14) + 0x58) != 0.0) &&
       (fVar2 = *(float *)(*(longlong *)(param_1 + 0x14) + 0x54), fVar2 != 0.0)) {
      uVar5 = FUN_1405eca10(1.0 / fVar2,0x3e800000);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      fVar6 = (float)uVar5 * 100.0;
    }
    *param_1 = fVar6;
    sVar4 = thunk_FUN_14014db60(CONCAT44(uVar7,fVar6));
    if (sVar4 == 1) {
LAB_14025efe6:
      *param_1 = 0.0;
      goto LAB_14025f00d;
    }
    if (fVar6 <= 2000.0) goto LAB_14025f00d;
    do {
      fVar6 = fVar6 / 10.0;
    } while (2000.0 < fVar6);
  }
  *param_1 = fVar6;
LAB_14025f00d:
  fVar6 = (float)FUN_1404dce20(lVar3);
  if (fVar6 * 1000.0 <= *param_1) {
    *param_1 = fVar6 * 1000.0 * 0.75;
  }
  return;
}



/* 14025f060  FUN_14025f060  size=146 */

/* [analysis] engine; 146 bytes, 33 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_14025f060(longlong param_1)

{
  float fVar1;
  undefined4 uVar2;
  
  if (*(float *)(param_1 + 4) != -1e+38) {
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 4);
    return;
  }
  if (*(float *)(*(longlong *)(param_1 + 0x50) + 0x58) < 0.2) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = 4.0;
  }
  uVar2 = FUN_1405eca10(((1.0 - *(float *)(*(longlong *)(param_1 + 0x48) + 0x11d0)) *
                        *(float *)(*(longlong *)(param_1 + 0x48) + 0x1244) * 1370.0) /
                        (fVar1 * 5.670374e-08),0x3e800000);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}



/* 14025f1c0  FUN_14025f1c0  size=1093 */

/* [analysis] engine; 1093 bytes, 250 instrs, 50 branches; api: FUN_14014db60; callers: 9, callees:
   8 */

void FUN_14025f1c0(float *param_1,longlong param_2)

{
  float *pfVar1;
  float *pfVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  double dVar9;
  undefined4 uVar10;
  
  fVar6 = param_1[1];
  *(longlong *)(param_1 + 0x12) = param_2;
  *(longlong *)(param_1 + 0x14) = param_2 + 0x17d0;
  if (fVar6 == -1e+38) {
    if (*(float *)(param_2 + 0x1828) < 0.2) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = 4.0;
    }
    fVar6 = (float)FUN_1405eca10(((1.0 - *(float *)(param_2 + 0x11d0)) *
                                 *(float *)(param_2 + 0x1244) * 1370.0) / (fVar6 * 5.670374e-08),
                                 0x3e800000);
  }
  param_1[4] = fVar6;
  fVar6 = *param_1;
  if (fVar6 == -1e+38) {
    if ((*(int *)(param_2 + 0x3c) == 0) ||
       (((*(float *)(param_2 + 0x1828) <= 1000.0 && ((*(byte *)(param_2 + 0x15f8) & 2) == 0)) &&
        (*(int *)(param_2 + 0x3c) < 5)))) {
      pfVar1 = (float *)(*(longlong *)(param_1 + 0x14) + 0x58);
      if ((*pfVar1 <= 0.01 && *pfVar1 != 0.01) ||
         (fVar6 = *(float *)(*(longlong *)(param_1 + 0x14) + 0x54), fVar6 == 0.0)) {
        fVar6 = 0.0;
        uVar10 = 0;
      }
      else {
        uVar8 = FUN_1405eca10(1.0 / fVar6,0x3eaaaaab);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        fVar6 = (float)uVar8 * 10.0;
      }
      *param_1 = fVar6;
      sVar5 = thunk_FUN_14014db60(CONCAT44(uVar10,fVar6));
      if (sVar5 == 1) goto LAB_14025f3a6;
      if (200.0 < fVar6) {
        do {
          fVar6 = fVar6 / 10.0;
        } while (200.0 < fVar6);
        goto LAB_14025f3c9;
      }
    }
    else {
      if ((*(float *)(*(longlong *)(param_1 + 0x14) + 0x58) == 0.0) ||
         (fVar6 = *(float *)(*(longlong *)(param_1 + 0x14) + 0x54), fVar6 == 0.0)) {
        fVar6 = 0.0;
        uVar10 = 0;
      }
      else {
        uVar8 = FUN_1405eca10(1.0 / fVar6,0x3e800000);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        fVar6 = (float)uVar8 * 100.0;
      }
      *param_1 = fVar6;
      sVar5 = thunk_FUN_14014db60(CONCAT44(uVar10,fVar6));
      if (sVar5 == 1) {
LAB_14025f3a6:
        *param_1 = 0.0;
      }
      else if (2000.0 < fVar6) {
        do {
          fVar6 = fVar6 / 10.0;
        } while (2000.0 < fVar6);
LAB_14025f3c9:
        *param_1 = fVar6;
      }
    }
    fVar7 = (float)FUN_1404dce20(param_2);
    fVar6 = *param_1;
    if (fVar7 * 1000.0 <= fVar6) {
      fVar6 = fVar7 * 1000.0 * 0.75;
      *param_1 = fVar6;
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x12);
  param_1[6] = -1e+38;
  if ((*(int *)(lVar3 + 0x3c) == 0) ||
     (((*(float *)(lVar3 + 0x1828) <= 1000.0 && ((*(byte *)(lVar3 + 0x15f8) & 2) == 0)) &&
      (*(int *)(lVar3 + 0x3c) < 5)))) {
    lVar4 = *(longlong *)(param_1 + 0x14);
    if (0.01 < *(float *)(lVar4 + 0x58) || *(float *)(lVar4 + 0x58) == 0.01) {
      dVar9 = (double)FUN_1405ec200((double)param_1[4],0x4008000000000000);
      fVar7 = (float)((double)(*(float *)(lVar4 + 0x54) * 1000.0 * *(float *)(lVar4 + 0x4c) * fVar6)
                     / ((dVar9 * 5.6703740369812294e-08 + dVar9 * 5.6703740369812294e-08) *
                        3.141592653589793 * (double)*(float *)(lVar3 + 0x1110)));
      fVar6 = 0.1;
      if (0.1 <= fVar7) {
        fVar6 = fVar7;
      }
      fVar7 = 20.0;
      if (fVar6 <= 20.0) {
        fVar7 = fVar6;
      }
      param_1[6] = fVar7;
      sVar5 = thunk_FUN_14014db60();
      if (sVar5 != 2) goto LAB_14025f4fb;
    }
  }
  else {
    fVar6 = (float)FUN_140154280(fVar6 * 0.001);
    fVar6 = (fVar6 - 1.0) * 1.78851;
    param_1[6] = fVar6;
    if (0.1 <= fVar6) goto LAB_14025f4fb;
  }
  param_1[6] = 0.1;
LAB_14025f4fb:
  pfVar1 = param_1 + 8;
  *pfVar1 = 20.0;
  pfVar2 = (float *)(*(longlong *)(param_1 + 0x14) + 0x58);
  if (0.01 < *pfVar2 || *pfVar2 == 0.01) {
    fVar6 = (float)FUN_1405ec030(*(undefined4 *)(*(longlong *)(param_1 + 0x14) + 0x54));
    *pfVar1 = ABS(10.0 - (fVar6 + fVar6));
    if (((*(int *)(lVar3 + 0x3c) != 0) &&
        ((1000.0 < *(float *)(lVar3 + 0x1828) || ((*(byte *)(lVar3 + 0x15f8) & 2) != 0)))) ||
       (4 < *(int *)(lVar3 + 0x3c))) {
      *pfVar1 = 5.0;
    }
  }
  if ((*(byte *)(lVar3 + 0x165c) & 2) != 0) {
    param_1[8] = 66.66667;
  }
  FUN_14025e9b0(param_1);
  fVar6 = param_1[1];
  if (((fVar6 != -1e+38) && (fVar7 = param_1[2], fVar7 != -1e+38)) && (fVar6 < fVar7)) {
    param_1[2] = fVar6;
    param_1[1] = fVar7;
  }
  if ((param_1[3] == -NAN) && (0.0 < *(float *)(*(longlong *)(param_1 + 0x14) + 0x58))) {
    fVar6 = (float)FUN_1402559c0(*(float *)(*(longlong *)(param_1 + 0x14) + 0x58),
                                 *(undefined8 *)(param_1 + 0x12));
    param_1[3] = fVar6;
  }
  FUN_14025df00(param_1);
  return;
}



/* 14025f610  FUN_14025f610  size=61 */

/* [analysis] engine; 61 bytes, 17 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_14025f610(longlong param_1)

{
  FUN_1402e58f0(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_14001b7b0(param_1 + 0x40);
  if (*(longlong *)(param_1 + 0x30) != 0) {
    (*DAT_140800db8)();
  }
  return;
}



/* 14025f690  FUN_14025f690  size=281 */

/* [analysis] engine; 281 bytes, 76 instrs, 22 branches; text: "seFBO::Unbind"; callers: 0, callees:
   7 */

void FUN_14025f690(void)

{
  int iVar1;
  int *piVar2;
  
  if (((DAT_1419fca48 & 1) == 0) && ((DAT_1419fca48 & 2) == 0)) {
    return;
  }
  FUN_14057bd40(&DAT_1419d46d0,&DAT_140d8ccc8,&DAT_1407ec6f0);
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  if (((DAT_1419fcb88 & 1) != 0) || ((DAT_1419fcb88 & 2) != 0)) {
    FUN_14025fd90();
  }
  if (((DAT_1419fcae8 & 1) != 0) || ((DAT_1419fcae8 & 2) != 0)) {
    FUN_1402603f0();
  }
  if (((DAT_1419fcc28 & 1) != 0) || ((DAT_1419fcc28 & 2) != 0)) {
    FUN_14025f7b0();
  }
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) == 0) {
      return;
    }
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
      return;
    }
    if (*(longlong *)(DAT_14080b510 + 0x7b48) == 0) {
      return;
    }
  }
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 14025f7b0  FUN_14025f7b0  size=1493 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1493 bytes, 257 instrs, 17 branches; callers: 2, callees: 7 */

void FUN_14025f7b0(double param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int *piVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  float fVar12;
  double dVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  double local_res8;
  double local_res10;
  double local_res18;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  local_res8 = param_1;
  cVar3 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar3 != '\0') {
    pfVar5 = (float *)&DAT_140d8c238;
    if (DAT_140d8c230 != (float *)0x0) {
      pfVar5 = DAT_140d8c230;
    }
    fVar12 = *pfVar5;
    pfVar5 = (float *)&DAT_140d8c368;
    if (DAT_140d8c360 != (float *)0x0) {
      pfVar5 = DAT_140d8c360;
    }
    fVar15 = *pfVar5;
    dVar13 = DAT_1419d4738 * DAT_1419d4738 + DAT_1419d4730 * DAT_1419d4730 +
             DAT_1419d4740 * DAT_1419d4740;
    if (dVar13 < 0.0) {
      dVar13 = (double)FUN_14014eb10();
    }
    else {
      auVar14._8_8_ = 0;
      auVar14._0_8_ = dVar13;
      auVar14 = sqrtpd(ZEXT816(0),auVar14);
      dVar13 = auVar14._0_8_;
    }
    uVar2 = _DAT_1407ec7a0;
    uVar1 = _DAT_1407ec798;
    fVar16 = 1.0;
    fVar12 = ((float)dVar13 - fVar15) / (fVar12 - fVar15);
    if (0.0 <= fVar12) {
      fVar15 = 1.0;
      if (fVar12 <= 1.0) {
        fVar15 = fVar12;
      }
    }
    else {
      fVar15 = 0.0;
    }
    fVar12 = (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15;
    if ((fVar12 != 0.0) &&
       (fVar12 = fVar12 * DAT_1419fcba4 * DAT_1419fcba4 * DAT_1419fc9c4 * DAT_1419fc9c4,
       fVar12 != 0.0)) {
      piVar4 = *(int **)(DAT_14080b510 + 0x280);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)(DAT_14080b510 + 0x288);
      }
      if (*piVar4 == 1) {
        fVar16 = DAT_141a0b8e4 * 0.75;
      }
      iVar9 = 0;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 1;
      DAT_140c7a2f4 = 3;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      DAT_140c7a3a0 = 3;
      _DAT_140eac978 = 0x10001;
      DAT_140c7a2d8 = (float)DAT_14087a268;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      _DAT_140eac97c = 0;
      _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      DAT_140eb266c = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
      DAT_140eb2780 = &DAT_140eb26d0;
      _DAT_140eb2668 = 0;
      DAT_140eb266e = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
      _DAT_140c7a2dc = fVar16;
      DAT_140c7a2e0 = fVar16;
      FUN_140373980(&DAT_140eac970);
      if ((DAT_1407ec750 - DAT_1407ec748) / 0x1a0 != 0) {
        uVar11 = 0;
        lVar7 = 0;
        lVar8 = 0;
        fStack_cc = (float)((ulonglong)uVar2 >> 0x20);
        fStack_d0 = (float)uVar2;
        fStack_d4 = (float)((ulonglong)uVar1 >> 0x20);
        local_d8 = (float)uVar1;
        lVar6 = DAT_1407ec750;
        lVar10 = DAT_1407ec748;
        do {
          fVar15 = *(float *)(DAT_1407ec770 + 0x14 + lVar8);
          fVar15 = fVar15 * fVar15 * fVar12;
          if ((fVar15 != 0.0) &&
             (FUN_140373a40(&DAT_140eac970,lVar7 + 0xf8 + lVar10,&local_res18,&local_res10,
                            &local_res8), local_res8 < 0.0)) {
            _DAT_140c7a384 = local_d8 * fVar15 * DAT_140c7a394;
            _DAT_140c7a38c = fStack_d0 * fVar15 * DAT_140c7a394;
            _DAT_140c7a388 = fStack_d4 * fVar15 * DAT_140c7a394;
            lVar6 = uVar11 * 0x1a0 + 0x80 + lVar10;
            _DAT_140c7a390 = fStack_cc * fVar15 * DAT_140c7a394;
            if (7 < *(ulonglong *)(lVar10 + 0x98 + lVar7)) {
              lVar6 = *(longlong *)(lVar10 + 0x80 + lVar7);
            }
            FUN_140207370(&DAT_14087a0c0,
                          (float)(local_res18 - (double)(fVar16 * *(float *)(lVar10 + 0xe4 + lVar7))
                                 ),(float)(local_res10 -
                                          (double)(fVar16 * *(float *)(lVar10 + 0xe8 + lVar7))),
                          0x7e967699,lVar6,1);
            lVar6 = DAT_1407ec750;
            lVar10 = DAT_1407ec748;
          }
          iVar9 = iVar9 + 1;
          uVar11 = (ulonglong)iVar9;
          lVar8 = lVar8 + 0xa0;
          lVar7 = lVar7 + 0x1a0;
        } while (uVar11 < (ulonglong)((lVar6 - lVar10) / 0x1a0));
      }
      DAT_140c7a2d8 = (float)DAT_14087a260;
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 1;
      DAT_140c7a2f4 = 1;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      _DAT_140c7a2dc = 1.0;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      DAT_140c7a2e0 = 1.0;
      DAT_140c7a3a0 = 1;
      FUN_140373ba0(&DAT_140eac970);
      FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
    }
  }
  return;
}



/* 14025fd90  FUN_14025fd90  size=1616 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1616 bytes, 314 instrs, 22 branches; api: glLineWidth (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glPointSize (OPENGL32.DLL); text: "seShader::Unbind"; callers: 2,
   callees: 10 */

void FUN_14025fd90(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  uint *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int *piVar7;
  float *pfVar8;
  char *pcVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined1 auStack_258 [32];
  undefined4 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined4 local_218;
  undefined4 uStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  float fStack_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [64];
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_258;
  cVar3 = FUN_1405d2f90(&DAT_1407ee5b0);
  if (cVar3 != '\0') {
    pfVar8 = (float *)&DAT_140d8c238;
    if (DAT_140d8c230 != (float *)0x0) {
      pfVar8 = DAT_140d8c230;
    }
    fVar14 = *pfVar8;
    pfVar8 = (float *)&DAT_140d8c368;
    if (DAT_140d8c360 != (float *)0x0) {
      pfVar8 = DAT_140d8c360;
    }
    fVar15 = *pfVar8;
    dVar17 = DAT_1419d4738 * DAT_1419d4738 + DAT_1419d4730 * DAT_1419d4730 +
             DAT_1419d4740 * DAT_1419d4740;
    if (dVar17 < 0.0) {
      dVar17 = (double)FUN_14014eb10();
    }
    else {
      auVar18._8_8_ = 0;
      auVar18._0_8_ = dVar17;
      auVar18 = sqrtpd(ZEXT816(0),auVar18);
      dVar17 = auVar18._0_8_;
    }
    fVar14 = ((float)dVar17 - fVar15) / (fVar14 - fVar15);
    if (0.0 <= fVar14) {
      fVar15 = 1.0;
      if (fVar14 <= 1.0) {
        fVar15 = fVar14;
      }
    }
    else {
      fVar15 = 0.0;
    }
    fVar14 = (3.0 - (fVar15 + fVar15)) * fVar15 * fVar15;
    if (fVar14 != 0.0) {
      piVar7 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar7 = DAT_140e63db0;
      }
      local_230 = _DAT_1407ec788;
      uVar1 = local_230;
      uStack_228 = _DAT_1407ec790;
      uVar2 = uStack_228;
      if (*piVar7 == 0) {
        pfVar8 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar8 = DAT_1419b8210;
        }
        fVar15 = *pfVar8 / DAT_140e67364;
      }
      else {
        pfVar8 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar8 = DAT_1419b8210;
        }
        fVar15 = *pfVar8 / DAT_140e67370;
      }
      local_230._0_4_ = (float)_DAT_1407ec788;
      local_230._4_4_ = (float)((ulonglong)_DAT_1407ec788 >> 0x20);
      uStack_228._0_4_ = (float)_DAT_1407ec790;
      fVar19 = (float)local_230 * fVar15;
      fVar20 = local_230._4_4_ * fVar15;
      fVar15 = (float)uStack_228 * fVar15;
      fVar14 = fVar14 * DAT_1419fcb04 * DAT_1419fcb04 * DAT_1419fc9c4 * DAT_1419fc9c4;
      if (fVar14 != 0.0) {
        local_230 = uVar1;
        uStack_228 = uVar2;
        glLineWidth();
        glBlendFunc(0x302,0x303);
        (*DAT_1408026a0)(DAT_1407ee570);
        local_218 = DAT_140e65aac;
        uStack_20c = local_238;
        uStack_204 = *(undefined4 *)(DAT_14080b510 + 0x3574);
        uStack_214 = DAT_1419d5abc;
        local_208 = *(undefined4 *)(DAT_14080b510 + 0x3570);
        fStack_1fc = *(float *)(DAT_14080b510 + 0x357c) / *(float *)(DAT_14080b510 + 0x356c);
        fStack_200 = *(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x3568);
        pcVar9 = &DAT_140d8bff8;
        if (DAT_140d8bff0 != (char *)0x0) {
          pcVar9 = DAT_140d8bff0;
        }
        fStack_210 = fVar14;
        if (*pcVar9 == '\0') {
          if (DAT_140d8c100 == (uint *)0x0) {
            local_e8 = DAT_140d8c108;
          }
          else {
            local_e8 = *DAT_140d8c100;
          }
          local_b8 = 0;
          uStack_b0 = 0x3f80000000000000;
          uStack_e4 = 0;
          uStack_e0 = 0;
          uStack_dc = 0;
          uStack_d8 = 0;
          uStack_d0 = 0;
          local_c8 = 0;
          uStack_c0 = (ulonglong)local_e8;
          uStack_d4 = local_e8;
          puVar4 = (uint *)FUN_140028e30(local_a8,&local_e8,&DAT_1419d4f40);
        }
        else {
          puVar4 = &local_e8;
          local_e8 = (uint)_DAT_1419d49c4;
          uStack_e4 = (undefined4)((ulonglong)_DAT_1419d49c4 >> 0x20);
          uStack_e0 = (undefined4)uRam00000001419d49cc;
          uStack_dc = (undefined4)((ulonglong)uRam00000001419d49cc >> 0x20);
          uStack_d8 = (undefined4)_DAT_1419d49d4;
          uStack_d4 = (uint)((ulonglong)_DAT_1419d49d4 >> 0x20);
          uStack_d0 = uRam00000001419d49dc;
          local_c8 = _DAT_1419d49e4;
          uStack_c0 = uRam00000001419d49ec;
          local_b8 = _DAT_1419d49f4;
          uStack_b0 = uRam00000001419d49fc;
        }
        local_1e8 = *(undefined8 *)puVar4;
        uStack_1e0 = *(undefined8 *)(puVar4 + 2);
        local_1d8 = *(undefined8 *)(puVar4 + 4);
        uStack_1d0 = *(undefined8 *)(puVar4 + 6);
        local_1c8 = *(undefined8 *)(puVar4 + 8);
        uStack_1c0 = *(undefined8 *)(puVar4 + 10);
        local_1b8 = *(undefined8 *)(puVar4 + 0xc);
        uStack_1b0 = *(undefined8 *)(puVar4 + 0xe);
        local_128 = _DAT_1419d5280;
        uStack_120 = uRam00000001419d5288;
        local_118 = _DAT_1419d5290;
        uStack_110 = uRam00000001419d5298;
        local_108 = _DAT_1419d52a0;
        uVar1 = local_108;
        uStack_100 = uRam00000001419d52a8;
        uVar2 = uStack_100;
        local_1a8 = _DAT_1419d5280;
        uStack_1a0 = uRam00000001419d5288;
        local_108._0_4_ = (undefined4)_DAT_1419d52a0;
        local_108._4_4_ = (undefined4)((ulonglong)_DAT_1419d52a0 >> 0x20);
        uStack_100._0_4_ = (undefined4)uRam00000001419d52a8;
        uStack_100._4_4_ = (undefined4)((ulonglong)uRam00000001419d52a8 >> 0x20);
        local_198 = _DAT_1419d5290;
        uStack_190 = uRam00000001419d5298;
        _local_f8 = CONCAT44(uRam00000001419d52b4,_DAT_1419d52b0);
        _uStack_f0 = CONCAT44(uRam00000001419d52bc,uRam00000001419d52b8);
        local_178 = _DAT_1419d52b0;
        uStack_174 = uRam00000001419d52b4;
        uStack_170 = uRam00000001419d52b8;
        uStack_16c = uRam00000001419d52bc;
        local_188 = (undefined4)local_108;
        uStack_184 = local_108._4_4_;
        uStack_180 = (undefined4)uStack_100;
        uStack_17c = uStack_100._4_4_;
        local_108 = uVar1;
        uStack_100 = uVar2;
        glPointSize();
        iVar10 = 0;
        if ((DAT_1407ec750 - DAT_1407ec748) / 0x1a0 != 0) {
          lVar11 = 0;
          lVar12 = 0;
          lVar6 = DAT_1407ec750;
          lVar13 = DAT_1407ec748;
          do {
            fVar16 = *(float *)(lVar12 + 0x14 + DAT_1407ec768);
            fVar16 = fVar16 * fVar16 * fVar14;
            if (fVar16 != 0.0) {
              local_1f8 = fVar19;
              fStack_1f4 = fVar20;
              fStack_1f0 = fVar15;
              fStack_1ec = fVar16;
              puVar5 = (undefined8 *)FUN_140195db0(fVar16,0xf0,0);
              *puVar5 = CONCAT44(uStack_214,local_218);
              puVar5[1] = CONCAT44(uStack_20c,fStack_210);
              puVar5[2] = CONCAT44(uStack_204,local_208);
              puVar5[3] = CONCAT44(fStack_1fc,fStack_200);
              puVar5[4] = CONCAT44(fStack_1f4,local_1f8);
              puVar5[5] = CONCAT44(fStack_1ec,fStack_1f0);
              puVar5[6] = local_1e8;
              puVar5[7] = uStack_1e0;
              puVar5[8] = local_1d8;
              puVar5[9] = uStack_1d0;
              puVar5[10] = local_1c8;
              puVar5[0xb] = uStack_1c0;
              puVar5[0xc] = local_1b8;
              puVar5[0xd] = uStack_1b0;
              puVar5[0xe] = local_1a8;
              puVar5[0xf] = uStack_1a0;
              puVar5[0x10] = local_198;
              puVar5[0x11] = uStack_190;
              puVar5[0x12] = CONCAT44(uStack_184,local_188);
              puVar5[0x13] = CONCAT44(uStack_17c,uStack_180);
              puVar5[0x14] = CONCAT44(uStack_174,local_178);
              puVar5[0x15] = CONCAT44(uStack_16c,uStack_170);
              puVar5[0x16] = local_168;
              puVar5[0x17] = uStack_160;
              puVar5[0x18] = local_158;
              puVar5[0x19] = uStack_150;
              *(undefined4 *)(puVar5 + 0x1a) = local_148;
              *(undefined4 *)((longlong)puVar5 + 0xd4) = uStack_144;
              *(undefined4 *)(puVar5 + 0x1b) = uStack_140;
              *(undefined4 *)((longlong)puVar5 + 0xdc) = uStack_13c;
              puVar5[0x1c] = local_138;
              puVar5[0x1d] = uStack_130;
              FUN_140331400(DAT_1407ec748 + 0x148 + lVar11);
              lVar6 = DAT_1407ec750;
              lVar13 = DAT_1407ec748;
            }
            iVar10 = iVar10 + 1;
            lVar12 = lVar12 + 0xa0;
            lVar11 = lVar11 + 0x1a0;
          } while ((ulonglong)(longlong)iVar10 < (ulonglong)((lVar6 - lVar13) / 0x1a0));
        }
        if ((DAT_1407ee580 & 4) != 0) {
          DAT_1407ee580 = DAT_1407ee580 & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((DAT_1407ee580 & 0x10) != 0) {
          lVar6 = FUN_1402d2860(&DAT_1407ee570);
          if (lVar6 != DAT_1407ee5a8) {
            DAT_1407ee5a8 = lVar6;
            FUN_1402cc690(&DAT_1407ee570);
            DAT_1407ee5b8 = DAT_1407ee5b8 & 0xf8000008 | 8;
            FUN_1402cd450(&DAT_1407ee570);
          }
          DAT_1407ee580 = DAT_1407ee580 & 0xffffffef;
        }
      }
    }
  }
  return;
}



