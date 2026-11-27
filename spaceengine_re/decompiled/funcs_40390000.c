/* SpaceEngine decompilation, addresses 0x140390000-0x14039ffff */

/* 140395730  FUN_140395730  size=166 */

/* [analysis] engine; 166 bytes, 50 instrs, 8 branches; callers: 3, callees: 1 */

int FUN_140395730(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t _Size;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  int iVar6;
  longlong lVar7;
  
  iVar4 = DAT_1407efedc;
  lVar3 = DAT_1407efeac;
  iVar6 = 0;
  if (0 < DAT_1407efedc) {
    uVar1 = param_2[3];
    lVar7 = 0;
    sVar2 = param_2[2];
    do {
      _Buf1 = (undefined8 *)(lVar7 + lVar3);
      _Buf2 = param_2;
      if (0xf < uVar1) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = _Buf1[2];
      if (0xf < (ulonglong)_Buf1[3]) {
        _Buf1 = (undefined8 *)*_Buf1;
      }
      if ((_Size == sVar2) && ((_Size == 0 || (iVar5 = memcmp(_Buf1,_Buf2,_Size), iVar5 == 0)))) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 0x88;
    } while (iVar6 < iVar4);
  }
  return -1;
}



/* 1403957e0  FUN_1403957e0  size=75 */

/* [analysis] engine; 75 bytes, 22 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1403957e0(longlong param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x5ac) + (longlong)param_3 * 8);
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



/* 140395840  FUN_140395840  size=58 */

/* [analysis] engine; 58 bytes, 16 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140395840(longlong param_1,undefined8 param_2,int param_3)

{
  FUN_14001a040(param_2,*(longlong *)(param_1 + 0x52c) + 0x20 +
                        (longlong)*(int *)(*(longlong *)(param_1 + 0x544) + (longlong)param_3 * 4) *
                        0x40);
  return param_2;
}



/* 1403958c0  FUN_1403958c0  size=504 */

/* [analysis] engine; 504 bytes, 141 instrs, 24 branches; callers: 8, callees: 3 */

undefined8 FUN_1403958c0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0;
  if (*(char *)(param_1 + 0x45) != '\0') {
    FUN_14001a040(param_2,param_3);
    return param_2;
  }
  iVar10 = *(int *)(param_1 + 8) + -1;
  do {
    iVar3 = (iVar10 + iVar9) / 2;
    lVar6 = (longlong)iVar3 * 4;
    puVar5 = (undefined8 *)
             ((longlong)*(int *)(lVar6 + *(longlong *)(param_1 + 0x544)) * 0x40 +
             *(longlong *)(param_1 + 0x52c));
    puVar8 = param_3;
    if (7 < (ulonglong)param_3[3]) {
      puVar8 = (undefined8 *)*param_3;
    }
    plVar1 = puVar5 + 2;
    if (7 < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    if (*plVar1 == param_3[2]) {
      if (*plVar1 == 0) {
        lVar7 = *(longlong *)(param_1 + 0x544);
      }
      else {
        iVar4 = FUN_14001eda0(puVar5,puVar8);
        lVar7 = *(longlong *)(param_1 + 0x544);
        if (iVar4 != 0) goto LAB_140395981;
      }
      lVar6 = (longlong)*(int *)(lVar6 + lVar7);
      goto LAB_140395a7f;
    }
    lVar7 = *(longlong *)(param_1 + 0x544);
LAB_140395981:
    cVar2 = FUN_140024d60(param_3,(longlong)*(int *)(lVar6 + lVar7) * 0x40 +
                                  *(longlong *)(param_1 + 0x52c));
    if (cVar2 == '\0') {
      iVar9 = iVar3;
    }
    else {
      iVar10 = iVar3;
    }
  } while (1 < iVar10 - iVar9);
  lVar6 = *(longlong *)(param_1 + 0x544);
  puVar5 = (undefined8 *)
           ((longlong)*(int *)(lVar6 + (longlong)iVar10 * 4) * 0x40 + *(longlong *)(param_1 + 0x52c)
           );
  puVar8 = param_3;
  if (7 < (ulonglong)param_3[3]) {
    puVar8 = (undefined8 *)*param_3;
  }
  plVar1 = puVar5 + 2;
  if (7 < (ulonglong)puVar5[3]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  if (*plVar1 == param_3[2]) {
    if (*plVar1 == 0) {
      lVar6 = (longlong)*(int *)(lVar6 + (longlong)iVar10 * 4);
    }
    else {
      iVar3 = FUN_14001eda0(puVar5,puVar8);
      lVar6 = *(longlong *)(param_1 + 0x544);
      if (iVar3 != 0) goto LAB_1403959ef;
      lVar6 = (longlong)*(int *)(lVar6 + (longlong)iVar10 * 4);
    }
  }
  else {
LAB_1403959ef:
    puVar5 = (undefined8 *)
             ((longlong)*(int *)(lVar6 + (longlong)iVar9 * 4) * 0x40 +
             *(longlong *)(param_1 + 0x52c));
    puVar8 = param_3;
    if (7 < (ulonglong)param_3[3]) {
      puVar8 = (undefined8 *)*param_3;
    }
    plVar1 = puVar5 + 2;
    if (7 < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    if ((*plVar1 != param_3[2]) ||
       ((*plVar1 != 0 && (iVar10 = FUN_14001eda0(puVar5,puVar8), iVar10 != 0)))) goto LAB_140395a91;
    lVar6 = (longlong)*(int *)(*(longlong *)(param_1 + 0x544) + (longlong)iVar9 * 4);
  }
LAB_140395a7f:
  param_3 = (undefined8 *)(*(longlong *)(param_1 + 0x52c) + 0x20 + lVar6 * 0x40);
LAB_140395a91:
  FUN_14001a040(param_2,param_3);
  return param_2;
}



/* 140395ac0  FUN_140395ac0  size=196 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 196 bytes, 34 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_140395ac0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_140ebf948;
  uVar2 = (undefined4)DAT_140ebf940;
  FUN_140568200(&DAT_140ebf910,&DAT_140ebf950,_DAT_140ebf930);
  FUN_1405685b0(&DAT_140ebf910);
  FUN_140567eb0(&DAT_140ebf910,uVar1);
  FUN_140568140(&DAT_140ebf910,uVar2);
  uVar1 = DAT_140ebf9c0;
  uVar2 = (undefined4)DAT_140ebf9b8;
  FUN_140568200(&DAT_140ebf988,&DAT_140ebf9c8,_DAT_140ebf9a8);
  FUN_1405685b0(&DAT_140ebf988);
  FUN_140567eb0(&DAT_140ebf988,uVar1);
  FUN_140568140(&DAT_140ebf988,uVar2);
  return;
}



/* 140395b90  FUN_140395b90  size=32 */

/* [analysis] engine; 32 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140395b90(void)

{
  FUN_1405683d0(&DAT_140ebf910);
  FUN_1405683d0(&DAT_140ebf988);
  return;
}



/* 140395bc0  FUN_140395bc0  size=741 */

/* [analysis] sdl-window-input; 741 bytes, 165 instrs, 25 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL); callers: 1, callees: 8 */

void FUN_140395bc0(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  undefined *puVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (DAT_140eb7e30 == (int *)0x0) {
    piVar5 = &DAT_140eb7e38;
    piVar7 = (int *)0x0;
  }
  else {
    piVar5 = DAT_140eb7e30;
    piVar7 = DAT_140eb7e30;
  }
  if (0 < *piVar5) {
    DAT_140eb8898 = '\0';
  }
  if (DAT_140ebf8e0 == 0) {
    DAT_140eb8898 = 1;
    return;
  }
  if (DAT_140eb8898 != '\0') {
    return;
  }
  piVar5 = &DAT_140eb7e38;
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7;
  }
  if (*piVar5 != DAT_140ebfa48) {
    puVar8 = &DAT_140ebf910;
    lVar10 = 2;
    piVar5 = &DAT_140eb7e38;
    if (piVar7 != (int *)0x0) {
      piVar5 = piVar7;
    }
    DAT_140ebfa48 = *piVar5;
    do {
      FUN_140567eb0(puVar8,(float)DAT_140ebfa48 * 0.01);
      puVar8 = puVar8 + 0x78;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (DAT_140eb8899 != '\0') {
    return;
  }
  FUN_140396a70();
  if (DAT_140eb8899 != '\0') {
    return;
  }
  cVar3 = FUN_140568320(&DAT_140ebf910 + (longlong)DAT_140eb8890 * 0x78);
  iVar2 = DAT_140eb8890;
  if (cVar3 == '\0') {
    return;
  }
  piVar5 = &DAT_140eb7f68;
  if (DAT_140eb7f60 != (int *)0x0) {
    piVar5 = DAT_140eb7f60;
  }
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    FUN_140398b30(piVar5,1,DAT_140eb8890);
    return;
  }
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      FUN_140398b30(piVar5,0,DAT_140eb8890);
      return;
    }
    if (iVar4 == 3) {
      FUN_140398ec0(&DAT_140eb7850,DAT_140eb8890);
      DAT_140eb889a = 1;
      return;
    }
    return;
  }
  lVar10 = (longlong)DAT_140eb8890;
  pfVar6 = (float *)&DAT_140eb82f8;
  if (DAT_140eb82f0 != (float *)0x0) {
    pfVar6 = DAT_140eb82f0;
  }
  fVar1 = *pfVar6;
  DAT_140eb8890 = 1 - DAT_140eb8890;
  lVar9 = (longlong)DAT_140eb8890 * 0x78;
  (&DAT_140ebfa00)[DAT_140eb8890] = DAT_140eb888c;
  *(double *)(&DAT_140ebf938 + lVar10 * 0x78) = (double)fVar1;
  *(double *)(&DAT_140ebf938 + lVar9) = (double)fVar1;
  if (((&DAT_140ebf930)[lVar10 * 0x78] & 2) == 0) {
    if ((int)(&DAT_140ebf980)[lVar10 * 0x1e] < 0) goto LAB_140395dd0;
    iVar4 = Mix_Playing();
  }
  else {
    iVar4 = Mix_PlayingMusicStream((&DAT_140ebf970)[lVar10 * 0xf]);
  }
  if (iVar4 != 0) {
    FUN_140398ec0(&DAT_140eb7850,iVar2);
  }
LAB_140395dd0:
  FUN_140359630(&DAT_140eb8900,(float)DAT_140eb888c * DAT_140eb8888);
  if ((DAT_140eb8898 == '\0') &&
     (FUN_140568200(&DAT_140ebf910 + lVar9,(longlong)DAT_140eb888c * 0x78 + DAT_140ebf8e8 + 0x40,2),
     DAT_140eb8898 == '\0')) {
    lVar10 = (longlong)DAT_140eb8890;
    DAT_140eb889a = 0;
    piVar5 = &DAT_140eb7e38;
    if (DAT_140eb7e30 != (int *)0x0) {
      piVar5 = DAT_140eb7e30;
    }
    FUN_140567eb0(&DAT_140ebf910 + lVar10 * 0x78,(float)*piVar5 * 0.01);
    FUN_140567f30(&DAT_140ebf910 + lVar10 * 0x78,*(undefined8 *)(&DAT_140ebf938 + lVar10 * 0x78));
  }
  return;
}



/* 140395eb0  seMusicPlayer::vfunction5  size=2796 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 2796 bytes, 621 instrs, 97 branches; api: Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL), Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), FUN_14014aa00, Mix_GetMusicPosition
   (SDL2_MIXER_EXT.DLL), Mix_MusicDuration (SDL2_MIXER_EXT.DLL); callers: 0, callees: 10 */

