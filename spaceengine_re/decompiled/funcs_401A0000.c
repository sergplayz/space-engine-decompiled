/* SpaceEngine decompilation, addresses 0x1401a0000-0x1401affff */

/* 1401a0110  FUN_1401a0110  size=195 */

/* [analysis] engine; 195 bytes, 47 instrs, 9 branches; callers: 0, callees: 1 */

void FUN_1401a0110(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if (((*(longlong *)(param_1 + 0x1f438) != 0) &&
      (lVar3 = *(longlong *)(param_1 + 0x1f478), lVar3 != 0)) &&
     (iVar2 = *(int *)(param_1 + 0x50a4), iVar2 != *(int *)(lVar3 + 0x60) + 2)) {
    if ((iVar2 == 0) || (iVar2 == 1)) {
      *(undefined4 *)(lVar3 + 0x60) = 0xffffffff;
      lVar3 = *(longlong *)(param_1 + 0x1f478);
      puVar4 = (undefined8 *)(lVar3 + 0x40);
      *(undefined8 *)(lVar3 + 0x50) = 0;
      if (0xf < *(ulonglong *)(lVar3 + 0x58)) {
        puVar4 = (undefined8 *)*puVar4;
      }
      *(undefined1 *)puVar4 = 0;
    }
    else {
      *(int *)(lVar3 + 0x60) = iVar2 + -2;
      puVar5 = (undefined8 *)
               (DAT_14080b7d8 + 0x20 +
               (longlong)*(int *)(*(longlong *)(param_1 + 0x1f478) + 0x60) * 0x1d18);
      puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x1f478) + 0x40);
      if (puVar4 != puVar5) {
        puVar1 = puVar5 + 2;
        if (0xf < (ulonglong)puVar5[3]) {
          puVar5 = (undefined8 *)*puVar5;
        }
        FUN_140019160(puVar4,puVar5,*puVar1);
      }
    }
    *(byte *)(param_1 + 0x35c8) = *(byte *)(param_1 + 0x35c8) | 4;
    *(undefined1 *)(param_1 + 0x1f48f) = 1;
  }
  return;
}



/* 1401a0230  FUN_1401a0230  size=1398 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1398 bytes, 327 instrs, 32 branches; api: FUN_14014aa00; callers: 3, callees:
   12 */