void __thiscall seMusicPlayer::vfunction5(seMusicPlayer *this)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStackY_f8 [32];
  ulonglong local_c0 [2];
  undefined1 local_b0 [16];
  ulonglong local_a0 [2];
  undefined1 local_90 [16];
  longlong local_80 [3];
  ulonglong local_68;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  lVar10 = -1;
  if (this[2].seDialogWindow_data.field_0x518 != '\0') {
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 0;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    DAT_140c7a2d8 = (float)DAT_14087a260;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a3a0 = 1;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    piVar8 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar8 = DAT_140e64010;
    }
    if (*piVar8 == 1) {
      *(float *)&this[2].seDialogWindow_data.field_0x4f8 = (float)DAT_140eac970 * 0.5;
      *(float *)&this[2].seDialogWindow_data.field_0x4fc = (float)DAT_140eac974 * 0.8;
      this[2].seDialogWindow_data.field_0x51a = 0x9a;
      *(float *)&this[2].seDialogWindow_data.field_0x500 = (float)DAT_140eac970;
    }
    else {
      if ((float)DAT_140eac974 <= DAT_140d79224) {
        fVar17 = (float)(DAT_140eac970 + -0x8c);
LAB_140396044:
        *(float *)&this[2].seDialogWindow_data.field_0x4f8 = fVar17;
        fVar17 = (float)DAT_140eac974;
      }
      else {
        if (0x5db < DAT_140eac970) {
          fVar17 = DAT_140d79220 - 10.0;
          goto LAB_140396044;
        }
        *(float *)&this[2].seDialogWindow_data.field_0x4f8 = (float)(DAT_140eac970 + -10);
        fVar17 = DAT_140d79224;
      }
      *(float *)&this[2].seDialogWindow_data.field_0x4fc = fVar17 - DAT_140c7a2d8 * 1.5;
      if ((DAT_141048588 & 8) == 0) {
        fVar17 = 0.0;
      }
      else {
        fVar17 = DAT_1410484f8;
      }
      cVar2 = (**(code **)(DAT_140ec9af0 + 0x40))(&DAT_140ec9af0);
      if (cVar2 == '\0') {
        auVar15 = ZEXT812(0);
      }
      else {
        auVar15._4_8_ = 0;
        auVar15._0_4_ = DAT_140ec9cb8;
      }
      if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
        auVar14 = ZEXT812(0);
      }
      else {
        auVar14._4_8_ = 0;
        auVar14._0_4_ = DAT_1419d5f28;
      }
      fVar16 = 0.0;
      if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
        fVar16 = DAT_1419ef6f8;
      }
      if (auVar14._0_4_ <= fVar16) {
        auVar14._4_8_ = auVar14._4_8_;
        auVar14._0_4_ = fVar16;
      }
      if (auVar15._0_4_ <= auVar14._0_4_) {
        auVar15._4_8_ = auVar15._4_8_;
        auVar15._0_4_ = auVar14._0_4_;
      }
      if (fVar17 <= auVar15._0_4_) {
        fVar17 = auVar15._0_4_;
      }
      *(float *)&this[2].seDialogWindow_data.field_0x4f8 =
           *(float *)&this[2].seDialogWindow_data.field_0x4f8 - fVar17;
      this[2].seDialogWindow_data.field_0x51a = 0x9c;
      *(undefined4 *)&this[2].seDialogWindow_data.field_0x500 =
           *(undefined4 *)&this[2].seDialogWindow_data.field_0x520;
    }
  }
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    return;
  }
  lVar4 = (longlong)*(int *)&this[2].seDialogWindow_data.field_0x4b8;
  lVar9 = lVar4 * 0x78;
  if ((*(byte *)(&this[0x16].seDialogWindow_data.offset_0x258 + lVar4 * 0x3c) & 2) == 0) {
    if (-1 < *(int *)(&this[0x16].seDialogWindow_data.field_0x2a8 + lVar9)) {
      iVar3 = Mix_FadingChannel();
      goto LAB_14039616d;
    }
LAB_140396172:
    if ((*(byte *)(&this[0x16].seDialogWindow_data.offset_0x258 + lVar4 * 0x3c) & 2) == 0) {
      if (-1 < *(int *)(&this[0x16].seDialogWindow_data.field_0x2a8 + lVar9)) {
        iVar3 = Mix_Playing();
        goto LAB_1403961a1;
      }
    }
    else {
      iVar3 = Mix_PlayingMusicStream
                        (*(undefined8 *)(&this[0x16].seDialogWindow_data.field_0x298 + lVar9));
LAB_1403961a1:
      if (iVar3 != 0) goto LAB_1403961a9;
    }
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x190 = 0x29;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f379c + lVar11 * 2) != 0);
    FUN_140018ff0(&this[0xb].seDialogWindow_data.field_0x170);
    puVar1 = &this[0xe].seDialogWindow_data.field_0x4a8;
    *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x4b8 = 0;
    puVar6 = (undefined2 *)puVar1;
    if (7 < *(ulonglong *)&this[0xe].seDialogWindow_data.field_0x4c0) {
      puVar6 = *(undefined2 **)puVar1;
    }
    *puVar6 = 0;
    if (*(int *)&this[0x16].seDialogWindow_data.field_0x208 < 1) {
      do {
        lVar10 = lVar10 + 1;
      } while (*(short *)(DAT_1407f381c + lVar10 * 2) != 0);
      FUN_140018ff0(puVar1);
    }
    else {
      iVar3 = *(int *)&this[2].seDialogWindow_data.field_0x4b4;
      if (iVar3 != -1) {
        uVar5 = FUN_140295fe0(local_80,*(longlong *)&this[0x16].seDialogWindow_data.field_0x210 +
                                       0x40 + (longlong)iVar3 * 0x78);
        FUN_1402549e0(local_c0,uVar5);
        local_a0[0] = 0;
        local_a0[1] = 0;
        local_90 = ZEXT816(0);
        do {
          lVar10 = lVar10 + 1;
        } while (*(short *)(DAT_1407f3814 + lVar10 * 2) != 0);
        FUN_14001f2d0(local_a0,DAT_1407f3814,lVar10);
        FUN_140023d30(local_60);
        FUN_14001cba0(puVar1,local_60);
        if (7 < local_48) {
          if ((0xfff < local_48 * 2 + 2) &&
             (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_90._8_8_) {
          if ((0xfff < local_90._8_8_ * 2 + 2U) &&
             (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_b0._8_8_) {
          if ((0xfff < local_b0._8_8_ * 2 + 2U) &&
             (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_b0 = ZEXT816(7) << 0x40;
        local_c0[0] = local_c0[0] & 0xffffffffffff0000;
        if (0xf < local_68) {
          if ((0xfff < local_68 + 1) &&
             (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_14039657e;
        }
      }
    }
  }
  else {
    iVar3 = Mix_FadingMusicStream
                      (*(undefined8 *)(&this[0x16].seDialogWindow_data.field_0x298 + lVar9));
LAB_14039616d:
    if (iVar3 != 2) goto LAB_140396172;
LAB_1403961a9:
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x190 = 0x2a;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f37a4 + lVar11 * 2) != 0);
    FUN_140018ff0(&this[0xb].seDialogWindow_data.field_0x170);
    *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x4b8 = 0;
    puVar6 = (undefined2 *)&this[0xe].seDialogWindow_data.field_0x4a8;
    if (7 < *(ulonglong *)&this[0xe].seDialogWindow_data.field_0x4c0) {
      puVar6 = *(undefined2 **)&this[0xe].seDialogWindow_data.field_0x4a8;
    }
    *puVar6 = 0;
    iVar3 = *(int *)&this[2].seDialogWindow_data.field_0x4b4;
    if (iVar3 != -1) {
      uVar5 = FUN_140295fe0(local_80,*(longlong *)&this[0x16].seDialogWindow_data.field_0x210 + 0x40
                                     + (longlong)iVar3 * 0x78);
      FUN_1402549e0(local_a0,uVar5);
      local_c0[0] = 0;
      local_c0[1] = 0;
      local_b0 = ZEXT816(0);
      do {
        lVar10 = lVar10 + 1;
      } while (*(short *)(DAT_1407f380c + lVar10 * 2) != 0);
      FUN_14001f2d0(local_c0,DAT_1407f380c,lVar10);
      FUN_140023d30(local_60);
      FUN_14001cba0(&this[0xe].seDialogWindow_data.field_0x4a8,local_60);
      if (7 < local_48) {
        if ((0xfff < local_48 * 2 + 2) &&
           (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < (ulonglong)local_b0._8_8_) {
        if ((0xfff < local_b0._8_8_ * 2 + 2U) &&
           (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < (ulonglong)local_90._8_8_) {
        if ((0xfff < local_90._8_8_ * 2 + 2U) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_90 = ZEXT816(7) << 0x40;
      local_a0[0] = local_a0[0] & 0xffffffffffff0000;
      if (0xf < local_68) {
        if ((0xfff < local_68 + 1) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
LAB_14039657e:
        thunk_FUN_14014aa00();
      }
    }
  }
  dVar13 = 0.0;
  if ((*(byte *)(&this[0x16].seDialogWindow_data.offset_0x258 + lVar4 * 0x3c) & 2) != 0) {
    Mix_GetMusicPosition(*(undefined8 *)(&this[0x16].seDialogWindow_data.field_0x298 + lVar9));
  }
  uVar5 = FUN_1404326e0(local_80);
  FUN_14001cba0(&this[0x11].seDialogWindow_data.field_0x168,uVar5);
  if (7 < local_68) {
    if ((0xfff < local_68 * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((*(byte *)(&this[0x16].seDialogWindow_data.offset_0x258 + lVar4 * 0x3c) & 2) != 0) {
    Mix_MusicDuration(*(undefined8 *)(&this[0x16].seDialogWindow_data.field_0x298 + lVar9));
  }
  uVar5 = FUN_1404326e0(local_80);
  FUN_14001cba0(&this[0x12].seDialogWindow_data.field_0x168,uVar5);
  if (7 < local_68) {
    if ((0xfff < local_68 * 2 + 2) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((*(byte *)(&this[0x16].seDialogWindow_data.offset_0x258 + lVar4 * 0x3c) & 2) == 0) {
    lVar10 = *(longlong *)(&this[0x16].seDialogWindow_data.field_0x2a0 + lVar9);
    if (lVar10 != 0) {
      dVar12 = (double)*(uint *)(lVar10 + 0x10) / 176400000.0;
      goto LAB_1403966f3;
    }
LAB_140396760:
    dVar13 = 0.0;
  }
  else {
    dVar12 = (double)Mix_MusicDuration(*(undefined8 *)
                                        (&this[0x16].seDialogWindow_data.field_0x298 + lVar9));
LAB_1403966f3:
    if (dVar12 <= 0.0) goto LAB_140396760;
    if ((*(byte *)(&this[0x16].seDialogWindow_data.offset_0x258 + lVar4 * 0x3c) & 2) == 0) {
      uVar18 = 0;
      uVar19 = 0;
    }
    else {
      uVar5 = Mix_GetMusicPosition
                        (*(undefined8 *)(&this[0x16].seDialogWindow_data.field_0x298 + lVar9));
      uVar18 = (undefined4)uVar5;
      uVar19 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((*(byte *)(&this[0x16].seDialogWindow_data.offset_0x258 + lVar4 * 0x3c) & 2) == 0) {
      lVar10 = *(longlong *)(&this[0x16].seDialogWindow_data.field_0x2a0 + lVar9);
      if (lVar10 != 0) {
        dVar13 = (double)*(uint *)(lVar10 + 0x10) / 176400000.0;
      }
      dVar13 = (double)CONCAT44(uVar19,uVar18) / dVar13;
    }
    else {
      dVar13 = (double)Mix_MusicDuration(*(undefined8 *)
                                          (&this[0x16].seDialogWindow_data.field_0x298 + lVar9));
      dVar13 = (double)CONCAT44(uVar19,uVar18) / dVar13;
    }
  }
  FUN_140344400(&this[0xf].seDialogWindow_data.field_0x238,(float)dVar13);
  (**(code **)(*(longlong *)&this[0xf].seDialogWindow_data.field_0x238 + 0x98))
            (&this[0xf].seDialogWindow_data.field_0x238);
  (**(code **)(*(longlong *)&this[0x10].seDialogWindow_data.field_0x4b8 + 0x98))
            (&this[0x10].seDialogWindow_data.field_0x4b8);
  (**(code **)(*(longlong *)&this[0xe].seDialogWindow_data.field_0x238 + 0x98))();
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x4cc =
       *(undefined4 *)&this[2].seDialogWindow_data.field_0x4b4;
  piVar8 = *(int **)&this[1].seDialogWindow_data.field_0x148;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)&this[1].seDialogWindow_data.field_0x150;
  }
  iVar3 = *piVar8;
  if (iVar3 == 0) {
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x498 = 0x34;
    puVar7 = &DAT_1407f37dc;
LAB_140396819:
    *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x3d0 = puVar7;
  }
  else {
    if (iVar3 == 1) {
      *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x498 = 0x33;
      puVar7 = &DAT_1407f37d4;
      goto LAB_140396819;
    }
    if ((iVar3 == 2) || (iVar3 == 3)) {
      *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x498 = 0x32;
      puVar7 = &DAT_1407f37cc;
      goto LAB_140396819;
    }
  }
  (**(code **)(*(longlong *)&this[0xd].seDialogWindow_data.field_0x228 + 0x98))();
  piVar8 = (int *)this[1].seDialogWindow_data.offset_0x278;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)&this[1].seDialogWindow_data.offset_0x280;
  }
  iVar3 = *piVar8;
  if (iVar3 == 0) {
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x1c0 = 0x35;
    puVar7 = &DAT_1407f37e4;
  }
  else if (iVar3 == 1) {
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x1c0 = 0x36;
    puVar7 = &DAT_1407f37ec;
  }
  else {
    if (iVar3 != 2) goto LAB_140396891;
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x1c0 = 0x37;
    puVar7 = &DAT_1407f37f4;
  }
  *(undefined8 **)&this[0xe].seDialogWindow_data.field_0xf8 = puVar7;
LAB_140396891:
  (**(code **)(*(longlong *)&this[0xd].seDialogWindow_data.field_0x510 + 0x98))();
  return;
}



/* 1403969e0  FUN_1403969e0  size=131 */

/* [analysis] sdl-window-input; 131 bytes, 30 instrs, 3 branches; api: Mix_MusicDuration
   (SDL2_MIXER_EXT.DLL); callers: 0, callees: 2 */

void FUN_1403969e0(longlong param_1)

{
  float fVar1;
  double dVar2;
  
  fVar1 = (float)FUN_140344530(param_1 + 0x5880);
  param_1 = param_1 + (longlong)*(int *)(param_1 + 0x1040) * 0x78;
  if ((*(byte *)(param_1 + 0x80e0) & 2) == 0) {
    dVar2 = 0.0;
    if (*(longlong *)(param_1 + 0x8128) != 0) {
      dVar2 = (double)*(uint *)(*(longlong *)(param_1 + 0x8128) + 0x10) / 176400000.0;
    }
  }
  else {
    dVar2 = (double)Mix_MusicDuration(*(undefined8 *)(param_1 + 0x8120));
  }
  FUN_140568140(param_1 + 0x80c0,SUB84((double)fVar1 * dVar2,0));
  return;
}



/* 140396a70  FUN_140396a70  size=2713 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 2713 bytes, 638 instrs, 150 branches; api: FUN_14014aa00,
   Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL), Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL),
   Mix_Playing (SDL2_MIXER_EXT.DLL); text: "seMusicPlayer::LoadTrack(): Invalid trackIndex (%i) ";
   callers: 1, callees: 18 */

void FUN_140396a70(void)

{
  float fVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  int *piVar11;
  undefined2 *puVar12;
  float *pfVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  double dVar20;
  undefined1 auStackY_c8 [32];
  undefined2 local_88;
  undefined6 uStack_86;
  ulonglong local_78;
  ulonglong uStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  iVar18 = 0;
  bVar19 = false;
  if (*(int *)PTR_DAT_14075eba8 == 0) {
    lVar8 = (longlong)*(int *)(PTR_DAT_1407eab00 + 4);
    if (*(longlong *)(lVar8 + 0x1407eb3a0) == *(longlong *)(lVar8 + 0x1407eb3a8)) {
      iVar18 = 0;
    }
    else {
      iVar18 = *(int *)((longlong)*(int *)(lVar8 + 0x1407eb0e8) * 0x2e00 + 0x2dfc +
                       *(longlong *)(lVar8 + 0x1407eb3a0));
    }
    if (iVar18 == 0) {
      return;
    }
LAB_140397429:
    if (iVar18 == DAT_140eb8894) {
      return;
    }
    if (DAT_140eb8894 == 0) {
      DAT_140ebfa38 = DAT_140eb888c;
      if (((&DAT_140ebf930)[(longlong)DAT_140eb8890 * 0x78] & 2) == 0) {
        _DAT_140ebfa40 = 0;
      }
      else {
        _DAT_140ebfa40 = Mix_GetMusicPosition((&DAT_140ebf970)[(longlong)DAT_140eb8890 * 0xf]);
      }
    }
    DAT_140eb8894 = iVar18;
    uVar6 = FUN_1403975b0();
    FUN_140399690(extraout_XMM0_Qa_07,uVar6);
    return;
  }
  if (((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) ||
     ((DAT_1419df47f != '\0' && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
      if (DAT_1419df47f == '\0') {
        return;
      }
      if ((DAT_1419dd9e8 != 2) && (DAT_1419dd9e8 != -1)) {
        return;
      }
      iVar18 = 5;
    }
    else {
      iVar18 = 4;
    }
    goto LAB_140397429;
  }
  if (DAT_140eb8894 != 0) {
    bVar19 = DAT_140eb8894 == 2;
    DAT_140eb8894 = 0;
    if (DAT_140ebfa38 == -1) {
      FUN_140398b30(DAT_1419f1eb4,1,1 - DAT_140eb8890);
    }
    else {
      FUN_140399690();
    }
  }
  lVar8 = DAT_1419d5b60;
  piVar11 = &DAT_140eb8098;
  if (DAT_140eb8090 != (int *)0x0) {
    piVar11 = DAT_140eb8090;
  }
  if (*piVar11 != 2) {
    return;
  }
  iVar16 = 0;
  uVar15 = 0;
  DAT_140ebfa2c = -1;
  iVar17 = 0;
  if ((DAT_1419d5b58 == 0) || (DAT_1419d5b60 == 0)) goto LAB_140397002;
  dVar20 = 3.1;
  if ((*(int *)(DAT_1419d5b60 + 0x20) == 3) &&
     ((*(uint *)(DAT_1419d5b60 + 0x1620) & 0x7800) == 0x5800)) {
    pfVar13 = (float *)&DAT_140d8e128;
    if (DAT_140d8e120 != (float *)0x0) {
      pfVar13 = DAT_140d8e120;
    }
    dVar20 = (double)*pfVar13 + 0.1;
  }
  if ((dVar20 <= DAT_1419d5b80 /
                 ((double)*(float *)(DAT_1419d5b60 + 0x1110) * 3.240779289444365e-14)) ||
     (DAT_140ebfa30 == DAT_1419d5b60)) goto LAB_140397002;
  DAT_140ebfa30 = DAT_1419d5b60;
  uVar7 = FUN_140435430(local_68,DAT_1419d5b60);
  uVar7 = FUN_14001a040(&local_88,uVar7);
  if (local_78 != 0) {
    lVar9 = 0;
    do {
      puVar12 = &local_88;
      if (7 < uStack_70) {
        puVar12 = (undefined2 *)CONCAT62(uStack_86,local_88);
      }
      uVar4 = FUN_1402551f0(*(undefined2 *)(lVar9 + (longlong)puVar12));
      puVar12 = &local_88;
      if (7 < uStack_70) {
        puVar12 = (undefined2 *)CONCAT62(uStack_86,local_88);
      }
      *(undefined2 *)(lVar9 + (longlong)puVar12) = uVar4;
      iVar18 = iVar18 + 1;
      lVar9 = lVar9 + 2;
      uVar7 = extraout_XMM0_Qa;
    } while ((ulonglong)(longlong)iVar18 < local_78);
  }
  DAT_140ebfa2c = FUN_140397ab0(uVar7,&local_88);
  if (7 < uStack_70) {
    if ((0xfff < uStack_70 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_86,local_88) - *(longlong *)(CONCAT62(uStack_86,local_88) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 7;
  iVar18 = 0;
  local_88 = 0;
  if (7 < local_50) {
    if ((0xfff < local_50 * 2 + 2) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  switch(*(int *)(lVar8 + 0x20)) {
  case 3:
    uVar5 = *(uint *)(lVar8 + 0x1620) >> 7 & 0xf;
    uVar10 = *(uint *)(lVar8 + 0x1620) & 0x7800;
    iVar16 = 0x13;
    if (uVar10 < 0x2001) {
      iVar18 = 2;
LAB_140396dd6:
      switch(uVar5) {
      case 0:
      case 1:
        iVar17 = 0x14;
        break;
      case 2:
      case 3:
        iVar17 = 0x15;
        break;
      case 4:
        if (iVar18 == 0) {
          iVar17 = 0x16;
        }
        else {
          if (iVar18 != 1) goto switchD_140396dea_default;
          iVar17 = 0x1a;
        }
        break;
      case 5:
        if (iVar18 == 0) {
          iVar17 = 0x17;
        }
        else {
          if (iVar18 != 1) goto switchD_140396dea_default;
          iVar17 = 0x1b;
        }
        break;
      case 6:
        if (iVar18 == 0) {
LAB_140396e6b:
          iVar17 = 0x18;
        }
        else {
          if (iVar18 != 1) goto switchD_140396dea_default;
          iVar17 = 0x1c;
        }
        break;
      case 7:
      case 8:
        iVar17 = 0x1d;
        break;
      default:
        goto switchD_140396dea_default;
      }
    }
    else {
      if (uVar10 < 0x3001) {
        iVar18 = 1;
        goto LAB_140396dd6;
      }
      if (uVar10 < 0x4001) goto LAB_140396dd6;
      if (uVar10 == 0x4800) goto LAB_140396e6b;
      if (uVar10 == 0x5000) {
        iVar17 = 0x14;
        goto LAB_140397002;
      }
      if (uVar10 == 0x5800) {
        if (uVar5 == 0xc) {
          iVar17 = 0x1e;
        }
        else if (uVar5 == 0xd) {
          iVar17 = 0x1f;
        }
        else if (uVar5 == 0xe) {
          iVar17 = 0x20;
        }
        else {
          iVar17 = 0x19;
        }
        goto LAB_140397002;
      }
      if (uVar10 == 0x6000) {
        iVar17 = 0x21;
        goto LAB_140397002;
      }
switchD_140396dea_default:
      iVar17 = 0x13;
    }
    goto LAB_140397002;
  case 4:
  case 5:
  case 6:
  case 7:
    iVar16 = 0x22;
    switch(*(undefined4 *)(lVar8 + 0x3c)) {
    case 0:
      iVar17 = 0x29;
      break;
    case 1:
      iVar17 = 0x28;
      break;
    case 2:
      iVar17 = 0x26;
      break;
    case 3:
      iVar17 = 0x27;
      break;
    case 4:
      iVar17 = 0x25;
      break;
    case 5:
      iVar17 = 0x24;
      break;
    case 6:
      iVar17 = 0x23;
      break;
    case 8:
      iVar17 = 0x1d;
    }
  default:
    if (3 < *(int *)(lVar8 + 0x20)) break;
    goto LAB_140397002;
  case 8:
    iVar16 = 0x22;
    iVar17 = 0x29;
    break;
  case 9:
    iVar16 = 0x22;
    iVar17 = 0x2a;
  }
  switch(*(undefined4 *)(lVar8 + 0x28)) {
  case 0:
    uVar15 = 1;
    break;
  case 1:
    uVar15 = 2;
    break;
  case 2:
    uVar15 = 4;
    break;
  case 3:
    uVar15 = 8;
    break;
  case 4:
    uVar15 = 0x10;
    break;
  case 5:
    uVar15 = 0x20;
    break;
  case 6:
    uVar15 = 0x40;
  }
  switch(*(undefined4 *)(lVar8 + 0x34)) {
  case 0:
    uVar15 = uVar15 | 0x100;
    break;
  case 1:
    uVar15 = uVar15 | 0x200;
    break;
  case 2:
    uVar15 = uVar15 | 0x400;
    break;
  case 3:
    uVar15 = uVar15 | 0x800;
    break;
  case 4:
    uVar15 = uVar15 | 0x1000;
    break;
  case 5:
    uVar15 = uVar15 | 0x2000;
  }
  uVar2 = *(ushort *)(lVar8 + 0x11be);
  if (uVar2 == 0) {
    uVar15 = uVar15 | 0x800000;
  }
  else if ((uVar2 & 0x101) == 0) {
    if (((uVar2 & 2) != 0) || ((uVar2 & 0x200) != 0)) {
      uVar15 = uVar15 | 0x20000;
    }
  }
  else {
    uVar15 = uVar15 | 0x10000;
  }
LAB_140397002:
  if (DAT_140ebfa2c == -1) {
    iVar18 = iVar16;
    if (iVar17 != 0) {
      iVar18 = iVar17;
    }
    if ((iVar18 == 0) || ((iVar18 == DAT_140ebfa20 && (uVar15 == DAT_140ebfa24)))) {
      if (!bVar19) {
        return;
      }
      FUN_140398b30();
      return;
    }
    DAT_140ebfa2c = FUN_1403975b0();
    if (DAT_140ebfa2c == -1) {
      DAT_140ebfa2c = FUN_1403975b0(extraout_XMM0_Qa_00,iVar18,uVar15 & 0xff00ffff);
      if (DAT_140ebfa2c == -1) {
        DAT_140ebfa2c = FUN_1403975b0(extraout_XMM0_Qa_01,iVar18,uVar15 & 0xff0000ff);
        if (DAT_140ebfa2c == -1) {
          DAT_140ebfa2c = FUN_1403975b0(extraout_XMM0_Qa_02,iVar18,0);
          if (DAT_140ebfa2c == -1) {
            DAT_140ebfa2c = FUN_1403975b0(extraout_XMM0_Qa_03,iVar16,uVar15);
            iVar18 = iVar16;
            if (DAT_140ebfa2c == -1) {
              DAT_140ebfa2c = FUN_1403975b0(extraout_XMM0_Qa_04,iVar16,uVar15 & 0xff00ffff);
              if (DAT_140ebfa2c == -1) {
                DAT_140ebfa2c = FUN_1403975b0(extraout_XMM0_Qa_05,iVar16,uVar15 & 0xff0000ff);
                if (DAT_140ebfa2c == -1) {
                  DAT_140ebfa2c = FUN_1403975b0(extraout_XMM0_Qa_06,iVar16,0);
                }
              }
            }
          }
        }
      }
    }
    DAT_140ebfa20 = iVar18;
    DAT_140ebfa24 = uVar15;
  }
  if (DAT_140ebfa2c == DAT_140ebfa28) {
    return;
  }
  if (DAT_140ebfa2c == -1) {
    DAT_140ebfa28 = DAT_140ebfa2c;
    return;
  }
  DAT_140ebfa28 = DAT_140ebfa2c;
  if (((&DAT_140ebf930)[(longlong)DAT_140eb8890 * 0x78] & 2) == 0) {
    dVar20 = 0.0;
  }
  else {
    dVar20 = (double)Mix_GetMusicPosition((&DAT_140ebf970)[(longlong)DAT_140eb8890 * 0xf]);
  }
  pfVar13 = (float *)&DAT_140eb8688;
  if (DAT_140eb8680 != (float *)0x0) {
    pfVar13 = DAT_140eb8680;
  }
  if ((dVar20 <= (double)*pfVar13) && (!bVar19)) {
    return;
  }
  pfVar13 = (float *)&DAT_140eb8428;
  if (DAT_140eb8420 != (float *)0x0) {
    pfVar13 = DAT_140eb8420;
  }
  fVar1 = *pfVar13;
  if (DAT_140ebfa2c < 0) {
    return;
  }
  if (DAT_140ebf8e0 <= DAT_140ebfa2c) {
    return;
  }
  piVar11 = &DAT_140eb8098;
  if (DAT_140eb8090 != (int *)0x0) {
    piVar11 = DAT_140eb8090;
  }
  if ((*piVar11 == 1) ||
     ((iVar18 = DAT_140ebfa2c, *piVar11 == 2 && (DAT_140ebfa2c == DAT_140eb888c)))) {
    iVar18 = *(int *)(DAT_140ebf908 +
                     (longlong)*(int *)(DAT_140ebf908 + (longlong)DAT_140ebfa2c * 4) * 4);
  }
  iVar16 = DAT_140eb8890;
  if (iVar18 == DAT_140eb888c) {
    cVar3 = FUN_140567e70(&DAT_140ebf910 + (longlong)DAT_140eb8890 * 0x78);
    if (cVar3 != '\0') {
      return;
    }
    iVar16 = DAT_140eb8890;
  }
  DAT_140eb8890 = 1 - iVar16;
  lVar8 = (longlong)iVar16;
  lVar9 = (longlong)DAT_140eb8890;
  DAT_140eb888c = iVar18;
  (&DAT_140ebfa00)[lVar9] = iVar18;
  *(double *)(&DAT_140ebf938 + lVar8 * 0x78) = (double)fVar1;
  *(double *)(&DAT_140ebf938 + lVar9 * 0x78) = (double)fVar1;
  if (((&DAT_140ebf930)[lVar8 * 0x78] & 2) == 0) {
    if ((int)(&DAT_140ebf980)[lVar8 * 0x1e] < 0) goto LAB_1403972b5;
    iVar18 = Mix_Playing();
  }
  else {
    iVar18 = Mix_PlayingMusicStream((&DAT_140ebf970)[lVar8 * 0xf]);
  }
  if (iVar18 != 0) {
    FUN_140398ec0(&DAT_140eb7850,iVar16);
  }
LAB_1403972b5:
  FUN_140359630(&DAT_140eb8900,(float)DAT_140eb888c * DAT_140eb8888);
  if (DAT_140eb8898 == '\0') {
    if ((DAT_140eb888c < 0) || (DAT_140ebf8e0 <= DAT_140eb888c)) {
      FUN_14029dca0("seMusicPlayer::LoadTrack(): Invalid trackIndex (%i)\n");
    }
    else {
      FUN_140568200(&DAT_140ebf910 + (longlong)DAT_140eb8890 * 0x78,
                    DAT_140ebf8e8 + 0x40 + (longlong)DAT_140eb888c * 0x78);
    }
    FUN_140398fd0(&DAT_140eb7850,DAT_140eb8890);
    pcVar14 = &DAT_140eb87a8;
    if (DAT_140eb87a0 != (char *)0x0) {
      pcVar14 = DAT_140eb87a0;
    }
    if (*pcVar14 != '\0') {
      uVar7 = FUN_140295fe0(&local_88,DAT_140ebf8e8 + 0x40 + (longlong)DAT_140eb888c * 0x78);
      FUN_1402549e0(local_68,uVar7);
      FUN_1404351e0(&DAT_140eb88a0,local_68);
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (CONCAT62(uStack_86,local_88) - *(longlong *)(CONCAT62(uStack_86,local_88) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 1403975b0  FUN_1403975b0  size=1257 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1257 bytes, 336 instrs, 48 branches; api: FUN_14014aa00, FUN_1400a3850;
   callers: 9, callees: 9 */

int FUN_1403975b0(undefined8 param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined8 ****ppppuVar8;
  undefined1 *puVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  undefined8 *_Buf1;
  int *piVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  char cVar16;
  int iVar17;
  size_t sVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined1 auStackY_a8 [32];
  int local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  size_t local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uStack_68 = 0;
  local_60 = 0;
  uVar13 = 0xf;
  local_58 = 0xf;
  local_70 = (undefined8 ****)0x0;
  uStack_48 = 0;
  uVar20 = 0;
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)0x0;
  iVar14 = 0;
  if (DAT_140ebfa08 < 1) {
LAB_140397697:
    ppppuVar11 = (undefined8 ****)0x0;
LAB_14039769b:
    iVar14 = -1;
LAB_1403976a0:
    if (0xf < uVar13) {
      ppppuVar10 = ppppuVar11;
      if ((0xfff < uVar13 + 1) &&
         (ppppuVar10 = (undefined8 ****)ppppuVar11[-1],
         0x1f < (ulonglong)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar10);
    }
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    return iVar14;
  }
  piVar12 = DAT_140ebfa10;
LAB_140397627:
  if (*piVar12 != param_2) goto LAB_14039768b;
  uVar2 = piVar12[1];
  uVar6 = uVar2 & param_3;
  cVar16 = (char)uVar6;
  bVar3 = false;
  if (((char)uVar2 == '\0') || ((uVar6 & 0xff) != 0)) {
    cVar16 = '\x01';
  }
  if (((uVar2 & 0xff00) == 0) || ((uVar6 & 0xff00) != 0)) {
    bVar3 = true;
  }
  if (((uVar2 & 0xff0000) == 0) || (bVar5 = false, (uVar6 & 0xff0000) != 0)) {
    bVar5 = true;
  }
  if ((uVar2 != param_3) && (((cVar16 == '\0' || (!bVar3)) || (!bVar5)))) goto LAB_14039768b;
  uVar2 = piVar12[10];
  ppppuVar11 = (undefined8 ****)(piVar12 + 2);
  if (1 < (int)uVar2) {
    uVar6 = *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar6;
    iVar14 = uVar6 % uVar2 + 1;
    if (&local_70 != (undefined8 *****)ppppuVar11) {
      if (0xf < *(ulonglong *)(piVar12 + 8)) {
        ppppuVar11 = (undefined8 ****)*ppppuVar11;
      }
      FUN_140019160(&local_70,ppppuVar11);
    }
    local_78 = 0;
    ppppuVar11 = local_50;
    if (0 < iVar14) {
      do {
        uVar20 = local_60;
        sVar18 = local_60;
        ppppuVar10 = &local_70;
        if (0xf < local_58) {
          ppppuVar10 = local_70;
        }
        if (uVar13 < local_60) {
          if (0x7fffffffffffffff < local_60) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          uVar19 = local_60 | 0xf;
          if (uVar19 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar13 >> 1) < uVar13) {
              uVar19 = 0x7fffffffffffffff;
            }
            else {
              uVar15 = (uVar13 >> 1) + uVar13;
              if (uVar19 < uVar15) {
                uVar19 = uVar15;
              }
            }
          }
          else {
            uVar19 = 0x7fffffffffffffff;
          }
          ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar19 + 1);
          local_40 = sVar18;
          local_38 = uVar19;
          FUN_1405f3b80(ppppuVar8,ppppuVar10);
          *(undefined1 *)((longlong)ppppuVar8 + uVar20) = 0;
          if (0xf < uVar13) {
            if ((0xfff < uVar13 + 1) &&
               (0x1f < (ulonglong)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar11[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_50 = ppppuVar8;
        }
        else {
          ppppuVar8 = &local_50;
          if (0xf < uVar13) {
            ppppuVar8 = ppppuVar11;
          }
          local_40 = sVar18;
          FUN_1405f3b80(ppppuVar8,ppppuVar10);
          *(undefined1 *)(uVar20 + (longlong)ppppuVar8) = 0;
          uVar19 = local_38;
          uVar20 = local_40;
        }
        ppppuVar11 = local_50;
        uVar13 = uVar19;
        if (local_60 != 0) {
          ppppuVar10 = &local_70;
          if (0xf < local_58) {
            ppppuVar10 = local_70;
          }
          if (local_60 == 0) {
            iVar17 = -1;
          }
          else {
            puVar1 = (undefined1 *)(local_60 + (longlong)ppppuVar10);
            puVar9 = (undefined1 *)thunk_FUN_1400a3850(ppppuVar10,puVar1);
            iVar17 = -1;
            if (puVar9 != puVar1) {
              iVar17 = (int)puVar9 - (int)ppppuVar10;
            }
          }
          if (iVar17 == -1) {
            local_60 = 0;
            ppppuVar10 = &local_70;
            if (0xf < local_58) {
              ppppuVar10 = local_70;
            }
            *(undefined1 *)ppppuVar10 = 0;
          }
          else {
            uVar13 = (ulonglong)iVar17;
            if (uVar20 < uVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_14001a020();
            }
            uVar15 = uVar20 - 1;
            if (uVar20 - uVar13 < uVar20 - 1) {
              uVar15 = uVar20 - uVar13;
            }
            ppppuVar10 = &local_50;
            if (0xf < uVar19) {
              ppppuVar10 = ppppuVar11;
            }
            uVar20 = uVar20 - uVar15;
            FUN_1405f3b80((longlong)ppppuVar10 + uVar13,uVar15 + (longlong)ppppuVar10 + uVar13,
                          (uVar20 - uVar13) + 1);
            uVar13 = (longlong)(iVar17 + 1);
            if (local_60 < (ulonglong)(longlong)(iVar17 + 1)) {
              uVar13 = local_60;
            }
            ppppuVar11 = &local_70;
            if (0xf < local_58) {
              ppppuVar11 = local_70;
            }
            uVar19 = local_60 - uVar13;
            local_40 = uVar20;
            FUN_1405f3b80(ppppuVar11,(undefined1 *)(uVar13 + (longlong)ppppuVar11));
            ppppuVar11 = local_50;
            uVar13 = local_38;
            local_60 = uVar19;
          }
        }
        local_78 = local_78 + 1;
      } while (local_78 < iVar14);
    }
    lVar4 = DAT_140ebf8e8;
    iVar14 = 0;
    iVar17 = (int)_DAT_140ebf8e0;
    if (0 < iVar17) {
      lVar21 = 0;
      do {
        _Buf1 = (undefined8 *)(lVar4 + 0x20 + lVar21);
        ppppuVar10 = &local_50;
        if (0xf < uVar13) {
          ppppuVar10 = ppppuVar11;
        }
        sVar18 = *(size_t *)(lVar21 + 0x30 + lVar4);
        if (0xf < (ulonglong)_Buf1[3]) {
          _Buf1 = (undefined8 *)*_Buf1;
        }
        if (sVar18 == uVar20) {
          if (sVar18 == 0) goto LAB_1403976a0;
          iVar7 = memcmp(_Buf1,ppppuVar10,sVar18);
          if (iVar7 == 0) goto LAB_1403976a0;
        }
        iVar14 = iVar14 + 1;
        lVar21 = lVar21 + 0x78;
      } while (iVar14 < iVar17);
    }
    goto LAB_14039769b;
  }
  iVar14 = FUN_14028f2d0(&DAT_140ebf8e0,ppppuVar11);
  ppppuVar11 = local_50;
  goto LAB_1403976a0;
LAB_14039768b:
  iVar14 = iVar14 + 1;
  piVar12 = piVar12 + 0xc;
  if (DAT_140ebfa08 <= iVar14) goto LAB_140397697;
  goto LAB_140397627;
}



/* 140397ab0  FUN_140397ab0  size=1257 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1257 bytes, 325 instrs, 42 branches; api: FUN_14014aa00, FUN_1400a3850;
   callers: 1, callees: 10 */

int FUN_140397ab0(undefined8 param_1,longlong param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 ****ppppuVar7;
  undefined1 *puVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  undefined8 *_Buf1;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  size_t sVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auStackY_a8 [32];
  int local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  size_t local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uStack_68 = 0;
  local_60 = 0;
  uVar12 = 0xf;
  local_58 = 0xf;
  local_70 = (undefined8 ****)0x0;
  uStack_48 = 0;
  uVar14 = 0;
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (undefined8 ****)0x0;
  iVar11 = 0;
  if (DAT_140ebfa0c < 1) {
LAB_140397b8f:
    ppppuVar10 = local_50;
LAB_140397b93:
    iVar11 = -1;
LAB_140397b98:
    if (0xf < uVar12) {
      ppppuVar9 = ppppuVar10;
      if ((0xfff < uVar12 + 1) &&
         (ppppuVar9 = (undefined8 ****)ppppuVar10[-1],
         0x1f < (ulonglong)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar9);
    }
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    return iVar11;
  }
  lVar15 = 0;
  iVar4 = DAT_140ebfa0c;
LAB_140397b30:
  lVar18 = DAT_140ebfa18 + (longlong)iVar11 * 0x48;
  lVar3 = *(longlong *)(lVar15 + DAT_140ebfa18 + 0x10);
  if (lVar3 != *(longlong *)(param_2 + 0x10)) goto LAB_140397b84;
  if ((lVar3 != 0) && (iVar4 = FUN_14001eda0(), iVar4 != 0)) {
    iVar4 = DAT_140ebfa0c;
    goto LAB_140397b84;
  }
  uVar2 = *(uint *)(lVar18 + 0x40);
  ppppuVar10 = (undefined8 ****)(lVar18 + 0x20);
  if (1 < (int)uVar2) {
    uVar5 = *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
    iVar11 = uVar5 % uVar2 + 1;
    if (&local_70 != (undefined8 *****)ppppuVar10) {
      if (0xf < *(ulonglong *)(lVar18 + 0x38)) {
        ppppuVar10 = (undefined8 ****)*ppppuVar10;
      }
      FUN_140019160(&local_70,ppppuVar10);
    }
    local_78 = 0;
    ppppuVar10 = local_50;
    if (0 < iVar11) {
      do {
        uVar14 = local_60;
        sVar16 = local_60;
        ppppuVar9 = &local_70;
        if (0xf < local_58) {
          ppppuVar9 = local_70;
        }
        if (uVar12 < local_60) {
          if (0x7fffffffffffffff < local_60) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          uVar17 = local_60 | 0xf;
          if (uVar17 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar12 >> 1) < uVar12) {
              uVar17 = 0x7fffffffffffffff;
            }
            else {
              uVar13 = (uVar12 >> 1) + uVar12;
              if (uVar17 < uVar13) {
                uVar17 = uVar13;
              }
            }
          }
          else {
            uVar17 = 0x7fffffffffffffff;
          }
          ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar17 + 1);
          local_40 = sVar16;
          local_38 = uVar17;
          FUN_1405f3b80(ppppuVar7,ppppuVar9);
          *(undefined1 *)((longlong)ppppuVar7 + uVar14) = 0;
          if (0xf < uVar12) {
            if ((0xfff < uVar12 + 1) &&
               (0x1f < (ulonglong)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar10[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_50 = ppppuVar7;
        }
        else {
          ppppuVar7 = &local_50;
          if (0xf < uVar12) {
            ppppuVar7 = ppppuVar10;
          }
          local_40 = sVar16;
          FUN_1405f3b80(ppppuVar7,ppppuVar9);
          *(undefined1 *)((longlong)ppppuVar7 + uVar14) = 0;
          uVar17 = local_38;
          uVar14 = local_40;
        }
        ppppuVar10 = local_50;
        uVar12 = uVar17;
        if (local_60 != 0) {
          ppppuVar9 = &local_70;
          if (0xf < local_58) {
            ppppuVar9 = local_70;
          }
          if (local_60 == 0) {
            iVar4 = -1;
          }
          else {
            puVar1 = (undefined1 *)(local_60 + (longlong)ppppuVar9);
            puVar8 = (undefined1 *)thunk_FUN_1400a3850(ppppuVar9,puVar1);
            iVar4 = -1;
            if (puVar8 != puVar1) {
              iVar4 = (int)puVar8 - (int)ppppuVar9;
            }
          }
          if (iVar4 == -1) {
            local_60 = 0;
            ppppuVar9 = &local_70;
            if (0xf < local_58) {
              ppppuVar9 = local_70;
            }
            *(undefined1 *)ppppuVar9 = 0;
          }
          else {
            uVar12 = (ulonglong)iVar4;
            if (uVar14 < uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_14001a020();
            }
            uVar13 = uVar14 - 1;
            if (uVar14 - uVar12 < uVar14 - 1) {
              uVar13 = uVar14 - uVar12;
            }
            ppppuVar9 = &local_50;
            if (0xf < uVar17) {
              ppppuVar9 = ppppuVar10;
            }
            uVar14 = uVar14 - uVar13;
            FUN_1405f3b80((longlong)ppppuVar9 + uVar12,uVar13 + (longlong)ppppuVar9 + uVar12,
                          (uVar14 - uVar12) + 1);
            uVar12 = (longlong)(iVar4 + 1);
            if (local_60 < (ulonglong)(longlong)(iVar4 + 1)) {
              uVar12 = local_60;
            }
            ppppuVar10 = &local_70;
            if (0xf < local_58) {
              ppppuVar10 = local_70;
            }
            uVar17 = local_60 - uVar12;
            local_40 = uVar14;
            FUN_1405f3b80(ppppuVar10,(undefined1 *)(uVar12 + (longlong)ppppuVar10));
            ppppuVar10 = local_50;
            uVar12 = local_38;
            local_60 = uVar17;
          }
        }
        local_78 = local_78 + 1;
      } while (local_78 < iVar11);
    }
    lVar15 = DAT_140ebf8e8;
    iVar11 = 0;
    iVar4 = (int)_DAT_140ebf8e0;
    if (0 < iVar4) {
      lVar18 = 0;
      do {
        _Buf1 = (undefined8 *)(lVar15 + 0x20 + lVar18);
        ppppuVar9 = &local_50;
        if (0xf < uVar12) {
          ppppuVar9 = ppppuVar10;
        }
        sVar16 = *(size_t *)(lVar18 + 0x30 + lVar15);
        if (0xf < (ulonglong)_Buf1[3]) {
          _Buf1 = (undefined8 *)*_Buf1;
        }
        if (sVar16 == uVar14) {
          if (sVar16 == 0) goto LAB_140397b98;
          iVar6 = memcmp(_Buf1,ppppuVar9,sVar16);
          if (iVar6 == 0) goto LAB_140397b98;
        }
        iVar11 = iVar11 + 1;
        lVar18 = lVar18 + 0x78;
      } while (iVar11 < iVar4);
    }
    goto LAB_140397b93;
  }
  iVar11 = FUN_14028f2d0(&DAT_140ebf8e0,ppppuVar10);
  ppppuVar10 = local_50;
  goto LAB_140397b98;
LAB_140397b84:
  iVar11 = iVar11 + 1;
  lVar15 = lVar15 + 0x48;
  if (iVar4 <= iVar11) goto LAB_140397b8f;
  goto LAB_140397b30;
}



/* 140397fb0  FUN_140397fb0  size=1343 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1343 bytes, 303 instrs, 32 branches; api: FUN_14014aa00; text:
   "context.cfg" "seMusicPlayer::LoadConfig(): Can't load the music player config " "Class" "Object"
   "seMusicPlayer::LoadConfig(): Config is wrong or empty " "seMusicPlayer::LoadConfig(): Can't
   allocate memory for MusicClassSelec..."; callers: 1, callees: 13 */

undefined8 FUN_140397fb0(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char cVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 auStackY_dc8 [32];
  undefined8 ****local_d90;
  undefined8 uStack_d88;
  ulonglong local_d80;
  ulonglong uStack_d78;
  undefined4 local_d68;
  undefined4 local_d64;
  undefined4 local_964;
  undefined4 local_564;
  undefined1 local_164;
  undefined4 local_64;
  undefined8 local_5c;
  longlong local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  lVar5 = DAT_140d94b08;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_dc8;
  if (0x7fffffffffffffffU - DAT_140d94b08 < 0xb) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_140d94af8;
  if (0xf < DAT_140d94b10) {
    puVar11 = DAT_140d94af8;
  }
  local_d90 = (undefined8 ****)0x0;
  uStack_d88 = 0;
  local_d80 = 0;
  uStack_d78 = 0;
  uVar7 = DAT_140d94b08 + 0xb;
  uVar10 = 0xf;
  ppppuVar4 = &local_d90;
  if (0xf < uVar7) {
    uVar10 = uVar7 | 0xf;
    if (uVar10 < 0x8000000000000000) {
      if (uVar10 < 0x16) {
        uVar10 = 0x16;
      }
    }
    else {
      uVar10 = 0x7fffffffffffffff;
    }
    ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
    local_d90 = ppppuVar4;
  }
  local_d80 = uVar7;
  uStack_d78 = uVar10;
  FUN_1405f3b80(ppppuVar4,puVar11);
  *(undefined8 *)(lVar5 + (longlong)ppppuVar4) = 0x2e747865746e6f63;
  *(undefined2 *)(lVar5 + 8 + (longlong)ppppuVar4) = 0x6663;
  *(undefined1 *)(lVar5 + 10 + (longlong)ppppuVar4) = 0x67;
  *(undefined1 *)((longlong)ppppuVar4 + uVar7) = 0;
  cVar3 = FUN_140297340(0x746e6f63,&local_d90);
  if (cVar3 == '\0') {
    uVar8 = 0;
  }
  else {
    local_d68 = 0;
    local_d64 = 0xffffffff;
    local_964 = 0;
    local_564 = 0;
    local_164 = 0;
    local_5c = 0;
    local_50 = 0;
    local_48 = 0;
    cVar3 = FUN_1402c0830(&local_d68,&local_d90);
    if (cVar3 == '\0') {
      FUN_14029dca0("seMusicPlayer::LoadConfig(): Can\'t load the music player config\n");
      uVar8 = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x81b8) = 0;
      local_64 = 0;
      local_d68 = 0;
      local_d64 = 0xffffffff;
      local_964 = 0;
      local_564 = local_5c._4_4_;
      local_164 = 1;
      cVar3 = FUN_1402c14c0(&local_d68,"Class");
      while (cVar3 != '\0') {
        *(int *)(param_1 + 0x81b8) = *(int *)(param_1 + 0x81b8) + 1;
        cVar3 = FUN_1402c14c0(&local_d68,"Class");
      }
      local_64 = 0;
      local_d68 = 0;
      local_d64 = 0xffffffff;
      local_964 = 0;
      local_5c._4_4_ = (undefined4)((ulonglong)local_5c >> 0x20);
      local_564 = local_5c._4_4_;
      local_164 = 1;
      cVar3 = FUN_1402c14c0(&local_d68,"Object");
      while (cVar3 != '\0') {
        *(int *)(param_1 + 0x81bc) = *(int *)(param_1 + 0x81bc) + 1;
        cVar3 = FUN_1402c14c0(&local_d68,"Object");
      }
      iVar9 = *(int *)(param_1 + 0x81b8);
      uVar7 = (ulonglong)iVar9;
      if (*(int *)(param_1 + 0x81bc) + iVar9 == 0) {
        FUN_14029dca0("seMusicPlayer::LoadConfig(): Config is wrong or empty\n");
        uVar8 = 0;
      }
      else {
        if (0 < iVar9) {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = uVar7;
          uVar10 = SUB168(ZEXT816(0x30) * auVar1,0);
          if (SUB168(ZEXT816(0x30) * auVar1,8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
          lVar5 = uVar10 + 8;
          if (0xfffffffffffffff7 < uVar10) {
            lVar5 = -1;
          }
          puVar6 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
          if (puVar6 == (ulonglong *)0x0) {
            puVar6 = (ulonglong *)0x0;
          }
          else {
            *puVar6 = uVar7;
            puVar6 = puVar6 + 1;
            _eh_vector_constructor_iterator_
                      (puVar6,0x30,uVar7,(_func_void_void_ptr *)&LAB_14004f920,
                       (_func_void_void_ptr *)&LAB_14004f8b0);
          }
          *(ulonglong **)(param_1 + 0x81c0) = puVar6;
          if (puVar6 == (ulonglong *)0x0) {
            FUN_14029dca0(
                         "seMusicPlayer::LoadConfig(): Can\'t allocate memory for MusicClassSelector[] array\n"
                         );
            *(undefined4 *)(param_1 + 0x81b8) = 0;
          }
        }
        uVar7 = (ulonglong)*(int *)(param_1 + 0x81bc);
        if (0 < *(int *)(param_1 + 0x81bc)) {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar7;
          uVar10 = SUB168(ZEXT816(0x48) * auVar2,0);
          if (SUB168(ZEXT816(0x48) * auVar2,8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
          lVar5 = uVar10 + 8;
          if (0xfffffffffffffff7 < uVar10) {
            lVar5 = -1;
          }
          puVar6 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
          if (puVar6 == (ulonglong *)0x0) {
            puVar6 = (ulonglong *)0x0;
          }
          else {
            *puVar6 = uVar7;
            puVar6 = puVar6 + 1;
            _eh_vector_constructor_iterator_
                      (puVar6,0x48,uVar7,(_func_void_void_ptr *)&LAB_14004f8e0,FUN_14004f8c0);
          }
          *(ulonglong **)(param_1 + 0x81c8) = puVar6;
          if (puVar6 == (ulonglong *)0x0) {
            FUN_14029dca0(
                         "seMusicPlayer::LoadConfig(): Can\'t allocate memory for MusicObjectSelector[] array\n"
                         );
            *(undefined4 *)(param_1 + 0x81bc) = 0;
          }
        }
        if (*(int *)(param_1 + 0x81bc) + *(int *)(param_1 + 0x81b8) == 0) {
          FUN_14029dca0("seMusicPlayer::LoadConfig(): Error initializing\n");
          uVar8 = 0;
        }
        else {
          iVar9 = 0;
          local_64 = 0;
          local_d68 = 0;
          local_d64 = 0xffffffff;
          local_964 = 0;
          local_564 = local_5c._4_4_;
          local_164 = 1;
          cVar3 = FUN_1402c14c0(&local_d68,"Class");
          while (cVar3 != '\0') {
            lVar5 = (longlong)iVar9;
            iVar9 = iVar9 + 1;
            FUN_14039b8b0(lVar5 * 0x30 + *(longlong *)(param_1 + 0x81c0),&local_d68);
            cVar3 = FUN_1402c14c0(&local_d68,"Class");
          }
          iVar9 = 0;
          local_64 = 0;
          local_d68 = 0;
          local_d64 = 0xffffffff;
          local_964 = 0;
          local_5c._4_4_ = (undefined4)((ulonglong)local_5c >> 0x20);
          local_564 = local_5c._4_4_;
          local_164 = 1;
          cVar3 = FUN_1402c14c0(&local_d68,"Object");
          while (cVar3 != '\0') {
            lVar5 = (longlong)iVar9;
            iVar9 = iVar9 + 1;
            FUN_14039b500(*(longlong *)(param_1 + 0x81c8) + lVar5 * 0x48,&local_d68);
            cVar3 = FUN_1402c14c0(&local_d68,"Object");
          }
          uVar8 = 1;
        }
      }
    }
    if (local_50 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  if (0xf < uStack_d78) {
    if ((0xfff < uStack_d78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_d90 + (-8 - (longlong)local_d90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar8;
}



/* 140398500  FUN_140398500  size=294 */

/* [analysis] sdl-window-input; 294 bytes, 64 instrs, 5 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL); callers: 0, callees: 4 */

undefined8 FUN_140398500(undefined8 param_1,float param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = DAT_140eb8890;
  lVar3 = (longlong)DAT_140eb8890;
  DAT_140eb8890 = 1 - DAT_140eb8890;
  lVar4 = (longlong)DAT_140eb8890 * 0x78;
  (&DAT_140ebfa00)[DAT_140eb8890] = DAT_140eb888c;
  *(double *)(&DAT_140ebf938 + lVar3 * 0x78) = (double)param_2;
  *(double *)(&DAT_140ebf938 + lVar4) = (double)param_2;
  if (((&DAT_140ebf930)[lVar3 * 0x78] & 2) == 0) {
    if ((int)(&DAT_140ebf980)[lVar3 * 0x1e] < 0) goto LAB_140398597;
    iVar2 = Mix_Playing();
  }
  else {
    iVar2 = Mix_PlayingMusicStream((&DAT_140ebf970)[lVar3 * 0xf]);
  }
  if (iVar2 != 0) {
    FUN_140398ec0(&DAT_140eb7850,iVar1);
  }
LAB_140398597:
  FUN_140359630(&DAT_140eb8900,(float)DAT_140eb888c * DAT_140eb8888);
  if (DAT_140eb8898 == '\0') {
    FUN_140568200(&DAT_140ebf910 + lVar4,(longlong)DAT_140eb888c * 0x78 + DAT_140ebf8e8 + 0x40,2);
    FUN_140398fd0(&DAT_140eb7850,DAT_140eb8890);
    return 0;
  }
  return 3;
}



/* 140398630  FUN_140398630  size=629 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] sdl-window-input; 629 bytes, 144 instrs, 22 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), FUN_14014aa00; callers: 4, callees: 10 */

undefined8 FUN_140398630(longlong param_1,int param_2,float param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  undefined1 auStackY_98 [32];
  undefined1 local_60 [32];
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  lVar7 = (longlong)param_2;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x8090) <= param_2)) {
    return 1;
  }
  piVar6 = *(int **)(param_1 + 0x840);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(param_1 + 0x848);
  }
  if (*piVar6 == 1) {
LAB_14039870f:
    param_2 = *(int *)(*(longlong *)(param_1 + 0x80b8) +
                      (longlong)*(int *)(*(longlong *)(param_1 + 0x80b8) + lVar7 * 4) * 4);
LAB_14039871d:
    if ((param_2 == *(int *)(param_1 + 0x103c)) &&
       (cVar2 = FUN_140567e70((longlong)*(int *)(param_1 + 0x1040) * 0x78 + 0x80c0 + param_1),
       cVar2 != '\0')) {
      return 2;
    }
  }
  else {
    if (*piVar6 != 2) goto LAB_14039871d;
    param_2 = *(int *)(param_1 + 0x81dc);
    if ((param_2 == -1) || (param_2 == *(int *)(param_1 + 0x103c))) goto LAB_14039870f;
  }
  *(int *)(param_1 + 0x103c) = param_2;
  iVar1 = *(int *)(param_1 + 0x1040);
  iVar5 = 1 - iVar1;
  *(int *)(param_1 + 0x1040) = iVar5;
  lVar7 = (longlong)iVar1 * 0x78;
  *(int *)(param_1 + 0x81b0 + (longlong)iVar5 * 4) = param_2;
  *(double *)(lVar7 + 33000 + param_1) = (double)param_3;
  *(double *)(((longlong)iVar5 + 0x113) * 0x78 + param_1) = (double)param_3;
  if ((*(byte *)(lVar7 + 0x80e0 + param_1) & 2) == 0) {
    if (*(int *)(lVar7 + 0x8130 + param_1) < 0) goto LAB_140398770;
    iVar5 = Mix_Playing();
  }
  else {
    iVar5 = Mix_PlayingMusicStream(*(undefined8 *)(lVar7 + 0x8120 + param_1));
  }
  if (iVar5 != 0) {
    FUN_140398ec0(param_1,iVar1);
  }
LAB_140398770:
  FUN_140359630(param_1 + 0x10b0,(float)*(int *)(param_1 + 0x103c) * *(float *)(param_1 + 0x1038));
  if (*(char *)(param_1 + 0x1048) == '\0') {
    FUN_140398ad0(param_1,*(undefined4 *)(param_1 + 0x1040));
    FUN_140398fd0(param_1,*(undefined4 *)(param_1 + 0x1040));
    pcVar4 = *(char **)(param_1 + 0xf50);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(param_1 + 0xf58);
    }
    if (*pcVar4 != '\0') {
      uVar3 = FUN_140295fe0(local_40,*(longlong *)(param_1 + 0x8098) + 0x40 +
                                     (longlong)*(int *)(param_1 + 0x103c) * 0x78);
      FUN_1402549e0(local_60,uVar3);
      FUN_1404351e0(param_1 + 0x1050,local_60);
      if (0xf < local_28) {
        if ((0xfff < local_28 + 1) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}



/* 1403988b0  FUN_1403988b0  size=524 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] sdl-window-input; 524 bytes, 122 instrs, 18 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), FUN_14014aa00; callers: 2, callees: 9 */

undefined8 FUN_1403988b0(longlong param_1,int param_2,char param_3,float param_4)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_98 [32];
  undefined1 local_60 [32];
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x8090) <= param_2)) {
    return 1;
  }
  if (((param_3 != '\0') && (param_2 == *(int *)(param_1 + 0x103c))) &&
     (cVar2 = FUN_140567e70((longlong)*(int *)(param_1 + 0x1040) * 0x78 + 0x80c0 + param_1),
     cVar2 != '\0')) {
    return 2;
  }
  *(int *)(param_1 + 0x103c) = param_2;
  iVar1 = *(int *)(param_1 + 0x1040);
  iVar5 = 1 - iVar1;
  *(int *)(param_1 + 0x1040) = iVar5;
  lVar6 = (longlong)iVar1 * 0x78;
  *(int *)(param_1 + 0x81b0 + (longlong)iVar5 * 4) = param_2;
  *(double *)(lVar6 + 33000 + param_1) = (double)param_4;
  *(double *)(((longlong)iVar5 + 0x113) * 0x78 + param_1) = (double)param_4;
  if ((*(byte *)(lVar6 + 0x80e0 + param_1) & 2) == 0) {
    if (*(int *)(lVar6 + 0x8130 + param_1) < 0) goto LAB_1403989aa;
    iVar5 = Mix_Playing();
  }
  else {
    iVar5 = Mix_PlayingMusicStream(*(undefined8 *)(lVar6 + 0x8120 + param_1));
  }
  if (iVar5 != 0) {
    FUN_140398ec0(param_1,iVar1);
  }
LAB_1403989aa:
  if (*(char *)(param_1 + 0x1048) == '\0') {
    FUN_140398ad0(param_1,*(undefined4 *)(param_1 + 0x1040));
    FUN_140398fd0(param_1,*(undefined4 *)(param_1 + 0x1040));
    pcVar4 = *(char **)(param_1 + 0xf50);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(param_1 + 0xf58);
    }
    if (*pcVar4 != '\0') {
      uVar3 = FUN_140295fe0(local_40,*(longlong *)(param_1 + 0x8098) + 0x40 +
                                     (longlong)*(int *)(param_1 + 0x103c) * 0x78);
      FUN_1402549e0(local_60,uVar3);
      FUN_1404351e0(param_1 + 0x1050,local_60);
      if (0xf < local_28) {
        if ((0xfff < local_28 + 1) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}



/* 140398ad0  FUN_140398ad0  size=78 */

/* [analysis] engine; 78 bytes, 18 instrs, 2 branches; text: "seMusicPlayer::LoadTrack(): Invalid
   trackIndex (%i) "; callers: 2, callees: 2 */

void FUN_140398ad0(longlong param_1,int param_2,int param_3)

{
  if ((param_3 < 0) || (*(int *)(param_1 + 0x8090) <= param_3)) {
    FUN_14029dca0("seMusicPlayer::LoadTrack(): Invalid trackIndex (%i)\n",param_3);
    return;
  }
  FUN_140568200(param_1 + 0x80c0 + (longlong)param_2 * 0x78,
                *(longlong *)(param_1 + 0x8098) + 0x40 + (longlong)param_3 * 0x78,2);
  return;
}



/* 140398b30  FUN_140398b30  size=342 */

/* [analysis] engine; 342 bytes, 87 instrs, 13 branches; callers: 4, callees: 5 */

void FUN_140398b30(undefined8 param_1,char param_2,int param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  bool bVar8;
  
  if ((&DAT_140ebfa00)[param_3] == DAT_140ebf8e0 + -1) {
    if (param_2 == '\0') {
      FUN_140398ec0(&DAT_140eb7850,param_3);
      DAT_140eb889a = 1;
      goto LAB_140398bb5;
    }
    FUN_140399980(&DAT_140eb7850);
    puVar1 = &DAT_140eb82f8;
    if (DAT_140eb82f0 != (undefined4 *)0x0) {
      puVar1 = DAT_140eb82f0;
    }
    iVar7 = 0;
  }
  else {
    puVar1 = &DAT_140eb82f8;
    if (DAT_140eb82f0 != (undefined4 *)0x0) {
      puVar1 = DAT_140eb82f0;
    }
    iVar7 = DAT_140eb888c + 1;
  }
  FUN_140398630(&DAT_140eb7850,iVar7,*puVar1);
LAB_140398bb5:
  bVar8 = false;
  iVar7 = 0;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  if (lVar4 != lVar6) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x3a) {
      iVar7 = iVar7 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar4 - lVar6) <= (ulonglong)(longlong)iVar7) {
        return;
      }
    }
    lVar6 = (longlong)iVar7 * 0x140 + DAT_140d93920;
    if (lVar6 != 0) {
      plVar3 = (longlong *)(lVar6 + 0x48);
      puVar5 = &DAT_140eb79e8;
      if (7 < DAT_140eb7a00) {
        puVar5 = DAT_140eb79e8;
      }
      if (7 < *(ulonglong *)(lVar6 + 0x60)) {
        plVar3 = (longlong *)*plVar3;
      }
      if (*(longlong *)(lVar6 + 0x58) == DAT_140eb79f8) {
        if (*(longlong *)(lVar6 + 0x58) != 0) {
          iVar7 = FUN_14001eda0(plVar3,puVar5);
          bVar8 = iVar7 != 0;
        }
      }
      else {
        bVar8 = true;
      }
      if (!bVar8) {
        FUN_140276120();
      }
    }
  }
  return;
}



/* 140398c90  FUN_140398c90  size=292 */

/* [analysis] engine; 292 bytes, 79 instrs, 14 branches; callers: 0, callees: 4 */

void FUN_140398c90(longlong param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  bool bVar8;
  
  iVar6 = *(int *)(param_1 + 0x103c);
  if (iVar6 == 0) {
    FUN_140399980();
    puVar1 = *(undefined4 **)(param_1 + 0x970);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(param_1 + 0x978);
    }
    iVar6 = *(int *)(param_1 + 0x8090);
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x970);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(param_1 + 0x978);
    }
  }
  FUN_140398630(param_1,iVar6 + -1,*puVar1);
  plVar7 = (longlong *)(param_1 + 0x198);
  bVar8 = false;
  iVar6 = 0;
  lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
  if (lVar4 != lVar5) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x3b) {
      iVar6 = iVar6 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
        return;
      }
    }
    lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
    if (lVar5 != 0) {
      plVar3 = (longlong *)(lVar5 + 0x48);
      if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
        plVar7 = (longlong *)*plVar7;
      }
      if (7 < *(ulonglong *)(lVar5 + 0x60)) {
        plVar3 = (longlong *)*plVar3;
      }
      if (*(longlong *)(lVar5 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
        if (*(longlong *)(lVar5 + 0x58) != 0) {
          iVar6 = FUN_14001eda0(plVar3,plVar7);
          bVar8 = iVar6 != 0;
        }
      }
      else {
        bVar8 = true;
      }
      if (!bVar8) {
        FUN_140276120();
      }
    }
  }
  return;
}



/* 140398dc0  FUN_140398dc0  size=108 */

/* [analysis] engine; 108 bytes, 29 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140398dc0(longlong param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x103c) == *(int *)(param_1 + 0x8090) + -1) {
    FUN_140399980();
    puVar1 = *(undefined4 **)(param_1 + 0x970);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(param_1 + 0x978);
    }
    FUN_140398630(param_1,0,*puVar1);
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x970);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0x978);
  }
  FUN_140398630(param_1,*(int *)(param_1 + 0x103c) + 1,*puVar1);
  return;
}



/* 140398e40  FUN_140398e40  size=108 */

/* [analysis] sdl-window-input; 108 bytes, 26 instrs, 3 branches; api: Mix_MusicDuration
   (SDL2_MIXER_EXT.DLL); callers: 0, callees: 1 */

void FUN_140398e40(longlong param_1,int param_2,double param_3)

{
  double dVar1;
  
  param_1 = (longlong)param_2 * 0x78 + param_1;
  if ((*(byte *)(param_1 + 0x80e0) & 2) == 0) {
    dVar1 = 0.0;
    if (*(longlong *)(param_1 + 0x8128) != 0) {
      dVar1 = (double)*(uint *)(*(longlong *)(param_1 + 0x8128) + 0x10) / 176400000.0;
    }
  }
  else {
    dVar1 = (double)Mix_MusicDuration(*(undefined8 *)(param_1 + 0x8120));
  }
  FUN_140568140(param_1 + 0x80c0,SUB84(dVar1 * param_3,0));
  return;
}



/* 140398ec0  FUN_140398ec0  size=256 */

/* [analysis] sdl-window-input; 256 bytes, 57 instrs, 10 branches; api: Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL), Mix_GetMusicPosition
   (SDL2_MIXER_EXT.DLL), Mix_FadeOutMusicStream (SDL2_MIXER_EXT.DLL), SDL_GetError (SDL2.DLL),
   Mix_FadeOutChannel (SDL2_MIXER_EXT.DLL); text: "seSound::FadeOut(): %s (file "%s") "; callers:
   10, callees: 1 */

void FUN_140398ec0(longlong param_1,int param_2)

{
  double dVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar4 = (longlong)param_2 * 0x78;
  dVar1 = *(double *)(lVar4 + 33000 + param_1);
  if ((*(byte *)(lVar4 + 0x80e0 + param_1) & 2) == 0) {
    if (*(int *)(lVar4 + 0x8130 + param_1) < 0) goto LAB_140398f16;
    iVar2 = Mix_FadingChannel();
  }
  else {
    iVar2 = Mix_FadingMusicStream(*(undefined8 *)(lVar4 + 0x8120 + param_1));
  }
  if (iVar2 == 1) {
    return;
  }
LAB_140398f16:
  if ((*(byte *)(lVar4 + 0x80e0 + param_1) & 2) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = Mix_GetMusicPosition(*(undefined8 *)(lVar4 + 0x8120 + param_1));
  }
  *(undefined8 *)(lVar4 + 0x80f0 + param_1) = uVar5;
  if ((*(byte *)(lVar4 + 0x80e0 + param_1) & 2) == 0) {
    iVar2 = *(int *)(lVar4 + 0x8130 + param_1);
    if (-1 < iVar2) {
      Mix_FadeOutChannel(iVar2,(int)(dVar1 * 1000.0));
    }
  }
  else {
    iVar2 = Mix_FadeOutMusicStream(*(undefined8 *)(lVar4 + 0x8120 + param_1));
    if (iVar2 == 0) {
      puVar3 = (undefined8 *)(param_1 + 0x8100 + lVar4);
      if (0xf < (ulonglong)puVar3[3]) {
        puVar3 = (undefined8 *)*puVar3;
      }
      uVar5 = SDL_GetError();
      FUN_14029dca0("seSound::FadeOut(): %s (file \"%s\")\n",uVar5,puVar3);
      return;
    }
  }
  return;
}



/* 140398fd0  FUN_140398fd0  size=115 */

/* [analysis] engine; 115 bytes, 24 instrs, 2 branches; callers: 6, callees: 2 */

void FUN_140398fd0(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x1048) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x104a) = 0;
  piVar1 = *(int **)(param_1 + 0x5e0);
  lVar2 = (longlong)param_2 * 0x78 + param_1;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x5e8);
  }
  FUN_140567eb0(lVar2 + 0x80c0,(float)*piVar1 * 0.01);
  FUN_140567f30(lVar2 + 0x80c0,*(undefined8 *)(lVar2 + 33000));
  return;
}



/* 140399050  FUN_140399050  size=532 */

/* [analysis] sdl-window-input; 532 bytes, 132 instrs, 23 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL); callers: 0, callees: 4 */

void FUN_140399050(longlong param_1)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  bool bVar8;
  
  lVar6 = (longlong)*(int *)(param_1 + 0x1040) * 0x78;
  *(undefined1 *)(param_1 + 0x1049) = 0;
  if ((*(byte *)(lVar6 + 0x80e0 + param_1) & 2) == 0) {
    if (-1 < *(int *)(lVar6 + param_1 + 0x8130)) {
      iVar1 = Mix_Playing();
      goto LAB_1403990a2;
    }
LAB_1403990a6:
    if ((*(byte *)(lVar6 + 0x80e0 + param_1) & 2) == 0) {
      if (-1 < *(int *)(lVar6 + param_1 + 0x8130)) {
        iVar1 = Mix_FadingChannel();
        goto LAB_1403990d4;
      }
    }
    else {
      iVar1 = Mix_FadingMusicStream(*(undefined8 *)(lVar6 + 0x8120 + param_1));
LAB_1403990d4:
      if (iVar1 == 2) goto LAB_1403990dd;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x970);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(param_1 + 0x978);
    }
    FUN_140399270(param_1,*puVar2);
    iVar1 = 0;
    lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
    if (lVar5 == lVar6) {
      return;
    }
    lVar3 = 0;
    while (*(int *)(DAT_140d93920 + 0x20 + lVar3) != 0x38) {
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 0x140;
      if ((ulonglong)(lVar5 - lVar6) <= (ulonglong)(longlong)iVar1) {
        return;
      }
    }
  }
  else {
    iVar1 = Mix_PlayingMusicStream(*(undefined8 *)(lVar6 + 0x8120 + param_1));
LAB_1403990a2:
    if (iVar1 == 0) goto LAB_1403990a6;
LAB_1403990dd:
    puVar2 = *(undefined4 **)(param_1 + 0x970);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(param_1 + 0x978);
    }
    FUN_140399340(param_1,*puVar2);
    iVar1 = 0;
    lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
    if (lVar5 == lVar6) {
      return;
    }
    lVar3 = 0;
    while (*(int *)(DAT_140d93920 + 0x20 + lVar3) != 0x39) {
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 0x140;
      if ((ulonglong)(lVar5 - lVar6) <= (ulonglong)(longlong)iVar1) {
        return;
      }
    }
  }
  puVar7 = (undefined8 *)(param_1 + 0x198);
  bVar8 = false;
  lVar6 = (longlong)iVar1 * 0x140 + DAT_140d93920;
  if (lVar6 != 0) {
    plVar4 = (longlong *)(lVar6 + 0x48);
    if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if (7 < *(ulonglong *)(lVar6 + 0x60)) {
      plVar4 = (longlong *)*plVar4;
    }
    if (*(longlong *)(lVar6 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
      if (*(longlong *)(lVar6 + 0x58) != 0) {
        iVar1 = FUN_14001eda0(plVar4,puVar7);
        bVar8 = iVar1 != 0;
      }
    }
    else {
      bVar8 = true;
    }
    if (!bVar8) {
      FUN_140276120();
    }
  }
  return;
}



/* 140399270  FUN_140399270  size=190 */

/* [analysis] engine; 190 bytes, 40 instrs, 4 branches; callers: 7, callees: 2 */

void FUN_140399270(longlong param_1,float param_2)

{
  int *piVar1;
  
  if (((*(char *)(param_1 + 0x1048) != '\0') || (*(char *)(param_1 + 0x1049) != '\0')) ||
     (*(char *)(param_1 + 0x104a) != '\0')) {
    return;
  }
  *(double *)(((longlong)*(int *)(param_1 + 0x1040) + 0x113) * 0x78 + param_1) = (double)param_2;
  piVar1 = *(int **)(param_1 + 0x5e0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x5e8);
  }
  FUN_140567eb0((longlong)*(int *)(param_1 + 0x1040) * 0x78 + 0x80c0 + param_1,(float)*piVar1 * 0.01
               );
  FUN_140567f30((longlong)*(int *)(param_1 + 0x1040) * 0x78 + 0x80c0 + param_1,
                *(undefined8 *)(((longlong)*(int *)(param_1 + 0x1040) + 0x113) * 0x78 + param_1));
  return;
}



/* 140399340  FUN_140399340  size=165 */

/* [analysis] sdl-window-input; 165 bytes, 42 instrs, 9 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL); callers: 4, callees: 1 */

void FUN_140399340(longlong param_1,float param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x80e0) & 2) == 0) {
    if (*(int *)(param_1 + 0x8130) < 0) goto LAB_140399399;
    iVar1 = Mix_Playing();
  }
  else {
    iVar1 = Mix_PlayingMusicStream(*(undefined8 *)(param_1 + 0x8120));
  }
  if (iVar1 != 0) {
    *(double *)(param_1 + 33000) = (double)param_2;
    FUN_140398ec0(param_1,0);
  }
LAB_140399399:
  if ((*(byte *)(param_1 + 0x8158) & 2) == 0) {
    if (*(int *)(param_1 + 0x81a8) < 0) {
      return;
    }
    iVar1 = Mix_Playing();
  }
  else {
    iVar1 = Mix_PlayingMusicStream(*(undefined8 *)(param_1 + 0x8198));
  }
  if (iVar1 != 0) {
    *(double *)(param_1 + 0x8160) = (double)param_2;
    FUN_140398ec0(param_1,1);
  }
  return;
}



/* 140399410  FUN_140399410  size=258 */

/* [analysis] engine; 258 bytes, 68 instrs, 12 branches; callers: 0, callees: 3 */

void FUN_140399410(longlong param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  bool bVar9;
  
  plVar8 = (longlong *)(param_1 + 0x198);
  bVar9 = false;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  iVar7 = 0;
  if (lVar5 != lVar6) {
    lVar3 = 0;
    do {
      if (*(int *)(lVar3 + 0x20 + DAT_140d93920) == 0x39) {
        lVar6 = (longlong)iVar7 * 0x140 + DAT_140d93920;
        if (lVar6 != 0) {
          plVar4 = (longlong *)(lVar6 + 0x48);
          if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
            plVar8 = (longlong *)*plVar8;
          }
          if (7 < *(ulonglong *)(lVar6 + 0x60)) {
            plVar4 = (longlong *)*plVar4;
          }
          if (*(longlong *)(lVar6 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
            if (*(longlong *)(lVar6 + 0x58) != 0) {
              iVar7 = FUN_14001eda0(plVar4,plVar8);
              bVar9 = iVar7 != 0;
            }
          }
          else {
            bVar9 = true;
          }
          if (!bVar9) {
            FUN_140276120();
          }
        }
        break;
      }
      iVar7 = iVar7 + 1;
      lVar3 = lVar3 + 0x140;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)(lVar5 - lVar6));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x970);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(param_1 + 0x978);
  }
  uVar1 = *puVar2;
  *(undefined1 *)(param_1 + 0x1049) = 1;
  FUN_140399340(param_1,uVar1);
  return;
}



/* 140399520  FUN_140399520  size=348 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 348 bytes, 87 instrs, 6 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

undefined4 FUN_140399520(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined1 auStackY_98 [32];
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong uStack_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_140196000(param_1,&local_60);
  FUN_1402542a0(local_40,&local_60);
  if (7 < uStack_48) {
    if (0xfff < uStack_48 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_5e,local_60) - *(longlong *)(CONCAT62(uStack_5e,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  uStack_48 = 7;
  local_60 = 0;
  uVar1 = FUN_14028f2d0(param_1 + 0x8090,local_40);
  uVar1 = FUN_1403988b0(param_1,uVar1,0,param_3);
  if (0xf < local_28) {
    lVar2 = local_40[0];
    if (0xfff < local_28 + 1) {
      lVar2 = *(longlong *)(local_40[0] + -8);
      if (0x1f < (local_40[0] - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return uVar1;
}



/* 140399690  FUN_140399690  size=360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 360 bytes, 83 instrs, 13 branches; text: "seMusicPlayer::LoadTrack(): Invalid
   trackIndex (%i) "; callers: 2, callees: 4 */

void FUN_140399690(undefined8 param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  longlong lVar3;
  
  if (DAT_140eb81c0 == (float *)0x0) {
    pfVar2 = &DAT_140eb81c8;
    fVar1 = DAT_140eb81c8;
  }
  else {
    pfVar2 = DAT_140eb81c0;
    fVar1 = *DAT_140eb81c0;
  }
  lVar3 = (longlong)DAT_140eb8890;
  _DAT_140ebf938 = (double)fVar1;
  _DAT_140ebf9b0 = (double)*pfVar2;
  if (((&DAT_140ebf930)[lVar3 * 0x78] & 2) == 0) {
    lVar3 = (&DAT_140ebf978)[lVar3 * 0xf];
  }
  else {
    lVar3 = (&DAT_140ebf970)[lVar3 * 0xf];
  }
  if (lVar3 != 0) {
    FUN_140398ec0(&DAT_140eb7850);
  }
  DAT_140eb8890 = 1 - DAT_140eb8890;
  DAT_140eb888c = param_2;
  if ((&DAT_140ebfa00)[DAT_140eb8890] == param_2) {
    lVar3 = (longlong)DAT_140eb8890;
    if (((&DAT_140ebf930)[lVar3 * 0x78] & 2) == 0) {
      lVar3 = (&DAT_140ebf978)[lVar3 * 0xf];
    }
    else {
      lVar3 = (&DAT_140ebf970)[lVar3 * 0xf];
    }
    if (lVar3 != 0) {
      FUN_140398fd0(&DAT_140eb7850,DAT_140eb8890);
      return;
    }
  }
  if (param_2 != -1) {
    if ((param_2 < 0) || (DAT_140ebf8e0 <= param_2)) {
      FUN_14029dca0("seMusicPlayer::LoadTrack(): Invalid trackIndex (%i)\n",param_2);
    }
    else {
      FUN_140568200(&DAT_140ebf910 + (longlong)DAT_140eb8890 * 0x78,
                    DAT_140ebf8e8 + 0x40 + (longlong)param_2 * 0x78,2);
    }
    FUN_140398fd0(&DAT_140eb7850,DAT_140eb8890);
  }
  (&DAT_140ebfa00)[DAT_140eb8890] = DAT_140eb888c;
  return;
}



/* 140399800  FUN_140399800  size=174 */

/* [analysis] engine; 174 bytes, 46 instrs, 10 branches; callers: 0, callees: 3 */

void FUN_140399800(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar2 = *(int **)(param_1 + 0x840);
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x848);
  }
  else {
    piVar3 = piVar2;
  }
  if (*piVar3 < 2) {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x848);
    }
    *piVar2 = *piVar2 + 1;
  }
  else {
    FUN_140032530(param_1 + 0x820,0);
    FUN_140032670(param_1 + 0x820);
  }
  piVar2 = (int *)(param_1 + 0x848);
  if (*(int **)(param_1 + 0x840) != (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0x840);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    uVar4 = DAT_1407f37e4;
  }
  else if (iVar1 == 1) {
    uVar4 = DAT_1407f37ec;
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    uVar4 = DAT_1407f37f4;
  }
  FUN_140433880(piVar2,uVar4);
  return;
}



/* 1403998c0  FUN_1403998c0  size=174 */

/* [analysis] engine; 174 bytes, 46 instrs, 10 branches; callers: 0, callees: 3 */

void FUN_1403998c0(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar2 = *(int **)(param_1 + 0x710);
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x718);
  }
  else {
    piVar3 = piVar2;
  }
  if (*piVar3 < 2) {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x718);
    }
    *piVar2 = *piVar2 + 1;
  }
  else {
    FUN_140032530(param_1 + 0x6f0,0);
    FUN_140032670(param_1 + 0x6f0);
  }
  piVar2 = (int *)(param_1 + 0x718);
  if (*(int **)(param_1 + 0x710) != (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0x710);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    uVar4 = DAT_1407f37dc;
  }
  else if (iVar1 == 1) {
    uVar4 = DAT_1407f37d4;
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    uVar4 = DAT_1407f37cc;
  }
  FUN_140433880(piVar2,uVar4);
  return;
}



/* 140399980  FUN_140399980  size=362 */

/* [analysis] win32-platform; 362 bytes, 86 instrs, 8 branches; api: GetTickCount (KERNEL32.DLL);
   callers: 4, callees: 1 */

void FUN_140399980(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  DWORD DVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  
  if (*(int *)(param_1 + 0x8090) != 0) {
    if (*(longlong *)(param_1 + 0x80b8) == 0) {
      uVar5 = FUN_1400ca748();
      *(undefined8 *)(param_1 + 0x80b8) = uVar5;
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x8090)) {
      lVar9 = 0;
      do {
        *(int *)(lVar9 + *(longlong *)(param_1 + 0x80b8)) = iVar6;
        iVar6 = iVar6 + 1;
        lVar9 = lVar9 + 4;
      } while (iVar6 < *(int *)(param_1 + 0x8090));
    }
    uVar1 = *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24);
    DVar4 = GetTickCount();
    iVar6 = 0;
    *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = (int)DVar4 % 0x17de39;
    uVar8 = *(uint *)(param_1 + 0x8090);
    if (0 < (int)uVar8) {
      lVar9 = 0;
      do {
        if (uVar8 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
          *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
          uVar7 = uVar7 % uVar8;
        }
        lVar3 = *(longlong *)(param_1 + 0x80b8);
        iVar6 = iVar6 + 1;
        uVar2 = *(undefined4 *)(lVar9 + lVar3);
        *(undefined4 *)(lVar9 + lVar3) = *(undefined4 *)((longlong)(int)uVar7 * 4 + lVar3);
        lVar9 = lVar9 + 4;
        *(undefined4 *)((longlong)(int)uVar7 * 4 + *(longlong *)(param_1 + 0x80b8)) = uVar2;
        uVar8 = *(uint *)(param_1 + 0x8090);
      } while (iVar6 < (int)uVar8);
    }
    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  }
  return;
}



/* 140399af0  FUN_140399af0  size=830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 830 bytes, 207 instrs, 22 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

void FUN_140399af0(longlong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  undefined1 auStackY_b8 [32];
  ulonglong local_80 [11];
  
  local_80[8] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  local_80[6] = 0xb;
  local_80[7] = 0xf;
  local_80[4] = 0x2f33706d2f67676f;
  local_80[5] = 0x766177;
  local_80[1] = 0;
  local_80[2] = 2;
  local_80[3] = 0xf;
  local_80[0] = 0x2e2a;
  FUN_140296eb0(param_1 + 0x8090,&DAT_140d94af8);
  if (0xf < local_80[3]) {
    if (0xfff < local_80[3] + 1) {
      if (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_80[7]) {
    if (0xfff < local_80[7] + 1) {
      if (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14034f3d0(param_1 + 0x3b88,*(undefined4 *)(param_1 + 0x8090));
  *(float *)(param_1 + 0x3d44) = (float)*(int *)(param_1 + 0x8090) * *(float *)(param_1 + 0x1038);
  uVar6 = 0;
  if (0 < *(int *)(param_1 + 0x8090)) {
    lVar5 = 0;
    do {
      uVar1 = FUN_140297250(local_80 + 4,
                            *(longlong *)(param_1 + 0x8098) + 0x20 + (longlong)(int)uVar6 * 0x78);
      FUN_1402549e0(local_80,uVar1);
      if ((*(byte *)(param_1 + 0x3e48) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x3e1c);
        uVar2 = iVar4 * uVar6;
LAB_140399cc1:
        if (((-1 < (int)uVar2) && (uVar2 < (uint)(iVar4 * *(int *)(param_1 + 0x3e18)))) &&
           (lVar3 = (longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x3dd8), lVar3 != 0)) {
          FUN_140353650(lVar3,local_80);
        }
      }
      else if ((-1 < (int)uVar6) && (uVar6 <= *(uint *)(param_1 + 0x3e18))) {
        iVar4 = *(int *)(param_1 + 0x3e1c);
        uVar2 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x3de0) + lVar5);
        goto LAB_140399cc1;
      }
      if (7 < local_80[3]) {
        if (0xfff < local_80[3] * 2 + 2) {
          if (0x1f < (local_80[0] - *(longlong *)(local_80[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_80[2] = 0;
      local_80[3] = 7;
      local_80[0] = local_80[0] & 0xffffffffffff0000;
      if (0xf < local_80[7]) {
        if (0xfff < local_80[7] + 1) {
          if (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 4;
    } while ((int)uVar6 < *(int *)(param_1 + 0x8090));
  }
  (**(code **)(*(longlong *)(param_1 + 0x3b88) + 0x98))(param_1 + 0x3b88);
  FUN_140399980(param_1);
  if (*(char *)(param_1 + 0x104b) != '\0') {
    FUN_140399ee0(param_1);
  }
  return;
}



/* 140399ee0  FUN_140399ee0  size=310 */

/* [analysis] engine; 310 bytes, 57 instrs, 1 branches; callers: 2, callees: 1 */

void FUN_140399ee0(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  
  plVar1 = (longlong *)(param_1 + 0x10b0);
  *(byte *)(param_1 + 0x3dd0) = *(byte *)(param_1 + 0x3dd0) | 8;
  *(byte *)(param_1 + 0x12f8) = *(byte *)(param_1 + 0x12f8) | 8;
  (**(code **)(*(longlong *)(param_1 + 0x3b88) + 0x98))(param_1 + 0x3b88);
  (**(code **)(*(longlong *)(param_1 + 0x3b88) + 0x78))(param_1 + 0x3b88,0,0);
  fVar2 = (float)DAT_140eac974 - *(float *)(param_1 + 0x10ac);
  if (*(float *)(param_1 + 0x3d44) <= fVar2) {
    fVar2 = *(float *)(param_1 + 0x3d44);
  }
  fVar3 = 500.0;
  if (fVar2 <= 500.0) {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 0x126c) = fVar3;
  (**(code **)(*plVar1 + 0x90))(plVar1,*(undefined4 *)(param_1 + 0x10a8));
  fVar2 = *(float *)(param_1 + 0x3d40) + 1.0;
  fVar3 = *(float *)(param_1 + 0x3d44) + 1.0;
  if (fVar2 <= *(float *)(param_1 + 0x3b3c)) {
    fVar2 = *(float *)(param_1 + 0x3b3c);
  }
  if (fVar3 <= *(float *)(param_1 + 0x3b40)) {
    fVar3 = *(float *)(param_1 + 0x3b40);
  }
  *(float *)(param_1 + 0x3b34) = fVar2;
  *(float *)(param_1 + 0x3b38) = fVar3;
  FUN_140355390(plVar1);
  (**(code **)(*plVar1 + 0x98))(plVar1);
  (**(code **)(*plVar1 + 0x78))(plVar1,0,0);
                    /* WARNING: Could not recover jumptable at 0x00014039a00f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x90))
            ((longlong *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x10a8),
             *(float *)(param_1 + 0x126c) + *(float *)(param_1 + 0x10ac));
  return;
}



/* 14039a020  seMusicPlayer::vfunction11  size=43 */

/* [analysis] engine; 43 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seMusicPlayer::vfunction11(seMusicPlayer *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014039a047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014039a03e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 14039a060  seMusicPlayer::vfunction7  size=60 */

/* [analysis] engine; 60 bytes, 16 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seMusicPlayer::vfunction7(seMusicPlayer *this)

{
  int *piVar1;
  
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  piVar1 = *(int **)&this[1].seDialogWindow_data.field_0x18;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&this[1].seDialogWindow_data.field_0x20;
  }
  if (*piVar1 == 0) {
    this[2].seDialogWindow_data.field_0x4c0 = 1;
  }
  return;
}



/* 14039a0b0  seMusicPlayer::vfunction3  size=64 */

/* [analysis] engine; 64 bytes, 17 instrs, 1 branches; callers: 0, callees: 2 */

void __thiscall seMusicPlayer::vfunction3(seMusicPlayer *this)

{
  FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x13])(&(this->seDialogWindow_data).offset_0x8);
  if (this[2].seDialogWindow_data.field_0x4c3 != '\0') {
    FUN_140399ee0(this);
  }
  return;
}



/* 14039a100  seMusicPlayer::scalar_deleting_destructor  size=2855 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2855 bytes, 528 instrs, 22 branches; api: FUN_14014aa00; text: "Track name"
   "Playback time" "Form" "Table"; callers: 0, callees: 15 */

void __thiscall seMusicPlayer::scalar_deleting_destructor(seMusicPlayer *this)

{
  undefined1 *puVar1;
  seMusicPlayer *psVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStackY_178 [32];
  longlong local_d0 [23];
  
  local_d0[4] = DAT_140759980 ^ (ulonglong)auStackY_178;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x520 = 0x44160000;
  fVar8 = DAT_140eaf578 + 30.0 + 50.0 + DAT_140eaf56c;
  *(float *)&this[2].seDialogWindow_data.field_0x524 = fVar8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x44160000,fVar8,
             (longlong *)&DAT_1407f3794,0);
  fVar8 = DAT_140eaf578;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_d0[3] = 0;
  FUN_14001f2d0(local_d0,L"Track name");
  FUN_140350780(&this[0xe].seDialogWindow_data.field_0x238,&(this->seDialogWindow_data).offset_0x8,
                0x41200000,0x41f00000);
  if (7 < (ulonglong)local_d0[3]) {
    if (0xfff < local_d0[3] * 2 + 2U) {
      if (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U) goto LAB_14039ac13;
    }
    thunk_FUN_14014aa00();
  }
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_d0[3] = 0;
  FUN_14001f2d0(local_d0,L"Playback time",0xd);
  FUN_140344830(&this[0xf].seDialogWindow_data.field_0x238,&(this->seDialogWindow_data).offset_0x8,
                local_d0,0x40a00000);
  if (7 < (ulonglong)local_d0[3]) {
    if (0xfff < local_d0[3] * 2 + 2U) {
      if (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U) goto LAB_14039ac13;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[0x12].seDialogWindow_data.field_0x4f9;
  *puVar1 = *puVar1 | 8;
  FUN_1403446e0(&this[0xf].seDialogWindow_data.field_0x238,0,0,0x3f800000);
  lVar3 = *(longlong *)&this[0xf].seDialogWindow_data.field_0x4a0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::~seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>
                        */
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1403969e0;
  *(undefined8 **)&this[0xf].seDialogWindow_data.field_0x4a0 = puVar6;
  fVar10 = DAT_140eaf56c + 60.0 + 8.0;
  FUN_140350560(&this[0xc].seDialogWindow_data.field_0x218,&(this->seDialogWindow_data).offset_0x8,
                0x41a00000,fVar10);
  lVar3 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x370;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140398c90;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x370 = puVar6;
  FUN_140350560(&this[10].seDialogWindow_data.field_0x4e0,&(this->seDialogWindow_data).offset_0x8,
                fVar8 + 20.0,fVar10);
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x78;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140399050;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x78 = puVar6;
  fVar9 = fVar8 + 20.0 + fVar8;
  FUN_140350560(&this[0xb].seDialogWindow_data.field_0x208,&(this->seDialogWindow_data).offset_0x8,
                fVar9,fVar10);
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x360;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140399410;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x360 = puVar6;
  fVar9 = fVar9 + fVar8;
  FUN_140350560(&this[0xb].seDialogWindow_data.field_0x4f0,&(this->seDialogWindow_data).offset_0x8,
                fVar9,fVar10);
  lVar3 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x88;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140398dc0;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x88 = puVar6;
  fVar9 = fVar8 * 0.5 + fVar9 + fVar8;
  FUN_140350560(&this[0xd].seDialogWindow_data.field_0x228,&(this->seDialogWindow_data).offset_0x8,
                fVar9,fVar10);
  lVar3 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x380;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1403998c0;
  *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x380 = puVar6;
  fVar9 = fVar9 + fVar8;
  FUN_140350560(&this[0xd].seDialogWindow_data.field_0x510,&(this->seDialogWindow_data).offset_0x8,
                fVar9,fVar10);
  lVar3 = *(longlong *)&this[0xe].seDialogWindow_data.field_0xa8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140399800;
  *(undefined8 **)&this[0xe].seDialogWindow_data.field_0xa8 = puVar6;
  FUN_140350560(&this[0xc].seDialogWindow_data.field_0x500,&(this->seDialogWindow_data).offset_0x8,
                fVar8 * 0.5 + fVar9 + fVar8,fVar10);
  lVar3 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x98;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140399e40;
  *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x98 = puVar6;
  FUN_14034fa30(&this[0x12].seDialogWindow_data.field_0x500,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f37fc,
                ((*(float *)&this[2].seDialogWindow_data.field_0x520 - 10.0) - 50.0) - 150.0);
  psVar2 = this + 1;
  *(seMusicPlayer **)&this[0x13].seDialogWindow_data.field_0x190 = psVar2;
  this[0x16].seDialogWindow_data.field_0x200 =
       this[0x16].seDialogWindow_data.field_0x200 & 0xeb | 0x40;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1f8 = 1;
  if (psVar2 == (seMusicPlayer *)0x0) {
    *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1d8 = 0;
    *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1e0 = 0;
    *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1e8 = 100;
    uVar4 = 2;
  }
  else {
    uVar4 = FUN_140032670(psVar2);
    *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1d8 = uVar4;
    *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1e0 =
         *(undefined4 *)&this[1].seDialogWindow_data.offset_0x0;
    *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1e8 =
         *(undefined4 *)((longlong)&this[1].seDialogWindow_data.offset_0x0 + 4);
    uVar4 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x10;
  }
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1f0 = uVar4;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x201;
  *puVar1 = *puVar1 | 0x80;
  puVar1 = &this[10].seDialogWindow_data.field_0x1f8;
  *puVar1 = *puVar1 | 2;
  puVar1 = &this[2].seDialogWindow_data.field_0x528;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_d0[3] = 0;
  FUN_14001f2d0(local_d0,L"Form");
  FUN_14035b450(puVar1,&(this->seDialogWindow_data).offset_0x8,0,
                *(undefined4 *)&this[2].seDialogWindow_data.field_0x524);
  if (7 < (ulonglong)local_d0[3]) {
    if (0xfff < local_d0[3] * 2 + 2U) {
      if (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U) {
LAB_14039ac13:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar6 = &this[3].seDialogWindow_data.offset_0x1b0;
  *(byte *)puVar6 = *(byte *)puVar6 & 0xf7;
  iVar5 = (int)*(float *)&this[2].seDialogWindow_data.field_0x4b0;
  *(int *)&this[6].seDialogWindow_data.field_0x488 = iVar5;
  *(int *)&this[10].seDialogWindow_data.field_0x190 = iVar5;
  (this->seDialogWindow_data).offset_0x278 = puVar1;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x4d8 = 0xf;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x4d4 = 0x10;
  (**(code **)(*(longlong *)puVar1 + 0x60))(puVar1);
  fVar8 = *(float *)&this[10].seDialogWindow_data.field_0x1a8;
  FUN_140350890(&this[10].seDialogWindow_data.field_0x200,puVar1,
                fVar8 + *(float *)&this[3].seDialogWindow_data.offset_0x118 + 1.0,
                fVar8 + *(float *)((longlong)&this[3].seDialogWindow_data.offset_0x118 + 4) + 1.0);
  puVar1 = &this[10].seDialogWindow_data.field_0x448;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[10].seDialogWindow_data.field_0x449;
  *puVar1 = *puVar1 | 0x40;
  puVar1 = &this[10].seDialogWindow_data.field_0x4c0;
  *puVar1 = *puVar1 | 0x28;
  lVar3 = *(longlong *)&this[10].seDialogWindow_data.field_0x358;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_1403969b0;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x358 = puVar6;
  lVar3 = *(longlong *)&this[10].seDialogWindow_data.field_0x368;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seMusicPlayer,void_(__cdecl_seMusicPlayer::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_1403969b0;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x368 = puVar6;
  this[2].seDialogWindow_data.field_0x51a = 0x9c;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x504 = 0x40a00000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x500 =
       *(undefined4 *)&this[2].seDialogWindow_data.field_0x520;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x508 = 0x3f4ccccd3f000000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x510 = 0x3f8000003f4ccccd;
  FUN_140399af0(this);
  FUN_140397fb0(this);
  piVar7 = *(int **)&this[1].seDialogWindow_data.field_0x18;
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)&this[1].seDialogWindow_data.field_0x20;
  }
  this[2].seDialogWindow_data.field_0x4c0 = *piVar7 == 0;
  return;
}



/* 14039ac30  seMusicPlayer::~seMusicPlayer  size=1160 */

/* [analysis] engine; 1160 bytes, 218 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void __thiscall seMusicPlayer::~seMusicPlayer(seMusicPlayer *this)

{
  __uint64 *p_Var1;
  undefined1 *this_00;
  void *pvVar2;
  longlong lVar3;
  
  this->vftablePtr = &vftable;
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0x230 != 0) {
    thunk_FUN_14014aa00();
  }
  pvVar2 = *(void **)&this[0x16].seDialogWindow_data.field_0x338;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x30,*p_Var1,(_func_void_void_ptr *)&LAB_14004f8b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x30 + 8);
  }
  pvVar2 = *(void **)&this[0x16].seDialogWindow_data.field_0x340;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x48,*p_Var1,FUN_14004f8c0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x48 + 8);
  }
  _eh_vector_destructor_iterator_
            (&this[0x16].seDialogWindow_data.field_0x238,0x78,2,seSound::~seSound);
  FUN_140041f40(&this[0x16].seDialogWindow_data.field_0x210);
  seSlider::~seSlider((seSlider *)&this[0x12].seDialogWindow_data.field_0x500);
  seSlider::~seSlider((seSlider *)&this[0xf].seDialogWindow_data.field_0x238);
  seLabel::~seLabel((seLabel *)&this[0xe].seDialogWindow_data.field_0x238);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xd].seDialogWindow_data.field_0x510 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x230;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xe].seDialogWindow_data.field_0x1e8);
  FUN_14001b890(&this[0xe].seDialogWindow_data.field_0x1a0);
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.field_0x510);
  *(seButton_vftable **)&this[0xd].seDialogWindow_data.field_0x228 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x508;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xd].seDialogWindow_data.field_0x4c0);
  FUN_14001b890(&this[0xd].seDialogWindow_data.field_0x478);
  seWidget::~seWidget((seWidget *)&this[0xd].seDialogWindow_data.field_0x228);
  *(seButton_vftable **)&this[0xc].seDialogWindow_data.field_0x500 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x220;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xd].seDialogWindow_data.field_0x1d8);
  FUN_14001b890(&this[0xd].seDialogWindow_data.field_0x190);
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0x500);
  *(seButton_vftable **)&this[0xc].seDialogWindow_data.field_0x218 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x4f8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xc].seDialogWindow_data.field_0x4b0);
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x468);
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0x218);
  *(seButton_vftable **)&this[0xb].seDialogWindow_data.field_0x4f0 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x210;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xc].seDialogWindow_data.field_0x1c8);
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x180);
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x4f0);
  *(seButton_vftable **)&this[0xb].seDialogWindow_data.field_0x208 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x4e8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x4a0);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x458);
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x208);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x4e0 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x200;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x1b8);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x170);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x4e0);
  seTable::~seTable((seTable *)&this[10].seDialogWindow_data.field_0x200);
  this_00 = &this[2].seDialogWindow_data.field_0x528;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)this_00 = &seForm::vftable;
  lVar3 = *(longlong *)&this[10].seDialogWindow_data.field_0x1d8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  seSlider::~seSlider((seSlider *)&this[6].seDialogWindow_data.field_0x4a0);
  seSlider::~seSlider((seSlider *)&this[3].seDialogWindow_data.field_0x1d8);
  FUN_14001b890(&this[3].seDialogWindow_data.field_0x1b8);
  seWidget::~seWidget((seWidget *)this_00);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x4d8);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x480);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x460);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x440);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x388);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x368);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x348);
  FUN_14001b890(&this[2].seDialogWindow_data.offset_0x258);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x238);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x218);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x128);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x108);
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0xe8);
  FUN_14001b890(this + 2);
  FUN_14001b7b0(&this[1].seDialogWindow_data.offset_0x598);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x578);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x488);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x468);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x448);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x358);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x338);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x318);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x228);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x208);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0x1e8);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0xf8);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0xd8);
  FUN_14001b7b0(&this[1].seDialogWindow_data.field_0xb8);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 14039b0c0  seMusicPlayer::seMusicPlayer  size=1075 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1075 bytes, 198 instrs, 0 branches; text: "MusicVolume" "MusicRepeatMode"
   "MusicOrderMode" "MixDurationGUI" "MixDurationLoop" "MixDurationContext"; callers: 1, callees: 10
    */

seMusicPlayer * __thiscall seMusicPlayer::seMusicPlayer(void)

{
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar3;
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 uVar4;
  
  uVar3 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  seDialog::seDialog((seDialog *)&DAT_140eb7850);
  DAT_140eb7850 = &vftable;
  uVar1 = CONCAT44(uVar3,100);
  FUN_1405a53b0(&DAT_140eb7e10,"MusicVolume",0x14,0,uVar1,CONCAT44(uVar4,1),0,4,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),3);
  FUN_1405a53b0(&DAT_140eb7f40,"MusicRepeatMode",0,0,uVar1,1,0,4,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),2);
  FUN_1405a53b0(&DAT_140eb8070,"MusicOrderMode",0,0,uVar1,1,0,4,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x42700000);
  FUN_1405a4a00(&DAT_140eb81a0,"MixDurationGUI",0x40000000,0x3c23d70a,uVar1,0xfe967699,0,0,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x42700000);
  FUN_1405a4a00(&DAT_140eb82d0,"MixDurationLoop",0x41200000,0x3c23d70a,uVar1,0xfe967699,0,0,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x42700000);
  FUN_1405a4a00(&DAT_140eb8400,"MixDurationContext",0x40a00000,0x3c23d70a,uVar1,0xfe967699,0,0,0);
  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x42700000);
  FUN_1405a4a00(&DAT_140eb8530,"MixDurationScript",0x3f800000,0x3c23d70a,uVar1,0xfe967699,0,0,0);
  uVar2 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),0x43960000);
  FUN_1405a4a00(&DAT_140eb8660,"MinTrackPlayingTime",0x41a00000,0x3c23d70a,uVar2,0xfe967699,0,0,0);
  FUN_1405a50c0(&DAT_140eb8790,"MusicShowTitle",1,0,uVar2 & 0xffffffff00000000,0);
  uRam0000000140eb88b8 = 0;
  _DAT_140eb88c0 = 0;
  _DAT_140eb88c8 = 7;
  _DAT_140eb88b0 = 0;
  _DAT_140eb88d4 = 0;
  _DAT_140eb88e0 = 0x3f8000003f800000;
  uRam0000000140eb88e8 = 0x3f8000003f800000;
  _DAT_140eb88f1 = 0x1201;
  _DAT_140eb88d0 = 0;
  _DAT_140eb88dc = 0x40000000;
  _DAT_140eb88ac = 0x3f000000;
  DAT_140eb88f0 = 0;
  seForm::seForm((seForm *)&DAT_140eb8900);
  seTable::seTable((seTable *)&DAT_140ebb3d8);
  seButton::seButton((seButton *)&DAT_140ebb6b8);
  seButton::seButton((seButton *)&DAT_140ebb9a0);
  seButton::seButton((seButton *)&DAT_140ebbc88);
  seButton::seButton((seButton *)&DAT_140ebbf70);
  seButton::seButton((seButton *)&DAT_140ebc258);
  seButton::seButton((seButton *)&DAT_140ebc540);
  seButton::seButton((seButton *)&DAT_140ebc828);
  seLabel::seLabel((seLabel *)&DAT_140ebcb10);
  seSlider::seSlider((seSlider *)&DAT_140ebd0d0);
  seSlider::seSlider((seSlider *)&DAT_140ebe4d8);
  DAT_140ebf8e8 = 0;
  _DAT_140ebf8f0 = 0;
  uRam0000000140ebf8f8 = 0;
  DAT_140ebf8e0 = 0;
  _eh_vector_constructor_iterator_(&DAT_140ebf910,0x78,2,seSound::seSound,seSound::~seSound);
  DAT_140eb8888 = 0x41c80000;
  _DAT_140eb8890 = 0;
  _DAT_140eb8898 = 0;
  DAT_140ebfa38 = 0xffffffff;
  DAT_140eb888c = 0xffffffff;
  DAT_140ebfa48 = 0xffffffff;
  DAT_140ebf908 = 0;
  _DAT_140ebfa08 = 0;
  DAT_140ebfa10 = 0;
  DAT_140ebfa18 = 0;
  _DAT_140ebfa20 = 0;
  _DAT_140ebfa28 = 0xffffffffffffffff;
  DAT_140ebfa30 = 0;
  _DAT_140ebfa00 = 0;
  return (seMusicPlayer *)&DAT_140eb7850;
}



/* 14039b500  FUN_14039b500  size=933 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 933 bytes, 253 instrs, 29 branches; api: FUN_14014aa00; text:
   "seMusicPlayer::LoadConfig(): Invalid or no file names in the Object ta..."
   "seMusicPlayer::LoadConfig(): Unnamed Class tag "; callers: 1, callees: 10 */

undefined8 FUN_14039b500(longlong param_1,int *param_2)

{
  char cVar1;
  ulonglong uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  undefined2 *puVar8;
  longlong *plVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  longlong ****pppplVar14;
  longlong ****pppplVar15;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a0;
  longlong ***ppplStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  longlong ****local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  uStack_78 = 0;
  local_70 = 0;
  uVar11 = 0xf;
  local_68 = 0xf;
  local_80 = (longlong ****)0x0;
  if ((*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) == '\0') ||
     (param_2[(longlong)param_2[0x341] + 1] < 0)) {
LAB_14039b7de:
    FUN_14029dca0();
  }
  else {
    iVar13 = *param_2;
    *param_2 = param_2[(longlong)param_2[0x341] + 1];
    cVar4 = FUN_1402be6e0(param_2,&local_80);
    uVar2 = local_70;
    pppplVar15 = local_80;
    *param_2 = iVar13;
    if (cVar4 == '\0') goto LAB_14039b7de;
    local_a0 = (undefined8 ****)0x0;
    ppplStack_98 = (longlong ***)0x0;
    local_90 = 0;
    uStack_88 = 0;
    pppplVar14 = (longlong ****)&local_80;
    if (0xf < local_68) {
      pppplVar14 = local_80;
    }
    if (0x7fffffffffffffff < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_70 < 0x10) {
      local_90 = local_70;
      uStack_88 = 0xf;
      ppppuVar6 = (undefined8 ****)*pppplVar14;
      local_a0 = ppppuVar6;
      ppplStack_98 = pppplVar14[1];
    }
    else {
      uVar11 = local_70 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
      local_90 = uVar2;
      local_a0 = ppppuVar6;
      uStack_88 = uVar11;
      FUN_1405f3b80(ppppuVar6,pppplVar14);
    }
    iVar13 = 0;
    if (uVar2 != 0) {
      lVar12 = 0;
      while( true ) {
        ppppuVar7 = &local_a0;
        if (0xf < uVar11) {
          ppppuVar7 = ppppuVar6;
        }
        cVar4 = *(char *)(lVar12 + (longlong)ppppuVar7);
        cVar1 = cVar4 + -0x20;
        if (0x19 < (byte)(cVar4 + 0x9fU)) {
          cVar1 = cVar4;
        }
        ppppuVar7 = &local_a0;
        if (0xf < uVar11) {
          ppppuVar7 = ppppuVar6;
        }
        *(char *)((longlong)ppppuVar7 + lVar12) = cVar1;
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 1;
        if (local_90 <= (ulonglong)(longlong)iVar13) break;
        ppppuVar6 = local_a0;
        uVar11 = uStack_88;
      }
    }
    FUN_1402549e0(&local_60,&local_a0);
    FUN_14001cba0(param_1,&local_60);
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
    if (0xf < uStack_88) {
      if (0xfff < uStack_88 + 1) {
        if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    plVar9 = (longlong *)(param_1 + 0x20);
    cVar4 = FUN_1402bc4c0(param_2);
    if (cVar4 != '\0') {
      if (0xf < *(ulonglong *)(param_1 + 0x38)) {
        plVar9 = (longlong *)*plVar9;
      }
      cVar4 = *(char *)plVar9;
      uVar5 = (uint)(cVar4 != '\0');
      if (cVar4 != '\0') {
        uVar5 = (uint)(cVar4 != '\0');
        do {
          uVar3 = uVar5 + 1;
          if (cVar4 != ':') {
            uVar3 = uVar5;
          }
          uVar5 = uVar3;
          plVar9 = (longlong *)((longlong)plVar9 + 1);
          cVar4 = *(char *)plVar9;
        } while (cVar4 != '\0');
      }
      *(uint *)(param_1 + 0x40) = uVar5;
      uVar10 = 1;
      goto LAB_14039b7f0;
    }
    FUN_1402549e0(&local_60,&local_80);
    puVar8 = &local_60;
    if (7 < uStack_48) {
      puVar8 = (undefined2 *)CONCAT62(uStack_5e,local_60);
    }
    FUN_14029dca0("seMusicPlayer::LoadConfig(): Invalid or no file names in the Object tag \"%s\"\n"
                  ,puVar8);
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
  }
  uVar10 = 0;
  pppplVar15 = local_80;
LAB_14039b7f0:
  if (0xf < local_68) {
    pppplVar14 = pppplVar15;
    if (0xfff < local_68 + 1) {
      pppplVar14 = (longlong ****)pppplVar15[-1];
      if (0x1f < (ulonglong)((longlong)pppplVar15 + (-8 - (longlong)pppplVar14))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppplVar14);
  }
  return uVar10;
}



/* 14039b8b0  FUN_14039b8b0  size=3327 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3327 bytes, 876 instrs, 141 branches; api: FUN_14014aa00, FUN_1400a3850; text:
   "seMusicPlayer::LoadConfig(): Unknown Class tag "%s" " "seMusicPlayer::LoadConfig(): Class "%s"
   has unknown key "%s" " "seMusicPlayer::LoadConfig(): Invalid or no file names in the Class
   tag..." "seMusicPlayer::LoadConfig(): Unnamed Class tag "; callers: 1, callees: 11 */

undefined8 FUN_14039b8b0(int *param_1,int *param_2)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  char cVar3;
  ushort ****ppppuVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  undefined8 *****pppppuVar8;
  ushort *****pppppuVar9;
  undefined1 *puVar10;
  undefined8 *****pppppuVar11;
  ushort *****pppppuVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  undefined8 uVar17;
  longlong lVar18;
  int iVar19;
  undefined1 auStackY_108 [32];
  ushort *****local_c0;
  ushort ****ppppuStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  undefined8 *****local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong local_88;
  ushort *****local_80;
  ushort ****ppppuStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 *****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_108;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = (undefined8 *****)0x0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 *****)0x0;
  ppppuStack_b8 = (ushort ****)0x0;
  local_b0 = 0;
  uStack_a8 = 0xf;
  local_c0 = (ushort *****)0x0;
  if ((*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) == '\0') ||
     (param_2[(longlong)param_2[0x341] + 1] < 0)) {
LAB_14039c44d:
    FUN_14029dca0("seMusicPlayer::LoadConfig(): Unnamed Class tag\n");
  }
  else {
    iVar19 = *param_2;
    *param_2 = param_2[(longlong)param_2[0x341] + 1];
    cVar6 = FUN_1402be6e0(param_2,&local_60);
    uVar14 = local_50;
    uVar13 = local_88;
    *param_2 = iVar19;
    if (cVar6 == '\0') goto LAB_14039c44d;
    pppppuVar11 = &local_60;
    if (0xf < local_48) {
      pppppuVar11 = local_60;
    }
    if (local_88 < local_50) {
      if (0x7fffffffffffffff < local_50) goto LAB_14039c585;
      uVar15 = local_50 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (local_88 >> 1) < local_88) {
          uVar15 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = local_88 + (local_88 >> 1);
          if (uVar15 < uVar1) {
            uVar15 = uVar1;
          }
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar15 + 1);
      local_90 = uVar14;
      local_88 = uVar15;
      FUN_1405f3b80(pppppuVar8,pppppuVar11);
      *(undefined1 *)((longlong)pppppuVar8 + uVar14) = 0;
      if (0xf < uVar13) {
        if ((0xfff < uVar13 + 1) &&
           ((undefined1 *)0x1f < (undefined1 *)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))
           ) goto LAB_14039c56a;
        thunk_FUN_14014aa00();
      }
      local_a0 = pppppuVar8;
    }
    else {
      pppppuVar8 = &local_a0;
      if (0xf < local_88) {
        pppppuVar8 = local_a0;
      }
      local_90 = local_50;
      FUN_1405f3b80(pppppuVar8,pppppuVar11,local_50);
      *(undefined1 *)(uVar14 + (longlong)pppppuVar8) = 0;
    }
    uVar14 = local_90;
    uVar13 = uStack_a8;
    pppppuVar11 = &local_a0;
    if (0xf < local_88) {
      pppppuVar11 = local_a0;
    }
    if (uStack_a8 < local_90) {
      if (0x7fffffffffffffff < local_90) goto LAB_14039c585;
      uVar15 = local_90 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uStack_a8 >> 1) < uStack_a8) {
          uVar15 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uStack_a8 + (uStack_a8 >> 1);
          if (uVar15 < uVar1) {
            uVar15 = uVar1;
          }
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppuVar9 = (ushort *****)FUN_14001ae20(uVar15 + 1);
      local_b0 = uVar14;
      uStack_a8 = uVar15;
      FUN_1405f3b80(pppppuVar9,pppppuVar11);
      *(undefined1 *)((longlong)pppppuVar9 + uVar14) = 0;
      if (0xf < uVar13) {
        if ((0xfff < uVar13 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))))
        goto LAB_14039c56a;
        thunk_FUN_14014aa00();
      }
      local_c0 = pppppuVar9;
    }
    else {
      pppppuVar9 = (ushort *****)&local_c0;
      if (0xf < uStack_a8) {
        pppppuVar9 = local_c0;
      }
      local_b0 = local_90;
      FUN_1405f3b80(pppppuVar9,pppppuVar11);
      *(undefined1 *)((longlong)pppppuVar9 + uVar14) = 0;
    }
    if (local_90 != 0) {
      pppppuVar11 = &local_a0;
      if (0xf < local_88) {
        pppppuVar11 = local_a0;
      }
      if (local_90 == 0) {
        iVar19 = -1;
      }
      else {
        puVar2 = (undefined1 *)((longlong)pppppuVar11 + local_90);
        puVar10 = (undefined1 *)thunk_FUN_1400a3850(pppppuVar11,puVar2);
        iVar19 = -1;
        if (puVar10 != puVar2) {
          iVar19 = (int)puVar10 - (int)pppppuVar11;
        }
      }
      if (iVar19 == -1) {
        local_90 = 0;
        pppppuVar11 = &local_a0;
        if (0xf < local_88) {
          pppppuVar11 = local_a0;
        }
        *(undefined1 *)pppppuVar11 = 0;
      }
      else {
        uVar13 = (ulonglong)iVar19;
        if (local_b0 < uVar13) {
LAB_14039c57f:
                    /* WARNING: Subroutine does not return */
          FUN_14001a020();
        }
        uVar14 = local_b0 - 1;
        if (local_b0 - uVar13 < local_b0 - 1) {
          uVar14 = local_b0 - uVar13;
        }
        pppppuVar9 = (ushort *****)&local_c0;
        if (0xf < uStack_a8) {
          pppppuVar9 = local_c0;
        }
        uVar15 = local_b0 - uVar14;
        FUN_1405f3b80((longlong)pppppuVar9 + uVar13,uVar14 + (longlong)pppppuVar9 + uVar13,
                      (uVar15 - uVar13) + 1);
        uVar13 = (longlong)(iVar19 + 1);
        if (local_90 < (ulonglong)(longlong)(iVar19 + 1)) {
          uVar13 = local_90;
        }
        pppppuVar11 = &local_a0;
        if (0xf < local_88) {
          pppppuVar11 = local_a0;
        }
        uVar14 = local_90 - uVar13;
        local_b0 = uVar15;
        FUN_1405f3b80(pppppuVar11,(undefined1 *)(uVar13 + (longlong)pppppuVar11));
        local_90 = uVar14;
      }
    }
    uVar13 = local_b0;
    local_80 = (ushort *****)0x0;
    ppppuStack_78 = (ushort ****)0x0;
    local_70 = 0;
    pppppuVar9 = (ushort *****)&local_c0;
    if (0xf < uStack_a8) {
      pppppuVar9 = local_c0;
    }
    if (0x7fffffffffffffff < local_b0) {
LAB_14039c585:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_b0 < 0x10) {
      uVar14 = 0xf;
      uStack_68 = 0xf;
      pppppuVar12 = (ushort *****)*pppppuVar9;
      local_80 = pppppuVar12;
      ppppuStack_78 = pppppuVar9[1];
      local_70 = local_b0;
    }
    else {
      uVar14 = local_b0 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      pppppuVar12 = (ushort *****)FUN_14001ae20(uVar14 + 1);
      local_70 = uVar13;
      local_80 = pppppuVar12;
      uStack_68 = uVar14;
      FUN_1405f3b80(pppppuVar12,pppppuVar9);
    }
    iVar19 = 0;
    if (uVar13 != 0) {
      lVar18 = 0;
      while( true ) {
        pppppuVar9 = (ushort *****)&local_80;
        if (0xf < uVar14) {
          pppppuVar9 = pppppuVar12;
        }
        cVar6 = *(char *)((longlong)pppppuVar9 + lVar18);
        cVar3 = cVar6 + ' ';
        if (0x19 < (byte)(cVar6 + 0xbfU)) {
          cVar3 = cVar6;
        }
        pppppuVar9 = (ushort *****)&local_80;
        if (0xf < uVar14) {
          pppppuVar9 = pppppuVar12;
        }
        *(char *)((longlong)pppppuVar9 + lVar18) = cVar3;
        iVar19 = iVar19 + 1;
        lVar18 = lVar18 + 1;
        if (local_70 <= (ulonglong)(longlong)iVar19) break;
        uVar14 = uStack_68;
        pppppuVar12 = local_80;
      }
    }
    ppppuVar4 = ppppuStack_78;
    pppppuVar9 = local_80;
    if (0xf < uStack_a8) {
      if ((0xfff < uStack_a8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
LAB_14039c56a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_b0 = local_70;
    uStack_a8 = uStack_68;
    local_c0 = pppppuVar9;
    ppppuStack_b8 = ppppuVar4;
    iVar19 = FUN_14039ced0(&local_c0);
    *param_1 = iVar19;
    if (iVar19 == 0) {
      pppppuVar9 = (ushort *****)&local_c0;
      if (0xf < uStack_a8) {
        pppppuVar9 = local_c0;
      }
      FUN_14029dca0("seMusicPlayer::LoadConfig(): Unknown Class tag \"%s\"\n",pppppuVar9);
    }
    else if (local_90 == 0) {
LAB_14039c3e6:
      plVar16 = (longlong *)(param_1 + 2);
      cVar6 = FUN_1402bc4c0(param_2);
      if (cVar6 != '\0') {
        if (0xf < *(ulonglong *)(param_1 + 8)) {
          plVar16 = (longlong *)*plVar16;
        }
        cVar6 = *(char *)plVar16;
        uVar7 = (uint)(cVar6 != '\0');
        if (cVar6 != '\0') {
          uVar7 = (uint)(cVar6 != '\0');
          do {
            uVar5 = uVar7 + 1;
            if (cVar6 != ':') {
              uVar5 = uVar7;
            }
            uVar7 = uVar5;
            plVar16 = (longlong *)((longlong)plVar16 + 1);
            cVar6 = *(char *)plVar16;
          } while (cVar6 != '\0');
        }
        param_1[10] = uVar7;
        uVar17 = 1;
        goto LAB_14039c45b;
      }
      pppppuVar11 = &local_60;
      if (0xf < local_48) {
        pppppuVar11 = local_60;
      }
      FUN_14029dca0("seMusicPlayer::LoadConfig(): Invalid or no file names in the Class tag \"%s\"\n"
                    ,pppppuVar11);
    }
    else {
LAB_14039bdc0:
      while( true ) {
        pppppuVar11 = &local_a0;
        if (0xf < local_88) {
          pppppuVar11 = local_a0;
        }
        FUN_140019160(&local_c0,pppppuVar11);
        if (local_90 == 0) goto LAB_14039c3e6;
        pppppuVar11 = &local_a0;
        if (0xf < local_88) {
          pppppuVar11 = local_a0;
        }
        if (local_90 == 0) {
          iVar19 = -1;
        }
        else {
          puVar2 = (undefined1 *)(local_90 + (longlong)pppppuVar11);
          puVar10 = (undefined1 *)thunk_FUN_1400a3850(pppppuVar11,puVar2);
          iVar19 = -1;
          if (puVar10 != puVar2) {
            iVar19 = (int)puVar10 - (int)pppppuVar11;
          }
        }
        if (iVar19 == -1) {
          local_90 = 0;
          pppppuVar11 = &local_a0;
          if (0xf < local_88) {
            pppppuVar11 = local_a0;
          }
          *(undefined1 *)pppppuVar11 = 0;
        }
        else {
          uVar13 = (ulonglong)iVar19;
          if (local_b0 < uVar13) goto LAB_14039c57f;
          uVar14 = local_b0 - 1;
          if (local_b0 - uVar13 < local_b0 - 1) {
            uVar14 = local_b0 - uVar13;
          }
          pppppuVar9 = (ushort *****)&local_c0;
          if (0xf < uStack_a8) {
            pppppuVar9 = local_c0;
          }
          uVar15 = local_b0 - uVar14;
          FUN_1405f3b80((longlong)pppppuVar9 + uVar13,uVar14 + (longlong)pppppuVar9 + uVar13,
                        (uVar15 - uVar13) + 1);
          uVar13 = (longlong)(iVar19 + 1);
          if (local_90 < (ulonglong)(longlong)(iVar19 + 1)) {
            uVar13 = local_90;
          }
          pppppuVar11 = &local_a0;
          if (0xf < local_88) {
            pppppuVar11 = local_a0;
          }
          uVar14 = local_90 - uVar13;
          local_b0 = uVar15;
          FUN_1405f3b80(pppppuVar11,(undefined1 *)(uVar13 + (longlong)pppppuVar11));
          local_90 = uVar14;
        }
        uVar13 = local_b0;
        local_80 = (ushort *****)0x0;
        ppppuStack_78 = (ushort ****)0x0;
        local_70 = 0;
        pppppuVar9 = (ushort *****)&local_c0;
        if (0xf < uStack_a8) {
          pppppuVar9 = local_c0;
        }
        if (0x7fffffffffffffff < local_b0) goto LAB_14039c585;
        if (local_b0 < 0x10) {
          uVar14 = 0xf;
          uStack_68 = 0xf;
          pppppuVar12 = (ushort *****)*pppppuVar9;
          local_80 = pppppuVar12;
          ppppuStack_78 = pppppuVar9[1];
          local_70 = local_b0;
        }
        else {
          uVar14 = local_b0 | 0xf;
          if (uVar14 < 0x8000000000000000) {
            if (uVar14 < 0x16) {
              uVar14 = 0x16;
            }
          }
          else {
            uVar14 = 0x7fffffffffffffff;
          }
          pppppuVar12 = (ushort *****)FUN_14001ae20(uVar14 + 1);
          local_70 = uVar13;
          local_80 = pppppuVar12;
          uStack_68 = uVar14;
          FUN_1405f3b80(pppppuVar12,pppppuVar9);
        }
        iVar19 = 0;
        lVar18 = 0;
        if (uVar13 != 0) {
          while( true ) {
            pppppuVar9 = (ushort *****)&local_80;
            if (0xf < uVar14) {
              pppppuVar9 = pppppuVar12;
            }
            cVar6 = *(char *)((longlong)pppppuVar9 + lVar18);
            cVar3 = cVar6 + ' ';
            if (0x19 < (byte)(cVar6 + 0xbfU)) {
              cVar3 = cVar6;
            }
            pppppuVar9 = (ushort *****)&local_80;
            if (0xf < uVar14) {
              pppppuVar9 = pppppuVar12;
            }
            *(char *)((longlong)pppppuVar9 + lVar18) = cVar3;
            iVar19 = iVar19 + 1;
            lVar18 = lVar18 + 1;
            if (local_70 <= (ulonglong)(longlong)iVar19) break;
            uVar14 = uStack_68;
            pppppuVar12 = local_80;
          }
        }
        ppppuVar4 = ppppuStack_78;
        pppppuVar9 = local_80;
        if (0xf < uStack_a8) {
          if ((0xfff < uStack_a8 + 1) &&
             (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1]))))
          goto LAB_14039c56a;
          thunk_FUN_14014aa00();
        }
        uVar13 = uStack_68;
        local_c0 = pppppuVar9;
        ppppuStack_b8 = ppppuVar4;
        local_b0 = local_70;
        uStack_a8 = uStack_68;
        uStack_68 = 0xf;
        local_80 = (ushort *****)((ulonglong)local_80 & 0xffffffffffffff00);
        pppppuVar12 = (ushort *****)&local_c0;
        if (0xf < uVar13) {
          pppppuVar12 = pppppuVar9;
        }
        if (local_70 != 6) break;
        iVar19 = *(int *)pppppuVar12 + -0x72726f74;
        if (iVar19 == 0) {
          iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x6469;
        }
        if (iVar19 != 0) break;
        param_1[1] = param_1[1] | 1;
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 3) {
        iVar19 = *(ushort *)pppppuVar12 - 0x6f68;
        if (iVar19 == 0) {
          iVar19 = *(byte *)((longlong)pppppuVar12 + 2) - 0x74;
        }
        if (iVar19 == 0) {
          param_1[1] = param_1[1] | 2;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if ((local_70 == 4) && (*(int *)pppppuVar12 == 0x6d726177)) {
        param_1[1] = param_1[1] | 4;
        goto LAB_14039bdc0;
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 9) {
        lVar18 = (longlong)*pppppuVar12 + -0x74617265706d6574;
        if (lVar18 == 0) {
          lVar18 = (ulonglong)*(byte *)(pppppuVar12 + 1) - 0x65;
        }
        if (lVar18 == 0) {
          param_1[1] = param_1[1] | 8;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if ((local_70 == 4) && (*(int *)pppppuVar12 == 0x6c6f6f63)) {
        param_1[1] = param_1[1] | 0x10;
        goto LAB_14039bdc0;
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if ((local_70 == 4) && (*(int *)pppppuVar12 == 0x646c6f63)) {
        param_1[1] = param_1[1] | 0x20;
        goto LAB_14039bdc0;
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 6) {
        iVar19 = *(int *)pppppuVar12 + -0x67697266;
        if (iVar19 == 0) {
          iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x6469;
        }
        if (iVar19 == 0) {
          param_1[1] = param_1[1] | 0x40;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 7) {
        iVar19 = *(int *)pppppuVar12 + -0x6c726961;
        if ((iVar19 == 0) && (iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x7365, iVar19 == 0)
           ) {
          iVar19 = *(byte *)((longlong)pppppuVar12 + 6) - 0x73;
        }
        if (iVar19 == 0) {
          param_1[1] = param_1[1] | 0x100;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if ((local_70 == 4) && (*(int *)pppppuVar12 == 0x64697261)) {
        param_1[1] = param_1[1] | 0x200;
        goto LAB_14039bdc0;
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 10) {
        lVar18 = (longlong)*pppppuVar12 + -0x697274737563616c;
        if (lVar18 == 0) {
          lVar18 = (ulonglong)*(ushort *)(pppppuVar12 + 1) - 0x656e;
        }
        if (lVar18 == 0) {
          param_1[1] = param_1[1] | 0x400;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 6) {
        iVar19 = *(int *)pppppuVar12 + -0x6972616d;
        if (iVar19 == 0) {
          iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x656e;
        }
        if (iVar19 == 0) {
          param_1[1] = param_1[1] | 0x800;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 7) {
        iVar19 = *(int *)pppppuVar12 + -0x6165636f;
        if ((iVar19 == 0) && (iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x696e, iVar19 == 0)
           ) {
          iVar19 = *(byte *)((longlong)pppppuVar12 + 6) - 99;
        }
        if (iVar19 == 0) {
          param_1[1] = param_1[1] | 0x1000;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 0xc) {
        lVar18 = (longlong)*pppppuVar12 + -0x65636f7265707573;
        if (lVar18 == 0) {
          lVar18 = (ulonglong)*(uint *)(pppppuVar12 + 1) - 0x63696e61;
        }
        if (lVar18 == 0) {
          param_1[1] = param_1[1] | 0x2000;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if ((local_70 == 4) && (*(int *)pppppuVar12 == 0x6566696c)) {
        param_1[1] = param_1[1] | 0x30000;
        goto LAB_14039bdc0;
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 6) {
        iVar19 = *(int *)pppppuVar12 + -0x696c6375;
        if (iVar19 == 0) {
          iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x6566;
        }
        if (iVar19 == 0) {
          param_1[1] = param_1[1] | 0x10000;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 6) {
        iVar19 = *(int *)pppppuVar12 + -0x696c636d;
        if (iVar19 == 0) {
          iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x6566;
        }
        if (iVar19 == 0) {
          param_1[1] = param_1[1] | 0x20000;
          goto LAB_14039bdc0;
        }
      }
      pppppuVar12 = (ushort *****)&local_c0;
      if (0xf < uVar13) {
        pppppuVar12 = pppppuVar9;
      }
      if (local_70 == 6) {
        iVar19 = *(int *)pppppuVar12 + -0x696c6f6e;
        if (iVar19 == 0) {
          iVar19 = *(ushort *)((longlong)pppppuVar12 + 4) - 0x6566;
        }
        if (iVar19 != 0) goto code_r0x00014039c3c7;
        param_1[1] = param_1[1] | 0x800000;
        goto LAB_14039bdc0;
      }
code_r0x00014039c3c7:
      pppppuVar11 = &local_60;
      if (0xf < local_48) {
        pppppuVar11 = local_60;
      }
      FUN_14029dca0("seMusicPlayer::LoadConfig(): Class \"%s\" has unknown key \"%s\"\n",pppppuVar11
                   );
    }
  }
  uVar17 = 0;
LAB_14039c45b:
  if (0xf < uStack_a8) {
    if ((0xfff < uStack_a8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  uStack_a8 = 0xf;
  local_c0 = (ushort *****)((ulonglong)local_c0 & 0xffffffffffffff00);
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 *****)((ulonglong)local_60 & 0xffffffffffffff00);
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar17;
}



/* 14039c5c0  FUN_14039c5c0  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_14039c5c0(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140eb7850 + 0x40))(&DAT_140eb7850);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014039c5f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140eb7850 + 0x28))(&DAT_140eb7850);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014039c5eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140eb7850 + 0x30))();
  return;
}



/* 14039c600  FUN_14039c600  size=2230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] sdl-window-input; 2230 bytes, 528 instrs, 62 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), FUN_14014aa00, Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL), Mix_GetVolumeMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Volume (SDL2_MIXER_EXT.DLL), Mix_MusicDuration (SDL2_MIXER_EXT.DLL);
   text: "Track # Pos Duration PausePos Volume State    File name" "PLAYING" "FD_IN" "FD_OUT"
   "AT_END" "STOPPED"; callers: 1, callees: 11 */

void FUN_14039c600(void)

{
  byte *pbVar1;
  longlong lVar2;
  undefined1 auVar3 [12];
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined8 *******pppppppuVar7;
  ulonglong uVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 auStackY_168 [32];
  undefined4 local_118;
  float local_114;
  float local_110 [2];
  undefined8 *******local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong local_f0;
  longlong local_e8 [24];
  
  uVar4 = DAT_140c7a2d0;
  local_e8[8] = DAT_140759980 ^ (ulonglong)auStackY_168;
  DAT_140c7a2d0 = 0x42a00000;
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  iVar13 = 0;
  pbVar9 = &DAT_140ebf930;
  do {
    uStack_100 = 0;
    local_f8 = 0;
    local_f0 = 7;
    local_108 = (undefined8 *******)0x0;
    pbVar1 = pbVar9 + 0x50;
    if ((*pbVar9 & 2) == 0) {
      if (-1 < *(int *)pbVar1) {
        iVar6 = Mix_Playing();
        goto LAB_14039c748;
      }
    }
    else {
      iVar6 = Mix_PlayingMusicStream(*(undefined8 *)(pbVar9 + 0x40));
LAB_14039c748:
      if (iVar6 != 0) {
        local_e8[4] = 0;
        local_e8[5] = 0;
        local_e8[6] = 0;
        local_e8[7] = 0;
        FUN_14001f2d0(local_e8 + 4,&DAT_1406b7d80,2);
        local_e8[0] = 0;
        local_e8[1] = 0;
        local_e8[2] = 0;
        local_e8[3] = 0;
        FUN_14001f2d0(local_e8,L"PLAYING",7);
        FUN_14042d3e0(&local_108,local_e8);
        if (7 < (ulonglong)local_e8[3]) {
          if ((0xfff < local_e8[3] * 2 + 2U) &&
             (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_e8[7]) {
          if ((0xfff < local_e8[7] * 2 + 2U) &&
             (0x1f < (local_e8[4] - *(longlong *)(local_e8[4] + -8)) - 8U)) goto LAB_14039cea7;
          thunk_FUN_14014aa00();
        }
      }
    }
    if ((*pbVar9 & 2) == 0) {
      if (-1 < *(int *)pbVar1) {
        iVar6 = Mix_FadingChannel();
        goto LAB_14039c859;
      }
    }
    else {
      iVar6 = Mix_FadingMusicStream(*(undefined8 *)(pbVar9 + 0x40));
LAB_14039c859:
      if (iVar6 == 2) {
        local_e8[0] = 0;
        local_e8[1] = 0;
        local_e8[2] = 0;
        local_e8[3] = 0;
        FUN_14001f2d0(local_e8,&DAT_1406b7d80,2);
        local_e8[4] = 0;
        local_e8[5] = 0;
        local_e8[6] = 0;
        local_e8[7] = 0;
        FUN_14001f2d0(local_e8 + 4,L"FD_IN",5);
        FUN_14042d3e0(&local_108,local_e8 + 4);
        if (7 < (ulonglong)local_e8[7]) {
          if ((0xfff < local_e8[7] * 2 + 2U) &&
             (0x1f < (local_e8[4] - *(longlong *)(local_e8[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_e8[3]) {
          if ((0xfff < local_e8[3] * 2 + 2U) &&
             (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U)) goto LAB_14039cea7;
          thunk_FUN_14014aa00();
        }
      }
    }
    if ((*pbVar9 & 2) == 0) {
      if (-1 < *(int *)pbVar1) {
        iVar6 = Mix_FadingChannel();
        goto LAB_14039c964;
      }
    }
    else {
      iVar6 = Mix_FadingMusicStream(*(undefined8 *)(pbVar9 + 0x40));
LAB_14039c964:
      if (iVar6 == 1) {
        local_e8[0] = 0;
        local_e8[1] = 0;
        local_e8[2] = 0;
        local_e8[3] = 0;
        FUN_14001f2d0(local_e8,&DAT_1406b7d80,2);
        local_e8[4] = 0;
        local_e8[5] = 0;
        local_e8[6] = 0;
        local_e8[7] = 0;
        FUN_14001f2d0(local_e8 + 4,L"FD_OUT",6);
        FUN_14042d3e0(&local_108,local_e8 + 4);
        if (7 < (ulonglong)local_e8[7]) {
          if ((0xfff < local_e8[7] * 2 + 2U) &&
             (0x1f < (local_e8[4] - *(longlong *)(local_e8[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_e8[3]) {
          if ((0xfff < local_e8[3] * 2 + 2U) &&
             (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U)) goto LAB_14039cea7;
          thunk_FUN_14014aa00();
        }
      }
    }
    cVar5 = FUN_140568320(pbVar9 + -0x20);
    if (cVar5 != '\0') {
      local_e8[0] = 0;
      local_e8[1] = 0;
      local_e8[2] = 0;
      local_e8[3] = 0;
      FUN_14001f2d0(local_e8,&DAT_1406b7d80,2);
      local_e8[4] = 0;
      local_e8[5] = 0;
      local_e8[6] = 0;
      local_e8[7] = 0;
      FUN_14001f2d0(local_e8 + 4,L"AT_END",6);
      FUN_14042d3e0(&local_108,local_e8 + 4);
      if (7 < (ulonglong)local_e8[7]) {
        if ((0xfff < local_e8[7] * 2 + 2U) &&
           (0x1f < (local_e8[4] - *(longlong *)(local_e8[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < (ulonglong)local_e8[3]) {
        if ((0xfff < local_e8[3] * 2 + 2U) &&
           (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U)) {
LAB_14039cea7:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if (local_f8 == 0) {
      FUN_140018ff0(&local_108,L"STOPPED",7);
    }
    local_110[0] = 0.0;
    local_114 = 0.0;
    local_118 = 0;
    FUN_140209c80(&DAT_14087a0c0,&DAT_140687e30,local_110,&local_118);
    pppppppuVar7 = &local_108;
    if (7 < local_f0) {
      pppppppuVar7 = local_108;
    }
    FUN_140209c80(&DAT_14087a0c0,pppppppuVar7,&local_114,&local_118);
    auVar3._4_8_ = SUB128(ZEXT812(0x43960000),4);
    auVar3._0_4_ = (SUB124(ZEXT812(0x43960000),0) - local_114) / local_110[0];
    fVar14 = (float)FUN_1405eb2b0(auVar3._0_8_);
    iVar6 = (int)fVar14;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    else if (100 < iVar6) {
      iVar6 = 100;
    }
    uVar11 = (ulonglong)(iVar6 + (int)local_f8);
    if (local_f8 < uVar11) {
      uVar8 = uVar11 - local_f8;
      if (local_f0 - local_f8 < uVar8) {
        FUN_14003a9a0(&local_108,uVar8,uVar11,uVar8);
      }
      else {
        pppppppuVar7 = &local_108;
        if (7 < local_f0) {
          pppppppuVar7 = local_108;
        }
        lVar2 = local_f8 * 2;
        local_f8 = uVar11;
        if (uVar8 != 0) {
          puVar10 = (undefined2 *)((longlong)pppppppuVar7 + lVar2);
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar10 = 0x20;
            puVar10 = puVar10 + 1;
          }
        }
        *(undefined2 *)((longlong)pppppppuVar7 + uVar11 * 2) = 0;
      }
    }
    if ((*pbVar9 & 2) == 0) {
      if (-1 < *(int *)pbVar1) {
        Mix_Volume(*(int *)pbVar1,0xffffffff);
      }
    }
    else {
      Mix_GetVolumeMusicStream(*(undefined8 *)(pbVar9 + 0x40));
    }
    if ((*pbVar9 & 2) != 0) {
      Mix_MusicDuration(*(undefined8 *)(pbVar9 + 0x40));
    }
    if ((*pbVar9 & 2) == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = Mix_GetMusicPosition(*(undefined8 *)(pbVar9 + 0x40));
    }
    FUN_140207000(&DAT_14087a0c0,L"Track[%i]\t%3.1f\t%3.1f\t%3.1f\t%5.3f\t%s\t\"%S\"",iVar13,uVar15)
    ;
    if (7 < local_f0) {
      if ((0xfff < local_f0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar13 = iVar13 + 1;
    pbVar9 = pbVar9 + 0x78;
    if (1 < iVar13) {
      if (DAT_140ebfa2c == -1) {
        FUN_140207000(&DAT_14087a0c0,L"Auto\t-1");
      }
      else {
        puVar12 = (undefined8 *)(DAT_140ebf8e8 + 0x20 + (longlong)DAT_140ebfa2c * 0x78);
        if (0xf < (ulonglong)puVar12[3]) {
          puVar12 = (undefined8 *)*puVar12;
        }
        FUN_140207000(&DAT_14087a0c0,L"Auto\t%i\t\"%S\"",(longlong)DAT_140ebfa2c,puVar12);
      }
      DAT_140c7a2d0 = uVar4;
      return;
    }
  } while( true );
}



/* 14039ced0  FUN_14039ced0  size=2828 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2828 bytes, 723 instrs, 176 branches; api: FUN_14014aa00; callers: 2, callees:
   3 */

undefined8 FUN_14039ced0(undefined8 param_1)

{
  char cVar1;
  longlong ****pppplVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  longlong lVar6;
  longlong ***ppplVar7;
  undefined1 auStackY_88 [32];
  longlong ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14001a730(local_50,param_1);
  iVar3 = 0;
  if (local_40 != 0) {
    lVar6 = 0;
    do {
      pppplVar2 = (longlong ****)local_50;
      if (0xf < local_38) {
        pppplVar2 = local_50[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)pppplVar2);
      cVar5 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar5 = cVar1;
      }
      pppplVar2 = (longlong ****)local_50;
      if (0xf < local_38) {
        pppplVar2 = local_50[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)(lVar6 + (longlong)pppplVar2) = cVar5;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_40);
  }
  pppplVar2 = (longlong ****)local_50;
  if (0xf < local_38) {
    pppplVar2 = local_50[0];
  }
  if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x756e656d6e69616d)) {
    uVar4 = 2;
  }
  else {
    pppplVar2 = (longlong ****)local_50;
    if (0xf < local_38) {
      pppplVar2 = local_50[0];
    }
    if (local_40 == 7) {
      iVar3 = *(int *)pppplVar2 + -0x64657263;
      if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x7469, iVar3 == 0)) {
        iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x73;
      }
      if (iVar3 == 0) {
        uVar4 = 3;
        goto LAB_14039d956;
      }
    }
    pppplVar2 = (longlong ****)local_50;
    if (0xf < local_38) {
      pppplVar2 = local_50[0];
    }
    if (local_40 == 7) {
      iVar3 = *(int *)pppplVar2 + -0x6d70616d;
      if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x646f, iVar3 == 0)) {
        iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x65;
      }
      if (iVar3 == 0) {
        uVar4 = 4;
        goto LAB_14039d956;
      }
    }
    pppplVar2 = (longlong ****)local_50;
    if (0xf < local_38) {
      pppplVar2 = local_50[0];
    }
    if (local_40 == 9) {
      lVar6 = (longlong)*pppplVar2 + -0x646f6d7472616863;
      if (lVar6 == 0) {
        lVar6 = (ulonglong)*(byte *)(pppplVar2 + 1) - 0x65;
      }
      if (lVar6 == 0) {
        uVar4 = 5;
        goto LAB_14039d956;
      }
    }
    pppplVar2 = (longlong ****)local_50;
    if (0xf < local_38) {
      pppplVar2 = local_50[0];
    }
    if (local_40 == 6) {
      iVar3 = *(int *)pppplVar2 + -0x616c6167;
      if (iVar3 == 0) {
        iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x7978;
      }
      if (iVar3 == 0) {
        uVar4 = 6;
        goto LAB_14039d956;
      }
    }
    pppplVar2 = (longlong ****)local_50;
    if (0xf < local_38) {
      pppplVar2 = local_50[0];
    }
    if (local_40 == 7) {
      iVar3 = *(int *)pppplVar2 + -0x6c616773;
      if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x7861, iVar3 == 0)) {
        iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x79;
      }
      if (iVar3 == 0) {
        uVar4 = 7;
        goto LAB_14039d956;
      }
    }
    pppplVar2 = (longlong ****)local_50;
    if (0xf < local_38) {
      pppplVar2 = local_50[0];
    }
    if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x7978616c61676273)) {
      uVar4 = 8;
    }
    else {
      pppplVar2 = (longlong ****)local_50;
      if (0xf < local_38) {
        pppplVar2 = local_50[0];
      }
      if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x7978616c61673073)) {
        uVar4 = 9;
      }
      else {
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 7) {
          iVar3 = *(int *)pppplVar2 + -0x6c616765;
          if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x7861, iVar3 == 0)) {
            iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x79;
          }
          if (iVar3 == 0) {
            uVar4 = 10;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 6) {
          iVar3 = *(int *)pppplVar2 + -0x73617571;
          if (iVar3 == 0) {
            iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x7261;
          }
          if (iVar3 == 0) {
            uVar4 = 0xb;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 7) {
          iVar3 = *(int *)pppplVar2 + -0x73756c63;
          if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x6574, iVar3 == 0)) {
            iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x72;
          }
          if (iVar3 == 0) {
            uVar4 = 0xc;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 0xb) {
          lVar6 = (longlong)*pppplVar2 + -0x73756c63626f6c67;
          if ((lVar6 == 0) && (lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6574, lVar6 == 0))
          {
            lVar6 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x72;
          }
          if (lVar6 == 0) {
            uVar4 = 0xd;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 0xb) {
          lVar6 = (longlong)*pppplVar2 + -0x73756c636e70656f;
          if ((lVar6 == 0) && (lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6574, lVar6 == 0))
          {
            lVar6 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x72;
          }
          if (lVar6 == 0) {
            uVar4 = 0xe;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 6) {
          iVar3 = *(int *)pppplVar2 + -0x7562656e;
          if (iVar3 == 0) {
            iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x616c;
          }
          if (iVar3 == 0) {
            uVar4 = 0xf;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 10) {
          lVar6 = (longlong)*pppplVar2 + -0x7562656e66666964;
          if (lVar6 == 0) {
            lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x616c;
          }
          if (lVar6 == 0) {
            uVar4 = 0x10;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 10) {
          ppplVar7 = *pppplVar2 + -0xeac4cadcdcc2d8e;
          if (ppplVar7 == (longlong ***)0x0) {
            ppplVar7 = (longlong ***)((ulonglong)*(ushort *)(pppplVar2 + 1) - 0x616c);
          }
          if (ppplVar7 == (longlong ***)0x0) {
            uVar4 = 0x11;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if (local_40 == 9) {
          lVar6 = (longlong)*pppplVar2 + -0x6c7562656e726e73;
          if (lVar6 == 0) {
            lVar6 = (ulonglong)*(byte *)(pppplVar2 + 1) - 0x61;
          }
          if (lVar6 == 0) {
            uVar4 = 0x12;
            goto LAB_14039d956;
          }
        }
        pppplVar2 = (longlong ****)local_50;
        if (0xf < local_38) {
          pppplVar2 = local_50[0];
        }
        if ((local_40 == 4) && (*(int *)pppplVar2 == 0x72617473)) {
          uVar4 = 0x13;
        }
        else {
          pppplVar2 = (longlong ****)local_50;
          if (0xf < local_38) {
            pppplVar2 = local_50[0];
          }
          if (local_40 == 9) {
            lVar6 = (longlong)*pppplVar2 + -0x6e61696765756c62;
            if (lVar6 == 0) {
              lVar6 = (ulonglong)*(byte *)(pppplVar2 + 1) - 0x74;
            }
            if (lVar6 == 0) {
              uVar4 = 0x14;
              goto LAB_14039d956;
            }
          }
          pppplVar2 = (longlong ****)local_50;
          if (0xf < local_38) {
            pppplVar2 = local_50[0];
          }
          if (local_40 == 10) {
            lVar6 = (longlong)*pppplVar2 + -0x6169676574696877;
            if (lVar6 == 0) {
              lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x746e;
            }
            if (lVar6 == 0) {
              uVar4 = 0x15;
              goto LAB_14039d956;
            }
          }
          pppplVar2 = (longlong ****)local_50;
          if (0xf < local_38) {
            pppplVar2 = local_50[0];
          }
          if (local_40 == 0xb) {
            lVar6 = (longlong)*pppplVar2 + -0x6967776f6c6c6579;
            if ((lVar6 == 0) && (lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6e61, lVar6 == 0)
               ) {
              lVar6 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x74;
            }
            if (lVar6 == 0) {
              uVar4 = 0x16;
              goto LAB_14039d956;
            }
          }
          pppplVar2 = (longlong ****)local_50;
          if (0xf < local_38) {
            pppplVar2 = local_50[0];
          }
          if (local_40 == 0xb) {
            lVar6 = (longlong)*pppplVar2 + -0x696765676e61726f;
            if ((lVar6 == 0) && (lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6e61, lVar6 == 0)
               ) {
              lVar6 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x74;
            }
            if (lVar6 == 0) {
              uVar4 = 0x17;
              goto LAB_14039d956;
            }
          }
          pppplVar2 = (longlong ****)local_50;
          if (0xf < local_38) {
            pppplVar2 = local_50[0];
          }
          if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x746e616967646572)) {
            uVar4 = 0x18;
          }
          else {
            pppplVar2 = (longlong ****)local_50;
            if (0xf < local_38) {
              pppplVar2 = local_50[0];
            }
            if (local_40 == 10) {
              lVar6 = (longlong)*pppplVar2 + -0x6177646574696877;
              if (lVar6 == 0) {
                lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6672;
              }
              if (lVar6 == 0) {
                uVar4 = 0x19;
                goto LAB_14039d956;
              }
            }
            pppplVar2 = (longlong ****)local_50;
            if (0xf < local_38) {
              pppplVar2 = local_50[0];
            }
            if (local_40 == 0xb) {
              lVar6 = (longlong)*pppplVar2 + -0x7764776f6c6c6579;
              if ((lVar6 == 0) &&
                 (lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x7261, lVar6 == 0)) {
                lVar6 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x66;
              }
              if (lVar6 == 0) {
                uVar4 = 0x1a;
                goto LAB_14039d956;
              }
            }
            pppplVar2 = (longlong ****)local_50;
            if (0xf < local_38) {
              pppplVar2 = local_50[0];
            }
            if (local_40 == 0xb) {
              lVar6 = (longlong)*pppplVar2 + -0x776465676e61726f;
              if ((lVar6 == 0) &&
                 (lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x7261, lVar6 == 0)) {
                lVar6 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x66;
              }
              if (lVar6 == 0) {
                uVar4 = 0x1b;
                goto LAB_14039d956;
              }
            }
            pppplVar2 = (longlong ****)local_50;
            if (0xf < local_38) {
              pppplVar2 = local_50[0];
            }
            if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x6672617764646572)) {
              uVar4 = 0x1c;
            }
            else {
              pppplVar2 = (longlong ****)local_50;
              if (0xf < local_38) {
                pppplVar2 = local_50[0];
              }
              if (local_40 == 10) {
                lVar6 = (longlong)*pppplVar2 + -0x6177646e776f7262;
                if (lVar6 == 0) {
                  lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6672;
                }
                if (lVar6 == 0) {
                  uVar4 = 0x1d;
                  goto LAB_14039d956;
                }
              }
              pppplVar2 = (longlong ****)local_50;
              if (0xf < local_38) {
                pppplVar2 = local_50[0];
              }
              if (local_40 == 0xb) {
                lVar6 = (longlong)*pppplVar2 + -0x736e6f727475656e;
                if ((lVar6 == 0) &&
                   (lVar6 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6174, lVar6 == 0)) {
                  lVar6 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x72;
                }
                if (lVar6 == 0) {
                  uVar4 = 0x1e;
                  goto LAB_14039d956;
                }
              }
              pppplVar2 = (longlong ****)local_50;
              if (0xf < local_38) {
                pppplVar2 = local_50[0];
              }
              if (local_40 == 9) {
                lVar6 = (longlong)*pppplVar2 + -0x6c6f686b63616c62;
                if (lVar6 == 0) {
                  lVar6 = (ulonglong)*(byte *)(pppplVar2 + 1) - 0x65;
                }
                if (lVar6 == 0) {
                  uVar4 = 0x1f;
                  goto LAB_14039d956;
                }
              }
              pppplVar2 = (longlong ****)local_50;
              if (0xf < local_38) {
                pppplVar2 = local_50[0];
              }
              if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x656c6f686d726f77)) {
                uVar4 = 0x20;
              }
              else {
                pppplVar2 = (longlong ****)local_50;
                if (0xf < local_38) {
                  pppplVar2 = local_50[0];
                }
                if (local_40 == 7) {
                  iVar3 = *(int *)pppplVar2 + -0x6e616c70;
                  if ((iVar3 == 0) &&
                     (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x6d65, iVar3 == 0)) {
                    iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x6f;
                  }
                  if (iVar3 == 0) {
                    uVar4 = 0x21;
                    goto LAB_14039d956;
                  }
                }
                pppplVar2 = (longlong ****)local_50;
                if (0xf < local_38) {
                  pppplVar2 = local_50[0];
                }
                if (local_40 == 6) {
                  iVar3 = *(int *)pppplVar2 + -0x6e616c70;
                  if (iVar3 == 0) {
                    iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x7465;
                  }
                  if (iVar3 == 0) {
                    uVar4 = 0x22;
                    goto LAB_14039d956;
                  }
                }
                pppplVar2 = (longlong ****)local_50;
                if (0xf < local_38) {
                  pppplVar2 = local_50[0];
                }
                if (local_40 == 7) {
                  iVar3 = *(int *)pppplVar2 + -0x6970756a;
                  if ((iVar3 == 0) &&
                     (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x6574, iVar3 == 0)) {
                    iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x72;
                  }
                  if (iVar3 == 0) {
                    uVar4 = 0x23;
                    goto LAB_14039d956;
                  }
                }
                pppplVar2 = (longlong ****)local_50;
                if (0xf < local_38) {
                  pppplVar2 = local_50[0];
                }
                if (local_40 == 7) {
                  iVar3 = *(int *)pppplVar2 + -0x7470656e;
                  if ((iVar3 == 0) &&
                     (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x6e75, iVar3 == 0)) {
                    iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x65;
                  }
                  if (iVar3 == 0) {
                    uVar4 = 0x24;
                    goto LAB_14039d956;
                  }
                }
                pppplVar2 = (longlong ****)local_50;
                if (0xf < local_38) {
                  pppplVar2 = local_50[0];
                }
                if (local_40 == 7) {
                  iVar3 = *(int *)pppplVar2 + -0x61757161;
                  if ((iVar3 == 0) &&
                     (iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x6972, iVar3 == 0)) {
                    iVar3 = *(byte *)((longlong)pppplVar2 + 6) - 0x61;
                  }
                  if (iVar3 == 0) {
                    uVar4 = 0x25;
                    goto LAB_14039d956;
                  }
                }
                pppplVar2 = (longlong ****)local_50;
                if (0xf < local_38) {
                  pppplVar2 = local_50[0];
                }
                if (local_40 == 5) {
                  iVar3 = *(int *)pppplVar2 + -0x72726574;
                  if (iVar3 == 0) {
                    iVar3 = *(byte *)((longlong)pppplVar2 + 4) - 0x61;
                  }
                  if (iVar3 == 0) {
                    uVar4 = 0x26;
                    goto LAB_14039d956;
                  }
                }
                pppplVar2 = (longlong ****)local_50;
                if (0xf < local_38) {
                  pppplVar2 = local_50[0];
                }
                if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x61696e6f62726163)) {
                  uVar4 = 0x27;
                }
                else {
                  pppplVar2 = (longlong ****)local_50;
                  if (0xf < local_38) {
                    pppplVar2 = local_50[0];
                  }
                  if (local_40 == 6) {
                    iVar3 = *(int *)pppplVar2 + -0x72726566;
                    if (iVar3 == 0) {
                      iVar3 = *(ushort *)((longlong)pppplVar2 + 4) - 0x6169;
                    }
                    if (iVar3 == 0) {
                      uVar4 = 0x28;
                      goto LAB_14039d956;
                    }
                  }
                  pppplVar2 = (longlong ****)local_50;
                  if (0xf < local_38) {
                    pppplVar2 = local_50[0];
                  }
                  if ((local_40 == 8) && (*pppplVar2 == (longlong ***)0x64696f7265747361)) {
                    uVar4 = 0x29;
                  }
                  else {
                    pppplVar2 = (longlong ****)local_50;
                    if (0xf < local_38) {
                      pppplVar2 = local_50[0];
                    }
                    if (local_40 == 5) {
                      iVar3 = *(int *)pppplVar2 + -0x656d6f63;
                      if (iVar3 == 0) {
                        iVar3 = *(byte *)((longlong)pppplVar2 + 4) - 0x74;
                      }
                      if (iVar3 == 0) {
                        uVar4 = 0x2a;
                        goto LAB_14039d956;
                      }
                    }
                    uVar4 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_14039d956:
  if (0xf < local_38) {
    pppplVar2 = local_50[0];
    if (0xfff < local_38 + 1) {
      pppplVar2 = (longlong ****)local_50[0][-1];
      if (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)pppplVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppplVar2);
  }
  return uVar4;
}



/* 14039d9e0  FUN_14039d9e0  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 0 branches; callers: 5, callees: 1 */

void FUN_14039d9e0(undefined8 param_1,longlong param_2)

{
  FUN_14034f3d0(param_2,0,0);
  *(undefined4 *)(param_2 + 0x1bc) = 0;
  *(undefined8 *)(param_2 + 0x2cc) = 0xffffffffffffffff;
  return;
}



/* 14039da20  FUN_14039da20  size=7118 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 7118 bytes, 1575 instrs, 247 branches; api: FUN_14014aa00; text: "%6.4f %s"
   "%1.0f %s" "%4.2f %s"; callers: 1, callees: 19 */

void FUN_14039da20(longlong param_1,longlong param_2,longlong *param_3)

{
  double dVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined1 auStackY_348 [32];
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 *******local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  ulonglong local_2d8;
  undefined8 *******local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  ulonglong local_2b8;
  undefined8 *******local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  ulonglong local_298;
  undefined8 *******local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  ulonglong local_278;
  undefined8 *******local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  ulonglong local_258;
  undefined8 *******local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  ulonglong local_238;
  undefined8 *******local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  ulonglong local_218;
  undefined8 *******local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  ulonglong local_1f8;
  undefined8 *******local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  ulonglong local_1d8;
  undefined8 *******local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 *******local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  ulonglong local_198;
  undefined8 *******local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined8 *******local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 *******local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 *******local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 *******local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 *******local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 *******local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  undefined8 *******local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 *******local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined1 local_70 [32];
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_348;
  lVar2 = *(longlong *)(param_2 + 0x90);
  if (((((*(byte *)(lVar2 + 0xac) & 2) == 0) || ((*(uint *)(lVar2 + 0xb8) >> 0x1b & 1) != 0)) ||
      (0.0 < *(float *)(lVar2 + 0xdf4))) ||
     ((cVar3 = FUN_1405387e0(lVar2), cVar3 == '\0' ||
      (cVar3 = FUN_140530500(lVar2 + 0x3fc), cVar3 == '\0')))) {
    FUN_14034f3d0(param_3,0,0);
    *(undefined4 *)((longlong)param_3 + 0x1bc) = 0;
    *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
    return;
  }
  FUN_14034f3d0(param_3,0xe,2);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_1d0 = (undefined8 *******)0x0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_1d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar6 = 0;
LAB_14039db49:
    if ((uVar6 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar11 = (longlong *)((ulonglong)uVar6 * 0x5d8 + param_3[0x4a]), plVar11 != (longlong *)0x0
       )) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_1d0) {
        pppppppuVar8 = &local_1d0;
        if (7 < local_1b8) {
          pppppppuVar8 = local_1d0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else {
    uVar6 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar6) goto LAB_14039db49;
  }
  if (7 < local_1b8) {
    if ((0xfff < local_1b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1]))))
    goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_1b0 = (undefined8 *******)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f3894 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_1b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar6 = *(uint *)((longlong)param_3 + 0x294);
    uVar7 = uVar6;
LAB_14039dc7f:
    if (((-1 < (int)uVar7) && (uVar7 < uVar6 * (int)param_3[0x52])) &&
       (plVar11 = (longlong *)((longlong)(int)uVar7 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_1b0) {
        pppppppuVar8 = &local_1b0;
        if (7 < local_198) {
          pppppppuVar8 = local_1b0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar6 = *(uint *)((longlong)param_3 + 0x294);
    uVar7 = uVar6 * *(int *)(param_3[0x4b] + 4);
    goto LAB_14039dc7f;
  }
  if (7 < local_198) {
    if ((0xfff < local_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
    goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_190 = (undefined8 *******)0x0;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0aac + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_190);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 3;
LAB_14039ddcc:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_190) {
        pppppppuVar8 = &local_190;
        if (7 < local_178) {
          pppppppuVar8 = local_190;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_14039ddcc;
  }
  if (7 < local_178) {
    if ((0xfff < local_178 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1]))))
    goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_170 = (undefined8 *******)0x0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0aa4 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_170);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 2;
LAB_14039df1c:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_170) {
        pppppppuVar8 = &local_170;
        if (7 < local_158) {
          pppppppuVar8 = local_170;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 8);
    goto LAB_14039df1c;
  }
  if (7 < local_158) {
    if ((0xfff < local_158 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_170 + (-8 - (longlong)local_170[-1]))))
    goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_150 = (undefined8 *******)0x0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0ab4 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_150);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 4;
LAB_14039e070:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_150) {
        pppppppuVar8 = &local_150;
        if (7 < local_138) {
          pppppppuVar8 = local_150;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_14039e070;
  }
  if (7 < local_138) {
    if ((0xfff < local_138 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
    goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_130 = (undefined8 *******)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0abc + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_130);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 5;
LAB_14039e1bc:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_130) {
        pppppppuVar8 = &local_130;
        if (7 < local_118) {
          pppppppuVar8 = local_130;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_14039e1bc;
  }
  if (7 < local_118) {
    if ((0xfff < local_118 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1]))))
    goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_110 = (undefined8 *******)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0adc + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_110);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 6;
LAB_14039e30e:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_110) {
        pppppppuVar8 = &local_110;
        if (7 < local_f8) {
          pppppppuVar8 = local_110;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_14039e30e;
  }
  if (7 < local_f8) {
    if ((0xfff < local_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1]))))
    goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_f0 = (undefined8 *******)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0ae4 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_f0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 7;
LAB_14039e45c:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_f0) {
        pppppppuVar8 = &local_f0;
        if (7 < local_d8) {
          pppppppuVar8 = local_f0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_14039e45c;
  }
  if (7 < local_d8) {
    if ((0xfff < local_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_d0 = (undefined8 *******)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0aec + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 8;
LAB_14039e5b0:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_d0) {
        pppppppuVar8 = &local_d0;
        if (7 < local_b8) {
          pppppppuVar8 = local_d0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_14039e5b0;
  }
  if (7 < local_b8) {
    if ((0xfff < local_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_b0 = (undefined8 *******)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0af4 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 9;
LAB_14039e6fc:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_b0) {
        pppppppuVar8 = &local_b0;
        if (7 < local_98) {
          pppppppuVar8 = local_b0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_14039e6fc;
  }
  if (7 < local_98) {
    if ((0xfff < local_98 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) goto LAB_14039f5da;
    thunk_FUN_14014aa00();
  }
  local_90 = (undefined8 *******)0x0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0afc + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_90);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 10;
LAB_14039e84e:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_90) {
        pppppppuVar8 = &local_90;
        if (7 < local_78) {
          pppppppuVar8 = local_90;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_14039e84e;
  }
  if (7 < local_78) {
    if ((0xfff < local_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
LAB_14039f5da:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_2f0 = (undefined8 *******)0x0;
  uStack_2e8 = 0;
  local_2e0 = 0;
  local_2d8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0b04 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_2f0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 0xb;
LAB_14039e98c:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_2f0) {
        pppppppuVar8 = &local_2f0;
        if (7 < local_2d8) {
          pppppppuVar8 = local_2f0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_2e0);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (10 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x2c);
    goto LAB_14039e98c;
  }
  if (7 < local_2d8) {
    FUN_14001b830(&local_2f0,local_2f0);
  }
  local_2d0 = (undefined8 *******)0x0;
  uStack_2c8 = 0;
  local_2c0 = 0;
  local_2b8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0b0c + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_2d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 0xc;
LAB_14039ea91:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_2d0) {
        pppppppuVar8 = &local_2d0;
        if (7 < local_2b8) {
          pppppppuVar8 = local_2d0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_2c0);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (0xb < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x30);
    goto LAB_14039ea91;
  }
  if (7 < local_2b8) {
    FUN_14001b830(&local_2d0,local_2d0);
  }
  local_2b0 = (undefined8 *******)0x0;
  uStack_2a8 = 0;
  local_2a0 = 0;
  local_298 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(DAT_1407f0b24 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_2b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * 0xd;
LAB_14039eb8e:
    if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar11 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_2b0) {
        pppppppuVar8 = &local_2b0;
        if (7 < local_298) {
          pppppppuVar8 = local_2b0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_2a0);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
  }
  else if (0xc < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar6 = iVar4 * *(int *)(param_3[0x4b] + 0x34);
    goto LAB_14039eb8e;
  }
  if (7 < local_298) {
    FUN_14001b830(&local_2b0,local_2b0);
  }
  dVar1 = *(double *)(lVar2 + 0x484);
  if (dVar1 == 0.0) {
    local_290 = (undefined8 *******)0x0;
    uStack_288 = 0;
    local_280 = 0;
    local_278 = 0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(short *)(DAT_1407f0a7c + lVar10 * 2) != 0);
    FUN_14001f2d0(&local_290);
    if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
      uVar6 = 1;
LAB_14039ec9f:
      if (((uVar6 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
          (uVar6 != 0xffffffff)) &&
         (plVar11 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
         plVar11 != (longlong *)0x0)) {
        pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
        if ((undefined8 ********)pppppppuVar9 != &local_290) {
          pppppppuVar8 = &local_290;
          if (7 < local_278) {
            pppppppuVar8 = local_290;
          }
          FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_280);
        }
        if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
          if (7 < (ulonglong)plVar11[0x51]) {
            pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
          }
          FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
        }
        (**(code **)(*plVar11 + 0x98))(plVar11);
      }
    }
    else {
      uVar6 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294) + 1;
      if (-1 < (int)uVar6) goto LAB_14039ec9f;
    }
    if (7 < local_278) {
      FUN_14001b830(&local_290,local_290);
    }
  }
  else if (1.0 <= dVar1) {
    if (dVar1 == 1.0) {
      local_250 = (undefined8 *******)0x0;
      uStack_248 = 0;
      local_240 = 0;
      local_238 = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (*(short *)(DAT_1407f0a8c + lVar10 * 2) != 0);
      FUN_14001f2d0(&local_250);
      iVar4 = FUN_140353890(param_3,1,0);
      if ((iVar4 != -1) &&
         (plVar11 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]),
         plVar11 != (longlong *)0x0)) {
        pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
        if ((undefined8 ********)pppppppuVar9 != &local_250) {
          pppppppuVar8 = &local_250;
          if (7 < local_238) {
            pppppppuVar8 = local_250;
          }
          FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_240);
        }
        if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
          if (7 < (ulonglong)plVar11[0x51]) {
            pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
          }
          FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
        }
        (**(code **)(*plVar11 + 0x98))(plVar11);
      }
      if (7 < local_238) {
        FUN_14001b830(&local_250,local_250);
      }
    }
    else {
      local_310 = 0;
      uStack_308 = 0;
      local_300 = 0;
      uStack_2f8 = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (*(short *)(DAT_1407f0a94 + lVar10 * 2) != 0);
      FUN_14001f2d0(&local_310);
      FUN_14034fd20(param_3,1,0,&local_310);
      FUN_14001b890(&local_310);
    }
  }
  else {
    local_270 = (undefined8 *******)0x0;
    uStack_268 = 0;
    local_260 = 0;
    local_258 = 0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(short *)(DAT_1407f0a84 + lVar10 * 2) != 0);
    FUN_14001f2d0(&local_270);
    iVar4 = FUN_140353890(param_3,1,0);
    if ((iVar4 != -1) &&
       (plVar11 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar11 != (longlong *)0x0)
       ) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_270) {
        pppppppuVar8 = &local_270;
        if (7 < local_258) {
          pppppppuVar8 = local_270;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_260);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
    if (7 < local_258) {
      FUN_14001b830(&local_270,local_270);
    }
  }
  FUN_14034fd20(param_3,1,1,lVar2 + 0x3fc);
  local_310 = 0xc0101000007d0;
  uStack_308 = 0;
  FUN_1401e1440(&local_310,lVar2 + 0x464);
  uVar5 = FUN_1401e08a0(&local_310,local_70);
  FUN_14034fd20(param_3,1,3,uVar5);
  FUN_14001b890(local_70);
  if (1.0 <= *(double *)(lVar2 + 0x484)) {
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while ((&DAT_140679330)[lVar10] != 0);
    if (*(double *)(lVar2 + 0x484) == 1.0) {
      local_230 = (undefined8 *******)0x0;
      uStack_228 = 0;
      local_220 = 0;
      local_218 = 0;
      FUN_14001f2d0(&local_230);
      iVar4 = FUN_140353890(param_3,1,2);
      if ((iVar4 != -1) &&
         (plVar11 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]),
         plVar11 != (longlong *)0x0)) {
        pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
        if ((undefined8 ********)pppppppuVar9 != &local_230) {
          pppppppuVar8 = &local_230;
          if (7 < local_218) {
            pppppppuVar8 = local_230;
          }
          FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_220);
        }
        if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
          if (7 < (ulonglong)plVar11[0x51]) {
            pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
          }
          FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
        }
        (**(code **)(*plVar11 + 0x98))(plVar11);
      }
      if (7 < local_218) {
        FUN_14001b830(&local_230,local_230);
      }
      local_210 = (undefined8 *******)0x0;
      uStack_208 = 0;
      local_200 = 0;
      local_1f8 = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (*(short *)(DAT_1407f0b3c + lVar10 * 2) != 0);
      FUN_14001f2d0(&local_210);
      iVar4 = FUN_140353890(param_3,1,4);
      if ((iVar4 != -1) &&
         (plVar11 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]),
         plVar11 != (longlong *)0x0)) {
        pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
        if ((undefined8 ********)pppppppuVar9 != &local_210) {
          pppppppuVar8 = &local_210;
          if (7 < local_1f8) {
            pppppppuVar8 = local_210;
          }
          FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_200);
        }
        if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
          if (7 < (ulonglong)plVar11[0x51]) {
            pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
          }
          FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
        }
        (**(code **)(*plVar11 + 0x98))(plVar11);
      }
      if (7 < local_1f8) {
        FUN_14001b830(&local_210,local_210);
      }
      goto LAB_14039f2fd;
    }
    local_1f0 = (undefined8 *******)0x0;
    uStack_1e8 = 0;
    local_1e0 = 0;
    local_1d8 = 0;
    FUN_14001f2d0(&local_1f0);
    iVar4 = FUN_140353890(param_3,1,2);
    if ((iVar4 != -1) &&
       (plVar11 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar11 != (longlong *)0x0)
       ) {
      pppppppuVar9 = (undefined8 *******)(plVar11 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_1f0) {
        pppppppuVar8 = &local_1f0;
        if (7 < local_1d8) {
          pppppppuVar8 = local_1f0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_1e0);
      }
      if ((undefined8 *******)(plVar11 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar11[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar11 + 0x4a,pppppppuVar9,plVar11[0x50]);
      }
      (**(code **)(*plVar11 + 0x98))(plVar11);
    }
    if (7 < local_1d8) {
      FUN_14001b830(&local_1f0,local_1f0);
    }
    FUN_14042c150(&local_310,L"%6.4f %s",L"%6.4f %s",L"%6.4f %s");
    FUN_14034fd20(param_3,1,4,&local_310);
  }
  else {
    uVar5 = FUN_1401cd8f0(lVar2 + 0x464);
    FUN_1403411f0(param_3,1,2,uVar5);
    FUN_14042c150(&local_310,L"%6.4f %s",L"%6.4f %s",L"%6.4f %s");
    FUN_14034fd20(param_3,1,4,&local_310);
  }
  FUN_14001b890(&local_310);
LAB_14039f2fd:
  FUN_1401cda00(lVar2 + 0x464);
  FUN_14042c150(&local_310,L"%6.4f %s",L"%6.4f %s",L"%6.4f %s");
  FUN_14034fd20(param_3,1,5,&local_310);
  FUN_14001b890(&local_310);
  uVar5 = FUN_140432650(local_70,(int)*(undefined8 *)(lVar2 + 0x484),5,3);
  FUN_14034fd20(param_3,1,6,uVar5);
  FUN_14001b890(local_70);
  FUN_1403415b0(param_3,1,7,*(double *)(lVar2 + 0x48c) * 57.29577951308232);
  FUN_1403415b0(param_3,1,8,*(double *)(lVar2 + 0x494) * 57.29577951308232);
  FUN_1403415b0(param_3,1,9,*(double *)(lVar2 + 0x49c) * 57.29577951308232);
  FUN_1403415b0(param_3,1,10,*(double *)(lVar2 + 0x4a4) * 57.29577951308232);
  FUN_1403415b0(param_3,1,0xb,
                (*(double *)(lVar2 + 0x49c) + *(double *)(lVar2 + 0x494)) * 57.29577951308232);
  FUN_1403415b0(param_3,1,0xc,
                (*(double *)(lVar2 + 0x4a4) + *(double *)(lVar2 + 0x49c) +
                *(double *)(lVar2 + 0x494)) * 57.29577951308232);
  FUN_14042c150(&local_310,L"%1.0f %s",L"%4.2f %s",L"%1.0f %s");
  FUN_14034fd20(param_3,1,0xd,&local_310);
  FUN_14001b890(&local_310);
  FUN_14042c150(&local_310,L"%1.0f %s",L"%4.2f %s",L"%1.0f %s");
  FUN_14034fd20(param_3,2,0xd,&local_310);
  FUN_14001b890(&local_310);
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 14039f600  FUN_14039f600  size=6457 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6457 bytes, 1448 instrs, 210 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 1, callees: 28 */

void FUN_14039f600(longlong param_1,longlong param_2,longlong *param_3)

{
  double dVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  longlong *plVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 unaff_XMM8 [16];
  undefined1 auVar17 [16];
  undefined1 auStackY_2e8 [32];
  double local_2b0;
  double local_2a8;
  double local_2a0;
  undefined4 local_280;
  undefined8 local_27c;
  undefined8 local_274;
  undefined8 local_26c;
  undefined8 ****local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  ulonglong local_248;
  undefined8 ****local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  ulonglong local_228;
  undefined8 ****local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong local_208;
  undefined8 ****local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  ulonglong local_1e8;
  undefined8 ****local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  ulonglong local_1c8;
  undefined8 ****local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulonglong local_1a8;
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
  undefined8 ****local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined8 ****local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  undefined8 ****local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 ****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_2e8;
  FUN_14034f3d0(param_3,0xf,2);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_1c0 = (undefined8 ****)0x0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f38d4 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_1c0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar8 = 0;
LAB_14039f6cb:
    if ((uVar8 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar12 = (longlong *)((ulonglong)uVar8 * 0x5d8 + param_3[0x4a]), plVar12 != (longlong *)0x0
       )) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_1c0) {
        ppppuVar10 = &local_1c0;
        if (7 < local_1a8) {
          ppppuVar10 = local_1c0;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else {
    uVar8 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar8) goto LAB_14039f6cb;
  }
  if (7 < local_1a8) {
    if ((0xfff < local_1a8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1c0 + (-8 - (longlong)local_1c0[-1]))))
    goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_1a0 = (undefined8 ****)0x0;
  uStack_198 = 0;
  local_190 = 0;
  local_188 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f38dc + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_1a0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar8 = *(uint *)((longlong)param_3 + 0x294);
    uVar9 = uVar8;
LAB_14039f7ec:
    if (((-1 < (int)uVar9) && (uVar9 < uVar8 * (int)param_3[0x52])) &&
       (plVar12 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_1a0) {
        ppppuVar10 = &local_1a0;
        if (7 < local_188) {
          ppppuVar10 = local_1a0;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar8 = *(uint *)((longlong)param_3 + 0x294);
    uVar9 = uVar8 * *(int *)(param_3[0x4b] + 4);
    goto LAB_14039f7ec;
  }
  if (7 < local_188) {
    if ((0xfff < local_188 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1a0 + (-8 - (longlong)local_1a0[-1]))))
    goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_180 = (undefined8 ****)0x0;
  uStack_178 = 0;
  local_170 = 0;
  local_168 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3884 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_180);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 2;
LAB_14039f919:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_180) {
        ppppuVar10 = &local_180;
        if (7 < local_168) {
          ppppuVar10 = local_180;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 8);
    goto LAB_14039f919;
  }
  if (7 < local_168) {
    if ((0xfff < local_168 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)local_180[-1]))))
    goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_160 = (undefined8 ****)0x0;
  uStack_158 = 0;
  local_150 = 0;
  local_148 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f391c + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_160);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 3;
LAB_14039fa4c:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_160) {
        ppppuVar10 = &local_160;
        if (7 < local_148) {
          ppppuVar10 = local_160;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_14039fa4c;
  }
  if (7 < local_148) {
    if ((0xfff < local_148 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1]))))
    goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_140 = (undefined8 ****)0x0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3934 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_140);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 4;
LAB_14039fba0:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_140) {
        ppppuVar10 = &local_140;
        if (7 < local_128) {
          ppppuVar10 = local_140;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_14039fba0;
  }
  if (7 < local_128) {
    if ((0xfff < local_128 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1]))))
    goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_120 = (undefined8 ****)0x0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3924 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_120);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 5;
LAB_14039fcec:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_120) {
        ppppuVar10 = &local_120;
        if (7 < local_108) {
          ppppuVar10 = local_120;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_14039fcec;
  }
  if (7 < local_108) {
    if ((0xfff < local_108 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1]))))
    goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_100 = (undefined8 ****)0x0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3a94 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_100);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 6;
LAB_14039fe3e:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_100) {
        ppppuVar10 = &local_100;
        if (7 < local_e8) {
          ppppuVar10 = local_100;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_14039fe3e;
  }
  if (7 < local_e8) {
    if ((0xfff < local_e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1]))))
    goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_e0 = (undefined8 ****)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3a9c + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_e0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 7;
LAB_14039ff8c:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_e0) {
        ppppuVar10 = &local_e0;
        if (7 < local_c8) {
          ppppuVar10 = local_e0;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_14039ff8c;
  }
  if (7 < local_c8) {
    if ((0xfff < local_c8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_c0 = (undefined8 ****)0x0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3aa4 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_c0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 8;
LAB_1403a00e0:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_c0) {
        ppppuVar10 = &local_c0;
        if (7 < local_a8) {
          ppppuVar10 = local_c0;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403a00e0;
  }
  if (7 < local_a8) {
    if ((0xfff < local_a8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_a0 = (undefined8 ****)0x0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3aac + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_a0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 9;
LAB_1403a022c:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_a0) {
        ppppuVar10 = &local_a0;
        if (7 < local_88) {
          ppppuVar10 = local_a0;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403a022c;
  }
  if (7 < local_88) {
    if ((0xfff < local_88 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) goto LAB_1403a0f25;
    thunk_FUN_14014aa00();
  }
  local_80 = (undefined8 ****)0x0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3ab4 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_80);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 10;
LAB_1403a037e:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_80) {
        ppppuVar10 = &local_80;
        if (7 < local_68) {
          ppppuVar10 = local_80;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403a037e;
  }
  if (7 < local_68) {
    if ((0xfff < local_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_1403a0f25:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_260 = (undefined8 ****)0x0;
  uStack_258 = 0;
  local_250 = 0;
  local_248 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f3ac4 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_260);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 0xb;
LAB_1403a04b9:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_260) {
        ppppuVar10 = &local_260;
        if (7 < local_248) {
          ppppuVar10 = local_260;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10,local_250);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11,plVar12[0x50]);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (10 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x2c);
    goto LAB_1403a04b9;
  }
  if (7 < local_248) {
    FUN_14001b830(&local_260,local_260);
  }
  local_240 = (undefined8 ****)0x0;
  uStack_238 = 0;
  local_230 = 0;
  local_228 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f06ec + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_240);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 0xc;
LAB_1403a05bc:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_240) {
        ppppuVar10 = &local_240;
        if (7 < local_228) {
          ppppuVar10 = local_240;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10,local_230);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11,plVar12[0x50]);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (0xb < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x30);
    goto LAB_1403a05bc;
  }
  if (7 < local_228) {
    FUN_14001b830(&local_240,local_240);
  }
  local_220 = (undefined8 ****)0x0;
  uStack_218 = 0;
  local_210 = 0;
  local_208 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f07d4 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_220);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 0xd;
LAB_1403a06b9:
    if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
       plVar12 != (longlong *)0x0)) {
      ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
      if ((undefined8 *****)ppppuVar11 != &local_220) {
        ppppuVar10 = &local_220;
        if (7 < local_208) {
          ppppuVar10 = local_220;
        }
        FUN_140018ff0(ppppuVar11,ppppuVar10,local_210);
      }
      if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
        if (7 < (ulonglong)plVar12[0x51]) {
          ppppuVar11 = (undefined8 ****)*ppppuVar11;
        }
        FUN_140018ff0(plVar12 + 0x4a,ppppuVar11,plVar12[0x50]);
      }
      (**(code **)(*plVar12 + 0x98))(plVar12);
    }
  }
  else if (0xc < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x34);
    goto LAB_1403a06b9;
  }
  if (7 < local_208) {
    FUN_14001b830(&local_220,local_220);
  }
  local_200 = (undefined8 ****)0x0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(DAT_1407f083c + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_200);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * 0xe;
  }
  else {
    if (*(uint *)(param_3 + 0x52) < 0xe) goto LAB_1403a0834;
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar8 = iVar4 * *(int *)(param_3[0x4b] + 0x38);
  }
  if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar4 * (int)param_3[0x52]))) &&
     (plVar12 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + param_3[0x4a]),
     plVar12 != (longlong *)0x0)) {
    ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
    if ((undefined8 *****)ppppuVar11 != &local_200) {
      ppppuVar10 = &local_200;
      if (7 < local_1e8) {
        ppppuVar10 = local_200;
      }
      FUN_140018ff0(ppppuVar11,ppppuVar10,local_1f0);
    }
    if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
      if (7 < (ulonglong)plVar12[0x51]) {
        ppppuVar11 = (undefined8 ****)*ppppuVar11;
      }
      FUN_140018ff0(plVar12 + 0x4a,ppppuVar11,plVar12[0x50]);
    }
    (**(code **)(*plVar12 + 0x98))(plVar12);
  }