void FUN_1401a0230(longlong param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  int iVar13;
  undefined1 auStackY_118 [32];
  longlong local_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  undefined8 ****local_c0 [2];
  longlong local_b0;
  ulonglong local_a8;
  undefined8 ****local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_118;
  lVar8 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
          (DAT_14080b7e0 - DAT_14080b7d8);
  FUN_140353370(param_1 + 0x4e48,((int)(lVar8 >> 0xc) - (int)(lVar8 >> 0x3f)) + 2);
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar8 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)(param_1 + 0x5098));
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(DAT_1407f261c + lVar8 * 2) != 0);
  FUN_140018ff0(*(longlong *)(param_1 + 0x5098) + 0x28);
  iVar13 = 0;
  lVar8 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
          (DAT_14080b7e0 - DAT_14080b7d8);
  if (lVar8 >> 0xc != lVar8 >> 0x3f) {
    uVar11 = 0;
    local_e8 = 0x50;
    do {
      uVar3 = FUN_140297250(&local_80,DAT_14080b7d8 + 0x20 + uVar11 * 0x1d18);
      FUN_1402549e0(local_c0,uVar3);
      if (0xf < uStack_68) {
        if ((0xfff < uStack_68 + 1) &&
           (0x1f < (CONCAT71(uStack_7f,local_80) - *(longlong *)(CONCAT71(uStack_7f,local_80) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_70 = 0;
      uStack_68 = 0xf;
      local_80 = 0;
      if ((*(longlong *)(param_1 + 0x1f438) == 0) ||
         (iVar2 = FUN_140161470(&DAT_14080b7c0,iVar13), iVar2 == 0)) {
        lVar8 = local_b0;
        if (0x7ffffffffffffffeU - local_b0 < 7) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        ppppuVar12 = local_c0;
        if (7 < local_a8) {
          ppppuVar12 = local_c0[0];
        }
        local_a0 = (undefined8 ****)0x0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        uVar11 = local_b0 + 7;
        uVar10 = 7;
        ppppuVar4 = &local_a0;
        if (7 < uVar11) {
          uVar10 = uVar11 | 7;
          if (uVar10 < 0x7fffffffffffffff) {
            if (uVar10 < 10) {
              uVar10 = 10;
            }
            uVar6 = uVar10 + 1;
            if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar10 = 0x7ffffffffffffffe;
            uVar6 = 0x7fffffffffffffff;
          }
          ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar6 * 2);
          local_a0 = ppppuVar4;
        }
        local_90 = uVar11;
        uStack_88 = uVar10;
        *ppppuVar4 = (undefined8 ***)0x37003000370007;
        *(undefined4 *)(ppppuVar4 + 1) = 0x370030;
        *(undefined2 *)((longlong)ppppuVar4 + 0xc) = 0x30;
        FUN_1405f3b80((longlong)ppppuVar4 + 0xe,ppppuVar12,lVar8 * 2);
        *(undefined2 *)((longlong)ppppuVar4 + uVar11 * 2) = 0;
        puVar5 = (ulonglong *)FUN_1400225a0(&local_a0,&DAT_14068544c);
        uVar11 = *puVar5;
        uVar10 = puVar5[1];
        uVar6 = puVar5[2];
        uVar9 = puVar5[3];
        puVar5[2] = 0;
        puVar5[3] = 7;
        *(undefined2 *)puVar5 = 0;
        puVar5 = (ulonglong *)(local_e8 + *(longlong *)(param_1 + 0x5098));
        local_e0 = uVar11;
        uStack_d8 = uVar10;
        local_d0 = uVar6;
        uStack_c8 = uVar9;
        if (puVar5 != &local_e0) {
          if (7 < puVar5[3]) {
            uVar1 = *puVar5;
            uVar7 = uVar1;
            if ((0xfff < puVar5[3] * 2 + 2) &&
               (uVar7 = *(ulonglong *)(uVar1 - 8), 0x1f < (uVar1 - uVar7) - 8)) goto LAB_1401a0782;
            thunk_FUN_14014aa00(uVar7);
          }
          *puVar5 = uVar11;
          puVar5[1] = uVar10;
          puVar5[2] = uVar6;
          puVar5[3] = uVar9;
          uVar9 = 7;
          local_e0 = local_e0 & 0xffffffffffff0000;
        }
        if (7 < uVar9) {
          if ((0xfff < uVar9 * 2 + 2) && (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8)) {
LAB_1401a0782:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_88) {
          if ((0xfff < uStack_88 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      else {
        ppppuVar12 = (undefined8 ****)
                     (*(longlong *)(param_1 + 0x5098) + (longlong)(iVar13 + 2) * 0x28);
        if ((undefined8 *****)ppppuVar12 != local_c0) {
          ppppuVar4 = local_c0;
          if (7 < local_a8) {
            ppppuVar4 = local_c0[0];
          }
          FUN_140018ff0(ppppuVar12,ppppuVar4);
        }
      }
      if (7 < local_a8) {
        if ((0xfff < local_a8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_c0[0] + (-8 - (longlong)local_c0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar13 = iVar13 + 1;
      local_e8 = local_e8 + 0x28;
      uVar11 = (ulonglong)iVar13;
      lVar8 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
              (DAT_14080b7e0 - DAT_14080b7d8);
    } while (uVar11 < (ulonglong)((lVar8 >> 0xc) - (lVar8 >> 0x3f)));
  }
  iVar13 = -1;
  if ((*(longlong *)(param_1 + 0x1f438) != 0) && (*(longlong *)(param_1 + 0x1f478) != 0)) {
    iVar13 = *(int *)((longlong)*(int *)(param_1 + 0x1f480) * 0x1d18 + 0x60 + DAT_14080b7d8) + 2;
  }
  *(int *)(param_1 + 0x50a4) = iVar13;
  (**(code **)(*(longlong *)(param_1 + 0x4e48) + 0x98))(param_1 + 0x4e48);
  return;
}



/* 1401a07c0  seBiomePresetEditor::vfunction7  size=243 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 243 bytes, 49 instrs, 7 branches; callers: 0, callees: 1 */

void __thiscall seBiomePresetEditor::vfunction7(seBiomePresetEditor *this)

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
                    /* WARNING: Could not recover jumptable at 0x0001401a08ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1401a08c0  seBiomePresetEditor::vfunction4  size=124 */

/* [analysis] engine; 124 bytes, 29 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seBiomePresetEditor::vfunction4(seBiomePresetEditor *this)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = -1;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar2 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xe].seDialogWindow_data.field_0x10);
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(DAT_1407f261c + lVar1 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xe].seDialogWindow_data.field_0x10 + 0x28,DAT_1407f261c,lVar1);
  FUN_14019de60(this,*(undefined4 *)&this[0x57].seDialogWindow_data.field_0x4c,
                *(undefined4 *)&this[0x57].seDialogWindow_data.field_0x50);
  return;
}



/* 1401a0950  seBiomePresetEditor::vfunction3  size=93 */

/* [analysis] engine; 93 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seBiomePresetEditor::vfunction3(seBiomePresetEditor *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0);
                    /* WARNING: Could not recover jumptable at 0x0001401a09a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x12])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1401a09c0  seBiomePresetEditor::deleting_destructor  size=11753 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 11753 bytes, 2258 instrs, 120 branches; api: FUN_14014aa00; resolves:
   Global; text: "Form" "Input" "Filename edit" "Default" "Weight" "Weight edit"; callers: 0,
   callees: 38 */

void __thiscall seBiomePresetEditor::deleting_destructor(seBiomePresetEditor *this)

{
  ushort *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  seBiomePresetEditor_vftable *psVar12;
  undefined2 *puVar13;
  longlong lVar14;
  undefined8 *****pppppuVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  int iVar18;
  float *pfVar19;
  longlong lVar20;
  seBiomePresetEditor *psVar21;
  undefined **ppuVar22;
  undefined1 *puVar23;
  longlong lVar24;
  float fVar25;
  ulonglong uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  undefined1 auStackY_2a8 [32];
  seIArguments_vftable *local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  ulonglong local_230;
  longlong local_228 [4];
  undefined8 *****local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong local_1f0;
  undefined8 *****local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  ulonglong local_1d0;
  undefined8 *****local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 *****local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong local_190;
  undefined8 *****local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong local_170;
  longlong local_168;
  longlong lStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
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
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_2a8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x43e10000,
             (float)DAT_140eac974,(longlong *)&DAT_1407f260c,3);
  puVar1 = &(this->seDialogWindow_data).offset_0x244;
  *puVar1 = *puVar1 & 0xffd9;
  puVar1 = &(this->seDialogWindow_data).offset_0x244;
  *puVar1 = *puVar1 | 0x19;
  pbVar2 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar2 = *pbVar2 & 0xcf;
  fVar27 = *(float *)&(this->seDialogWindow_data).field_0x1c0;
  FUN_140351980(&this[8].seDialogWindow_data.field_0x578,&(this->seDialogWindow_data).offset_0x8,
                0x41200000,0x40a00000);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x110,this,FUN_14019ec80);
  FUN_140351980(&this[9].seDialogWindow_data.field_0x2a0,&(this->seDialogWindow_data).offset_0x8,
                (fVar27 - 20.0) * 0.5 + 10.0,0x40a00000);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x3f8,this,FUN_14019b850);
  FUN_140351980(&this[8].seDialogWindow_data.field_0x290,&(this->seDialogWindow_data).offset_0x8,
                0x41200000,0x42200000);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[8].seDialogWindow_data.field_0x3e8,this,FUN_14019e440);
  puVar23 = &this[8].seDialogWindow_data.field_0x288;
  *puVar23 = *puVar23 | 2;
  psVar21 = this + 1;
  local_228[0] = 0;
  local_228[1] = 0;
  local_228[2] = 0;
  local_228[3] = 0;
  FUN_14001f2d0(local_228,L"Form",4);
  FUN_14035b450(psVar21,&(this->seDialogWindow_data).offset_0x8,0,0x42960000);
  FUN_14001b890(local_228);
  this[1].seDialogWindow_data.field_0x23a = 4;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x220 = 0x19;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x518 = 0x19;
  (this->seDialogWindow_data).offset_0x278 = psVar21;
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xc4 + 5.0;
  *(float *)&this[1].seDialogWindow_data.field_0xc4 = fVar29;
  fVar27 = *(float *)&this[1].seDialogWindow_data.field_0xc8 + 30.0;
  *(float *)&this[1].seDialogWindow_data.field_0xc8 = fVar27;
  *(float *)&this[1].seDialogWindow_data.field_0xd8 =
       fVar29 + *(float *)&this[1].seDialogWindow_data.field_0x1a8;
  fVar27 = (*(float *)&this[1].seDialogWindow_data.offset_0x1b0 - fVar29) - fVar27;
  DAT_14075f6d0 = 0x430c0000;
  DAT_14075f6cc = 100.0;
  *(float *)&this[1].seDialogWindow_data.field_0xc0 = fVar27;
  fVar27 = 140.0 / fVar27;
  DAT_14075c67f = 0;
  DAT_14080b518 = &this[9].seDialogWindow_data.field_0x588;
  DAT_14075f6c8 = fVar27;
  FUN_1403612d0(DAT_14080b518,psVar21,0,0);
  puVar23 = &this[10].seDialogWindow_data.field_0x210;
  *puVar23 = *puVar23 & 0xf7;
  puVar23 = &this[10].seDialogWindow_data.field_0x2e8;
  *puVar23 = *puVar23 | 0x10;
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[10].seDialogWindow_data.field_0x248,this,FUN_14019e390);
  fVar29 = DAT_14075f6c8 * *(float *)&this[1].seDialogWindow_data.field_0xc0;
  FUN_140351bb0(&this[10].seDialogWindow_data.field_0x2f0,psVar21,0,0);
  FUN_140361370(&this[0xc].seDialogWindow_data.field_0x2f0,psVar21,fVar29,0);
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       DAT_140eaf574 + *(float *)&this[1].seDialogWindow_data.field_0xd4 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"Default",7);
  FUN_140351e30(&this[0xd].seDialogWindow_data.field_0x380,psVar21,&local_248,0);
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  FUN_140351f90(&this[0xd].seDialogWindow_data.field_0x380);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd].seDialogWindow_data.field_0x4d0,this,FUN_1401a0110);
  FUN_1401a0230(this);
  local_228[0] = 0;
  local_228[1] = 0;
  local_228[2] = 0;
  local_228[3] = 0;
  FUN_14001f2d0(local_228,L"Weight",6);
  FUN_140352050(&this[0xb].seDialogWindow_data.field_0x2f0,psVar21,0,0);
  FUN_14001b890(local_228);
  FUN_140361370(&this[0xd].seDialogWindow_data.field_0x58,psVar21,fVar29,0);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd].seDialogWindow_data.field_0x2e0,this,&LAB_14019bb40);
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       DAT_140eaf574 + *(float *)&this[1].seDialogWindow_data.field_0xd4 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"BulkClass",9);
  FUN_140351e30(&this[0x13].seDialogWindow_data.field_0x320,psVar21,&local_248,0xb);
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x13].seDialogWindow_data.field_0x470,this,&LAB_14019bb40);
  lVar24 = 0;
  ppuVar22 = &PTR_s_Asteroid_140687290;
  do {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((*ppuVar22)[lVar20] != '\0');
    FUN_14001ae90(local_228);
    FUN_1402549e0(&local_148,local_228);
    puVar16 = (undefined8 *)(*(longlong *)&this[0x13].seDialogWindow_data.field_0x570 + lVar24);
    if (puVar16 != &local_148) {
      FUN_14001b890(puVar16);
      *puVar16 = CONCAT62(local_148._2_6_,(undefined2)local_148);
      puVar16[1] = uStack_140;
      auVar7._8_8_ = uStack_130;
      auVar7._0_8_ = local_138;
      *(undefined1 (*) [16])(puVar16 + 2) = auVar7;
      local_138 = 0;
      uStack_130 = 7;
      local_148._0_2_ = 0;
    }
    FUN_14001b890(&local_148);
    FUN_14001b7b0(local_228);
    ppuVar22 = ppuVar22 + 1;
    lVar24 = lVar24 + 0x28;
  } while ((longlong)ppuVar22 < 0x1406872e1);
  local_228[0] = 0;
  local_228[1] = 0;
  local_228[2] = 0;
  local_228[3] = 0;
  FUN_14001f2d0(local_228,L"TempClass",9);
  FUN_140351e30(&this[0xf].seDialogWindow_data.field_0x88,psVar21,local_228,8);
  FUN_14001b890(local_228);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf].seDialogWindow_data.field_0x1d8,this,&LAB_14019bb40);
  lVar24 = 0;
  ppuVar22 = &PTR_s_Torrid_1406871c0;
  do {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((*ppuVar22)[lVar20] != '\0');
    FUN_14001ae90(local_228);
    FUN_1402549e0(&local_128,local_228);
    puVar16 = (undefined8 *)(*(longlong *)&this[0xf].seDialogWindow_data.field_0x2d8 + lVar24);
    if (puVar16 != &local_128) {
      FUN_14001b890(puVar16);
      *puVar16 = CONCAT62(local_128._2_6_,(undefined2)local_128);
      puVar16[1] = uStack_120;
      auVar8._8_8_ = uStack_110;
      auVar8._0_8_ = local_118;
      *(undefined1 (*) [16])(puVar16 + 2) = auVar8;
      local_118 = 0;
      uStack_110 = 7;
      local_128._0_2_ = 0;
    }
    FUN_14001b890(&local_128);
    FUN_14001b7b0(local_228);
    ppuVar22 = ppuVar22 + 1;
    lVar24 = lVar24 + 0x28;
  } while ((longlong)ppuVar22 < 0x1406871f9);
  local_228[0] = 0;
  local_228[1] = 0;
  local_228[2] = 0;
  local_228[3] = 0;
  FUN_14001f2d0(local_228,L"AtmoClass",9);
  FUN_140351e30(&this[0x10].seDialogWindow_data.field_0x350,psVar21,local_228,8);
  FUN_14001b890(local_228);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x10].seDialogWindow_data.field_0x4a0,this,&LAB_14019bb40);
  lVar24 = 0;
  ppuVar22 = &PTR_s_Airless_140687250;
  do {
    local_248 = (seIArguments_vftable *)0x0;
    uStack_240 = 0;
    local_238 = 0;
    local_230 = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((*ppuVar22)[lVar20] != '\0');
    FUN_14001ae90(&local_248);
    FUN_1402549e0(&local_108,&local_248);
    puVar16 = (undefined8 *)(*(longlong *)&this[0x10].seDialogWindow_data.offset_0x5a0 + lVar24);
    if (puVar16 != &local_108) {
      FUN_14001b890(puVar16);
      *puVar16 = CONCAT62(local_108._2_6_,(undefined2)local_108);
      puVar16[1] = uStack_100;
      auVar9._8_8_ = uStack_f0;
      auVar9._0_8_ = local_f8;
      *(undefined1 (*) [16])(puVar16 + 2) = auVar9;
      local_f8 = 0;
      uStack_f0 = 7;
      local_108._0_2_ = 0;
    }
    FUN_14001b890(&local_108);
    if (0xf < local_230) {
      FUN_14001b750(&local_248,local_248);
    }
    ppuVar22 = ppuVar22 + 1;
    lVar24 = lVar24 + 0x28;
  } while ((longlong)ppuVar22 < 0x140687289);
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"VolqClass",9);
  FUN_140351e30(&this[0x12].seDialogWindow_data.field_0x58,psVar21,&local_248,10);
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x12].seDialogWindow_data.field_0x1a8,this,&LAB_14019bb40);
  lVar24 = 0;
  ppuVar22 = &PTR_s_Airless_140687200;
  do {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((*ppuVar22)[lVar20] != '\0');
    FUN_14001ae90(local_228);
    FUN_1402549e0(&local_e8,local_228);
    puVar16 = (undefined8 *)(*(longlong *)&this[0x12].seDialogWindow_data.field_0x2a8 + lVar24);
    if (puVar16 != &local_e8) {
      FUN_14001b890(puVar16);
      *puVar16 = CONCAT62(local_e8._2_6_,(undefined2)local_e8);
      puVar16[1] = uStack_e0;
      auVar10._8_8_ = uStack_d0;
      auVar10._0_8_ = local_d8;
      *(undefined1 (*) [16])(puVar16 + 2) = auVar10;
      local_d8 = 0;
      uStack_d0 = 7;
      local_e8._0_2_ = 0;
    }
    FUN_14001b890(&local_e8);
    FUN_14001b7b0(local_228);
    ppuVar22 = ppuVar22 + 1;
    lVar24 = lVar24 + 0x28;
  } while ((longlong)ppuVar22 < 0x140687249);
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"SunClass",8);
  FUN_140351e30(&this[0x15].seDialogWindow_data.field_0x28,psVar21,&local_248,7);
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x15].seDialogWindow_data.field_0x178,this,&LAB_14019bb40);
  lVar24 = 0;
  ppuVar22 = &PTR_s_MainSequence_140687138;
  do {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((*ppuVar22)[lVar20] != '\0');
    FUN_14001ae90(local_228);
    FUN_1402549e0(&local_c8,local_228);
    puVar16 = (undefined8 *)(this[0x15].seDialogWindow_data.offset_0x278 + lVar24);
    if (puVar16 != &local_c8) {
      FUN_14001b890(puVar16);
      *puVar16 = CONCAT62(local_c8._2_6_,(undefined2)local_c8);
      puVar16[1] = uStack_c0;
      auVar11._8_8_ = uStack_b0;
      auVar11._0_8_ = local_b8;
      *(undefined1 (*) [16])(puVar16 + 2) = auVar11;
      local_b8 = 0;
      uStack_b0 = 7;
      local_c8._0_2_ = 0;
    }
    FUN_14001b890(&local_c8);
    FUN_14001b7b0(local_228);
    uVar28 = DAT_140eaf570;
    ppuVar22 = ppuVar22 + 1;
    lVar24 = lVar24 + 0x28;
  } while ((longlong)ppuVar22 < 0x140687169);
  puVar23 = &this[0x16].seDialogWindow_data.field_0x2f0;
  local_208 = (undefined8 *****)0x0;
  uStack_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  FUN_14001f2d0(&local_208,L"SunTemp",7);
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0x3d8 == 0) {
    *(seBiomePresetEditor **)&this[0x16].seDialogWindow_data.field_0x3d8 = psVar21;
    FUN_140362120(puVar23);
    *(float *)&this[0x16].seDialogWindow_data.field_0x4a0 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 0.0;
    *(float *)&this[0x16].seDialogWindow_data.field_0x4a4 =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(float *)&this[0x16].seDialogWindow_data.field_0x4a8 = fVar29;
    *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x4ac = uVar28;
  }
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x570 = 0;
  FUN_140348f70(puVar23);
  uVar4 = *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x318;
  uVar5 = *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x320;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x308 = uVar4;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x310 = uVar5;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x2f8 = uVar4;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x300 = uVar5;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x58c = DAT_140eaf56c;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x540 = 0;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x498 = 0;
  puVar3 = &this[0x16].seDialogWindow_data.field_0x550;
  if ((undefined8 ******)puVar3 != &local_208) {
    pppppuVar15 = &local_208;
    if (7 < local_1f0) {
      pppppuVar15 = local_208;
    }
    FUN_140018ff0(puVar3,pppppuVar15,local_1f8);
  }
  FUN_140364300(puVar23,&local_208);
  (**(code **)(*(longlong *)puVar23 + 0x98))(puVar23);
  if (7 < local_1f0) {
    FUN_14001b830(&local_208,local_208);
  }
  FUN_140361370(&this[0x16].seDialogWindow_data.offset_0x5a0,psVar21,fVar29,0);
  FUN_140361370(&this[0x17].seDialogWindow_data.field_0x308,psVar21,fVar29 + 80.0 + 20.0,0);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x16].seDialogWindow_data.field_0x548,this,&LAB_14019ebf0);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x17].seDialogWindow_data.offset_0x260,this,&LAB_14019bb40);
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x17].seDialogWindow_data.field_0x588,this,&LAB_14019bb40);
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar29 + 20.0) - fVar29) + fVar29 + *(float *)&this[1].seDialogWindow_data.field_0xdc;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"LifeOrganic",0xb);
  FUN_140351e30(&this[0x18].seDialogWindow_data.field_0x70,psVar21,&local_248,5);
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  FUN_140018ff0(*(undefined8 *)&this[0x18].seDialogWindow_data.field_0x2c0,L"DontMatter",10);
  FUN_140018ff0(*(longlong *)&this[0x18].seDialogWindow_data.field_0x2c0 + 0x28,L"None",4);
  FUN_140018ff0(*(longlong *)&this[0x18].seDialogWindow_data.field_0x2c0 + 0x50,L"UniOrMulti",10);
  FUN_140018ff0(*(longlong *)&this[0x18].seDialogWindow_data.field_0x2c0 + 0x78,L"Unicellular",0xb);
  FUN_140018ff0(*(longlong *)&this[0x18].seDialogWindow_data.field_0x2c0 + 0xa0,L"Multicellular",0xd
               );
  *(undefined4 *)&this[0x18].seDialogWindow_data.field_0x2cc = 0;
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x19].seDialogWindow_data.field_0x300,this,FUN_14019ea70);
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"LifeExotic",10);
  FUN_140351e30(&this[0x19].seDialogWindow_data.field_0x338,psVar21,&local_248);
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  FUN_140018ff0(*(undefined8 *)&this[0x19].seDialogWindow_data.field_0x588,L"DontMatter",10);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0x588 + 0x28,L"None",4);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0x588 + 0x50,L"UniOrMulti",10);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0x588 + 0x78,L"Unicellular",0xb);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0x588 + 0xa0,L"Multicellular",0xd
               );
  *(undefined4 *)&this[0x19].seDialogWindow_data.field_0x594 = 0;
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
  seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1b].seDialogWindow_data.offset_0x8,this,FUN_14019ea70);
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar29 + 20.0) * 1.5 - fVar29) + fVar29 + *(float *)&this[1].seDialogWindow_data.field_0xdc
  ;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"CloudsPalette",0xd);
  uVar26 = FUN_140352050(&this[0x1b].seDialogWindow_data.field_0x40,psVar21,0,0);
  if (7 < local_230) {
    uVar26 = FUN_14001b830(&local_248,local_248);
  }
  puVar23 = &this[0x1e].seDialogWindow_data.field_0x40;
  if (*(longlong *)&this[0x1e].seDialogWindow_data.field_0x128 == 0) {
    *(seBiomePresetEditor **)&this[0x1e].seDialogWindow_data.field_0x128 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 120.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar23 = &this[0x1e].seDialogWindow_data.field_0x2f8;
  if (*(longlong *)&this[0x1e].seDialogWindow_data.field_0x3e0 == 0) {
    *(seBiomePresetEditor **)&this[0x1e].seDialogWindow_data.field_0x3e0 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 154.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar23 = &this[0x1e].seDialogWindow_data.offset_0x5b0;
  if (*(longlong *)&this[0x1f].seDialogWindow_data.field_0xd8 == 0) {
    *(seBiomePresetEditor **)&this[0x1f].seDialogWindow_data.field_0xd8 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 188.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar23 = &this[0x1f].seDialogWindow_data.field_0x2a8;
  if (*(longlong *)&this[0x1f].seDialogWindow_data.field_0x390 == 0) {
    *(seBiomePresetEditor **)&this[0x1f].seDialogWindow_data.field_0x390 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 222.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar23 = &this[0x1f].seDialogWindow_data.field_0x560;
  if (*(longlong *)&this[0x20].seDialogWindow_data.field_0x88 == 0) {
    *(seBiomePresetEditor **)&this[0x20].seDialogWindow_data.field_0x88 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 256.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar13 = &this[0x20].seDialogWindow_data.offset_0x258;
  if (*(longlong *)&this[0x20].seDialogWindow_data.field_0x340 == 0) {
    *(seBiomePresetEditor **)&this[0x20].seDialogWindow_data.field_0x340 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 290.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar13 + 0xd8) = fVar29;
    *(float *)(puVar13 + 0xda) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar13 + 0xdc) = 0x42000000;
    *(undefined4 *)(puVar13 + 0xde) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar23 = &this[0x20].seDialogWindow_data.field_0x510;
  if (*(longlong *)&this[0x21].seDialogWindow_data.field_0x38 == 0) {
    *(seBiomePresetEditor **)&this[0x21].seDialogWindow_data.field_0x38 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 324.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar23 = &this[0x21].seDialogWindow_data.field_0x208;
  if (*(longlong *)&this[0x21].seDialogWindow_data.field_0x2f0 == 0) {
    *(seBiomePresetEditor **)&this[0x21].seDialogWindow_data.field_0x2f0 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 358.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  FUN_1403629f0(uVar26,0);
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       *(float *)&this[1].seDialogWindow_data.field_0xd4 + 39.0 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  local_228[0] = 0;
  local_228[1] = 0;
  local_228[2] = 0;
  local_228[3] = 0;
  FUN_14001f2d0(local_228,L"OceanPalette",0xc);
  FUN_140352050(&this[0x1c].seDialogWindow_data.field_0x40,psVar21,0,0);
  uVar26 = FUN_14001b890(local_228);
  puVar23 = &this[0x21].seDialogWindow_data.field_0x4c0;
  if (*(longlong *)((longlong)&this[0x21].seDialogWindow_data.offset_0x5a4 + 4) == 0) {
    *(seBiomePresetEditor **)((longlong)&this[0x21].seDialogWindow_data.offset_0x5a4 + 4) = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 120.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  uVar26 = FUN_1403629f0(uVar26,0);
  puVar23 = &this[0x22].seDialogWindow_data.field_0x1b8;
  if (*(longlong *)&this[0x22].seDialogWindow_data.field_0x2a0 == 0) {
    *(seBiomePresetEditor **)&this[0x22].seDialogWindow_data.field_0x2a0 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8 + 154.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  FUN_1403629f0(uVar26,0);
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       *(float *)&this[1].seDialogWindow_data.field_0xd4 + 39.0 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  puVar23 = &this[0x1d].seDialogWindow_data.field_0x40;
  local_1e8 = (undefined8 *****)0x0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  FUN_14001f2d0(&local_1e8,L"ColorVary");
  if (*(longlong *)&this[0x1d].seDialogWindow_data.field_0x128 == 0) {
    *(seBiomePresetEditor **)&this[0x1d].seDialogWindow_data.field_0x128 = psVar21;
    FUN_140362120(puVar23);
    *(float *)&this[0x1d].seDialogWindow_data.field_0x1f0 =
         *(float *)&this[1].seDialogWindow_data.field_0xd8 + 0.0;
    *(float *)&this[0x1d].seDialogWindow_data.field_0x1f4 =
         *(float *)&this[1].seDialogWindow_data.field_0xdc + 0.0;
    *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x1f8 = 0x42f00000;
    *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x1fc = 0x42080000;
  }
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x1e8 = 0;
  puVar3 = &this[0x1d].seDialogWindow_data.field_0x2b0;
  if ((undefined8 ******)puVar3 != &local_1e8) {
    pppppuVar15 = &local_1e8;
    if (7 < local_1d0) {
      pppppuVar15 = local_1e8;
    }
    FUN_140018ff0(puVar3,pppppuVar15);
  }
  uVar28 = *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x1f8;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x224 = uVar28;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x234 = uVar28;
  uVar28 = *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x1fc;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x228 = uVar28;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x238 = uVar28;
  uVar4 = *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0xa8;
  uVar5 = *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0xb0;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x88 = uVar4;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x90 = uVar5;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x98 = uVar4;
  *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0xa0 = uVar5;
  auVar7 = _DAT_1406d69b0;
  *(undefined1 (*) [16])&this[0x1d].seDialogWindow_data.field_0xf8 = _DAT_1406d69b0;
  *(undefined1 (*) [16])&this[0x1d].seDialogWindow_data.field_0xe8 = auVar7;
  *(undefined1 (*) [16])&this[0x1d].seDialogWindow_data.field_0xd8 = auVar7;
  *(undefined1 (*) [16])&this[0x1d].seDialogWindow_data.field_0xc8 = auVar7;
  FUN_140364300(puVar23,&local_1e8);
  uVar26 = (**(code **)(*(longlong *)puVar23 + 0x98))(puVar23);
  if (7 < local_1d0) {
    if ((0xfff < local_1d0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1]))))
    goto LAB_1401a3784;
    uVar26 = thunk_FUN_14014aa00();
  }
  puVar23 = &this[0x22].seDialogWindow_data.field_0x470;
  if (*(longlong *)&this[0x22].seDialogWindow_data.field_0x558 == 0) {
    psVar21 = this + 1;
    *(seBiomePresetEditor **)&this[0x22].seDialogWindow_data.field_0x558 = psVar21;
    FUN_140362120();
    fVar29 = *(float *)&(psVar21->seDialogWindow_data).field_0xd8 + 120.0;
    uVar26 = (ulonglong)(uint)fVar29;
    *(float *)(puVar23 + 0x1b0) = fVar29;
    *(float *)(puVar23 + 0x1b4) = *(float *)&(psVar21->seDialogWindow_data).field_0xdc + 0.0;
    *(undefined4 *)(puVar23 + 0x1b8) = 0x42000000;
    *(undefined4 *)(puVar23 + 0x1bc) = 0x42000000;
  }
  FUN_1403629f0(uVar26,0);
  iVar18 = 0;
  plVar17 = (longlong *)&this[0x1e].seDialogWindow_data.field_0x190;
                    /* inlined destructor:
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>::~seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>
                        */
                    /* inlined destructor:
                       seArguments<int,seNIL,seNIL>::~seArguments<int,seNIL,seNIL> */
                    /* inlined destructor: seIArguments::~seIArguments */
  do {
    if (*plVar17 != 0) {
      thunk_FUN_14014aa00(*plVar17,8);
    }
    puVar16 = operator_new(0x20);
    *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64>
                ::vftable;
    puVar16[1] = this;
    puVar16[2] = FUN_14019c510;
    *plVar17 = (longlong)puVar16;
    local_248 = (seIArguments_vftable *)&seArguments<int,seNIL,seNIL>::vftable;
    uStack_240 = CONCAT44(uStack_240._4_4_,iVar18);
    (**(code **)*puVar16)(puVar16,&local_248);
    local_248 = &seIArguments::vftable;
    iVar18 = iVar18 + 1;
    plVar17 = plVar17 + 0x57;
  } while (iVar18 < 0xb);
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       *(float *)&this[1].seDialogWindow_data.field_0xd4 + 54.0 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  puVar23 = &this[0x23].seDialogWindow_data.field_0x168;
  local_1c8 = (undefined8 *****)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  FUN_14001f2d0(&local_1c8,L"OceanAbsorption");
  uVar28 = *(undefined4 *)&this[1].seDialogWindow_data.field_0xc0;
  if (*(longlong *)&this[0x23].seDialogWindow_data.offset_0x250 == 0) {
    psVar21 = this + 1;
    *(seBiomePresetEditor **)&this[0x23].seDialogWindow_data.offset_0x250 = psVar21;
    FUN_140362120(puVar23);
    *(float *)&this[0x23].seDialogWindow_data.field_0x318 =
         *(float *)&(psVar21->seDialogWindow_data).field_0xd8 + 0.0;
    *(float *)&this[0x23].seDialogWindow_data.field_0x31c =
         *(float *)&(psVar21->seDialogWindow_data).field_0xdc - 20.0;
    *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x320 = uVar28;
    *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x324 = 0x42200000;
  }
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x310 = 0;
  puVar3 = &this[0x23].seDialogWindow_data.field_0x3d8;
  if ((undefined8 ******)puVar3 != &local_1c8) {
    pppppuVar15 = &local_1c8;
    if (7 < local_1b0) {
      pppppuVar15 = local_1c8;
    }
    FUN_140018ff0(puVar3,pppppuVar15);
  }
  uVar28 = *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x320;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x34c = uVar28;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x35c = uVar28;
  uVar28 = *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x324;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x350 = uVar28;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x360 = uVar28;
  uVar4 = *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x1d0;
  uVar5 = *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x1d8;
  this[0x23].seDialogWindow_data.offset_0x1b0 = uVar4;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x1b8 = uVar5;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x1c0 = uVar4;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x1c8 = uVar5;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x220 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x228 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x210 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x218 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x200 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x208 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x1f0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x1f8 = 0x3f8000003f800000;
  FUN_140364300(puVar23,&local_1c8);
  (**(code **)(*(longlong *)puVar23 + 0x98))(puVar23);
  if (7 < local_1b0) {
    if ((0xfff < local_1b0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1]))))
    goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar29 + 20.0) * 0.5 - fVar29) + fVar29 + *(float *)&this[1].seDialogWindow_data.field_0xdc
  ;
  DAT_14075f6d0 = 0x42a00000;
  DAT_14075f6cc = (*(float *)&this[1].seDialogWindow_data.field_0xc0 - 80.0) - 256.0;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,&DAT_1406853a0,1);
  FUN_140352280(&this[0x24].seDialogWindow_data.field_0x168,this + 1);
  if (7 < local_230) {
    if ((0xfff < local_230 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1].deleting_destructor))
       )) goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  lVar24 = *(longlong *)&this[0x24].seDialogWindow_data.field_0x3d0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::~seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>
                        */
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = &LAB_14019bb40;
  *(undefined8 **)&this[0x24].seDialogWindow_data.field_0x3d0 = puVar16;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,&DAT_1406853a4,1);
  FUN_140352280(&this[0x27].seDialogWindow_data.field_0x430,this + 1);
  if (7 < local_230) {
    if ((0xfff < local_230 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1].deleting_destructor))
       )) goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  lVar24 = *(longlong *)&this[0x28].seDialogWindow_data.field_0xd8;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = &LAB_14019bb40;
  *(undefined8 **)&this[0x28].seDialogWindow_data.field_0xd8 = puVar16;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,&DAT_1406853a8,1);
  FUN_140352280(&this[0x2b].seDialogWindow_data.field_0x138,this + 1);
  if (7 < local_230) {
    if ((0xfff < local_230 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1].deleting_destructor))
       )) goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  lVar24 = *(longlong *)&this[0x2b].seDialogWindow_data.field_0x3a0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = &LAB_14019bb40;
  *(undefined8 **)&this[0x2b].seDialogWindow_data.field_0x3a0 = puVar16;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"Global",6);
  FUN_140352280(&this[0x2e].seDialogWindow_data.field_0x400,this + 1);
  if (7 < local_230) {
    if ((0xfff < local_230 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1].deleting_destructor))
       )) goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  lVar24 = *(longlong *)&this[0x2f].seDialogWindow_data.field_0xa8;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = &LAB_14019bb40;
  *(undefined8 **)&this[0x2f].seDialogWindow_data.field_0xa8 = puVar16;
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar29 + 20.0) - fVar29) + fVar29 + *(float *)&this[1].seDialogWindow_data.field_0xdc;
  fVar30 = *(float *)&this[1].seDialogWindow_data.offset_0x1b0 - 40.0;
  *(undefined4 *)&this[0x32].seDialogWindow_data.field_0x108 = 0x42c80000;
  *(undefined4 *)&this[0x32].seDialogWindow_data.field_0x10c = 0x42200000;
  fVar29 = (((fVar30 - 25.0) - 100.0) - 40.0) * 0.5;
  *(float *)&this[0x32].seDialogWindow_data.field_0x110 = fVar29;
  *(float *)&this[0x32].seDialogWindow_data.field_0x114 = fVar29;
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd8;
  local_248 = (seIArguments_vftable *)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  FUN_14001f2d0(&local_248,L"Biome");
  FUN_140352050(&this[0x32].seDialogWindow_data.offset_0x118,this + 1,fVar29,0);
  if (7 < local_230) {
    if ((0xfff < local_230 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1].deleting_destructor))
       )) goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  fVar29 = fVar29 + 70.0;
  puVar16 = &this[0x33].seDialogWindow_data.offset_0x118;
  local_1a8 = (undefined8 *****)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  FUN_14001f2d0(&local_1a8,L"Color");
  if (*(longlong *)&this[0x33].seDialogWindow_data.field_0x200 == 0) {
    psVar21 = this + 1;
    *(seBiomePresetEditor **)&this[0x33].seDialogWindow_data.field_0x200 = psVar21;
    FUN_140362120(puVar16);
    *(float *)&this[0x33].seDialogWindow_data.field_0x2c8 =
         fVar29 + *(float *)&(psVar21->seDialogWindow_data).field_0xd8;
    *(float *)&this[0x33].seDialogWindow_data.field_0x2cc =
         *(float *)&(psVar21->seDialogWindow_data).field_0xdc + 0.0;
    *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x2d0 = 0x428c0000;
    *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x2d4 = 0x41c80000;
  }
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x2c0 = 0;
  puVar23 = &this[0x33].seDialogWindow_data.field_0x388;
  if ((undefined8 ******)puVar23 != &local_1a8) {
    pppppuVar15 = &local_1a8;
    if (7 < local_190) {
      pppppuVar15 = local_1a8;
    }
    FUN_140018ff0(puVar23,pppppuVar15);
  }
  uVar28 = *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x2d0;
  *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x2fc = uVar28;
  *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x30c = uVar28;
  uVar28 = *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x2d4;
  *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x300 = uVar28;
  *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x310 = uVar28;
  uVar4 = *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x180;
  uVar5 = *(undefined8 *)&this[0x33].seDialogWindow_data.offset_0x188;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x160 = uVar4;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x168 = uVar5;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x170 = uVar4;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x178 = uVar5;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1d0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1d8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1c0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1c8 = 0x3f8000003f800000;
  this[0x33].seDialogWindow_data.offset_0x1b0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1b8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1a0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1a8 = 0x3f8000003f800000;
  FUN_140364300(puVar16,&local_1a8);
  (**(code **)(*puVar16 + 0x98))(puVar16);
  if (7 < local_190) {
    if ((0xfff < local_190 * 2 + 2) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
    goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  fVar29 = fVar29 + 50.0;
  iVar18 = 2;
  ppuVar22 = &PTR_s_Large_140674620;
  pfVar19 = (float *)&this[0x32].seDialogWindow_data.field_0x110;
  puVar23 = &this[0x34].seDialogWindow_data.field_0x356;
  do {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    lVar24 = -1;
    do {
      lVar24 = lVar24 + 1;
    } while ((*ppuVar22)[lVar24] != '\0');
    FUN_14001ae90(local_228);
    FUN_1402549e0(&local_248,local_228);
    FUN_140352050(&this[(longlong)iVar18 + 0x32].seDialogWindow_data.offset_0x118,this + 1,fVar29,0)
    ;
    if (7 < local_230) {
      if ((0xfff < local_230 * 2 + 2) &&
         (0x1f < (ulonglong)
                 ((longlong)local_248 + (-8 - (longlong)local_248[-1].deleting_destructor)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_238 = 0;
    local_230 = 7;
    local_248 = (seIArguments_vftable *)((ulonglong)local_248 & 0xffffffffffff0000);
    if (0xf < (ulonglong)local_228[3]) {
      if ((0xfff < local_228[3] + 1U) &&
         (0x1f < (local_228[0] - *(longlong *)(local_228[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *puVar23 = 0x22;
    fVar29 = fVar29 + *pfVar19;
    iVar18 = iVar18 + 1;
    pfVar19 = pfVar19 + 1;
    puVar23 = puVar23 + 0x5c0;
    ppuVar22 = ppuVar22 + 1;
  } while ((longlong)ppuVar22 < 0x140674630);
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar29 + 20.0) - fVar29) + fVar29 + *(float *)&this[1].seDialogWindow_data.field_0xdc;
  *(undefined1 **)&this[0x3e].seDialogWindow_data.field_0x2f0 =
       &this[0x32].seDialogWindow_data.field_0x108;
  fVar29 = (float)DAT_14082b1e8;
  *(float *)&this[0x36].seDialogWindow_data.field_0x39c = fVar29;
  *(float *)&this[0x36].seDialogWindow_data.field_0x398 = fVar29;
  *(undefined4 *)&this[0x36].seDialogWindow_data.field_0x3a4 = 0x41000000;
  *(undefined4 *)&this[0x36].seDialogWindow_data.field_0x3a0 = 0x41000000;
  *(undefined4 *)&this[0x36].seDialogWindow_data.field_0x394 = 4;
  FUN_14020e550(&this[0x36].seDialogWindow_data.offset_0x118,this + 1,0x41200000,
                *(undefined4 *)&this[1].seDialogWindow_data.field_0xdc);
  lVar24 = *(longlong *)&this[0x3e].seDialogWindow_data.field_0x368;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>::~seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
                        */
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
              ::vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019d770;
  *(undefined8 **)&this[0x3e].seDialogWindow_data.field_0x368 = puVar16;
                    /* inlined destructor: seArguments<int,int,seNIL>::~seArguments<int,int,seNIL>
                        */
  local_248 = (seIArguments_vftable *)&seArguments<int,int,seNIL>::vftable;
  uStack_240 = 0;
  (**(code **)*puVar16)(puVar16,&local_248);
  lVar24 = *(longlong *)&this[0x3e].seDialogWindow_data.field_0x1e0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019d5a0;
  *(undefined8 **)&this[0x3e].seDialogWindow_data.field_0x1e0 = puVar16;
  lVar24 = *(longlong *)&this[0x3e].seDialogWindow_data.field_0x1f0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019d4c0;
  *(undefined8 **)&this[0x3e].seDialogWindow_data.field_0x1f0 = puVar16;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       *(float *)&this[1].seDialogWindow_data.field_0xd4 + 1470.0 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  puVar23 = &this[0x3e].seDialogWindow_data.field_0x380;
  local_188 = (undefined8 *****)0x0;
  uStack_180 = 0;
  local_178 = 0;
  local_170 = 0;
  FUN_14001f2d0(&local_188,&DAT_140682e1c);
  uVar28 = *(undefined4 *)&this[1].seDialogWindow_data.field_0xc0;
  if (*(longlong *)&this[0x3e].seDialogWindow_data.field_0x468 == 0) {
    psVar21 = this + 1;
    *(seBiomePresetEditor **)&this[0x3e].seDialogWindow_data.field_0x468 = psVar21;
    FUN_140362120(puVar23);
    *(float *)&this[0x3e].seDialogWindow_data.field_0x530 =
         *(float *)&(psVar21->seDialogWindow_data).field_0xd8 + 0.0;
    *(float *)&this[0x3e].seDialogWindow_data.field_0x534 =
         *(float *)&(psVar21->seDialogWindow_data).field_0xdc - 20.0;
    *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x538 = uVar28;
    *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x53c = 0x42200000;
  }
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x528 = 0;
  puVar3 = &this[0x3f].seDialogWindow_data.field_0x30;
  if ((undefined8 ******)puVar3 != &local_188) {
    pppppuVar15 = &local_188;
    if (7 < local_170) {
      pppppuVar15 = local_188;
    }
    FUN_140018ff0(puVar3,pppppuVar15);
  }
  uVar28 = *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x538;
  *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x564 = uVar28;
  *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x574 = uVar28;
  uVar28 = *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x53c;
  *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x568 = uVar28;
  *(undefined4 *)&this[0x3e].seDialogWindow_data.field_0x578 = uVar28;
  uVar4 = *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x3e8;
  uVar5 = *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x3f0;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x3c8 = uVar4;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x3d0 = uVar5;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x3d8 = uVar4;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x3e0 = uVar5;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x438 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x440 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x428 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x430 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x418 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x420 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x408 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x3e].seDialogWindow_data.field_0x410 = 0x3f8000003f800000;
  FUN_140364300(puVar23,&local_188);
  (**(code **)(*(longlong *)puVar23 + 0x98))(puVar23);
  if (7 < local_170) {
    if ((0xfff < local_170 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
    goto LAB_1401a3784;
    thunk_FUN_14014aa00();
  }
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar29 + 20.0) * 1.5 - fVar29) + fVar29 + *(float *)&this[1].seDialogWindow_data.field_0xdc
  ;
  DAT_14075f6d0 = 0x42a00000;
  DAT_14075f6cc = (*(float *)&this[1].seDialogWindow_data.field_0xc0 - 80.0) - 256.0;
  FUN_140352730(&this[0x3f].seDialogWindow_data.field_0x380,this + 1,&DAT_1407f2f0c,3);
  lVar24 = *(longlong *)&this[0x40].seDialogWindow_data.field_0x28;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019dde0;
  *(undefined8 **)&this[0x40].seDialogWindow_data.field_0x28 = puVar16;
  FUN_140352730(&this[0x43].seDialogWindow_data.field_0x88,this + 1,&DAT_1407f25ac,3);
  lVar24 = *(longlong *)&this[0x43].seDialogWindow_data.field_0x2f0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019dde0;
  *(undefined8 **)&this[0x43].seDialogWindow_data.field_0x2f0 = puVar16;
  FUN_140352730(&this[0x46].seDialogWindow_data.field_0x350,this + 1,&DAT_1407f2f14,3);
  if (this[0x47].vftablePtr != (seBiomePresetEditor_vftable *)0x0) {
    thunk_FUN_14014aa00(this[0x47].vftablePtr,8);
  }
  psVar12 = operator_new(0x18);
  psVar12->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
        vftable;
  psVar12->vfunction4 = (vfunction4 *)this;
  psVar12->vfunction3 = FUN_14019dde0;
  this[0x47].vftablePtr = psVar12;
  FUN_14019de60(this,0xffffffff,0xffffffff);
  FUN_140352bf0(&this[0x4a].seDialogWindow_data.field_0x58,this + 1,&DAT_1407f2624,0);
  lVar24 = this[0x4a].seDialogWindow_data.offset_0x1b0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019dd10;
  this[0x4a].seDialogWindow_data.offset_0x1b0 = puVar16;
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0xd4;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       ((fVar29 + 20.0) - fVar29) + fVar29 + *(float *)&this[1].seDialogWindow_data.field_0xdc;
  DAT_14075f6c8 = fVar27;
  FUN_140352df0(&this[0x4a].seDialogWindow_data.field_0x340,this + 1,&DAT_1407f263c);
  lVar24 = 0;
  ppuVar22 = &PTR_s_Mineral_1406745f0;
  do {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((*ppuVar22)[lVar20] != '\0');
    FUN_14001ae90(local_228);
    FUN_1402549e0(&local_168,local_228);
    plVar17 = (longlong *)(*(longlong *)&this[0x4a].seDialogWindow_data.field_0x590 + lVar24);
    if (plVar17 == &local_168) {
      if (7 < uStack_150) {
        if ((0xfff < uStack_150 * 2 + 2) &&
           (0x1f < (CONCAT62(local_168._2_6_,(undefined2)local_168) -
                   *(longlong *)(CONCAT62(local_168._2_6_,(undefined2)local_168) + -8)) - 8U))
        goto LAB_1401a3799;
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (7 < (ulonglong)plVar17[3]) {
        lVar20 = *plVar17;
        lVar14 = lVar20;
        if ((0xfff < plVar17[3] * 2 + 2U) &&
           (lVar14 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar14) - 8U)) {
LAB_1401a3799:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar14);
      }
      plVar17[2] = 0;
      plVar17[3] = 7;
      *(undefined2 *)plVar17 = 0;
      *plVar17 = CONCAT62(local_168._2_6_,(undefined2)local_168);
      plVar17[1] = lStack_160;
      auVar6._8_8_ = uStack_150;
      auVar6._0_8_ = local_158;
      *(undefined1 (*) [16])(plVar17 + 2) = auVar6;
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168._0_2_ = 0;
    if (0xf < (ulonglong)local_228[3]) {
      if ((0xfff < local_228[3] + 1U) &&
         (0x1f < (local_228[0] - *(longlong *)(local_228[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    ppuVar22 = ppuVar22 + 1;
    lVar24 = lVar24 + 0x28;
  } while ((longlong)ppuVar22 < 0x140674618);
  *(byte *)&this[0x4b].seDialogWindow_data.offset_0x8 =
       *(byte *)&this[0x4b].seDialogWindow_data.offset_0x8 & 0xf9 | 1;
  this[0x4b].vftablePtr = (seBiomePresetEditor_vftable *)&this[0x57].seDialogWindow_data.field_0x54;
  *(undefined4 *)&this[0x4b].seDialogWindow_data.offset_0x0 = 0;
  FUN_1403469f0();
  lVar24 = *(longlong *)&this[0x4c].seDialogWindow_data.field_0x10;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019d470;
  *(undefined8 **)&this[0x4c].seDialogWindow_data.field_0x10 = puVar16;
  fVar27 = (*(float *)&this[1].seDialogWindow_data.field_0xc0 - 20.0) / 3.0;
  FUN_140353040(&this[0x4c].seDialogWindow_data.field_0x48,this + 1,0,0);
  lVar24 = *(longlong *)&this[0x4c].seDialogWindow_data.field_0x1a0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019cb00;
  *(undefined8 **)&this[0x4c].seDialogWindow_data.field_0x1a0 = puVar16;
  FUN_140353040(&this[0x4c].seDialogWindow_data.field_0x330,this + 1,fVar27 + 10.0,0);
  lVar24 = *(longlong *)&this[0x4c].seDialogWindow_data.field_0x488;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019c850;
  *(undefined8 **)&this[0x4c].seDialogWindow_data.field_0x488 = puVar16;
  FUN_140353040(&this[0x4d].seDialogWindow_data.field_0x58,this + 1,fVar27 + fVar27 + 20.0,0);
  lVar24 = this[0x4d].seDialogWindow_data.offset_0x1b0;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019c5e0;
  this[0x4d].seDialogWindow_data.offset_0x1b0 = puVar16;
  local_228[0] = 0;
  local_228[1] = 0;
  local_228[2] = 0;
  local_228[3] = 0;
  FUN_14001f2d0(local_228,L"Selected material",0x11);
  FUN_140353280(&this[0x4d].seDialogWindow_data.field_0x340,this + 1);
  if (7 < (ulonglong)local_228[3]) {
    if ((0xfff < local_228[3] * 2 + 2U) &&
       (0x1f < (local_228[0] - *(longlong *)(local_228[0] + -8)) - 8U)) {
LAB_1401a3784:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)&this[0x4f].seDialogWindow_data.field_0x10 = 0x42000000;
  fVar27 = (float)DAT_14082af08;
  *(float *)((longlong)&this[0x4f].seDialogWindow_data.offset_0x0 + 4) = fVar27;
  *(float *)&this[0x4f].seDialogWindow_data.offset_0x0 = fVar27;
  *(undefined4 *)((longlong)&this[0x4f].seDialogWindow_data.offset_0x8 + 4) = 0x41000000;
  *(undefined4 *)&this[0x4f].seDialogWindow_data.offset_0x8 = 0x41000000;
  *(undefined4 *)((longlong)&this[0x4f].vftablePtr + 4) = 4;
  *(undefined4 *)&this[0x4f].vftablePtr = 0x10;
  FUN_14020e550(&this[0x4e].seDialogWindow_data.field_0x340,this + 1,0x41200000,
                *(undefined4 *)&this[1].seDialogWindow_data.field_0xdc);
  lVar24 = *(longlong *)&this[0x56].seDialogWindow_data.field_0x590;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x20);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64>
              ::vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019d100;
  *(undefined8 **)&this[0x56].seDialogWindow_data.field_0x590 = puVar16;
  local_248 = (seIArguments_vftable *)&seArguments<int,int,seNIL>::vftable;
  uStack_240 = 0;
  (**(code **)*puVar16)(puVar16,&local_248);
  lVar24 = *(longlong *)&this[0x56].seDialogWindow_data.field_0x408;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019cf00;
  *(undefined8 **)&this[0x56].seDialogWindow_data.field_0x408 = puVar16;
  lVar24 = *(longlong *)&this[0x56].seDialogWindow_data.field_0x418;
  if (lVar24 != 0) {
    thunk_FUN_14014aa00(lVar24,8);
  }
  puVar16 = operator_new(0x18);
  *puVar16 = &seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>::
              vftable;
  puVar16[1] = this;
  puVar16[2] = FUN_14019cf00;
  *(undefined8 **)&this[0x56].seDialogWindow_data.field_0x418 = puVar16;
  *(float *)&this[1].seDialogWindow_data.field_0xdc =
       fVar30 * 16.0 * 0.25 + *(float *)&this[1].seDialogWindow_data.field_0xd4 +
       *(float *)&this[1].seDialogWindow_data.field_0xdc;
  fVar27 = *(float *)&this[1].seDialogWindow_data.field_0xdc;
  fVar29 = *(float *)&this[1].seDialogWindow_data.field_0x1ac;
  fVar25 = *(float *)&this[1].seDialogWindow_data.offset_0x1b0 + 1.0;
  fVar30 = *(float *)&this[8].seDialogWindow_data.offset_0x244;
  if (fVar25 <= fVar30) {
    fVar25 = fVar30;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x23c = fVar25;
  fVar29 = (fVar27 - fVar29) + 1.0;
  fVar27 = *(float *)&this[8].seDialogWindow_data.field_0x248;
  if (fVar29 <= fVar27) {
    fVar29 = fVar27;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x240 = fVar29;
  FUN_140355390();
  (*this[1].vftablePtr[1].vfunction4)(this + 1);
  (*(this[1].vftablePtr)->vfunction16)(this + 1);
  return;
}



/* 1401a37c0  seBiomePresetEditor::seBiomePresetEditor  size=785 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 785 bytes, 164 instrs, 0 branches; callers: 1, callees: 10 */

seBiomePresetEditor * __thiscall seBiomePresetEditor::seBiomePresetEditor(void)

{
  seDialog::seDialog((seDialog *)&DAT_140830dd0);
  _DAT_140830dd0 = &vftable;
  seForm::seForm((seForm *)&DAT_140831390);
  seButton::seButton((seButton *)&DAT_140833e68);
  seButton::seButton((seButton *)&DAT_140834150);
  seButton::seButton((seButton *)&DAT_140834438);
  seInput::seInput((seInput *)&DAT_140834720);
  seLabel::seLabel((seLabel *)&DAT_140834a48);
  seLabel::seLabel((seLabel *)&DAT_140835008);
  seInput::seInput((seInput *)&DAT_1408355c8);
  seInput::seInput((seInput *)&DAT_1408358f0);
  seListBox::seListBox((seListBox *)&DAT_140835c18);
  seListBox::seListBox((seListBox *)&DAT_1408364a0);
  seListBox::seListBox((seListBox *)&DAT_140836d28);
  seListBox::seListBox((seListBox *)&DAT_1408375b0);
  seListBox::seListBox((seListBox *)&DAT_140837e38);
  seListBox::seListBox((seListBox *)&DAT_1408386c0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140838f48);
  seInput::seInput((seInput *)&DAT_1408391f8);
  seInput::seInput((seInput *)&DAT_140839520);
  seListBox::seListBox((seListBox *)&DAT_140839848);
  seListBox::seListBox((seListBox *)&DAT_14083a0d0);
  seLabel::seLabel((seLabel *)&DAT_14083a958);
  seLabel::seLabel((seLabel *)&DAT_14083af18);
  seLabel::seLabel((seLabel *)&DAT_14083b4d8);
  _eh_vector_constructor_iterator_
            (&DAT_14083ba98,0x2b8,0xb,seColorBar::seColorBar,seColorBar::~seColorBar);
  seLabel::seLabel((seLabel *)&DAT_14083d880);
  seSlider::seSlider((seSlider *)&DAT_14083de40);
  seSlider::seSlider((seSlider *)&DAT_14083f248);
  seSlider::seSlider((seSlider *)&DAT_140840650);
  seSlider::seSlider((seSlider *)&DAT_140841a58);
  _eh_vector_constructor_iterator_(&DAT_140842e70,0x5c0,4,seLabel::seLabel,seLabel::~seLabel);
  seGallery::seGallery((seGallery *)&DAT_140844570);
  seLabel::seLabel((seLabel *)&DAT_1408475d8);
  seSlider::seSlider((seSlider *)&DAT_140847b98);
  seSlider::seSlider((seSlider *)&DAT_140848fa0);
  seSlider::seSlider((seSlider *)&DAT_14084a3a8);
  seButton::seButton((seButton *)&DAT_14084b7b0);
  seListBox::seListBox((seListBox *)&DAT_14084ba98);
  seButton::seButton((seButton *)&DAT_14084c320);
  seButton::seButton((seButton *)&DAT_14084c608);
  seButton::seButton((seButton *)&DAT_14084c8f0);
  seLabel::seLabel((seLabel *)&DAT_14084cbd8);
  seGallery::seGallery((seGallery *)&DAT_14084d198);
  _DAT_140850210 = 0xffffffffffffffff;
  _DAT_140850218 = 0xffffffffffffffff;
  _DAT_140850220 = 0xffffffffffffffff;
  uRam0000000140850228 = 0xffffffffffffffff;
  _DAT_140850230 = 0xffffffffffffffff;
  _DAT_140850238 = 0xffffffffffffffff;
  _DAT_140850270 = 0;
  _DAT_140850264 = 0;
  DAT_14085026c = 0;
  _DAT_140850278 = 0;
  DAT_140850208 = 0;
  DAT_140850240 = 0xffffffff;
  DAT_140850248 = 0;
  DAT_140850250 = 0xffffffff;
  return (seBiomePresetEditor *)&DAT_140830dd0;
}



/* 1401a3ae0  FUN_1401a3ae0  size=238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 238 bytes, 46 instrs, 7 branches; callers: 0, callees: 1 */

void FUN_1401a3ae0(void)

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
                    /* WARNING: Could not recover jumptable at 0x0001401a3bc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140830de0 + 0xb0))(&DAT_140830de0);
  return;
}



/* 1401a3be0  FUN_1401a3be0  size=89 */

/* [analysis] engine; 89 bytes, 24 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401a3be0(undefined8 *param_1,uint param_2)

{
  if (param_2 < 3) {
    FUN_14001a730(param_1,&DAT_140850280 + (longlong)(int)param_2 * 0x15);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 4;
  param_1[3] = 0xf;
  *(undefined4 *)param_1 = 0x656e6f6e;
  *(undefined1 *)((longlong)param_1 + 4) = 0;
  return param_1;
}



/* 1401a3c40  FUN_1401a3c40  size=386 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 386 bytes, 100 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

int FUN_1401a3c40(undefined8 param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  undefined8 *_Buf2;
  int iVar5;
  size_t _Size;
  ulonglong *puVar6;
  longlong lVar7;
  undefined1 auStackY_78 [32];
  undefined8 ****local_40 [2];
  size_t local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  FUN_14001a730(local_40,param_1);
  iVar5 = 0;
  _Size = local_30;
  if (local_30 != 0) {
    lVar7 = 0;
    do {
      ppppuVar4 = local_40;
      if (0xf < local_28) {
        ppppuVar4 = local_40[0];
      }
      cVar1 = *(char *)(lVar7 + (longlong)ppppuVar4);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar4 = local_40;
      if (0xf < local_28) {
        ppppuVar4 = local_40[0];
      }
      iVar5 = iVar5 + 1;
      *(char *)(lVar7 + (longlong)ppppuVar4) = cVar2;
      _Size = local_30;
      lVar7 = lVar7 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_30);
  }
  puVar6 = &DAT_140850298;
  iVar5 = 0;
  do {
    _Buf2 = &DAT_140850280 + (longlong)iVar5 * 0x15;
    if (0xf < *puVar6) {
      _Buf2 = (undefined8 *)puVar6[-3];
    }
    ppppuVar4 = local_40;
    if (0xf < local_28) {
      ppppuVar4 = local_40[0];
    }
    if (_Size == puVar6[-1]) {
      if (_Size == 0) goto LAB_1401a3d4e;
      iVar3 = memcmp(ppppuVar4,_Buf2,_Size);
      if (iVar3 == 0) goto LAB_1401a3d4e;
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x15;
  } while (iVar5 < 3);
  iVar5 = 3;
LAB_1401a3d4e:
  if (0xf < local_28) {
    ppppuVar4 = local_40[0];
    if (0xfff < local_28 + 1) {
      ppppuVar4 = (undefined8 ****)local_40[0][-1];
      if (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)ppppuVar4))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar4);
  }
  return iVar5;
}



/* 1401a3dd0  FUN_1401a3dd0  size=1664 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1664 bytes, 366 instrs, 20 branches; api: FUN_14014aa00; text: "shuttle"
   "arrow"; callers: 1, callees: 6 */

void FUN_1401a3dd0(void)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (DAT_140850298 < 4) {
    if (0x7fffffffffffffff - (DAT_140850298 >> 1) < DAT_140850298) {
      DAT_140850280 = (undefined8 *)FUN_14001ae20(0x8000000000000000);
      DAT_140850298 = 0x7fffffffffffffff;
    }
    else {
      uVar5 = (DAT_140850298 >> 1) + DAT_140850298;
      uVar2 = 0xf;
      if (0xf < uVar5) {
        uVar2 = uVar5;
      }
      DAT_140850280 = (undefined8 *)FUN_14001ae20(uVar2 + 1);
      DAT_140850298 = uVar2;
    }
    DAT_140850290 = 4;
    *(undefined4 *)DAT_140850280 = 0x656e6f6e;
    *(undefined1 *)((longlong)DAT_140850280 + 4) = 0;
  }
  else {
    puVar1 = &DAT_140850280;
    if (0xf < DAT_140850298) {
      puVar1 = DAT_140850280;
    }
    DAT_140850290 = 4;
    *(undefined4 *)puVar1 = 0x656e6f6e;
    *(undefined1 *)((longlong)puVar1 + 4) = 0;
  }
  DAT_1408502a0 = 0;
  puVar1 = (undefined8 *)FUN_1400ca748(0x1f50,&PTR_14062d8a0);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *puVar1 = 0x5b;
    puVar1 = puVar1 + 1;
    _eh_vector_constructor_iterator_
              (puVar1,0x58,0x5b,std::basic_streambuf<char,std::char_traits<char>_>::vfunction13,
               seCatObject<seGalaxy>::vfunction4);
  }
  puVar3 = puVar1 + 2;
  lVar4 = 0x5b;
  do {
    puVar3[-2] = *(undefined8 *)
                  ((longlong)puVar3 + ((longlong)&DAT_14075c960 - (longlong)puVar1) + -0x10);
    puVar3[-1] = *(undefined8 *)((longlong)puVar3 + ((longlong)&DAT_14075c958 - (longlong)puVar1));
    *puVar3 = *(undefined8 *)((longlong)puVar3 + ((longlong)&DAT_14075c960 - (longlong)puVar1));
    puVar3[1] = *(undefined8 *)((longlong)puVar3 + ((longlong)&DAT_14075c968 - (longlong)puVar1));
    puVar3[2] = *(undefined8 *)((longlong)puVar3 + ((longlong)&DAT_14075c970 - (longlong)puVar1));
    puVar3[3] = *(undefined8 *)((longlong)puVar3 + ((longlong)&DAT_14075c978 - (longlong)puVar1));
    puVar3[4] = *(undefined8 *)(((longlong)&DAT_14075c980 - (longlong)puVar1) + (longlong)puVar3);
    puVar3[5] = *(undefined8 *)(((longlong)&DAT_14075c988 - (longlong)puVar1) + (longlong)puVar3);
    puVar3[6] = *(undefined8 *)(((longlong)&DAT_14075c990 - (longlong)puVar1) + (longlong)puVar3);
    puVar3[7] = *(undefined8 *)((longlong)puVar3 + ((longlong)&DAT_14075c998 - (longlong)puVar1));
    puVar3[8] = *(undefined8 *)(((longlong)&DAT_14075c9a0 - (longlong)puVar1) + (longlong)puVar3);
    puVar3 = puVar3 + 0xb;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  if (DAT_140850340 < 7) {
    if (0x7fffffffffffffff - (DAT_140850340 >> 1) < DAT_140850340) {
      DAT_140850328 = (undefined8 *)FUN_14001ae20(0x8000000000000000);
      DAT_140850338 = 7;
      DAT_140850340 = 0x7fffffffffffffff;
      *(undefined4 *)DAT_140850328 = 0x74756873;
      *(undefined2 *)((longlong)DAT_140850328 + 4) = 0x6c74;
      *(undefined1 *)((longlong)DAT_140850328 + 6) = 0x65;
      *(undefined1 *)((longlong)DAT_140850328 + 7) = 0;
    }
    else {
      uVar5 = (DAT_140850340 >> 1) + DAT_140850340;
      uVar2 = 0xf;
      if (0xf < uVar5) {
        uVar2 = uVar5;
      }
      DAT_140850328 = (undefined8 *)FUN_14001ae20(uVar2 + 1);
      DAT_140850338 = 7;
      DAT_140850340 = uVar2;
      *(undefined4 *)DAT_140850328 = 0x74756873;
      *(undefined2 *)((longlong)DAT_140850328 + 4) = 0x6c74;
      *(undefined1 *)((longlong)DAT_140850328 + 6) = 0x65;
      *(undefined1 *)((longlong)DAT_140850328 + 7) = 0;
    }
  }
  else {
    puVar3 = &DAT_140850328;
    if (0xf < DAT_140850340) {
      puVar3 = DAT_140850328;
    }
    DAT_140850338 = 7;
    FUN_1405f3b80(puVar3,"shuttle",7);
    *(undefined1 *)((longlong)puVar3 + 7) = 0;
  }
  DAT_140850348 = 1;
  FUN_140026010(&DAT_140850350,&DAT_14075e8b0,puVar1);
  puVar3 = (undefined8 *)0x0;
  lVar4 = 0x5b;
  if (puVar1 != (undefined8 *)0x0) {
    _eh_vector_destructor_iterator_(puVar1,0x58,puVar1[-1],seCatObject<seGalaxy>::vfunction4);
    thunk_FUN_14014aa00(puVar1 + -1,puVar1[-1] * 0x58 + 8);
  }
  puVar1 = (undefined8 *)FUN_1400ca748(0x1f50,&PTR_14062d8a0);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0x5b;
    puVar3 = puVar1 + 1;
    _eh_vector_constructor_iterator_
              (puVar3,0x58,0x5b,std::basic_streambuf<char,std::char_traits<char>_>::vfunction13,
               seCatObject<seGalaxy>::vfunction4);
  }
  puVar1 = puVar3 + 2;
  do {
    puVar1[-2] = *(undefined8 *)(-(longlong)puVar3 + 0x14075a720 + (longlong)puVar1);
    puVar1[-1] = *(undefined8 *)((0x14075a728 - (longlong)puVar3) + (longlong)puVar1);
    *puVar1 = *(undefined8 *)((longlong)&DAT_14075a730 + -(longlong)puVar3 + (longlong)puVar1);
    puVar1[1] = *(undefined8 *)(((longlong)&DAT_14075a738 - (longlong)puVar3) + (longlong)puVar1);
    puVar1[2] = *(undefined8 *)(((longlong)&DAT_14075a740 - (longlong)puVar3) + (longlong)puVar1);
    puVar1[3] = *(undefined8 *)(((longlong)&DAT_14075a748 - (longlong)puVar3) + (longlong)puVar1);
    puVar1[4] = *(undefined8 *)(((longlong)&DAT_14075a750 - (longlong)puVar3) + (longlong)puVar1);
    puVar1[5] = *(undefined8 *)(((longlong)&DAT_14075a758 - (longlong)puVar3) + (longlong)puVar1);
    puVar1[6] = *(undefined8 *)(((longlong)&DAT_14075a760 - (longlong)puVar3) + (longlong)puVar1);
    puVar1[7] = *(undefined8 *)(((longlong)&DAT_14075a768 - (longlong)puVar3) + (longlong)puVar1);
    puVar1[8] = *(undefined8 *)((longlong)puVar1 + ((longlong)&DAT_14075a770 - (longlong)puVar3));
    puVar1 = puVar1 + 0xb;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  if (DAT_1408503e8 < 5) {
    if (0x7fffffffffffffff - (DAT_1408503e8 >> 1) < DAT_1408503e8) {
      DAT_1408503d0 = (undefined8 *)FUN_14001ae20(0x8000000000000000);
      _DAT_1408503e0 = 5;
      DAT_1408503e8 = 0x7fffffffffffffff;
      *(undefined4 *)DAT_1408503d0 = 0x6f727261;
      *(undefined1 *)((longlong)DAT_1408503d0 + 4) = 0x77;
      *(undefined1 *)((longlong)DAT_1408503d0 + 5) = 0;
    }
    else {
      uVar2 = DAT_1408503e8 + (DAT_1408503e8 >> 1);
      uVar5 = 0xf;
      if (0xf < uVar2) {
        uVar5 = uVar2;
      }
      DAT_1408503d0 = (undefined8 *)FUN_14001ae20(uVar5 + 1);
      _DAT_1408503e0 = 5;
      DAT_1408503e8 = uVar5;
      *(undefined4 *)DAT_1408503d0 = 0x6f727261;
      *(undefined1 *)((longlong)DAT_1408503d0 + 4) = 0x77;
      *(undefined1 *)((longlong)DAT_1408503d0 + 5) = 0;
    }
  }
  else {
    puVar1 = &DAT_1408503d0;
    if (0xf < DAT_1408503e8) {
      puVar1 = DAT_1408503d0;
    }
    _DAT_1408503e0 = 5;
    FUN_1405f3b80(puVar1,"arrow",5);
    *(undefined1 *)((longlong)puVar1 + 5) = 0;
  }
  DAT_1408503f0 = 0;
  FUN_140026010(&DAT_1408503f8,&DAT_14075c680,puVar3);
  if (puVar3 != (undefined8 *)0x0) {
    _eh_vector_destructor_iterator_(puVar3,0x58,puVar3[-1],seCatObject<seGalaxy>::vfunction4);
    thunk_FUN_14014aa00(puVar3 + -1,puVar3[-1] * 0x58 + 8);
  }
  return;
}



/* 1401a4460  FUN_1401a4460  size=103 */

/* [analysis] engine; 103 bytes, 22 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401a4460(longlong param_1,undefined4 param_2)

{
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  FUN_140025ba0(param_1 + 0x28,&local_68,param_2);
  *(undefined8 *)(param_1 + 0x50) = local_68;
  *(undefined8 *)(param_1 + 0x58) = uStack_60;
  *(undefined8 *)(param_1 + 0x60) = local_58;
  *(undefined8 *)(param_1 + 0x68) = uStack_50;
  *(undefined8 *)(param_1 + 0x70) = local_48;
  *(undefined8 *)(param_1 + 0x78) = uStack_40;
  *(undefined8 *)(param_1 + 0x80) = local_38;
  *(undefined8 *)(param_1 + 0x88) = uStack_30;
  *(undefined8 *)(param_1 + 0x90) = local_28;
  *(undefined8 *)(param_1 + 0x98) = uStack_20;
  *(undefined8 *)(param_1 + 0xa0) = local_18;
  return;
}



/* 1401a44d0  FUN_1401a44d0  size=772 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 772 bytes, 178 instrs, 12 branches; api: FUN_14014aa00; text: "%*.*f";
   callers: 1, callees: 11 */

void FUN_1401a44d0(void)

{
  float fVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0 [3];
  ulonglong local_88;
  ulonglong local_80 [9];
  longlong lStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  fVar1 = DAT_1407647a8;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  auVar7._0_8_ = FUN_140024340(&DAT_140764790);
  auVar7._8_8_ = extraout_XMM0_Qb;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = ((float)auVar7._0_8_ - fVar1) / fVar1 + 0.5;
  FUN_1405eb2b0(auVar8._0_8_);
  FUN_140028bb0(&DAT_140764790);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",4,2);
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_80 + 4);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f36a4 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_80,DAT_1407f36a4,lVar5);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  plVar2 = (longlong *)FUN_1400225a0(local_80,puVar3,DAT_140eb3330);
  local_80[8] = *plVar2;
  lStack_38 = plVar2[1];
  local_30 = (undefined4)plVar2[2];
  uStack_2c = *(undefined4 *)((longlong)plVar2 + 0x14);
  uStack_28 = (undefined4)plVar2[3];
  uStack_24 = *(undefined4 *)((longlong)plVar2 + 0x1c);
  plVar2[2] = 0;
  plVar2[3] = 7;
  *(undefined2 *)plVar2 = 0;
  FUN_140023d30(local_a0);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar4 = local_a0;
    if (7 < local_88) {
      ppppuVar4 = local_a0[0];
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar4);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_a0);
  if (7 < CONCAT44(uStack_24,uStack_28)) {
    if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
       (0x1f < (local_80[8] - *(longlong *)(local_80[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_80[3]) {
    if ((0xfff < local_80[3] * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < local_80[7]) {
    if ((0xfff < local_80[7] * 2 + 2) &&
       (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401a47e0  FUN_1401a47e0  size=772 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 772 bytes, 178 instrs, 12 branches; api: FUN_14014aa00; text: "%*.*f";
   callers: 1, callees: 11 */

void FUN_1401a47e0(void)

{
  float fVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0 [3];
  ulonglong local_88;
  ulonglong local_80 [9];
  longlong lStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  fVar1 = DAT_1407647a8;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  auVar7._0_8_ = FUN_140024340(&DAT_140764790);
  auVar7._8_8_ = extraout_XMM0_Qb;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = ((float)auVar7._0_8_ + fVar1) / fVar1 + 0.5;
  FUN_1405eb2b0(auVar8._0_8_);
  FUN_140028bb0(&DAT_140764790);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",4,2);
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_80 + 4);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f36a4 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_80,DAT_1407f36a4,lVar5);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  plVar2 = (longlong *)FUN_1400225a0(local_80,puVar3,DAT_140eb3330);
  local_80[8] = *plVar2;
  lStack_38 = plVar2[1];
  local_30 = (undefined4)plVar2[2];
  uStack_2c = *(undefined4 *)((longlong)plVar2 + 0x14);
  uStack_28 = (undefined4)plVar2[3];
  uStack_24 = *(undefined4 *)((longlong)plVar2 + 0x1c);
  plVar2[2] = 0;
  plVar2[3] = 7;
  *(undefined2 *)plVar2 = 0;
  FUN_140023d30(local_a0);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar4 = local_a0;
    if (7 < local_88) {
      ppppuVar4 = local_a0[0];
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar4);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_a0);
  if (7 < CONCAT44(uStack_24,uStack_28)) {
    if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
       (0x1f < (local_80[8] - *(longlong *)(local_80[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_80[3]) {
    if ((0xfff < local_80[3] * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < local_80[7]) {
    if ((0xfff < local_80[7] * 2 + 2) &&
       (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401a4af0  FUN_1401a4af0  size=772 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 772 bytes, 178 instrs, 12 branches; api: FUN_14014aa00; text: "%*.*f";
   callers: 1, callees: 11 */

void FUN_1401a4af0(void)

{
  float fVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0 [3];
  ulonglong local_88;
  ulonglong local_80 [9];
  longlong lStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  fVar1 = DAT_1407648d8;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  auVar7._0_8_ = FUN_140024340(&DAT_1407648c0);
  auVar7._8_8_ = extraout_XMM0_Qb;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = ((float)auVar7._0_8_ - fVar1) / fVar1 + 0.5;
  FUN_1405eb2b0(auVar8._0_8_);
  FUN_140028bb0(&DAT_1407648c0);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",4,3);
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_80 + 4);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f369c + lVar5 * 2) != 0);
  FUN_14001f2d0(local_80,DAT_1407f369c,lVar5);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  plVar2 = (longlong *)FUN_1400225a0(local_80,puVar3,DAT_140eb3330);
  local_80[8] = *plVar2;
  lStack_38 = plVar2[1];
  local_30 = (undefined4)plVar2[2];
  uStack_2c = *(undefined4 *)((longlong)plVar2 + 0x14);
  uStack_28 = (undefined4)plVar2[3];
  uStack_24 = *(undefined4 *)((longlong)plVar2 + 0x1c);
  plVar2[2] = 0;
  plVar2[3] = 7;
  *(undefined2 *)plVar2 = 0;
  FUN_140023d30(local_a0);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar4 = local_a0;
    if (7 < local_88) {
      ppppuVar4 = local_a0[0];
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar4);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_a0);
  if (7 < CONCAT44(uStack_24,uStack_28)) {
    if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
       (0x1f < (local_80[8] - *(longlong *)(local_80[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_80[3]) {
    if ((0xfff < local_80[3] * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < local_80[7]) {
    if ((0xfff < local_80[7] * 2 + 2) &&
       (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401a4e00  FUN_1401a4e00  size=772 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 772 bytes, 178 instrs, 12 branches; api: FUN_14014aa00; text: "%*.*f";
   callers: 1, callees: 11 */

void FUN_1401a4e00(void)

{
  float fVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0 [3];
  ulonglong local_88;
  ulonglong local_80 [9];
  longlong lStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  ulonglong local_20;
  
  fVar1 = DAT_1407648d8;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  auVar7._0_8_ = FUN_140024340(&DAT_1407648c0);
  auVar7._8_8_ = extraout_XMM0_Qb;
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = ((float)auVar7._0_8_ + fVar1) / fVar1 + 0.5;
  FUN_1405eb2b0(auVar8._0_8_);
  FUN_140028bb0(&DAT_1407648c0);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*f",4,3);
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_80 + 4);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f369c + lVar5 * 2) != 0);
  FUN_14001f2d0(local_80,DAT_1407f369c,lVar5);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  plVar2 = (longlong *)FUN_1400225a0(local_80,puVar3,DAT_140eb3330);
  local_80[8] = *plVar2;
  lStack_38 = plVar2[1];
  local_30 = (undefined4)plVar2[2];
  uStack_2c = *(undefined4 *)((longlong)plVar2 + 0x14);
  uStack_28 = (undefined4)plVar2[3];
  uStack_24 = *(undefined4 *)((longlong)plVar2 + 0x1c);
  plVar2[2] = 0;
  plVar2[3] = 7;
  *(undefined2 *)plVar2 = 0;
  FUN_140023d30(local_a0);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    ppppuVar4 = local_a0;
    if (7 < local_88) {
      ppppuVar4 = local_a0[0];
    }
    FUN_140018ff0(&DAT_1407f4020,ppppuVar4);
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(local_a0);
  if (7 < CONCAT44(uStack_24,uStack_28)) {
    if ((0xfff < CONCAT44(uStack_24,uStack_28) * 2 + 2) &&
       (0x1f < (local_80[8] - *(longlong *)(local_80[8] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_80[3]) {
    if ((0xfff < local_80[3] * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80[2] = 0;
  local_80[3] = 7;
  local_80[0] = local_80[0] & 0xffffffffffff0000;
  if (7 < local_80[7]) {
    if ((0xfff < local_80[7] * 2 + 2) &&
       (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401a5110  FUN_1401a5110  size=140 */

/* [analysis] engine; 140 bytes, 33 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1401a5110(longlong param_1,float param_2,undefined1 *param_3)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  
  fVar3 = (float)FUN_1405ec030(param_2 * 0.001);
  fVar3 = (float)FUN_1405eb2b0((fVar3 + 0.7) * 0.188 * 4096.0);
  iVar1 = (int)fVar3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xfff < iVar1) {
    iVar1 = 0xfff;
  }
  lVar2 = (longlong)iVar1;
  *param_3 = *(undefined1 *)(param_1 + 0x304c4 + lVar2 * 4);
  param_3[1] = *(undefined1 *)(param_1 + 0x304c5 + lVar2 * 4);
  param_3[2] = *(undefined1 *)(param_1 + 0x304c6 + lVar2 * 4);
  param_3[3] = *(undefined1 *)(param_1 + 0x304c7 + lVar2 * 4);
  return;
}



/* 1401a51b0  FUN_1401a51b0  size=184 */

/* [analysis] engine; 184 bytes, 46 instrs, 2 branches; callers: 4, callees: 2 */

undefined8 *
FUN_1401a51b0(longlong param_1,undefined8 *param_2,float param_3,undefined8 param_4,byte param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  
  fVar5 = (float)FUN_1405ec030(param_3 * 0.001);
  fVar5 = (float)FUN_1405eb2b0((fVar5 + 0.7) * 0.188 * 4096.0);
  iVar3 = (int)fVar5;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0xfff < iVar3) {
    iVar3 = 0xfff;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_1 = (longlong)iVar3 * 0x10 + param_1;
  lVar4 = 0x104c8;
  if (param_5 == 0) {
    lVar4 = 0x4c8;
  }
  uVar1 = *(undefined4 *)(lVar4 + param_1);
  lVar4 = 0x104cc;
  if (param_5 == 0) {
    lVar4 = 0x4cc;
  }
  uVar2 = *(undefined4 *)(lVar4 + param_1);
  *(undefined4 *)param_2 = *(undefined4 *)((ulonglong)param_5 * 0x10000 + 0x4c4 + param_1);
  *(undefined4 *)((longlong)param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 1) = uVar2;
  return param_2;
}



/* 1401a5270  FUN_1401a5270  size=367 */

/* [analysis] engine; 367 bytes, 83 instrs, 14 branches; callers: 2, callees: 1 */

float FUN_1401a5270(int *param_1,float param_2)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  piVar1 = *(int **)(param_1 + 0xf0);
  if (piVar1 == (int *)0x0) {
    piVar1 = param_1 + 0xf2;
  }
  if ((char)*piVar1 == '\0') {
    pfVar2 = *(float **)(param_1 + 0xa8);
    if (pfVar2 == (float *)0x0) {
      pfVar2 = (float *)(param_1 + 0xaa);
    }
    return *pfVar2;
  }
  if (*param_1 == 3) {
    fVar3 = 5800.0;
    if (param_2 <= 5800.0) {
      fVar3 = (1.0466717 - param_2 * 2.8009666e-05) - param_2 * 3.019558e-08 * param_2;
      if (fVar3 < 0.0) {
        return 0.0;
      }
      fVar4 = 1.0;
      if (fVar3 <= 1.0) {
        fVar4 = fVar3;
      }
      return fVar4;
    }
    if (param_2 <= 6500.0) {
LAB_1401a536e:
      return (param_2 * 2.08) / fVar3 - 2.08;
    }
    if (param_2 < 18500.0) {
      param_2 = param_2 - 5000.0;
LAB_1401a539b:
      param_2 = param_2 / 24000.0;
      if (param_2 < 0.0) {
        fVar3 = (float)FUN_1405eeca0(param_2);
        return fVar3;
      }
      return SQRT(param_2);
    }
  }
  else {
    fVar3 = 6000.0;
    if (param_2 <= 6000.0) {
      fVar3 = (1.0713848 - param_2 * 5.2208663e-05) - param_2 * 2.3354973e-08 * param_2;
      if (fVar3 < 0.0) {
        return 0.0;
      }
      fVar4 = 1.0;
      if (fVar3 <= 1.0) {
        fVar4 = fVar3;
      }
      return fVar4;
    }
    if (param_2 <= 6700.0) goto LAB_1401a536e;
    if (param_2 < 18700.0) {
      param_2 = param_2 - 5200.0;
      goto LAB_1401a539b;
    }
  }
  return 0.75;
}



/* 1401a53f0  FUN_1401a53f0  size=219 */

/* [analysis] engine; 219 bytes, 50 instrs, 2 branches; callers: 0, callees: 1 */

float * FUN_1401a53f0(undefined8 param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = fVar2 * fVar2 * 0.587 + fVar1 * fVar1 * 0.299 + fVar3 * fVar3 * 0.114;
  if (fVar4 < 0.0) {
    fVar4 = (float)FUN_1405eeca0(fVar4);
  }
  else {
    fVar4 = SQRT(fVar4);
  }
  *param_2 = (fVar1 - fVar4) * param_4 + fVar4;
  param_2[1] = (fVar2 - fVar4) * param_4 + fVar4;
  param_2[2] = (fVar3 - fVar4) * param_4 + fVar4;
  return param_2;
}



/* 1401a54e0  FUN_1401a54e0  size=119 */

/* [analysis] engine; 119 bytes, 30 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1401a54e0(undefined8 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *param_2;
  fVar4 = param_2[1];
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  fVar5 = param_2[2];
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  *param_2 = fVar3;
  fVar2 = fVar3;
  if (0.0 <= fVar3) {
    fVar2 = 0.0;
  }
  param_2[1] = fVar4;
  param_2[2] = fVar5;
  fVar1 = fVar4;
  if (fVar2 <= fVar4) {
    fVar1 = fVar2;
  }
  fVar2 = fVar5;
  if (fVar1 <= fVar5) {
    fVar2 = fVar1;
  }
  fVar2 = -fVar2;
  if (0.0 < fVar2) {
    *param_2 = fVar3 + fVar2;
    param_2[1] = fVar4 + fVar2;
    param_2[2] = fVar5 + fVar2;
  }
  return;
}



/* 1401a5560  FUN_1401a5560  size=266 */

/* [analysis] engine; 266 bytes, 64 instrs, 1 branches; callers: 4, callees: 1 */

float * FUN_1401a5560(int *param_1,float *param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_24;
  
  FUN_1401a5670();
  fVar6 = param_2[2];
  fVar2 = (float)*(undefined8 *)param_2;
  lVar1 = (longlong)*param_1;
  fStack_24 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
  fVar5 = fVar2 * (float)(&DAT_140798c78)[lVar1 * 0x14] +
          fStack_24 * (float)(&DAT_140798c7c)[lVar1 * 0x14] +
          fVar6 * (float)(&DAT_140798c80)[lVar1 * 0x14];
  fVar3 = 0.0;
  fVar4 = fStack_24 * (float)(&DAT_140798c70)[lVar1 * 0x14] +
          fVar2 * (float)(&DAT_140798c6c)[lVar1 * 0x14] +
          fVar6 * (float)(&DAT_140798c74)[lVar1 * 0x14];
  if (fVar5 <= 0.0) {
    fVar5 = fVar3;
  }
  fVar6 = fVar2 * (float)(&DAT_140798c84)[lVar1 * 0x14] +
          fStack_24 * (float)(&DAT_140798c88)[lVar1 * 0x14] +
          fVar6 * (float)(&DAT_140798c8c)[lVar1 * 0x14];
  if (fVar4 <= 0.0) {
    fVar4 = fVar3;
  }
  param_2[1] = fVar5;
  if (fVar6 <= 0.0) {
    fVar6 = fVar3;
  }
  *param_2 = fVar4;
  fVar2 = fVar4;
  if (0.0 <= fVar4) {
    fVar2 = fVar3;
  }
  param_2[2] = fVar6;
  fVar3 = fVar5;
  if (fVar2 <= fVar5) {
    fVar3 = fVar2;
  }
  fVar2 = fVar6;
  if (fVar3 <= fVar6) {
    fVar2 = fVar3;
  }
  fVar2 = -fVar2;
  if (0.0 < fVar2) {
    *param_2 = fVar4 + fVar2;
    param_2[1] = fVar5 + fVar2;
    param_2[2] = fVar6 + fVar2;
  }
  return param_2;
}



/* 1401a5670  FUN_1401a5670  size=1536 */

/* [analysis] engine; 1536 bytes, 301 instrs, 1 branches; callers: 1, callees: 2 */

float * FUN_1401a5670(longlong param_1,float *param_2,float param_3)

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
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  pfVar10 = (float *)&DAT_140674640;
  fVar29 = 0.0;
  fVar30 = 0.0;
  fVar39 = 380.0;
  fVar40 = 0.0;
  do {
    fVar11 = (float)FUN_140154280(0.014387752 / (fVar39 * 1e-09 * param_3));
    dVar20 = (double)FUN_1405ec200((double)(fVar39 * 1e-09),0x4014000000000000);
    fVar31 = (float)(1.1910428056363236e-16 / ((double)(fVar11 - 1.0) * dVar20));
    fVar11 = pfVar10[-4];
    fVar1 = pfVar10[-2];
    fVar2 = pfVar10[-3];
    fVar21 = (fVar39 + 5.0) * 1e-09;
    fVar12 = (float)FUN_140154280(0.014387752 / (fVar21 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar21,0x4014000000000000);
    fVar39 = fVar39 + 5.0 + 5.0;
    fVar22 = fVar39 * 1e-09;
    fVar35 = (float)(1.1910428056363236e-16 / ((double)(fVar12 - 1.0) * dVar20));
    fVar12 = pfVar10[-1];
    fVar21 = *pfVar10;
    fVar3 = pfVar10[1];
    fVar13 = (float)FUN_140154280(0.014387752 / (fVar22 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar22,0x4014000000000000);
    fVar32 = (float)(1.1910428056363236e-16 / ((double)(fVar13 - 1.0) * dVar20));
    fVar13 = pfVar10[2];
    fVar22 = pfVar10[3];
    fVar4 = pfVar10[4];
    fVar39 = fVar39 + 5.0;
    fVar23 = fVar39 * 1e-09;
    fVar14 = (float)FUN_140154280(0.014387752 / (fVar23 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar23,0x4014000000000000);
    fVar39 = fVar39 + 5.0;
    fVar24 = fVar39 * 1e-09;
    fVar36 = (float)(1.1910428056363236e-16 / ((double)(fVar14 - 1.0) * dVar20));
    fVar14 = pfVar10[5];
    fVar23 = pfVar10[6];
    fVar5 = pfVar10[7];
    fVar15 = (float)FUN_140154280(0.014387752 / (fVar24 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar24,0x4014000000000000);
    fVar39 = fVar39 + 5.0;
    fVar25 = fVar39 * 1e-09;
    fVar33 = (float)(1.1910428056363236e-16 / ((double)(fVar15 - 1.0) * dVar20));
    fVar15 = pfVar10[8];
    fVar24 = pfVar10[9];
    fVar6 = pfVar10[10];
    fVar16 = (float)FUN_140154280(0.014387752 / (fVar25 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar25,0x4014000000000000);
    fVar37 = (float)(1.1910428056363236e-16 / ((double)(fVar16 - 1.0) * dVar20));
    fVar16 = pfVar10[0xb];
    fVar25 = pfVar10[0xc];
    fVar7 = pfVar10[0xd];
    fVar39 = fVar39 + 5.0;
    fVar26 = fVar39 * 1e-09;
    fVar17 = (float)FUN_140154280(0.014387752 / (fVar26 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar26,0x4014000000000000);
    fVar39 = fVar39 + 5.0;
    fVar27 = fVar39 * 1e-09;
    fVar34 = (float)(1.1910428056363236e-16 / ((double)(fVar17 - 1.0) * dVar20));
    fVar17 = pfVar10[0xe];
    fVar26 = pfVar10[0xf];
    fVar8 = pfVar10[0x10];
    fVar18 = (float)FUN_140154280(0.014387752 / (fVar27 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar27,0x4014000000000000);
    fVar39 = fVar39 + 5.0;
    fVar28 = fVar39 * 1e-09;
    fVar38 = (float)(1.1910428056363236e-16 / ((double)(fVar18 - 1.0) * dVar20));
    fVar18 = pfVar10[0x11];
    fVar27 = pfVar10[0x12];
    fVar9 = pfVar10[0x13];
    fVar19 = (float)FUN_140154280(0.014387752 / (fVar28 * param_3));
    dVar20 = (double)FUN_1405ec200((double)fVar28,0x4014000000000000);
    fVar19 = (float)(1.1910428056363236e-16 / ((double)(fVar19 - 1.0) * dVar20));
    fVar29 = fVar19 * pfVar10[0x14] +
             fVar38 * fVar18 +
             fVar34 * fVar17 +
             fVar37 * fVar16 +
             fVar33 * fVar15 +
             fVar36 * fVar14 + fVar32 * fVar13 + fVar35 * fVar12 + fVar31 * fVar11 + fVar29;
    fVar30 = fVar19 * pfVar10[0x15] +
             fVar38 * fVar27 +
             fVar34 * fVar26 +
             fVar37 * fVar25 +
             fVar33 * fVar24 +
             fVar36 * fVar23 + fVar32 * fVar22 + fVar35 * fVar21 + fVar31 * fVar2 + fVar30;
    fVar40 = fVar19 * pfVar10[0x16] +
             fVar38 * fVar9 +
             fVar34 * fVar8 +
             fVar37 * fVar7 +
             fVar33 * fVar6 +
             fVar36 * fVar5 + fVar32 * fVar4 + fVar35 * fVar3 + fVar31 * fVar1 + fVar40;
    fVar39 = fVar39 + 5.0;
    pfVar10 = pfVar10 + 0x1b;
  } while ((longlong)pfVar10 < 0x140674a0c);
  fVar39 = *(float *)(param_1 + 0x344c4);
  *param_2 = fVar39 * fVar29;
  param_2[1] = fVar39 * fVar30;
  param_2[2] = fVar39 * fVar40;
  return param_2;
}



/* 1401a5c80  FUN_1401a5c80  size=119 */

/* [analysis] engine; 119 bytes, 25 instrs, 0 branches; callers: 0, callees: 2 */

float FUN_1401a5c80(undefined8 param_1,float param_2,float param_3)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_140154280(0.014387752 / (param_3 * 1e-09 * param_2));
  dVar2 = (double)FUN_1405ec200((double)(param_3 * 1e-09),0x4014000000000000);
  return (float)(1.1910428056363236e-16 / ((double)(fVar1 - 1.0) * dVar2));
}



/* 1401a5d00  FUN_1401a5d00  size=147 */

/* [analysis] engine; 147 bytes, 33 instrs, 0 branches; callers: 0, callees: 0 */

float * FUN_1401a5d00(undefined8 param_1,float *param_2,longlong param_3,float *param_4)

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
  
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = *(float *)(param_3 + 0x3c);
  fVar4 = *(float *)(param_3 + 0x48);
  fVar5 = param_4[2];
  fVar6 = *(float *)(param_3 + 0x38);
  fVar7 = *(float *)(param_3 + 0x44);
  fVar8 = *(float *)(param_3 + 0x4c);
  fVar9 = *(float *)(param_3 + 0x40);
  *param_2 = fVar2 * *(float *)(param_3 + 0x30) + fVar1 * *(float *)(param_3 + 0x2c) +
             fVar5 * *(float *)(param_3 + 0x34);
  param_2[1] = fVar2 * fVar3 + fVar1 * fVar6 + fVar5 * fVar9;
  param_2[2] = fVar2 * fVar4 + fVar1 * fVar7 + fVar5 * fVar8;
  return param_2;
}



/* 1401a5da0  FUN_1401a5da0  size=707 */

/* [analysis] engine; 707 bytes, 147 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_1401a5da0(undefined8 param_1,longlong param_2)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar3 = *(float *)(param_2 + 0x1c);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0x10);
  fVar1 = *(float *)(param_2 + 0x14);
  fVar2 = *(float *)(param_2 + 0x20);
  fVar8 = *(float *)(param_2 + 0x18);
  fVar9 = 1.0 - (fVar4 + fVar6);
  fVar17 = *(float *)(param_2 + 0x24);
  fVar5 = 1.0 - (fVar1 + fVar7);
  fVar15 = 1.0 - (fVar3 + fVar8);
  fVar14 = 1.0 - (fVar17 + fVar2);
  fVar13 = fVar15 * fVar1 - fVar5 * fVar3;
  fVar12 = fVar5 * fVar8 - fVar15 * fVar7;
  fVar11 = fVar3 * fVar7 - fVar8 * fVar1;
  fVar10 = fVar9 * fVar3 - fVar15 * fVar4;
  fVar15 = fVar15 * fVar6 - fVar9 * fVar8;
  fVar16 = fVar8 * fVar4 - fVar3 * fVar6;
  fVar8 = fVar5 * fVar4 - fVar9 * fVar1;
  fVar3 = fVar9 * fVar7 - fVar5 * fVar6;
  fVar4 = fVar1 * fVar6 - fVar7 * fVar4;
  fVar7 = fVar17 / (fVar12 * fVar17 + fVar13 * fVar2 + fVar11 * fVar14);
  fVar6 = fVar17 / (fVar15 * fVar17 + fVar10 * fVar2 + fVar16 * fVar14);
  *(float *)(param_2 + 0x2c) = fVar7 * fVar13;
  fVar17 = fVar17 / (fVar3 * fVar17 + fVar8 * fVar2 + fVar4 * fVar14);
  *(float *)(param_2 + 0x30) = fVar7 * fVar12;
  *(float *)(param_2 + 0x38) = fVar6 * fVar10;
  *(float *)(param_2 + 0x3c) = fVar6 * fVar15;
  *(float *)(param_2 + 0x4c) = fVar17 * fVar4;
  *(float *)(param_2 + 0x44) = fVar17 * fVar8;
  *(float *)(param_2 + 0x48) = fVar17 * fVar3;
  *(float *)(param_2 + 0x34) = fVar7 * fVar11;
  *(float *)(param_2 + 0x40) = fVar6 * fVar16;
  return;
}



/* 1401a6080  FUN_1401a6080  size=59 */

/* [analysis] opengl-renderer; 59 bytes, 12 instrs, 2 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_1401a6080(void)

{
  if (DAT_140807baa == '\0') {
    return;
  }
  glDeleteTextures(1,&DAT_140764c2c);
                    /* WARNING: Could not recover jumptable at 0x0001401a60af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glDeleteTextures(1,&DAT_140764c30);
  return;
}



/* 1401a60d0  FUN_1401a60d0  size=2944 */

/* [analysis] opengl-renderer; 2944 bytes, 642 instrs, 69 branches; api: glGenTextures
   (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL), glTexImage1D (OPENGL32.DLL); callers: 4, callees:
   6 */

void FUN_1401a60d0(int *param_1)

{
  float fVar1;
  undefined1 auVar2 [12];
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  uint *puVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  undefined1 *puVar11;
  float fVar12;
  double dVar13;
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
  float fVar27;
  float fVar28;
  float fVar29;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  undefined1 local_e8 [12];
  float local_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    iVar4 = *param_1;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    else if (5 < iVar4) {
      iVar4 = 5;
    }
    *param_1 = iVar4;
    lVar5 = (longlong)iVar4;
    fVar14 = (float)(&DAT_140798c48)[lVar5 * 0x14];
    fVar19 = (float)(&DAT_140798c5c)[lVar5 * 0x14];
    fVar20 = (float)(&DAT_140798c58)[lVar5 * 0x14];
    fVar15 = (float)(&DAT_140798c4c)[lVar5 * 0x14];
    fVar12 = (float)(&DAT_140798c54)[lVar5 * 0x14];
    fVar18 = (float)(&DAT_140798c50)[lVar5 * 0x14];
    fVar1 = (float)(&DAT_140798c60)[lVar5 * 0x14];
    fVar17 = 1.0 - (fVar15 + fVar14);
    fVar16 = 1.0 - (fVar12 + fVar18);
    fVar28 = 1.0 - (fVar19 + fVar20);
    fVar25 = (float)(&DAT_140798c64)[lVar5 * 0x14];
    fVar24 = 1.0 - (fVar25 + fVar1);
    fVar27 = fVar28 * fVar12 - fVar19 * fVar16;
    fVar26 = fVar20 * fVar16 - fVar28 * fVar18;
    fVar23 = fVar19 * fVar18 - fVar20 * fVar12;
    fVar22 = fVar19 * fVar17 - fVar28 * fVar15;
    fVar29 = fVar28 * fVar14 - fVar20 * fVar17;
    fVar28 = fVar20 * fVar15 - fVar19 * fVar14;
    fVar21 = fVar16 * fVar15 - fVar12 * fVar17;
    fVar16 = fVar18 * fVar17 - fVar16 * fVar14;
    fVar14 = fVar12 * fVar14 - fVar18 * fVar15;
    fVar20 = fVar25 / (fVar26 * fVar25 + fVar27 * fVar1 + fVar23 * fVar24);
    fVar19 = fVar25 / (fVar29 * fVar25 + fVar22 * fVar1 + fVar28 * fVar24);
    (&DAT_140798c6c)[lVar5 * 0x14] = fVar20 * fVar27;
    (&DAT_140798c78)[lVar5 * 0x14] = fVar19 * fVar22;
    (&DAT_140798c70)[lVar5 * 0x14] = fVar20 * fVar26;
    fVar25 = fVar25 / (fVar16 * fVar25 + fVar21 * fVar1 + fVar14 * fVar24);
    (&DAT_140798c74)[lVar5 * 0x14] = fVar20 * fVar23;
    (&DAT_140798c7c)[lVar5 * 0x14] = fVar19 * fVar29;
    (&DAT_140798c84)[lVar5 * 0x14] = fVar25 * fVar21;
    (&DAT_140798c88)[lVar5 * 0x14] = fVar25 * fVar16;
    (&DAT_140798c80)[lVar5 * 0x14] = fVar19 * fVar28;
    (&DAT_140798c8c)[lVar5 * 0x14] = fVar25 * fVar14;
    puVar6 = *(uint **)(param_1 + 0x10);
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)(param_1 + 0x12);
    }
    fVar14 = (float)FUN_1405eca10(lVar5 * 10,*puVar6 ^ 0x80000000);
    auVar2._4_8_ = SUB128(ZEXT812(0x3c6bba9b),4);
    auVar2._0_4_ = SUB124(ZEXT812(0x3c6bba9b),0) / (fVar14 * 5700.0 * 5.55e-07);
    fVar19 = (float)FUN_140154280(auVar2._0_8_);
    dVar13 = (double)FUN_1405ec200(0x3ea29f69e0000000,0);
    puVar11 = (undefined1 *)((longlong)param_1 + 0x304c5);
    pfVar9 = (float *)(param_1 + 0x132);
    iVar4 = 0;
    fStack_d0 = 1.0;
    param_1[0xd131] =
         (int)(1.0 / (float)(1.1910428056363236e-16 / ((double)(fVar19 - 1.0) * dVar13)));
    do {
      fVar19 = (float)FUN_140154280(((float)iVar4 * 0.00024414062) / 0.188 - 0.7);
      fVar20 = fVar19 * 1000.0 * fVar14;
      puVar7 = (undefined8 *)FUN_1401a5560(param_1,local_e8,fVar20);
      fVar19 = *(float *)(puVar7 + 1);
      piVar10 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar10 = DAT_140e63db0;
      }
      local_108 = (float)*puVar7;
      fStack_104 = (float)((ulonglong)*puVar7 >> 0x20);
      if ((*piVar10 != 0) || (2000.0 <= fVar20)) {
        fVar20 = local_108;
        fVar15 = fStack_104;
        fVar12 = fVar19;
      }
      else {
        fVar12 = (float)FUN_1405eca10(piVar10,1.0 - (fVar20 - 500.0) / 1500.0);
        fVar20 = local_108 * fVar12;
        fVar15 = fStack_104 * fVar12;
        fVar12 = fVar19 * fVar12;
      }
      pfVar9[-1] = fVar20;
      *pfVar9 = fVar15;
      pfVar9[1] = fVar12;
      pfVar9[0x3fff] = local_108;
      pfVar9[0x4000] = fStack_104;
      pfVar9[0x4001] = fVar19;
      pfVar9[0x4002] = 1.0;
      fVar18 = fVar20 * 0.299 + fVar15 * 0.587 + fVar12 * 0.114;
      pfVar9[2] = fVar18;
      if (fVar18 != 0.0) {
        fVar18 = 1.0 / fVar18;
        fVar20 = fVar18 * fVar20;
        fVar15 = fVar18 * fVar15;
        fVar12 = fVar18 * fVar12;
      }
      fStack_d4 = (float)FUN_1405eca10();
      local_dc = fStack_d4 * fVar20;
      fStack_d8 = fStack_d4 * fVar15;
      fStack_d4 = fStack_d4 * fVar12;
      pfVar9[0x7fff] = local_dc;
      pfVar9[0x8000] = fStack_d8;
      pfVar9[0x8001] = fStack_d4;
      pfVar9[0x8002] = fStack_d0;
      pfVar9[0x8002] = local_dc * 0.299 + fStack_d8 * 0.587 + fStack_d4 * 0.114;
      pfVar8 = *(float **)(param_1 + 0x5c);
      if (pfVar8 == (float *)0x0) {
        pfVar8 = (float *)(param_1 + 0x5e);
      }
      fVar20 = *pfVar8;
      fVar15 = local_108 * local_108 * 0.299 + fStack_104 * fStack_104 * 0.587 +
               fVar19 * fVar19 * 0.114;
      if (fVar15 < 0.0) {
        fVar15 = (float)FUN_1405eeca0();
      }
      else {
        fVar15 = SQRT(fVar15);
      }
      fVar19 = (fVar19 - fVar15) * fVar20 + fVar15;
      fVar12 = (fStack_104 - fVar15) * fVar20 + fVar15;
      fVar15 = (local_108 - fVar15) * fVar20 + fVar15;
      fVar20 = fVar12;
      if (fVar12 <= fVar15) {
        fVar20 = fVar15;
      }
      fVar18 = fVar19;
      if (fVar19 <= fVar20) {
        fVar18 = fVar20;
      }
      if (fVar18 != 0.0) {
        fVar18 = 1.0 / fVar18;
        fVar15 = fVar18 * fVar15;
        fVar12 = fVar18 * fVar12;
        fVar19 = fVar18 * fVar19;
      }
      if (fVar15 < 1.0) {
        if (0.0 <= fVar15) {
          uVar3 = (undefined1)(int)(fVar15 * 255.0);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0xff;
      }
      puVar11[-1] = uVar3;
      if (fVar12 < 1.0) {
        if (0.0 <= fVar12) {
          uVar3 = (undefined1)(int)(fVar12 * 255.0);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0xff;
      }
      *puVar11 = uVar3;
      if (fVar19 < 1.0) {
        if (0.0 <= fVar19) {
          uVar3 = (undefined1)(int)(fVar19 * 255.0);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0xff;
      }
      puVar11[1] = uVar3;
      fVar19 = fVar15 * 0.299 + fVar12 * 0.587 + fVar19 * 0.114;
      if (fVar19 < 1.0) {
        if (0.0 <= fVar19) {
          uVar3 = (undefined1)(int)(fVar19 * 255.0);
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0xff;
      }
      iVar4 = iVar4 + 1;
      pfVar9 = pfVar9 + 4;
      puVar11[2] = uVar3;
      puVar11 = puVar11 + 4;
    } while (iVar4 < 0x1000);
    if (param_1[0x12f] == 0) {
      glGenTextures(1,param_1 + 0x12f);
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde0,param_1[0x12f]);
    glTexParameteri(0xde0,0x2802,0x812f);
    glTexParameteri(0xde0,0x2801,0x2601);
    glTexParameteri(0xde0,0x2800,0x2601);
    glTexImage1D(0xde0,0,DAT_14075f6b0,0x1000,0,0x1908,0x1406,param_1 + 0x131);
    puVar7 = (undefined8 *)FUN_1401a5560(param_1,local_e8,0x4e6e6b28);
    fVar14 = *(float *)(puVar7 + 1);
    pfVar9 = *(float **)(param_1 + 0x5c);
    if (pfVar9 == (float *)0x0) {
      pfVar9 = (float *)(param_1 + 0x5e);
    }
    local_f8 = (float)*puVar7;
    fStack_f4 = (float)((ulonglong)*puVar7 >> 0x20);
    fVar19 = *pfVar9;
    fVar20 = local_f8 * local_f8 * 0.299 + fStack_f4 * fStack_f4 * 0.587 + fVar14 * fVar14 * 0.114;
    if (fVar20 < 0.0) {
      fVar20 = (float)FUN_1405eeca0();
    }
    else {
      fVar20 = SQRT(fVar20);
    }
    fVar12 = (fVar14 - fVar20) * fVar19 + fVar20;
    fVar15 = (fStack_f4 - fVar20) * fVar19 + fVar20;
    fVar20 = (local_f8 - fVar20) * fVar19 + fVar20;
    fVar14 = fVar15;
    if (fVar15 <= fVar20) {
      fVar14 = fVar20;
    }
    fVar19 = fVar12;
    if (fVar12 <= fVar14) {
      fVar19 = fVar14;
    }
    if (fVar19 != 0.0) {
      fVar19 = 1.0 / fVar19;
      fVar20 = fVar20 * fVar19;
      fVar15 = fVar15 * fVar19;
      fVar12 = fVar12 * fVar19;
    }
    if (fVar20 < 1.0) {
      if (0.0 <= fVar20) {
        uVar3 = (undefined1)(int)(fVar20 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    *(undefined1 *)(param_1 + 0x12a) = uVar3;
    if (fVar15 < 1.0) {
      if (0.0 <= fVar15) {
        uVar3 = (undefined1)(int)(fVar15 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    *(undefined1 *)((longlong)param_1 + 0x4a9) = uVar3;
    if (fVar12 < 1.0) {
      if (0.0 <= fVar12) {
        uVar3 = (undefined1)(int)(fVar12 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    *(undefined1 *)((longlong)param_1 + 0x4aa) = uVar3;
    fVar14 = fVar20 * 0.299 + fVar15 * 0.587 + fVar12 * 0.114;
    if (fVar14 < 1.0) {
      if (0.0 <= fVar14) {
        uVar3 = (undefined1)(int)(fVar14 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    fVar14 = (float)param_1[300];
    *(undefined1 *)((longlong)param_1 + 0x4ab) = uVar3;
    if (fVar14 < 1.0) {
      if (0.0 <= fVar14) {
        uVar3 = (undefined1)(int)(fVar14 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    fVar19 = (float)param_1[0x12d];
    *(undefined1 *)(param_1 + 299) = uVar3;
    if (fVar19 < 1.0) {
      if (0.0 <= fVar19) {
        uVar3 = (undefined1)(int)(fVar19 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    fVar19 = (float)param_1[0x12e];
    *(undefined1 *)((longlong)param_1 + 0x4ad) = uVar3;
    if (fVar19 < 1.0) {
      if (0.0 <= fVar19) {
        uVar3 = (undefined1)(int)(fVar19 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    *(undefined1 *)((longlong)param_1 + 0x4ae) = uVar3;
    fVar14 = (float)param_1[0x12d] * 0.587 + fVar14 * 0.299 + (float)param_1[0x12e] * 0.114;
    if (fVar14 < 1.0) {
      if (0.0 <= fVar14) {
        uVar3 = (undefined1)(int)(fVar14 * 255.0);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xff;
    }
    *(undefined1 *)((longlong)param_1 + 0x4af) = uVar3;
    puVar7 = (undefined8 *)FUN_1401a5560(param_1,local_e8,0x45ae2000);
    *(undefined8 *)(param_1 + 2) = *puVar7;
    param_1[4] = *(int *)(puVar7 + 1);
    puVar7 = (undefined8 *)FUN_1401a5560(param_1,local_e8,param_1[1]);
    *(undefined8 *)(param_1 + 5) = *puVar7;
    param_1[7] = *(int *)(puVar7 + 1);
  }
  return;
}



/* 1401a6c60  FUN_1401a6c60  size=503 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 503 bytes, 101 instrs, 3 branches; text: "StarColorShift"
   "StarColorSaturation" "SunIllumSaturation" "IllumSaturationAuto"; callers: 0, callees: 2 */

undefined4 * FUN_1401a6c60(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  _DAT_140764774 = 0x44fa0000;
  DAT_14076477c = 0;
  _DAT_140764780 = 0;
  _DAT_140764788 = 0;
  FUN_1405a4a00(&DAT_140764790,"StarColorShift",0,0xbf800000,0x3f800000,0x3c23d70a,0,0,FUN_1401a6e60
               );
  FUN_1405a4a00(&DAT_1407648c0,"StarColorSaturation",0x3f800000,0,0x40000000,0x3c23d70a,0,0,
                FUN_1401a6e60);
  FUN_1405a4a00(&DAT_1407649f0,"SunIllumSaturation",0x3f800000,0,0x40000000,0x3c23d70a,0,0,
                &LAB_1401a6e90);
  FUN_1405a50c0(&DAT_140764b20,"IllumSaturationAuto",1,0,4,&LAB_1401a6e90);
  lVar3 = 0x1000;
  lVar2 = 0x1000;
  puVar1 = (undefined8 *)&DAT_140764c3c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar2 = 0x1000;
  puVar1 = &DAT_140774c3c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  puVar1 = &DAT_140784c3c;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  DAT_140764770 = 2;
  DAT_140764c20._0_4_ = 0x3f800000;
  DAT_140764c20._4_4_ = 0x3e4ccccd;
  _DAT_140764c28 = 0x3f800000;
  _DAT_140764c30 = 0;
  return &DAT_140764770;
}



/* 1401a6e60  FUN_1401a6e60  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1401a6e60(void)

{
  FUN_1401a60d0(&DAT_140764770);
  FUN_14045ebc0(&DAT_140e6d400);
  return;
}



/* 1401a6ea0  FUN_1401a6ea0  size=164 */

/* [analysis] engine; 164 bytes, 43 instrs, 5 branches; callers: 2, callees: 0 */

longlong FUN_1401a6ea0(longlong param_1,longlong param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  uint7 uVar6;
  
  fVar1 = *(float *)(param_2 + 0x38);
  lVar5 = (longlong)param_3;
  lVar4 = *(longlong *)(param_1 + 0x30);
  fVar2 = *(float *)(lVar4 + lVar5 * 0x28);
  fVar3 = *(float *)(lVar4 + 0xc + lVar5 * 0x28);
  uVar6 = (uint7)((ulonglong)lVar4 >> 8);
  if (((fVar2 - fVar3) - fVar1 <= *(float *)(param_2 + 0x28)) &&
     (*(float *)(param_2 + 0x28) < fVar3 + fVar2 + fVar1)) {
    fVar2 = *(float *)(lVar4 + 4 + lVar5 * 0x28);
    fVar3 = *(float *)(lVar4 + 0x10 + lVar5 * 0x28);
    if (((fVar2 - fVar3) - fVar1 <= *(float *)(param_2 + 0x2c)) &&
       (*(float *)(param_2 + 0x2c) < fVar3 + fVar2 + fVar1)) {
      fVar2 = *(float *)(lVar4 + 8 + lVar5 * 0x28);
      fVar3 = *(float *)(lVar4 + 0x14 + lVar5 * 0x28);
      if ((fVar2 - fVar3) - fVar1 <= *(float *)(param_2 + 0x30)) {
        return CONCAT71(uVar6,*(float *)(param_2 + 0x30) < fVar3 + fVar2 + fVar1);
      }
    }
  }
  return (ulonglong)uVar6 << 8;
}



/* 1401a6f50  FUN_1401a6f50  size=423 */

/* [analysis] engine; 423 bytes, 98 instrs, 6 branches; callers: 2, callees: 0 */

ulonglong FUN_1401a6f50(longlong param_1,longlong param_2,int param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fStack_a4;
  float fStack_94;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  lVar6 = (longlong)param_3;
  lVar5 = *(longlong *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(lVar5 + lVar6 * 0x28);
  uVar3 = *(undefined8 *)(lVar5 + 0xc + lVar6 * 0x28);
  local_7c = (float)uVar3;
  fVar11 = (float)uVar2;
  fVar1 = *(float *)(lVar5 + 8 + lVar6 * 0x28);
  local_88 = fVar11 - local_7c;
  local_50 = *(float *)(lVar5 + 0x14 + lVar6 * 0x28);
  iVar4 = *(int *)(param_2 + 0x10);
  local_7c = local_7c + fVar11;
  fStack_a4 = (float)((ulonglong)uVar2 >> 0x20);
  fStack_94 = (float)((ulonglong)uVar3 >> 0x20);
  local_84 = fStack_a4 - fStack_94;
  local_70 = local_88;
  local_6c = fStack_94 + fStack_a4;
  local_64 = local_7c;
  local_80 = fVar1 - local_50;
  local_58 = local_88;
  local_50 = local_50 + fVar1;
  local_78 = local_84;
  local_44 = local_50;
  local_38 = local_50;
  local_2c = local_50;
  local_74 = local_80;
  local_68 = local_80;
  local_60 = local_6c;
  local_5c = local_80;
  local_54 = local_84;
  local_4c = local_7c;
  local_48 = local_84;
  local_40 = local_88;
  local_3c = local_6c;
  local_34 = local_7c;
  local_30 = local_6c;
  pfVar7 = (float *)(longlong)iVar4;
  if (0 < iVar4) {
    lVar5 = *(longlong *)(param_2 + 0x18);
    lVar10 = 0;
    lVar6 = 0;
    do {
      pfVar7 = &local_88;
      iVar9 = 0;
      lVar8 = 0;
      do {
        if ((*(float *)(lVar6 + 0x14 + lVar5) * pfVar7[1] +
             *(float *)(lVar6 + 0x10 + lVar5) * *pfVar7 +
            *(float *)(lVar6 + 0x18 + lVar5) * pfVar7[2]) - *(float *)(lVar6 + 0x30 + lVar5) < 0.0)
        break;
        iVar9 = iVar9 + 1;
        lVar8 = lVar8 + 1;
        pfVar7 = pfVar7 + 3;
      } while (lVar8 < 8);
      if (iVar9 == 8) {
        return (ulonglong)pfVar7 & 0xffffffffffffff00;
      }
      lVar10 = lVar10 + 1;
      lVar6 = lVar6 + 0x70;
    } while (lVar10 < iVar4);
  }
  return CONCAT71((int7)((ulonglong)pfVar7 >> 8),1);
}



/* 1401a7100  FUN_1401a7100  size=387 */

/* [analysis] engine; 387 bytes, 97 instrs, 16 branches; callers: 5, callees: 0 */

ulonglong FUN_1401a7100(longlong param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  fVar1 = *param_3;
  if ((int)param_2 < 0) {
    uVar5 = (ulonglong)~param_2;
    lVar6 = *(longlong *)(param_1 + 0x30);
    fVar2 = *(float *)(lVar6 + uVar5 * 0x28);
    fVar3 = *(float *)(lVar6 + 0xc + uVar5 * 0x28);
    if ((fVar2 - fVar3 <= fVar1) && (fVar1 < fVar3 + fVar2)) {
      fVar1 = *(float *)(lVar6 + 4 + uVar5 * 0x28);
      fVar2 = *(float *)(lVar6 + 0x10 + uVar5 * 0x28);
      if ((fVar1 - fVar2 <= param_3[1]) && (param_3[1] < fVar2 + fVar1)) {
        fVar1 = *(float *)(lVar6 + 8 + uVar5 * 0x28);
        fVar2 = *(float *)(lVar6 + 0x14 + uVar5 * 0x28);
        if ((fVar1 - fVar2 <= param_3[2]) && (param_3[2] < fVar2 + fVar1)) {
          return uVar5;
        }
      }
    }
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x20);
    lVar4 = (longlong)(int)param_2 * 0x38;
    fVar2 = *(float *)(lVar4 + 0xc + lVar6);
    if ((*(float *)(lVar4 + lVar6) - fVar2 <= fVar1) && (fVar1 < *(float *)(lVar4 + lVar6) + fVar2))
    {
      fVar1 = *(float *)(lVar4 + 4 + lVar6);
      fVar2 = *(float *)(lVar4 + 0x10 + lVar6);
      if ((fVar1 - fVar2 <= param_3[1]) && (param_3[1] < fVar2 + fVar1)) {
        fVar1 = *(float *)(lVar4 + 8 + lVar6);
        fVar2 = *(float *)(lVar4 + 0x14 + lVar6);
        if ((fVar1 - fVar2 <= param_3[2]) && (param_3[2] < fVar2 + fVar1)) {
          lVar4 = 0;
          lVar6 = (longlong)(int)param_2 * 0x38 + 0x18;
          do {
            uVar5 = FUN_1401a7100(param_1,*(undefined4 *)(lVar6 + *(longlong *)(param_1 + 0x20)),
                                  param_3);
            if ((int)uVar5 != 0x7fffffff) {
              return uVar5;
            }
            lVar4 = lVar4 + 1;
            lVar6 = lVar6 + 4;
          } while (lVar4 < 8);
        }
      }
    }
  }
  return 0x7fffffff;
}



/* 1401a73c0  FUN_1401a73c0  size=1559 */

/* [analysis] engine; 1559 bytes, 322 instrs, 2 branches; callers: 9, callees: 0 */

void FUN_1401a73c0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_b8;
  float fStack_b4;
  
  lVar6 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
  lVar2 = *(longlong *)(param_1 + 0x20);
  fVar10 = *(float *)(lVar6 + 8 + lVar2);
  fVar11 = *(float *)(lVar6 + 0xc + lVar2) * 0.5;
  fVar12 = *(float *)(lVar6 + 0x10 + lVar2) * 0.5;
  fVar13 = *(float *)(lVar6 + 0x14 + lVar2) * 0.5;
  uVar1 = *(undefined8 *)(lVar6 + lVar2);
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  local_b8 = (float)uVar1;
  fStack_b4 = (float)((ulonglong)uVar1 >> 0x20);
  if (*(int *)(param_1 + 100) < *(int *)(param_1 + 0x60)) {
    iVar4 = *(int *)(param_1 + 0x58) + 1;
    *(int *)(param_1 + 0x58) = iVar4;
    *(int *)(lVar6 + 0x18 + lVar2) = iVar4;
    lVar5 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar3 = *(longlong *)(param_1 + 0x20);
    fVar9 = fVar13 + fVar10;
    *(float *)(lVar5 + 0xc + lVar3) = fVar11;
    *(float *)(lVar5 + 0x10 + lVar3) = fVar12;
    *(float *)(lVar5 + 0x14 + lVar3) = fVar13;
    fVar8 = fStack_b4 + fVar12;
    *(float *)(lVar5 + 8 + lVar3) = fVar9;
    fVar7 = fVar11 + local_b8;
    *(float *)(lVar5 + 4 + lVar3) = fVar8;
    *(float *)(lVar5 + lVar3) = fVar7;
    FUN_1401a73c0(param_1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(lVar6 + 0x1c + lVar2) = *(undefined4 *)(param_1 + 0x58);
    lVar5 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar3 = *(longlong *)(param_1 + 0x20);
    *(float *)(lVar5 + 0xc + lVar3) = fVar11;
    *(float *)(lVar5 + 0x10 + lVar3) = fVar12;
    *(float *)(lVar5 + 0x14 + lVar3) = fVar13;
    *(float *)(lVar5 + lVar3) = fVar7;
    *(float *)(lVar5 + 4 + lVar3) = fVar8;
    fVar10 = fVar10 - fVar13 * 1.0;
    *(float *)(lVar5 + 8 + lVar3) = fVar10;
    FUN_1401a73c0(param_1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(lVar6 + 0x20 + lVar2) = *(undefined4 *)(param_1 + 0x58);
    lVar5 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar3 = *(longlong *)(param_1 + 0x20);
    fStack_b4 = fStack_b4 - fVar12 * 1.0;
    *(float *)(lVar5 + 0xc + lVar3) = fVar11;
    *(float *)(lVar5 + 0x10 + lVar3) = fVar12;
    *(float *)(lVar5 + 0x14 + lVar3) = fVar13;
    *(float *)(lVar5 + lVar3) = fVar7;
    *(float *)(lVar5 + 4 + lVar3) = fStack_b4;
    *(float *)(lVar5 + 8 + lVar3) = fVar9;
    FUN_1401a73c0(param_1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(lVar6 + 0x24 + lVar2) = *(undefined4 *)(param_1 + 0x58);
    lVar5 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar3 = *(longlong *)(param_1 + 0x20);
    *(float *)(lVar5 + 0xc + lVar3) = fVar11;
    *(float *)(lVar5 + 0x10 + lVar3) = fVar12;
    *(float *)(lVar5 + 0x14 + lVar3) = fVar13;
    *(float *)(lVar5 + lVar3) = fVar7;
    *(float *)(lVar5 + 4 + lVar3) = fStack_b4;
    *(float *)(lVar5 + 8 + lVar3) = fVar10;
    FUN_1401a73c0(param_1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(lVar6 + 0x28 + lVar2) = *(undefined4 *)(param_1 + 0x58);
    lVar5 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar3 = *(longlong *)(param_1 + 0x20);
    local_b8 = local_b8 - fVar11 * 1.0;
    *(float *)(lVar5 + 0xc + lVar3) = fVar11;
    *(float *)(lVar5 + 0x10 + lVar3) = fVar12;
    *(float *)(lVar5 + 0x14 + lVar3) = fVar13;
    *(float *)(lVar5 + lVar3) = local_b8;
    *(float *)(lVar5 + 4 + lVar3) = fVar8;
    *(float *)(lVar5 + 8 + lVar3) = fVar9;
    FUN_1401a73c0(param_1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(lVar6 + 0x2c + lVar2) = *(undefined4 *)(param_1 + 0x58);
    lVar5 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar3 = *(longlong *)(param_1 + 0x20);
    *(float *)(lVar5 + 0xc + lVar3) = fVar11;
    *(float *)(lVar5 + 0x10 + lVar3) = fVar12;
    *(float *)(lVar5 + 0x14 + lVar3) = fVar13;
    *(float *)(lVar5 + lVar3) = local_b8;
    *(float *)(lVar5 + 4 + lVar3) = fVar8;
    *(float *)(lVar5 + 8 + lVar3) = fVar10;
    FUN_1401a73c0(param_1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(lVar6 + 0x30 + lVar2) = *(undefined4 *)(param_1 + 0x58);
    lVar5 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar3 = *(longlong *)(param_1 + 0x20);
    *(float *)(lVar5 + 0xc + lVar3) = fVar11;
    *(float *)(lVar5 + 0x10 + lVar3) = fVar12;
    *(float *)(lVar5 + 0x14 + lVar3) = fVar13;
    *(float *)(lVar5 + lVar3) = local_b8;
    *(float *)(lVar5 + 4 + lVar3) = fStack_b4;
    *(float *)(lVar5 + 8 + lVar3) = fVar9;
    FUN_1401a73c0(param_1);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(undefined4 *)(lVar6 + 0x34 + lVar2) = *(undefined4 *)(param_1 + 0x58);
    lVar6 = (longlong)*(int *)(param_1 + 0x58) * 0x38;
    lVar2 = *(longlong *)(param_1 + 0x20);
    *(float *)(lVar6 + 0xc + lVar2) = fVar11;
    *(float *)(lVar6 + 0x10 + lVar2) = fVar12;
    *(float *)(lVar6 + 0x14 + lVar2) = fVar13;
    *(float *)(lVar6 + lVar2) = local_b8;
    *(float *)(lVar6 + 4 + lVar2) = fStack_b4;
    *(float *)(lVar6 + 8 + lVar2) = fVar10;
    FUN_1401a73c0(param_1);
  }
  else {
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    fVar9 = fVar13 + fVar10;
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar9;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    fVar7 = fVar11 + local_b8;
    fVar8 = fStack_b4 + fVar12;
    *(float *)(lVar3 + lVar5 * 0x28) = fVar7;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fVar8;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x18 + lVar2) = -*(int *)(param_1 + 0x5c);
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    *(float *)(lVar3 + lVar5 * 0x28) = fVar7;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fVar8;
    fVar10 = fVar10 - fVar13 * 1.0;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar10;
    fStack_b4 = fStack_b4 - fVar12 * 1.0;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x1c + lVar2) = -*(int *)(param_1 + 0x5c);
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    *(float *)(lVar3 + lVar5 * 0x28) = fVar7;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fStack_b4;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar9;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x20 + lVar2) = -*(int *)(param_1 + 0x5c);
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    *(float *)(lVar3 + lVar5 * 0x28) = fVar7;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fStack_b4;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar10;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x24 + lVar2) = -*(int *)(param_1 + 0x5c);
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    local_b8 = local_b8 - fVar11 * 1.0;
    *(float *)(lVar3 + lVar5 * 0x28) = local_b8;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fVar8;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar9;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x28 + lVar2) = -*(int *)(param_1 + 0x5c);
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    *(float *)(lVar3 + lVar5 * 0x28) = local_b8;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fVar8;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar10;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x2c + lVar2) = -*(int *)(param_1 + 0x5c);
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    *(float *)(lVar3 + lVar5 * 0x28) = local_b8;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fStack_b4;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar9;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x30 + lVar2) = -*(int *)(param_1 + 0x5c);
    lVar5 = (longlong)*(int *)(param_1 + 0x5c);
    lVar3 = *(longlong *)(param_1 + 0x30);
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar11;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = fVar12;
    *(float *)(lVar3 + 0x14 + lVar5 * 0x28) = fVar13;
    *(float *)(lVar3 + lVar5 * 0x28) = local_b8;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = fStack_b4;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = fVar10;
    *(undefined4 *)(lVar3 + 0x1c + lVar5 * 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x24 + lVar5 * 0x28) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    *(int *)(lVar6 + 0x34 + lVar2) = -*(int *)(param_1 + 0x5c);
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
  return;
}



/* 1401a79e0  FUN_1401a79e0  size=2001 */

/* [analysis] engine; 2001 bytes, 523 instrs, 68 branches; text: "Building octree "
   "seBuildingOctree::Build(): Where is no worldspawn in the map " "seBuildingOctree::Build():
   Illegal OctreeDepth (%i). Setting to 1 " "seBuildingOctree::Build(): Can't allocate memory for
   Node[] array. " "seBuildingOctree::Build(): Can't allocate memory for Leaf[] array. "
   "seBuildingOctree::Build(): Invalid BrushListSize (%i) "; callers: 1, callees: 7 */

undefined8 FUN_1401a79e0(float *param_1,longlong param_2,longlong param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  longlong *plVar17;
  longlong lVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fStack_c4;
  
  FUN_14029dec0("Building octree\n");
  if (param_2 == 0) {
    FUN_14029dca0("seBuildingOctree::Build(): Where is no worldspawn in the map\n");
    uVar9 = 0;
  }
  else {
    fVar28 = 1e+10;
    fVar29 = 1e+10;
    fVar30 = 1e+10;
    fVar23 = -1e+10;
    fVar25 = -1e+10;
    fVar27 = -1e+10;
    lVar18 = (longlong)*(int *)(param_2 + 0x40);
    if (0 < lVar18) {
      plVar17 = (longlong *)(*(longlong *)(param_2 + 0x48) + 8);
      do {
        lVar16 = 0;
        lVar13 = (longlong)*(int *)((longlong)plVar17 + -4);
        if (lVar13 < 4) {
          if (0 < lVar13) {
            lVar10 = *plVar17;
            goto LAB_1401a7bdc;
          }
        }
        else {
          lVar10 = *plVar17;
          puVar12 = (undefined8 *)(lVar10 + 0x18);
          lVar8 = (lVar13 - 4U >> 2) + 1;
          lVar16 = lVar8 * 4;
          do {
            fVar26 = (float)puVar12[-3];
            fVar20 = fVar26;
            if (fVar28 <= fVar26) {
              fVar20 = fVar28;
            }
            fStack_c4 = (float)((ulonglong)puVar12[-3] >> 0x20);
            fVar28 = fStack_c4;
            if (fVar29 <= fStack_c4) {
              fVar28 = fVar29;
            }
            fVar29 = *(float *)(puVar12 + -2);
            fVar21 = fVar29;
            if (fVar30 <= fVar29) {
              fVar21 = fVar30;
            }
            if (fVar26 <= fVar23) {
              fVar26 = fVar23;
            }
            fVar23 = fStack_c4;
            if (fStack_c4 <= fVar25) {
              fVar23 = fVar25;
            }
            if (fVar29 <= fVar27) {
              fVar29 = fVar27;
            }
            fVar25 = (float)*(undefined8 *)((longlong)puVar12 + -0xc);
            fVar27 = fVar25;
            if (fVar20 <= fVar25) {
              fVar27 = fVar20;
            }
            fStack_c4 = (float)((ulonglong)*(undefined8 *)((longlong)puVar12 + -0xc) >> 0x20);
            fVar30 = fStack_c4;
            if (fVar28 <= fStack_c4) {
              fVar30 = fVar28;
            }
            fVar28 = *(float *)((longlong)puVar12 + -4);
            fVar20 = fVar28;
            if (fVar21 <= fVar28) {
              fVar20 = fVar21;
            }
            if (fVar25 <= fVar26) {
              fVar25 = fVar26;
            }
            fVar26 = fStack_c4;
            if (fStack_c4 <= fVar23) {
              fVar26 = fVar23;
            }
            if (fVar28 <= fVar29) {
              fVar28 = fVar29;
            }
            fVar21 = (float)*puVar12;
            fVar29 = fVar21;
            if (fVar27 <= fVar21) {
              fVar29 = fVar27;
            }
            fStack_c4 = (float)((ulonglong)*puVar12 >> 0x20);
            fVar27 = fStack_c4;
            if (fVar30 <= fStack_c4) {
              fVar27 = fVar30;
            }
            fVar24 = *(float *)(puVar12 + 1);
            fVar22 = fVar24;
            if (fVar20 <= fVar24) {
              fVar22 = fVar20;
            }
            if (fVar21 <= fVar25) {
              fVar21 = fVar25;
            }
            fVar20 = fStack_c4;
            if (fStack_c4 <= fVar26) {
              fVar20 = fVar26;
            }
            if (fVar24 <= fVar28) {
              fVar24 = fVar28;
            }
            fVar23 = (float)*(undefined8 *)((longlong)puVar12 + 0xc);
            fVar28 = fVar23;
            if (fVar29 <= fVar23) {
              fVar28 = fVar29;
            }
            fStack_c4 = (float)((ulonglong)*(undefined8 *)((longlong)puVar12 + 0xc) >> 0x20);
            fVar29 = fStack_c4;
            if (fVar27 <= fStack_c4) {
              fVar29 = fVar27;
            }
            fVar27 = *(float *)((longlong)puVar12 + 0x14);
            fVar30 = fVar27;
            if (fVar22 <= fVar27) {
              fVar30 = fVar22;
            }
            if (fVar23 <= fVar21) {
              fVar23 = fVar21;
            }
            fVar25 = fStack_c4;
            if (fStack_c4 <= fVar20) {
              fVar25 = fVar20;
            }
            if (fVar27 <= fVar24) {
              fVar27 = fVar24;
            }
            puVar12 = puVar12 + 6;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          if (lVar16 < lVar13) {
LAB_1401a7bdc:
            puVar11 = (ulonglong *)(lVar10 + lVar16 * 0xc);
            lVar13 = lVar13 - lVar16;
            fVar26 = fVar25;
            fVar20 = fVar27;
            fVar21 = fVar29;
            do {
              uVar14 = *puVar11;
              fVar25 = (float)uVar14;
              fVar27 = fVar25;
              if (fVar28 <= fVar25) {
                fVar27 = fVar28;
              }
              fVar28 = fVar27;
              fStack_c4 = (float)(uVar14 >> 0x20);
              fVar29 = fStack_c4;
              if (fVar21 <= fStack_c4) {
                fVar29 = fVar21;
              }
              fVar27 = *(float *)(puVar11 + 1);
              fVar21 = fVar27;
              if (fVar30 <= fVar27) {
                fVar21 = fVar30;
              }
              fVar30 = fVar21;
              if (fVar25 <= fVar23) {
                uVar14 = (ulonglong)(uint)fVar23;
              }
              fVar23 = (float)uVar14;
              fVar25 = fStack_c4;
              if (fStack_c4 <= fVar26) {
                fVar25 = fVar26;
              }
              if (fVar27 <= fVar20) {
                fVar27 = fVar20;
              }
              puVar11 = (ulonglong *)((longlong)puVar11 + 0xc);
              lVar13 = lVar13 + -1;
              fVar26 = fVar25;
              fVar20 = fVar27;
              fVar21 = fVar29;
            } while (lVar13 != 0);
          }
        }
        plVar17 = plVar17 + 0x27;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
    }
    param_1[3] = (fVar23 - fVar28) * 0.5;
    param_1[4] = (fVar25 - fVar29) * 0.5;
    param_1[5] = (fVar27 - fVar30) * 0.5;
    *param_1 = (fVar23 + fVar28) * 0.5;
    param_1[1] = (fVar25 + fVar29) * 0.5;
    param_1[2] = (fVar27 + fVar30) * 0.5;
    uVar14 = (ulonglong)(uint)param_1[0x18];
    if ((int)param_1[0x18] < 1) {
      FUN_14029dfe0("seBuildingOctree::Build(): Illegal OctreeDepth (%i). Setting to 1\n");
      param_1[0x18] = 1.4013e-45;
      uVar14 = 1;
    }
    fVar27 = 1.4013e-45;
    fVar29 = 0.0;
    param_1[6] = 0.0;
    do {
      fVar29 = (float)((int)fVar29 + (int)fVar27);
      fVar27 = (float)((int)fVar27 * 8);
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
    param_1[6] = fVar29;
    param_1[10] = fVar27;
    uVar14 = (ulonglong)(int)fVar29;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar14;
    uVar9 = SUB168(ZEXT816(0x38) * auVar3,0);
    if (SUB168(ZEXT816(0x38) * auVar3,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    lVar18 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
    if (lVar18 == 0) {
      lVar18 = 0;
    }
    else if (uVar14 != 0) {
      puVar12 = (undefined8 *)(lVar18 + 8);
      do {
        puVar12[-1] = 0;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12 = puVar12 + 7;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    *(longlong *)(param_1 + 8) = lVar18;
    if (lVar18 == 0) {
      FUN_14029dca0("seBuildingOctree::Build(): Can\'t allocate memory for Node[] array.\n");
      uVar9 = 0;
    }
    else {
      uVar14 = (ulonglong)(int)param_1[10];
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar14;
      uVar9 = SUB168(ZEXT816(0x28) * auVar4,0);
      if (SUB168(ZEXT816(0x28) * auVar4,8) != 0) {
        uVar9 = 0xffffffffffffffff;
      }
      lVar18 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
      if (lVar18 == 0) {
        lVar18 = 0;
      }
      else if (uVar14 != 0) {
        puVar12 = (undefined8 *)(lVar18 + 8);
        do {
          puVar12[-1] = 0;
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12 = puVar12 + 5;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      *(longlong *)(param_1 + 0xc) = lVar18;
      if (lVar18 == 0) {
        FUN_14029dca0("seBuildingOctree::Build(): Can\'t allocate memory for Leaf[] array.\n");
        uVar9 = 0;
      }
      else {
        param_1[0x19] = 0.0;
        param_1[0x16] = 0.0;
        param_1[0x17] = 0.0;
        puVar12 = *(undefined8 **)(param_1 + 8);
        *puVar12 = *(undefined8 *)param_1;
        *(float *)(puVar12 + 1) = param_1[2];
        lVar18 = *(longlong *)(param_1 + 8);
        *(undefined8 *)(lVar18 + 0xc) = *(undefined8 *)(param_1 + 3);
        *(float *)(lVar18 + 0x14) = param_1[5];
        FUN_1401a73c0(param_1);
        iVar19 = 0;
        if (0 < *(int *)(param_2 + 0x40)) {
          do {
            lVar18 = *(longlong *)(param_2 + 0x48);
            iVar15 = 0;
            if (0 < (int)param_1[10]) {
              lVar16 = 0;
              do {
                cVar7 = FUN_1401a6f50(param_1,(longlong)iVar19 * 0x138 + lVar18,iVar15);
                if (cVar7 != '\0') {
                  piVar1 = (int *)(*(longlong *)(param_1 + 0xc) + 0x1c + lVar16);
                  *piVar1 = *piVar1 + 1;
                }
                iVar15 = iVar15 + 1;
                lVar16 = lVar16 + 0x28;
              } while (iVar15 < (int)param_1[10]);
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 < *(int *)(param_2 + 0x40));
        }
        iVar19 = 0;
        param_1[0xe] = 0.0;
        iVar15 = 0;
        if (0 < (int)param_1[10]) {
          lVar18 = 0;
          do {
            lVar16 = *(longlong *)(param_1 + 0xc);
            if (*(int *)(lVar18 + 0x1c + lVar16) < 1) {
              *(undefined4 *)(lVar18 + 0x18 + lVar16) = 0xffffffff;
              *(undefined4 *)(lVar18 + 0x1c + *(longlong *)(param_1 + 0xc)) = 0xffffffff;
            }
            else {
              *(float *)(lVar18 + 0x18 + lVar16) = param_1[0xe];
              lVar16 = *(longlong *)(param_1 + 0xc);
              param_1[0xe] = (float)((int)param_1[0xe] + *(int *)(lVar18 + 0x1c + lVar16));
              *(undefined4 *)(lVar18 + 0x1c + lVar16) = *(undefined4 *)(lVar18 + 0x18 + lVar16);
            }
            iVar15 = iVar15 + 1;
            lVar18 = lVar18 + 0x28;
          } while (iVar15 < (int)param_1[10]);
        }
        fVar27 = param_1[0xe];
        if ((int)fVar27 < 1) {
          FUN_14029dca0("seBuildingOctree::Build(): Invalid BrushListSize (%i)\n",fVar27);
          uVar9 = 0;
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = (longlong)(int)fVar27;
          uVar9 = SUB168(ZEXT816(4) * auVar5,0);
          if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
            uVar9 = 0xffffffffffffffff;
          }
          lVar18 = FUN_1400ca748(uVar9);
          *(longlong *)(param_1 + 0x10) = lVar18;
          if (lVar18 == 0) {
            FUN_14029dca0(
                         "seBuildingOctree::Build(): Can\'t allocate memory for BrushList[] array.\n"
                         );
            uVar9 = 0;
          }
          else {
            if (*(int *)(param_2 + 0x40) < 1) {
              fVar27 = param_1[10];
            }
            else {
              do {
                iVar15 = 0;
                fVar27 = param_1[10];
                if (0 < (int)fVar27) {
                  lVar18 = 0;
                  do {
                    cVar7 = FUN_1401a6f50(param_1);
                    if (cVar7 != '\0') {
                      iVar2 = *(int *)(*(longlong *)(param_1 + 0xc) + 0x1c + lVar18);
                      *(int *)(*(longlong *)(param_1 + 0xc) + 0x1c + lVar18) = iVar2 + 1;
                      if ((iVar2 < 0) || ((int)param_1[0xe] <= iVar2)) {
                        FUN_14029dca0(
                                     "seBuildingOctree::Build(): Bad index: %i\tBrush[%i]\tLeaf[%i]\n"
                                     );
                      }
                      else {
                        *(int *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar2 * 4) = iVar19;
                      }
                    }
                    iVar15 = iVar15 + 1;
                    lVar18 = lVar18 + 0x28;
                    fVar27 = param_1[10];
                  } while (iVar15 < (int)fVar27);
                }
                iVar19 = iVar19 + 1;
              } while (iVar19 < *(int *)(param_2 + 0x40));
            }
            if (0 < (int)param_4) {
              uVar14 = (ulonglong)param_4;
              do {
                iVar19 = 0;
                if (0 < (int)fVar27) {
                  lVar18 = 0;
                  do {
                    cVar7 = FUN_1401a6ea0(param_1);
                    if (cVar7 != '\0') {
                      piVar1 = (int *)(*(longlong *)(param_1 + 0xc) + 0x24 + lVar18);
                      *piVar1 = *piVar1 + 1;
                    }
                    iVar19 = iVar19 + 1;
                    lVar18 = lVar18 + 0x28;
                    fVar27 = param_1[10];
                  } while (iVar19 < (int)fVar27);
                }
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            param_1[0x12] = 0.0;
            iVar19 = 0;
            if (0 < (int)fVar27) {
              lVar18 = 0;
              do {
                lVar16 = *(longlong *)(param_1 + 0xc);
                if (*(int *)(lVar18 + 0x24 + lVar16) < 1) {
                  *(undefined4 *)(lVar18 + 0x20 + lVar16) = 0xffffffff;
                  *(undefined4 *)(lVar18 + 0x24 + *(longlong *)(param_1 + 0xc)) = 0xffffffff;
                }
                else {
                  *(float *)(lVar18 + 0x20 + lVar16) = param_1[0x12];
                  lVar16 = *(longlong *)(param_1 + 0xc);
                  param_1[0x12] = (float)((int)param_1[0x12] + *(int *)(lVar18 + 0x24 + lVar16));
                  *(undefined4 *)(lVar18 + 0x24 + lVar16) = *(undefined4 *)(lVar18 + 0x20 + lVar16);
                }
                iVar19 = iVar19 + 1;
                lVar18 = lVar18 + 0x28;
              } while (iVar19 < (int)param_1[10]);
            }
            fVar27 = param_1[0x12];
            if ((int)fVar27 < 1) {
              FUN_14029dca0("seBuildingOctree::Build(): Invalid EntityListSize (%i)\n",fVar27);
              uVar9 = 0;
            }
            else {
              auVar6._8_8_ = 0;
              auVar6._0_8_ = (longlong)(int)fVar27;
              uVar9 = SUB168(ZEXT816(4) * auVar6,0);
              if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
                uVar9 = 0xffffffffffffffff;
              }
              lVar18 = FUN_1400ca748(uVar9,&PTR_14062d8a0);
              *(longlong *)(param_1 + 0x14) = lVar18;
              if (lVar18 == 0) {
                FUN_14029dca0(
                             "seBuildingOctree::Build(): Can\'t allocate memory for EntityList[] array.\n"
                             );
                uVar9 = 0;
              }
              else {
                iVar19 = 0;
                if (0 < (int)param_4) {
                  do {
                    iVar15 = 0;
                    if (0 < (int)param_1[10]) {
                      lVar18 = 0;
                      do {
                        cVar7 = FUN_1401a6ea0(param_1,param_3,iVar15);
                        if (cVar7 != '\0') {
                          iVar2 = *(int *)(*(longlong *)(param_1 + 0xc) + 0x24 + lVar18);
                          *(int *)(*(longlong *)(param_1 + 0xc) + 0x24 + lVar18) = iVar2 + 1;
                          if ((iVar2 < 0) || ((int)param_1[0x12] <= iVar2)) {
                            FUN_14029dca0("seBuildingOctree::Build(): Bad index: %i\tEntiy[%i]\tLeaf[%i]\n"
                                          ,(longlong)iVar2,iVar19,iVar15);
                          }
                          else {
                            *(int *)(*(longlong *)(param_1 + 0x14) + (longlong)iVar2 * 4) = iVar19;
                          }
                        }
                        iVar15 = iVar15 + 1;
                        lVar18 = lVar18 + 0x28;
                      } while (iVar15 < (int)param_1[10]);
                    }
                    iVar19 = iVar19 + 1;
                    param_3 = param_3 + 0x50;
                  } while (iVar19 < (int)param_4);
                }
                uVar9 = 1;
              }
            }
          }
        }
      }
    }
  }
  return uVar9;
}



/* 1401a81c0  FUN_1401a81c0  size=101 */

/* [analysis] engine; 101 bytes, 31 instrs, 4 branches; api: FUN_14014aa00; callers: 3, callees: 0
    */

void FUN_1401a81c0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x20) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x40) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



/* 1401a8280  FUN_1401a8280  size=1676 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1676 bytes, 320 instrs, 11 branches; callers: 2, callees: 7 */

void FUN_1401a8280(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_198 [32];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  uint local_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  uint uStack_124;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_198;
  local_138 = 0x3f800000;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  local_118 = 0;
  uStack_110 = 0x3f800000;
  uStack_128 = 0;
  uStack_124 = 0x3f800000;
  uStack_120 = 0;
  local_108 = *(undefined8 *)(param_1 + 10);
  uStack_100 = CONCAT44(0x3f800000,param_1[0xc]);
  FUN_140028e30(&local_178,&local_138,&DAT_1419d5340);
  switch(*param_1) {
  case 1:
    local_138 = 0x41000000;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    local_118 = 0;
    uStack_110 = 0x41000000;
    uStack_128 = 0;
    uStack_124 = 0x41000000;
    uStack_120 = 0;
    local_108 = 0;
    uStack_100 = 0x3f80000000000000;
    puVar2 = (undefined8 *)FUN_140028e30(&local_f8,&local_138,&local_178);
    local_178 = *puVar2;
    uStack_170 = puVar2[1];
    local_168 = puVar2[2];
    uStack_160 = puVar2[3];
    local_158 = puVar2[4];
    uStack_150 = puVar2[5];
    local_148 = puVar2[6];
    uStack_140 = puVar2[7];
    FUN_1403177b0(&local_178,&DAT_1407fb840);
    if (DAT_1407f5a8a != '\0') {
      local_138 = param_1[0xe];
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = (ulonglong)local_138;
      local_108 = 0;
      uStack_100 = 0x3f80000000000000;
      uStack_124 = local_138;
      puVar2 = (undefined8 *)FUN_140028e30(&local_f8,&local_138,&local_178);
      local_178 = *puVar2;
      uStack_170 = puVar2[1];
      local_168 = puVar2[2];
      uStack_160 = puVar2[3];
      local_158 = puVar2[4];
      uStack_150 = puVar2[5];
      local_148 = puVar2[6];
      uStack_140 = puVar2[7];
      FUN_140317950(&local_178,&DAT_1407fb840);
    }
    break;
  case 2:
    uVar4 = FUN_1405ea8a0();
    uStack_128 = FUN_1405ee1b0();
    uStack_134 = uStack_128 ^ 0x80000000;
    local_118 = 0;
    uStack_110 = 0x3f800000;
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41c00000;
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_120 = 0;
    local_108 = 0;
    uStack_100 = 0x3f80000000000000;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    local_138 = uVar4;
    uStack_124 = uVar4;
    uVar1 = FUN_140028e30(local_78,&local_f8,&local_138);
    puVar2 = (undefined8 *)FUN_140028e30(local_b8,uVar1,&local_178);
    puVar3 = (undefined4 *)&DAT_1407fb830;
    goto LAB_1401a88b2;
  case 3:
    uVar4 = FUN_1405ea8a0();
    uStack_128 = FUN_1405ee1b0();
    uStack_134 = uStack_128 ^ 0x80000000;
    local_118 = 0;
    uStack_110 = 0x3f800000;
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41c00000;
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_120 = 0;
    local_108 = 0;
    uStack_100 = 0x3f80000000000000;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    local_138 = uVar4;
    uStack_124 = uVar4;
    uVar1 = FUN_140028e30(local_b8,&local_f8,&local_138);
    puVar2 = (undefined8 *)FUN_140028e30(local_78,uVar1,&local_178);
    puVar3 = &DAT_1407fb7c0;
    goto LAB_1401a88b2;
  case 4:
    uVar4 = FUN_1405ea8a0();
    uStack_128 = FUN_1405ee1b0();
    uStack_134 = uStack_128 ^ 0x80000000;
    local_118 = 0;
    uStack_110 = 0x3f800000;
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41c00000;
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_120 = 0;
    local_108 = 0;
    uStack_100 = 0x3f80000000000000;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    local_138 = uVar4;
    uStack_124 = uVar4;
    uVar1 = FUN_140028e30(local_b8,&local_f8,&local_138);
    puVar2 = (undefined8 *)FUN_140028e30(local_78,uVar1,&local_178);
    puVar3 = (undefined4 *)&DAT_1407fb7d0;
    goto LAB_1401a88b2;
  case 5:
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41800000;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    puVar2 = (undefined8 *)FUN_140028e30(local_b8,&local_f8,&local_178);
    local_178 = *puVar2;
    uStack_170 = puVar2[1];
    local_168 = puVar2[2];
    uStack_160 = puVar2[3];
    local_158 = puVar2[4];
    uStack_150 = puVar2[5];
    local_148 = puVar2[6];
    uStack_140 = puVar2[7];
    FUN_140317950(&local_178,&DAT_1407fb880);
    break;
  case 6:
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41800000;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    puVar2 = (undefined8 *)FUN_140028e30(local_b8,&local_f8,&local_178);
    local_178 = *puVar2;
    uStack_170 = puVar2[1];
    local_168 = puVar2[2];
    uStack_160 = puVar2[3];
    local_158 = puVar2[4];
    uStack_150 = puVar2[5];
    local_148 = puVar2[6];
    uStack_140 = puVar2[7];
    FUN_140317950(&local_178,&DAT_1407fb7e0);
    break;
  case 7:
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41800000;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    puVar2 = (undefined8 *)FUN_140028e30(local_b8,&local_f8,&local_178);
    local_178 = *puVar2;
    uStack_170 = puVar2[1];
    local_168 = puVar2[2];
    uStack_160 = puVar2[3];
    local_158 = puVar2[4];
    uStack_150 = puVar2[5];
    local_148 = puVar2[6];
    uStack_140 = puVar2[7];
    FUN_140317950(&local_178,&DAT_1407fb7f0);
    break;
  case 8:
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41800000;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    puVar2 = (undefined8 *)FUN_140028e30(local_b8,&local_f8,&local_178);
    local_178 = *puVar2;
    uStack_170 = puVar2[1];
    local_168 = puVar2[2];
    uStack_160 = puVar2[3];
    local_158 = puVar2[4];
    uStack_150 = puVar2[5];
    local_148 = puVar2[6];
    uStack_140 = puVar2[7];
    FUN_140317950(&local_178,&DAT_1407fb800);
    break;
  case 9:
    local_f8 = 0x41800000;
    uStack_f0 = 0;
    local_e8 = 0x4180000000000000;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0x41800000;
    local_c8 = 0;
    uStack_c0 = 0x3f80000000000000;
    puVar2 = (undefined8 *)FUN_140028e30(local_b8,&local_f8,&local_178);
    puVar3 = (undefined4 *)&DAT_1407fb810;
LAB_1401a88b2:
    local_178 = *puVar2;
    uStack_170 = puVar2[1];
    local_168 = puVar2[2];
    uStack_160 = puVar2[3];
    local_158 = puVar2[4];
    uStack_150 = puVar2[5];
    local_148 = puVar2[6];
    uStack_140 = puVar2[7];
    FUN_140317af0(&local_178,puVar3);
  }
  return;
}



/* 1401a8940  FUN_1401a8940  size=85 */

/* [analysis] engine; 85 bytes, 22 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2 */

void FUN_1401a8940(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x48);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x138,*p_Var1,FUN_1401a8d20);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x138 + 8);
  }
  FUN_14001b7b0(param_1 + 8);
  return;
}



/* 1401a89e0  FUN_1401a89e0  size=176 */

/* [analysis] engine; 176 bytes, 43 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_1401a89e0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
    FUN_1401a8aa0();
  }
  if (((*(byte *)(param_1 + 0x3c) & 2) != 0) && (iVar3 = 0, 0 < *(int *)(param_1 + 0x84))) {
    do {
      lVar2 = FUN_1402e8cc0((longlong)iVar3 * 0x70 + *(longlong *)(param_1 + 0x18) + 0x38);
      if ((lVar2 == 0) || (iVar1 = *(int *)(lVar2 + 4), *(int *)(lVar2 + 4) == 0)) {
        iVar1 = DAT_140e62d34;
      }
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,iVar1);
      DAT_1407ecabc = DAT_1407ecabc + 1;
      FUN_140331490((longlong)iVar3 * 0x58 + *(longlong *)(param_1 + 0x88));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x84));
  }
  return;
}



/* 1401a8aa0  FUN_1401a8aa0  size=619 */

/* [analysis] engine; 619 bytes, 136 instrs, 8 branches; callers: 2, callees: 3 */

undefined8 FUN_1401a8aa0(longlong param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  
  iVar10 = 0;
  local_88 = 0;
  local_98 = 0;
  local_90 = 0.0;
  local_80 = 0.0;
  if (0 < *(int *)(param_1 + 0x10)) {
    lVar11 = 0;
    lVar7 = 0;
    do {
      lVar3 = *(longlong *)(param_1 + 0x18);
      lVar9 = *(longlong *)(param_1 + 0x20) + lVar11;
      if (2 < *(int *)(lVar7 + lVar3)) {
        lVar5 = FUN_1402e8cc0(lVar3 + 0x38 + lVar7);
        if (lVar5 == 0) {
          return 0;
        }
        FUN_1401a8e30(lVar9,&local_98);
        iVar8 = 0;
        fVar1 = *(float *)(lVar9 + 0x58);
        fVar2 = *(float *)(lVar9 + 0x5c);
        fVar13 = (float)*(uint *)(lVar5 + 0xc);
        fVar12 = (float)*(uint *)(lVar5 + 0x10);
        local_98._0_4_ = (float)local_98 / fVar13;
        local_98._4_4_ = local_98._4_4_ / fVar13;
        local_90 = local_90 / fVar13;
        local_88._0_4_ = (float)local_88 / fVar12;
        local_88._4_4_ = local_88._4_4_ / fVar12;
        local_80 = local_80 / fVar12;
        if (0 < *(int *)(lVar7 + lVar3)) {
          lVar9 = 0;
          do {
            iVar8 = iVar8 + 1;
            lVar6 = (longlong)*(int *)(lVar9 + *(longlong *)(lVar7 + 8 + lVar3));
            lVar5 = *(longlong *)(param_1 + 8);
            *(float *)(lVar9 + *(longlong *)(lVar7 + 0x20 + lVar3)) =
                 local_98._4_4_ * *(float *)(lVar5 + 4 + lVar6 * 0xc) +
                 (float)local_98 * *(float *)(lVar5 + lVar6 * 0xc) +
                 local_90 * *(float *)(lVar5 + 8 + lVar6 * 0xc) + fVar1 / fVar13;
            *(float *)(lVar9 + *(longlong *)(lVar7 + 0x28 + lVar3)) =
                 local_88._4_4_ * *(float *)(lVar5 + 4 + lVar6 * 0xc) +
                 (float)local_88 * *(float *)(lVar5 + lVar6 * 0xc) +
                 local_80 * *(float *)(lVar5 + 8 + lVar6 * 0xc) + fVar2 / fVar12;
            lVar9 = lVar9 + 4;
          } while (iVar8 < *(int *)(lVar7 + lVar3));
        }
      }
      iVar10 = iVar10 + 1;
      lVar7 = lVar7 + 0x70;
      lVar11 = lVar11 + 0x78;
    } while (iVar10 < *(int *)(param_1 + 0x10));
  }
  *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | 1;
  cVar4 = FUN_1402af340(param_1 + 0x40,param_1);
  if (cVar4 != '\0') {
    *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | 2;
  }
  return 1;
}



/* 1401a8d20  FUN_1401a8d20  size=186 */

/* [analysis] engine; 186 bytes, 51 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_1401a8d20(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  pvVar2 = *(void **)(param_1 + 0x18);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,FUN_1401a9460);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
  }
  pvVar2 = *(void **)(param_1 + 0x20);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x78,*p_Var1,(_func_void_void_ptr *)&LAB_140028e20);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x78 + 8);
  }
  FUN_1402af240(param_1 + 0x40);
  if (*(longlong *)(param_1 + 0x100) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(param_1 + 0x60);
  FUN_14001b7b0(param_1 + 0x40);
  return;
}



/* 1401a8de0  FUN_1401a8de0  size=71 */

/* [analysis] engine; 71 bytes, 21 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401a8de0(undefined8 *param_1)

{
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  FUN_140029280(param_1 + 8);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0;
  *(undefined2 *)((longlong)param_1 + 0x3c) = 0;
  return param_1;
}



/* 1401a8e30  FUN_1401a8e30  size=944 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 944 bytes, 223 instrs, 20 branches; callers: 1, callees: 2 */

void FUN_1401a8e30(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_88;
  
  if (*(float *)(param_1 + 100) == 0.0) {
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x68) == 0.0) {
    *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  }
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x2c);
  fVar9 = fVar2 * _DAT_1407fbba4 + fVar1 * _DAT_1407fbba0 + fVar13 * _DAT_1407fbba8;
  fVar12 = 0.0;
  if (0.0 < fVar9) {
    fVar12 = fVar9;
  }
  fVar10 = fVar2 * _DAT_1407fbbc8 + fVar1 * _DAT_1407fbbc4 + fVar13 * _DAT_1407fbbcc;
  fVar9 = fVar12;
  if (fVar12 < fVar10) {
    fVar9 = fVar10;
  }
  uVar5 = (uint)(fVar12 < fVar10);
  fVar12 = fVar2 * _DAT_1407fbbec + fVar1 * _DAT_1407fbbe8 + fVar13 * _DAT_1407fbbf0;
  if (fVar9 < fVar12) {
    uVar5 = 2;
    fVar9 = fVar12;
  }
  fVar12 = fVar2 * _DAT_1407fbc10 + fVar1 * _DAT_1407fbc0c + fVar13 * _DAT_1407fbc14;
  if (fVar9 < fVar12) {
    uVar5 = 3;
    fVar9 = fVar12;
  }
  fVar12 = fVar2 * _DAT_1407fbc34 + fVar1 * _DAT_1407fbc30 + fVar13 * _DAT_1407fbc38;
  if (fVar9 < fVar12) {
    uVar5 = 4;
    fVar9 = fVar12;
  }
  fVar12 = (*(float *)(param_1 + 0x60) * 3.1415927) / 180.0;
  if (fVar9 < fVar2 * _DAT_1407fbc58 + fVar1 * _DAT_1407fbc54 + fVar13 * _DAT_1407fbc5c) {
    uVar5 = 5;
  }
  uVar5 = uVar5 * 3;
  fVar1 = *(float *)((ulonglong)uVar5 * 0xc + 0x1407fbbb4);
  uVar3 = *(undefined8 *)((ulonglong)uVar5 * 0xc + 0x1407fbbac);
  fVar14 = (float)((ulonglong)uVar3 >> 0x20);
  uVar4 = *(undefined8 *)((ulonglong)uVar5 * 0xc + 0x1407fbbb8);
  fVar10 = (float)((ulonglong)uVar4 >> 0x20);
  fVar2 = *(float *)((ulonglong)uVar5 * 0xc + 0x1407fbbc0);
  fVar9 = (float)FUN_1405ee1b0(fVar12);
  fVar12 = (float)FUN_1405ea8a0(fVar12);
  local_88 = (float)uVar4;
  fVar13 = local_88;
  local_88 = (float)uVar3;
  lVar6 = 8;
  if (local_88 == 0.0) {
    if (fVar14 == 0.0) {
      lVar7 = 8;
      fVar8 = fVar1;
      fVar11 = fVar2;
    }
    else {
      lVar7 = 4;
      fVar8 = fVar14;
      fVar11 = fVar10;
    }
  }
  else {
    lVar7 = 0;
    fVar8 = local_88;
    fVar11 = fVar13;
  }
  if (fVar13 == 0.0) {
    local_88 = fVar1;
    fVar13 = fVar2;
    if (fVar10 != 0.0) {
      lVar6 = 4;
      local_88 = fVar14;
      fVar13 = fVar10;
    }
  }
  else {
    lVar6 = 0;
  }
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  *param_2 = 0.0;
  *(float *)(lVar7 + (longlong)param_2) = fVar8 * fVar12 - local_88 * fVar9;
  *(float *)(lVar6 + (longlong)param_2) = fVar8 * fVar9 + local_88 * fVar12;
  fVar1 = *(float *)(param_1 + 100);
  *param_2 = *param_2 / fVar1;
  param_2[1] = param_2[1] / fVar1;
  param_2[2] = param_2[2] / fVar1;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  *param_3 = 0.0;
  *(float *)(lVar7 + (longlong)param_3) = fVar11 * fVar12 - fVar13 * fVar9;
  *(float *)(lVar6 + (longlong)param_3) = fVar11 * fVar9 + fVar13 * fVar12;
  fVar1 = *(float *)(param_1 + 0x68);
  *param_3 = *param_3 / fVar1;
  param_3[1] = param_3[1] / fVar1;
  param_3[2] = param_3[2] / fVar1;
  return;
}



/* 1401a91f0  FUN_1401a91f0  size=433 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 433 bytes, 97 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_1401a91f0(undefined8 param_1,float *param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar5 = fVar2 * _DAT_1407fbba0 + fVar1 * _DAT_1407fbba4 + fVar3 * _DAT_1407fbba8;
  fVar7 = 0.0;
  if (0.0 < fVar5) {
    fVar7 = fVar5;
  }
  fVar6 = fVar1 * _DAT_1407fbbc8 + fVar2 * _DAT_1407fbbc4 + fVar3 * _DAT_1407fbbcc;
  fVar5 = fVar7;
  if (fVar7 < fVar6) {
    fVar5 = fVar6;
  }
  uVar4 = (uint)(fVar7 < fVar6);
  fVar7 = fVar1 * _DAT_1407fbbec + fVar2 * _DAT_1407fbbe8 + fVar3 * _DAT_1407fbbf0;
  if (fVar5 < fVar7) {
    uVar4 = 2;
    fVar5 = fVar7;
  }
  fVar7 = fVar1 * _DAT_1407fbc10 + fVar2 * _DAT_1407fbc0c + fVar3 * _DAT_1407fbc14;
  if (fVar5 < fVar7) {
    uVar4 = 3;
    fVar5 = fVar7;
  }
  fVar7 = fVar1 * _DAT_1407fbc34 + fVar2 * _DAT_1407fbc30 + fVar3 * _DAT_1407fbc38;
  if (fVar5 < fVar7) {
    uVar4 = 4;
    fVar5 = fVar7;
  }
  if (fVar5 < fVar1 * _DAT_1407fbc58 + fVar2 * _DAT_1407fbc54 + fVar3 * _DAT_1407fbc5c) {
    uVar4 = 5;
  }
  uVar4 = uVar4 * 3;
  *param_4 = *(undefined8 *)((ulonglong)uVar4 * 0xc + 0x1407fbbac);
  *(undefined4 *)(param_4 + 1) = *(undefined4 *)((ulonglong)uVar4 * 0xc + 0x1407fbbb4);
  *param_5 = *(undefined8 *)((ulonglong)uVar4 * 0xc + 0x1407fbbb8);
  *(undefined4 *)(param_5 + 1) = *(undefined4 *)((ulonglong)uVar4 * 0xc + 0x1407fbbc0);
  return;
}



/* 1401a9410  FUN_1401a9410  size=67 */

/* [analysis] engine; 67 bytes, 17 instrs, 2 branches; callers: 0, callees: 2 */

undefined1 FUN_1401a9410(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_1402e8cc0(param_1 + 0x38);
  if ((lVar2 == 0) || (iVar1 = *(int *)(lVar2 + 4), *(int *)(lVar2 + 4) == 0)) {
    iVar1 = DAT_140e62d34;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,iVar1);
  DAT_1407ecabc = DAT_1407ecabc + 1;
  return 1;
}



/* 1401a9460  FUN_1401a9460  size=65 */

/* [analysis] engine; 65 bytes, 19 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1401a9460(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14001b7b0(param_1 + 0x48);
  return;
}



/* 1401a9510  FUN_1401a9510  size=336 */

/* [analysis] engine; 336 bytes, 101 instrs, 14 branches; callers: 2, callees: 0 */

void FUN_1401a9510(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  
  uVar15 = (ulonglong)param_2;
  uVar16 = uVar15;
  do {
    lVar11 = (longlong)param_3;
    uVar14 = uVar16 & 0xffffffff;
    iVar10 = param_3 + (int)uVar16;
    if (iVar10 < 0) {
      iVar10 = iVar10 + 1;
    }
    lVar1 = (longlong)*(int *)(*(longlong *)(param_1 + 8) + (longlong)(iVar10 >> 1) * 4) * 0x18;
    iVar10 = param_3;
    do {
      lVar6 = *(longlong *)(param_1 + 0x10);
      lVar7 = *(longlong *)(param_1 + 8);
      iVar2 = *(int *)(lVar6 + 0x14 + lVar1);
      while( true ) {
        uVar13 = (uint)uVar14;
        iVar3 = *(int *)(lVar7 + uVar15 * 4);
        lVar12 = (longlong)iVar3;
        iVar4 = *(int *)(lVar6 + 0x14 + lVar12 * 0x18);
        bVar18 = SBORROW4(iVar4,iVar2);
        bVar17 = iVar4 - iVar2 < 0;
        if (iVar4 == iVar2) {
          lVar8 = *(longlong *)(lVar6 + lVar1);
          lVar9 = *(longlong *)(lVar6 + lVar12 * 0x18);
          bVar18 = SBORROW8(lVar9,lVar8);
          bVar17 = lVar9 - lVar8 < 0;
          if (lVar9 == lVar8) {
            lVar8 = *(longlong *)(lVar6 + 8 + lVar1);
            lVar12 = *(longlong *)(lVar6 + 8 + lVar12 * 0x18);
            bVar18 = SBORROW8(lVar12,lVar8);
            bVar17 = lVar12 - lVar8 < 0;
          }
        }
        if (bVar18 == bVar17) break;
        uVar14 = (ulonglong)(uVar13 + 1);
        uVar15 = uVar15 + 1;
      }
      while( true ) {
        iVar4 = *(int *)(lVar7 + lVar11 * 4);
        lVar12 = (longlong)iVar4;
        iVar5 = *(int *)(lVar6 + 0x14 + lVar12 * 0x18);
        bVar19 = SBORROW4(iVar5,iVar2);
        bVar18 = iVar5 - iVar2 < 0;
        bVar17 = false;
        if (iVar5 == iVar2) {
          lVar8 = *(longlong *)(lVar6 + lVar1);
          lVar9 = *(longlong *)(lVar6 + lVar12 * 0x18);
          bVar19 = SBORROW8(lVar9,lVar8);
          bVar18 = lVar9 - lVar8 < 0;
          bVar17 = false;
          if (lVar9 == lVar8) {
            lVar8 = *(longlong *)(lVar6 + 8 + lVar1);
            lVar12 = *(longlong *)(lVar6 + 8 + lVar12 * 0x18);
            bVar19 = SBORROW8(lVar12,lVar8);
            bVar18 = lVar12 - lVar8 < 0;
            bVar17 = lVar12 == lVar8;
          }
        }
        if (bVar17 || bVar19 != bVar18) break;
        iVar10 = iVar10 + -1;
        lVar11 = lVar11 + -1;
      }
      if (lVar11 < (longlong)uVar15) break;
      *(int *)(lVar7 + uVar15 * 4) = iVar4;
      uVar13 = uVar13 + 1;
      uVar14 = (ulonglong)uVar13;
      uVar15 = uVar15 + 1;
      iVar10 = iVar10 + -1;
      *(int *)(*(longlong *)(param_1 + 8) + lVar11 * 4) = iVar3;
      lVar11 = lVar11 + -1;
    } while ((longlong)uVar15 <= lVar11);
    if ((int)uVar16 < iVar10) {
      FUN_1401a9510(param_1,uVar16 & 0xffffffff,iVar10);
    }
    if (param_3 <= (int)uVar13) {
      return;
    }
    uVar16 = (ulonglong)uVar13;
  } while( true );
}



/* 1401a96f0  FUN_1401a96f0  size=124 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 124 bytes, 31 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1401a96f0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  uint param_5)

{
  undefined8 *puVar1;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  ulonglong local_20;
  undefined4 local_18;
  undefined4 local_14;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_48;
  local_20 = (ulonglong)param_5;
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  if (puVar1 == *(undefined8 **)(param_1 + 0x20)) {
    local_28 = param_4;
    local_18 = param_3;
    local_14 = param_2;
    FUN_140024b30(param_1 + 0x10,puVar1,&local_28);
    return;
  }
  *puVar1 = param_4;
  puVar1[1] = local_20;
  *(undefined4 *)(puVar1 + 2) = param_3;
  *(undefined4 *)((longlong)puVar1 + 0x14) = param_2;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 0x18;
  return;
}



/* 1401a9780  FUN_1401a9780  size=621 */

/* [analysis] engine; 621 bytes, 168 instrs, 26 branches; callers: 2, callees: 2 */

void FUN_1401a9780(longlong param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  char cVar12;
  uint local_res10;
  uint local_res20;
  int local_68;
  longlong local_50;
  
  uVar4 = (ulonglong)(int)param_2;
  uVar11 = uVar4;
  local_res10 = param_2;
LAB_1401a97b0:
  local_50 = (longlong)param_3;
  local_res20 = (uint)uVar4;
  iVar3 = local_res20 + param_3;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)(param_1 + 8) + (longlong)(iVar3 >> 1) * 4) * 0x30;
  local_68 = param_3;
LAB_1401a97f0:
  lVar8 = uVar11 * 4;
  do {
    plVar10 = (longlong *)(lVar5 + *(longlong *)(param_1 + 0x10));
    plVar9 = (longlong *)
             ((longlong)*(int *)(*(longlong *)(param_1 + 8) + lVar8) * 0x30 +
             *(longlong *)(param_1 + 0x10));
    plVar7 = plVar10 + 2;
    if (7 < (ulonglong)plVar10[5]) {
      plVar7 = (longlong *)plVar10[2];
    }
    plVar6 = plVar9 + 2;
    if (7 < (ulonglong)plVar9[5]) {
      plVar6 = (longlong *)plVar9[2];
    }
    if (plVar9[4] == plVar10[4]) {
      if (plVar9[4] != 0) {
        iVar3 = FUN_14001eda0(plVar6,plVar7);
        if (iVar3 != 0) goto LAB_1401a987a;
      }
      if (*plVar9 == *plVar10) {
        cVar12 = *(uint *)(plVar9 + 1) < *(uint *)(plVar10 + 1);
      }
      else {
        cVar12 = *plVar9 < *plVar10;
      }
    }
    else {
LAB_1401a987a:
      cVar12 = FUN_140024d60(plVar9 + 2,plVar10 + 2);
    }
    if (cVar12 == '\0') break;
    local_res20 = local_res20 + 1;
    uVar11 = uVar11 + 1;
    lVar8 = lVar8 + 4;
  } while( true );
  lVar8 = local_50 * 4;
  do {
    plVar9 = (longlong *)(lVar5 + *(longlong *)(param_1 + 0x10));
    plVar7 = plVar9 + 2;
    plVar10 = (longlong *)
              ((longlong)*(int *)(*(longlong *)(param_1 + 8) + lVar8) * 0x30 +
              *(longlong *)(param_1 + 0x10));
    if (7 < (ulonglong)plVar9[5]) {
      plVar7 = (longlong *)plVar9[2];
    }
    plVar6 = plVar10 + 2;
    if (7 < (ulonglong)plVar10[5]) {
      plVar6 = (longlong *)plVar10[2];
    }
    if (plVar10[4] == plVar9[4]) {
      if (plVar10[4] != 0) {
        iVar3 = FUN_14001eda0(plVar6,plVar7);
        if (iVar3 != 0) goto LAB_1401a992f;
      }
      if (*plVar10 == *plVar9) {
        cVar12 = *(uint *)(plVar9 + 1) < *(uint *)(plVar10 + 1);
      }
      else {
        cVar12 = *plVar9 < *plVar10;
      }
    }
    else {
LAB_1401a992f:
      cVar12 = FUN_140024d60(plVar9 + 2,plVar10 + 2);
    }
    if (cVar12 == '\0') break;
    local_68 = local_68 + -1;
    local_50 = local_50 + -1;
    lVar8 = lVar8 + -4;
  } while( true );
  if (local_50 < (longlong)uVar11) goto LAB_1401a99a7;
  lVar2 = *(longlong *)(param_1 + 8);
  local_res20 = local_res20 + 1;
  uVar1 = *(undefined4 *)(lVar2 + uVar11 * 4);
  lVar8 = uVar11 * 4;
  local_68 = local_68 + -1;
  uVar11 = uVar11 + 1;
  *(undefined4 *)(lVar2 + lVar8) = *(undefined4 *)(lVar2 + local_50 * 4);
  *(undefined4 *)(*(longlong *)(param_1 + 8) + local_50 * 4) = uVar1;
  local_50 = local_50 + -1;
  if (local_50 < (longlong)uVar11) goto LAB_1401a99a7;
  goto LAB_1401a97f0;
LAB_1401a99a7:
  if ((int)local_res10 < local_68) {
    FUN_1401a9780(param_1,local_res10,local_68);
  }
  if (param_3 <= (int)local_res20) {
    return;
  }
  uVar4 = (ulonglong)local_res20;
  local_res10 = local_res20;
  goto LAB_1401a97b0;
}



/* 1401a9a00  FUN_1401a9a00  size=165 */

/* [analysis] engine; 165 bytes, 47 instrs, 8 branches; callers: 0, callees: 2 */

ulonglong FUN_1401a9a00(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  plVar6 = (longlong *)((longlong)param_2 * 0x30 + *(longlong *)(param_1 + 0x10));
  plVar7 = (longlong *)((longlong)param_3 * 0x30 + *(longlong *)(param_1 + 0x10));
  plVar5 = plVar7 + 2;
  if (7 < (ulonglong)plVar7[5]) {
    plVar5 = (longlong *)plVar7[2];
  }
  plVar4 = plVar6 + 2;
  if (7 < (ulonglong)plVar6[5]) {
    plVar4 = (longlong *)plVar6[2];
  }
  if (plVar6[4] == plVar7[4]) {
    if (plVar6[4] != 0) {
      iVar2 = FUN_14001eda0(plVar4,plVar5);
      if (iVar2 != 0) goto LAB_1401a9a82;
    }
    lVar1 = *plVar7;
    if (*plVar6 == lVar1) {
      uVar3 = (ulonglong)
              CONCAT31((int3)(*(uint *)(plVar7 + 1) >> 8),
                       *(uint *)(plVar7 + 1) < *(uint *)(plVar6 + 1));
    }
    else {
      uVar3 = CONCAT71((int7)((ulonglong)lVar1 >> 8),lVar1 < *plVar6);
    }
  }
  else {
LAB_1401a9a82:
    uVar3 = FUN_140024d60(plVar7 + 2,plVar6 + 2);
  }
  return uVar3;
}



/* 1401a9ab0  FUN_1401a9ab0  size=165 */

/* [analysis] engine; 165 bytes, 47 instrs, 8 branches; callers: 0, callees: 2 */

ulonglong FUN_1401a9ab0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  plVar6 = (longlong *)((longlong)param_2 * 0x30 + *(longlong *)(param_1 + 0x10));
  plVar7 = (longlong *)((longlong)param_3 * 0x30 + *(longlong *)(param_1 + 0x10));
  plVar5 = plVar7 + 2;
  if (7 < (ulonglong)plVar7[5]) {
    plVar5 = (longlong *)plVar7[2];
  }
  plVar4 = plVar6 + 2;
  if (7 < (ulonglong)plVar6[5]) {
    plVar4 = (longlong *)plVar6[2];
  }
  if (plVar6[4] == plVar7[4]) {
    if (plVar6[4] != 0) {
      iVar2 = FUN_14001eda0(plVar4,plVar5);
      if (iVar2 != 0) goto LAB_1401a9b32;
    }
    lVar1 = *plVar7;
    if (*plVar6 == lVar1) {
      uVar3 = (ulonglong)
              CONCAT31((int3)(*(uint *)(plVar7 + 1) >> 8),
                       *(uint *)(plVar6 + 1) < *(uint *)(plVar7 + 1));
    }
    else {
      uVar3 = CONCAT71((int7)((ulonglong)lVar1 >> 8),*plVar6 < lVar1);
    }
  }
  else {
LAB_1401a9b32:
    uVar3 = FUN_140024d60(plVar6 + 2,plVar7 + 2);
  }
  return uVar3;
}



/* 1401a9b60  FUN_1401a9b60  size=43 */

/* [analysis] engine; 43 bytes, 12 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1401a9b60(undefined4 *param_1)

{
  if (*(longlong *)(param_1 + 2) != 0) {
    thunk_FUN_14014aa00();
  }
  *param_1 = 0;
  FUN_1400293d0(param_1 + 4);
  return;
}



/* 1401a9ba0  FUN_1401a9ba0  size=43 */

/* [analysis] engine; 43 bytes, 12 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1401a9ba0(undefined4 *param_1)

{
  if (*(longlong *)(param_1 + 2) != 0) {
    thunk_FUN_14014aa00();
  }
  *param_1 = 0;
  FUN_140024aa0(param_1 + 4);
  return;
}



/* 1401a9c20  FUN_1401a9c20  size=158 */

/* [analysis] engine; 158 bytes, 45 instrs, 3 branches; callers: 5, callees: 2 */

void FUN_1401a9c20(int *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = (int)((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4)) / 0x30);
  *param_1 = iVar5;
  if (iVar5 < 1) {
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)iVar5;
  uVar3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  uVar3 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  iVar5 = *param_1;
  *(undefined8 *)(param_1 + 2) = uVar3;
  iVar2 = 0;
  if (0 < iVar5) {
    lVar4 = 0;
    do {
      *(int *)(lVar4 + *(longlong *)(param_1 + 2)) = iVar2;
      iVar2 = iVar2 + 1;
      iVar5 = *param_1;
      lVar4 = lVar4 + 4;
    } while (iVar2 < iVar5);
  }
  FUN_1401a9780(param_1,0,iVar5 + -1);
  return;
}



/* 1401a9cd0  FUN_1401a9cd0  size=158 */

/* [analysis] engine; 158 bytes, 45 instrs, 3 branches; callers: 5, callees: 2 */

void FUN_1401a9cd0(int *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = (int)((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4)) / 0x18);
  *param_1 = iVar5;
  if (iVar5 < 1) {
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (longlong)iVar5;
  uVar3 = SUB168(ZEXT816(4) * auVar1,0);
  if (SUB168(ZEXT816(4) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  uVar3 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  iVar5 = *param_1;
  *(undefined8 *)(param_1 + 2) = uVar3;
  iVar2 = 0;
  if (0 < iVar5) {
    lVar4 = 0;
    do {
      *(int *)(lVar4 + *(longlong *)(param_1 + 2)) = iVar2;
      iVar2 = iVar2 + 1;
      iVar5 = *param_1;
      lVar4 = lVar4 + 4;
    } while (iVar2 < iVar5);
  }
  FUN_1401a9510(param_1,0,iVar5 + -1);
  return;
}



/* 1401a9d80  FUN_1401a9d80  size=755 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 755 bytes, 205 instrs, 22 branches; api: FUN_14014aa00; callers: 6, callees:
   10 */

void FUN_1401a9d80(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  undefined8 *****pppppuVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *****pppppuVar8;
  undefined1 auStackY_f8 [32];
  undefined8 *****local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  undefined8 *****local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  FUN_14001a040(local_78);
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 7;
  local_98 = (undefined8 *****)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 7;
  local_b8 = (undefined8 *****)0x0;
  cVar4 = FUN_1404350c0(local_78,&local_98);
  uVar2 = uStack_a0;
  uVar3 = local_88;
  do {
    uStack_a0 = uVar2;
    local_88 = uVar3;
    if (cVar4 == '\0') {
      if (7 < uVar2) {
        if ((0xfff < uVar2 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_80) {
        if ((0xfff < local_80 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_60) {
        if ((0xfff < local_60 * 2 + 2) &&
           (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
    pppppuVar8 = &local_98;
    if (7 < local_80) {
      pppppuVar8 = local_98;
    }
    if (uVar2 < uVar3) {
      if (0x7ffffffffffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar7 = uVar3 | 7;
      if (uVar7 < 0x7fffffffffffffff) {
        if (0x7ffffffffffffffe - (uVar2 >> 1) < uVar2) {
          uVar7 = 0x7ffffffffffffffe;
          uVar6 = 0x7fffffffffffffff;
        }
        else {
          uVar6 = uVar2 + (uVar2 >> 1);
          if (uVar7 < uVar6) {
            uVar7 = uVar6;
          }
          uVar6 = uVar7 + 1;
          if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
      }
      else {
        uVar7 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      pppppuVar5 = (undefined8 *****)FUN_14001ae20(uVar6 * 2);
      local_a8 = uVar3;
      uStack_a0 = uVar7;
      FUN_1405f3b80(pppppuVar5,pppppuVar8);
      *(undefined2 *)(uVar3 * 2 + (longlong)pppppuVar5) = 0;
      if (7 < uVar2) {
        FUN_14001b830(&local_b8,local_b8);
      }
      local_b8 = pppppuVar5;
    }
    else {
      pppppuVar5 = &local_b8;
      if (7 < uVar2) {
        pppppuVar5 = local_b8;
      }
      local_a8 = uVar3;
      FUN_1405f3b80(pppppuVar5,pppppuVar8);
      *(undefined2 *)(uVar3 * 2 + (longlong)pppppuVar5) = 0;
    }
    puVar1 = *(undefined8 **)(param_1 + 0x18);
    if (puVar1 == *(undefined8 **)(param_1 + 0x20)) {
      FUN_1400294a0(param_1 + 0x10);
    }
    else {
      *puVar1 = param_4;
      *(undefined4 *)(puVar1 + 1) = param_5;
      *(undefined4 *)((longlong)puVar1 + 0xc) = param_3;
      FUN_14001a040(puVar1 + 2,&local_b8);
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 0x30;
    }
    cVar4 = FUN_1404350c0(local_78,&local_98);
    uVar2 = uStack_a0;
    uVar3 = local_88;
  } while( true );
}



/* 1401aa080  FUN_1401aa080  size=560 */

/* [analysis] engine; 560 bytes, 107 instrs, 5 branches; callers: 0, callees: 4 */

float FUN_1401aa080(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  
  fVar6 = 0.0;
  iVar3 = 0;
  uVar5 = *(undefined4 *)(param_2 + 0x11f8);
  do {
    if (1.0 <= fVar6) break;
    fVar6 = (float)FUN_1404d7840(param_2);
    uVar4 = *(undefined4 *)(param_2 + 0x1110);
    uVar1 = *(undefined4 *)(param_2 + 0x1838);
    uVar2 = *(undefined4 *)(param_2 + 0x1250);
    fVar6 = (*(float *)(param_2 + 0x11f8) / ((fVar6 / 6371.0) * (fVar6 / 6371.0))) * 9.80665;
    FUN_1401aa3a0(param_1,uVar2,uVar1,uVar4,fVar6,param_3,0);
    FUN_1401aa3a0(param_1,uVar2,uVar1,uVar4,fVar6,param_3,1);
    FUN_1401aa3a0(param_1,uVar2,uVar1,uVar4,fVar6,param_3,2);
    fVar6 = (float)FUN_1401ab040(param_1);
    if (fVar6 < 1.0) {
      *(float *)(param_2 + 0x11f8) = fVar6 * *(float *)(param_2 + 0x11f8);
      uVar4 = FUN_1404df8a0(param_2);
      *(undefined4 *)(param_2 + 0x1110) = uVar4;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  *(undefined4 *)(param_2 + 0x11f8) = uVar5;
  uVar5 = FUN_1404df8a0(param_2,uVar5);
  *(undefined4 *)(param_2 + 0x1110) = uVar5;
  *(undefined4 *)(param_2 + 0x3c) = 10;
  if (iVar3 == 10) {
    fVar6 = 1.0 - fVar6;
  }
  else {
    fVar6 = 0.0;
  }
  return fVar6;
}



/* 1401aa2c0  FUN_1401aa2c0  size=216 */

/* [analysis] engine; 216 bytes, 43 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1401aa2c0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1401aa3a0();
  FUN_1401aa3a0(param_1,param_2,param_3,param_4,param_5,param_6,1);
  FUN_1401aa3a0(param_1,param_2,param_3,param_4,param_5,param_6,2);
  FUN_1401ab040(param_1);
  return;
}



/* 1401aa3a0  FUN_1401aa3a0  size=340 */

/* [analysis] engine; 340 bytes, 68 instrs, 7 branches; text: "@Hydrogen"; callers: 9, callees: 2 */

void FUN_1401aa3a0(longlong param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,int param_7)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = (longlong)param_7;
  if ((0.0 < *(float *)(param_1 + lVar1 * 4)) &&
     (*(float *)(&DAT_140674d60 + lVar1 * 0x28) * 0.8 <= param_2)) {
    fVar3 = (param_3 * 24943.41) / *(float *)(&DAT_140674d64 + lVar1 * 0x28);
    if (fVar3 < 0.0) {
      fVar3 = (float)FUN_1405eeca0(fVar3);
    }
    else {
      fVar3 = SQRT(fVar3);
    }
    if ((param_5 * 3000.0 * param_4) / (fVar3 * fVar3) < 80.0) {
      fVar2 = (float)FUN_140154280();
      fVar3 = -param_6 /
              ((fVar2 * ((fVar3 * fVar3 * fVar3) / (param_5 * 2000.0 * param_5 * param_4))) /
              3.1557e+16);
      if (-20.0 <= fVar3) {
        fVar3 = (float)FUN_140154280(fVar3);
        *(float *)(param_1 + lVar1 * 4) = fVar3 * *(float *)(param_1 + lVar1 * 4);
      }
      else {
        *(undefined4 *)(param_1 + lVar1 * 4) = 0;
      }
    }
  }
  return;
}



/* 1401aa500  FUN_1401aa500  size=666 */

/* [analysis] engine; 666 bytes, 144 instrs, 33 branches; callers: 11, callees: 4 */

void FUN_1401aa500(undefined8 param_1,longlong param_2,char param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  
  if ((*(uint *)(param_2 + 0x11c0) >> 0x17 & 1) != 0) {
    return;
  }
  if (param_3 == '\0') {
    fVar4 = (float)FUN_140443fd0(0x41200000,0x3fc00000,0x40c00000,0x41a00000);
    fVar3 = (float)FUN_140443fd0(0x42700000,0x41200000,0x41f00000,0x42c80000);
    fVar5 = (float)FUN_140443fd0(0x468ca000,0x447a0000,0x466a6000,0x471c4000);
    fVar2 = (float)FUN_140443fd0(0x471c4000,0x453b8000,0x46ea6000,0x47435000);
  }
  else {
    fVar4 = 10.0;
    fVar3 = 60.0;
    fVar5 = 18000.0;
    fVar2 = 40000.0;
  }
  if (param_4 == 3) {
LAB_1401aa69b:
    FUN_1401aa7a0(param_1,*(undefined4 *)(param_2 + 0x1614));
    return;
  }
  if (param_4 != 2) {
    fVar6 = *(float *)(param_2 + 0x11f8);
    if ((fVar6 == -1e+38) && (fVar2 <= *(float *)(param_2 + 0x1110))) goto LAB_1401aa69b;
    fVar1 = *(float *)(param_2 + 0x1110);
    if (fVar1 == -1e+38) {
      if (fVar3 <= fVar6) goto LAB_1401aa69b;
    }
    else if ((fVar3 <= fVar6) && (fVar2 <= fVar1)) goto LAB_1401aa69b;
    if ((((fVar6 != -1e+38) || (fVar1 < fVar5)) && ((fVar1 != -1e+38 || (fVar6 < fVar4)))) &&
       ((fVar6 < fVar4 || (fVar1 < fVar5)))) {
      if ((fVar1 == -1e+38) || (fVar6 == -1e+38)) {
        fVar4 = *(float *)(param_2 + 0x1248);
        if ((*(uint *)(param_2 + 0x11c0) >> 0x1c & 1) != 0) {
          fVar4 = 600.0;
        }
        uVar7 = *(undefined4 *)(param_2 + 0x3c);
        fVar3 = *(float *)(param_2 + 0x1610);
      }
      else {
        fVar4 = *(float *)(param_2 + 0x1248);
        if (fVar4 < 600.0) {
          fVar4 = 0.0;
        }
        fVar5 = ((fVar6 * 5.972365e+24 * 1e-12) / (fVar1 * fVar1 * fVar1 * 4.1887903)) / 6.0;
        uVar7 = *(undefined4 *)(param_2 + 0x3c);
        if (0.0 <= fVar5) {
          fVar3 = 1.0;
          if (fVar5 <= 1.0) {
            fVar3 = fVar5;
          }
        }
        else {
          fVar3 = 0.0;
        }
        fVar6 = 0.0;
      }
      FUN_1401aaa10(param_1,*(undefined4 *)(param_2 + 0x1614),fVar3,fVar4,fVar6,uVar7);
      return;
    }
  }
  FUN_1401aa850(param_1,*(undefined4 *)(param_2 + 0x1614));
  return;
}



/* 1401aa7a0  FUN_1401aa7a0  size=161 */

/* [analysis] engine; 161 bytes, 33 instrs, 0 branches; callers: 2, callees: 2 */

void FUN_1401aa7a0(float *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_1401aa900();
  fVar1 = (float)FUN_140443fd0(0x3ecccccd,0x3e4ccccd,0x3d4ccccd,0x3f4ccccd);
  param_1[2] = param_1[2] * fVar1;
  param_1[3] = param_1[3] * fVar1;
  param_1[4] = param_1[4] * fVar1;
  param_1[5] = param_1[5] * fVar1;
  fVar2 = (float)FUN_140443fd0(0x3dae147b,0x3b03126f,0x3d99999a,0x3de147ae);
  *param_1 = (1.0 - fVar2) * (1.0 - fVar1);
  param_1[1] = (1.0 - fVar1) * fVar2;
  return;
}



/* 1401aa850  FUN_1401aa850  size=161 */

/* [analysis] engine; 161 bytes, 33 instrs, 0 branches; callers: 2, callees: 2 */

void FUN_1401aa850(float *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_1401aa900();
  fVar1 = (float)FUN_140443fd0(0x3f59999a,0x3e4ccccd,0x3f19999a,0x3f733333);
  param_1[2] = param_1[2] * fVar1;
  param_1[3] = param_1[3] * fVar1;
  param_1[4] = param_1[4] * fVar1;
  param_1[5] = param_1[5] * fVar1;
  fVar2 = (float)FUN_140443fd0(0x3dae147b,0x3b03126f,0x3d99999a,0x3de147ae);
  *param_1 = (1.0 - fVar2) * (1.0 - fVar1);
  param_1[1] = (1.0 - fVar1) * fVar2;
  return;
}



/* 1401aa900  FUN_1401aa900  size=256 */

/* [analysis] engine; 256 bytes, 48 instrs, 1 branches; callers: 2, callees: 2 */

void FUN_1401aa900(longlong param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = FUN_140443fd0(0x3f400000,0x3ca3d70a,0x3f266666,0x3f59999a);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = FUN_140443fd0(0x3e19999a,0x3c23d70a,0x3d4ccccd,0x3e800000);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_140443fd0(0x3d4ccccd,0x3ba3d70a,0x3c23d70a,0x3dcccccd);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  fVar3 = (param_2 - 0.8) * 5.0;
  fVar2 = 0.0;
  if ((0.0 <= fVar3) && (fVar2 = 1.0, fVar3 <= 1.0)) {
    fVar2 = fVar3;
  }
  fVar3 = (float)FUN_140443fd0(0x3eb33333,0x3d4ccccd,0x3d4ccccd,0x3f0ccccd);
  *(float *)(param_1 + 0x10) = fVar3 * fVar2;
  FUN_1401ab040(param_1);
  return;
}



/* 1401aaa10  FUN_1401aaa10  size=1512 */

/* [analysis] engine; 1512 bytes, 341 instrs, 51 branches; callers: 1, callees: 6 */

void FUN_1401aaa10(longlong param_1,float param_2,float param_3,float param_4,float param_5,
                  int param_6)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar3 = FUN_140443fd0(0x3e19999a,0x3dcccccd,0,0x3f666666);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = FUN_140443fd0(0x3f19999a,0x3e4ccccd,0,0x3f800000);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = FUN_140443fd0(0x3f19999a,0x3e4ccccd,0,0x3f800000);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  fVar4 = (float)FUN_140443fd0(0x3e19999a,0x3dcccccd,0,0x3f800000);
  fVar9 = param_3 + 1.0;
  if (0.0 <= fVar9) {
    if (fVar9 <= 1.0) {
      fVar9 = fVar9 * 0.9 + 0.1;
    }
    else {
      fVar9 = 1.0;
    }
  }
  else {
    fVar9 = 0.1;
  }
  fVar9 = fVar9 * *(float *)(param_1 + 0x14);
  fVar8 = param_3 - 0.8;
  *(float *)(param_1 + 0x14) = fVar9;
  if (0.0 <= fVar8) {
    if (fVar8 <= 1.0) {
      fVar10 = 1.0 - fVar8 * 0.9;
    }
    else {
      fVar10 = 0.1;
    }
  }
  else {
    fVar10 = 1.0;
  }
  fVar10 = fVar10 * *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0xc) = fVar10;
  if (0.0 <= fVar8) {
    if (fVar8 <= 1.0) {
      fVar8 = 1.0 - fVar8 * 0.9;
    }
    else {
      fVar8 = 0.1;
    }
  }
  else {
    fVar8 = 1.0;
  }
  fVar5 = (param_4 - 200.0) / 400.0;
  if (0.0 <= fVar5) {
    fVar6 = 1.0;
    if (fVar5 <= 1.0) {
      fVar6 = fVar5;
    }
  }
  else {
    fVar6 = 0.0;
  }
  fVar5 = (param_2 - 0.8) * 5.0;
  if (0.0 <= fVar5) {
    fVar7 = 1.0;
    if (fVar5 <= 1.0) {
      fVar7 = fVar5;
    }
  }
  else {
    fVar7 = 0.0;
  }
  param_3 = param_3 - 0.3;
  fVar8 = fVar6 * fVar6 * fVar8 * fVar7 * *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x10) = fVar8;
  if (0.0 <= param_3) {
    if (param_3 <= 1.0) {
      fVar5 = 1.0 - param_3 * 0.999;
    }
    else {
      fVar5 = 0.001;
    }
  }
  else {
    fVar5 = 1.0;
  }
  fVar6 = (param_4 - 100.0) / 50.0;
  if (0.0 <= fVar6) {
    fVar7 = 1.0;
    if (fVar6 <= 1.0) {
      fVar7 = fVar6;
    }
  }
  else {
    fVar7 = 0.0;
  }
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  fVar4 = (1.0 - fVar7) * fVar5 * fVar4;
  uVar2 = *(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(float *)(param_1 + 8) = fVar4;
  *(uint *)(lVar1 + 0x24) = uVar2;
  fVar5 = (float)uVar2 * 2.3283064e-10;
  if ((((fVar5 < 0.6) && (param_4 != 0.0)) && (param_5 != -1e+38)) && (0.0 < fVar4)) {
    fVar4 = (200.0 - param_4) / 100.0;
    if (0.0 <= fVar4) {
      fVar6 = 1.0;
      if (fVar4 <= 1.0) {
        fVar6 = fVar4;
      }
    }
    else {
      fVar6 = 0.0;
    }
    fVar4 = (param_5 - 0.0001) / 0.0029;
    if (0.0 <= fVar4) {
      fVar7 = 1.0;
      if (fVar4 <= 1.0) {
        fVar7 = fVar4;
      }
    }
    else {
      fVar7 = 0.0;
    }
    fVar7 = (float)FUN_1405eca10(fVar7,0x3ea8f5c3);
    fVar5 = ((fVar5 - 0.6) + 0.1) * 10.0;
    fVar4 = 0.0;
    if ((0.0 <= fVar5) && (fVar4 = 1.0, fVar5 <= 1.0)) {
      fVar4 = fVar5;
    }
    fVar4 = 1.0 - (1.0 - fVar4) * fVar6 * (1.0 - fVar7);
    *(float *)(param_1 + 0x14) = fVar4 * fVar9;
    *(float *)(param_1 + 0xc) = fVar4 * fVar10;
    *(float *)(param_1 + 0x10) = fVar4 * fVar8;
  }
  FUN_1401ab040(param_1);
  if (param_6 != 10) {
    switch(param_6) {
    case 1:
      fVar4 = *(float *)(param_1 + 8);
      uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
      if (0.1 <= fVar4) {
        fVar4 = (float)uVar2 * 2.3283064e-10 * 0.1;
      }
      FUN_1401ab4c0(param_1,fVar4);
      fVar4 = *(float *)(param_1 + 0x14);
      fVar9 = *(float *)(param_1 + 0xc);
      if (fVar4 < fVar9) {
        *(float *)(param_1 + 0x14) = fVar9;
        *(float *)(param_1 + 0xc) = fVar4;
        fVar4 = fVar9;
      }
      if (fVar4 < *(float *)(param_1 + 0x10)) {
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x10);
        *(float *)(param_1 + 0x10) = fVar4;
      }
      break;
    case 2:
      fVar4 = *(float *)(param_1 + 8);
      uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
      if (0.1 <= fVar4) {
        fVar4 = (float)uVar2 * 2.3283064e-10 * 0.1;
      }
      FUN_1401ab4c0(param_1,fVar4);
      fVar4 = *(float *)(param_1 + 0xc);
      fVar9 = *(float *)(param_1 + 0x10);
      if (fVar4 < fVar9) {
        *(float *)(param_1 + 0xc) = fVar9;
        *(float *)(param_1 + 0x10) = fVar4;
        fVar4 = fVar9;
      }
      if (fVar4 < *(float *)(param_1 + 0x14)) {
        *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x14);
        *(float *)(param_1 + 0x14) = fVar4;
      }
      break;
    case 3:
      fVar4 = *(float *)(param_1 + 8);
      uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
      if (0.1 <= fVar4) {
        fVar4 = (float)uVar2 * 2.3283064e-10 * 0.1;
      }
      FUN_1401ab4c0(param_1,fVar4);
      fVar4 = *(float *)(param_1 + 0x10);
      fVar9 = *(float *)(param_1 + 0xc);
      if (fVar4 < fVar9) {
        *(float *)(param_1 + 0x10) = fVar9;
        *(float *)(param_1 + 0xc) = fVar4;
        fVar4 = fVar9;
      }
      if (fVar4 < *(float *)(param_1 + 0x14)) {
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x14);
        *(float *)(param_1 + 0x14) = fVar4;
      }
      break;
    case 4:
      fVar4 = *(float *)(param_1 + 8);
      uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
      if (fVar4 < 0.1) {
        fVar4 = ((float)uVar2 * 2.3283064e-10 * 0.2 + 1.0) * 0.1;
      }
      FUN_1401ab4c0(param_1,fVar4);
      break;
    case 5:
      FUN_1401aa850(param_1,param_2);
      break;
    case 6:
    case 7:
      FUN_1401aa7a0(param_1,param_2);
    }
  }
  return;
}



/* 1401ab040  FUN_1401ab040  size=206 */

/* [analysis] engine; 206 bytes, 48 instrs, 2 branches; callers: 5, callees: 0 */

float FUN_1401ab040(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5];
  if (fVar2 != 0.0) {
    fVar1 = 1.0 / fVar2;
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    param_1[4] = fVar1 * param_1[4];
    param_1[3] = fVar1 * param_1[3];
    param_1[5] = fVar1 * param_1[5];
  }
  return fVar2;
}



/* 1401ab120  FUN_1401ab120  size=146 */

/* [analysis] engine; 146 bytes, 35 instrs, 2 branches; callers: 4, callees: 1 */

float FUN_1401ab120(longlong param_1,float param_2,float param_3)

{
  double dVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 8) == 0.0) {
    return 0.0;
  }
  dVar1 = (double)FUN_14013eb40((double)(param_2 * param_2 * param_2) -
                                (double)(((*(float *)(param_1 + 8) * param_3 * 5.972365e+24) /
                                         1000.0) * 1e-09) * 0.238732414637843);
  fVar2 = 0.0;
  if (0.0 <= (float)dVar1) {
    fVar2 = (float)dVar1;
  }
  return param_2 - fVar2;
}



/* 1401ab1c0  FUN_1401ab1c0  size=161 */

/* [analysis] engine; 161 bytes, 40 instrs, 3 branches; callers: 0, callees: 0 */

bool FUN_1401ab1c0(float *param_1,float param_2,float param_3)

{
  float fVar1;
  
  if ((param_1[1] + *param_1 <= 0.0) && (param_1[2] != 0.0)) {
    fVar1 = param_3 * 6378.14 * 1000.0;
    return ((param_2 / (param_3 * param_3)) * 9.80665 * param_2 * 5.972365e+24 * param_1[2]) /
           (fVar1 * 12.566371 * fVar1) < 1e+09;
  }
  return false;
}



/* 1401ab2e0  FUN_1401ab2e0  size=141 */

/* [analysis] engine; 141 bytes, 34 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1401ab2e0(longlong param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 8);
  uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
  if (0.1 <= fVar3) {
    fVar3 = (float)uVar2 * 2.3283064e-10 * 0.1;
  }
  FUN_1401ab4c0(param_1,fVar3);
  fVar3 = *(float *)(param_1 + 0x10);
  fVar1 = *(float *)(param_1 + 0xc);
  if (fVar3 < fVar1) {
    *(float *)(param_1 + 0x10) = fVar1;
    *(float *)(param_1 + 0xc) = fVar3;
    fVar3 = fVar1;
  }
  if (fVar3 < *(float *)(param_1 + 0x14)) {
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x14) = fVar3;
  }
  return;
}



/* 1401ab380  FUN_1401ab380  size=141 */

/* [analysis] engine; 141 bytes, 34 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1401ab380(longlong param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 8);
  uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
  if (0.1 <= fVar3) {
    fVar3 = (float)uVar2 * 2.3283064e-10 * 0.1;
  }
  FUN_1401ab4c0(param_1,fVar3);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar1 = *(float *)(param_1 + 0x10);
  if (fVar3 < fVar1) {
    *(float *)(param_1 + 0xc) = fVar1;
    *(float *)(param_1 + 0x10) = fVar3;
    fVar3 = fVar1;
  }
  if (fVar3 < *(float *)(param_1 + 0x14)) {
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x14) = fVar3;
  }
  return;
}



/* 1401ab420  FUN_1401ab420  size=141 */

/* [analysis] engine; 141 bytes, 34 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1401ab420(longlong param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 8);
  uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
  if (0.1 <= fVar3) {
    fVar3 = (float)uVar2 * 2.3283064e-10 * 0.1;
  }
  FUN_1401ab4c0(param_1,fVar3);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar1 = *(float *)(param_1 + 0xc);
  if (fVar3 < fVar1) {
    *(float *)(param_1 + 0x14) = fVar1;
    *(float *)(param_1 + 0xc) = fVar3;
    fVar3 = fVar1;
  }
  if (fVar3 < *(float *)(param_1 + 0x10)) {
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x10) = fVar3;
  }
  return;
}



/* 1401ab4c0  FUN_1401ab4c0  size=205 */

/* [analysis] engine; 205 bytes, 48 instrs, 3 branches; api: FUN_14014db60; callers: 8, callees: 0
    */

void FUN_1401ab4c0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  
  fVar5 = param_1[2] - param_2;
  param_1[2] = param_2;
  if (0.0 < *param_1) {
    fVar5 = fVar5 + *param_1;
    *param_1 = 0.0;
  }
  if (0.0 < param_1[1]) {
    fVar5 = fVar5 + param_1[1];
    param_1[1] = 0.0;
  }
  fVar1 = param_1[3];
  fVar2 = param_1[5];
  fVar3 = param_1[4];
  fVar5 = fVar5 / (fVar1 + fVar2 + fVar3) + 1.0;
  sVar4 = thunk_FUN_14014db60(fVar5);
  if (sVar4 == 2) {
    fVar5 = 1.0;
  }
  param_1[5] = fVar2 * fVar5;
  param_1[3] = fVar1 * fVar5;
  param_1[4] = fVar3 * fVar5;
  return;
}



/* 1401ab5a0  FUN_1401ab5a0  size=62 */

/* [analysis] engine; 62 bytes, 17 instrs, 2 branches; callers: 0, callees: 1 */

bool FUN_1401ab5a0(float *param_1)

{
  float fVar1;
  
  if ((param_1[1] + *param_1 <= 0.0) && (0.1 <= param_1[2])) {
    fVar1 = (float)FUN_1401ab120();
    return 25.0 < fVar1;
  }
  return false;
}



/* 1401ab610  FUN_1401ab610  size=54 */

/* [analysis] engine; 54 bytes, 17 instrs, 4 branches; callers: 4, callees: 0 */

undefined1 FUN_1401ab610(float *param_1)

{
  if ((((param_1[1] + *param_1 <= 0.0) && (param_1[2] <= 0.1 && param_1[2] != 0.1)) &&
      (param_1[5] <= param_1[4])) && (param_1[3] <= param_1[4])) {
    return 1;
  }
  return 0;
}



/* 1401ab650  FUN_1401ab650  size=54 */

/* [analysis] engine; 54 bytes, 17 instrs, 4 branches; callers: 4, callees: 0 */

undefined1 FUN_1401ab650(float *param_1)

{
  if ((((param_1[1] + *param_1 <= 0.0) && (param_1[2] <= 0.1 && param_1[2] != 0.1)) &&
      (param_1[5] <= param_1[3])) && (param_1[4] <= param_1[3])) {
    return 1;
  }
  return 0;
}



/* 1401ab690  FUN_1401ab690  size=54 */

/* [analysis] engine; 54 bytes, 17 instrs, 4 branches; callers: 4, callees: 0 */

undefined1 FUN_1401ab690(float *param_1)

{
  if ((((param_1[1] + *param_1 <= 0.0) && (param_1[2] <= 0.1 && param_1[2] != 0.1)) &&
      (param_1[3] <= param_1[5])) && (param_1[4] <= param_1[5])) {
    return 1;
  }
  return 0;
}



/* 1401ab770  FUN_1401ab770  size=272 */

/* [analysis] engine; 272 bytes, 58 instrs, 6 branches; callers: 0, callees: 1 */

float FUN_1401ab770(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  param_2 = param_2 / 11.2215;
  if ((0.0 < param_1[1] + *param_1) && (param_1[1] + *param_1 < 0.25)) {
    param_2 = param_2 * 1.8;
  }
  fVar2 = param_2 * param_2;
  fVar1 = ((251.531 - fVar2 * 324.3268) + fVar2 * fVar2 * 104.54791) -
          fVar2 * fVar2 * fVar2 * 9.985577;
  if (0.0 < fVar1) {
    if (fVar1 < 0.0) {
      fVar1 = (float)FUN_1405eeca0(fVar1);
    }
    else {
      fVar1 = SQRT(fVar1);
    }
    fVar1 = ((15.85973 - fVar2 * 10.224846) - fVar1) / (fVar2 * param_2);
    if (0.0 < fVar1) goto LAB_1401ab85a;
  }
  fVar1 = 1.0;
LAB_1401ab85a:
  return fVar1 * 317.8284;
}



/* 1401ab890  FUN_1401ab890  size=310 */

/* [analysis] engine; 310 bytes, 59 instrs, 1 branches; callers: 0, callees: 2 */

float FUN_1401ab890(undefined8 param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2 / 317.8284;
  fVar1 = (float)FUN_14013e9d0(fVar4);
  fVar2 = (float)FUN_1405eca10(fVar4,0x3e8f5c29);
  fVar3 = (float)FUN_1405eca10(0.59 / fVar4,0x3f83d70a);
  fVar2 = (float)FUN_1405eca10(param_3 / (fVar2 * 764.0),fVar3 * 0.05 + 1.15);
  fVar3 = (float)FUN_14013e9d0((fVar4 / 3.16) * (fVar4 / 3.16));
  fVar1 = (fVar2 * 0.05 + 1.0) * ((fVar1 * 1.47) / (fVar3 + 1.0));
  if (param_2 < 60.0) {
    fVar1 = fVar1 / 1.8;
  }
  if (1.5 <= fVar1) {
    fVar1 = 1.5;
  }
  return fVar1 * 11.2215;
}



/* 1401ab9d0  FUN_1401ab9d0  size=801 */

/* [analysis] engine; 801 bytes, 185 instrs, 20 branches; callers: 1, callees: 2 */

float FUN_1401ab9d0(longlong param_1,float param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 8);
  iVar4 = 0;
  iVar5 = 0;
  if (fVar9 <= 0.001) {
    if (fVar7 <= 0.001) {
      iVar6 = 3;
      do {
        iVar1 = (iVar6 + iVar5) / 2;
        if (*(float *)(param_1 + 0xc) <= (float)(&DAT_140674b6c)[(longlong)iVar1 * 8]) {
          iVar5 = iVar1;
          iVar1 = iVar6;
        }
        iVar6 = iVar1;
      } while (iVar5 != iVar6 + -1);
      iVar6 = iVar5 + 1;
      if ((-1 < iVar6) && (iVar4 = iVar6, 3 < iVar6)) {
        iVar4 = 3;
      }
      lVar2 = (longlong)iVar4;
      lVar3 = (longlong)iVar5;
      fVar10 = (float)(&DAT_140674b7c)[lVar2 * 8];
      fVar9 = (*(float *)(param_1 + 0xc) - (float)(&DAT_140674b6c)[lVar2 * 8]) /
              ((float)(&DAT_140674b6c)[lVar3 * 8] - (float)(&DAT_140674b6c)[lVar2 * 8]);
      fVar7 = (float)(&DAT_140674b7c)[lVar3 * 8];
      if (0.0 <= fVar9) {
        if (fVar9 <= 1.0) {
          fVar7 = (fVar7 - fVar10) * fVar9 + fVar10;
        }
        fVar10 = fVar7;
      }
      fVar7 = *(float *)(&DAT_140674b78 + lVar3 * 0x20);
      fVar8 = *(float *)(&DAT_140674b78 + lVar2 * 0x20);
      goto LAB_1401abc9d;
    }
    iVar6 = 4;
    do {
      iVar1 = (iVar6 + iVar5) / 2;
      if (fVar7 <= (float)(&DAT_140674a10)[(longlong)iVar1 * 8]) {
        iVar5 = iVar1;
        iVar1 = iVar6;
      }
      iVar6 = iVar1;
    } while (iVar5 != iVar6 + -1);
    iVar6 = iVar5 + 1;
    if ((-1 < iVar6) && (iVar4 = iVar6, 4 < iVar6)) {
      iVar4 = 4;
    }
    lVar2 = (longlong)iVar4;
    lVar3 = (longlong)iVar5;
    fVar10 = (float)(&DAT_140674a1c)[lVar2 * 8];
    fVar9 = (fVar7 - (float)(&DAT_140674a10)[lVar2 * 8]) /
            ((float)(&DAT_140674a10)[lVar3 * 8] - (float)(&DAT_140674a10)[lVar2 * 8]);
    fVar7 = (float)(&DAT_140674a1c)[lVar3 * 8];
    if (0.0 <= fVar9) {
      if (fVar9 <= 1.0) {
        fVar7 = (fVar7 - fVar10) * fVar9 + fVar10;
      }
      fVar10 = fVar7;
    }
    fVar8 = *(float *)(&DAT_140674a18 + lVar2 * 0x20);
    if (fVar9 < 0.0) goto LAB_1401abcb6;
    fVar7 = *(float *)(&DAT_140674a18 + lVar3 * 0x20);
    if (fVar9 <= 1.0) {
      fVar9 = (*(float *)(&DAT_140674a18 + lVar3 * 0x20) - fVar8) * fVar9;
      goto LAB_1401abcaf;
    }
  }
  else {
    iVar6 = 5;
    do {
      iVar1 = (iVar6 + iVar5) / 2;
      if (fVar9 <= (float)(&DAT_140674aa8)[(longlong)iVar1 * 8]) {
        iVar5 = iVar1;
        iVar1 = iVar6;
      }
      iVar6 = iVar1;
    } while (iVar5 != iVar6 + -1);
    iVar6 = iVar5 + 1;
    if ((-1 < iVar6) && (iVar4 = iVar6, 5 < iVar6)) {
      iVar4 = 5;
    }
    lVar2 = (longlong)iVar4;
    lVar3 = (longlong)iVar5;
    fVar10 = (float)(&DAT_140674abc)[lVar2 * 8];
    fVar9 = (fVar9 - (float)(&DAT_140674aa8)[lVar2 * 8]) /
            ((float)(&DAT_140674aa8)[lVar3 * 8] - (float)(&DAT_140674aa8)[lVar2 * 8]);
    fVar7 = (float)(&DAT_140674abc)[lVar3 * 8];
    if (0.0 <= fVar9) {
      if (fVar9 <= 1.0) {
        fVar7 = (fVar7 - fVar10) * fVar9 + fVar10;
      }
      fVar10 = fVar7;
    }
    fVar7 = *(float *)(&DAT_140674ab8 + lVar3 * 0x20);
    fVar8 = *(float *)(&DAT_140674ab8 + lVar2 * 0x20);
LAB_1401abc9d:
    if (fVar9 < 0.0) goto LAB_1401abcb6;
    if (fVar9 <= 1.0) {
      fVar9 = (fVar7 - fVar8) * fVar9;
LAB_1401abcaf:
      fVar7 = fVar9 + fVar8;
    }
  }
  fVar8 = fVar7;
LAB_1401abcb6:
  fVar7 = (float)FUN_1405eb800(param_2 / fVar8);
  fVar7 = (float)FUN_1405eca10(0x41200000,(fVar7 - -0.25) * 3.0);
  return fVar7 * fVar10;
}



/* 1401abd00  FUN_1401abd00  size=846 */

/* [analysis] engine; 846 bytes, 194 instrs, 20 branches; callers: 1, callees: 2 */

float FUN_1401abd00(longlong param_1,float param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 8);
  iVar4 = 0;
  iVar5 = 0;
  if (fVar9 <= 0.001) {
    if (fVar7 <= 0.001) {
      iVar6 = 3;
      do {
        iVar1 = (iVar6 + iVar5) / 2;
        if (*(float *)(param_1 + 0xc) <= (float)(&DAT_140674b6c)[(longlong)iVar1 * 8]) {
          iVar5 = iVar1;
          iVar1 = iVar6;
        }
        iVar6 = iVar1;
      } while (iVar5 != iVar6 + -1);
      iVar6 = iVar5 + 1;
      if ((-1 < iVar6) && (iVar4 = iVar6, 3 < iVar6)) {
        iVar4 = 3;
      }
      lVar2 = (longlong)iVar4;
      lVar3 = (longlong)iVar5;
      fVar9 = (*(float *)(param_1 + 0xc) - (float)(&DAT_140674b6c)[lVar2 * 8]) /
              ((float)(&DAT_140674b6c)[lVar3 * 8] - (float)(&DAT_140674b6c)[lVar2 * 8]);
      fVar7 = (float)(&DAT_140674b7c)[lVar2 * 8];
      if (0.0 <= fVar9) {
        fVar8 = (float)(&DAT_140674b7c)[lVar3 * 8];
        if (fVar9 <= 1.0) {
          fVar8 = ((float)(&DAT_140674b7c)[lVar3 * 8] - fVar7) * fVar9 + fVar7;
        }
        fVar7 = fVar8;
      }
      fVar8 = *(float *)(&DAT_140674b78 + lVar3 * 0x20);
      fVar10 = *(float *)(&DAT_140674b78 + lVar2 * 0x20);
      goto LAB_1401abfcd;
    }
    iVar6 = 4;
    do {
      iVar1 = (iVar6 + iVar5) / 2;
      if (fVar7 <= (float)(&DAT_140674a10)[(longlong)iVar1 * 8]) {
        iVar5 = iVar1;
        iVar1 = iVar6;
      }
      iVar6 = iVar1;
    } while (iVar5 != iVar6 + -1);
    iVar6 = iVar5 + 1;
    if ((-1 < iVar6) && (iVar4 = iVar6, 4 < iVar6)) {
      iVar4 = 4;
    }
    lVar2 = (longlong)iVar4;
    lVar3 = (longlong)iVar5;
    fVar9 = (fVar7 - (float)(&DAT_140674a10)[lVar2 * 8]) /
            ((float)(&DAT_140674a10)[lVar3 * 8] - (float)(&DAT_140674a10)[lVar2 * 8]);
    fVar7 = (float)(&DAT_140674a1c)[lVar2 * 8];
    if (0.0 <= fVar9) {
      fVar8 = (float)(&DAT_140674a1c)[lVar3 * 8];
      if (fVar9 <= 1.0) {
        fVar8 = ((float)(&DAT_140674a1c)[lVar3 * 8] - fVar7) * fVar9 + fVar7;
      }
      fVar7 = fVar8;
    }
    fVar8 = *(float *)(&DAT_140674a18 + lVar3 * 0x20);
    fVar10 = *(float *)(&DAT_140674a18 + lVar2 * 0x20);
    if (fVar9 < 0.0) goto LAB_1401abfe6;
    if (fVar9 <= 1.0) {
      fVar9 = (fVar8 - fVar10) * fVar9;
      goto LAB_1401abfdf;
    }
  }
  else {
    iVar6 = 5;
    do {
      iVar1 = (iVar6 + iVar5) / 2;
      if (fVar9 <= (float)(&DAT_140674aa8)[(longlong)iVar1 * 8]) {
        iVar5 = iVar1;
        iVar1 = iVar6;
      }
      iVar6 = iVar1;
    } while (iVar5 != iVar6 + -1);
    iVar6 = iVar5 + 1;
    if ((-1 < iVar6) && (iVar4 = iVar6, 5 < iVar6)) {
      iVar4 = 5;
    }
    lVar2 = (longlong)iVar4;
    lVar3 = (longlong)iVar5;
    fVar9 = (fVar9 - (float)(&DAT_140674aa8)[lVar2 * 8]) /
            ((float)(&DAT_140674aa8)[lVar3 * 8] - (float)(&DAT_140674aa8)[lVar2 * 8]);
    fVar7 = (float)(&DAT_140674abc)[lVar2 * 8];
    if (0.0 <= fVar9) {
      fVar8 = (float)(&DAT_140674abc)[lVar3 * 8];
      if (fVar9 <= 1.0) {
        fVar8 = ((float)(&DAT_140674abc)[lVar3 * 8] - fVar7) * fVar9 + fVar7;
      }
      fVar7 = fVar8;
    }
    fVar8 = *(float *)(&DAT_140674ab8 + lVar3 * 0x20);
    fVar10 = *(float *)(&DAT_140674ab8 + lVar2 * 0x20);
LAB_1401abfcd:
    if (fVar9 < 0.0) goto LAB_1401abfe6;
    if (fVar9 <= 1.0) {
      fVar9 = (fVar8 - fVar10) * fVar9;
LAB_1401abfdf:
      fVar8 = fVar9 + fVar10;
    }
  }
  fVar10 = fVar8;
LAB_1401abfe6:
  fVar9 = (float)FUN_1405eb800(param_2 / fVar7);
  fVar7 = (float)FUN_1405eca10(param_2 / fVar7,0x3e8a3d71);
  fVar7 = (float)FUN_1405eca10(0x41200000,(fVar9 / 3.0 - 0.25) - fVar7 * 0.1456525);
  return fVar7 * fVar10;
}



/* 1401ac140  FUN_1401ac140  size=70 */

/* [analysis] engine; 70 bytes, 15 instrs, 0 branches; callers: 0, callees: 2 */

float FUN_1401ac140(undefined8 param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405eb800(param_2 / param_4);
  fVar1 = (float)FUN_1405eca10(0x41200000,(fVar1 - -0.25) * 3.0);
  return fVar1 * param_3;
}



/* 1401ac190  FUN_1401ac190  size=128 */

/* [analysis] engine; 128 bytes, 26 instrs, 0 branches; callers: 0, callees: 2 */

float FUN_1401ac190(undefined8 param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_1405eb800(param_2 / param_3);
  fVar2 = (float)FUN_1405eca10(param_2 / param_3,0x3e8a3d71);
  fVar1 = (float)FUN_1405eca10(0x41200000,(fVar1 / 3.0 - 0.25) - fVar2 * 0.1456525);
  return fVar1 * param_4;
}



/* 1401ac220  FUN_1401ac220  size=152 */

/* [analysis] engine; 152 bytes, 32 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1401ac220(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 8);
  if (0.001 < fVar1) {
    FUN_1401ac2c0(fVar1,&DAT_140674aa0,6,2,fVar1,param_3,param_4);
    return;
  }
  fVar1 = *(float *)(param_2 + 0x10);
  if (0.001 < fVar1) {
    FUN_1401ac2c0(fVar1,&DAT_140674a00,5,4,fVar1,param_3,param_4);
    return;
  }
  FUN_1401ac2c0(*(undefined4 *)(param_2 + 0xc),&DAT_140674b60,4,3,*(undefined4 *)(param_2 + 0xc),
                param_3,param_4);
  return;
}



/* 1401ac2c0  FUN_1401ac2c0  size=285 */

/* [analysis] engine; 285 bytes, 79 instrs, 9 branches; callers: 3, callees: 0 */

void FUN_1401ac2c0(undefined8 param_1,longlong param_2,int param_3,int param_4,float param_5,
                  float *param_6,float *param_7)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar10 = param_3 + -1;
  iVar6 = 0;
  lVar8 = (longlong)param_4;
  iVar9 = 0;
  iVar7 = iVar10;
  if (param_3 == 2) {
    iVar7 = 1;
  }
  else {
    do {
      iVar4 = iVar7 + iVar9;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 1;
      }
      iVar4 = iVar4 >> 1;
      pfVar1 = (float *)(param_2 + (lVar8 + (longlong)iVar4 * 8) * 4);
      if (param_5 < *pfVar1 || param_5 == *pfVar1) {
        iVar9 = iVar4;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
    } while (iVar9 != iVar4 + -1);
    iVar7 = iVar9 + 1;
    if (iVar7 < 0) goto LAB_1401ac333;
  }
  iVar6 = iVar7;
  if (iVar10 < iVar7) {
    iVar6 = iVar10;
  }
LAB_1401ac333:
  lVar5 = (longlong)iVar6 * 0x20;
  fVar11 = *(float *)(param_2 + (lVar8 + (longlong)iVar6 * 8) * 4);
  lVar3 = (longlong)iVar9 * 0x20;
  fVar12 = *(float *)(lVar5 + 0x1c + param_2);
  fVar13 = (param_5 - fVar11) / (*(float *)(param_2 + (lVar8 + (longlong)iVar9 * 8) * 4) - fVar11);
  fVar11 = *(float *)(lVar3 + 0x1c + param_2);
  if (0.0 <= fVar13) {
    if (fVar13 <= 1.0) {
      fVar11 = (fVar11 - fVar12) * fVar13 + fVar12;
    }
    fVar12 = fVar11;
  }
  fVar11 = *(float *)(lVar3 + 0x18 + param_2);
  fVar2 = *(float *)(lVar5 + 0x18 + param_2);
  *param_6 = fVar12;
  if (fVar13 < 0.0) {
    *param_7 = fVar2;
    return;
  }
  if (fVar13 <= 1.0) {
    fVar11 = (fVar11 - fVar2) * fVar13 + fVar2;
  }
  *param_7 = fVar11;
  return;
}



/* 1401ac3f0  FUN_1401ac3f0  size=464 */

/* [analysis] engine; 464 bytes, 130 instrs, 19 branches; callers: 3, callees: 0 */

void FUN_1401ac3f0(undefined8 param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  bool bVar15;
  bool bVar16;
  uint local_res18;
  
  lVar8 = (longlong)param_2;
  lVar11 = lVar8 * 0xb;
  uVar12 = (ulonglong)(int)param_3;
  uVar13 = uVar12;
  local_res18 = param_3;
  do {
    lVar4 = (longlong)param_4;
    uVar7 = uVar13 & 0xffffffff;
    lVar14 = (longlong)(int)(&DAT_140850480)[(param_4 + (int)uVar13) / 2 + lVar11];
    fVar1 = (float)(&DAT_140674be0)[lVar14 * 8 + lVar8];
    iVar9 = param_4;
    do {
      piVar5 = &DAT_140850480 + lVar11 + uVar12;
      while( true ) {
        uVar6 = (uint)uVar7;
        iVar3 = *piVar5;
        lVar10 = (longlong)iVar3;
        fVar2 = (float)(&DAT_140674be0)[lVar8 + lVar10 * 8];
        if (fVar2 == fVar1) {
          if (param_2 == 3) {
            bVar16 = *(float *)(&DAT_140674bf4 + lVar10 * 0x20) ==
                     *(float *)(&DAT_140674bf4 + lVar14 * 0x20);
            bVar15 = *(float *)(&DAT_140674bf4 + lVar10 * 0x20) <
                     *(float *)(&DAT_140674bf4 + lVar14 * 0x20);
          }
          else {
            bVar16 = (float)(&DAT_140674bec)[lVar10 * 8] == (float)(&DAT_140674bec)[lVar14 * 8];
            bVar15 = (float)(&DAT_140674bec)[lVar10 * 8] < (float)(&DAT_140674bec)[lVar14 * 8];
          }
        }
        else {
          bVar16 = fVar2 == fVar1;
          bVar15 = fVar2 < fVar1;
        }
        if (bVar15 || bVar16) break;
        uVar7 = (ulonglong)(uVar6 + 1);
        uVar12 = uVar12 + 1;
        piVar5 = piVar5 + 1;
      }
      piVar5 = &DAT_140850480 + lVar11 + lVar4;
      while( true ) {
        lVar10 = (longlong)*piVar5;
        fVar2 = (float)(&DAT_140674be0)[lVar8 + lVar10 * 8];
        if (fVar2 == fVar1) {
          if (param_2 == 3) {
            bVar16 = *(float *)(&DAT_140674bf4 + lVar14 * 0x20) ==
                     *(float *)(&DAT_140674bf4 + lVar10 * 0x20);
            bVar15 = *(float *)(&DAT_140674bf4 + lVar14 * 0x20) <
                     *(float *)(&DAT_140674bf4 + lVar10 * 0x20);
          }
          else {
            bVar16 = (float)(&DAT_140674bec)[lVar14 * 8] == (float)(&DAT_140674bec)[lVar10 * 8];
            bVar15 = (float)(&DAT_140674bec)[lVar14 * 8] < (float)(&DAT_140674bec)[lVar10 * 8];
          }
        }
        else {
          bVar16 = fVar1 == fVar2;
          bVar15 = fVar1 < fVar2;
        }
        if (bVar15 || bVar16) break;
        iVar9 = iVar9 + -1;
        lVar4 = lVar4 + -1;
        piVar5 = piVar5 + -1;
      }
      if (iVar9 < (int)uVar6) break;
      uVar6 = uVar6 + 1;
      uVar7 = (ulonglong)uVar6;
      (&DAT_140850480)[uVar12 + lVar11] = *piVar5;
      uVar12 = uVar12 + 1;
      lVar10 = lVar4 + lVar11;
      iVar9 = iVar9 + -1;
      lVar4 = lVar4 + -1;
      (&DAT_140850480)[lVar10] = iVar3;
    } while ((int)uVar6 <= iVar9);
    if ((int)local_res18 < iVar9) {
      FUN_1401ac3f0(&DAT_140850480,param_2,local_res18);
    }
    if (param_4 <= (int)uVar6) {
      return;
    }
    uVar13 = (ulonglong)uVar6;
    local_res18 = uVar6;
  } while( true );
}



/* 1401ac6b0  FUN_1401ac6b0  size=590 */

/* [analysis] engine; 590 bytes, 144 instrs, 21 branches; callers: 1, callees: 1 */

undefined4 * FUN_1401ac6b0(void)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int *piVar14;
  longlong lVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  
  lVar3 = 0;
  do {
    *(undefined4 *)((longlong)&DAT_140850480 + lVar3) = 0;
    *(undefined4 *)((longlong)&DAT_140850484 + lVar3) = 1;
    *(undefined4 *)((longlong)&DAT_140850488 + lVar3) = 2;
    *(undefined4 *)((longlong)&DAT_14085048c + lVar3) = 3;
    *(undefined4 *)((longlong)&DAT_140850490 + lVar3) = 4;
    *(undefined4 *)((longlong)&DAT_140850494 + lVar3) = 5;
    *(undefined4 *)(&DAT_140850498 + lVar3) = 6;
    *(undefined4 *)((longlong)&DAT_14085049c + lVar3) = 7;
    *(undefined4 *)((longlong)&DAT_1408504a0 + lVar3) = 8;
    *(undefined4 *)((longlong)&DAT_1408504a4 + lVar3) = 9;
    *(undefined4 *)((longlong)&DAT_1408504a8 + lVar3) = 10;
    lVar3 = lVar3 + 0x2c;
  } while (lVar3 < 0x108);
  iVar8 = 0;
  piVar14 = &DAT_140850494;
  lVar3 = 0;
  lVar13 = 0;
  do {
    lVar15 = (longlong)*piVar14;
    iVar6 = 0;
    lVar11 = 0;
    iVar10 = 10;
    lVar12 = 10;
    fVar1 = (float)(&DAT_140674be0)[lVar15 * 8 + lVar3];
    do {
      piVar5 = &DAT_140850480 + lVar13 + lVar11;
      while( true ) {
        iVar2 = *piVar5;
        lVar7 = (longlong)iVar2;
        fVar18 = (float)(&DAT_140674be0)[lVar3 + lVar7 * 8];
        if (fVar18 == fVar1) {
          if (iVar8 == 3) {
            bVar17 = *(float *)(&DAT_140674bf4 + lVar7 * 0x20) ==
                     *(float *)(&DAT_140674bf4 + lVar15 * 0x20);
            bVar16 = *(float *)(&DAT_140674bf4 + lVar7 * 0x20) <
                     *(float *)(&DAT_140674bf4 + lVar15 * 0x20);
          }
          else {
            bVar17 = (float)(&DAT_140674bec)[lVar7 * 8] == (float)(&DAT_140674bec)[lVar15 * 8];
            bVar16 = (float)(&DAT_140674bec)[lVar7 * 8] < (float)(&DAT_140674bec)[lVar15 * 8];
          }
        }
        else {
          bVar17 = fVar18 == fVar1;
          bVar16 = fVar18 < fVar1;
        }
        if (bVar16 || bVar17) break;
        iVar6 = iVar6 + 1;
        lVar11 = lVar11 + 1;
        piVar5 = piVar5 + 1;
      }
      piVar5 = &DAT_140850480 + lVar13 + lVar12;
      while( true ) {
        puVar9 = (undefined4 *)(longlong)*piVar5;
        fVar18 = (float)(&DAT_140674be0)[lVar3 + (longlong)puVar9 * 8];
        if (fVar18 == fVar1) {
          puVar4 = (undefined4 *)((longlong)puVar9 * 0x20);
          if (iVar8 == 3) {
            fVar18 = *(float *)(&DAT_140674bf4 + lVar15 * 0x20);
            bVar17 = fVar18 == *(float *)(&DAT_140674bf4 + (longlong)puVar4);
            bVar16 = fVar18 < *(float *)(&DAT_140674bf4 + (longlong)puVar4);
            puVar9 = puVar4;
          }
          else {
            fVar18 = (float)(&DAT_140674bec)[lVar15 * 8];
            bVar17 = fVar18 == (float)(&DAT_140674bec)[(longlong)puVar9 * 8];
            bVar16 = fVar18 < (float)(&DAT_140674bec)[(longlong)puVar9 * 8];
            puVar9 = puVar4;
          }
        }
        else {
          bVar17 = fVar1 == fVar18;
          bVar16 = fVar1 < fVar18;
        }
        if (bVar16 || bVar17) break;
        iVar10 = iVar10 + -1;
        lVar12 = lVar12 + -1;
        piVar5 = piVar5 + -1;
      }
      if (iVar10 < iVar6) break;
      lVar7 = lVar13 + lVar11;
      iVar6 = iVar6 + 1;
      puVar9 = &DAT_140850480;
      lVar11 = lVar11 + 1;
      (&DAT_140850480)[lVar7] = *piVar5;
      iVar10 = iVar10 + -1;
      lVar7 = lVar13 + lVar12;
      lVar12 = lVar12 + -1;
      (&DAT_140850480)[lVar7] = iVar2;
    } while (iVar6 <= iVar10);
    if (0 < iVar10) {
      fVar18 = (float)FUN_1401ac3f0(puVar9,iVar8,0);
    }
    if (iVar6 < 10) {
      FUN_1401ac3f0(fVar18,iVar8,iVar6,10);
    }
    iVar8 = iVar8 + 1;
    lVar3 = lVar3 + 1;
    piVar14 = piVar14 + 0xb;
    lVar13 = lVar13 + 0xb;
    if (5 < iVar8) {
      return &DAT_140850480;
    }
  } while( true );
}



/* 1401ac910  FUN_1401ac910  size=982 */

/* [analysis] engine; 982 bytes, 269 instrs, 59 branches; callers: 2, callees: 0 */

int FUN_1401ac910(longlong param_1,int param_2,float *param_3)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x150 + (longlong)param_2 * 4);
  if (fVar5 != 0.0) {
    lVar2 = (longlong)param_2 * 0x70;
    iVar1 = 0x1c;
    fVar4 = *(float *)(lVar2 + param_1) / fVar5;
    fVar3 = 0.0;
    if ((0.0 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 4 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 1;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 8 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 2;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0xc + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 3;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x10 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 4;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x14 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 5;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x18 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 6;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x1c + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 7;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x20 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 8;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x24 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 9;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x28 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 10;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x2c + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0xb;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x30 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0xc;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x34 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0xd;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x38 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0xe;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x3c + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0xf;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x40 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x10;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x44 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x11;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x48 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x12;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x4c + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x13;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x50 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x14;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x54 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x15;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x58 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x16;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x5c + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x17;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x60 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x18;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 100 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x19;
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(lVar2 + 0x68 + param_1) / fVar5;
    if ((fVar3 < fVar4) && (fVar4 < *param_3)) {
      iVar1 = 0x1a;
      fVar3 = fVar4;
    }
    fVar5 = *(float *)(lVar2 + 0x6c + param_1) / fVar5;
    if ((fVar3 < fVar5) && (fVar5 < *param_3)) {
      *param_3 = fVar5;
      return 0x1b;
    }
    if (iVar1 != 0x1c) {
      *param_3 = fVar3;
      return iVar1;
    }
  }
  return 0x1c;
}



/* 1401accf0  FUN_1401accf0  size=500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 500 bytes, 117 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined8 * FUN_1401accf0(longlong param_1,undefined8 *param_2,int param_3)

{
  float *pfVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  lVar4 = (longlong)param_3;
  if (0.0 < *(float *)(param_1 + 0x150 + lVar4 * 4)) {
    FUN_1401acef0(0,param_3);
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 7;
    local_78 = 0;
    lVar3 = 0;
    do {
      fVar6 = *(float *)(param_1 + 0x150 + lVar4 * 4) * 0.005;
      pfVar1 = (float *)(param_1 + ((longlong)(int)(&DAT_140807bb0)[lVar3] + lVar4 * 0x1c) * 4);
      if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) break;
      if (lVar3 != 0) {
        FUN_1400225a0(&local_78,&DAT_140685a60,2);
      }
      local_98 = (undefined8 ****)0x0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while ((&DAT_140674e3a)[(longlong)(int)(&DAT_140807bb0)[lVar3] * 0x34 + lVar5] != 0);
      FUN_14001f2d0(&local_98);
      ppppuVar2 = &local_98;
      if (7 < uStack_80) {
        ppppuVar2 = local_98;
      }
      FUN_1400225a0(&local_78,ppppuVar2);
      if (7 < uStack_80) {
        if (0xfff < uStack_80 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < 5);
    *param_2 = local_78;
    param_2[1] = uStack_70;
    param_2[2] = local_68;
    param_2[3] = uStack_60;
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c,0);
  }
  return param_2;
}



/* 1401acef0  FUN_1401acef0  size=341 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 341 bytes, 85 instrs, 9 branches; callers: 5, callees: 1 */

void FUN_1401acef0(longlong param_1,int param_2)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  
  piVar7 = &DAT_140807bf0;
  _DAT_140807bb0 = 0x100000000;
  _DAT_140807bb8 = 0x300000002;
  iVar6 = 0x10;
  _DAT_140807bc0 = 0x500000004;
  uRam0000000140807bc8 = 0x700000006;
  _DAT_140807bd0 = 0x900000008;
  uRam0000000140807bd8 = 0xb0000000a;
  _DAT_140807be0 = 0xd0000000c;
  uRam0000000140807be8 = 0xf0000000e;
  do {
    *piVar7 = iVar6;
    piVar7 = piVar7 + 1;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x1c);
  iVar6 = 0;
  iVar11 = 0x1b;
  lVar10 = (longlong)param_2 * 0x1c;
  lVar9 = 0;
  lVar8 = 0x1b;
  fVar3 = *(float *)(param_1 + (DAT_140807be4 + lVar10) * 4);
  do {
    fVar4 = *(float *)(param_1 + ((int)(&DAT_140807bb0)[lVar9] + lVar10) * 4);
    while (fVar3 < fVar4) {
      piVar7 = &DAT_140807bb4 + lVar9;
      lVar9 = lVar9 + 1;
      iVar6 = iVar6 + 1;
      fVar4 = *(float *)(param_1 + (*piVar7 + lVar10) * 4);
    }
    pfVar1 = (float *)(param_1 + ((int)(&DAT_140807bb0)[lVar8] + lVar10) * 4);
    if (*pfVar1 <= fVar3 && fVar3 != *pfVar1) {
      do {
        lVar2 = lVar8 * 4;
        lVar8 = lVar8 + -1;
        iVar11 = iVar11 + -1;
        pfVar1 = (float *)(param_1 + (*(int *)(&DAT_140807bac + lVar2) + lVar10) * 4);
      } while (*pfVar1 <= fVar3 && fVar3 != *pfVar1);
    }
    if (lVar8 < lVar9) break;
    uVar5 = (&DAT_140807bb0)[lVar9];
    iVar6 = iVar6 + 1;
    iVar11 = iVar11 + -1;
    (&DAT_140807bb0)[lVar9] = (&DAT_140807bb0)[lVar8];
    lVar9 = lVar9 + 1;
    (&DAT_140807bb0)[lVar8] = uVar5;
    lVar8 = lVar8 + -1;
  } while (lVar9 <= lVar8);
  if (0 < iVar11) {
    FUN_1401ad050(param_1,param_2,0,iVar11);
  }
  if (iVar6 < 0x1b) {
    FUN_1401ad050(param_1,param_2,iVar6,0x1b);
  }
  return;
}



/* 1401ad050  FUN_1401ad050  size=298 */

/* [analysis] engine; 298 bytes, 86 instrs, 10 branches; callers: 3, callees: 0 */

void FUN_1401ad050(longlong param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  longlong lVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar12 = (ulonglong)param_3;
  lVar10 = (longlong)param_2 * 0x1c;
  uVar13 = uVar12;
  do {
    iVar7 = (int)uVar13 + param_4;
    uVar9 = uVar13 & 0xffffffff;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    fVar4 = *(float *)(param_1 + ((int)(&DAT_140807bb0)[iVar7 >> 1] + lVar10) * 4);
    lVar11 = (longlong)param_4;
    iVar7 = param_4;
    do {
      uVar8 = (uint)uVar9;
      fVar5 = *(float *)(param_1 + ((int)(&DAT_140807bb0)[uVar12] + lVar10) * 4);
      while (fVar4 < fVar5) {
        piVar3 = &DAT_140807bb4 + uVar12;
        uVar12 = uVar12 + 1;
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        fVar5 = *(float *)(param_1 + (*piVar3 + lVar10) * 4);
      }
      pfVar1 = (float *)(param_1 + ((int)(&DAT_140807bb0)[lVar11] + lVar10) * 4);
      if (*pfVar1 <= fVar4 && fVar4 != *pfVar1) {
        do {
          lVar2 = lVar11 * 4;
          lVar11 = lVar11 + -1;
          iVar7 = iVar7 + -1;
          pfVar1 = (float *)(param_1 + (*(int *)(&DAT_140807bac + lVar2) + lVar10) * 4);
        } while (*pfVar1 <= fVar4 && fVar4 != *pfVar1);
      }
      if (lVar11 < (longlong)uVar12) break;
      uVar6 = (&DAT_140807bb0)[uVar12];
      uVar8 = uVar8 + 1;
      uVar9 = (ulonglong)uVar8;
      iVar7 = iVar7 + -1;
      (&DAT_140807bb0)[uVar12] = (&DAT_140807bb0)[lVar11];
      uVar12 = uVar12 + 1;
      (&DAT_140807bb0)[lVar11] = uVar6;
      lVar11 = lVar11 + -1;
    } while ((longlong)uVar12 <= lVar11);
    if ((int)uVar13 < iVar7) {
      FUN_1401ad050(param_1,param_2,uVar13 & 0xffffffff);
    }
    if (param_4 <= (int)uVar8) {
      return;
    }
    uVar13 = (ulonglong)uVar8;
  } while( true );
}



/* 1401ad180  FUN_1401ad180  size=171 */

/* [analysis] engine; 171 bytes, 32 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1401ad180(undefined8 param_1,int param_2,float param_3,undefined4 *param_4,float *param_5)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = (longlong)(int)(&DAT_140807bb0)[param_2];
  *param_4 = (&DAT_140674e50)[lVar1 * 0x1a];
  fVar3 = (float)(&DAT_140674e60)[lVar1 * 0x1a];
  fVar2 = (float)FUN_1405ec030(param_3 + 0.001);
  fVar3 = 1.0 / (1.0 / fVar3 - fVar2 * (8.31447 / (float)(&DAT_140674e64)[lVar1 * 0x1a]) * 0.001);
  if ((float)(&DAT_140674e58)[lVar1 * 0x1a] <= fVar3) {
    fVar3 = (float)(&DAT_140674e58)[lVar1 * 0x1a];
  }
  *param_5 = fVar3;
  return;
}



/* 1401ad270  FUN_1401ad270  size=65 */

/* [analysis] engine; 65 bytes, 16 instrs, 2 branches; callers: 2, callees: 0 */

float FUN_1401ad270(longlong param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x150 + (longlong)param_2 * 4);
  fVar2 = *(float *)(param_1 +
                    ((longlong)(int)(&DAT_140807bb0)[param_3] + (longlong)param_2 * 0x1c) * 4) *
          100.0;
  if (fVar1 != 0.0) {
    fVar2 = fVar2 / fVar1;
  }
  return fVar2;
}



/* 1401ad2c0  FUN_1401ad2c0  size=277 */

/* [analysis] engine; 277 bytes, 63 instrs, 0 branches; callers: 2, callees: 0 */

longlong FUN_1401ad2c0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  void *pvVar2;
  char cVar3;
  longlong lVar4;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  lVar4 = (longlong)(int)(&DAT_140807bb0)[param_2] * 0x68;
  cVar3 = ' ';
  if ((&DAT_140674e30)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e30)[lVar4];
  }
  *(char *)(lVar1 + 0x200) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e31)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e31)[lVar4];
  }
  *(char *)(lVar1 + 0x201) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e32)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e32)[lVar4];
  }
  *(char *)(lVar1 + 0x202) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e33)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e33)[lVar4];
  }
  *(char *)(lVar1 + 0x203) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e34)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e34)[lVar4];
  }
  *(char *)(lVar1 + 0x204) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e35)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e35)[lVar4];
  }
  *(char *)(lVar1 + 0x205) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e36)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e36)[lVar4];
  }
  *(char *)(lVar1 + 0x206) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e37)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e37)[lVar4];
  }
  *(char *)(lVar1 + 0x207) = cVar3;
  cVar3 = ' ';
  if ((&DAT_140674e38)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e38)[lVar4];
  }
  *(char *)(lVar1 + 0x208) = cVar3;
  pvVar2 = ThreadLocalStoragePointer;
  cVar3 = ' ';
  if ((&DAT_140674e39)[lVar4] != '\0') {
    cVar3 = (&DAT_140674e39)[lVar4];
  }
  *(char *)(lVar1 + 0x209) = cVar3;
  *(undefined1 *)(lVar1 + 0x20a) = 0;
  return *(longlong *)pvVar2 + 0x200;
}



/* 1401ad3e0  FUN_1401ad3e0  size=193 */

/* [analysis] engine; 193 bytes, 53 instrs, 9 branches; callers: 4, callees: 0 */

int FUN_1401ad3e0(longlong param_1,int param_2)

{
  float *pfVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar10 = 0;
  iVar3 = 0;
  iVar4 = 0;
  iVar5 = 0;
  iVar6 = 0;
  lVar2 = 3;
  pfVar1 = (float *)((longlong)param_2 * 0x70 + param_1);
  do {
    iVar7 = iVar7 + (-(uint)(*pfVar1 != 0.0) & 1);
    iVar8 = iVar8 + (-(uint)(pfVar1[1] != 0.0) & 1);
    iVar9 = iVar9 + (-(uint)(pfVar1[2] != 0.0) & 1);
    iVar10 = iVar10 + (-(uint)(pfVar1[3] != 0.0) & 1);
    iVar3 = iVar3 + (-(uint)(pfVar1[4] != 0.0) & 1);
    iVar4 = iVar4 + (-(uint)(pfVar1[5] != 0.0) & 1);
    iVar5 = iVar5 + (-(uint)(pfVar1[6] != 0.0) & 1);
    iVar6 = iVar6 + (-(uint)(pfVar1[7] != 0.0) & 1);
    lVar2 = lVar2 + -1;
    pfVar1 = pfVar1 + 8;
  } while (lVar2 != 0);
  lVar2 = (longlong)param_2 * 0x70;
  iVar3 = iVar3 + iVar7 + iVar5 + iVar9 + iVar4 + iVar8 + iVar6 + iVar10;
  if (*(float *)(lVar2 + 0x60 + param_1) != 0.0) {
    iVar3 = iVar3 + 1;
  }
  if (*(float *)(lVar2 + 100 + param_1) != 0.0) {
    iVar3 = iVar3 + 1;
  }
  if (*(float *)(lVar2 + 0x68 + param_1) != 0.0) {
    iVar3 = iVar3 + 1;
  }
  if (*(float *)(lVar2 + 0x6c + param_1) != 0.0) {
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}



/* 1401ad4b0  FUN_1401ad4b0  size=1368 */

/* [analysis] engine; 1368 bytes, 218 instrs, 3 branches; callers: 4, callees: 0 */

float FUN_1401ad4b0(longlong param_1,int param_2)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
  float fVar16;
  
  lVar15 = (longlong)param_2 * 0x70;
  fVar1 = *(float *)(lVar15 + 8 + param_1);
  fVar2 = *(float *)(lVar15 + 0xc + param_1);
  fVar3 = *(float *)(lVar15 + 0x10 + param_1);
  fVar4 = *(float *)(lVar15 + 0x14 + param_1);
  fVar5 = *(float *)(lVar15 + 0x18 + param_1);
  fVar6 = *(float *)(lVar15 + 0x1c + param_1);
  fVar7 = *(float *)(lVar15 + 0x20 + param_1);
  fVar8 = *(float *)(lVar15 + 0x24 + param_1);
  fVar9 = *(float *)(lVar15 + 0x28 + param_1);
  fVar10 = *(float *)(lVar15 + 0x2c + param_1);
  fVar11 = *(float *)(lVar15 + 0x30 + param_1);
  fVar12 = *(float *)(lVar15 + 0x34 + param_1);
  fVar13 = *(float *)(lVar15 + 0x38 + param_1);
  fVar14 = *(float *)(lVar15 + 0x6c + param_1);
  fVar16 = *(float *)(lVar15 + param_1) + 0.0 + *(float *)(lVar15 + 4 + param_1) + fVar1 + fVar2 +
           fVar3 + fVar4 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9 + fVar10 + fVar11 + fVar12 + fVar13
           + *(float *)(lVar15 + 0x3c + param_1) + *(float *)(lVar15 + 0x40 + param_1) +
           *(float *)(lVar15 + 0x44 + param_1) + *(float *)(lVar15 + 0x48 + param_1) +
           *(float *)(lVar15 + 0x4c + param_1) + *(float *)(lVar15 + 0x50 + param_1) +
           *(float *)(lVar15 + 0x54 + param_1) + *(float *)(lVar15 + 0x58 + param_1) +
           *(float *)(lVar15 + 0x5c + param_1) + *(float *)(lVar15 + 0x60 + param_1) +
           *(float *)(lVar15 + 100 + param_1) + *(float *)(lVar15 + 0x68 + param_1) + fVar14;
  if (fVar16 == 0.0) {
    fVar16 = 0.0;
  }
  else {
    fVar16 = (*(float *)(lVar15 + param_1) * 2.016 + 0.0 + *(float *)(lVar15 + 4 + param_1) * 4.0026
              + fVar1 * 20.18 + fVar2 * 39.948 + fVar3 * 83.798 + fVar4 * 131.3 + fVar5 * 31.998 +
              fVar6 * 28.014 + fVar7 * 17.031 + fVar8 * 18.015 + fVar9 * 28.01 + fVar10 * 44.01 +
              fVar11 * 64.066 + fVar12 * 70.9 + fVar13 * 34.082 +
              *(float *)(lVar15 + 0x3c + param_1) * 16.04 +
              *(float *)(lVar15 + 0x40 + param_1) * 26.037 +
              *(float *)(lVar15 + 0x44 + param_1) * 28.05 +
              *(float *)(lVar15 + 0x48 + param_1) * 30.07 +
              *(float *)(lVar15 + 0x4c + param_1) * 44.0956 +
              *(float *)(lVar15 + 0x50 + param_1) * 114.23 +
              *(float *)(lVar15 + 0x54 + param_1) * 48.0634 +
              *(float *)(lVar15 + 0x58 + param_1) * 58.44 +
              *(float *)(lVar15 + 0x5c + param_1) * 146.055 +
              *(float *)(lVar15 + 0x60 + param_1) * 88.0043 +
              *(float *)(lVar15 + 100 + param_1) * 138.0118 +
              *(float *)(lVar15 + 0x68 + param_1) * 188.0193 + fVar14 * 238.027) / fVar16;
  }
  return fVar16;
}



/* 1401ada10  FUN_1401ada10  size=606 */

/* [analysis] engine; 606 bytes, 152 instrs, 30 branches; callers: 1, callees: 0 */

ulonglong FUN_1401ada10(longlong param_1)

{
  float fVar1;
  uint uVar2;
  ulonglong in_RAX;
  float fVar3;
  
  if (0.0 < *(float *)(param_1 + 0x154)) {
    fVar1 = *(float *)(param_1 + 0x70);
    fVar3 = 0.0;
    if (0.0 < fVar1) {
      fVar3 = fVar1;
    }
    in_RAX = (ulonglong)((0.0 < fVar1) - 1);
    if (fVar3 < *(float *)(param_1 + 0x74)) {
      in_RAX = 1;
      fVar3 = *(float *)(param_1 + 0x74);
    }
    if (fVar3 < *(float *)(param_1 + 0x78)) {
      in_RAX = 2;
      fVar3 = *(float *)(param_1 + 0x78);
    }
    if (fVar3 < *(float *)(param_1 + 0x7c)) {
      in_RAX = 3;
      fVar3 = *(float *)(param_1 + 0x7c);
    }
    if (fVar3 < *(float *)(param_1 + 0x80)) {
      in_RAX = 4;
      fVar3 = *(float *)(param_1 + 0x80);
    }
    if (fVar3 < *(float *)(param_1 + 0x84)) {
      in_RAX = 5;
      fVar3 = *(float *)(param_1 + 0x84);
    }
    if (fVar3 < *(float *)(param_1 + 0x88)) {
      in_RAX = 6;
      fVar3 = *(float *)(param_1 + 0x88);
    }
    if (fVar3 < *(float *)(param_1 + 0x8c)) {
      in_RAX = 7;
      fVar3 = *(float *)(param_1 + 0x8c);
    }
    if (fVar3 < *(float *)(param_1 + 0x90)) {
      in_RAX = 8;
      fVar3 = *(float *)(param_1 + 0x90);
    }
    if (fVar3 < *(float *)(param_1 + 0x94)) {
      in_RAX = 9;
      fVar3 = *(float *)(param_1 + 0x94);
    }
    if (fVar3 < *(float *)(param_1 + 0x98)) {
      in_RAX = 10;
      fVar3 = *(float *)(param_1 + 0x98);
    }
    if (fVar3 < *(float *)(param_1 + 0x9c)) {
      in_RAX = 0xb;
      fVar3 = *(float *)(param_1 + 0x9c);
    }
    if (fVar3 < *(float *)(param_1 + 0xa0)) {
      in_RAX = 0xc;
      fVar3 = *(float *)(param_1 + 0xa0);
    }
    if (fVar3 < *(float *)(param_1 + 0xa4)) {
      in_RAX = 0xd;
      fVar3 = *(float *)(param_1 + 0xa4);
    }
    if (fVar3 < *(float *)(param_1 + 0xa8)) {
      in_RAX = 0xe;
      fVar3 = *(float *)(param_1 + 0xa8);
    }
    if (fVar3 < *(float *)(param_1 + 0xac)) {
      in_RAX = 0xf;
      fVar3 = *(float *)(param_1 + 0xac);
    }
    if (fVar3 < *(float *)(param_1 + 0xb0)) {
      in_RAX = 0x10;
      fVar3 = *(float *)(param_1 + 0xb0);
    }
    if (fVar3 < *(float *)(param_1 + 0xb4)) {
      in_RAX = 0x11;
      fVar3 = *(float *)(param_1 + 0xb4);
    }
    if (fVar3 < *(float *)(param_1 + 0xb8)) {
      in_RAX = 0x12;
      fVar3 = *(float *)(param_1 + 0xb8);
    }
    if (fVar3 < *(float *)(param_1 + 0xbc)) {
      in_RAX = 0x13;
      fVar3 = *(float *)(param_1 + 0xbc);
    }
    if (fVar3 < *(float *)(param_1 + 0xc0)) {
      in_RAX = 0x14;
      fVar3 = *(float *)(param_1 + 0xc0);
    }
    if (fVar3 < *(float *)(param_1 + 0xc4)) {
      in_RAX = 0x15;
      fVar3 = *(float *)(param_1 + 0xc4);
    }
    if (fVar3 < *(float *)(param_1 + 200)) {
      in_RAX = 0x16;
      fVar3 = *(float *)(param_1 + 200);
    }
    if (fVar3 < *(float *)(param_1 + 0xcc)) {
      in_RAX = 0x17;
      fVar3 = *(float *)(param_1 + 0xcc);
    }
    if (fVar3 < *(float *)(param_1 + 0xd0)) {
      in_RAX = 0x18;
      fVar3 = *(float *)(param_1 + 0xd0);
    }
    if (fVar3 < *(float *)(param_1 + 0xd4)) {
      in_RAX = 0x19;
      fVar3 = *(float *)(param_1 + 0xd4);
    }
    if (fVar3 < *(float *)(param_1 + 0xd8)) {
      in_RAX = 0x1a;
      fVar3 = *(float *)(param_1 + 0xd8);
    }
    if (*(float *)(param_1 + 0xdc) <= fVar3) {
      uVar2 = (int)in_RAX - 0xf;
      in_RAX = (ulonglong)uVar2;
      if (uVar2 < 6) {
        return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1401adc80  FUN_1401adc80  size=229 */

/* [analysis] engine; 229 bytes, 48 instrs, 5 branches; callers: 2, callees: 0 */

float FUN_1401adc80(undefined8 param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar2 = (float)uVar1 * 2.3283064e-10;
  if (param_2 < 40.0) {
    return fVar2 + fVar2 + 2.0;
  }
  if (param_2 < 65.0) {
    return fVar2 * 5.0 + 25.0;
  }
  if (param_2 < 170.0) {
    return fVar2 * 24.0 + 16.0;
  }
  if (param_2 < 190.0) {
    return fVar2 * 34.0 + 16.0;
  }
  if (param_2 < 250.0) {
    return fVar2 * 44.0 + 16.0;
  }
  return fVar2 * 39.0 + 16.0;
}



/* 1401add70  FUN_1401add70  size=957 */

/* [analysis] engine; 957 bytes, 197 instrs, 29 branches; callers: 1, callees: 1 */

void FUN_1401add70(longlong param_1,longlong param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float in_XMM1_Da;
  
  if (*(char *)(param_2 + 0x11b9) != '\0') {
    if (*(float *)(param_1 + 0x160) == 0.0) {
      *(undefined4 *)(param_1 + 0x160) = 0;
      in_XMM1_Da = 0.0;
      fVar1 = *(float *)(param_1 + 0x70);
      fVar2 = 0.0;
      if (0.0 < fVar1) {
        in_XMM1_Da = fVar1 + 0.0;
        fVar2 = fVar1 * 0.07 + 0.0;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x74);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.145 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x78);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 1.247 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x7c);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 1.415 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x80);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 2.451 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x84);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 3.084 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x88);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 1.141 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x8c);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.808 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x90);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.6819 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x94);
      if (0.0 < fVar1) {
        fVar2 = fVar2 + fVar1;
        in_XMM1_Da = in_XMM1_Da + fVar1;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x98);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.789 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0x9c);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 1.101 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xa0);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 1.5 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xa4);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 1.5625 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xa8);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.9492 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xac);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.42262 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xb0);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.613 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xb4);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.56765 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xb8);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.5446 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xbc);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.58 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      fVar1 = *(float *)(param_1 + 0xc0);
      if (0.0 < fVar1) {
        in_XMM1_Da = in_XMM1_Da + fVar1;
        fVar2 = fVar1 * 0.703 + fVar2;
        *(float *)(param_1 + 0x160) = fVar2;
      }
      if (in_XMM1_Da != 0.0) {
        *(float *)(param_1 + 0x160) = fVar2 / in_XMM1_Da;
      }
    }
    if (*(float *)(param_1 + 0x164) == 0.0) {
      *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(*(longlong *)(param_2 + 0x11a8) + 0xf30);
    }
    if ((*(byte *)(param_1 + 0x178) & 8) == 0) {
      FUN_1401ae140(param_1,in_XMM1_Da,param_3);
      return;
    }
  }
  return;
}



/* 1401ae140  FUN_1401ae140  size=300 */

/* [analysis] engine; 300 bytes, 65 instrs, 7 branches; callers: 2, callees: 1 */

void FUN_1401ae140(longlong param_1,longlong param_2,float param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x160);
  if (0.0 < fVar4) {
    fVar3 = (float)FUN_1404d7840(param_2);
    fVar4 = (1e+09 - param_3 * 101325.0) /
            ((*(float *)(param_2 + 0x11f8) / ((fVar3 / 6371.0) * (fVar3 / 6371.0))) * 9.80665 *
             fVar4 * 1e+06);
  }
  else {
    fVar4 = 1e+38;
  }
  uVar2 = *(uint *)(param_1 + 0x178) & 0xffffff0f;
  *(uint *)(param_1 + 0x178) = uVar2;
  if (fVar4 < *(float *)(param_1 + 0x164) || fVar4 == *(float *)(param_1 + 0x164)) {
    *(float *)(param_1 + 0x164) = fVar4;
    if ((0.0 < *(float *)(param_1 + 0x94)) || (*(int *)(param_2 + 0x3c) == 4)) {
      uVar1 = uVar2 | 0x40;
      if (600.0 <= param_4) {
        uVar1 = uVar2 | 0x80;
      }
    }
    else {
      uVar1 = uVar2 | 0x10;
    }
    *(uint *)(param_1 + 0x178) = uVar1;
  }
  else {
    uVar1 = 0x20;
    if (*(int *)(param_2 + 0x3c) != 4) {
      uVar1 = 0x10;
    }
    *(uint *)(param_1 + 0x178) = uVar1 | uVar2;
  }
  return;
}



/* 1401ae280  FUN_1401ae280  size=1027 */

/* [analysis] engine; 1027 bytes, 198 instrs, 0 branches; callers: 1, callees: 2 */

void FUN_1401ae280(float *param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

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
  float fVar27;
  float fVar28;
  float fVar29;
  
  FUN_1401ae690(param_1,param_2,*(undefined4 *)(param_2 + 0x1614));
  fVar29 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[7];
  fVar8 = param_1[8];
  fVar9 = param_1[9];
  fVar10 = param_1[10];
  fVar11 = param_1[0xb];
  fVar12 = param_1[0xc];
  fVar13 = param_1[0xd];
  fVar14 = param_1[0xe];
  fVar15 = param_1[0xf];
  fVar16 = param_1[0x10];
  fVar17 = param_1[0x11];
  fVar18 = param_1[0x12];
  fVar19 = param_1[0x13];
  fVar20 = param_1[0x14];
  fVar21 = param_1[0x15];
  fVar22 = param_1[0x16];
  fVar23 = param_1[0x17];
  fVar24 = param_1[0x18];
  fVar25 = param_1[0x19];
  fVar26 = param_1[0x1a];
  fVar27 = param_1[0x1b];
  FUN_1401b1a00(param_1,param_4,*(undefined4 *)(param_2 + 0x1838),*(undefined4 *)(param_2 + 0x1110),
                *(undefined4 *)(param_2 + 0x1848),param_3);
  fVar28 = *param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
           param_1[6] + param_1[7] + param_1[8] + param_1[9] + param_1[10] + param_1[0xb] +
           param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11]
           + param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] + param_1[0x16] +
           param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] + param_1[0x1b];
  fVar29 = (fVar28 / (fVar29 + 0.0 + fVar1 + fVar2 + fVar3 + fVar4 + fVar5 + fVar6 + fVar7 + fVar8 +
                      fVar9 + fVar10 + fVar11 + fVar12 + fVar13 + fVar14 + fVar15 + fVar16 + fVar17
                      + fVar18 + fVar19 + fVar20 + fVar21 + fVar22 + fVar23 + fVar24 + fVar25 +
                      fVar26 + fVar27)) * param_1[0x57];
  param_1[0x57] = fVar29;
  param_1[0x54] = fVar29;
  fVar29 = fVar29 / fVar28;
  *param_1 = *param_1 * fVar29;
  param_1[1] = param_1[1] * fVar29;
  param_1[2] = param_1[2] * fVar29;
  param_1[3] = param_1[3] * fVar29;
  param_1[4] = param_1[4] * fVar29;
  param_1[5] = param_1[5] * fVar29;
  param_1[6] = param_1[6] * fVar29;
  param_1[7] = param_1[7] * fVar29;
  param_1[8] = param_1[8] * fVar29;
  param_1[0xe] = fVar29 * param_1[0xe];
  param_1[0x10] = fVar29 * param_1[0x10];
  param_1[9] = param_1[9] * fVar29;
  param_1[10] = param_1[10] * fVar29;
  param_1[0xb] = param_1[0xb] * fVar29;
  param_1[0xc] = param_1[0xc] * fVar29;
  param_1[0x12] = fVar29 * param_1[0x12];
  param_1[0xd] = fVar29 * param_1[0xd];
  param_1[0x14] = fVar29 * param_1[0x14];
  param_1[0xf] = fVar29 * param_1[0xf];
  param_1[0x11] = fVar29 * param_1[0x11];
  param_1[0x13] = fVar29 * param_1[0x13];
  param_1[0x15] = fVar29 * param_1[0x15];
  param_1[0x16] = fVar29 * param_1[0x16];
  param_1[0x17] = fVar29 * param_1[0x17];
  param_1[0x18] = fVar29 * param_1[0x18];
  param_1[0x1a] = fVar29 * param_1[0x1a];
  param_1[0x19] = fVar29 * param_1[0x19];
  param_1[0x1b] = fVar29 * param_1[0x1b];
  return;
}



/* 1401ae690  FUN_1401ae690  size=962 */

/* [analysis] engine; 962 bytes, 216 instrs, 17 branches; callers: 1, callees: 1 */

void FUN_1401ae690(longlong param_1,undefined8 param_2,float param_3)

{
  longlong lVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = (param_3 - 0.7) * 10.0;
  if (0.0 <= fVar6) {
    fVar7 = 1.0;
    if (fVar6 <= 1.0) {
      fVar7 = fVar6;
    }
  }
  else {
    fVar7 = 0.0;
  }
  pfVar3 = (float *)(param_1 + 8);
  pfVar2 = (float *)&DAT_140674eec;
  lVar5 = 3;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  uVar4 = *(uint *)(lVar1 + 0x24);
  do {
    fVar6 = pfVar2[-0x18];
    fVar8 = pfVar2[-0x1a];
    if (0.0 <= fVar7) {
      if (fVar7 <= 1.0) {
        fVar6 = (fVar6 - fVar8) * fVar7 + fVar8;
      }
      fVar8 = fVar6;
    }
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    fVar6 = (float)uVar4;
    fVar6 = (float)FUN_1405eca10(0x3f933333,(fVar6 + fVar6) * 2.3283064e-10 - 1.0);
    pfVar3[-2] = fVar6 * fVar8;
    fVar6 = pfVar2[2];
    fVar8 = *pfVar2;
    if (0.0 <= fVar7) {
      if (fVar7 <= 1.0) {
        fVar6 = (fVar6 - fVar8) * fVar7 + fVar8;
      }
      fVar8 = fVar6;
    }
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    fVar6 = (float)uVar4;
    fVar6 = (float)FUN_1405eca10(0x3f933333,(fVar6 + fVar6) * 2.3283064e-10 - 1.0);
    pfVar3[-1] = fVar6 * fVar8;
    fVar6 = pfVar2[0x1c];
    fVar8 = pfVar2[0x1a];
    if (0.0 <= fVar7) {
      if (fVar7 <= 1.0) {
        fVar6 = (fVar6 - fVar8) * fVar7 + fVar8;
      }
      fVar8 = fVar6;
    }
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    fVar6 = (float)uVar4;
    fVar6 = (float)FUN_1405eca10(0x3f933333,(fVar6 + fVar6) * 2.3283064e-10 - 1.0);
    *pfVar3 = fVar6 * fVar8;
    fVar6 = pfVar2[0x36];
    fVar8 = pfVar2[0x34];
    if (0.0 <= fVar7) {
      if (fVar7 <= 1.0) {
        fVar6 = (fVar6 - fVar8) * fVar7 + fVar8;
      }
      fVar8 = fVar6;
    }
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    fVar6 = (float)uVar4;
    fVar6 = (float)FUN_1405eca10(0x3f933333,(fVar6 + fVar6) * 2.3283064e-10 - 1.0);
    pfVar3[1] = fVar6 * fVar8;
    fVar6 = pfVar2[0x50];
    fVar8 = pfVar2[0x4e];
    if (0.0 <= fVar7) {
      if (fVar7 <= 1.0) {
        fVar6 = (fVar6 - fVar8) * fVar7 + fVar8;
      }
      fVar8 = fVar6;
    }
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    fVar6 = (float)uVar4;
    fVar6 = (float)FUN_1405eca10(0x3f933333,(fVar6 + fVar6) * 2.3283064e-10 - 1.0);
    pfVar3[2] = fVar6 * fVar8;
    fVar6 = pfVar2[0x6a];
    fVar8 = pfVar2[0x68];
    if (0.0 <= fVar7) {
      if (fVar7 <= 1.0) {
        fVar6 = (fVar6 - fVar8) * fVar7 + fVar8;
      }
      fVar8 = fVar6;
    }
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    fVar6 = (float)uVar4;
    fVar6 = (float)FUN_1405eca10(0x3f933333,(fVar6 + fVar6) * 2.3283064e-10 - 1.0);
    pfVar3[3] = fVar6 * fVar8;
    fVar6 = pfVar2[0x84];
    fVar8 = pfVar2[0x82];
    if (0.0 <= fVar7) {
      if (fVar7 <= 1.0) {
        fVar6 = (fVar6 - fVar8) * fVar7 + fVar8;
      }
      fVar8 = fVar6;
    }
    uVar4 = uVar4 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar1 + 0x24) = uVar4;
    fVar6 = (float)FUN_1405eca10(0x3f933333,((float)uVar4 + (float)uVar4) * 2.3283064e-10 - 1.0);
    pfVar2 = pfVar2 + 0xb6;
    pfVar3[4] = fVar6 * fVar8;
    pfVar3 = pfVar3 + 7;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



/* 1401aea60  FUN_1401aea60  size=824 */

/* [analysis] engine; 824 bytes, 188 instrs, 15 branches; callers: 1, callees: 12 */

void FUN_1401aea60(float *param_1,longlong param_2,undefined4 param_3,float *param_4,float *param_5,
                  undefined8 param_6,undefined8 param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  float fVar27;
  float fVar28;
  char cVar29;
  ulonglong uVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  undefined4 uVar34;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 uVar35;
  
  uVar34 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  uVar35 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  pfVar1 = (float *)(param_2 + 0x1468);
  if ((0.0 < *(float *)(param_2 + 0x146c) + *pfVar1) || (*(float *)(param_2 + 0x1470) < 0.1)) {
    bVar31 = false;
  }
  else {
    fVar32 = (float)FUN_1401ab120(pfVar1,*(undefined4 *)(param_2 + 0x1110),
                                  *(undefined4 *)(param_2 + 0x11f8));
    bVar31 = 25.0 < fVar32;
  }
  FUN_1401aeda0(param_1,*param_5,*(undefined4 *)(param_2 + 0x1614),bVar31);
  fVar32 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_1[8];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  fVar16 = param_1[0xf];
  fVar17 = param_1[0x10];
  fVar18 = param_1[0x11];
  fVar19 = param_1[0x12];
  fVar20 = param_1[0x13];
  fVar21 = param_1[0x14];
  fVar22 = param_1[0x15];
  fVar23 = param_1[0x16];
  fVar24 = param_1[0x17];
  fVar25 = param_1[0x18];
  fVar26 = param_1[0x19];
  fVar27 = param_1[0x1a];
  fVar28 = param_1[0x1b];
  FUN_1401b1380(param_1,param_4,*param_5,param_3);
  FUN_1401b1a00(param_1,param_4,*(undefined4 *)(param_2 + 0x1838),*(undefined4 *)(param_2 + 0x1110),
                CONCAT44(uVar34,*(undefined4 *)(param_2 + 0x1848)),CONCAT44(uVar35,param_3));
  if ((((bVar31 != false) && (200.0 < *param_5)) && (param_1[9] == 0.0)) &&
     ((bVar31 = false, (*(uint *)(param_2 + 0x11c0) & 0x20c00000) == 0 &&
      (*(char *)(param_2 + 0x11b9) == '\0')))) {
    FUN_1401ab4c0(pfVar1,0);
    cVar29 = FUN_1401ab690(pfVar1);
    if (cVar29 != '\0') {
      *(undefined4 *)(param_2 + 0x3c) = 1;
    }
    cVar29 = FUN_1401ab650();
    if (cVar29 != '\0') {
      *(undefined4 *)(param_2 + 0x3c) = 2;
    }
    cVar29 = FUN_1401ab610();
    if (cVar29 != '\0') {
      *(undefined4 *)(param_2 + 0x3c) = 3;
    }
  }
  if (1e-10 < *param_4) {
    fVar33 = (float)FUN_1401b23e0(param_1);
    fVar32 = (fVar33 / (fVar32 + 0.0 + fVar2 + fVar3 + fVar4 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9
                        + fVar10 + fVar11 + fVar12 + fVar13 + fVar14 + fVar15 + fVar16 + fVar17 +
                        fVar18 + fVar19 + fVar20 + fVar21 + fVar22 + fVar23 + fVar24 + fVar25 +
                        fVar26 + fVar27 + fVar28)) * param_1[0x57];
    param_1[0x57] = fVar32;
    fVar32 = fVar32 / fVar33;
    *param_1 = *param_1 * fVar32;
    param_1[1] = param_1[1] * fVar32;
    param_1[2] = param_1[2] * fVar32;
    param_1[3] = param_1[3] * fVar32;
    param_1[4] = param_1[4] * fVar32;
    param_1[5] = param_1[5] * fVar32;
    param_1[6] = param_1[6] * fVar32;
    param_1[7] = param_1[7] * fVar32;
    param_1[8] = param_1[8] * fVar32;
    param_1[9] = param_1[9] * fVar32;
    param_1[10] = param_1[10] * fVar32;
    param_1[0xb] = param_1[0xb] * fVar32;
    param_1[0xc] = param_1[0xc] * fVar32;
    param_1[0xd] = param_1[0xd] * fVar32;
    param_1[0xe] = param_1[0xe] * fVar32;
    param_1[0xf] = param_1[0xf] * fVar32;
    param_1[0x10] = param_1[0x10] * fVar32;
    param_1[0x11] = param_1[0x11] * fVar32;
    param_1[0x12] = param_1[0x12] * fVar32;
    param_1[0x13] = param_1[0x13] * fVar32;
    param_1[0x14] = param_1[0x14] * fVar32;
    param_1[0x15] = param_1[0x15] * fVar32;
    param_1[0x16] = param_1[0x16] * fVar32;
    param_1[0x17] = param_1[0x17] * fVar32;
    param_1[0x18] = param_1[0x18] * fVar32;
    param_1[0x19] = param_1[0x19] * fVar32;
    param_1[0x1a] = param_1[0x1a] * fVar32;
    param_1[0x1b] = param_1[0x1b] * fVar32;
    if (0.0 < *param_4) {
      cVar29 = FUN_1401afb00(*param_4,param_2,param_4,param_5,param_6,param_7,bVar31);
      uVar30 = *(ulonglong *)(param_2 + 0x11c0) & 0xfffffffffeffffff;
      if (cVar29 == '\0') {
        uVar30 = *(ulonglong *)(param_2 + 0x11c0) | 0x1000000;
      }
      *(ulonglong *)(param_2 + 0x11c0) = uVar30;
      FUN_1404df720(param_2,param_1[0x5d]);
    }
  }
  if (*param_4 <= 1e-10 && *param_4 != 1e-10) {
    *param_4 = 0.0;
    param_1[0x54] = 0.0;
    param_1[0x55] = 0.0;
  }
  uVar34 = FUN_1401b2210(param_1,0);
  uVar34 = FUN_1401b2210(uVar34,1);
  FUN_1401b2210(uVar34,2);
  return;
}



/* 1401aeda0  FUN_1401aeda0  size=1210 */

/* [analysis] engine; 1210 bytes, 299 instrs, 52 branches; callers: 1, callees: 1 */

void FUN_1401aeda0(longlong param_1,float param_2,float param_3,char param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = (param_3 - 0.7) * 10.0;
  if (0.0 <= fVar9) {
    fVar10 = 1.0;
    if (fVar9 <= 1.0) {
      fVar10 = fVar9;
    }
  }
  else {
    fVar10 = 0.0;
  }
  pfVar4 = (float *)(param_1 + 8);
  pfVar1 = (float *)&DAT_140674ef4;
  iVar2 = 0;
  lVar7 = 0;
  pfVar3 = pfVar4;
  do {
    if ((param_2 < pfVar1[-0x29] * 1.2) || ((param_4 != '\0' && (lVar7 == 9)))) {
      fVar9 = pfVar1[-0x1a];
      fVar8 = pfVar1[-0x1c];
      if (0.0 <= fVar10) {
        if (fVar10 <= 1.0) {
          fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
        }
        fVar8 = fVar9;
      }
    }
    else {
      fVar8 = 0.0;
    }
    pfVar3[-2] = fVar8;
    if ((param_2 < pfVar1[-0xf] * 1.2) || ((param_4 != '\0' && (iVar2 == 8)))) {
      fVar9 = *pfVar1;
      fVar8 = pfVar1[-2];
      if (0.0 <= fVar10) {
        if (fVar10 <= 1.0) {
          fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
        }
        fVar8 = fVar9;
      }
    }
    else {
      fVar8 = 0.0;
    }
    pfVar3[-1] = fVar8;
    if ((param_2 < pfVar1[0xb] * 1.2) || ((param_4 != '\0' && (iVar2 == 7)))) {
      fVar9 = pfVar1[0x1a];
      fVar8 = pfVar1[0x18];
      if (0.0 <= fVar10) {
        if (fVar10 <= 1.0) {
          fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
        }
        fVar8 = fVar9;
      }
    }
    else {
      fVar8 = 0.0;
    }
    *pfVar3 = fVar8;
    if ((param_2 < pfVar1[0x25] * 1.2) || ((param_4 != '\0' && (iVar2 == 6)))) {
      fVar9 = pfVar1[0x34];
      fVar8 = pfVar1[0x32];
      if (0.0 <= fVar10) {
        if (fVar10 <= 1.0) {
          fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
        }
        fVar8 = fVar9;
      }
    }
    else {
      fVar8 = 0.0;
    }
    pfVar3[1] = fVar8;
    if ((param_2 < pfVar1[0x3f] * 1.2) || ((param_4 != '\0' && (iVar2 == 5)))) {
      fVar9 = pfVar1[0x4e];
      fVar8 = pfVar1[0x4c];
      if (0.0 <= fVar10) {
        if (fVar10 <= 1.0) {
          fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
        }
        fVar8 = fVar9;
      }
    }
    else {
      fVar8 = 0.0;
    }
    pfVar3[2] = fVar8;
    if ((param_2 < pfVar1[0x59] * 1.2) || ((param_4 != '\0' && (iVar2 == 4)))) {
      fVar9 = pfVar1[0x68];
      fVar8 = pfVar1[0x66];
      if (0.0 <= fVar10) {
        if (fVar10 <= 1.0) {
          fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
        }
        fVar8 = fVar9;
      }
    }
    else {
      fVar8 = 0.0;
    }
    pfVar3[3] = fVar8;
    if ((param_2 < pfVar1[0x73] * 1.2) || ((param_4 != '\0' && (iVar2 == 3)))) {
      fVar9 = pfVar1[0x82];
      fVar8 = pfVar1[0x80];
      if (0.0 <= fVar10) {
        if (fVar10 <= 1.0) {
          fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
        }
        fVar8 = fVar9;
      }
    }
    else {
      fVar8 = 0.0;
    }
    pfVar3[4] = fVar8;
    iVar2 = iVar2 + 7;
    pfVar3 = pfVar3 + 7;
    lVar7 = lVar7 + 7;
    pfVar1 = pfVar1 + 0xb6;
  } while ((longlong)pfVar1 < 0x14067577c);
  pfVar3 = (float *)&DAT_140674ee8;
  lVar5 = 7;
  lVar7 = *(longlong *)ThreadLocalStoragePointer;
  do {
    fVar9 = pfVar3[-0x18];
    fVar8 = pfVar3[-0x1a];
    if (0.0 <= fVar10) {
      if (fVar10 <= 1.0) {
        fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
      }
      fVar8 = fVar9;
    }
    uVar6 = *(int *)(lVar7 + 0x24) * 0x19660d + 0x3c6ef35f;
    fVar9 = (float)uVar6;
    fVar9 = (float)FUN_1405eca10(0x41200000,(fVar9 + fVar9) * 2.3283064e-10 - 1.0);
    pfVar4[-2] = fVar9 * (fVar8 * 1e+06 + pfVar4[-2]);
    fVar9 = pfVar3[2];
    fVar8 = *pfVar3;
    if (0.0 <= fVar10) {
      if (fVar10 <= 1.0) {
        fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
      }
      fVar8 = fVar9;
    }
    uVar6 = uVar6 * 0x19660d + 0x3c6ef35f;
    fVar9 = (float)uVar6;
    fVar9 = (float)FUN_1405eca10(0x41200000,(fVar9 + fVar9) * 2.3283064e-10 - 1.0);
    pfVar4[-1] = fVar9 * (fVar8 * 1e+06 + pfVar4[-1]);
    fVar9 = pfVar3[0x1c];
    fVar8 = pfVar3[0x1a];
    if (0.0 <= fVar10) {
      if (fVar10 <= 1.0) {
        fVar9 = (fVar9 - fVar8) * fVar10 + fVar8;
      }
      fVar8 = fVar9;
    }
    uVar6 = uVar6 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar7 + 0x24) = uVar6;
    fVar9 = (float)uVar6;
    fVar9 = (float)FUN_1405eca10(0x41200000,(fVar9 + fVar9) * 2.3283064e-10 - 1.0);
    pfVar3 = pfVar3 + 0x4e;
    *pfVar4 = fVar9 * (fVar8 * 1e+06 + *pfVar4);
    pfVar4 = pfVar4 + 3;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



/* 1401af260  FUN_1401af260  size=2187 */

/* [analysis] engine; 2187 bytes, 458 instrs, 53 branches; callers: 1, callees: 2 */

void FUN_1401af260(float *param_1,float *param_2,float param_3,char param_4)

{
  float *pfVar1;
  longlong lVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar5 = param_3 * 0.5;
  if (fVar5 < 0.0) {
    fVar5 = (float)FUN_1405eeca0(fVar5);
  }
  else {
    fVar5 = SQRT(fVar5);
  }
  fVar9 = 0.0;
  fVar6 = param_1[0x38];
  fVar5 = fVar5 * 4.0;
  fVar10 = 0.0;
  param_1[0x38] = 0.0;
  fVar8 = param_1[0x27] + param_1[0x43] + param_1[0xb];
  param_1[1] = param_1[0x39] + param_1[0x1d] + param_1[1];
  fVar7 = param_1[0x1e];
  fVar4 = param_1[0x3a];
  *param_1 = param_1[0x1c] + fVar6 + *param_1;
  param_1[0xb] = fVar8;
  param_1[0x1c] = 0.0;
  param_1[0x39] = 0.0;
  param_1[0x1d] = 0.0;
  param_1[0x3a] = 0.0;
  param_1[0x1e] = 0.0;
  param_1[0x43] = 0.0;
  param_1[2] = fVar7 + fVar4 + param_1[2];
  fVar6 = param_1[0x1f];
  fVar7 = param_1[0x3b];
  param_1[0x3b] = 0.0;
  param_1[0x1f] = 0.0;
  param_1[0x27] = 0.0;
  param_1[3] = fVar6 + fVar7 + param_1[3];
  fVar6 = param_1[0x20];
  fVar7 = param_1[0x3c];
  param_1[0x3c] = 0.0;
  param_1[0x20] = 0.0;
  param_1[4] = fVar6 + fVar7 + param_1[4];
  fVar6 = param_1[0x3d];
  fVar7 = param_1[0x21];
  param_1[0x3d] = 0.0;
  param_1[0x21] = 0.0;
  param_1[5] = fVar6 + fVar7 + param_1[5];
  fVar6 = param_1[0x22];
  fVar7 = param_1[0x3e];
  param_1[0x3e] = 0.0;
  param_1[0x22] = 0.0;
  param_1[6] = fVar6 + fVar7 + param_1[6];
  fVar6 = param_1[0x23];
  fVar7 = param_1[0x3f];
  param_1[0x3f] = 0.0;
  param_1[0x23] = 0.0;
  param_1[7] = fVar6 + fVar7 + param_1[7];
  fVar6 = param_1[0x24];
  fVar7 = param_1[0x40];
  param_1[0x40] = 0.0;
  param_1[0x24] = 0.0;
  param_1[8] = fVar6 + fVar7 + param_1[8];
  fVar6 = param_1[0x41];
  fVar7 = param_1[0x25];
  param_1[0x41] = 0.0;
  param_1[0x25] = 0.0;
  param_1[9] = fVar6 + fVar7 + param_1[9];
  fVar6 = param_1[0x26];
  fVar7 = param_1[0x42];
  param_1[0x42] = 0.0;
  param_1[0x26] = 0.0;
  param_1[10] = fVar6 + fVar7 + param_1[10];
  param_1[0xc] = param_1[0x28] + param_1[0x44] + param_1[0xc];
  fVar6 = param_1[0x45];
  param_1[0x44] = 0.0;
  param_1[0x28] = 0.0;
  param_1[0x45] = 0.0;
  fVar7 = param_1[0x29];
  param_1[0x29] = 0.0;
  param_1[0xd] = fVar6 + fVar7 + param_1[0xd];
  fVar6 = param_1[0x2a];
  param_1[0x2a] = 0.0;
  fVar7 = param_1[0x46];
  param_1[0x46] = 0.0;
  param_1[0xe] = fVar6 + fVar7 + param_1[0xe];
  fVar6 = param_1[0x2b];
  param_1[0x2b] = 0.0;
  fVar7 = param_1[0x47];
  param_1[0x47] = 0.0;
  param_1[0xf] = fVar6 + fVar7 + param_1[0xf];
  fVar6 = param_1[0x2c];
  param_1[0x2c] = 0.0;
  fVar7 = param_1[0x48];
  param_1[0x48] = 0.0;
  param_1[0x10] = fVar6 + fVar7 + param_1[0x10];
  fVar6 = param_1[0x49];
  param_1[0x49] = 0.0;
  fVar7 = param_1[0x2d];
  param_1[0x2d] = 0.0;
  param_1[0x11] = fVar6 + fVar7 + param_1[0x11];
  fVar6 = param_1[0x2e];
  param_1[0x2e] = 0.0;
  fVar7 = param_1[0x4a];
  param_1[0x4a] = 0.0;
  param_1[0x12] = fVar6 + fVar7 + param_1[0x12];
  fVar6 = param_1[0x2f];
  param_1[0x2f] = 0.0;
  fVar7 = param_1[0x4b];
  param_1[0x4b] = 0.0;
  param_1[0x13] = fVar6 + fVar7 + param_1[0x13];
  fVar6 = param_1[0x30];
  param_1[0x30] = 0.0;
  fVar7 = param_1[0x4c];
  param_1[0x4c] = 0.0;
  param_1[0x14] = fVar6 + fVar7 + param_1[0x14];
  if ((param_4 != '\0') && (0.0 < fVar8)) {
    fVar6 = 0.0;
    fVar7 = 0.0;
    if ((param_3 < 1.0) || (2.5 < param_3)) {
      if (2.5 <= param_3) {
        fVar4 = (param_3 - 2.5) / 0.29999995;
        fVar6 = fVar7;
        if ((0.0 <= fVar4) && (fVar6 = 1.0, fVar4 <= 1.0)) {
          fVar6 = fVar4;
        }
        fVar7 = 0.9405;
        fVar6 = (3.0 - (fVar6 + fVar6)) * fVar6 * fVar6 * 0.050000012 + 0.95;
      }
    }
    else {
      fVar7 = (param_3 - 1.0) / 1.5;
      if ((0.0 <= fVar7) && (fVar6 = 1.0, fVar7 <= 1.0)) {
        fVar6 = fVar7;
      }
      fVar6 = fVar6 * fVar6 * 0.95;
      fVar7 = fVar6 * 0.99;
    }
    fVar7 = fVar6 * 0.995 - fVar7;
    if (0.0 <= fVar7) {
      fVar9 = fVar7;
    }
    fVar9 = fVar9 * fVar8;
    param_1[0xb] = (1.0 - fVar6 * 0.995) * fVar8;
  }
  pfVar1 = param_1 + 2;
  pfVar3 = (float *)&DAT_140674f64;
  lVar2 = 3;
  do {
    fVar6 = pfVar1[-2];
    if ((fVar6 != 0.0) && (fVar7 = pfVar3[-0x34], fVar7 != 0.0)) {
      fVar4 = (float)FUN_1405eca10(1.0 / (ABS(fVar7) + 1.0),fVar5);
      fVar8 = (1.0 - fVar4 * 1.5) * fVar6;
      if (fVar7 <= 0.0) {
        fVar10 = fVar10 + fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      pfVar1[-2] = fVar6 * fVar4 * 1.5;
    }
    fVar6 = pfVar1[-1];
    if ((fVar6 != 0.0) && (fVar7 = pfVar3[-0x1a], fVar7 != 0.0)) {
      fVar4 = (float)FUN_1405eca10(1.0 / (ABS(fVar7) + 1.0),fVar5);
      fVar8 = (1.0 - fVar4 * 1.5) * fVar6;
      if (fVar7 <= 0.0) {
        fVar10 = fVar10 + fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      pfVar1[-1] = fVar6 * fVar4 * 1.5;
    }
    fVar6 = *pfVar1;
    if ((fVar6 != 0.0) && (fVar7 = *pfVar3, fVar7 != 0.0)) {
      fVar4 = (float)FUN_1405eca10(1.0 / (ABS(fVar7) + 1.0),fVar5);
      fVar8 = (1.0 - fVar4 * 1.5) * fVar6;
      if (fVar7 <= 0.0) {
        fVar10 = fVar10 + fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      *pfVar1 = fVar6 * fVar4 * 1.5;
    }
    fVar6 = pfVar1[1];
    if ((fVar6 != 0.0) && (fVar7 = pfVar3[0x1a], fVar7 != 0.0)) {
      fVar4 = (float)FUN_1405eca10(1.0 / (ABS(fVar7) + 1.0),fVar5);
      fVar8 = (1.0 - fVar4 * 1.5) * fVar6;
      if (fVar7 <= 0.0) {
        fVar10 = fVar10 + fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      pfVar1[1] = fVar4 * 1.5 * fVar6;
    }
    fVar6 = pfVar1[2];
    if ((fVar6 != 0.0) && (fVar7 = pfVar3[0x34], fVar7 != 0.0)) {
      fVar4 = (float)FUN_1405eca10(1.0 / (ABS(fVar7) + 1.0),fVar5);
      fVar8 = (1.0 - fVar4 * 1.5) * fVar6;
      if (fVar7 <= 0.0) {
        fVar10 = fVar10 + fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      pfVar1[2] = fVar6 * fVar4 * 1.5;
    }
    fVar6 = pfVar1[3];
    if ((fVar6 != 0.0) && (fVar7 = pfVar3[0x4e], fVar7 != 0.0)) {
      fVar4 = (float)FUN_1405eca10(1.0 / (ABS(fVar7) + 1.0),fVar5);
      fVar8 = (1.0 - fVar4 * 1.5) * fVar6;
      if (fVar7 <= 0.0) {
        fVar10 = fVar10 + fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      pfVar1[3] = fVar6 * fVar4 * 1.5;
    }
    fVar6 = pfVar1[4];
    if ((fVar6 != 0.0) && (fVar7 = pfVar3[0x68], fVar7 != 0.0)) {
      fVar4 = (float)FUN_1405eca10(1.0 / (ABS(fVar7) + 1.0),fVar5);
      fVar8 = (1.0 - fVar4 * 1.5) * fVar6;
      if (fVar7 <= 0.0) {
        fVar10 = fVar10 + fVar8;
      }
      else {
        fVar9 = fVar9 + fVar8;
      }
      pfVar1[4] = fVar6 * fVar4 * 1.5;
    }
    pfVar3 = pfVar3 + 0xb6;
    pfVar1 = pfVar1 + 7;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  fVar5 = param_1[6];
  fVar6 = param_1[7];
  param_1[6] = fVar9 + fVar5;
  param_1[7] = fVar10 + fVar6;
  *param_2 = ((*param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
               fVar9 + fVar5 + fVar10 + fVar6 + param_1[8] + param_1[9] + param_1[10] + param_1[0xb]
               + param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] +
               param_1[0x11] + param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] +
               param_1[0x16] + param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] +
              param_1[0x1b]) / param_1[0x57]) * *param_2;
  return;
}



/* 1401afb00  FUN_1401afb00  size=1954 */

/* [analysis] engine; 1954 bytes, 415 instrs, 44 branches; callers: 2, callees: 8 */

undefined8
FUN_1401afb00(float *param_1,longlong param_2,float *param_3,float *param_4,float *param_5,
             undefined4 *param_6,char param_7)

{
  float fVar1;
  undefined1 auVar2 [12];
  byte bVar3;
  byte bVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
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
  double local_f8;
  float *local_f0;
  
  local_168 = *(undefined8 *)param_1;
  uStack_160 = *(undefined8 *)(param_1 + 2);
  iVar5 = 0;
  local_158 = *(undefined8 *)(param_1 + 4);
  uStack_150 = *(undefined8 *)(param_1 + 6);
  fVar14 = *param_3;
  local_148 = *(undefined8 *)(param_1 + 8);
  uStack_140 = *(undefined8 *)(param_1 + 10);
  fVar15 = *param_4;
  uVar16 = 0;
  local_138 = *(undefined8 *)(param_1 + 0xc);
  uStack_130 = *(undefined8 *)(param_1 + 0xe);
  local_128 = *(undefined8 *)(param_1 + 0x10);
  uStack_120 = *(undefined8 *)(param_1 + 0x12);
  local_118 = *(undefined8 *)(param_1 + 0x14);
  uStack_110 = *(undefined8 *)(param_1 + 0x16);
  local_108 = *(undefined8 *)(param_1 + 0x18);
  uStack_100 = *(undefined8 *)(param_1 + 0x1a);
  fVar1 = *(float *)(param_2 + 0x1110);
  param_1[0x5d] = *(float *)(param_2 + 0x11d0);
  fVar1 = fVar1 * fVar1 * 12.566371;
  local_f0 = param_4;
  local_f8 = (double)FUN_1405ec200(0x4071600000000000,0x4010000000000000);
  while( true ) {
    FUN_1401b0370(param_1,fVar14,CONCAT44(uVar16,fVar15),&local_168,param_7);
    fVar13 = ((*param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
               param_1[6] + param_1[7] + param_1[8] + param_1[9] + param_1[10] + param_1[0xb] +
               param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] +
               param_1[0x11] + param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] +
               param_1[0x16] + param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] +
              param_1[0x1b]) * *param_3) / param_1[0x57];
    if ((*(uint *)(param_2 + 0x11c0) >> 0x14 & 1) == 0) {
      fVar6 = param_1[0x55];
      if (0.0 < fVar6) {
        if (((uint)param_1[0x5e] & 1) == 0) {
          if (0.0 < fVar6) {
            fVar6 = ((fVar6 * 5.200317e+18) / (param_1[0x58] * 1000.0)) / (fVar1 * 1e+09);
          }
          else {
            fVar6 = 0.0;
          }
          fVar6 = (fVar6 * 0.71) / 2.72;
          if (0.0 <= fVar6) {
            fVar12 = 1.0;
            if (fVar6 <= 1.0) {
              fVar12 = fVar6;
            }
          }
          else {
            fVar12 = 0.0;
          }
        }
        else {
          fVar12 = 1.0;
        }
      }
      else {
        fVar12 = 0.0;
      }
      param_1[0x5a] = fVar12;
      fVar6 = (float)FUN_1401b0f60(param_1,fVar1,CONCAT44(uVar16,fVar15),fVar12);
      param_1[0x5b] = fVar6;
      if (param_1[0x25] == 0.0) {
        fVar10 = 0.0;
      }
      else {
        auVar2._4_8_ = SUB128(ZEXT812(0x43a40000),4);
        auVar2._0_4_ = (SUB124(ZEXT812(0x43a40000),0) - fVar15) / 90.0;
        fVar9 = (float)FUN_1405eca10(auVar2._0_8_,0x40a00000);
        if (fVar12 * 1.5 <= fVar9) {
          fVar9 = fVar12 * 1.5;
        }
        if (0.0 <= fVar9) {
          fVar10 = 1.0;
          if (fVar9 <= 1.0) {
            fVar10 = fVar9;
          }
        }
        else {
          fVar10 = 0.0;
        }
      }
      param_1[0x5c] = fVar10;
      fVar9 = (1.0 - fVar12) - fVar10;
      bVar4 = (0.0 < fVar12) + 1;
      if (fVar10 <= 0.0) {
        bVar4 = 0.0 < fVar12;
      }
      bVar3 = bVar4 + 1;
      if (fVar9 <= 0.0) {
        bVar3 = bVar4;
      }
      fVar11 = fVar6 / (float)bVar3;
      if (fVar9 <= fVar11) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = fVar9 - fVar11;
      }
      if (fVar12 <= fVar11) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = fVar12 - fVar11;
      }
      if (fVar10 <= fVar11) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = fVar10 - fVar11;
      }
      if (1e-06 < fVar13) {
        if (param_7 == '\0') {
          fVar11 = 0.15;
        }
        else {
          fVar11 = 0.6;
        }
        fVar12 = fVar12 * 0.04;
        fVar9 = fVar11 * fVar9;
        fVar10 = fVar10 * 0.7;
      }
      else if (param_7 == '\0') {
        fVar12 = 0.0;
        fVar9 = fVar9 * 0.07;
        fVar10 = fVar10 * 0.43;
      }
      else {
        fVar12 = 0.0;
        fVar9 = fVar9 * 0.43;
        fVar10 = fVar10 * 0.67;
      }
      fVar11 = (fVar13 - 100.0) / 900.0;
      fVar10 = fVar6 * 0.52 + fVar9 + fVar12 + fVar10;
      if (0.0 <= fVar11) {
        fVar6 = 1.0;
        if (fVar11 <= 1.0) {
          fVar6 = fVar11;
        }
      }
      else {
        fVar6 = 0.0;
      }
      fVar6 = fVar6 * fVar6;
      if (0.0 <= fVar6) {
        if (fVar6 <= 1.0) {
          fVar10 = (0.3 - fVar10) * fVar6 + fVar10;
        }
        else {
          fVar10 = 0.3;
        }
      }
      param_1[0x5d] = fVar10;
    }
    uVar7 = FUN_1401ad4b0(param_1,0);
    *param_6 = (int)uVar7;
    uVar8 = FUN_1405eca10((float)((double)(1.0 - param_1[0x5d]) * local_f8 *
                                 (double)*(float *)(param_2 + 0x1244)) +
                          *(float *)(param_2 + 0x121c) * 1048576.0,0x3e800000);
    fVar6 = (float)uVar8;
    uVar16 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if (3500.0 <= fVar6) {
      fVar6 = 3500.0;
    }
    fVar12 = (float)FUN_1401b0c60(uVar8,fVar13,uVar7,CONCAT44(uVar16,fVar6));
    fVar6 = fVar6 + fVar12;
    *param_5 = fVar12;
    if ((((iVar5 != 0) && (ABS(fVar14 - fVar13) <= ABS(fVar14 + fVar13) * 0.01)) &&
        (ABS(fVar15 - fVar6) <= ABS(fVar15 + fVar6) * 0.01)) || (fVar13 < 1e-10)) break;
    iVar5 = iVar5 + 1;
    fVar14 = (fVar13 - fVar14) * 0.45 + fVar14;
    fVar15 = (fVar6 - fVar15) * 0.45 + fVar15;
    if (0x31 < iVar5) {
      uVar7 = 0;
      fVar13 = fVar14;
      fVar6 = fVar15;
LAB_1401b0084:
      FUN_1401b0370(param_1,fVar13,CONCAT44(uVar16,fVar6),&local_168,param_7);
      if (param_1[0x55] <= 0.0) {
        param_1[0x59] = 0.0;
      }
      else {
        if (((uint)param_1[0x5e] & 1) == 0) {
          fVar14 = ((((param_1[0x55] * 5.200317e+18) / (param_1[0x58] * 1000.0)) / (fVar1 * 1e+09))
                   * 5.0) / 2.72;
          param_1[0x59] = fVar14;
        }
        else {
          fVar14 = (float)FUN_1401ab120(param_2 + 0x1468,*(undefined4 *)(param_2 + 0x1110),
                                        *(undefined4 *)(param_2 + 0x11f8));
          param_1[0x59] = fVar14;
          if (fVar14 < 25.0) {
            param_1[0x5e] = (float)((uint)param_1[0x5e] & 0xfffffffe);
          }
        }
        if (0.01 <= fVar14) {
          FUN_1401ae140(param_1,param_2,fVar13,CONCAT44(uVar16,fVar6));
        }
        else {
          param_1[0x59] = 0.0;
          param_1[0x55] = 0.0;
          param_1[0x1c] = 0.0;
          param_1[0x1d] = 0.0;
          param_1[0x1e] = 0.0;
          param_1[0x1f] = 0.0;
          param_1[0x20] = 0.0;
          param_1[0x21] = 0.0;
          param_1[0x22] = 0.0;
          param_1[0x23] = 0.0;
          param_1[0x24] = 0.0;
          param_1[0x25] = 0.0;
          param_1[0x26] = 0.0;
          param_1[0x27] = 0.0;
          param_1[0x28] = 0.0;
          param_1[0x29] = 0.0;
          param_1[0x2a] = 0.0;
          param_1[0x2b] = 0.0;
          param_1[0x2c] = 0.0;
          param_1[0x2d] = 0.0;
          param_1[0x2e] = 0.0;
          param_1[0x2f] = 0.0;
          param_1[0x30] = 0.0;
          param_1[0x31] = 0.0;
          param_1[0x32] = 0.0;
          param_1[0x33] = 0.0;
          param_1[0x34] = 0.0;
          param_1[0x35] = 0.0;
          param_1[0x36] = 0.0;
          param_1[0x37] = 0.0;
          param_1[0x5e] = (float)((uint)param_1[0x5e] & 0xffffff0e);
        }
      }
      param_1[0x54] =
           *param_1 + 0.0 + param_1[1] + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
           param_1[6] + param_1[7] + param_1[8] + param_1[9] + param_1[10] + param_1[0xb] +
           param_1[0xc] + param_1[0xd] + param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11]
           + param_1[0x12] + param_1[0x13] + param_1[0x14] + param_1[0x15] + param_1[0x16] +
           param_1[0x17] + param_1[0x18] + param_1[0x19] + param_1[0x1a] + param_1[0x1b];
      *param_3 = fVar13;
      *local_f0 = fVar6;
      return uVar7;
    }
  }
  uVar7 = 1;
  goto LAB_1401b0084;
}