LAB_1403a0834:
  if (7 < local_1e8) {
    FUN_14001b830(&local_200,local_200);
  }
  lVar13 = *(longlong *)(param_2 + 0x90);
  dVar16 = *(double *)(param_2 + 0x158) * *(double *)(param_2 + 0x158) +
           *(double *)(param_2 + 0x150) * *(double *)(param_2 + 0x150) +
           *(double *)(param_2 + 0x160) * *(double *)(param_2 + 0x160);
  if (dVar16 < 0.0) {
    dVar16 = (double)FUN_14014eb10(SUB84(dVar16,0));
  }
  else {
    auVar17._8_8_ = 0;
    auVar17._0_8_ = dVar16;
    auVar17 = sqrtpd(unaff_XMM8,auVar17);
    dVar16 = auVar17._0_8_;
  }
  dVar2 = (double)*(float *)(lVar13 + 200) * 3.240779289444365e-14;
  uVar5 = FUN_14052d9c0(lVar13,&local_280);
  FUN_14034fd20(param_3,1,0,uVar5);
  FUN_14001b890(&local_280);
  uVar5 = FUN_14052df00(lVar13,&local_280);
  FUN_14034fd20(param_3,1,1,uVar5);
  FUN_14001b890(&local_280);
  FUN_14034fd20(param_3,1,2,lVar13 + 0x168);
  cVar3 = FUN_1405387e0(lVar13);
  if ((cVar3 != '\0') && (cVar3 = FUN_140530500(lVar13 + 0x168), cVar3 != '\0')) {
    if ((*(longlong *)(lVar13 + 0x1c8) == 0) ||
       (((*(byte *)(*(longlong *)(lVar13 + 0x1c8) + 400) & 1) == 0 ||
        (*(int *)(lVar13 + 0x188) != 6)))) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(lVar13 + 0x1c0);
    }
    uVar5 = FUN_140515430(*(undefined8 *)(lVar13 + 0x140),&local_2b0,uVar5,
                          PTR_DAT_14075eba8 + 0x1750);
    uVar5 = FUN_14042b480(&local_280,uVar5);
    FUN_14034fd20(param_3,1,3,uVar5);
    FUN_14001b890(&local_280);
    uVar5 = FUN_14042b480(&local_280,lVar13 + 0x3c0);
    FUN_14034fd20(param_3,1,5,uVar5);
    FUN_14001b890(&local_280);
    uVar5 = FUN_14042b480(&local_280,lVar13 + 0xdac);
    FUN_14034fd20(param_3,1,6,uVar5);
    FUN_14001b890(&local_280);
    uVar5 = FUN_14002ad10(&local_2b0,lVar13 + 0xa04,lVar13 + 0x3d8);
    uVar5 = FUN_14042b480(&local_280,uVar5);
    FUN_14034fd20(param_3,1,7,uVar5);
    FUN_14001b890(&local_280);
  }
  uVar5 = FUN_14042b480(&local_280,lVar13 + 0xd94);
  FUN_14034fd20(param_3,1,4,uVar5);
  FUN_14001b890(&local_280);
  FUN_14052e780(lVar13,PTR_DAT_14075eba8 + 0x1750);
  uVar5 = FUN_14042ba90(&local_280,lVar13 + 0xd64);
  FUN_14034fd20(param_3,1,8,uVar5);
  FUN_14001b890(&local_280);
  uVar5 = FUN_14042ba90(&local_280,lVar13 + 0xd7c);
  FUN_14034fd20(param_3,1,9,uVar5);
  FUN_14001b890(&local_280);
  uVar5 = FUN_14042ba90(&local_280,lVar13 + 0xcd4);
  FUN_14034fd20(param_3,1,10,uVar5);
  FUN_14001b890(&local_280);
  dVar14 = *(double *)(lVar13 + 0xd44);
  dVar15 = *(double *)(lVar13 + 0xd34);
  dVar1 = *(double *)(lVar13 + 0xd3c);
  local_2b0 = dVar1 * *(double *)(lVar13 + 0xa0c) + dVar15 * *(double *)(lVar13 + 0xa04) +
              dVar14 * *(double *)(lVar13 + 0xa14);
  local_2a8 = dVar1 * *(double *)(lVar13 + 0xa24) + dVar15 * *(double *)(lVar13 + 0xa1c) +
              dVar14 * *(double *)(lVar13 + 0xa2c);
  local_2a0 = dVar1 * *(double *)(lVar13 + 0xa3c) + dVar15 * *(double *)(lVar13 + 0xa34) +
              dVar14 * *(double *)(lVar13 + 0xa44);
  uVar5 = FUN_14042ba90(&local_280,&local_2b0);
  FUN_14034fd20(param_3,1,0xb,uVar5);
  FUN_14001b890(&local_280);
  FUN_14042c150(&local_280,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14034fd20(param_3,1,0xc,&local_280);
  FUN_14001b890(&local_280);
  cVar3 = FUN_1405387e0(lVar13);
  if ((cVar3 != '\0') && (*(int *)(*(longlong *)(lVar13 + 0x140) + 0x2b98) != 0)) {
    local_26c = 0;
    local_274 = 0;
    local_27c = 0;
    local_280 = 0;
    lVar6 = FUN_14052e190(lVar13);
    if (*(longlong *)(lVar13 + 0x140) == 0) {
      dVar14 = -DAT_1419d4bb0;
      dVar15 = -DAT_1419d4ba8;
      local_2b0 = -DAT_1419d4ba0;
    }
    else {
      lVar7 = FUN_140440340(&local_2b0,&DAT_1419d46d0,*(longlong *)(lVar13 + 0x140) + 0x58);
      dVar14 = (double)FUN_140440790(lVar7 + 0x20);
      dVar15 = (double)FUN_140440790(lVar7 + 0x10);
      local_2b0 = (double)FUN_140440790(lVar7);
    }
    local_2a8 = dVar15;
    local_2a0 = dVar14;
    FUN_14052e260(lVar13,lVar6 + 8,*(undefined4 *)(lVar6 + 0xc98),&local_2b0);
    if ((dVar16 <= 0.009499999787658453) && (dVar2 * 0.5 < dVar16)) {
      if ((float)local_274 <= 0.0) {
        local_1e0 = (undefined8 ****)0x0;
        uStack_1d8 = 0;
        local_1d0 = 0;
        local_1c8 = 0;
        lVar13 = -1;
        do {
          lVar13 = lVar13 + 1;
        } while ((&DAT_140679330)[lVar13] != 0);
        FUN_14001f2d0(&local_1e0);
        iVar4 = FUN_140353890(param_3,1,0xd);
        if ((iVar4 != -1) &&
           (plVar12 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]),
           plVar12 != (longlong *)0x0)) {
          ppppuVar11 = (undefined8 ****)(plVar12 + 0x4e);
          if ((undefined8 *****)ppppuVar11 != &local_1e0) {
            ppppuVar10 = &local_1e0;
            if (7 < local_1c8) {
              ppppuVar10 = local_1e0;
            }
            FUN_140018ff0(ppppuVar11,ppppuVar10,local_1d0);
          }
          if ((undefined8 ****)(plVar12 + 0x4a) != ppppuVar11) {
            if (7 < (ulonglong)plVar12[0x51]) {
              ppppuVar11 = (undefined8 ****)*ppppuVar11;
            }
            FUN_140018ff0(plVar12 + 0x4a,ppppuVar11,plVar12[0x50]);
          }
          (**(code **)(*plVar12 + 0x98))(plVar12);
        }
        if (7 < local_1c8) {
          FUN_14001b830(&local_1e0,local_1e0);
        }
      }
      else {
        uVar5 = FUN_1401d8270(SUB84((double)(float)local_274,0),dVar16);
        uVar5 = FUN_140429e40(&local_280,uVar5);
        FUN_14034fd20(param_3,1,0xd,uVar5);
        FUN_14001b890(&local_280);
      }
    }
  }
  dVar2 = dVar2 * 0.5;
  if (dVar2 < dVar16) {
    dVar16 = (double)FUN_1405e8c40(SUB84(dVar2 / dVar16,0));
    FUN_1403415b0(param_3,1,0xe,dVar16 * 114.59155902616465);
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



