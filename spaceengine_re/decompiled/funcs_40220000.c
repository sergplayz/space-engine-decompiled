/* SpaceEngine decompilation, addresses 0x140220000-0x14022ffff */

/* 140220680  sePathEditor::sePathEditor  size=447 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 447 bytes, 100 instrs, 0 branches; callers: 1, callees: 8 */

sePathEditor * __thiscall sePathEditor::sePathEditor(void)

{
  seDialog::seDialog((seDialog *)&DAT_140c96d50);
  DAT_140c96d50 = &vftable;
  seButton::seButton((seButton *)&DAT_140c97310);
  seButton::seButton((seButton *)&DAT_140c975f8);
  seLabel::seLabel((seLabel *)&DAT_140c978e0);
  seInput::seInput((seInput *)&DAT_140c97ea0);
  seButton::seButton((seButton *)&DAT_140c981c8);
  seButton::seButton((seButton *)&DAT_140c984b0);
  seListBox::seListBox((seListBox *)&DAT_140c98798);
  seListBox::seListBox((seListBox *)&DAT_140c99020);
  seListBox::seListBox((seListBox *)&DAT_140c998a8);
  seSlider::seSlider((seSlider *)&DAT_140c9a130);
  seButton::seButton((seButton *)&DAT_140c9b538);
  seButton::seButton((seButton *)&DAT_140c9b820);
  seButton::seButton((seButton *)&DAT_140c9bb08);
  seButton::seButton((seButton *)&DAT_140c9bdf0);
  seButton::seButton((seButton *)&DAT_140c9c0d8);
  seButton::seButton((seButton *)&DAT_140c9c3c0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c9c6a8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c9c958);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c9cc08);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140c9ceb8);
  seLabel::seLabel((seLabel *)&DAT_140c9d168);
  seInput::seInput((seInput *)&DAT_140c9d728);
  seLabel::seLabel((seLabel *)&DAT_140c9da50);
  seInput::seInput((seInput *)&DAT_140c9e010);
  seLabel::seLabel((seLabel *)&DAT_140c9e338);
  seLabel::seLabel((seLabel *)&DAT_140c9e8f8);
  FUN_1401d5a90();
  uRam0000000140c9f258 = 0;
  _DAT_140c9f260 = 0;
  _DAT_140c9f268 = 7;
  _DAT_140c9f250 = 0;
  DAT_140c9f278 = DAT_140c9f278 & 0xf0;
  return (sePathEditor *)&DAT_140c96d50;
}



/* 140220860  FUN_140220860  size=460 */

/* [analysis] engine; 460 bytes, 106 instrs, 11 branches; callers: 1, callees: 3 */

void FUN_140220860(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  
  lVar1 = param_1 + 0x21a8;
  iVar8 = 1;
  if (1 < *(int *)(param_1 + 0x840)) {
    iVar8 = *(int *)(param_1 + 0x840);
  }
  iVar5 = 1;
  if (1 < *(int *)(param_1 + 0x844)) {
    iVar5 = *(int *)(param_1 + 0x844);
  }
  if ((((iVar8 != *(int *)(param_1 + 0x21c4)) || (iVar5 != *(int *)(param_1 + 0x21c8))) ||
      (*(int *)(param_1 + 0x21d0) != 0x40000)) || (*(int *)(param_1 + 0x21b8) != 0)) {
    *(undefined4 *)(param_1 + 0x21d0) = 0x40000;
    FUN_140300ee0(lVar1);
    FUN_1403010f0(lVar1,iVar8,iVar5,*(undefined4 *)(param_1 + 0x21d0),0);
  }
  iVar8 = 1;
  if (1 < DAT_140e67328) {
    iVar8 = DAT_140e67328;
  }
  iVar5 = 1;
  if (1 < DAT_140e6732c) {
    iVar5 = DAT_140e6732c;
  }
  if (((iVar8 != *(int *)(param_1 + 0x222c)) || (iVar5 != *(int *)(param_1 + 0x2230))) ||
     ((*(int *)(param_1 + 0x2238) != 0x40000 || (*(int *)(param_1 + 0x2220) != 0)))) {
    *(undefined4 *)(param_1 + 0x2238) = 0x40000;
    FUN_140300ee0(param_1 + 0x2210);
    FUN_1403010f0(param_1 + 0x2210,iVar8,iVar5,*(undefined4 *)(param_1 + 0x2238),0);
  }
  piVar3 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar3 = DAT_140e64010;
  }
  piVar6 = DAT_140e665d8;
  if (*piVar3 != 1) {
    piVar6 = DAT_140e664a8;
  }
  if (piVar6 == (int *)0x0) {
    iVar8 = DAT_140e665e0;
    if (*piVar3 != 1) {
      iVar8 = DAT_140e664b0;
    }
  }
  else {
    iVar8 = *piVar6;
  }
  pcVar4 = &DAT_140e663a8;
  if (DAT_140e663a0 != (char *)0x0) {
    pcVar4 = DAT_140e663a0;
  }
  uVar2 = 0x2002;
  if (*pcVar4 == '\0') {
    uVar2 = 2;
  }
  uVar7 = 0x101;
  if (0 < iVar8) {
    uVar7 = 0x301;
  }
  if ((iVar8 != *(int *)(param_1 + 0x860)) && (uVar7 = 0x1101, 0 < iVar8)) {
    uVar7 = 0x1301;
  }
  FUN_1403009e0(param_1 + 0x1ee8,*(undefined4 *)(param_1 + 0x840),*(undefined4 *)(param_1 + 0x844),
                uVar7 | uVar2,iVar8);
  *(longlong *)(param_1 + 0x21a0) = lVar1;
  *(int *)(param_1 + 0x860) = iVar8;
  return;
}



/* 140220a40  FUN_140220a40  size=233 */

/* [analysis] opengl-renderer; 233 bytes, 51 instrs, 2 branches; api: glGetTexImage (OPENGL32.DLL);
   text: "seScreenshotTool::RecordTile"; callers: 0, callees: 3 */

void FUN_140220a40(undefined8 param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  lVar1 = DAT_140ca16c0;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,DAT_140ca143c,DAT_140ca1478);
  glGetTexImage(DAT_140ca143c,0,DAT_140ca145c,DAT_140ca1460,lVar1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,DAT_140ca143c,0);
  FUN_14030fb00(L"seScreenshotTool::RecordTile");
  iVar2 = 0;
  iVar3 = DAT_140c9fadc * DAT_140c9fac0;
  if (0 < DAT_140c9fac4) {
    do {
      FUN_1405f3b80((ulonglong)(uint)((iVar2 * (int)DAT_140c9fac8 + DAT_140c9fae4) * iVar3) +
                    (&DAT_140ca16c8)[param_2],(ulonglong)(uint)(iVar2 * iVar3) + DAT_140ca16c0,iVar3
                   );
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_140c9fac4);
  }
  return;
}



/* 140220b30  FUN_140220b30  size=1024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1024 bytes, 196 instrs, 16 branches; api: glDisable (OPENGL32.DLL),
   glEnable (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL); callers: 2, callees: 2 */

void FUN_140220b30(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = (**(code **)(DAT_140c9f280 + 0x40))(&DAT_140c9f280);
  if (cVar1 != '\0') {
    if (DAT_140c9fb08 != '\0') {
      glDisable(0xbe2);
      FUN_1403176b0();
      glEnable(0xbe2);
    }
    glBlendFunc(1,0x303);
    iVar5 = 0;
    if (0 < DAT_140c9fac8._4_4_) {
      iVar3 = DAT_140c9fac8._4_4_;
      iVar2 = (int)DAT_140c9fac8;
      do {
        iVar4 = 0;
        if (0 < iVar2) {
          do {
            FUN_140317ee0();
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)DAT_140c9fac8);
          iVar3 = DAT_140c9fac8._4_4_;
          iVar2 = (int)DAT_140c9fac8;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    FUN_140317ee0();
  }
  return;
}



/* 140220f40  FUN_140220f40  size=125 */

/* [analysis] opengl-renderer; 125 bytes, 25 instrs, 1 branches; api: glViewport (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL); callers: 0, callees: 1 */

void FUN_140220f40(void)

{
  (*DAT_1408043f8)(0x8d40,0);
  glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
  glDisable(0xbe2);
  FUN_1403176b0(0,0);
                    /* WARNING: Could not recover jumptable at 0x000140220fb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glEnable(0xbe2);
  return;
}



/* 140220fd0  FUN_140220fd0  size=55 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 55 bytes, 10 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_140220fd0(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x88c) = 0;
  _DAT_140e676c8 = param_1 + 0x2210;
  FUN_140329660(&DAT_140e63d90,1);
  _DAT_140e676c8 = 0;
  return;
}



/* 140221010  FUN_140221010  size=950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 950 bytes, 199 instrs, 5 branches; callers: 1, callees: 11 */

void FUN_140221010(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_f8 [48];
  undefined *local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_f8;
  puVar2 = &DAT_140c9f868;
  if (DAT_140c9f860 != (undefined4 *)0x0) {
    puVar2 = DAT_140c9f860;
  }
  DAT_14080b568 = *puVar2;
  iVar7 = (int)_DAT_140c9fabc;
  if ((DAT_140ca6130 & 4) != 0) {
    FUN_14045ea50((float)iVar7 / 1080.0);
  }
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  dVar8 = (double)FUN_1405eed40((double)(DAT_140c9faf8 * 0.5) * 0.017453292519943295);
  iVar5 = DAT_140c9fae8 * 2 - DAT_140c9fac8._4_4_;
  iVar6 = -iVar5;
  local_7c = ((float)dVar8 * DAT_140c9fafc) / (float)(int)DAT_140c9fac8;
  local_84 = (float)dVar8 / (float)DAT_140c9fac8._4_4_;
  local_88 = (float)(iVar5 + 2) * local_84;
  local_84 = (float)iVar6 * local_84;
  local_c8 = (undefined *)0x0;
  local_c0 = (float)DAT_140c9fab8;
  local_80 = (float)((int)DAT_140c9fac8 + DAT_140c9fae4 * -2) * local_7c;
  local_7c = (float)((DAT_140c9fae4 * 2 - (int)DAT_140c9fac8) + 2) * local_7c;
  local_bc = (float)iVar7;
  FUN_140574d40(DAT_140c9fac8._4_4_,iVar6,&local_c8,(double)iVar7);
  local_c8 = &DAT_140e67580;
  local_b8 = 1.0 / (float)(int)DAT_140c9fac8;
  local_b0 = (float)DAT_140c9fae4 * local_b8;
  local_b4 = 1.0 / (float)DAT_140c9fac8._4_4_;
  local_ac = (float)((DAT_140c9fac8._4_4_ - DAT_140c9fae8) + -1) * local_b4;
  local_a8 = CONCAT44(local_b4,local_b8);
  if (DAT_140c9fafc < DAT_140c9fb00) {
    fVar10 = DAT_140c9fafc / DAT_140c9fb00;
    fVar9 = 1.0;
    local_bc = 0.0;
    local_c0 = 0.5 - fVar10 * 0.5;
  }
  else {
    fVar9 = DAT_140c9fb00 / DAT_140c9fafc;
    local_c0 = 0.0;
    fVar10 = 1.0;
    local_bc = 0.5 - fVar9 * 0.5;
  }
  uStack_a0 = CONCAT44(uStack_a0._4_4_,DAT_140c9fafc);
  local_b8 = fVar10 * local_b8;
  puVar3 = &DAT_140e66700;
  if (DAT_140e666f8 != (undefined1 *)0x0) {
    puVar3 = DAT_140e666f8;
  }
  local_c0 = fVar10 * local_b0 + local_c0;
  uVar1 = *puVar3;
  local_b4 = fVar9 * local_b4;
  DAT_140e6de4a = 1;
  local_bc = fVar9 * local_ac + local_bc;
  DAT_140e65ae3 = 1;
  FUN_140328360(&DAT_140e63d90,&DAT_140ca1168,0);
  FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0,0x1658);
  FUN_140328430(&DAT_140e63d90);
  FUN_1404c51a0(&DAT_140e67330,1,0xfe967699);
  FUN_14031e1a0(&DAT_140e63d90);
  piVar4 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar4 = DAT_140e63ee0;
  }
  if (*piVar4 == 0) {
    piVar4 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar4 = DAT_140e64010;
    }
    if (*piVar4 == 0) goto LAB_140221362;
  }
  FUN_1405f3b80(&DAT_1419d46d0,&DAT_140e6b8e0,0x1658);
LAB_140221362:
  FUN_14031b300(&DAT_140e63d90,uVar1,&local_c8);
  FUN_140328700(&DAT_140e63d90);
  DAT_140e65ae3 = 0;
  DAT_140e6de4a = 0;
  return;
}



/* 1402213d0  FUN_1402213d0  size=1840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1840 bytes, 356 instrs, 32 branches; api: glViewport (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL), FUN_14014aa00, glGetTexImage (OPENGL32.DLL);
   text: "seScreenshotTool::RecordTile"; callers: 1, callees: 19 */

void FUN_1402213d0(void)

{
  int iVar1;
  undefined8 ******ppppppuVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  undefined1 auStackY_218 [32];
  undefined1 local_1e8 [80];
  int local_198;
  undefined *local_178;
  undefined8 local_170;
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [40];
  undefined8 ******local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 ******local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_218;
  if (DAT_140c9fb08 == '\0') {
    FUN_140220b30();
  }
  else {
    if ((DAT_140c9fb0a == '\0') && (DAT_140c9fb0b == '\0')) {
      FUN_140221010();
    }
    (*DAT_1408043f8)(0x8d40,0);
    glViewport(0,0,DAT_1407fba58);
    glDisable(0xbe2);
    FUN_1403176b0(0,0);
    glEnable(0xbe2);
    FUN_140220b30();
    FUN_140222990(&DAT_140c9f280,1);
    if (DAT_140c9fb09 == '\0') {
      iVar5 = 0;
      if (DAT_140c9faf0 + 3 <= DAT_140e6306c) {
        DAT_140c9faf0 = DAT_140e6306c;
        _DAT_140eaf100 = 0;
        lVar4 = -1;
        DAT_140eaf138 = 0xffffffff;
        DAT_140eaf1c0 = &DAT_140ca4540;
        _DAT_140eaf0e8 = DAT_1408550c0;
        local_48 = (undefined8 ******)0x0;
        uStack_40 = 0;
        local_38 = 0;
        local_30 = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(DAT_1407f2a6c + lVar6 * 2) != 0);
        FUN_14001f2d0(&local_48);
        local_68 = (undefined8 ******)0x0;
        uStack_60 = 0;
        local_58 = 0;
        local_50 = 0;
        do {
          lVar4 = lVar4 + 1;
        } while (*(short *)(DAT_1407f3d6c + lVar4 * 2) != 0);
        uVar8 = FUN_14001f2d0(&local_68,DAT_1407f3d6c,lVar4);
        _DAT_140d80288 = &DAT_1407f2874;
        _DAT_140d80570 = &DAT_1407f2124;
        DAT_140d80328 = DAT_140d80328 | 8;
        DAT_140d80610 = DAT_140d80610 | 8;
        FUN_14024ba70(uVar8,0);
        ppppppuVar2 = &local_48;
        if (7 < local_30) {
          ppppppuVar2 = local_48;
        }
        FUN_140018ff0(&DAT_140d7f7c0,ppppppuVar2,local_38);
        (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
        ppppppuVar2 = &local_68;
        if (7 < local_50) {
          ppppppuVar2 = local_68;
        }
        FUN_140018ff0(&DAT_140d7fd90,ppppppuVar2);
        _DAT_140d7fd08 = 0x49742400;
        uVar8 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
        FUN_14024ba70(uVar8,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
        (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
        if ((DAT_140d80328 & 8) != 0) {
          (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
        }
        if ((DAT_140d80610 & 8) != 0) {
          (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
        }
        _DAT_140d806b0 = &LAB_140224a40;
        DAT_140d806b8 = &LAB_1402249e0;
        FUN_14035aeb0(&DAT_140d7f570);
        (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
        DAT_140850628 = &DAT_140d7f560;
        if (7 < local_50) {
          if ((0xfff < local_50 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < local_30) {
          if ((0xfff < local_30 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      iVar1 = FUN_1405d2670();
      if (iVar1 == 0) {
        if (DAT_140c9fb0c == '\0') {
          if ((DAT_140c9fb0a == '\0') && (DAT_140c9fb0b == '\0')) {
            uVar7 = (ulonglong)DAT_140ca16d8;
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,DAT_140ca143c,DAT_140ca1478);
            glGetTexImage(DAT_140ca143c,0,DAT_140ca145c,DAT_140ca1460);
            (*(code *)PTR_FUN_14075f6a8)(0x84c0,DAT_140ca143c,0);
            FUN_14030fb00(L"seScreenshotTool::RecordTile");
            iVar1 = DAT_140c9fadc * DAT_140c9fac0;
            if (0 < DAT_140c9fac4) {
              do {
                FUN_1405f3b80((ulonglong)
                              (uint)((iVar5 * (int)DAT_140c9fac8 + DAT_140c9fae4) * iVar1) +
                              (&DAT_140ca16c8)[uVar7],
                              (ulonglong)(uint)(iVar5 * iVar1) + DAT_140ca16c0,iVar1);
                iVar5 = iVar5 + 1;
              } while (iVar5 < DAT_140c9fac4);
            }
          }
          if (DAT_140c9fae4 == (int)DAT_140c9fac8 + -1) {
            DAT_140c9fb0a = (DAT_140ca160c / DAT_140c9fac4 & 1U) != DAT_140ca16d8;
            if ((bool)DAT_140c9fb0a) {
              return;
            }
            FUN_1405d2920(local_1e8,(longlong)DAT_140ca160c % (longlong)DAT_140c9fac4 & 0xffffffff);
            puVar3 = &DAT_140ca1538;
            if (0xf < DAT_140ca1550) {
              puVar3 = DAT_140ca1538;
            }
            FUN_140019160(local_d0,puVar3,DAT_140ca1548);
            local_178 = &DAT_140ca1558;
            local_170 = (&DAT_140ca16c8)[DAT_140ca16d8];
            local_198 = DAT_140c9fac4;
            FUN_1405d2a80(&DAT_141a07500,4,local_1e8);
            DAT_140ca16d8 = 1 - DAT_140ca16d8;
            FUN_14001b7b0(local_90);
            FUN_14001b7b0(local_b0);
            FUN_14001b7b0(local_d0);
          }
          if (DAT_140c9fb0b == '\0') {
            DAT_140c9fad4 = DAT_140c9fad4 + 1;
            DAT_140c9fae8 = DAT_140c9fad4 / (int)DAT_140c9fac8;
            DAT_140c9fae4 = DAT_140c9fad4 % (int)DAT_140c9fac8;
            if (DAT_140c9fb07 != '\0') {
              DAT_140c9fae8 = ~DAT_140c9fae8 + DAT_140c9fac8._4_4_;
            }
          }
          if (DAT_140c9fad8 <= DAT_140c9fad4) {
            DAT_140c9fb0b = DAT_140ca160c < DAT_140c9fabc;
            if (DAT_140ca160c < DAT_140c9fabc) {
              return;
            }
            FUN_140222990(&DAT_140c9f280,5);
            FUN_140221b10();
          }
          DAT_140c9fb0c = '\x01';
          DAT_140c9faf0 = DAT_140e6306c;
        }
        else {
          DAT_140c9fb0c = '\0';
        }
      }
    }
    else {
      DAT_140ca860c = DAT_140ca860c & 0x7f;
      DAT_140ca9434 = DAT_140ca9434 & 0x7f;
      _DAT_140ca85f8 = 0;
      _DAT_140ca9420 = 0;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(DAT_1407f27c4 + lVar4 * 2) != 0);
      FUN_140018ff0(&DAT_140ca6ee8,DAT_1407f27c4,lVar4);
      (**(code **)(DAT_140ca7238 + 0x98))(&DAT_140ca7238);
      (**(code **)(DAT_140ca6c78 + 0x98))(&DAT_140ca6c78);
      uVar8 = (**(code **)(DAT_140ca77f8 + 0x98))(&DAT_140ca77f8);
      _DAT_140c9faec = 4;
      DAT_140c9fb0a = (DAT_140ca160c / DAT_140c9fac4 & 1U) != DAT_140ca16d8;
      if (!(bool)DAT_140c9fb0a) {
        FUN_140221b10(uVar8,(longlong)DAT_140ca160c % (longlong)DAT_140c9fac4 & 0xffffffff);
      }
    }
  }
  return;
}



/* 140221b10  FUN_140221b10  size=503 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 503 bytes, 102 instrs, 13 branches; api: FUN_14014aa00, ShowWindow
   (USER32.DLL); text: "Finishing high-resolution screenshot rendering "; callers: 2, callees: 10 */

void FUN_140221b10(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_14029dec0("Finishing high-resolution screenshot rendering\n");
  iVar4 = 0;
  if ((DAT_140ca5e80 & 4) != 0) {
    FUN_14001f080(&DAT_141a00280,0);
    FUN_14001f1c0(&DAT_141a00280);
    FUN_1403051e0(&DAT_14082ff20,DAT_14082dc70,DAT_14082dc74,DAT_14082ff48,0);
  }
  FUN_1405f3b80(&DAT_1419d46d0,&DAT_140c9fb10,0x1658);
  uVar5 = FUN_1400378f0(&DAT_1419b56c0,DAT_140c9fb06);
  DAT_140e65ada = 0;
  if ((DAT_140c9fb04 != '\0') && (uVar5 = 0, *(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
    *(undefined8 *)(PTR_DAT_14075eba8 + 0x1780) = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1788);
  }
  FUN_1405d2550(uVar5,DAT_140c9faf4);
  _DAT_1419d5ae5 = 0;
  PTR_DAT_14075eba8[0x17bc] = 1;
  DAT_140e65adb = 1;
  _DAT_140e66050 = 0x3f800000;
  DAT_140e66054 = 0x69045951;
  DAT_140c9fb08 = '\0';
  FUN_1401855f0(&DAT_140ca1558);
  thunk_FUN_14014aa00(DAT_140ca16c0);
  thunk_FUN_14014aa00(DAT_140ca16c8);
  thunk_FUN_14014aa00(DAT_140ca16d0);
  lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
  if (lVar3 != lVar1) {
    lVar2 = 0;
    do {
      if (*(int *)(lVar2 + 0x20 + DAT_140d93920) == 0x40) {
        if ((longlong)iVar4 * 0x140 + DAT_140d93920 != 0) {
          FUN_140276120();
        }
        break;
      }
      iVar4 = iVar4 + 1;
      lVar2 = lVar2 + 0x140;
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(lVar3 - lVar1));
  }
  if (DAT_140c9fb08 == '\0') {
    if ((DAT_140ca69a0 & 4) == 0) {
      if ((DAT_140ca6c50 & 4) == 0) {
        return;
      }
    }
    else {
      ShowWindow(DAT_1407fb9d0,6);
      FUN_1402223c0(&DAT_140c9f280);
    }
    if ((DAT_140ca6c50 & 4) != 0) {
      DAT_1407611d0 = DAT_1407611d0 | 0x2000;
      FUN_1402223c0(&DAT_140c9f280);
      return;
    }
  }
  return;
}



/* 140221d70  FUN_140221d70  size=1605 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1605 bytes, 327 instrs, 24 branches; text: "Starting high-resolution
   screenshot rendering: %i x %i, %i x %i tiles ..." "%smosaic%05i.%S" "mosaic%05i.%S"; callers: 0,
   callees: 31 */

void FUN_140221d70(longlong param_1)

{
  float fVar1;
  int iVar2;
  ulonglong uVar3;
  double dVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 ****ppppuVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong *plVar17;
  float fVar18;
  float fVar19;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_b8 [32];
  undefined8 *local_98;
  longlong local_90;
  undefined4 local_88;
  undefined8 *local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStack_b8;
  FUN_140222410();
  local_88 = *(undefined4 *)(param_1 + 0x844);
  local_90 = CONCAT44(local_90._4_4_,*(undefined4 *)(param_1 + 0x840));
  local_98 = (undefined8 *)CONCAT44(local_98._4_4_,*(undefined4 *)(param_1 + 0x84c));
  FUN_14029dec0("Starting high-resolution screenshot rendering: %i x %i, %i x %i tiles of %i x %i\n"
                ,*(undefined4 *)(param_1 + 0x838),*(undefined4 *)(param_1 + 0x83c),
                *(undefined4 *)(param_1 + 0x848));
  puVar11 = &DAT_140d94918;
  if (0xf < DAT_140d94930) {
    puVar11 = DAT_140d94918;
  }
  FUN_140295d00(puVar11,0);
  do {
    iVar2 = *(int *)(param_1 + 0x850);
    iVar7 = iVar2 + 1;
    *(int *)(param_1 + 0x850) = iVar7;
    if (99999 < iVar2) goto LAB_140221eb2;
    local_90 = param_1 + 0x2278;
    if (7 < *(ulonglong *)(param_1 + 0x2290)) {
      local_90 = *(longlong *)local_90;
    }
    puVar11 = &DAT_140d94918;
    if (0xf < DAT_140d94930) {
      puVar11 = DAT_140d94918;
    }
    local_98 = (undefined8 *)CONCAT44(local_98._4_4_,iVar7);
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%smosaic%05i.%S",puVar11);
    iVar7 = FUN_14013f204(*(longlong *)ThreadLocalStoragePointer + 0x200,0);
  } while (iVar7 != -1);
  iVar7 = *(int *)(param_1 + 0x850);
LAB_140221eb2:
  puVar11 = (undefined8 *)(param_1 + 0x2278);
  local_98 = puVar11;
  if (7 < *(ulonglong *)(param_1 + 0x2290)) {
    local_98 = (undefined8 *)*puVar11;
  }
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"mosaic%05i.%S",iVar7);
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  lVar14 = -1;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar15) != '\0');
  FUN_14001ae90(&local_70);
  plVar17 = (longlong *)(param_1 + 0x22b8);
  FUN_14001b050(plVar17,&local_70);
  if (0xf < uStack_58) {
    FUN_14001b750(&local_70,local_70);
  }
  FUN_1402549e0(&local_70,plVar17);
  FUN_14001cba0(param_1 + 0x2298,&local_70);
  FUN_14001b890(&local_70);
  *(undefined4 *)(param_1 + 0x85c) = 4;
  FUN_140189d70(param_1 + 0x22d8,*(undefined4 *)(param_1 + 0x838),*(undefined4 *)(param_1 + 0x83c));
  *(undefined4 *)(param_1 + 0x22e4) = 0;
  if (((*(byte *)(param_1 + 0x6950) & 4) == 0) ||
     (cVar6 = FUN_140024dd0(puVar11,&DAT_14068a390), cVar6 != '\0')) {
    *(uint *)(param_1 + 0x22e4) = *(uint *)(param_1 + 0x22e4) | 0x8000;
  }
  lVar15 = DAT_140d94928;
  uVar3 = *(ulonglong *)(param_1 + 0x22c8);
  if (0x7fffffffffffffffU - DAT_140d94928 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  local_78 = &DAT_140d94918;
  if (0xf < DAT_140d94930) {
    local_78 = DAT_140d94918;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x22d0)) {
    plVar17 = (longlong *)*plVar17;
  }
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  uVar16 = DAT_140d94928 + uVar3;
  uVar13 = 0xf;
  ppppuVar9 = &local_70;
  if (0xf < uVar16) {
    uVar13 = uVar16 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar13 + 1);
    local_70 = ppppuVar9;
  }
  local_60 = uVar16;
  uStack_58 = uVar13;
  FUN_1405f3b80(ppppuVar9,local_78,lVar15);
  FUN_1405f3b80((longlong)ppppuVar9 + lVar15,plVar17,uVar3);
  *(undefined1 *)((longlong)ppppuVar9 + uVar16) = 0;
  cVar6 = FUN_1401859c0(param_1 + 0x22d8,&local_70);
  if (0xf < uStack_58) {
    FUN_14001b750(&local_70,local_70);
  }
  if (cVar6 == '\0') {
    *(byte *)(param_1 + 0x938c) = *(byte *)(param_1 + 0x938c) & 0x7f;
    *(byte *)(param_1 + 0xa1b4) = *(byte *)(param_1 + 0xa1b4) & 0x7f;
    *(undefined4 *)(param_1 + 0x9378) = 0;
    *(undefined4 *)(param_1 + 0xa1a0) = 0;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar14 * 2) != 0);
    FUN_140018ff0(param_1 + 0x7c68,DAT_1407f2b5c,lVar14);
    (**(code **)(*(longlong *)(param_1 + 0x7fb8) + 0x98))();
    (**(code **)(*(longlong *)(param_1 + 0x79f8) + 0x98))(param_1 + 0x79f8);
    (**(code **)(*(longlong *)(param_1 + 0x8578) + 0x98))(param_1 + 0x8578);
    *(undefined4 *)(param_1 + 0x86c) = 3;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x85c) * *(int *)(param_1 + 0x844) * *(int *)(param_1 + 0x840);
    *(int *)(param_1 + 0x2438) = iVar7;
    *(int *)(param_1 + 0x243c) = iVar7 * *(int *)(param_1 + 0x848);
    uVar10 = FUN_1400ca748(iVar7,&PTR_14062d8a0);
    *(undefined8 *)(param_1 + 0x2440) = uVar10;
    uVar10 = FUN_1400ca748(*(undefined4 *)(param_1 + 0x243c),&PTR_14062d8a0);
    *(undefined8 *)(param_1 + 0x2448) = uVar10;
    uVar10 = FUN_1400ca748(*(undefined4 *)(param_1 + 0x243c),&PTR_14062d8a0);
    *(undefined8 *)(param_1 + 0x2450) = uVar10;
    *(undefined4 *)(param_1 + 0x2458) = 0;
    puVar5 = PTR_DAT_14075eba8;
    if (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0) {
      *(undefined1 *)(param_1 + 0x884) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x884) = 1;
      if (*(double *)(puVar5 + 0x1780) != 0.0) {
        *(double *)(puVar5 + 0x1788) = *(double *)(puVar5 + 0x1780);
        *(undefined8 *)(puVar5 + 0x1780) = 0;
      }
    }
    DAT_140e65ada = 1;
    _DAT_1419d5ae5 = 0x101;
    _DAT_1419d5ae8 = 0;
    _DAT_1419d5af0 = 0;
    puVar5[0x17bc] = 0;
    DAT_140e65adb = 0;
    puVar12 = &DAT_1419b56d8;
    if (DAT_1419b56d0 != (undefined1 *)0x0) {
      puVar12 = DAT_1419b56d0;
    }
    *(undefined1 *)(param_1 + 0x886) = *puVar12;
    FUN_1400378f0(&DAT_1419b56c0,0);
    if ((*(byte *)(param_1 + 0x6c00) & 4) != 0) {
      FUN_14001f080(&DAT_141a00280,1);
      FUN_14001f1c0(&DAT_141a00280);
      local_98 = (undefined8 *)((ulonglong)local_98 & 0xffffffff00000000);
      FUN_1403051e0(&DAT_14082ff20,*(undefined4 *)(param_1 + 0x840),*(undefined4 *)(param_1 + 0x844)
                    ,DAT_14082ff48);
    }
    FUN_1405f3b80(param_1 + 0x890,&DAT_1419d46d0,0x1658);
    *(undefined2 *)(param_1 + 0x889) = 0;
    *(undefined1 *)(param_1 + 0x88b) = 0;
    *(undefined4 *)(param_1 + 0x854) = 0;
    fVar18 = (float)DAT_1419d5a10;
    *(float *)(param_1 + 0x878) = fVar18;
    fVar19 = *(float *)(param_1 + 0x87c);
    fVar1 = *(float *)(param_1 + 0x880);
    if (fVar1 < fVar19) {
      dVar4 = (double)FUN_1405eed40(SUB84((double)(fVar18 * 0.5) * 0.017453292519943295,0));
      fVar19 = (float)FUN_1405e9de0((float)dVar4 * (fVar1 / fVar19));
      *(float *)(param_1 + 0x878) = (fVar19 + fVar19) * 57.29578;
    }
    FUN_140220860(param_1);
    FUN_140220fd0(param_1);
    uVar8 = FUN_1405d24b0();
    *(undefined4 *)(param_1 + 0x874) = uVar8;
    uVar8 = FUN_1405d25f0();
    FUN_1405d2550(extraout_XMM0_Da,uVar8);
    *(undefined1 *)(param_1 + 0x88c) = 1;
    *(undefined4 *)(param_1 + 0x870) = DAT_140e6306c;
    *(undefined1 *)(param_1 + 0x888) = 1;
  }
  return;
}



/* 1402223c0  FUN_1402223c0  size=67 */

/* [analysis] win32-platform; 67 bytes, 12 instrs, 0 branches; api: ShellExecuteA (SHELL32.DLL);
   callers: 2, callees: 0 */

void FUN_1402223c0(void)

{
  LPCSTR lpFile;
  
  lpFile = (LPCSTR)&DAT_140d94918;
  if (0xf < DAT_140d94930) {
    lpFile = DAT_140d94918;
  }
  ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,10);
  return;
}



/* 140222410  FUN_140222410  size=604 */

/* [analysis] engine; 604 bytes, 154 instrs, 13 branches; callers: 4, callees: 2 */

void FUN_140222410(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  
  uVar7 = 1;
  if (1 < (int)*(uint *)(param_1 + 0x3290)) {
    uVar7 = *(uint *)(param_1 + 0x3290);
  }
  *(uint *)(param_1 + 0x838) = uVar7;
  uVar8 = 1;
  if (1 < (int)*(uint *)(param_1 + 0x35b8)) {
    uVar8 = *(uint *)(param_1 + 0x35b8);
  }
  *(uint *)(param_1 + 0x83c) = uVar8;
  iVar9 = 0;
  uVar5 = (longlong)*(int *)(param_1 + 0x85c) * (longlong)(int)uVar8 * (longlong)(int)uVar7;
  if (*(ulonglong *)(param_1 + 0x820) < uVar5) {
    fVar10 = (float)uVar5 / (float)*(ulonglong *)(param_1 + 0x820);
    if (fVar10 < 0.0) {
      fVar10 = (float)FUN_1405eeca0();
    }
    else {
      fVar10 = SQRT(fVar10);
    }
    iVar9 = 0;
    if (1.0 < fVar10) {
      iVar9 = 1;
      uVar7 = (uint)((float)(int)uVar7 / fVar10);
      uVar8 = (uint)((float)(int)uVar8 / fVar10);
      *(uint *)(param_1 + 0x838) = uVar7;
      *(uint *)(param_1 + 0x83c) = uVar8;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x828);
  if (uVar1 < uVar7) {
    *(uint *)(param_1 + 0x838) = uVar1;
    iVar9 = 1;
    uVar7 = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x82c);
  if (uVar1 < uVar8) {
    *(uint *)(param_1 + 0x83c) = uVar1;
    iVar9 = 1;
    uVar8 = uVar1;
  }
  piVar6 = *(int **)(param_1 + 0x710);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(param_1 + 0x718);
  }
  iVar4 = *piVar6;
  iVar2 = (int)uVar7 / iVar4;
  *(int *)(param_1 + 0x848) = iVar2;
  iVar3 = (int)uVar8 / iVar4;
  *(int *)(param_1 + 0x84c) = iVar3;
  if ((int)uVar7 % iVar4 != 0) {
    iVar2 = iVar2 + 1;
    *(int *)(param_1 + 0x848) = iVar2;
  }
  if ((int)uVar8 % iVar4 != 0) {
    iVar3 = iVar3 + 1;
    *(int *)(param_1 + 0x84c) = iVar3;
  }
  *(int *)(param_1 + 0x858) = iVar3 * iVar2;
  *(int *)(param_1 + 0x840) = (int)uVar7 / iVar2;
  iVar2 = ((int)uVar7 / iVar2) * iVar2;
  *(int *)(param_1 + 0x838) = iVar2;
  *(int *)(param_1 + 0x844) = (int)uVar8 / iVar3;
  iVar4 = ((int)uVar8 / iVar3) * iVar3;
  *(int *)(param_1 + 0x83c) = iVar4;
  iVar3 = iVar3 + -1;
  if (*(char *)(param_1 + 0x887) == '\0') {
    iVar3 = 0;
  }
  *(float *)(param_1 + 0x87c) = (float)iVar2 / (float)iVar4;
  iVar4 = DAT_1407fba5c;
  fVar10 = (float)DAT_1407fba58;
  *(undefined4 *)(param_1 + 0x854) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x864) = 0;
  *(int *)(param_1 + 0x868) = iVar3;
  *(float *)(param_1 + 0x880) = fVar10 / (float)iVar4;
  FUN_140222990(param_1,iVar9 * 2);
  return;
}



/* 140222680  FUN_140222680  size=269 */

/* [analysis] engine; 269 bytes, 60 instrs, 2 branches; callers: 0, callees: 0 */

float * FUN_140222680(undefined8 param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = (float)(int)DAT_140c9fac8;
  fVar3 = (float)DAT_140c9fac8._4_4_;
  iVar1 = DAT_140c9fac8._4_4_ - DAT_140c9fae8;
  if (DAT_140c9fafc < DAT_140c9fb00) {
    fVar7 = 0.0;
    fVar4 = DAT_140c9fafc / DAT_140c9fb00;
    fVar5 = 1.0;
    fVar6 = 0.5 - fVar4 * 0.5;
  }
  else {
    fVar6 = 0.0;
    fVar5 = DAT_140c9fb00 / DAT_140c9fafc;
    fVar4 = 1.0;
    fVar7 = 0.5 - fVar5 * 0.5;
  }
  *param_2 = fVar4 * (float)DAT_140c9fae4 * (1.0 / fVar2) + fVar6;
  param_2[1] = (float)(iVar1 + -1) * (1.0 / fVar3) * fVar5 + fVar7;
  param_2[2] = fVar4 * (1.0 / fVar2);
  param_2[3] = fVar5 * (1.0 / fVar3);
  return param_2;
}



/* 140222810  FUN_140222810  size=207 */

/* [analysis] engine; 207 bytes, 51 instrs, 0 branches; callers: 0, callees: 1 */

float * FUN_140222810(undefined8 param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  
  dVar4 = (double)FUN_1405eed40((double)(DAT_140c9faf8 * 0.5) * 0.017453292519943295);
  iVar2 = DAT_140c9fae8 * 2 - DAT_140c9fac8._4_4_;
  fVar6 = ((float)dVar4 * DAT_140c9fafc) / (float)(int)DAT_140c9fac8;
  fVar5 = (float)dVar4 / (float)DAT_140c9fac8._4_4_;
  iVar1 = (int)DAT_140c9fac8 + DAT_140c9fae4 * -2;
  iVar3 = DAT_140c9fae4 * 2 - (int)DAT_140c9fac8;
  *param_2 = (float)(iVar2 + 2) * fVar5;
  param_2[1] = (float)-iVar2 * fVar5;
  param_2[2] = (float)iVar1 * fVar6;
  param_2[3] = (float)(iVar3 + 2) * fVar6;
  return param_2;
}



/* 1402228f0  FUN_1402228f0  size=154 */

/* [analysis] engine; 154 bytes, 39 instrs, 4 branches; callers: 1, callees: 2 */

void FUN_1402228f0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)(param_1 + 0x2278);
  plVar3 = (longlong *)
           (*(longlong *)(param_1 + 0x3880) + (longlong)*(int *)(param_1 + 0x388c) * 0x28);
  if (plVar4 != plVar3) {
    plVar1 = plVar3 + 2;
    if (7 < (ulonglong)plVar3[3]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(plVar4,plVar3,*plVar1);
  }
  *(undefined4 *)(param_1 + 0x850) = 0xffffffff;
  if (7 < *(ulonglong *)(param_1 + 0x2290)) {
    plVar4 = (longlong *)*plVar4;
  }
  if (*(longlong *)(param_1 + 0x2288) == 3) {
    iVar2 = FUN_14001eda0(plVar4,&DAT_14068a3a0);
    *(bool *)(param_1 + 0x887) = iVar2 == 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x887) = 0;
  return;
}



/* 140222990  FUN_140222990  size=1141 */

/* [analysis] engine; 1141 bytes, 241 instrs, 23 branches; text: "%s: %i x %i " "%s %i / %i, %i%%"
   "%s %s, %i%%"; callers: 6, callees: 3 */

void FUN_140222990(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar11;
  undefined8 uVar10;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  *(byte *)(param_1 + 0x938c) = *(byte *)(param_1 + 0x938c) & 0x7f;
  *(byte *)(param_1 + 0xa1b4) = *(byte *)(param_1 + 0xa1b4) & 0x7f;
  *(undefined4 *)(param_1 + 0x9378) = 0;
  *(undefined4 *)(param_1 + 0xa1a0) = 0;
  if (param_2 == 5) {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
      lVar8 = DAT_1407f2a24;
    } while (*(short *)(DAT_1407f2a24 + lVar7 * 2) != 0);
  }
  else if (param_2 == 4) {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
      lVar8 = DAT_1407f27c4;
    } while (*(short *)(DAT_1407f27c4 + lVar7 * 2) != 0);
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 2) {
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                      L"%s\n%s: %u x %u\n%s: %llu GB",DAT_1407f3d64,DAT_1407f3d74,
                      *(undefined4 *)(param_1 + 0x828),*(undefined4 *)(param_1 + 0x82c),
                      DAT_1407f3d7c,*(ulonglong *)(param_1 + 0x820) >> 0x1e);
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
        FUN_140018ff0(param_1 + 0x7c68,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar7);
      }
      else {
        plVar9 = (longlong *)(param_1 + 0x2298);
        if ((longlong *)(param_1 + 0x8228) != plVar9) {
          plVar6 = plVar9;
          if (7 < *(ulonglong *)(param_1 + 0x22b0)) {
            plVar6 = (longlong *)*plVar9;
          }
          FUN_140018ff0((longlong *)(param_1 + 0x8228),plVar6,*(undefined8 *)(param_1 + 0x22a8));
        }
        puVar1 = (undefined8 *)(param_1 + 0x7c68);
        *(undefined8 *)(param_1 + 0x7c78) = 0;
        puVar5 = puVar1;
        if (7 < *(ulonglong *)(param_1 + 0x7c80)) {
          puVar5 = (undefined8 *)*puVar1;
        }
        *(undefined2 *)puVar5 = 0;
        uVar10 = CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x838));
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i x %i\n",
                      DAT_1407f3d4c,uVar10,*(undefined4 *)(param_1 + 0x83c));
        uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
        lVar7 = -1;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
        FUN_1400225a0(puVar1);
        uVar10 = CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x840));
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i x %i\n",
                      DAT_1407f3d84,uVar10,*(undefined4 *)(param_1 + 0x844));
        uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
        FUN_1400225a0(puVar1);
        uVar10 = CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x848));
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i x %i\n",
                      DAT_1407f3d8c,uVar10,*(undefined4 *)(param_1 + 0x84c));
        uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
        FUN_1400225a0(puVar1);
        iVar4 = *(int *)(param_1 + 0x854);
        if ((0 < iVar4) && (iVar2 = *(int *)(param_1 + 0x858), 0 < iVar2)) {
          lVar8 = *(longlong *)ThreadLocalStoragePointer;
          iVar3 = (iVar4 * 100) / iVar2;
          *(int *)(param_1 + 0x9378) = iVar3;
          FUN_140025860(lVar8 + 0x2a00,0x2800,L"%s %i / %i, %i%%",DAT_1407f3d94,
                        CONCAT44(uVar11,iVar4),iVar2,iVar3);
          lVar8 = -1;
          do {
            lVar8 = lVar8 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
          FUN_140018ff0(param_1 + 0x8a48);
          *(byte *)(param_1 + 0x938c) = *(byte *)(param_1 + 0x938c) | 0x80;
          iVar4 = (*(int *)(param_1 + 0x238c) * 100) / *(int *)(param_1 + 0x83c);
          *(int *)(param_1 + 0xa1a0) = iVar4;
          if (7 < *(ulonglong *)(param_1 + 0x22b0)) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s %s, %i%%",
                        DAT_1407f2a0c,plVar9,iVar4,iVar3);
          do {
            lVar7 = lVar7 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
          FUN_140018ff0(param_1 + 0x9870,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar7);
          *(byte *)(param_1 + 0xa1b4) = *(byte *)(param_1 + 0xa1b4) | 0x80;
        }
      }
      goto LAB_140222dc4;
    }
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
      lVar8 = DAT_1407f2b5c;
    } while (*(short *)(DAT_1407f2b5c + lVar7 * 2) != 0);
  }
  FUN_140018ff0(param_1 + 0x7c68,lVar8,lVar7);
LAB_140222dc4:
  (**(code **)(*(longlong *)(param_1 + 0x7fb8) + 0x98))();
  (**(code **)(*(longlong *)(param_1 + 0x79f8) + 0x98))((longlong *)(param_1 + 0x79f8));
  (**(code **)(*(longlong *)(param_1 + 0x8578) + 0x98))(param_1 + 0x8578);
  *(int *)(param_1 + 0x86c) = param_2;
  return;
}



/* 140222e50  seScreenshotTool::vfunction5  size=470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 470 bytes, 104 instrs, 11 branches; callers: 0, callees: 2 */

void __thiscall seScreenshotTool::vfunction5(seScreenshotTool *this)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int *piVar7;
  bool bVar8;
  
  piVar7 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar7 = DAT_140e63ee0;
  }
  if (*piVar7 == 0) {
    piVar7 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar7 = DAT_140e64010;
    }
    if (*piVar7 == 0) {
      cVar2 = this[1].seDialogWindow_data.field_0x2c0;
      bVar3 = 0;
      if (cVar2 == '\0') {
        bVar3 = 4;
      }
      puVar6 = &this[8].seDialogWindow_data.field_0x420;
      *puVar6 = *puVar6 & 0xfb;
      puVar1 = &this[9].seDialogWindow_data.offset_0x188;
      *(byte *)puVar1 = *(byte *)puVar1 & 0xfb;
      puVar6 = &this[0xb].seDialogWindow_data.field_0x1b8;
      *puVar6 = *puVar6 & 0xfb;
      puVar6 = &this[9].seDialogWindow_data.field_0x4b0;
      *puVar6 = *puVar6 & 0xfb;
      puVar6 = &this[0x12].seDialogWindow_data.field_0x438;
      *puVar6 = *puVar6 & 0xfb;
      puVar6 = &this[0x1d].seDialogWindow_data.field_0x30;
      *puVar6 = *puVar6 & 0xfb;
      puVar6 = &this[8].seDialogWindow_data.field_0x420;
      *puVar6 = *puVar6 | bVar3;
      puVar1 = &this[9].seDialogWindow_data.offset_0x188;
      *(byte *)puVar1 = *(byte *)puVar1 | bVar3;
      puVar6 = &this[0xb].seDialogWindow_data.field_0x1b8;
      *puVar6 = *puVar6 | bVar3;
      puVar6 = &this[9].seDialogWindow_data.field_0x4b0;
      *puVar6 = *puVar6 | bVar3;
      puVar6 = &this[0x12].seDialogWindow_data.field_0x438;
      *puVar6 = *puVar6 | bVar3;
      puVar6 = &this[0x1d].seDialogWindow_data.field_0x30;
      *puVar6 = *puVar6 | bVar3;
      bVar3 = this[0x1d].seDialogWindow_data.field_0x318;
      this[0x1d].seDialogWindow_data.field_0x318 = (cVar2 << 2 ^ bVar3) & 4 ^ bVar3;
      if (DAT_1419ef520 != 0) {
        pcVar5 = *(char **)(DAT_1419ef520 + 0x10);
        if (pcVar5 == (char *)0x0) {
          pcVar5 = (char *)(DAT_1419ef520 + 0x18);
        }
        if (*pcVar5 != '\0') {
          if (cVar2 == '\0') {
            puVar6 = &this[5].seDialogWindow_data.offset_0x5b0;
            if ((undefined **)0x7 < this[6].seDialogWindow_data.offset_0x8) {
              puVar6 = *(undefined1 **)puVar6;
            }
            if (this[6].seDialogWindow_data.offset_0x0 == 3) {
              iVar4 = FUN_14001eda0(puVar6,&DAT_14068a390);
              bVar8 = iVar4 != 0;
            }
            else {
              bVar8 = true;
            }
            if (bVar8) {
              puVar1 = &this[0x12].seDialogWindow_data.offset_0x188;
              *(byte *)puVar1 = *(byte *)puVar1 & 0xfb;
              puVar1 = &this[0x12].seDialogWindow_data.offset_0x188;
              *(byte *)puVar1 = *(byte *)puVar1 | 4;
              return;
            }
          }
          puVar1 = &this[0x12].seDialogWindow_data.offset_0x188;
          *(byte *)puVar1 = *(byte *)puVar1 & 0xfb;
          puVar1 = &this[0x12].seDialogWindow_data.offset_0x188;
          *(undefined1 *)puVar1 = *(undefined1 *)puVar1;
          return;
        }
      }
      puVar1 = &this[0x12].seDialogWindow_data.offset_0x188;
      *(byte *)puVar1 = *(byte *)puVar1 & 0xfb;
      puVar6 = &this[0x12].seDialogWindow_data.field_0x1c8;
      *puVar6 = *puVar6 & 0xfb;
      return;
    }
  }
  if (this[1].seDialogWindow_data.field_0x2c0 != '\0') {
    this[1].seDialogWindow_data.field_0x2c1 = 1;
    DAT_140eaf138 = 0xffffffff;
    _DAT_140eaf128 = _DAT_140eaf118;
    _DAT_140eaf130 = _DAT_140eaf120;
    DAT_140eaf1c0 = 0;
    _DAT_140eaf110 = DAT_140eaf108;
    _DAT_140eaf100 = DAT_140eaf0f8;
  }
  FUN_14035ad90(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140223030  seScreenshotTool::vfunction3  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seScreenshotTool::vfunction3(seScreenshotTool *this)

{
  FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  FUN_140222410(this);
  return;
}



/* 140223060  seScreenshotTool::vfunction4  size=11 */

/* [analysis] engine; 11 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seScreenshotTool::vfunction4(seScreenshotTool *this)

{
  FUN_140222990(this,*(undefined4 *)&this[1].seDialogWindow_data.field_0x2a4);
  return;
}



/* 140223080  seScreenshotTool::vfunction7  size=128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 128 bytes, 26 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seScreenshotTool::vfunction7(seScreenshotTool *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
    return;
  }
  if (this[1].seDialogWindow_data.field_0x2c0 != '\0') {
    this[1].seDialogWindow_data.field_0x2c1 = 1;
    DAT_140eaf138 = 0xffffffff;
    _DAT_140eaf128 = _DAT_140eaf118;
    _DAT_140eaf130 = _DAT_140eaf120;
    DAT_140eaf1c0 = 0;
    _DAT_140eaf110 = DAT_140eaf108;
    _DAT_140eaf100 = DAT_140eaf0f8;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402230f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140223110  seScreenshotTool::vfunction6  size=789 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 789 bytes, 166 instrs, 14 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

void __thiscall seScreenshotTool::vfunction6(seScreenshotTool *this)

{
  char cVar1;
  int *piVar2;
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
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
    piVar2 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar2 = DAT_140e63ee0;
    }
    if (*piVar2 == 0) {
      piVar2 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar2 = DAT_140e64010;
      }
      if (*piVar2 == 0) {
        (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])();
        DAT_140850628 = this;
        FUN_140222410(this);
        FUN_140222990(this,0);
        return;
      }
    }
    local_38 = (undefined8 ****)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2144 + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f3d44 + lVar4 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_58,DAT_1407f3d44,lVar4);
    _DAT_140d80288 = &DAT_1407f27d4;
    _DAT_140d80570 = &DAT_1407f27dc;
    DAT_140d80328 = DAT_140d80328 | 8;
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
    _DAT_140d806b0 = FUN_140224840;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = (seScreenshotTool *)&DAT_140d7f560;
    if (7 < local_40) {
      if ((0xfff < local_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140223430  seScreenshotTool::vfunction2  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seScreenshotTool::vfunction2(seScreenshotTool *this)

{
  FUN_140300910(&this[5].seDialogWindow_data.field_0x220);
  FUN_140300ee0(&this[5].seDialogWindow_data.field_0x4e0);
  FUN_140300ee0(&this[5].seDialogWindow_data.field_0x548);
  return;
}



/* 140223470  seScreenshotTool::scalar_deleting_destructor  size=4054 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4054 bytes, 769 instrs, 40 branches; api: FUN_14014aa00; text: "Target width
   edit" "Target height edit" "Rendering progress bar" "Saving progress bar" "Status" "File name";
   callers: 0, callees: 27 */

void __thiscall seScreenshotTool::scalar_deleting_destructor(seScreenshotTool *this)

{
  undefined ***pppuVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 ****ppppuVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStackY_1a8 [32];
  longlong local_110 [4];
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  
  local_d0 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43c80000,0x43f00000,(longlong *)&DAT_1407f3d3c,0
            );
  DAT_14075f6c8 = 0x3ee66666;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xd0 * 0.45;
  DAT_14075f6cc = 0x420c0000;
  lVar14 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  DAT_14075f6d0 = fVar17;
  if (lVar14 != 0) {
    thunk_FUN_14014aa00(lVar14,8);
  }
  puVar10 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>::~seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>
                        */
  *puVar10 = &seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>::
              vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar10;
  fVar16 = ((*(float *)&(this->seDialogWindow_data).field_0xd0 - fVar17) - 20.0) * 0.5;
  FUN_140351bb0(&this[6].seDialogWindow_data.field_0x1d8,pppuVar1,0,0);
  uVar9 = DAT_140eaf574;
  puVar3 = &this[8].seDialogWindow_data.field_0x1d8;
  if (*(longlong *)&this[8].seDialogWindow_data.field_0x2c0 == 0) {
    *(undefined ****)&this[8].seDialogWindow_data.field_0x2c0 = pppuVar1;
    FUN_140362120(puVar3);
    *(float *)&this[8].seDialogWindow_data.field_0x388 =
         fVar17 + *(float *)&(this->seDialogWindow_data).field_0xe8;
    *(float *)&this[8].seDialogWindow_data.field_0x38c =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(float *)&this[8].seDialogWindow_data.field_0x390 = fVar16;
    *(undefined4 *)&this[8].seDialogWindow_data.field_0x394 = uVar9;
  }
  puVar4 = &this[8].seDialogWindow_data.field_0x4f4;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffff8;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x480 =
       &this[1].seDialogWindow_data.offset_0x268;
  if (DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Target width edit");
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  FUN_14001f2d0(local_110,&DAT_14068c314);
  FUN_140352050(&this[7].seDialogWindow_data.field_0x1d8,pppuVar1,fVar16 + fVar17,0);
  if (7 < (ulonglong)local_110[3]) {
    if (0xfff < local_110[3] * 2 + 2U) {
      if (0x1f < (local_110[0] - *(longlong *)(local_110[0] + -8)) - 8U) goto LAB_140224432;
    }
    thunk_FUN_14014aa00();
  }
  uVar9 = DAT_140eaf574;
  puVar3 = &this[8].seDialogWindow_data.field_0x500;
  if (*(longlong *)&this[9].seDialogWindow_data.field_0x28 == 0) {
    *(undefined ****)&this[9].seDialogWindow_data.field_0x28 = pppuVar1;
    FUN_140362120(puVar3);
    *(float *)&this[9].seDialogWindow_data.field_0xf0 =
         fVar16 + fVar17 + 20.0 + *(float *)&(this->seDialogWindow_data).field_0xe8;
    *(float *)&this[9].seDialogWindow_data.field_0xf4 =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(float *)&this[9].seDialogWindow_data.field_0xf8 = fVar16;
    *(undefined4 *)&this[9].seDialogWindow_data.field_0xfc = uVar9;
  }
  puVar4 = &this[9].seDialogWindow_data.field_0x25c;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffff8;
  *(undefined1 **)&this[9].seDialogWindow_data.field_0x1e8 =
       (undefined1 *)((longlong)&this[1].seDialogWindow_data.offset_0x268 + 4);
  if (DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Target height edit");
  this[7].seDialogWindow_data.field_0x416 = 0x22;
  FUN_140037860(&this[8].seDialogWindow_data.field_0x458,this);
  FUN_140037860(&this[9].seDialogWindow_data.field_0x1c0,this);
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 1.25 - fVar17) + fVar17 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140352df0(&this[9].seDialogWindow_data.offset_0x268,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f2964,5);
  FUN_140018ff0(*(undefined8 *)&this[9].seDialogWindow_data.field_0x4b8,&DAT_14068a398,3);
  FUN_140018ff0(*(longlong *)&this[9].seDialogWindow_data.field_0x4b8 + 0x28,&DAT_14068a3a0,3);
  FUN_140018ff0(*(longlong *)&this[9].seDialogWindow_data.field_0x4b8 + 0x50,&DAT_14068a3b0,3);
  FUN_140018ff0(*(longlong *)&this[9].seDialogWindow_data.field_0x4b8 + 0x78,&DAT_14068a390,3);
  FUN_140018ff0(*(longlong *)&this[9].seDialogWindow_data.field_0x4b8 + 0xa0,&DAT_14068a3a8,3);
  lVar14 = *(longlong *)&this[9].seDialogWindow_data.field_0x3b8;
  if (lVar14 != 0) {
    thunk_FUN_14014aa00(lVar14,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>::
              vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_1402228f0;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x3b8 = puVar10;
  iVar13 = 0;
  if (0 < *(int *)&this[9].seDialogWindow_data.field_0x4c0) {
    lVar14 = 0;
    do {
      puVar10 = (undefined8 *)(*(longlong *)&this[9].seDialogWindow_data.field_0x4b8 + lVar14);
      puVar11 = &DAT_140da24d0;
      if (7 < DAT_140da24e8) {
        puVar11 = DAT_140da24d0;
      }
      plVar2 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      if (*plVar2 == DAT_140da24e0) {
        if (*plVar2 != 0) {
          iVar8 = FUN_14001eda0(puVar10,puVar11);
          if (iVar8 != 0) goto LAB_140223978;
        }
        *(int *)&this[9].seDialogWindow_data.field_0x4c4 = iVar13;
      }
LAB_140223978:
      iVar13 = iVar13 + 1;
      lVar14 = lVar14 + 0x28;
    } while (iVar13 < *(int *)&this[9].seDialogWindow_data.field_0x4c0);
  }
  FUN_1402228f0(this);
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 0.1 - fVar17) + fVar17 + *(float *)&(this->seDialogWindow_data).field_0xec
  ;
  FUN_140352730(&this[10].seDialogWindow_data.field_0x530,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f3d84,2);
  puVar3 = &this[1].seDialogWindow_data.field_0x128;
  *(undefined1 **)&this[0xb].seDialogWindow_data.field_0x1c0 = puVar3;
  this[0xe].seDialogWindow_data.field_0x230 =
       this[0xe].seDialogWindow_data.field_0x230 & 0xeb | 0x40;
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x228 = 1;
  if (puVar3 == (undefined1 *)0x0) {
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x208 = 0;
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x210 = 0;
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x218 = 100;
    uVar9 = 2;
  }
  else {
    uVar9 = FUN_140032670(puVar3);
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x208 = uVar9;
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x210 =
         *(undefined4 *)&this[1].seDialogWindow_data.field_0x130;
    *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x218 =
         *(undefined4 *)&this[1].seDialogWindow_data.field_0x134;
    uVar9 = *(undefined4 *)&this[1].seDialogWindow_data.field_0x140;
  }
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x220 = uVar9;
  puVar3 = &this[0xe].seDialogWindow_data.field_0x231;
  *puVar3 = *puVar3 | 0x80;
  lVar14 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x1d8;
  if (lVar14 != 0) {
    thunk_FUN_14014aa00(lVar14,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>::
              vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_140222410;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x1d8 = puVar10;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 0.1 - fVar17) + fVar17 + *(float *)&(this->seDialogWindow_data).field_0xec
  ;
  FUN_140352730(&this[0xe].seDialogWindow_data.field_0x238,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f2ec4);
  FUN_14034a2f0(&this[0xe].seDialogWindow_data.field_0x238,this + 1);
  FUN_140024340(&DAT_1419b36d0);
  FUN_1400241f0(this + 1);
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 0.1 - fVar17) + fVar17 + *(float *)&(this->seDialogWindow_data).field_0xec
  ;
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x28 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x12].seDialogWindow_data.field_0x28 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x11].seDialogWindow_data.field_0x500);
  }
  FUN_1403492f0(&this[0x11].seDialogWindow_data.field_0x500,&DAT_1407f295c,0);
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x2d8 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x12].seDialogWindow_data.field_0x2d8 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x12].seDialogWindow_data.field_0x1f0);
  }
  FUN_1403492f0(&this[0x12].seDialogWindow_data.field_0x1f0,&DAT_1407f1ee4,0);
  puVar3 = &this[0x12].seDialogWindow_data.field_0x478;
  *puVar3 = *puVar3 | 4;
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x588 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x12].seDialogWindow_data.field_0x588 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x12].seDialogWindow_data.field_0x4a0);
  }
  FUN_1403492f0(&this[0x12].seDialogWindow_data.field_0x4a0,&DAT_1407f3d54,0);
  puVar3 = &this[0x13].seDialogWindow_data.field_0x168;
  *puVar3 = *puVar3 | 4;
  FUN_14034fd80(&this[0x13].seDialogWindow_data.field_0x190,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f272c);
  if (this[0x14].seDialogWindow_data.offset_0x278 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    this[0x14].seDialogWindow_data.offset_0x278 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x14].seDialogWindow_data.field_0x190);
  }
  FUN_1403492f0(&this[0x14].seDialogWindow_data.field_0x190,&DAT_1407f1f24,0);
  if (*(longlong *)&this[0x14].seDialogWindow_data.field_0x528 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[0x14].seDialogWindow_data.field_0x528 = pppuVar1;
    FUN_140362500(pppuVar1,&this[0x14].seDialogWindow_data.field_0x440);
  }
  FUN_1403492f0(&this[0x14].seDialogWindow_data.field_0x440,&DAT_1407f1f2c,0);
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 0.25 - fVar17) + fVar17 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe8;
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  FUN_14001f2d0(local_110,L"Rendering progress bar",0x16);
  FUN_14034a460(&this[0x17].seDialogWindow_data.field_0x130,&(this->seDialogWindow_data).offset_0x8,
                local_110,fVar17 + 5.0);
  if (7 < (ulonglong)local_110[3]) {
    if (0xfff < local_110[3] * 2 + 2U) {
      if (0x1f < (local_110[0] - *(longlong *)(local_110[0] + -8)) - 8U) goto LAB_140224432;
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x3b0 = 0;
  *(undefined4 *)&this[0x19].seDialogWindow_data.field_0x3b8 = 100;
  *(undefined4 *)&this[0x19].seDialogWindow_data.field_0x3bc = 1;
  puVar3 = &this[0x17].seDialogWindow_data.field_0x379;
  *puVar3 = *puVar3 & 0xbf;
  puVar3 = &this[0x19].seDialogWindow_data.field_0x3c4;
  *puVar3 = *puVar3 & 0x76;
  *(undefined1 *)((longlong)&this[0x18].seDialogWindow_data.offset_0x8 + 6) = 0x21;
  *(undefined1 *)((longlong)&this[0x19].seDialogWindow_data.offset_0x8 + 6) = 0x24;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x158 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x160 = 0x3f0000003f800000;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x138 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x140 = 0x3f0000003f800000;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x168 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x170 = 0x3f0000003f800000;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x148 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x17].seDialogWindow_data.field_0x150 = 0x3f0000003f800000;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 1.15 - fVar17) + fVar17 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe8;
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  FUN_14001f2d0(local_110,L"Saving progress bar",0x13);
  FUN_14034a460(&this[0x19].seDialogWindow_data.field_0x3d8,&(this->seDialogWindow_data).offset_0x8,
                local_110,fVar17 + 5.0);
  if (7 < (ulonglong)local_110[3]) {
    if (0xfff < local_110[3] * 2 + 2U) {
      if (0x1f < (local_110[0] - *(longlong *)(local_110[0] + -8)) - 8U) goto LAB_140224432;
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)&this[0x1c].seDialogWindow_data.field_0x98 = 0;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0xa0 = 100;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0xa4 = 1;
  puVar3 = &this[0x1a].seDialogWindow_data.field_0x61;
  *puVar3 = *puVar3 & 0xbf;
  puVar3 = &this[0x1c].seDialogWindow_data.field_0xac;
  *puVar3 = *puVar3 & 0x76;
  this[0x1a].seDialogWindow_data.field_0x2b6 = 0x21;
  this[0x1b].seDialogWindow_data.field_0x2b6 = 0x24;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x400 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x408 = 0x3f0000003f800000;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x3e0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x3e8 = 0x3f0000003f800000;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x410 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x418 = 0x3f0000003f800000;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x3f0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x3f8 = 0x3f0000003f800000;
  fVar17 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar17 + 20.0) * 1.15 - fVar17) + fVar17 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  FUN_14001f2d0(local_110,L"Status");
  FUN_140352050(&this[0x15].seDialogWindow_data.field_0x130,&(this->seDialogWindow_data).offset_0x8,
                0x40a00000,0);
  if (7 < (ulonglong)local_110[3]) {
    if (0xfff < local_110[3] * 2 + 2U) {
      if (0x1f < (local_110[0] - *(longlong *)(local_110[0] + -8)) - 8U) goto LAB_140224432;
    }
    thunk_FUN_14014aa00();
  }
  this[0x15].seDialogWindow_data.field_0x404 = this[0x15].seDialogWindow_data.field_0x404 & 0xef | 8
  ;
  this[0x15].seDialogWindow_data.field_0x36e = 0x11;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       *(float *)&(this->seDialogWindow_data).field_0xe4 + 60.0 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  fVar17 = DAT_140eaf578;
  fVar18 = (*(float *)&(this->seDialogWindow_data).field_0x1c4 - DAT_140eaf578) - 10.0;
  fVar16 = (20.0 - DAT_140eaf578) + DAT_140eaf578;
  FUN_140350560(&this[0x1c].seDialogWindow_data.field_0x3a8,&(this->seDialogWindow_data).offset_0x8,
                fVar16,fVar18);
  fVar16 = fVar16 + fVar17;
  FUN_140350560(&this[0x1d].seDialogWindow_data.field_0xd0,&(this->seDialogWindow_data).offset_0x8,
                fVar16,fVar18);
  fVar16 = fVar16 + fVar17;
  FUN_140350560(&this[0x1c].seDialogWindow_data.field_0xc0,&(this->seDialogWindow_data).offset_0x8,
                fVar16,fVar18);
  lVar14 = *(longlong *)&this[0x1c].seDialogWindow_data.field_0x500;
  if (lVar14 != 0) {
    thunk_FUN_14014aa00(lVar14,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>::
              vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_140221d70;
  *(undefined8 **)&this[0x1c].seDialogWindow_data.field_0x500 = puVar10;
  lVar14 = *(longlong *)&this[0x1d].seDialogWindow_data.field_0x228;
  if (lVar14 != 0) {
    thunk_FUN_14014aa00(lVar14,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>::
              vftable;
  puVar10[1] = this;
  puVar10[2] = &LAB_140221d10;
  *(undefined8 **)&this[0x1d].seDialogWindow_data.field_0x228 = puVar10;
  lVar14 = *(longlong *)&this[0x1c].seDialogWindow_data.field_0x218;
  if (lVar14 != 0) {
    thunk_FUN_14014aa00(lVar14,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seScreenshotTool,void_(__cdecl_seScreenshotTool::*)(void)___ptr64>::
              vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_1402223c0;
  *(undefined8 **)&this[0x1c].seDialogWindow_data.field_0x218 = puVar10;
  fVar16 = fVar16 + fVar17 + 20.0;
  puVar3 = &this[0x16].seDialogWindow_data.field_0x130;
  local_f0 = (undefined8 ****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  FUN_14001f2d0(&local_f0,L"File name");
  fVar15 = *(float *)&(this->seDialogWindow_data).field_0xd0 - fVar16;
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0x218 == 0) {
    *(undefined ****)&this[0x16].seDialogWindow_data.field_0x218 =
         &(this->seDialogWindow_data).offset_0x8;
    fVar15 = (float)FUN_140362120(puVar3);
  }
  *(float *)&this[0x16].seDialogWindow_data.field_0x2e0 = fVar16;
  *(float *)&this[0x16].seDialogWindow_data.field_0x2e4 = fVar18;
  *(float *)&this[0x16].seDialogWindow_data.field_0x2e8 = fVar15;
  *(float *)&this[0x16].seDialogWindow_data.field_0x2ec = fVar17;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x2d8 = 0;
  puVar4 = &this[0x16].seDialogWindow_data.field_0x3a0;
  if ((undefined8 *****)puVar4 != &local_f0) {
    ppppuVar12 = &local_f0;
    if (7 < local_d8) {
      ppppuVar12 = local_f0;
    }
    FUN_140018ff0(puVar4,ppppuVar12);
  }
  uVar9 = *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x2e8;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x314 = uVar9;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x324 = uVar9;
  uVar9 = *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x2ec;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x318 = uVar9;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x328 = uVar9;
  uVar9 = *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x198;
  uVar5 = *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x19c;
  uVar6 = *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1a0;
  uVar7 = *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1a4;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x178 = uVar9;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x17c = uVar5;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x180 = uVar6;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x184 = uVar7;
  this[0x16].seDialogWindow_data.offset_0x188 = uVar9;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x18c = uVar5;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x190 = uVar6;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x194 = uVar7;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1e8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1f0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1d8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1e0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1c8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1d0 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1b8 = 0x3f8000003f800000;
  *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x1c0 = 0x3f8000003f800000;
  FUN_140364300(puVar3,&local_f0);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_d8) {
    if (0xfff < local_d8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))) {
LAB_140224432:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  this[0x16].seDialogWindow_data.field_0x36e = 0x21;
  FUN_140222990(this,0);
  return;
}



/* 140224450  seScreenshotTool::seScreenshotTool  size=992 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 992 bytes, 172 instrs, 0 branches; text: "ScreenshotLandLOD"
   "ScreenshotTileRes"; callers: 1, callees: 13 */

seScreenshotTool * __thiscall seScreenshotTool::seScreenshotTool(void)

{
  seDialog::seDialog((seDialog *)&DAT_140c9f280);
  DAT_140c9f280 = &vftable;
  FUN_1405a4a00(&DAT_140c9f840,"ScreenshotLandLOD",0,0xbf800000,0x3f800000,0x3dcccccd,0,0,0);
  FUN_1405a53b0(&DAT_140c9f970,"ScreenshotTileRes",0x400,0x200,0x400,0x10,0,0,0);
  _DAT_140c9faa0 = 0x100000000;
  _DAT_140c9faa8 = 0xffff;
  _DAT_140c9faac = 0xffff;
  _DAT_140c9fab0 = 8000;
  _DAT_140c9fab4 = 4000;
  _DAT_140c9fae0 = 0;
  _DAT_140c9faec = 0;
  _DAT_140c9fb08 = 0;
  DAT_140c9fb0c = 0;
  FUN_14057a940(&DAT_140c9fb10);
  FUN_140300680(&DAT_140ca1168);
  _DAT_140ca142c = 0;
  _DAT_140ca147c = 0;
  DAT_140ca1478 = 0;
  _DAT_140ca1428 = 0;
  _DAT_140ca143c = 0;
  _DAT_140ca1434 = 0x812d;
  _DAT_140ca144c = 1;
  _DAT_140ca1450 = 0;
  _DAT_140ca1444 = 0;
  _DAT_140ca1458 = 0;
  _DAT_140ca1460 = 0;
  _DAT_140ca1470 = 0;
  _DAT_140ca1468 = 0;
  _DAT_140ca1484 = 0;
  _DAT_140ca1494 = 0;
  _DAT_140ca14e4 = 0;
  DAT_140ca14e0 = 0;
  _DAT_140ca1490 = 0;
  _DAT_140ca14a4 = 0;
  _DAT_140ca149c = 0x812d;
  _DAT_140ca14b4 = 1;
  _DAT_140ca14b8 = 0;
  _DAT_140ca14ac = 0;
  _DAT_140ca14c0 = 0;
  _DAT_140ca14c8 = 0;
  _DAT_140ca14d8 = 0;
  _DAT_140ca14d0 = 0;
  _DAT_140ca14ec = 0;
  uRam0000000140ca1500 = 0;
  _DAT_140ca1508 = 0;
  _DAT_140ca1510 = 7;
  _DAT_140ca14f8 = 0;
  uRam0000000140ca1520 = 0;
  _DAT_140ca1528 = 0;
  _DAT_140ca1530 = 7;
  _DAT_140ca1518 = 0;
  uRam0000000140ca1540 = 0;
  DAT_140ca1548 = 0;
  DAT_140ca1550 = 0xf;
  DAT_140ca1538 = 0;
  FUN_140189ec0(&DAT_140ca1558);
  uRam0000000140ca1650 = 0;
  _DAT_140ca1658 = 0;
  _DAT_140ca1660 = 0xf;
  _DAT_140ca1648 = 0;
  _DAT_140ca1668 = 0;
  _DAT_140ca1678 = 0;
  _DAT_140ca1680 = DAT_140d946d8;
  _DAT_140ca1688 = DAT_140d946d8;
  _DAT_140ca16a0 = 0;
  _DAT_140ca16a8 = 0x27ff;
  _DAT_140ca16b0 = 0xffffffff;
  _DAT_140ca1690 = 0;
  _DAT_140ca1698 = 0;
  seLabel::seLabel((seLabel *)&DAT_140ca16e0);
  seLabel::seLabel((seLabel *)&DAT_140ca1ca0);
  seInput::seInput((seInput *)&DAT_140ca2260);
  seInput::seInput((seInput *)&DAT_140ca2588);
  seListBox::seListBox((seListBox *)&DAT_140ca28b0);
  seSlider::seSlider((seSlider *)&DAT_140ca3138);
  seSlider::seSlider((seSlider *)&DAT_140ca4540);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ca5948);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ca5bf8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ca5ea8);
  seLabel::seLabel((seLabel *)&DAT_140ca6158);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ca6718);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140ca69c8);
  seLabel::seLabel((seLabel *)&DAT_140ca6c78);
  seLabel::seLabel((seLabel *)&DAT_140ca7238);
  seSlideBar::seSlideBar((seSlideBar *)&DAT_140ca77f8);
  seSlideBar::seSlideBar((seSlideBar *)&DAT_140ca8620);
  seButton::seButton((seButton *)&DAT_140ca9448);
  seButton::seButton((seButton *)&DAT_140ca9730);
  seButton::seButton((seButton *)&DAT_140ca9a18);
  return (seScreenshotTool *)&DAT_140c9f280;
}



/* 140224840  FUN_140224840  size=401 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 401 bytes, 90 instrs, 18 branches; text: "Failed to set up stereoscopic mode
   "; callers: 0, callees: 14 */

void FUN_140224840(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (DAT_140e64270 == (int *)0x0) {
    piVar4 = &DAT_140e64278;
    piVar5 = (int *)0x0;
  }
  else {
    piVar4 = DAT_140e64270;
    piVar5 = DAT_140e64270;
  }
  if (*piVar4 != 0) {
    if (piVar5 == (int *)0x0) {
      iVar3 = DAT_140e64278;
    }
    else {
      iVar3 = *piVar5;
    }
    if (DAT_140e64010 == (int *)0x0) {
      iVar1 = DAT_140e64018;
    }
    else {
      iVar1 = *DAT_140e64010;
    }
    if (iVar3 == iVar1) goto LAB_1402249a7;
  }
  piVar4 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar4 = DAT_140e64010;
  }
  if (*piVar4 != 0) {
    if (DAT_140eaf57c != '\0') {
      FUN_1402531e0(0);
    }
    FUN_14004a210(&DAT_140e63ff0,0);
    _DAT_140e65ad8 = 0x100;
    DAT_140e65ad0 = 1;
    if (DAT_140e67700 != '\0') {
      FUN_140300910(&DAT_140e676d0);
    }
    if (DAT_140e679c0 != '\0') {
      FUN_140300910(&DAT_140e67990);
    }
    if (DAT_140e65add != '\0') {
      FUN_140300ee0(&DAT_140e6cf38);
      DAT_140e65add = '\0';
    }
    FUN_140322de0();
    piVar4 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar4 = DAT_140e63ee0;
    }
    iVar3 = *piVar4;
    if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
      _DAT_140e672d4 = DAT_140e672d0;
      _DAT_140e672dc = DAT_140e672d8;
    }
    cVar2 = FUN_140328cb0(&DAT_140e63d90,0);
    if (cVar2 == '\0') {
      FUN_14029dca0("Failed to set up stereoscopic mode\n");
      FUN_14032a790(&DAT_140e63d90,0);
    }
    else {
      FUN_140372940(&DAT_140eac970,1);
      FUN_14018ddc0();
      FUN_140193c30();
    }
  }
LAB_1402249a7:
  FUN_14032ab30(&DAT_140e63d90,0);
  FUN_140242c30(&DAT_140ca9e30);
  seScreenshotTool::vfunction6((seScreenshotTool *)&DAT_140c9f280);
  return;
}



/* 140224a90  FUN_140224a90  size=514 */

/* [analysis] engine; 514 bytes, 121 instrs, 27 branches; callers: 5, callees: 4 */

void FUN_140224a90(undefined8 param_1,undefined4 param_2,byte param_3,ulonglong param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  
  iVar3 = (int)(param_4 & 0xff);
  if (((DAT_140d533e4 == iVar3) && (iVar3 < DAT_141a06af0)) &&
     (lVar4 = (param_4 & 0xff) * 0x11c8 + DAT_141a06b00, lVar4 != 0)) {
    dVar5 = (double)FUN_1405c9b50(lVar4,param_3,param_2,0);
    if (0.75 < ABS(dVar5) || ABS(dVar5) == 0.75) {
      uVar2 = param_3 + 1;
      if (dVar5 <= 0.0) {
        uVar2 = ~(uint)param_3;
      }
      if (DAT_140caa3f4 == 1) {
        if ((DAT_140d533e4 < 0) || (DAT_141a06af0 <= DAT_140d533e4)) {
          lVar4 = 0;
        }
        else {
          lVar4 = (longlong)DAT_140d533e4 * 0x11c8 + DAT_141a06b00;
        }
        if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ac8)) &&
           (puVar1 = (uint *)(lVar4 + ((longlong)(DAT_141a06ac0 + DAT_140d533d4) * 9 + 10) * 8),
           puVar1 != (uint *)0x0)) {
          *puVar1 = uVar2;
        }
        FUN_14022a980(&DAT_140ca9e30,DAT_140d533d4);
      }
      else if (DAT_140caa3f4 == 2) {
        if ((DAT_140d533e4 < 0) || (DAT_141a06af0 <= DAT_140d533e4)) {
          lVar4 = 0;
        }
        else {
          lVar4 = (longlong)DAT_140d533e4 * 0x11c8 + DAT_141a06b00;
        }
        if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ad8)) &&
           (puVar1 = (uint *)(lVar4 + ((longlong)(DAT_141a06ad0 + DAT_140d533d4) * 9 + 10) * 8),
           puVar1 != (uint *)0x0)) {
          *puVar1 = uVar2;
        }
        FUN_140229f20(&DAT_140ca9e30,DAT_140d533d4);
      }
      else if (DAT_140caa3f4 == 3) {
        if ((DAT_140d533e4 < 0) || (DAT_141a06af0 <= DAT_140d533e4)) {
          lVar4 = 0;
        }
        else {
          lVar4 = (longlong)DAT_140d533e4 * 0x11c8 + DAT_141a06b00;
        }
        if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ae8)) &&
           (puVar1 = (uint *)(lVar4 + ((longlong)(DAT_141a06ae0 + DAT_140d533d4) * 9 + 10) * 8),
           puVar1 != (uint *)0x0)) {
          *puVar1 = uVar2;
        }
        FUN_1402294c0(&DAT_140ca9e30,DAT_140d533d4);
      }
      DAT_141a06c0d = 0;
      DAT_140d533fc = 1;
    }
  }
  return;
}



/* 140224ca0  FUN_140224ca0  size=429 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 429 bytes, 104 instrs, 18 branches; callers: 0, callees: 3 */

void FUN_140224ca0(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_140d533d4;
  if (DAT_140d533f0 == 0) {
    if (DAT_140d533fd != '\0') {
      _DAT_140d533e8 = param_2;
      _DAT_140d533ec = param_3;
      DAT_140d533fd = 0;
      return;
    }
    param_2 = param_2 - _DAT_140d533e8;
    param_3 = param_3 - _DAT_140d533ec;
    iVar3 = -param_2;
    if (-param_2 < 0) {
      iVar3 = param_2;
    }
    iVar2 = -param_3;
    if (-param_3 < 0) {
      iVar2 = param_3;
    }
    if ((99 < iVar3) || (99 < iVar2)) {
      if (iVar3 < iVar2) {
        uVar4 = 0xfffffffe;
        if (0 < param_3) {
          uVar4 = 2;
        }
      }
      else {
        uVar4 = 0xffffffff;
        if (0 < param_2) {
          uVar4 = 1;
        }
      }
      if (DAT_140caa3f4 == 1) {
        if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ac8)) &&
           (&DAT_141a031f0 + (longlong)(DAT_141a06ac0 + DAT_140d533d4) * 0x12 != (undefined4 *)0x0))
        {
          (&DAT_141a031f0)[(longlong)(DAT_141a06ac0 + DAT_140d533d4) * 0x12] = uVar4;
        }
        FUN_14022a980(&DAT_140ca9e30,iVar1);
      }
      else {
        if (DAT_140caa3f4 == 2) {
          if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ad8)) &&
             (&DAT_141a031f0 + (longlong)(DAT_141a06ad0 + DAT_140d533d4) * 0x12 != (undefined4 *)0x0
             )) {
            (&DAT_141a031f0)[(longlong)(DAT_141a06ad0 + DAT_140d533d4) * 0x12] = uVar4;
          }
          FUN_140229f20(&DAT_140ca9e30,iVar1);
          DAT_141a06c0e = 0;
          DAT_140d533fc = 1;
          return;
        }
        if (DAT_140caa3f4 == 3) {
          if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ae8)) &&
             (&DAT_141a031f0 + (longlong)(DAT_141a06ae0 + DAT_140d533d4) * 0x12 != (undefined4 *)0x0
             )) {
            (&DAT_141a031f0)[(longlong)(DAT_141a06ae0 + DAT_140d533d4) * 0x12] = uVar4;
          }
          FUN_1402294c0(&DAT_140ca9e30,iVar1);
          DAT_141a06c0e = 0;
          DAT_140d533fc = 1;
          return;
        }
      }
      DAT_141a06c0e = 0;
      DAT_140d533fc = 1;
    }
  }
  return;
}



/* 140224e70  FUN_140224e70  size=541 */

/* [analysis] engine; 541 bytes, 126 instrs, 20 branches; callers: 1, callees: 4 */

void FUN_140224e70(undefined8 param_1,undefined1 param_2,byte param_3)

{
  undefined1 *puVar1;
  longlong lVar2;
  
  if ((DAT_140d533f0 != 0) && (DAT_140d533e0 == param_3)) {
    if (DAT_140caa3f4 == 0) {
      if ((DAT_140d533d4 < DAT_141a06a48 + DAT_141a06a38) &&
         (lVar2 = (longlong)(DAT_141a06a30 + DAT_140d533d4) * 0x78 + DAT_141a06a28, lVar2 != 0)) {
        *(undefined1 *)((ulonglong)param_3 + 4 + lVar2) = param_2;
      }
      FUN_14022b3e0(&DAT_140ca9e30,DAT_140d533d4);
    }
    else {
      if (DAT_140caa3f4 == 1) {
        if (DAT_140d533d4 < DAT_141a06ac8) {
          puVar1 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + DAT_140d533d4) * 0x78;
        }
        else {
          if (DAT_140d533b8 < DAT_140d533d4) goto LAB_140225013;
          puVar1 = (undefined1 *)
                   ((longlong)((DAT_140d533d4 - DAT_141a06ac8) + DAT_141a06a60) * 0x78 +
                   DAT_141a06a28);
        }
        if (puVar1 != (undefined1 *)0x0) {
          puVar1[(ulonglong)param_3 + 4] = param_2;
        }
LAB_140225013:
        FUN_14022a980(&DAT_140ca9e30,DAT_140d533d4);
        DAT_141a06c0c = 0;
        DAT_140d533fc = 1;
        return;
      }
      if (DAT_140caa3f4 == 2) {
        if (DAT_140d533d4 < DAT_141a06ad8) {
          puVar1 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + DAT_140d533d4) * 0x78;
        }
        else {
          if (DAT_140d533c0 < DAT_140d533d4) goto LAB_140224f97;
          puVar1 = (undefined1 *)
                   ((longlong)((DAT_140d533d4 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 +
                   DAT_141a06a28);
        }
        if (puVar1 != (undefined1 *)0x0) {
          puVar1[(ulonglong)param_3 + 4] = param_2;
        }
LAB_140224f97:
        FUN_140229f20(&DAT_140ca9e30,DAT_140d533d4);
        DAT_141a06c0c = 0;
        DAT_140d533fc = 1;
        return;
      }
      if (DAT_140caa3f4 == 3) {
        if (DAT_140d533d4 < DAT_141a06ae8) {
          puVar1 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + DAT_140d533d4) * 0x78;
        }
        else {
          if (DAT_140d533c8 < DAT_140d533d4) goto LAB_140224f1b;
          puVar1 = (undefined1 *)
                   ((longlong)((DAT_140d533d4 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 +
                   DAT_141a06a28);
        }
        if (puVar1 != (undefined1 *)0x0) {
          puVar1[(ulonglong)param_3 + 4] = param_2;
        }
LAB_140224f1b:
        FUN_1402294c0(&DAT_140ca9e30,DAT_140d533d4);
        DAT_141a06c0c = 0;
        DAT_140d533fc = 1;
        return;
      }
    }
    DAT_141a06c0c = 0;
    DAT_140d533fc = 1;
  }
  return;
}



/* 1402250a0  FUN_1402250a0  size=1678 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1678 bytes, 397 instrs, 60 branches; api: FUN_14014aa00; callers: 1, callees:
   7 */

void FUN_1402250a0(undefined8 param_1,char param_2,char param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 auStackY_e8 [32];
  longlong local_b8 [3];
  ulonglong local_a0;
  undefined8 *******local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong local_80;
  undefined8 *******local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 *******local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 *******local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if (DAT_140d533f0 != 0) {
    return;
  }
  if (2 < (byte)(param_2 - 0x10U)) {
    return;
  }
  iVar1 = (int)_DAT_140caa3f4;
  if (iVar1 == 0) {
    if (param_3 != '\0') {
      FUN_1405c9ab0(_DAT_140caa3f4,local_b8);
      FUN_14034fd20(&DAT_140d39730,DAT_140d533d8);
      if (local_a0 < 8) {
        return;
      }
      if ((0xfff < local_a0 * 2 + 2) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_14022520d;
    }
    local_38 = (undefined8 *******)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f24bc + lVar6 * 2) != 0);
    FUN_14001f2d0(&local_38);
    iVar1 = FUN_140353890(&DAT_140d39730,DAT_140d533d8);
    if ((iVar1 != -1) &&
       (plVar5 = (longlong *)((longlong)iVar1 * 0x5d8 + _DAT_140d39980), plVar5 != (longlong *)0x0))
    {
      pppppppuVar3 = (undefined8 *******)(plVar5 + 0x4e);
      if ((undefined8 ********)pppppppuVar3 != &local_38) {
        pppppppuVar4 = &local_38;
        if (7 < local_20) {
          pppppppuVar4 = local_38;
        }
        FUN_140018ff0(pppppppuVar3,pppppppuVar4);
      }
      if ((undefined8 *******)(plVar5 + 0x4a) != pppppppuVar3) {
        if (7 < (ulonglong)plVar5[0x51]) {
          pppppppuVar3 = (undefined8 *******)*pppppppuVar3;
        }
        FUN_140018ff0(plVar5 + 0x4a,pppppppuVar3);
      }
      (**(code **)(*plVar5 + 0x98))(plVar5);
    }
    if (local_20 < 8) {
      return;
    }
    if (local_20 * 2 + 2 < 0x1000) goto LAB_14022520d;
    uVar2 = (longlong)local_38 + (-8 - (longlong)local_38[-1]);
  }
  else {
    if (iVar1 == 1) {
      if (param_3 != '\0') {
        FUN_1405c9ab0(0,local_b8);
        FUN_14034fd20(&DAT_140d39cf0,DAT_140d533d8);
        if (local_a0 < 8) {
          return;
        }
        if ((0xfff < local_a0 * 2 + 2) &&
           (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_14022520d;
      }
      local_58 = (undefined8 *******)0x0;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(DAT_1407f24bc + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_58);
      iVar1 = FUN_140353890(&DAT_140d39cf0,DAT_140d533d8);
      if ((iVar1 != -1) &&
         (plVar5 = (longlong *)((longlong)iVar1 * 0x5d8 + _DAT_140d39f40), plVar5 != (longlong *)0x0
         )) {
        pppppppuVar3 = (undefined8 *******)(plVar5 + 0x4e);
        if ((undefined8 ********)pppppppuVar3 != &local_58) {
          pppppppuVar4 = &local_58;
          if (7 < local_40) {
            pppppppuVar4 = local_58;
          }
          FUN_140018ff0(pppppppuVar3,pppppppuVar4);
        }
        if ((undefined8 *******)(plVar5 + 0x4a) != pppppppuVar3) {
          if (7 < (ulonglong)plVar5[0x51]) {
            pppppppuVar3 = (undefined8 *******)*pppppppuVar3;
          }
          FUN_140018ff0(plVar5 + 0x4a,pppppppuVar3);
        }
        (**(code **)(*plVar5 + 0x98))(plVar5);
      }
      if (local_40 < 8) {
        return;
      }
      uVar2 = local_40 * 2 + 2;
      pppppppuVar3 = local_58;
    }
    else if (iVar1 == 2) {
      if (param_3 != '\0') {
        FUN_1405c9ab0(0,local_b8);
        FUN_14034fd20(&DAT_140d3a2b0,DAT_140d533d8);
        if (local_a0 < 8) {
          return;
        }
        if ((0xfff < local_a0 * 2 + 2) &&
           (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_14022520d;
      }
      local_78 = (undefined8 *******)0x0;
      uStack_70 = 0;
      local_68 = 0;
      local_60 = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(DAT_1407f24bc + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_78);
      iVar1 = FUN_140353890(&DAT_140d3a2b0,DAT_140d533d8);
      if ((iVar1 != -1) &&
         (plVar5 = (longlong *)((longlong)iVar1 * 0x5d8 + _DAT_140d3a500), plVar5 != (longlong *)0x0
         )) {
        pppppppuVar3 = (undefined8 *******)(plVar5 + 0x4e);
        if ((undefined8 ********)pppppppuVar3 != &local_78) {
          pppppppuVar4 = &local_78;
          if (7 < local_60) {
            pppppppuVar4 = local_78;
          }
          FUN_140018ff0(pppppppuVar3,pppppppuVar4);
        }
        if ((undefined8 *******)(plVar5 + 0x4a) != pppppppuVar3) {
          if (7 < (ulonglong)plVar5[0x51]) {
            pppppppuVar3 = (undefined8 *******)*pppppppuVar3;
          }
          FUN_140018ff0(plVar5 + 0x4a,pppppppuVar3);
        }
        (**(code **)(*plVar5 + 0x98))(plVar5);
      }
      if (local_60 < 8) {
        return;
      }
      uVar2 = local_60 * 2 + 2;
      pppppppuVar3 = local_78;
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      if (param_3 != '\0') {
        FUN_1405c9ab0(1,local_b8);
        FUN_14034fd20(&DAT_140d3a870,DAT_140d533d8);
        if (local_a0 < 8) {
          return;
        }
        if ((0xfff < local_a0 * 2 + 2) &&
           (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_14022520d;
      }
      local_98 = (undefined8 *******)0x0;
      uStack_90 = 0;
      local_88 = 0;
      local_80 = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(DAT_1407f24bc + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_98);
      iVar1 = FUN_140353890(&DAT_140d3a870,DAT_140d533d8);
      if ((iVar1 != -1) &&
         (plVar5 = (longlong *)((longlong)iVar1 * 0x5d8 + _DAT_140d3aac0), plVar5 != (longlong *)0x0
         )) {
        pppppppuVar3 = (undefined8 *******)(plVar5 + 0x4e);
        if ((undefined8 ********)pppppppuVar3 != &local_98) {
          pppppppuVar4 = &local_98;
          if (7 < local_80) {
            pppppppuVar4 = local_98;
          }
          FUN_140018ff0(pppppppuVar3,pppppppuVar4);
        }
        if ((undefined8 *******)(plVar5 + 0x4a) != pppppppuVar3) {
          if (7 < (ulonglong)plVar5[0x51]) {
            pppppppuVar3 = (undefined8 *******)*pppppppuVar3;
          }
          FUN_140018ff0(plVar5 + 0x4a,pppppppuVar3);
        }
        (**(code **)(*plVar5 + 0x98))(plVar5);
      }
      if (local_80 < 8) {
        return;
      }
      uVar2 = local_80 * 2 + 2;
      pppppppuVar3 = local_98;
    }
    if (uVar2 < 0x1000) goto LAB_14022520d;
    uVar2 = (longlong)pppppppuVar3 + (-8 - (longlong)pppppppuVar3[-1]);
  }
  if (0x1f < uVar2) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_14022520d:
  thunk_FUN_14014aa00();
  return;
}



/* 140225740  FUN_140225740  size=1626 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1626 bytes, 380 instrs, 63 branches; api: FUN_14014aa00; callers: 1, callees:
   8 */

void FUN_140225740(undefined8 param_1,char param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  cVar3 = DAT_140d533f7;
  uVar2 = DAT_140d533f6;
  cVar1 = DAT_140d533f5;
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (DAT_140d533f0 != 0) {
    return;
  }
  if (DAT_140caa3f4 == 0) {
    if ((byte)(param_2 - 0x10U) < 3) {
      FUN_1405c9ab0(0,local_38);
      FUN_14034fd20(&DAT_140d39730,DAT_140d533d8);
      if (local_20 < 8) {
        return;
      }
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_140225d22:
      thunk_FUN_14014aa00();
      return;
    }
    if (DAT_140d533d8 == 1) {
      if ((DAT_140d533d4 < DAT_141a06a48 + DAT_141a06a38) &&
         (pcVar4 = (char *)((longlong)(DAT_141a06a30 + DAT_140d533d4) * 0x78 + DAT_141a06a28),
         pcVar4 != (char *)0x0)) {
        *pcVar4 = param_2;
        pcVar4[1] = cVar1;
        pcVar4[2] = param_3;
        pcVar4[3] = cVar3;
      }
    }
    else if ((DAT_140d533d4 < DAT_141a06a48 + DAT_141a06a38) &&
            (puVar5 = (undefined1 *)
                      ((longlong)(DAT_141a06a30 + DAT_140d533d4) * 0x78 + DAT_141a06a28),
            puVar5 != (undefined1 *)0x0)) {
      *puVar5 = DAT_140d533f4;
      puVar5[1] = param_2;
      puVar5[2] = uVar2;
      puVar5[3] = param_3;
    }
    FUN_14022b3e0(&DAT_140ca9e30,DAT_140d533d4);
    goto LAB_140225c8b;
  }
  if (DAT_140caa3f4 != 1) {
    if (DAT_140caa3f4 != 2) {
      if (DAT_140caa3f4 != 3) goto LAB_140225c8b;
      if ((byte)(param_2 - 0x10U) < 3) {
        FUN_1405c9ab0(1,local_38);
        FUN_14034fd20(&DAT_140d3a870,DAT_140d533d8);
        if (local_20 < 8) {
          return;
        }
        if ((0xfff < local_20 * 2 + 2) &&
           (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_140225d22;
      }
      if (DAT_140d533d8 == 2) {
        if (DAT_140d533d4 < DAT_141a06ae8) {
          pcVar4 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + DAT_140d533d4) * 0x78;
        }
        else {
          if (DAT_140d533c8 < DAT_140d533d4) goto LAB_140225878;
          pcVar4 = (char *)((longlong)((DAT_141a06a80 - DAT_141a06ae8) + DAT_140d533d4) * 0x78 +
                           DAT_141a06a28);
        }
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = param_2;
          pcVar4[1] = cVar1;
          pcVar4[2] = param_3;
          pcVar4[3] = cVar3;
        }
      }
      else {
        if (DAT_140d533d4 < DAT_141a06ae8) {
          puVar5 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + DAT_140d533d4) * 0x78;
        }
        else {
          if (DAT_140d533c8 < DAT_140d533d4) goto LAB_140225878;
          puVar5 = (undefined1 *)
                   ((longlong)((DAT_140d533d4 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 +
                   DAT_141a06a28);
        }
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = DAT_140d533f4;
          puVar5[1] = param_2;
          puVar5[2] = uVar2;
          puVar5[3] = param_3;
        }
      }
LAB_140225878:
      FUN_1402294c0(&DAT_140ca9e30,DAT_140d533d4);
      goto LAB_140225c8b;
    }
    if ((byte)(param_2 - 0x10U) < 3) {
      FUN_1405c9ab0(0,local_38);
      FUN_14034fd20(&DAT_140d3a2b0,DAT_140d533d8);
      if (local_20 < 8) {
        return;
      }
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_140225d22;
    }
    if (DAT_140d533d8 == 2) {
      if (DAT_140d533d4 < DAT_141a06ad8) {
        pcVar4 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + DAT_140d533d4) * 0x78;
      }
      else {
        if (DAT_140d533c0 < DAT_140d533d4) goto LAB_1402259e7;
        pcVar4 = (char *)((longlong)((DAT_141a06a70 - DAT_141a06ad8) + DAT_140d533d4) * 0x78 +
                         DAT_141a06a28);
      }
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = param_2;
        pcVar4[1] = cVar1;
        pcVar4[2] = param_3;
        pcVar4[3] = cVar3;
      }
    }
    else {
      if (DAT_140d533d4 < DAT_141a06ad8) {
        puVar5 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + DAT_140d533d4) * 0x78;
      }
      else {
        if (DAT_140d533c0 < DAT_140d533d4) goto LAB_1402259e7;
        puVar5 = (undefined1 *)
                 ((longlong)((DAT_141a06a70 - DAT_141a06ad8) + DAT_140d533d4) * 0x78 + DAT_141a06a28
                 );
      }
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = DAT_140d533f4;
        puVar5[1] = param_2;
        puVar5[2] = uVar2;
        puVar5[3] = param_3;
      }
    }
LAB_1402259e7:
    FUN_140229f20(&DAT_140ca9e30,DAT_140d533d4);
    goto LAB_140225c8b;
  }
  if ((byte)(param_2 - 0x10U) < 3) {
    FUN_1405c9ab0(0,local_38);
    FUN_14034fd20(&DAT_140d39cf0,DAT_140d533d8);
    if (local_20 < 8) {
      return;
    }
    if ((0xfff < local_20 * 2 + 2) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_140225d22;
  }
  if (DAT_140d533d8 == 2) {
    if (DAT_140d533d4 < DAT_141a06ac8) {
      pcVar4 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + DAT_140d533d4) * 0x78;
    }
    else {
      if (DAT_140d533b8 < DAT_140d533d4) goto LAB_140225b56;
      pcVar4 = (char *)((longlong)((DAT_141a06a60 - DAT_141a06ac8) + DAT_140d533d4) * 0x78 +
                       DAT_141a06a28);
    }
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = param_2;
      pcVar4[1] = cVar1;
      pcVar4[2] = param_3;
      pcVar4[3] = cVar3;
    }
  }
  else {
    if (DAT_140d533d4 < DAT_141a06ac8) {
      puVar5 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + DAT_140d533d4) * 0x78;
    }
    else {
      if (DAT_140d533b8 < DAT_140d533d4) goto LAB_140225b56;
      puVar5 = (undefined1 *)
               ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + DAT_140d533d4) * 0x78 + DAT_141a06a28);
    }
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = DAT_140d533f4;
      puVar5[1] = param_2;
      puVar5[2] = uVar2;
      puVar5[3] = param_3;
    }
  }
LAB_140225b56:
  FUN_14022a980(&DAT_140ca9e30,DAT_140d533d4);
LAB_140225c8b:
  DAT_141a06c0c = 0;
  (&DAT_141a06b08)[param_2] = 0;
  _DAT_141a06c08 = 0;
  DAT_140d533fc = 1;
  return;
}



/* 140225db0  FUN_140225db0  size=1752 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1752 bytes, 397 instrs, 88 branches; callers: 3, callees: 4 */

void FUN_140225db0(longlong param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  
  iVar5 = *(int *)(param_1 + 0x5c4);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0xa95a4);
    if (iVar5 < 0) {
      return;
    }
    if (*(int *)(param_1 + 0xa9580) <= iVar5) {
      return;
    }
    if (DAT_141a06c0c != '\0') {
      if (*(int *)(param_1 + 0xa95b0) == -1) {
        uVar2 = *(undefined1 *)(param_1 + 0xa95c7);
        uVar3 = *(undefined1 *)(param_1 + 0xa95c5);
        uVar4 = *(undefined1 *)(param_1 + 0xa95c6);
        if ((iVar5 < DAT_141a06a48 + DAT_141a06a38) &&
           (puVar7 = (undefined1 *)((longlong)(DAT_141a06a30 + iVar5) * 0x78 + DAT_141a06a28),
           puVar7 != (undefined1 *)0x0)) {
          *puVar7 = *(undefined1 *)(param_1 + 0xa95c4);
          puVar7[1] = uVar3;
          puVar7[2] = uVar4;
          puVar7[3] = uVar2;
        }
      }
      else if ((iVar5 < DAT_141a06a48 + DAT_141a06a38) &&
              (lVar8 = (longlong)(DAT_141a06a30 + iVar5) * 0x78 + DAT_141a06a28, lVar8 != 0)) {
        *(undefined1 *)((longlong)*(int *)(param_1 + 0xa95b0) + 4 + lVar8) =
             *(undefined1 *)(param_1 + 0xa95c4);
      }
    }
    FUN_14022b3e0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
    _DAT_141a06c0c = 0;
    DAT_141a06c0e = 0;
    return;
  }
  if (iVar5 != 1) {
    if (iVar5 != 2) {
      if (iVar5 != 3) {
        _DAT_141a06c0c = 0;
        DAT_141a06c0e = 0;
        return;
      }
      iVar5 = *(int *)(param_1 + 0xa95a4);
      if (iVar5 < 0) {
        return;
      }
      if (*(int *)(param_1 + 0xa9598) <= iVar5) {
        return;
      }
      if (DAT_141a06c0e == '\0') {
        if ((DAT_141a06c0c == '\0') || (*(int *)(param_1 + 0xa95b0) == -1)) {
          if (DAT_141a06c0d != '\0') {
            iVar6 = *(int *)(param_1 + 0xa95b4);
            if (iVar6 != -1) {
              if ((iVar6 < 0) || (DAT_141a06af0 <= iVar6)) {
                lVar8 = 0;
              }
              else {
                lVar8 = (longlong)iVar6 * 0x11c8 + DAT_141a06b00;
              }
              if ((iVar5 < DAT_141a06ae8) &&
                 (puVar1 = (undefined4 *)(lVar8 + ((longlong)(DAT_141a06ae0 + iVar5) * 9 + 10) * 8),
                 puVar1 != (undefined4 *)0x0)) {
                *puVar1 = *(undefined4 *)(param_1 + 0xa95c8);
                FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
                _DAT_141a06c0c = 0;
                DAT_141a06c0e = 0;
                return;
              }
              goto LAB_140225fbc;
            }
          }
          if (DAT_141a06c0c != '\0') {
            uVar2 = *(undefined1 *)(param_1 + 0xa95c7);
            uVar3 = *(undefined1 *)(param_1 + 0xa95c5);
            uVar4 = *(undefined1 *)(param_1 + 0xa95c6);
            if (iVar5 < DAT_141a06ae8) {
              puVar7 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + iVar5) * 0x78;
            }
            else {
              puVar7 = (undefined1 *)
                       ((longlong)((iVar5 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
            }
            if (puVar7 != (undefined1 *)0x0) {
              *puVar7 = *(undefined1 *)(param_1 + 0xa95c4);
              puVar7[1] = uVar3;
              puVar7[2] = uVar4;
              puVar7[3] = uVar2;
            }
          }
        }
        else {
          if (iVar5 < DAT_141a06ae8) {
            puVar7 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + iVar5) * 0x78;
          }
          else {
            puVar7 = (undefined1 *)
                     ((longlong)((iVar5 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
          }
          if (puVar7 != (undefined1 *)0x0) {
            puVar7[(longlong)*(int *)(param_1 + 0xa95b0) + 4] = *(undefined1 *)(param_1 + 0xa95c4);
            FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
            _DAT_141a06c0c = 0;
            DAT_141a06c0e = 0;
            return;
          }
        }
      }
      else if ((iVar5 < DAT_141a06ae8) &&
              (&DAT_141a031f0 + (longlong)(DAT_141a06ae0 + iVar5) * 0x12 != (undefined4 *)0x0)) {
        (&DAT_141a031f0)[(longlong)(DAT_141a06ae0 + iVar5) * 0x12] =
             *(undefined4 *)(param_1 + 0xa95c8);
        FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        _DAT_141a06c0c = 0;
        DAT_141a06c0e = 0;
        return;
      }
LAB_140225fbc:
      FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
      _DAT_141a06c0c = 0;
      DAT_141a06c0e = 0;
      return;
    }
    iVar5 = *(int *)(param_1 + 0xa95a4);
    if (iVar5 < 0) {
      return;
    }
    if (*(int *)(param_1 + 0xa9590) <= iVar5) {
      return;
    }
    if (DAT_141a06c0e == '\0') {
      if ((DAT_141a06c0c == '\0') || (*(int *)(param_1 + 0xa95b0) == -1)) {
        if (DAT_141a06c0d != '\0') {
          iVar6 = *(int *)(param_1 + 0xa95b4);
          if (iVar6 != -1) {
            if ((iVar6 < 0) || (DAT_141a06af0 <= iVar6)) {
              lVar8 = 0;
            }
            else {
              lVar8 = (longlong)iVar6 * 0x11c8 + DAT_141a06b00;
            }
            if ((iVar5 < DAT_141a06ad8) &&
               (puVar1 = (undefined4 *)(lVar8 + ((longlong)(DAT_141a06ad0 + iVar5) * 9 + 10) * 8),
               puVar1 != (undefined4 *)0x0)) {
              *puVar1 = *(undefined4 *)(param_1 + 0xa95c8);
              FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
              _DAT_141a06c0c = 0;
              DAT_141a06c0e = 0;
              return;
            }
            goto LAB_1402261aa;
          }
        }
        if (DAT_141a06c0c != '\0') {
          uVar2 = *(undefined1 *)(param_1 + 0xa95c7);
          uVar3 = *(undefined1 *)(param_1 + 0xa95c5);
          uVar4 = *(undefined1 *)(param_1 + 0xa95c6);
          if (iVar5 < DAT_141a06ad8) {
            puVar7 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + iVar5) * 0x78;
          }
          else {
            puVar7 = (undefined1 *)
                     ((longlong)((iVar5 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
          }
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = *(undefined1 *)(param_1 + 0xa95c4);
            puVar7[1] = uVar3;
            puVar7[2] = uVar4;
            puVar7[3] = uVar2;
          }
        }
      }
      else {
        if (iVar5 < DAT_141a06ad8) {
          puVar7 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + iVar5) * 0x78;
        }
        else {
          puVar7 = (undefined1 *)
                   ((longlong)((iVar5 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
        }
        if (puVar7 != (undefined1 *)0x0) {
          puVar7[(longlong)*(int *)(param_1 + 0xa95b0) + 4] = *(undefined1 *)(param_1 + 0xa95c4);
          FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
          _DAT_141a06c0c = 0;
          DAT_141a06c0e = 0;
          return;
        }
      }
    }
    else if ((iVar5 < DAT_141a06ad8) &&
            (&DAT_141a031f0 + (longlong)(DAT_141a06ad0 + iVar5) * 0x12 != (undefined4 *)0x0)) {
      (&DAT_141a031f0)[(longlong)(DAT_141a06ad0 + iVar5) * 0x12] =
           *(undefined4 *)(param_1 + 0xa95c8);
      FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
      _DAT_141a06c0c = 0;
      DAT_141a06c0e = 0;
      return;
    }
LAB_1402261aa:
    FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
    _DAT_141a06c0c = 0;
    DAT_141a06c0e = 0;
    return;
  }
  iVar5 = *(int *)(param_1 + 0xa95a4);
  if (iVar5 < 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa9588) <= iVar5) {
    return;
  }
  if (DAT_141a06c0e == '\0') {
    if ((DAT_141a06c0c == '\0') || (*(int *)(param_1 + 0xa95b0) == -1)) {
      if (DAT_141a06c0d != '\0') {
        iVar6 = *(int *)(param_1 + 0xa95b4);
        if (iVar6 != -1) {
          if ((iVar6 < 0) || (DAT_141a06af0 <= iVar6)) {
            lVar8 = 0;
          }
          else {
            lVar8 = (longlong)iVar6 * 0x11c8 + DAT_141a06b00;
          }
          if ((iVar5 < DAT_141a06ac8) &&
             (puVar1 = (undefined4 *)(lVar8 + ((longlong)(DAT_141a06ac0 + iVar5) * 9 + 10) * 8),
             puVar1 != (undefined4 *)0x0)) {
            *puVar1 = *(undefined4 *)(param_1 + 0xa95c8);
            FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
            _DAT_141a06c0c = 0;
            DAT_141a06c0e = 0;
            return;
          }
          goto LAB_14022639a;
        }
      }
      if (DAT_141a06c0c != '\0') {
        uVar2 = *(undefined1 *)(param_1 + 0xa95c7);
        uVar3 = *(undefined1 *)(param_1 + 0xa95c5);
        uVar4 = *(undefined1 *)(param_1 + 0xa95c6);
        if (iVar5 < DAT_141a06ac8) {
          puVar7 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + iVar5) * 0x78;
        }
        else {
          puVar7 = (undefined1 *)
                   ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + iVar5) * 0x78 + DAT_141a06a28);
        }
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = *(undefined1 *)(param_1 + 0xa95c4);
          puVar7[1] = uVar3;
          puVar7[2] = uVar4;
          puVar7[3] = uVar2;
        }
      }
    }
    else {
      if (iVar5 < DAT_141a06ac8) {
        puVar7 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + iVar5) * 0x78;
      }
      else {
        puVar7 = (undefined1 *)
                 ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + iVar5) * 0x78 + DAT_141a06a28);
      }
      if (puVar7 != (undefined1 *)0x0) {
        puVar7[(longlong)*(int *)(param_1 + 0xa95b0) + 4] = *(undefined1 *)(param_1 + 0xa95c4);
        FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        _DAT_141a06c0c = 0;
        DAT_141a06c0e = 0;
        return;
      }
    }
  }
  else if ((iVar5 < DAT_141a06ac8) &&
          (&DAT_141a031f0 + (longlong)(DAT_141a06ac0 + iVar5) * 0x12 != (undefined4 *)0x0)) {
    (&DAT_141a031f0)[(longlong)(DAT_141a06ac0 + iVar5) * 0x12] = *(undefined4 *)(param_1 + 0xa95c8);
    FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
    _DAT_141a06c0c = 0;
    DAT_141a06c0e = 0;
    return;
  }
LAB_14022639a:
  FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
  DAT_141a06c0e = 0;
  _DAT_141a06c0c = 0;
  return;
}



/* 140226490  FUN_140226490  size=3174 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3174 bytes, 748 instrs, 160 branches; callers: 3, callees: 4 */

void FUN_140226490(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  iVar3 = *(int *)(param_1 + 0x5c4);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xa95a4);
    if (iVar3 < 0) {
      return;
    }
    if (*(int *)(param_1 + 0xa9580) <= iVar3) {
      return;
    }
    iVar5 = DAT_141a06a48 + DAT_141a06a38;
    if (*(int *)(param_1 + 0xa95c0) == 0) {
      if (*(int *)(param_1 + 0xa95a8) == 0) {
        if ((iVar3 < iVar5) &&
           (puVar7 = (undefined4 *)((longlong)(DAT_141a06a30 + iVar3) * 0x78 + DAT_141a06a28),
           puVar7 != (undefined4 *)0x0)) {
          *puVar7 = 0;
        }
      }
      else if (*(int *)(param_1 + 0xa95a8) == 1) {
        uVar1 = *(undefined1 *)(param_1 + 0xa95c7);
        uVar2 = *(undefined1 *)(param_1 + 0xa95c5);
        if ((iVar3 < iVar5) &&
           (puVar6 = (undefined1 *)((longlong)(DAT_141a06a30 + iVar3) * 0x78 + DAT_141a06a28),
           puVar6 != (undefined1 *)0x0)) {
          *puVar6 = 0;
          puVar6[1] = uVar2;
          puVar6[2] = 0;
          puVar6[3] = uVar1;
        }
      }
      else {
        uVar1 = *(undefined1 *)(param_1 + 0xa95c6);
        if ((iVar3 < iVar5) &&
           (puVar6 = (undefined1 *)((longlong)(DAT_141a06a30 + iVar3) * 0x78 + DAT_141a06a28),
           puVar6 != (undefined1 *)0x0)) {
          *puVar6 = *(undefined1 *)(param_1 + 0xa95c4);
          puVar6[1] = 0;
          puVar6[2] = uVar1;
          puVar6[3] = 0;
        }
      }
    }
    else if ((iVar3 < iVar5) &&
            (lVar8 = (longlong)(DAT_141a06a30 + iVar3) * 0x78 + DAT_141a06a28, lVar8 != 0)) {
      *(undefined1 *)((longlong)*(int *)(param_1 + 0xa95c0) + 3 + lVar8) = 0xff;
    }
    FUN_14022b3e0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
    goto LAB_1402270d9;
  }
  if (iVar3 != 1) {
    if (iVar3 != 2) {
      if (iVar3 != 3) goto LAB_1402270d9;
      iVar3 = *(int *)(param_1 + 0xa95a4);
      if (iVar3 < 0) {
        return;
      }
      if (*(int *)(param_1 + 0xa9598) <= iVar3) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0xa95c0);
      iVar4 = *(int *)(param_1 + 0xa95a8);
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          if (iVar3 < DAT_141a06ae8) {
            puVar7 = (undefined4 *)(&DAT_141a04360 + (longlong)(iVar3 + DAT_141a06ae0) * 0x78);
          }
          else {
            puVar7 = (undefined4 *)
                     ((longlong)((iVar3 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
          }
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 0;
          }
          iVar3 = *(int *)(param_1 + 0xa95a4);
          if (((-1 < iVar3) && (iVar3 < DAT_141a06ae8)) &&
             (&DAT_141a031f0 + (longlong)(iVar3 + DAT_141a06ae0) * 0x12 != (undefined4 *)0x0)) {
            (&DAT_141a031f0)[(longlong)(iVar3 + DAT_141a06ae0) * 0x12] = 0;
            FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
            goto LAB_1402270d9;
          }
        }
        else if (iVar4 == 1) {
          if ((iVar3 < DAT_141a06ae8) &&
             (&DAT_141a031f0 + (longlong)(DAT_141a06ae0 + iVar3) * 0x12 != (undefined4 *)0x0)) {
            (&DAT_141a031f0)[(longlong)(DAT_141a06ae0 + iVar3) * 0x12] = 0;
            FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
            goto LAB_1402270d9;
          }
        }
        else if (iVar4 == 2) {
          uVar1 = *(undefined1 *)(param_1 + 0xa95c7);
          uVar2 = *(undefined1 *)(param_1 + 0xa95c5);
          if (iVar3 < DAT_141a06ae8) {
            puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + iVar3) * 0x78;
          }
          else {
            puVar6 = (undefined1 *)
                     ((longlong)((iVar3 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
          }
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
            puVar6[1] = uVar2;
            puVar6[2] = 0;
            puVar6[3] = uVar1;
            FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
            goto LAB_1402270d9;
          }
        }
        else {
          uVar1 = *(undefined1 *)(param_1 + 0xa95c6);
          if (iVar3 < DAT_141a06ae8) {
            puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + iVar3) * 0x78;
          }
          else {
            puVar6 = (undefined1 *)
                     ((longlong)((iVar3 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
          }
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = *(undefined1 *)(param_1 + 0xa95c4);
            puVar6[1] = 0;
            puVar6[2] = uVar1;
            puVar6[3] = 0;
            FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
            goto LAB_1402270d9;
          }
        }
      }
      else if (iVar4 == 0) {
        if (iVar3 < DAT_141a06ae8) {
          puVar6 = &DAT_141a04360 + (longlong)(iVar3 + DAT_141a06ae0) * 0x78;
        }
        else {
          puVar6 = (undefined1 *)
                   ((longlong)((iVar3 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
        }
        if (puVar6 != (undefined1 *)0x0) {
          puVar6[(longlong)iVar5 + 3] = 0xff;
        }
        iVar5 = *(int *)(param_1 + 0xa95c0) + -1;
        iVar3 = *(int *)(param_1 + 0xa95a4);
        if ((iVar5 < 0) || (DAT_141a06af0 <= iVar5)) {
          lVar8 = 0;
        }
        else {
          lVar8 = (longlong)iVar5 * 0x11c8 + DAT_141a06b00;
        }
        if (((-1 < iVar3) && (iVar3 < DAT_141a06ae8)) &&
           (puVar7 = (undefined4 *)(lVar8 + ((longlong)(iVar3 + DAT_141a06ae0) * 9 + 10) * 8),
           puVar7 != (undefined4 *)0x0)) {
          *puVar7 = 0;
          FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
          goto LAB_1402270d9;
        }
      }
      else if (iVar4 == 1) {
        iVar5 = iVar5 + -1;
        if ((iVar5 < 0) || (DAT_141a06af0 <= iVar5)) {
          lVar8 = 0;
        }
        else {
          lVar8 = (longlong)iVar5 * 0x11c8 + DAT_141a06b00;
        }
        if ((iVar3 < DAT_141a06ae8) &&
           (puVar7 = (undefined4 *)(lVar8 + ((longlong)(DAT_141a06ae0 + iVar3) * 9 + 10) * 8),
           puVar7 != (undefined4 *)0x0)) {
          *puVar7 = 0;
          FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
          goto LAB_1402270d9;
        }
      }
      else if (iVar4 == 2) {
        if (iVar3 < DAT_141a06ae8) {
          puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ae0 + iVar3) * 0x78;
        }
        else {
          puVar6 = (undefined1 *)
                   ((longlong)((iVar3 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
        }
        if (puVar6 != (undefined1 *)0x0) {
          puVar6[(longlong)iVar5 + 3] = 0xff;
        }
      }
      FUN_1402294c0(param_1,*(undefined4 *)(param_1 + 0xa95a4));
      goto LAB_1402270d9;
    }
    iVar3 = *(int *)(param_1 + 0xa95a4);
    if (iVar3 < 0) {
      return;
    }
    if (*(int *)(param_1 + 0xa9590) <= iVar3) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0xa95c0);
    iVar4 = *(int *)(param_1 + 0xa95a8);
    if (iVar5 == 0) {
      if (iVar4 == 0) {
        if (iVar3 < DAT_141a06ad8) {
          puVar7 = (undefined4 *)(&DAT_141a04360 + (longlong)(iVar3 + DAT_141a06ad0) * 0x78);
        }
        else {
          puVar7 = (undefined4 *)
                   ((longlong)((iVar3 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
        }
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0;
        }
        iVar3 = *(int *)(param_1 + 0xa95a4);
        if (((-1 < iVar3) && (iVar3 < DAT_141a06ad8)) &&
           (&DAT_141a031f0 + (longlong)(iVar3 + DAT_141a06ad0) * 0x12 != (undefined4 *)0x0)) {
          (&DAT_141a031f0)[(longlong)(iVar3 + DAT_141a06ad0) * 0x12] = 0;
          FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
          goto LAB_1402270d9;
        }
      }
      else if (iVar4 == 1) {
        if ((iVar3 < DAT_141a06ad8) &&
           (&DAT_141a031f0 + (longlong)(DAT_141a06ad0 + iVar3) * 0x12 != (undefined4 *)0x0)) {
          (&DAT_141a031f0)[(longlong)(DAT_141a06ad0 + iVar3) * 0x12] = 0;
          FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
          goto LAB_1402270d9;
        }
      }
      else if (iVar4 == 2) {
        uVar1 = *(undefined1 *)(param_1 + 0xa95c7);
        uVar2 = *(undefined1 *)(param_1 + 0xa95c5);
        if (iVar3 < DAT_141a06ad8) {
          puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + iVar3) * 0x78;
        }
        else {
          puVar6 = (undefined1 *)
                   ((longlong)((iVar3 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
        }
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = uVar2;
          puVar6[2] = 0;
          puVar6[3] = uVar1;
          FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
          goto LAB_1402270d9;
        }
      }
      else {
        uVar1 = *(undefined1 *)(param_1 + 0xa95c6);
        if (iVar3 < DAT_141a06ad8) {
          puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + iVar3) * 0x78;
        }
        else {
          puVar6 = (undefined1 *)
                   ((longlong)((iVar3 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
        }
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = *(undefined1 *)(param_1 + 0xa95c4);
          puVar6[1] = 0;
          puVar6[2] = uVar1;
          puVar6[3] = 0;
          FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
          goto LAB_1402270d9;
        }
      }
    }
    else if (iVar4 == 0) {
      if (iVar3 < DAT_141a06ad8) {
        puVar6 = &DAT_141a04360 + (longlong)(iVar3 + DAT_141a06ad0) * 0x78;
      }
      else {
        puVar6 = (undefined1 *)
                 ((longlong)((iVar3 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
      }
      if (puVar6 != (undefined1 *)0x0) {
        puVar6[(longlong)iVar5 + 3] = 0xff;
      }
      iVar5 = *(int *)(param_1 + 0xa95c0) + -1;
      iVar3 = *(int *)(param_1 + 0xa95a4);
      if ((iVar5 < 0) || (DAT_141a06af0 <= iVar5)) {
        lVar8 = 0;
      }
      else {
        lVar8 = (longlong)iVar5 * 0x11c8 + DAT_141a06b00;
      }
      if (((-1 < iVar3) && (iVar3 < DAT_141a06ad8)) &&
         (puVar7 = (undefined4 *)(lVar8 + ((longlong)(iVar3 + DAT_141a06ad0) * 9 + 10) * 8),
         puVar7 != (undefined4 *)0x0)) {
        *puVar7 = 0;
        FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        goto LAB_1402270d9;
      }
    }
    else if (iVar4 == 1) {
      iVar5 = iVar5 + -1;
      if ((iVar5 < 0) || (DAT_141a06af0 <= iVar5)) {
        lVar8 = 0;
      }
      else {
        lVar8 = (longlong)iVar5 * 0x11c8 + DAT_141a06b00;
      }
      if ((iVar3 < DAT_141a06ad8) &&
         (puVar7 = (undefined4 *)(lVar8 + ((longlong)(DAT_141a06ad0 + iVar3) * 9 + 10) * 8),
         puVar7 != (undefined4 *)0x0)) {
        *puVar7 = 0;
        FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        goto LAB_1402270d9;
      }
    }
    else if (iVar4 == 2) {
      if (iVar3 < DAT_141a06ad8) {
        puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ad0 + iVar3) * 0x78;
      }
      else {
        puVar6 = (undefined1 *)
                 ((longlong)((iVar3 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
      }
      if (puVar6 != (undefined1 *)0x0) {
        puVar6[(longlong)iVar5 + 3] = 0xff;
      }
    }
    FUN_140229f20(param_1,*(undefined4 *)(param_1 + 0xa95a4));
    goto LAB_1402270d9;
  }
  iVar3 = *(int *)(param_1 + 0xa95a4);
  if (iVar3 < 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa9588) <= iVar3) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0xa95c0);
  iVar4 = *(int *)(param_1 + 0xa95a8);
  if (iVar5 == 0) {
    if (iVar4 == 0) {
      if (iVar3 < DAT_141a06ac8) {
        puVar7 = (undefined4 *)(&DAT_141a04360 + (longlong)(DAT_141a06ac0 + iVar3) * 0x78);
      }
      else {
        puVar7 = (undefined4 *)
                 ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + iVar3) * 0x78 + DAT_141a06a28);
      }
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0;
      }
      iVar3 = *(int *)(param_1 + 0xa95a4);
      if (((-1 < iVar3) && (iVar3 < DAT_141a06ac8)) &&
         (&DAT_141a031f0 + (longlong)(iVar3 + DAT_141a06ac0) * 0x12 != (undefined4 *)0x0)) {
        (&DAT_141a031f0)[(longlong)(iVar3 + DAT_141a06ac0) * 0x12] = 0;
        FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        goto LAB_1402270d9;
      }
    }
    else if (iVar4 == 1) {
      if ((iVar3 < DAT_141a06ac8) &&
         (&DAT_141a031f0 + (longlong)(DAT_141a06ac0 + iVar3) * 0x12 != (undefined4 *)0x0)) {
        (&DAT_141a031f0)[(longlong)(DAT_141a06ac0 + iVar3) * 0x12] = 0;
        FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        goto LAB_1402270d9;
      }
    }
    else if (iVar4 == 2) {
      uVar1 = *(undefined1 *)(param_1 + 0xa95c7);
      uVar2 = *(undefined1 *)(param_1 + 0xa95c5);
      if (iVar3 < DAT_141a06ac8) {
        puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + iVar3) * 0x78;
      }
      else {
        puVar6 = (undefined1 *)
                 ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + iVar3) * 0x78 + DAT_141a06a28);
      }
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = uVar2;
        puVar6[2] = 0;
        puVar6[3] = uVar1;
        FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        goto LAB_1402270d9;
      }
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + 0xa95c6);
      if (iVar3 < DAT_141a06ac8) {
        puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + iVar3) * 0x78;
      }
      else {
        puVar6 = (undefined1 *)
                 ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + iVar3) * 0x78 + DAT_141a06a28);
      }
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = *(undefined1 *)(param_1 + 0xa95c4);
        puVar6[1] = 0;
        puVar6[2] = uVar1;
        puVar6[3] = 0;
        FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
        goto LAB_1402270d9;
      }
    }
  }
  else if (iVar4 == 0) {
    if (iVar3 < DAT_141a06ac8) {
      puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + iVar3) * 0x78;
    }
    else {
      puVar6 = (undefined1 *)
               ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + iVar3) * 0x78 + DAT_141a06a28);
    }
    if (puVar6 != (undefined1 *)0x0) {
      puVar6[(longlong)iVar5 + 3] = 0xff;
    }
    iVar5 = *(int *)(param_1 + 0xa95c0) + -1;
    iVar3 = *(int *)(param_1 + 0xa95a4);
    if ((iVar5 < 0) || (DAT_141a06af0 <= iVar5)) {
      lVar8 = 0;
    }
    else {
      lVar8 = (longlong)iVar5 * 0x11c8 + DAT_141a06b00;
    }
    if (((-1 < iVar3) && (iVar3 < DAT_141a06ac8)) &&
       (puVar7 = (undefined4 *)(lVar8 + ((longlong)(DAT_141a06ac0 + iVar3) * 9 + 10) * 8),
       puVar7 != (undefined4 *)0x0)) {
      *puVar7 = 0;
      FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
      goto LAB_1402270d9;
    }
  }
  else if (iVar4 == 1) {
    iVar5 = iVar5 + -1;
    if ((iVar5 < 0) || (DAT_141a06af0 <= iVar5)) {
      lVar8 = 0;
    }
    else {
      lVar8 = (longlong)iVar5 * 0x11c8 + DAT_141a06b00;
    }
    if ((iVar3 < DAT_141a06ac8) &&
       (puVar7 = (undefined4 *)(lVar8 + ((longlong)(DAT_141a06ac0 + iVar3) * 9 + 10) * 8),
       puVar7 != (undefined4 *)0x0)) {
      *puVar7 = 0;
      FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
      goto LAB_1402270d9;
    }
  }
  else {
    if (iVar3 < DAT_141a06ac8) {
      puVar6 = &DAT_141a04360 + (longlong)(DAT_141a06ac0 + iVar3) * 0x78;
    }
    else {
      puVar6 = (undefined1 *)
               ((longlong)((DAT_141a06a60 - DAT_141a06ac8) + iVar3) * 0x78 + DAT_141a06a28);
    }
    if (puVar6 != (undefined1 *)0x0) {
      puVar6[(longlong)iVar5 + 3] = 0xff;
    }
  }
  FUN_14022a980(param_1,*(undefined4 *)(param_1 + 0xa95a4));
LAB_1402270d9:
  *(undefined1 *)(param_1 + 0xa95cc) = 1;
  DAT_141a06c0e = 0;
  _DAT_141a06c0c = 0;
  return;
}



/* 140227100  FUN_140227100  size=898 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 898 bytes, 215 instrs, 29 branches; callers: 2, callees: 4 */

void FUN_140227100(void)

{
  undefined1 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  
  if (DAT_141a06c0c != '\0') {
    DAT_141a06c0c = '\0';
  }
  iVar4 = (int)_DAT_140caa3f4;
  if (iVar4 == 0) {
    uVar3 = (ulonglong)DAT_141a06a30;
    if (DAT_141a06a30 <= DAT_141a06a34) {
      lVar5 = uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        puVar1 = (undefined1 *)(DAT_141a06a28 + lVar5);
        lVar5 = lVar5 + 0x78;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
      } while ((int)uVar2 <= DAT_141a06a34);
    }
    uVar3 = (ulonglong)DAT_141a06a40;
    if (DAT_141a06a40 <= DAT_141a06a44) {
      lVar5 = uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        puVar1 = (undefined1 *)(DAT_141a06a28 + lVar5);
        lVar5 = lVar5 + 0x78;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
      } while ((int)uVar2 <= DAT_141a06a44);
    }
    iVar4 = 0;
    if (0 < DAT_140d533b0) {
      do {
        FUN_14022b3e0(&DAT_140ca9e30,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_140d533b0);
    }
  }
  else if (iVar4 == 1) {
    uVar3 = (ulonglong)DAT_141a06a60;
    if (DAT_141a06a60 <= DAT_141a06a64) {
      lVar5 = uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        puVar1 = (undefined1 *)(DAT_141a06a28 + lVar5);
        lVar5 = lVar5 + 0x78;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
      } while ((int)uVar2 <= DAT_141a06a64);
    }
    uVar3 = (ulonglong)DAT_141a06ac0;
    if (DAT_141a06ac0 <= DAT_141a06ac4) {
      puVar1 = &DAT_141a04360 + uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
        puVar1 = puVar1 + 0x78;
      } while ((int)uVar2 <= DAT_141a06ac4);
    }
    iVar4 = 0;
    if (0 < DAT_140d533b8) {
      do {
        FUN_14022a980(&DAT_140ca9e30,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_140d533b8);
      return;
    }
  }
  else if (iVar4 == 2) {
    uVar3 = (ulonglong)DAT_141a06a70;
    if (DAT_141a06a70 <= DAT_141a06a74) {
      lVar5 = uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        puVar1 = (undefined1 *)(DAT_141a06a28 + lVar5);
        lVar5 = lVar5 + 0x78;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
      } while ((int)uVar2 <= DAT_141a06a74);
    }
    uVar3 = (ulonglong)DAT_141a06ad0;
    if (DAT_141a06ad0 <= DAT_141a06ad4) {
      puVar1 = &DAT_141a04360 + uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
        puVar1 = puVar1 + 0x78;
      } while ((int)uVar2 <= DAT_141a06ad4);
    }
    iVar4 = 0;
    if (0 < DAT_140d533c0) {
      do {
        FUN_140229f20(&DAT_140ca9e30,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_140d533c0);
      return;
    }
  }
  else if (iVar4 == 3) {
    uVar3 = (ulonglong)DAT_141a06a60;
    if (DAT_141a06a60 <= DAT_141a06a64) {
      lVar5 = uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        puVar1 = (undefined1 *)(DAT_141a06a28 + lVar5);
        lVar5 = lVar5 + 0x78;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
      } while ((int)uVar2 <= DAT_141a06a64);
    }
    uVar3 = (ulonglong)DAT_141a06ac0;
    if (DAT_141a06ac0 <= DAT_141a06ac4) {
      puVar1 = &DAT_141a04360 + uVar3 * 0x78;
      do {
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        *puVar1 = puVar1[0x24];
        puVar1[1] = puVar1[0x25];
        puVar1[2] = puVar1[0x26];
        puVar1[3] = puVar1[0x27];
        puVar1 = puVar1 + 0x78;
      } while ((int)uVar2 <= DAT_141a06ac4);
    }
    iVar4 = 0;
    if (0 < DAT_140d533c8) {
      do {
        FUN_1402294c0(&DAT_140ca9e30,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_140d533c8);
      return;
    }
  }
  return;
}



/* 140227490  FUN_140227490  size=732 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 732 bytes, 148 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_140227490(longlong param_1)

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
  if ((-1 < *(int *)(param_1 + 0xa95a4)) &&
     (*(int *)(param_1 + 0xa95a4) < *(int *)(param_1 + 0xa9580))) {
    if (*(int *)(param_1 + 0xa95a8) == 0) {
      *(undefined4 *)(param_1 + 0xa9578) = 2;
      local_38 = (undefined8 ****)0x0;
      uStack_30 = 0;
      local_28 = 0;
      local_20 = 0;
      lVar2 = -1;
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(DAT_1407f2a74 + lVar3 * 2) != 0);
      FUN_14001f2d0(&local_38);
      local_58 = (undefined8 ****)0x0;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = 0;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)(DAT_1407f2a94 + lVar2 * 2) != 0);
      uVar4 = FUN_14001f2d0(&local_58,DAT_1407f2a94,lVar2);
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
      _DAT_140d806b0 = FUN_14023fff0;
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
    else {
      FUN_140226490();
    }
  }
  return;
}



/* 140227780  FUN_140227780  size=693 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 693 bytes, 141 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_140227780(longlong param_1)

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
  *(undefined4 *)(param_1 + 0xa9578) = 1;
  local_38 = (undefined8 ****)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  lVar2 = -1;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(DAT_1407f2a74 + lVar3 * 2) != 0);
  FUN_14001f2d0(&local_38);
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f2a8c + lVar2 * 2) != 0);
  uVar4 = FUN_14001f2d0(&local_58,DAT_1407f2a8c,lVar2);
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
  _DAT_140d806b0 = FUN_14023fff0;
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
  return;
}



/* 140227a40  FUN_140227a40  size=67 */

/* [analysis] engine; 67 bytes, 15 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140227a40(void)

{
  if (DAT_140d533a8 == 1) {
    FUN_140227100();
  }
  else if (DAT_140d533a8 == 2) {
    FUN_140226490(&DAT_140ca9e30);
    DAT_140d533a8 = 0;
    return;
  }
  DAT_140d533a8 = 0;
  return;
}



/* 140227b10  FUN_140227b10  size=891 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 891 bytes, 204 instrs, 56 branches; callers: 4, callees: 4 */

undefined8 FUN_140227b10(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  lVar6 = 0;
  *(undefined8 *)(param_1 + 0xa95ac) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xa957c) = 0;
  if ((((DAT_141a06c0c != '\0') || (DAT_141a06c0d != '\0')) || (DAT_141a06c0e != '\0')) &&
     ((*(int *)(param_1 + 0xa95a4) != param_3 || (*(int *)(param_1 + 0xa95a8) != param_2)))) {
    FUN_140225db0();
    _DAT_141a06c0c = 0;
    DAT_141a06c0e = '\0';
  }
  if (param_2 == 0) {
    *(int *)(param_1 + 0xa95a4) = param_3;
    *(undefined4 *)(param_1 + 0xa95a8) = 0;
LAB_140227e73:
    uVar5 = 1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x5c4);
    if (iVar4 == 0) {
      if (param_3 < *(int *)(param_1 + 0xa9580)) {
        if (*(int *)(param_1 + 0xa95c0) == 0) {
          *(undefined4 *)(param_1 + 0xa957c) = 2;
        }
        else {
          iVar1 = *(int *)(param_1 + 0xa95c0) + -1;
          *(int *)(param_1 + 0xa95ac) = iVar1;
          *(int *)(param_1 + 0xa95b0) = iVar1;
LAB_140227cd0:
          *(undefined4 *)(param_1 + 0xa957c) = 4;
        }
LAB_140227cda:
        iVar1 = *(int *)(param_1 + 0xa957c);
        if (iVar1 == 1) {
          *(int *)(param_1 + 0xa95a4) = param_3;
          *(int *)(param_1 + 0xa95a8) = param_2;
          puVar7 = (undefined4 *)FUN_140228180(0,param_3);
          if (puVar7 != (undefined4 *)0x0) {
            *(undefined4 *)(param_1 + 0xa95c8) = *puVar7;
          }
          FUN_1402282f0(param_1,DAT_1407f24c4);
          DAT_141a06c0e = '\x01';
          *(undefined1 *)(param_1 + 0xa95cd) = 1;
          goto LAB_140227e73;
        }
        if (iVar1 == 2) {
          *(int *)(param_1 + 0xa95a4) = param_3;
          *(int *)(param_1 + 0xa95a8) = param_2;
          puVar8 = (undefined1 *)FUN_140228210(param_1,param_3);
          if (puVar8 != (undefined1 *)0x0) {
            *(undefined1 *)(param_1 + 0xa95c4) = *puVar8;
            *(undefined1 *)(param_1 + 0xa95c5) = puVar8[1];
            *(undefined1 *)(param_1 + 0xa95c6) = puVar8[2];
            *(undefined1 *)(param_1 + 0xa95c7) = puVar8[3];
          }
        }
        else {
          if (iVar1 == 3) {
            iVar1 = *(int *)(param_1 + 0xa95ac);
            *(int *)(param_1 + 0xa95a4) = param_3;
            *(int *)(param_1 + 0xa95a8) = param_2;
            if ((-1 < iVar1) && (iVar1 < DAT_141a06af0)) {
              lVar6 = (longlong)iVar1 * 0x11c8 + DAT_141a06b00;
            }
            if (-1 < param_3) {
              if (iVar4 == 1) {
                if (param_3 < DAT_141a06ac8) {
                  iVar4 = DAT_141a06ac0;
                  goto LAB_140227da7;
                }
              }
              else if (iVar4 == 2) {
                if (param_3 < DAT_141a06ad8) {
                  iVar4 = DAT_141a06ad0;
                  goto LAB_140227da7;
                }
              }
              else if ((iVar4 == 3) && (param_3 < DAT_141a06ae8)) {
                iVar4 = DAT_141a06ae0;
LAB_140227da7:
                puVar7 = (undefined4 *)(lVar6 + (longlong)(iVar4 + param_3) * 0x48 + 0x50);
                if (puVar7 != (undefined4 *)0x0) {
                  *(undefined4 *)(param_1 + 0xa95c8) = *puVar7;
                }
              }
            }
            FUN_1402282f0(param_1,DAT_1407f24cc);
            _DAT_141a06c0c = CONCAT11(1,DAT_141a06c0c);
            goto LAB_140227e73;
          }
          if (iVar1 != 4) goto LAB_140227e73;
          *(int *)(param_1 + 0xa95a4) = param_3;
          *(int *)(param_1 + 0xa95a8) = param_2;
          lVar6 = FUN_140228210(param_1,param_3);
          if (lVar6 != 0) {
            *(undefined1 *)(param_1 + 0xa95c4) =
                 *(undefined1 *)((longlong)*(int *)(param_1 + 0xa95b0) + 4 + lVar6);
          }
        }
        FUN_1402282f0(param_1,DAT_1407f24bc);
        _DAT_141a06c0c = CONCAT11(DAT_141a06c0d,1);
        goto LAB_140227e73;
      }
    }
    else if (iVar4 == 1) {
      if (param_3 < *(int *)(param_1 + 0xa9588)) {
        iVar2 = param_3 - DAT_141a06ac8;
        bVar9 = iVar2 == 0;
        iVar1 = DAT_141a06ac8;
LAB_140227bd7:
        iVar3 = *(int *)(param_1 + 0xa95c0);
        if (bVar9 || SBORROW4(param_3,iVar1) != iVar2 < 0) {
LAB_140227bdf:
          if (iVar3 == 0) {
            *(uint *)(param_1 + 0xa957c) = (param_2 != 1) + 1;
          }
          else {
            iVar3 = iVar3 + -1;
            *(int *)(param_1 + 0xa95ac) = iVar3;
            if (param_2 == 1) {
              *(int *)(param_1 + 0xa95b4) = iVar3;
              *(undefined4 *)(param_1 + 0xa957c) = 3;
            }
            else {
              *(int *)(param_1 + 0xa95b0) = iVar3;
              *(undefined4 *)(param_1 + 0xa957c) = 4;
            }
          }
        }
        else if (iVar3 == 0) {
          if (param_2 != 1) {
LAB_140227c3f:
            *(undefined4 *)(param_1 + 0xa957c) = 2;
          }
        }
        else {
LAB_140227c4e:
          *(int *)(param_1 + 0xa95ac) = iVar3 + -1;
          if (param_2 != 1) {
            *(int *)(param_1 + 0xa95b0) = iVar3 + -1;
            goto LAB_140227cd0;
          }
        }
        goto LAB_140227cda;
      }
    }
    else if (iVar4 == 2) {
      if (param_3 < *(int *)(param_1 + 0xa9590)) {
        iVar3 = *(int *)(param_1 + 0xa95c0);
        if (DAT_141a06ad8 < param_3) {
          if (iVar3 == 0) {
            if (param_2 == 1) goto LAB_140227cda;
            goto LAB_140227c3f;
          }
          goto LAB_140227c4e;
        }
        goto LAB_140227bdf;
      }
    }
    else if ((iVar4 == 3) && (param_3 < *(int *)(param_1 + 0xa9598))) {
      iVar2 = param_3 - DAT_141a06ae8;
      bVar9 = param_3 == DAT_141a06ae8;
      iVar1 = DAT_141a06ae8;
      goto LAB_140227bd7;
    }
    uVar5 = 0;
  }
  return uVar5;
}



/* 140227ea0  FUN_140227ea0  size=22 */

/* [analysis] engine; 22 bytes, 7 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140227ea0(void)

{
  undefined4 *puVar1;
  undefined4 in_R9D;
  
  puVar1 = (undefined4 *)FUN_140228180();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = in_R9D;
  }
  return;
}



/* 140227ec0  FUN_140227ec0  size=24 */

/* [analysis] engine; 24 bytes, 8 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140227ec0(void)

{
  undefined4 *puVar1;
  undefined4 *in_R9;
  
  puVar1 = (undefined4 *)FUN_140228180();
  if (puVar1 != (undefined4 *)0x0) {
    *in_R9 = *puVar1;
  }
  return;
}



/* 140228010  FUN_140228010  size=31 */

/* [analysis] engine; 31 bytes, 9 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140228010(void)

{
  longlong lVar1;
  int in_R9D;
  undefined1 in_stack_00000028;
  
  lVar1 = FUN_140228210();
  if (lVar1 != 0) {
    *(undefined1 *)((longlong)in_R9D + 4 + lVar1) = in_stack_00000028;
  }
  return;
}



/* 140228040  FUN_140228040  size=34 */

/* [analysis] engine; 34 bytes, 10 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140228040(void)

{
  longlong lVar1;
  int in_R9D;
  undefined1 *in_stack_00000028;
  
  lVar1 = FUN_140228210();
  if (lVar1 != 0) {
    *in_stack_00000028 = *(undefined1 *)((longlong)in_R9D + 4 + lVar1);
  }
  return;
}



/* 140228070  FUN_140228070  size=46 */

/* [analysis] engine; 46 bytes, 13 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140228070(void)

{
  undefined1 *puVar1;
  undefined1 in_R9B;
  undefined1 in_stack_00000028;
  undefined1 in_stack_00000030;
  undefined1 in_stack_00000038;
  
  puVar1 = (undefined1 *)FUN_140228210();
  if (puVar1 != (undefined1 *)0x0) {
    puVar1[1] = in_stack_00000030;
    puVar1[2] = in_stack_00000028;
    puVar1[3] = in_stack_00000038;
    *puVar1 = in_R9B;
  }
  return;
}



/* 1402280b0  FUN_1402280b0  size=58 */

/* [analysis] engine; 58 bytes, 17 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1402280b0(void)

{
  undefined1 *puVar1;
  undefined1 *in_R9;
  undefined1 *in_stack_00000028;
  undefined1 *in_stack_00000030;
  undefined1 *in_stack_00000038;
  
  puVar1 = (undefined1 *)FUN_140228210();
  if (puVar1 != (undefined1 *)0x0) {
    *in_R9 = *puVar1;
    *in_stack_00000030 = puVar1[1];
    *in_stack_00000028 = puVar1[2];
    *in_stack_00000038 = puVar1[3];
  }
  return;
}



/* 140228180  FUN_140228180  size=127 */

/* [analysis] engine; 127 bytes, 37 instrs, 7 branches; callers: 3, callees: 0 */

undefined4 * FUN_140228180(undefined8 param_1,int param_2,int param_3)

{
  if (-1 < param_2) {
    if (param_3 == 1) {
      if (param_2 < DAT_141a06ac8) {
        return &DAT_141a031f0 + (longlong)(DAT_141a06ac0 + param_2) * 0x12;
      }
    }
    else if (param_3 == 2) {
      if (param_2 < DAT_141a06ad8) {
        return &DAT_141a031f0 + (longlong)(DAT_141a06ad0 + param_2) * 0x12;
      }
    }
    else if ((param_3 == 3) && (param_2 < DAT_141a06ae8)) {
      return &DAT_141a031f0 + (longlong)(DAT_141a06ae0 + param_2) * 0x12;
    }
  }
  return (undefined4 *)0x0;
}



/* 140228210  FUN_140228210  size=210 */

/* [analysis] engine; 210 bytes, 55 instrs, 16 branches; callers: 6, callees: 0 */

undefined1 * FUN_140228210(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    if (DAT_141a06a48 + DAT_141a06a38 <= param_2) {
      return (undefined1 *)0x0;
    }
    iVar1 = DAT_141a06a30;
  }
  else {
    if (param_3 != 1) {
      if (param_3 == 2) {
        if (param_2 < DAT_141a06ad8) {
          iVar1 = DAT_141a06ad0;
          goto LAB_140228293;
        }
        if (param_2 <= *(int *)(param_1 + 0xa9590)) {
          iVar1 = DAT_141a06a70 - DAT_141a06ad8;
          goto LAB_1402282cf;
        }
      }
      else if (param_3 == 3) {
        if (param_2 < DAT_141a06ae8) {
          iVar1 = DAT_141a06ae0;
          goto LAB_140228293;
        }
        if (param_2 <= *(int *)(param_1 + 0xa9598)) {
          iVar1 = DAT_141a06a80 - DAT_141a06ae8;
          goto LAB_1402282cf;
        }
      }
      return (undefined1 *)0x0;
    }
    if (param_2 < DAT_141a06ac8) {
      iVar1 = DAT_141a06ac0;
LAB_140228293:
      return &DAT_141a04360 + (longlong)(iVar1 + param_2) * 0x78;
    }
    if (*(int *)(param_1 + 0xa9588) < param_2) {
      return (undefined1 *)0x0;
    }
    iVar1 = DAT_141a06a60 - DAT_141a06ac8;
  }
LAB_1402282cf:
  return (undefined1 *)((longlong)(iVar1 + param_2) * 0x78 + DAT_141a06a28);
}



/* 1402282f0  FUN_1402282f0  size=1079 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1079 bytes, 262 instrs, 38 branches; api: FUN_14014aa00; callers: 3, callees:
   5 */

void FUN_1402282f0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  undefined8 ****local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined8 ****local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 ****local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  iVar1 = *(int *)(param_1 + 0x5c4);
  if (iVar1 == 0) {
    local_48 = (undefined8 ****)0x0;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(param_2 + lVar6 * 2) != 0);
    FUN_14001f2d0(&local_48);
    iVar1 = FUN_140353890(param_1 + 0x8f900,*(undefined4 *)(param_1 + 0xa95a8));
    if ((iVar1 != -1) &&
       (plVar5 = (longlong *)(*(longlong *)(param_1 + 0x8fb50) + (longlong)iVar1 * 0x5d8),
       plVar5 != (longlong *)0x0)) {
      ppppuVar2 = (undefined8 ****)(plVar5 + 0x4e);
      if ((undefined8 *****)ppppuVar2 != &local_48) {
        ppppuVar3 = &local_48;
        if (7 < local_30) {
          ppppuVar3 = local_48;
        }
        FUN_140018ff0(ppppuVar2,ppppuVar3);
      }
      if ((undefined8 ****)(plVar5 + 0x4a) != ppppuVar2) {
        if (7 < (ulonglong)plVar5[0x51]) {
          ppppuVar2 = (undefined8 ****)*ppppuVar2;
        }
        FUN_140018ff0(plVar5 + 0x4a,ppppuVar2);
      }
      (**(code **)(*plVar5 + 0x98))(plVar5);
    }
    if (local_30 < 8) {
      return;
    }
    if (local_30 * 2 + 2 < 0x1000) goto LAB_140228431;
    lVar6 = (longlong)local_48 - (longlong)local_48[-1];
  }
  else {
    if (iVar1 == 1) {
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(param_2 + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_68);
      iVar1 = FUN_140353890(param_1 + 0x8fec0,*(undefined4 *)(param_1 + 0xa95a8));
      if ((iVar1 != -1) &&
         (plVar5 = (longlong *)(*(longlong *)(param_1 + 0x90110) + (longlong)iVar1 * 0x5d8),
         plVar5 != (longlong *)0x0)) {
        ppppuVar2 = (undefined8 ****)(plVar5 + 0x4e);
        if ((undefined8 *****)ppppuVar2 != &local_68) {
          ppppuVar3 = &local_68;
          if (7 < local_50) {
            ppppuVar3 = local_68;
          }
          FUN_140018ff0(ppppuVar2,ppppuVar3);
        }
        if ((undefined8 ****)(plVar5 + 0x4a) != ppppuVar2) {
          if (7 < (ulonglong)plVar5[0x51]) {
            ppppuVar2 = (undefined8 ****)*ppppuVar2;
          }
          FUN_140018ff0(plVar5 + 0x4a,ppppuVar2);
        }
        (**(code **)(*plVar5 + 0x98))(plVar5);
      }
      if (local_50 < 8) {
        return;
      }
      uVar4 = local_50 * 2 + 2;
      ppppuVar2 = local_68;
    }
    else if (iVar1 == 2) {
      local_88 = (undefined8 ****)0x0;
      uStack_80 = 0;
      local_78 = 0;
      local_70 = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(param_2 + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_88);
      iVar1 = FUN_140353890(param_1 + 0x90480,*(undefined4 *)(param_1 + 0xa95a8));
      if ((iVar1 != -1) &&
         (plVar5 = (longlong *)(*(longlong *)(param_1 + 0x906d0) + (longlong)iVar1 * 0x5d8),
         plVar5 != (longlong *)0x0)) {
        ppppuVar2 = (undefined8 ****)(plVar5 + 0x4e);
        if ((undefined8 *****)ppppuVar2 != &local_88) {
          ppppuVar3 = &local_88;
          if (7 < local_70) {
            ppppuVar3 = local_88;
          }
          FUN_140018ff0(ppppuVar2,ppppuVar3);
        }
        if ((undefined8 ****)(plVar5 + 0x4a) != ppppuVar2) {
          if (7 < (ulonglong)plVar5[0x51]) {
            ppppuVar2 = (undefined8 ****)*ppppuVar2;
          }
          FUN_140018ff0(plVar5 + 0x4a,ppppuVar2);
        }
        (**(code **)(*plVar5 + 0x98))(plVar5);
      }
      if (local_70 < 8) {
        return;
      }
      uVar4 = local_70 * 2 + 2;
      ppppuVar2 = local_88;
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      local_a8 = (undefined8 ****)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      local_90 = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(param_2 + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_a8);
      iVar1 = FUN_140353890(param_1 + 0x90a40,*(undefined4 *)(param_1 + 0xa95a8));
      if ((iVar1 != -1) &&
         (plVar5 = (longlong *)(*(longlong *)(param_1 + 0x90c90) + (longlong)iVar1 * 0x5d8),
         plVar5 != (longlong *)0x0)) {
        ppppuVar2 = (undefined8 ****)(plVar5 + 0x4e);
        if ((undefined8 *****)ppppuVar2 != &local_a8) {
          ppppuVar3 = &local_a8;
          if (7 < local_90) {
            ppppuVar3 = local_a8;
          }
          FUN_140018ff0(ppppuVar2,ppppuVar3);
        }
        if ((undefined8 ****)(plVar5 + 0x4a) != ppppuVar2) {
          if (7 < (ulonglong)plVar5[0x51]) {
            ppppuVar2 = (undefined8 ****)*ppppuVar2;
          }
          FUN_140018ff0(plVar5 + 0x4a,ppppuVar2);
        }
        (**(code **)(*plVar5 + 0x98))(plVar5);
      }
      if (local_90 < 8) {
        return;
      }
      uVar4 = local_90 * 2 + 2;
      ppppuVar2 = local_a8;
    }
    if (uVar4 < 0x1000) goto LAB_140228431;
    lVar6 = (longlong)ppppuVar2 - (longlong)ppppuVar2[-1];
  }
  if (0x1f < lVar6 - 8U) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_140228431:
  thunk_FUN_14014aa00();
  return;
}



/* 140228730  FUN_140228730  size=3464 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3464 bytes, 826 instrs, 145 branches; api: FUN_14014aa00; callers: 3, callees:
   9 */

void FUN_140228730(longlong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  byte bVar8;
  undefined8 ****ppppuVar9;
  longlong *plVar10;
  int iVar11;
  undefined8 ****ppppuVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auStackY_148 [32];
  undefined8 ****local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 ****local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  undefined8 ****local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_148;
  iVar1 = *(int *)(param_1 + 0xa95c0);
  if (((iVar1 == 0) || (*(char *)((longlong)iVar1 * 0x11c8 + -0x117e + DAT_141a06b00) == '\0')) ||
     (*(char *)((longlong)iVar1 * 0x11c8 + -0x117d + DAT_141a06b00) == '\0')) {
    bVar3 = 1;
  }
  else {
    bVar3 = 0;
  }
  *(byte *)(param_1 + 0x83ec0) = *(byte *)(param_1 + 0x83ec0) & 0xf7;
  *(byte *)(param_1 + 0x83ec0) = *(byte *)(param_1 + 0x83ec0) | (bVar3 ^ 1) << 3;
  iVar11 = *(int *)(param_1 + 0x5c4);
  if (((iVar11 == 0) || (DAT_141a06af0 < 1)) || (bVar3 == 0)) {
    *(byte *)(param_1 + 0x90f68) = *(byte *)(param_1 + 0x90f68) & 0xf7;
    if ((bVar3 == 0) || (iVar11 != 0)) goto LAB_1402287cf;
    bVar8 = 8;
  }
  else {
    *(byte *)(param_1 + 0x90f68) = *(byte *)(param_1 + 0x90f68) | 8;
LAB_1402287cf:
    bVar8 = 0;
  }
  *(byte *)(param_1 + 0x8f868) = *(byte *)(param_1 + 0x8f868) & 0xf7;
  *(byte *)(param_1 + 0x8f868) = *(byte *)(param_1 + 0x8f868) | bVar8;
  *(byte *)(param_1 + 0x84480) = *(byte *)(param_1 + 0x84480) & 0xf7;
  *(byte *)(param_1 + 0x84480) = *(byte *)(param_1 + 0x84480) | bVar8;
  if ((bVar3 == 0) || (iVar11 != 1)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 8;
  }
  *(byte *)(param_1 + 0x8fe28) = *(byte *)(param_1 + 0x8fe28) & 0xf7;
  *(byte *)(param_1 + 0x8fe28) = *(byte *)(param_1 + 0x8fe28) | bVar8;
  *(byte *)(param_1 + 0x86f58) = *(byte *)(param_1 + 0x86f58) & 0xf7;
  *(byte *)(param_1 + 0x86f58) = *(byte *)(param_1 + 0x86f58) | bVar8;
  if ((bVar3 == 0) || (iVar11 != 2)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 8;
  }
  *(byte *)(param_1 + 0x903e8) = *(byte *)(param_1 + 0x903e8) & 0xf7;
  *(byte *)(param_1 + 0x903e8) = *(byte *)(param_1 + 0x903e8) | bVar8;
  *(byte *)(param_1 + 0x89a30) = *(byte *)(param_1 + 0x89a30) & 0xf7;
  *(byte *)(param_1 + 0x89a30) = *(byte *)(param_1 + 0x89a30) | bVar8;
  if ((bVar3 == 0) || (iVar11 != 3)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 8;
  }
  *(byte *)(param_1 + 0x909a8) = *(byte *)(param_1 + 0x909a8) & 0xf7;
  *(byte *)(param_1 + 0x909a8) = *(byte *)(param_1 + 0x909a8) | bVar3;
  *(byte *)(param_1 + 0x8c508) = *(byte *)(param_1 + 0x8c508) & 0xf7;
  *(byte *)(param_1 + 0x8c508) = *(byte *)(param_1 + 0x8c508) | bVar3;
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0xa9580)) {
    do {
      FUN_14022b3e0(param_1,iVar11);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0xa9580));
  }
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0xa9588)) {
    do {
      FUN_14022a980(param_1,iVar11);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0xa9588));
  }
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0xa9590)) {
    do {
      FUN_140229f20(param_1,iVar11);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0xa9590));
  }
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 0xa9598)) {
    do {
      FUN_1402294c0(param_1,iVar11);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_1 + 0xa9598));
  }
  lVar7 = DAT_1407f2444;
  if (iVar1 != 0) {
    lVar7 = DAT_1407f2454;
  }
  local_110 = (undefined8 ****)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  lVar14 = -1;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar7 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_110);
  if ((*(byte *)(param_1 + 0x8f8e0) & 4) == 0) {
    uVar4 = 1;
LAB_140228973:
    if (((uVar4 < (uint)(*(int *)(param_1 + 0x8f8b0) * *(int *)(param_1 + 0x8f8b4))) &&
        (uVar4 != 0xffffffff)) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + *(longlong *)(param_1 + 0x8f870)),
       plVar10 != (longlong *)0x0)) {
      ppppuVar12 = (undefined8 ****)(plVar10 + 0x4e);
      if ((undefined8 *****)ppppuVar12 != &local_110) {
        ppppuVar9 = &local_110;
        if (7 < local_f8) {
          ppppuVar9 = local_110;
        }
        FUN_140018ff0(ppppuVar12,ppppuVar9);
      }
      if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar12) {
        if (7 < (ulonglong)plVar10[0x51]) {
          ppppuVar12 = (undefined8 ****)*ppppuVar12;
        }
        FUN_140018ff0(plVar10 + 0x4a,ppppuVar12);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar4 = **(int **)(param_1 + 0x8f878) * *(int *)(param_1 + 0x8f8b4) + 1;
    if (-1 < (int)uVar4) goto LAB_140228973;
  }
  if (7 < local_f8) {
    if ((0xfff < local_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1]))))
    goto LAB_1402294a4;
    thunk_FUN_14014aa00();
  }
  uVar4 = 2;
  if ((*(byte *)(param_1 + 0x8f8e0) & 4) == 0) {
    uVar5 = 2;
LAB_140228ab0:
    if (((uint)(*(int *)(param_1 + 0x8f8b4) * *(int *)(param_1 + 0x8f8b0)) <= uVar5) ||
       (uVar5 == 0xffffffff)) goto LAB_140228a64;
    lVar7 = (longlong)(int)uVar5 * 0x5d8 + *(longlong *)(param_1 + 0x8f870);
  }
  else {
    uVar5 = **(int **)(param_1 + 0x8f878) * *(int *)(param_1 + 0x8f8b4) + 2;
    if (-1 < (int)uVar5) goto LAB_140228ab0;
LAB_140228a64:
    lVar7 = 0;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) & 0xf7;
  bVar3 = 0;
  if (iVar1 == 0) {
    bVar3 = 8;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) | bVar3;
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x8f888) = *(undefined8 *)(param_1 + 0xa95d8);
    FUN_140349f60(param_1 + 0x8f620,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95d8);
  }
  else {
    *(undefined8 *)(param_1 + 0x8f888) = *(undefined8 *)(param_1 + 0xa95e0);
    FUN_140349f60(param_1 + 0x8f620,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95e0);
  }
  *(undefined8 *)(param_1 + 0x8fb68) = *puVar2;
  FUN_140349f60(param_1 + 0x8f900,0,1);
  lVar7 = DAT_1407f246c;
  if (iVar1 != 0) {
    lVar7 = DAT_1407f245c;
  }
  local_f0 = (undefined8 ****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar7 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_f0);
  if ((*(byte *)(param_1 + 0x8fea0) & 4) == 0) {
    uVar5 = 1;
LAB_140228b70:
    if (((uVar5 < (uint)(*(int *)(param_1 + 0x8fe74) * *(int *)(param_1 + 0x8fe70))) &&
        (uVar5 != 0xffffffff)) &&
       (plVar10 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + *(longlong *)(param_1 + 0x8fe30)),
       plVar10 != (longlong *)0x0)) {
      ppppuVar12 = (undefined8 ****)(plVar10 + 0x4e);
      if ((undefined8 *****)ppppuVar12 != &local_f0) {
        ppppuVar9 = &local_f0;
        if (7 < local_d8) {
          ppppuVar9 = local_f0;
        }
        FUN_140018ff0(ppppuVar12,ppppuVar9);
      }
      if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar12) {
        if (7 < (ulonglong)plVar10[0x51]) {
          ppppuVar12 = (undefined8 ****)*ppppuVar12;
        }
        FUN_140018ff0(plVar10 + 0x4a,ppppuVar12);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar5 = **(int **)(param_1 + 0x8fe38) * *(int *)(param_1 + 0x8fe74) + 1;
    if (-1 < (int)uVar5) goto LAB_140228b70;
  }
  if (7 < local_d8) {
    if ((0xfff < local_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) goto LAB_1402294a4;
    thunk_FUN_14014aa00();
  }
  lVar7 = DAT_1407f2444;
  if (iVar1 != 0) {
    lVar7 = DAT_1407f2454;
  }
  local_d0 = (undefined8 ****)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar7 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_d0);
  if ((*(byte *)(param_1 + 0x8fea0) & 4) == 0) {
    uVar5 = 2;
LAB_140228c9d:
    if (((uVar5 < (uint)(*(int *)(param_1 + 0x8fe74) * *(int *)(param_1 + 0x8fe70))) &&
        (uVar5 != 0xffffffff)) &&
       (plVar10 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + *(longlong *)(param_1 + 0x8fe30)),
       plVar10 != (longlong *)0x0)) {
      ppppuVar12 = (undefined8 ****)(plVar10 + 0x4e);
      if ((undefined8 *****)ppppuVar12 != &local_d0) {
        ppppuVar9 = &local_d0;
        if (7 < local_b8) {
          ppppuVar9 = local_d0;
        }
        FUN_140018ff0(ppppuVar12,ppppuVar9);
      }
      if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar12) {
        if (7 < (ulonglong)plVar10[0x51]) {
          ppppuVar12 = (undefined8 ****)*ppppuVar12;
        }
        FUN_140018ff0(plVar10 + 0x4a,ppppuVar12);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar5 = **(int **)(param_1 + 0x8fe38) * *(int *)(param_1 + 0x8fe74) + 2;
    if (-1 < (int)uVar5) goto LAB_140228c9d;
  }
  if (7 < local_b8) {
    if ((0xfff < local_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) goto LAB_1402294a4;
    thunk_FUN_14014aa00();
  }
  uVar5 = 3;
  if ((*(byte *)(param_1 + 0x8fea0) & 4) == 0) {
    uVar6 = 3;
LAB_140228dd6:
    if (((uint)(*(int *)(param_1 + 0x8fe74) * *(int *)(param_1 + 0x8fe70)) <= uVar6) ||
       (uVar6 == 0xffffffff)) goto LAB_140228d8a;
    lVar7 = (longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x8fe30);
  }
  else {
    uVar6 = **(int **)(param_1 + 0x8fe38) * *(int *)(param_1 + 0x8fe74) + 3;
    if (-1 < (int)uVar6) goto LAB_140228dd6;
LAB_140228d8a:
    lVar7 = 0;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) & 0xf7;
  bVar3 = 0;
  if (iVar1 == 0) {
    bVar3 = 8;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) | bVar3;
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x8fe48) = *(undefined8 *)(param_1 + 0xa95e8);
    FUN_140349f60(param_1 + 0x8fbe0,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95e8);
  }
  else {
    *(undefined8 *)(param_1 + 0x8fe48) = *(undefined8 *)(param_1 + 0xa95f0);
    FUN_140349f60(param_1 + 0x8fbe0,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95f0);
  }
  *(undefined8 *)(param_1 + 0x90128) = *puVar2;
  FUN_140349f60(param_1 + 0x8fec0,0,1);
  lVar7 = DAT_1407f246c;
  if (iVar1 != 0) {
    lVar7 = DAT_1407f245c;
  }
  local_b0 = (undefined8 ****)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar7 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_b0);
  if ((*(byte *)(param_1 + 0x90460) & 4) == 0) {
    uVar6 = 1;
LAB_140228e9e:
    if (((uVar6 < (uint)(*(int *)(param_1 + 0x90434) * *(int *)(param_1 + 0x90430))) &&
        (uVar6 != 0xffffffff)) &&
       (plVar10 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x903f0)),
       plVar10 != (longlong *)0x0)) {
      ppppuVar12 = (undefined8 ****)(plVar10 + 0x4e);
      if ((undefined8 *****)ppppuVar12 != &local_b0) {
        ppppuVar9 = &local_b0;
        if (7 < local_98) {
          ppppuVar9 = local_b0;
        }
        FUN_140018ff0(ppppuVar12,ppppuVar9);
      }
      if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar12) {
        if (7 < (ulonglong)plVar10[0x51]) {
          ppppuVar12 = (undefined8 ****)*ppppuVar12;
        }
        FUN_140018ff0(plVar10 + 0x4a,ppppuVar12);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar6 = **(int **)(param_1 + 0x903f8) * *(int *)(param_1 + 0x90434) + 1;
    if (-1 < (int)uVar6) goto LAB_140228e9e;
  }
  if (7 < local_98) {
    if ((0xfff < local_98 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) goto LAB_1402294a4;
    thunk_FUN_14014aa00();
  }
  lVar7 = DAT_1407f2444;
  if (iVar1 != 0) {
    lVar7 = DAT_1407f2454;
  }
  local_90 = (undefined8 ****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar7 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_90);
  if ((*(byte *)(param_1 + 0x90460) & 4) == 0) {
    uVar6 = 2;
LAB_140228fcc:
    if (((uVar6 < (uint)(*(int *)(param_1 + 0x90434) * *(int *)(param_1 + 0x90430))) &&
        (uVar6 != 0xffffffff)) &&
       (plVar10 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x903f0)),
       plVar10 != (longlong *)0x0)) {
      ppppuVar12 = (undefined8 ****)(plVar10 + 0x4e);
      if ((undefined8 *****)ppppuVar12 != &local_90) {
        ppppuVar9 = &local_90;
        if (7 < local_78) {
          ppppuVar9 = local_90;
        }
        FUN_140018ff0(ppppuVar12,ppppuVar9);
      }
      if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar12) {
        if (7 < (ulonglong)plVar10[0x51]) {
          ppppuVar12 = (undefined8 ****)*ppppuVar12;
        }
        FUN_140018ff0(plVar10 + 0x4a,ppppuVar12);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar6 = **(int **)(param_1 + 0x903f8) * *(int *)(param_1 + 0x90434) + 2;
    if (-1 < (int)uVar6) goto LAB_140228fcc;
  }
  if (7 < local_78) {
    if ((0xfff < local_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) goto LAB_1402294a4;
    thunk_FUN_14014aa00();
  }
  if ((*(byte *)(param_1 + 0x90460) & 4) == 0) {
    uVar6 = 3;
LAB_1402290fb:
    if (((uint)(*(int *)(param_1 + 0x90434) * *(int *)(param_1 + 0x90430)) <= uVar6) ||
       (uVar6 == 0xffffffff)) goto LAB_1402290af;
    lVar7 = (longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x903f0);
  }
  else {
    uVar6 = **(int **)(param_1 + 0x903f8) * *(int *)(param_1 + 0x90434) + 3;
    if (-1 < (int)uVar6) goto LAB_1402290fb;
LAB_1402290af:
    lVar7 = 0;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) & 0xf7;
  bVar3 = 0;
  if (iVar1 == 0) {
    bVar3 = 8;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) | bVar3;
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x90408) = *(undefined8 *)(param_1 + 0xa95e8);
    FUN_140349f60(param_1 + 0x901a0,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95e8);
  }
  else {
    *(undefined8 *)(param_1 + 0x90408) = *(undefined8 *)(param_1 + 0xa95f0);
    FUN_140349f60(param_1 + 0x901a0,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95f0);
  }
  *(undefined8 *)(param_1 + 0x906e8) = *puVar2;
  FUN_140349f60(param_1 + 0x90480,0,1);
  lVar7 = DAT_1407f246c;
  if (iVar1 != 0) {
    lVar7 = DAT_1407f245c;
  }
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar7 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_70);
  if ((*(byte *)(param_1 + 0x90a20) & 4) == 0) {
    uVar6 = 1;
LAB_1402291be:
    if (((uVar6 < (uint)(*(int *)(param_1 + 0x909f4) * *(int *)(param_1 + 0x909f0))) &&
        (uVar6 != 0xffffffff)) &&
       (plVar10 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x909b0)),
       plVar10 != (longlong *)0x0)) {
      ppppuVar12 = (undefined8 ****)(plVar10 + 0x4e);
      if ((undefined8 *****)ppppuVar12 != &local_70) {
        ppppuVar9 = &local_70;
        if (7 < local_58) {
          ppppuVar9 = local_70;
        }
        FUN_140018ff0(ppppuVar12,ppppuVar9);
      }
      if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar12) {
        if (7 < (ulonglong)plVar10[0x51]) {
          ppppuVar12 = (undefined8 ****)*ppppuVar12;
        }
        FUN_140018ff0(plVar10 + 0x4a,ppppuVar12);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar6 = **(int **)(param_1 + 0x909b8) * *(int *)(param_1 + 0x909f4) + 1;
    if (-1 < (int)uVar6) goto LAB_1402291be;
  }
  if (7 < local_58) {
    if ((0xfff < local_58 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) goto LAB_1402294a4;
    thunk_FUN_14014aa00();
  }
  lVar7 = DAT_1407f2444;
  if (iVar1 != 0) {
    lVar7 = DAT_1407f2454;
  }
  local_50 = (undefined8 ****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(lVar7 + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_50);
  if ((((*(byte *)(param_1 + 0x90a20) & 4) == 0) ||
      (uVar4 = **(int **)(param_1 + 0x909b8) * *(int *)(param_1 + 0x909f4) + 2, -1 < (int)uVar4)) &&
     ((uVar4 < (uint)(*(int *)(param_1 + 0x909f4) * *(int *)(param_1 + 0x909f0)) &&
      ((uVar4 != 0xffffffff &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + *(longlong *)(param_1 + 0x909b0)),
       plVar10 != (longlong *)0x0)))))) {
    ppppuVar12 = (undefined8 ****)(plVar10 + 0x4e);
    if ((undefined8 *****)ppppuVar12 != &local_50) {
      ppppuVar9 = &local_50;
      if (7 < local_38) {
        ppppuVar9 = local_50;
      }
      FUN_140018ff0(ppppuVar12,ppppuVar9);
    }
    if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar12) {
      if (7 < (ulonglong)plVar10[0x51]) {
        ppppuVar12 = (undefined8 ****)*ppppuVar12;
      }
      FUN_140018ff0(plVar10 + 0x4a,ppppuVar12);
    }
    (**(code **)(*plVar10 + 0x98))(plVar10);
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
LAB_1402294a4:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (((((*(byte *)(param_1 + 0x90a20) & 4) == 0) ||
       (uVar5 = **(int **)(param_1 + 0x909b8) * *(int *)(param_1 + 0x909f4) + 3, -1 < (int)uVar5))
      && (uVar5 < (uint)(*(int *)(param_1 + 0x909f4) * *(int *)(param_1 + 0x909f0)))) &&
     (uVar5 != 0xffffffff)) {
    lVar7 = (longlong)(int)uVar5 * 0x5d8 + *(longlong *)(param_1 + 0x909b0);
  }
  else {
    lVar7 = 0;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) & 0xf7;
  bVar3 = 0;
  if (iVar1 == 0) {
    bVar3 = 8;
  }
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) | bVar3;
  if (iVar1 == 0) {
    *(undefined8 *)(param_1 + 0x909c8) = *(undefined8 *)(param_1 + 0xa95e8);
    FUN_140349f60(param_1 + 0x90760,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95e8);
  }
  else {
    *(undefined8 *)(param_1 + 0x909c8) = *(undefined8 *)(param_1 + 0xa95f0);
    FUN_140349f60(param_1 + 0x90760,0,1);
    puVar2 = (undefined8 *)(param_1 + 0xa95f0);
  }
  *(undefined8 *)(param_1 + 0x90ca8) = *puVar2;
  FUN_140349f60(param_1 + 0x90a40,0,1);
  *(undefined1 *)(param_1 + 0x5c9) = 1;
  return;
}



/* 1402294c0  FUN_1402294c0  size=2632 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2632 bytes, 645 instrs, 106 branches; api: FUN_14014aa00; callers: 18,
   callees: 9 */

void FUN_1402294c0(longlong param_1,uint param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined8 *******pppppppuVar15;
  undefined1 *puVar16;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar17;
  undefined1 auStackY_e8 [32];
  longlong local_a0 [3];
  ulonglong local_88;
  undefined8 *******local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 *******local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  lVar10 = (longlong)(int)param_2;
  if ((int)param_2 < DAT_141a06ae8) {
    if ((int)param_2 < 0) {
      return;
    }
    lVar6 = (longlong)(int)(DAT_141a06ae0 + param_2);
    lVar1 = lVar6 * 0x78;
    if ((undefined8 *)(&DAT_141a043c0)[lVar6 * 0xf] == (undefined8 *)0x0) {
      puVar7 = &DAT_141a0438a + lVar6 * 0x3c;
    }
    else {
      puVar7 = *(undefined2 **)(&DAT_141a043c0)[lVar6 * 0xf];
    }
    local_80 = (undefined8 *******)0x0;
    uStack_78 = 0;
    lVar11 = 0;
    local_70 = 0;
    local_68 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (puVar7[lVar13] != 0);
    FUN_14001f2d0(&local_80);
    if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      uVar3 = param_2 * iVar4;
LAB_1402295c1:
      if (((-1 < (int)uVar3) && (uVar3 < iVar4 * *(uint *)(param_1 + 0x90cd0))) &&
         (plVar14 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90)),
         plVar14 != (longlong *)0x0)) {
        pppppppuVar15 = (undefined8 *******)(plVar14 + 0x4e);
        if ((undefined8 ********)pppppppuVar15 != &local_80) {
          pppppppuVar9 = &local_80;
          if (7 < local_68) {
            pppppppuVar9 = local_80;
          }
          FUN_140018ff0(pppppppuVar15,pppppppuVar9);
        }
        if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar15) {
          if (7 < (ulonglong)plVar14[0x51]) {
            pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
          }
          FUN_140018ff0(plVar14 + 0x4a,pppppppuVar15);
        }
        (**(code **)(*plVar14 + 0x98))(plVar14);
      }
    }
    else if (param_2 <= *(uint *)(param_1 + 0x90cd0)) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      uVar3 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
      goto LAB_1402295c1;
    }
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_140229ed2:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar4 = *(int *)(param_1 + 0xa95c0);
    lVar13 = param_1 + 0x90a40;
    if (iVar4 == 0) {
      uVar2 = FUN_1405c8e20(&DAT_141a031f0,local_a0);
      uVar17 = extraout_XMM0_Da;
      if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = param_2 * iVar4;
LAB_1402296ee:
        uVar3 = iVar12 + 1;
        if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90cd0)))) &&
           (lVar6 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90), lVar6 != 0)) {
          uVar17 = FUN_140353650(lVar6,uVar2);
        }
      }
      else if (param_2 <= *(uint *)(param_1 + 0x90cd0)) {
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
        goto LAB_1402296ee;
      }
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,(&DAT_141a04360)[lVar1],(&DAT_141a04362)[lVar1]);
      uVar17 = FUN_14034fd20(lVar13,2);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,(&DAT_141a04361)[lVar1],(&DAT_141a04363)[lVar1]);
      FUN_14034fd20(lVar13,3);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = param_2 * iVar4;
      }
      else {
        if (*(uint *)(param_1 + 0x90cd0) < param_2) goto LAB_140229d2a;
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
      }
      uVar3 = iVar12 + 3;
      if ((int)uVar3 < 0) goto LAB_140229d2a;
      uVar5 = iVar4 * *(uint *)(param_1 + 0x90cd0);
LAB_140229d15:
      lVar11 = 0;
      if (uVar3 < uVar5) {
        lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90);
      }
LAB_140229d2a:
      *(byte *)(lVar11 + 0x248) = *(byte *)(lVar11 + 0x248) | 8;
      return;
    }
    FUN_1405c8e20(&DAT_141a031f0,local_a0,iVar4 + -1,
                  *(undefined1 *)((longlong)iVar4 * 0x11c8 + lVar6 * 0x48 + -0x1178 + DAT_141a06b00)
                 );
    FUN_14034fd20(lVar13,1);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = FUN_1405c8b00(&DAT_141a031f0,local_a0);
    if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      iVar12 = param_2 * iVar4;
LAB_14022994e:
      uVar3 = iVar12 + 2;
      if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90cd0)))) &&
         (lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90), lVar11 != 0)) {
        FUN_140353650(lVar11,uVar2);
      }
    }
    else if (param_2 <= *(uint *)(param_1 + 0x90cd0)) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
      goto LAB_14022994e;
    }
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90d00) & 4) != 0) goto LAB_140229e2d;
LAB_1402299ca:
    iVar4 = *(int *)(param_1 + 0x90cd4);
    iVar12 = param_2 * iVar4;
  }
  else {
    if (*(int *)(param_1 + 0xa9598) < (int)param_2) {
      return;
    }
    puVar16 = (undefined1 *)
              ((longlong)(int)((param_2 - DAT_141a06ae8) + DAT_141a06a80) * 0x78 + DAT_141a06a28);
    if (puVar16 == (undefined1 *)0x0) {
      return;
    }
    if (*(undefined8 **)(puVar16 + 0x60) == (undefined8 *)0x0) {
      puVar8 = puVar16 + 0x2a;
    }
    else {
      puVar8 = (undefined1 *)**(undefined8 **)(puVar16 + 0x60);
    }
    local_60 = (undefined8 *******)0x0;
    uStack_58 = 0;
    lVar11 = 0;
    local_50 = 0;
    local_48 = 0;
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(puVar8 + lVar1 * 2) != 0);
    FUN_14001f2d0(&local_60);
    if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      uVar3 = param_2 * iVar4;
LAB_140229ac8:
      if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90cd0)))) &&
         (plVar14 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90)),
         plVar14 != (longlong *)0x0)) {
        pppppppuVar15 = (undefined8 *******)(plVar14 + 0x4e);
        if ((undefined8 ********)pppppppuVar15 != &local_60) {
          pppppppuVar9 = &local_60;
          if (7 < local_48) {
            pppppppuVar9 = local_60;
          }
          FUN_140018ff0(pppppppuVar15,pppppppuVar9);
        }
        if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar15) {
          if (7 < (ulonglong)plVar14[0x51]) {
            pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
          }
          FUN_140018ff0(plVar14 + 0x4a,pppppppuVar15);
        }
        (**(code **)(*plVar14 + 0x98))(plVar14);
      }
    }
    else if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90cd0))) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      uVar3 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
      goto LAB_140229ac8;
    }
    if (7 < local_48) {
      if ((0xfff < local_48 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
      goto LAB_140229ed2;
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      iVar12 = param_2 * iVar4;
LAB_140229bc1:
      uVar3 = iVar12 + 1;
      if (((int)uVar3 < 0) || ((uint)(iVar4 * *(int *)(param_1 + 0x90cd0)) <= uVar3))
      goto LAB_140229be6;
      lVar1 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90);
    }
    else {
      if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90cd0))) {
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
        goto LAB_140229bc1;
      }
LAB_140229be6:
      lVar1 = 0;
    }
    *(byte *)(lVar1 + 0x248) = *(byte *)(lVar1 + 0x248) & 0xf7;
    if (*(int *)(param_1 + 0xa95c0) == 0) {
      FUN_1405c8970(lVar1,local_a0,*puVar16,puVar16[2]);
      uVar17 = FUN_14034fd20(param_1 + 0x90a40,2);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,puVar16[1],puVar16[3]);
      FUN_14034fd20(param_1 + 0x90a40,3);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = param_2 * iVar4;
      }
      else {
        if (((int)param_2 < 0) || (*(uint *)(param_1 + 0x90cd0) < param_2)) goto LAB_140229d2a;
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
      }
      uVar3 = iVar12 + 3;
      if ((int)uVar3 < 0) goto LAB_140229d2a;
      uVar5 = iVar4 * *(int *)(param_1 + 0x90cd0);
      goto LAB_140229d15;
    }
    if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90cd4);
      iVar12 = iVar4 * param_2;
LAB_140229d73:
      uVar3 = iVar12 + 1;
      if (((int)uVar3 < 0) || ((uint)(iVar4 * *(int *)(param_1 + 0x90cd0)) <= uVar3))
      goto LAB_140229d99;
      lVar1 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90);
    }
    else {
      if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90cd0))) {
        iVar4 = *(int *)(param_1 + 0x90cd4);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
        goto LAB_140229d73;
      }
LAB_140229d99:
      lVar1 = 0;
    }
    *(byte *)(lVar1 + 0x248) = *(byte *)(lVar1 + 0x248) & 0xf7;
    FUN_1405c8b00(&DAT_141a031f0,local_a0,*(int *)(param_1 + 0xa95c0) + -1,
                  puVar16[(longlong)*(int *)(param_1 + 0xa95c0) + 3]);
    FUN_14034fd20(param_1 + 0x90a40,2);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90d00) & 4) == 0) goto LAB_1402299ca;
    if ((int)param_2 < 0) goto LAB_1402299f4;
LAB_140229e2d:
    lVar11 = 0;
    if (*(uint *)(param_1 + 0x90cd0) < param_2) goto LAB_1402299f4;
    iVar4 = *(int *)(param_1 + 0x90cd4);
    iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90c98) + lVar10 * 4);
  }
  lVar11 = 0;
  uVar3 = iVar12 + 3;
  if ((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90cd0)))) {
    lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90c90);
  }
LAB_1402299f4:
  *(byte *)(lVar11 + 0x248) = *(byte *)(lVar11 + 0x248) & 0xf7;
  return;
}



/* 140229f20  FUN_140229f20  size=2632 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2632 bytes, 645 instrs, 106 branches; api: FUN_14014aa00; callers: 18,
   callees: 9 */

void FUN_140229f20(longlong param_1,uint param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined8 *******pppppppuVar15;
  undefined1 *puVar16;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar17;
  undefined1 auStackY_e8 [32];
  longlong local_a0 [3];
  ulonglong local_88;
  undefined8 *******local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 *******local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  lVar10 = (longlong)(int)param_2;
  if ((int)param_2 < DAT_141a06ad8) {
    if ((int)param_2 < 0) {
      return;
    }
    lVar6 = (longlong)(int)(DAT_141a06ad0 + param_2);
    lVar1 = lVar6 * 0x78;
    if ((undefined8 *)(&DAT_141a043c0)[lVar6 * 0xf] == (undefined8 *)0x0) {
      puVar7 = &DAT_141a0438a + lVar6 * 0x3c;
    }
    else {
      puVar7 = *(undefined2 **)(&DAT_141a043c0)[lVar6 * 0xf];
    }
    local_80 = (undefined8 *******)0x0;
    uStack_78 = 0;
    lVar11 = 0;
    local_70 = 0;
    local_68 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (puVar7[lVar13] != 0);
    FUN_14001f2d0(&local_80);
    if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90714);
      uVar3 = param_2 * iVar4;
LAB_14022a021:
      if (((-1 < (int)uVar3) && (uVar3 < iVar4 * *(uint *)(param_1 + 0x90710))) &&
         (plVar14 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0)),
         plVar14 != (longlong *)0x0)) {
        pppppppuVar15 = (undefined8 *******)(plVar14 + 0x4e);
        if ((undefined8 ********)pppppppuVar15 != &local_80) {
          pppppppuVar9 = &local_80;
          if (7 < local_68) {
            pppppppuVar9 = local_80;
          }
          FUN_140018ff0(pppppppuVar15,pppppppuVar9);
        }
        if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar15) {
          if (7 < (ulonglong)plVar14[0x51]) {
            pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
          }
          FUN_140018ff0(plVar14 + 0x4a,pppppppuVar15);
        }
        (**(code **)(*plVar14 + 0x98))(plVar14);
      }
    }
    else if (param_2 <= *(uint *)(param_1 + 0x90710)) {
      iVar4 = *(int *)(param_1 + 0x90714);
      uVar3 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
      goto LAB_14022a021;
    }
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_14022a932:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar4 = *(int *)(param_1 + 0xa95c0);
    lVar13 = param_1 + 0x90480;
    if (iVar4 == 0) {
      uVar2 = FUN_1405c8e20(&DAT_141a031f0,local_a0);
      uVar17 = extraout_XMM0_Da;
      if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = param_2 * iVar4;
LAB_14022a14e:
        uVar3 = iVar12 + 1;
        if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90710)))) &&
           (lVar6 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0), lVar6 != 0)) {
          uVar17 = FUN_140353650(lVar6,uVar2);
        }
      }
      else if (param_2 <= *(uint *)(param_1 + 0x90710)) {
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
        goto LAB_14022a14e;
      }
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,(&DAT_141a04360)[lVar1],(&DAT_141a04362)[lVar1]);
      uVar17 = FUN_14034fd20(lVar13,2);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,(&DAT_141a04361)[lVar1],(&DAT_141a04363)[lVar1]);
      FUN_14034fd20(lVar13,3);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = param_2 * iVar4;
      }
      else {
        if (*(uint *)(param_1 + 0x90710) < param_2) goto LAB_14022a78a;
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
      }
      uVar3 = iVar12 + 3;
      if ((int)uVar3 < 0) goto LAB_14022a78a;
      uVar5 = iVar4 * *(uint *)(param_1 + 0x90710);
LAB_14022a775:
      lVar11 = 0;
      if (uVar3 < uVar5) {
        lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0);
      }
LAB_14022a78a:
      *(byte *)(lVar11 + 0x248) = *(byte *)(lVar11 + 0x248) | 8;
      return;
    }
    FUN_1405c8e20(&DAT_141a031f0,local_a0,iVar4 + -1,
                  *(undefined1 *)((longlong)iVar4 * 0x11c8 + lVar6 * 0x48 + -0x1178 + DAT_141a06b00)
                 );
    FUN_14034fd20(lVar13,1);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = FUN_1405c8b00(&DAT_141a031f0,local_a0);
    if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90714);
      iVar12 = param_2 * iVar4;
LAB_14022a3ae:
      uVar3 = iVar12 + 2;
      if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90710)))) &&
         (lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0), lVar11 != 0)) {
        FUN_140353650(lVar11,uVar2);
      }
    }
    else if (param_2 <= *(uint *)(param_1 + 0x90710)) {
      iVar4 = *(int *)(param_1 + 0x90714);
      iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
      goto LAB_14022a3ae;
    }
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90740) & 4) != 0) goto LAB_14022a88d;
LAB_14022a42a:
    iVar4 = *(int *)(param_1 + 0x90714);
    iVar12 = param_2 * iVar4;
  }
  else {
    if (*(int *)(param_1 + 0xa9590) < (int)param_2) {
      return;
    }
    puVar16 = (undefined1 *)
              ((longlong)(int)((param_2 - DAT_141a06ad8) + DAT_141a06a70) * 0x78 + DAT_141a06a28);
    if (puVar16 == (undefined1 *)0x0) {
      return;
    }
    if (*(undefined8 **)(puVar16 + 0x60) == (undefined8 *)0x0) {
      puVar8 = puVar16 + 0x2a;
    }
    else {
      puVar8 = (undefined1 *)**(undefined8 **)(puVar16 + 0x60);
    }
    local_60 = (undefined8 *******)0x0;
    uStack_58 = 0;
    lVar11 = 0;
    local_50 = 0;
    local_48 = 0;
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(puVar8 + lVar1 * 2) != 0);
    FUN_14001f2d0(&local_60);
    if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90714);
      uVar3 = param_2 * iVar4;
LAB_14022a528:
      if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90710)))) &&
         (plVar14 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0)),
         plVar14 != (longlong *)0x0)) {
        pppppppuVar15 = (undefined8 *******)(plVar14 + 0x4e);
        if ((undefined8 ********)pppppppuVar15 != &local_60) {
          pppppppuVar9 = &local_60;
          if (7 < local_48) {
            pppppppuVar9 = local_60;
          }
          FUN_140018ff0(pppppppuVar15,pppppppuVar9);
        }
        if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar15) {
          if (7 < (ulonglong)plVar14[0x51]) {
            pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
          }
          FUN_140018ff0(plVar14 + 0x4a,pppppppuVar15);
        }
        (**(code **)(*plVar14 + 0x98))(plVar14);
      }
    }
    else if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90710))) {
      iVar4 = *(int *)(param_1 + 0x90714);
      uVar3 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
      goto LAB_14022a528;
    }
    if (7 < local_48) {
      if ((0xfff < local_48 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
      goto LAB_14022a932;
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90714);
      iVar12 = param_2 * iVar4;
LAB_14022a621:
      uVar3 = iVar12 + 1;
      if (((int)uVar3 < 0) || ((uint)(iVar4 * *(int *)(param_1 + 0x90710)) <= uVar3))
      goto LAB_14022a646;
      lVar1 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0);
    }
    else {
      if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90710))) {
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
        goto LAB_14022a621;
      }
LAB_14022a646:
      lVar1 = 0;
    }
    *(byte *)(lVar1 + 0x248) = *(byte *)(lVar1 + 0x248) & 0xf7;
    if (*(int *)(param_1 + 0xa95c0) == 0) {
      FUN_1405c8970(lVar1,local_a0,*puVar16,puVar16[2]);
      uVar17 = FUN_14034fd20(param_1 + 0x90480,2);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,puVar16[1],puVar16[3]);
      FUN_14034fd20(param_1 + 0x90480,3);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = param_2 * iVar4;
      }
      else {
        if (((int)param_2 < 0) || (*(uint *)(param_1 + 0x90710) < param_2)) goto LAB_14022a78a;
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
      }
      uVar3 = iVar12 + 3;
      if ((int)uVar3 < 0) goto LAB_14022a78a;
      uVar5 = iVar4 * *(int *)(param_1 + 0x90710);
      goto LAB_14022a775;
    }
    if ((*(byte *)(param_1 + 0x90740) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90714);
      iVar12 = iVar4 * param_2;
LAB_14022a7d3:
      uVar3 = iVar12 + 1;
      if (((int)uVar3 < 0) || ((uint)(iVar4 * *(int *)(param_1 + 0x90710)) <= uVar3))
      goto LAB_14022a7f9;
      lVar1 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0);
    }
    else {
      if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90710))) {
        iVar4 = *(int *)(param_1 + 0x90714);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
        goto LAB_14022a7d3;
      }
LAB_14022a7f9:
      lVar1 = 0;
    }
    *(byte *)(lVar1 + 0x248) = *(byte *)(lVar1 + 0x248) & 0xf7;
    FUN_1405c8b00(&DAT_141a031f0,local_a0,*(int *)(param_1 + 0xa95c0) + -1,
                  puVar16[(longlong)*(int *)(param_1 + 0xa95c0) + 3]);
    FUN_14034fd20(param_1 + 0x90480,2);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90740) & 4) == 0) goto LAB_14022a42a;
    if ((int)param_2 < 0) goto LAB_14022a454;
LAB_14022a88d:
    lVar11 = 0;
    if (*(uint *)(param_1 + 0x90710) < param_2) goto LAB_14022a454;
    iVar4 = *(int *)(param_1 + 0x90714);
    iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x906d8) + lVar10 * 4);
  }
  lVar11 = 0;
  uVar3 = iVar12 + 3;
  if ((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90710)))) {
    lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x906d0);
  }
LAB_14022a454:
  *(byte *)(lVar11 + 0x248) = *(byte *)(lVar11 + 0x248) & 0xf7;
  return;
}



/* 14022a980  FUN_14022a980  size=2632 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2632 bytes, 645 instrs, 106 branches; api: FUN_14014aa00; callers: 18,
   callees: 9 */

void FUN_14022a980(longlong param_1,uint param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined8 *******pppppppuVar15;
  undefined1 *puVar16;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar17;
  undefined1 auStackY_e8 [32];
  longlong local_a0 [3];
  ulonglong local_88;
  undefined8 *******local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 *******local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  lVar10 = (longlong)(int)param_2;
  if ((int)param_2 < DAT_141a06ac8) {
    if ((int)param_2 < 0) {
      return;
    }
    lVar6 = (longlong)(int)(DAT_141a06ac0 + param_2);
    lVar1 = lVar6 * 0x78;
    if ((undefined8 *)(&DAT_141a043c0)[lVar6 * 0xf] == (undefined8 *)0x0) {
      puVar7 = &DAT_141a0438a + lVar6 * 0x3c;
    }
    else {
      puVar7 = *(undefined2 **)(&DAT_141a043c0)[lVar6 * 0xf];
    }
    local_80 = (undefined8 *******)0x0;
    uStack_78 = 0;
    lVar11 = 0;
    local_70 = 0;
    local_68 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (puVar7[lVar13] != 0);
    FUN_14001f2d0(&local_80);
    if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90154);
      uVar3 = param_2 * iVar4;
LAB_14022aa81:
      if (((-1 < (int)uVar3) && (uVar3 < iVar4 * *(uint *)(param_1 + 0x90150))) &&
         (plVar14 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110)),
         plVar14 != (longlong *)0x0)) {
        pppppppuVar15 = (undefined8 *******)(plVar14 + 0x4e);
        if ((undefined8 ********)pppppppuVar15 != &local_80) {
          pppppppuVar9 = &local_80;
          if (7 < local_68) {
            pppppppuVar9 = local_80;
          }
          FUN_140018ff0(pppppppuVar15,pppppppuVar9);
        }
        if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar15) {
          if (7 < (ulonglong)plVar14[0x51]) {
            pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
          }
          FUN_140018ff0(plVar14 + 0x4a,pppppppuVar15);
        }
        (**(code **)(*plVar14 + 0x98))(plVar14);
      }
    }
    else if (param_2 <= *(uint *)(param_1 + 0x90150)) {
      iVar4 = *(int *)(param_1 + 0x90154);
      uVar3 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
      goto LAB_14022aa81;
    }
    if (7 < local_68) {
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_14022b392:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar4 = *(int *)(param_1 + 0xa95c0);
    lVar13 = param_1 + 0x8fec0;
    if (iVar4 == 0) {
      uVar2 = FUN_1405c8e20(&DAT_141a031f0,local_a0);
      uVar17 = extraout_XMM0_Da;
      if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = param_2 * iVar4;
LAB_14022abae:
        uVar3 = iVar12 + 1;
        if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90150)))) &&
           (lVar6 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110), lVar6 != 0)) {
          uVar17 = FUN_140353650(lVar6,uVar2);
        }
      }
      else if (param_2 <= *(uint *)(param_1 + 0x90150)) {
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
        goto LAB_14022abae;
      }
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,(&DAT_141a04360)[lVar1],(&DAT_141a04362)[lVar1]);
      uVar17 = FUN_14034fd20(lVar13,2);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,(&DAT_141a04361)[lVar1],(&DAT_141a04363)[lVar1]);
      FUN_14034fd20(lVar13,3);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = param_2 * iVar4;
      }
      else {
        if (*(uint *)(param_1 + 0x90150) < param_2) goto LAB_14022b1ea;
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
      }
      uVar3 = iVar12 + 3;
      if ((int)uVar3 < 0) goto LAB_14022b1ea;
      uVar5 = iVar4 * *(uint *)(param_1 + 0x90150);
LAB_14022b1d5:
      lVar11 = 0;
      if (uVar3 < uVar5) {
        lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110);
      }
LAB_14022b1ea:
      *(byte *)(lVar11 + 0x248) = *(byte *)(lVar11 + 0x248) | 8;
      return;
    }
    FUN_1405c8e20(&DAT_141a031f0,local_a0,iVar4 + -1,
                  *(undefined1 *)((longlong)iVar4 * 0x11c8 + lVar6 * 0x48 + -0x1178 + DAT_141a06b00)
                 );
    FUN_14034fd20(lVar13,1);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = FUN_1405c8b00(&DAT_141a031f0,local_a0);
    if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90154);
      iVar12 = param_2 * iVar4;
LAB_14022ae0e:
      uVar3 = iVar12 + 2;
      if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90150)))) &&
         (lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110), lVar11 != 0)) {
        FUN_140353650(lVar11,uVar2);
      }
    }
    else if (param_2 <= *(uint *)(param_1 + 0x90150)) {
      iVar4 = *(int *)(param_1 + 0x90154);
      iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
      goto LAB_14022ae0e;
    }
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90180) & 4) != 0) goto LAB_14022b2ed;
LAB_14022ae8a:
    iVar4 = *(int *)(param_1 + 0x90154);
    iVar12 = param_2 * iVar4;
  }
  else {
    if (*(int *)(param_1 + 0xa9588) < (int)param_2) {
      return;
    }
    puVar16 = (undefined1 *)
              ((longlong)(int)((param_2 - DAT_141a06ac8) + DAT_141a06a60) * 0x78 + DAT_141a06a28);
    if (puVar16 == (undefined1 *)0x0) {
      return;
    }
    if (*(undefined8 **)(puVar16 + 0x60) == (undefined8 *)0x0) {
      puVar8 = puVar16 + 0x2a;
    }
    else {
      puVar8 = (undefined1 *)**(undefined8 **)(puVar16 + 0x60);
    }
    local_60 = (undefined8 *******)0x0;
    uStack_58 = 0;
    lVar11 = 0;
    local_50 = 0;
    local_48 = 0;
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(puVar8 + lVar1 * 2) != 0);
    FUN_14001f2d0(&local_60);
    if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90154);
      uVar3 = param_2 * iVar4;
LAB_14022af88:
      if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90150)))) &&
         (plVar14 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110)),
         plVar14 != (longlong *)0x0)) {
        pppppppuVar15 = (undefined8 *******)(plVar14 + 0x4e);
        if ((undefined8 ********)pppppppuVar15 != &local_60) {
          pppppppuVar9 = &local_60;
          if (7 < local_48) {
            pppppppuVar9 = local_60;
          }
          FUN_140018ff0(pppppppuVar15,pppppppuVar9);
        }
        if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar15) {
          if (7 < (ulonglong)plVar14[0x51]) {
            pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
          }
          FUN_140018ff0(plVar14 + 0x4a,pppppppuVar15);
        }
        (**(code **)(*plVar14 + 0x98))(plVar14);
      }
    }
    else if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90150))) {
      iVar4 = *(int *)(param_1 + 0x90154);
      uVar3 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
      goto LAB_14022af88;
    }
    if (7 < local_48) {
      if ((0xfff < local_48 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
      goto LAB_14022b392;
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90154);
      iVar12 = param_2 * iVar4;
LAB_14022b081:
      uVar3 = iVar12 + 1;
      if (((int)uVar3 < 0) || ((uint)(iVar4 * *(int *)(param_1 + 0x90150)) <= uVar3))
      goto LAB_14022b0a6;
      lVar1 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110);
    }
    else {
      if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90150))) {
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
        goto LAB_14022b081;
      }
LAB_14022b0a6:
      lVar1 = 0;
    }
    *(byte *)(lVar1 + 0x248) = *(byte *)(lVar1 + 0x248) & 0xf7;
    if (*(int *)(param_1 + 0xa95c0) == 0) {
      FUN_1405c8970(lVar1,local_a0,*puVar16,puVar16[2]);
      uVar17 = FUN_14034fd20(param_1 + 0x8fec0,2);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar17 = thunk_FUN_14014aa00();
      }
      FUN_1405c8970(uVar17,local_a0,puVar16[1],puVar16[3]);
      FUN_14034fd20(param_1 + 0x8fec0,3);
      if (7 < local_88) {
        if ((0xfff < local_88 * 2 + 2) &&
           (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = param_2 * iVar4;
      }
      else {
        if (((int)param_2 < 0) || (*(uint *)(param_1 + 0x90150) < param_2)) goto LAB_14022b1ea;
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
      }
      uVar3 = iVar12 + 3;
      if ((int)uVar3 < 0) goto LAB_14022b1ea;
      uVar5 = iVar4 * *(int *)(param_1 + 0x90150);
      goto LAB_14022b1d5;
    }
    if ((*(byte *)(param_1 + 0x90180) & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x90154);
      iVar12 = iVar4 * param_2;
LAB_14022b233:
      uVar3 = iVar12 + 1;
      if (((int)uVar3 < 0) || ((uint)(iVar4 * *(int *)(param_1 + 0x90150)) <= uVar3))
      goto LAB_14022b259;
      lVar1 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110);
    }
    else {
      if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x90150))) {
        iVar4 = *(int *)(param_1 + 0x90154);
        iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
        goto LAB_14022b233;
      }
LAB_14022b259:
      lVar1 = 0;
    }
    *(byte *)(lVar1 + 0x248) = *(byte *)(lVar1 + 0x248) & 0xf7;
    FUN_1405c8b00(&DAT_141a031f0,local_a0,*(int *)(param_1 + 0xa95c0) + -1,
                  puVar16[(longlong)*(int *)(param_1 + 0xa95c0) + 3]);
    FUN_14034fd20(param_1 + 0x8fec0,2);
    if (7 < local_88) {
      if ((0xfff < local_88 * 2 + 2) &&
         (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x90180) & 4) == 0) goto LAB_14022ae8a;
    if ((int)param_2 < 0) goto LAB_14022aeb4;
LAB_14022b2ed:
    lVar11 = 0;
    if (*(uint *)(param_1 + 0x90150) < param_2) goto LAB_14022aeb4;
    iVar4 = *(int *)(param_1 + 0x90154);
    iVar12 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x90118) + lVar10 * 4);
  }
  lVar11 = 0;
  uVar3 = iVar12 + 3;
  if ((-1 < (int)uVar3) && (uVar3 < (uint)(iVar4 * *(int *)(param_1 + 0x90150)))) {
    lVar11 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x90110);
  }
LAB_14022aeb4:
  *(byte *)(lVar11 + 0x248) = *(byte *)(lVar11 + 0x248) & 0xf7;
  return;
}



/* 14022b3e0  FUN_14022b3e0  size=1345 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1345 bytes, 328 instrs, 62 branches; api: FUN_14014aa00; callers: 6, callees:
   7 */

void FUN_14022b3e0(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 ****ppppuVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined8 ****ppppuVar12;
  undefined4 uVar13;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar8 = (longlong)(int)param_2;
  if (DAT_141a06a48 + DAT_141a06a38 <= (int)param_2) {
    return;
  }
  puVar11 = (undefined1 *)((longlong)(int)(DAT_141a06a30 + param_2) * 0x78 + DAT_141a06a28);
  if (puVar11 == (undefined1 *)0x0) {
    return;
  }
  if ((*(undefined8 **)(puVar11 + 0x60) == (undefined8 *)0x0) ||
     (puVar4 = (undefined1 *)**(undefined8 **)(puVar11 + 0x60), puVar4 == (undefined1 *)0x0)) {
    puVar4 = puVar11 + 0x2a;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  lVar7 = 0;
  local_68 = 0;
  local_60 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(puVar4 + lVar10 * 2) != 0);
  uVar13 = FUN_14001f2d0(&local_78);
  if ((*(byte *)(param_1 + 0x8fbc0) & 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x8fb94);
    uVar2 = iVar3 * param_2;
LAB_14022b4d1:
    if (((-1 < (int)uVar2) && (uVar2 < (uint)(iVar3 * *(int *)(param_1 + 0x8fb90)))) &&
       (plVar6 = (longlong *)((longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x8fb50)),
       plVar6 != (longlong *)0x0)) {
      ppppuVar12 = (undefined8 ****)(plVar6 + 0x4e);
      if ((undefined8 *****)ppppuVar12 != &local_78) {
        ppppuVar5 = &local_78;
        if (7 < local_60) {
          ppppuVar5 = local_78;
        }
        FUN_140018ff0(ppppuVar12,ppppuVar5);
      }
      if ((undefined8 ****)(plVar6 + 0x4a) != ppppuVar12) {
        if (7 < (ulonglong)plVar6[0x51]) {
          ppppuVar12 = (undefined8 ****)*ppppuVar12;
        }
        FUN_140018ff0(plVar6 + 0x4a,ppppuVar12);
      }
      uVar13 = (**(code **)(*plVar6 + 0x98))(plVar6);
    }
  }
  else if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x8fb90))) {
    iVar3 = *(int *)(param_1 + 0x8fb94);
    uVar2 = iVar3 * *(int *)(*(longlong *)(param_1 + 0x8fb58) + lVar8 * 4);
    goto LAB_14022b4d1;
  }
  if (7 < local_60) {
    if ((0xfff < local_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar13 = thunk_FUN_14014aa00();
  }
  iVar3 = *(int *)(param_1 + 0xa95c0);
  if (iVar3 != 0) {
    uVar1 = FUN_1405c8b00(&DAT_141a031f0,local_58,iVar3 + -1,puVar11[(longlong)iVar3 + 3]);
    if ((*(byte *)(param_1 + 0x8fbc0) & 4) == 0) {
      iVar3 = *(int *)(param_1 + 0x8fb94);
      iVar9 = iVar3 * param_2;
LAB_14022b7da:
      uVar2 = iVar9 + 1;
      if (((-1 < (int)uVar2) && (uVar2 < (uint)(iVar3 * *(int *)(param_1 + 0x8fb90)))) &&
         (lVar10 = (longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x8fb50), lVar10 != 0)) {
        FUN_140353650(lVar10,uVar1);
      }
    }
    else if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x8fb90))) {
      iVar3 = *(int *)(param_1 + 0x8fb94);
      iVar9 = iVar3 * *(int *)(*(longlong *)(param_1 + 0x8fb58) + lVar8 * 4);
      goto LAB_14022b7da;
    }
    if (7 < local_40) {
      if ((0xfff < local_40 * 2 + 2) &&
         (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if ((*(byte *)(param_1 + 0x8fbc0) & 4) == 0) {
      iVar3 = *(int *)(param_1 + 0x8fb94);
      iVar9 = iVar3 * param_2;
    }
    else {
      if (((int)param_2 < 0) || (*(uint *)(param_1 + 0x8fb90) < param_2)) goto LAB_14022b8a6;
      iVar3 = *(int *)(param_1 + 0x8fb94);
      iVar9 = iVar3 * *(int *)(*(longlong *)(param_1 + 0x8fb58) + lVar8 * 4);
    }
    uVar2 = iVar9 + 2;
    if ((-1 < (int)uVar2) && (uVar2 < (uint)(iVar3 * *(int *)(param_1 + 0x8fb90)))) {
      lVar7 = (longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x8fb50);
    }
LAB_14022b8a6:
    *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) & 0xf7;
    return;
  }
  uVar1 = FUN_1405c8970(uVar13,local_58,*puVar11,puVar11[2]);
  uVar13 = extraout_XMM0_Da;
  if ((*(byte *)(param_1 + 0x8fbc0) & 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x8fb94);
    iVar9 = iVar3 * param_2;
LAB_14022b5f1:
    uVar2 = iVar9 + 1;
    if (((-1 < (int)uVar2) && (uVar2 < (uint)(iVar3 * *(int *)(param_1 + 0x8fb90)))) &&
       (lVar10 = (longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x8fb50), lVar10 != 0)) {
      uVar13 = FUN_140353650(lVar10,uVar1);
    }
  }
  else if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x8fb90))) {
    iVar3 = *(int *)(param_1 + 0x8fb94);
    iVar9 = iVar3 * *(int *)(*(longlong *)(param_1 + 0x8fb58) + lVar8 * 4);
    goto LAB_14022b5f1;
  }
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) && (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar13 = thunk_FUN_14014aa00();
  }
  uVar1 = FUN_1405c8970(uVar13,local_58,puVar11[1],puVar11[3]);
  if ((*(byte *)(param_1 + 0x8fbc0) & 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x8fb94);
    iVar9 = iVar3 * param_2;
LAB_14022b6b1:
    uVar2 = iVar9 + 2;
    if (((-1 < (int)uVar2) && (uVar2 < (uint)(iVar3 * *(int *)(param_1 + 0x8fb90)))) &&
       (lVar10 = (longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x8fb50), lVar10 != 0)) {
      FUN_140353650(lVar10,uVar1);
    }
  }
  else if ((-1 < (int)param_2) && (param_2 <= *(uint *)(param_1 + 0x8fb90))) {
    iVar3 = *(int *)(param_1 + 0x8fb94);
    iVar9 = iVar3 * *(int *)(*(longlong *)(param_1 + 0x8fb58) + lVar8 * 4);
    goto LAB_14022b6b1;
  }
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) && (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((*(byte *)(param_1 + 0x8fbc0) & 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x8fb94);
    iVar9 = iVar3 * param_2;
  }
  else {
    if (((int)param_2 < 0) || (*(uint *)(param_1 + 0x8fb90) < param_2)) goto LAB_14022b77d;
    iVar3 = *(int *)(param_1 + 0x8fb94);
    iVar9 = iVar3 * *(int *)(*(longlong *)(param_1 + 0x8fb58) + lVar8 * 4);
  }
  uVar2 = iVar9 + 2;
  if ((-1 < (int)uVar2) && (uVar2 < (uint)(iVar3 * *(int *)(param_1 + 0x8fb90)))) {
    lVar7 = (longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x8fb50);
  }
LAB_14022b77d:
  *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) | 8;
  return;
}



/* 14022b950  FUN_14022b950  size=969 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 969 bytes, 223 instrs, 34 branches; api: FUN_14014aa00; text: "Failed to set
   up stereoscopic mode "; callers: 1, callees: 19 */

void FUN_14022b950(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined8 *puVar9;
  int *piVar10;
  longlong lVar11;
  undefined1 auStackY_a8 [32];
  undefined1 local_70 [32];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (DAT_140e64010 == (int *)0x0) {
    piVar6 = &DAT_140e64018;
    piVar10 = (int *)0x0;
  }
  else {
    piVar6 = DAT_140e64010;
    piVar10 = DAT_140e64010;
  }
  if (*piVar6 == 0) {
    if (DAT_140e64140 == (undefined4 *)0x0) {
      uVar7 = DAT_140e64148;
    }
    else {
      uVar7 = *DAT_140e64140;
    }
  }
  else {
    if (DAT_140e64270 == (int *)0x0) {
      piVar6 = &DAT_140e64278;
      piVar8 = (int *)0x0;
    }
    else {
      piVar6 = DAT_140e64270;
      piVar8 = DAT_140e64270;
    }
    if (*piVar6 != 0) {
      if (piVar8 == (int *)0x0) {
        iVar1 = DAT_140e64278;
      }
      else {
        iVar1 = *piVar8;
      }
      if (DAT_140e64010 == (int *)0x0) {
        iVar2 = DAT_140e64018;
      }
      else {
        iVar2 = *DAT_140e64010;
      }
      if (iVar1 == iVar2) goto LAB_14022bb0c;
    }
    piVar6 = &DAT_140e64018;
    if (piVar10 != (int *)0x0) {
      piVar6 = piVar10;
    }
    if (*piVar6 == 0) goto LAB_14022bb0c;
    if (DAT_140eaf57c != '\0') {
      FUN_1402531e0(0);
    }
    FUN_14004a210(&DAT_140e63ff0,0);
    _DAT_140e65ad8 = 0x100;
    DAT_140e65ad0 = 1;
    if (DAT_140e67700 != '\0') {
      FUN_140300910(&DAT_140e676d0);
    }
    if (DAT_140e679c0 != '\0') {
      FUN_140300910(&DAT_140e67990);
    }
    if (DAT_140e65add != '\0') {
      FUN_140300ee0(&DAT_140e6cf38);
      DAT_140e65add = '\0';
    }
    FUN_140322de0();
    piVar6 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar6 = DAT_140e63ee0;
    }
    iVar1 = *piVar6;
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      _DAT_140e672d4 = DAT_140e672d0;
      _DAT_140e672dc = DAT_140e672d8;
    }
    cVar3 = FUN_140328cb0(&DAT_140e63d90,0);
    if (cVar3 != '\0') {
      FUN_140372940(&DAT_140eac970,1);
      FUN_14018ddc0();
      FUN_140193c30();
      goto LAB_14022bb0c;
    }
    FUN_14029dca0("Failed to set up stereoscopic mode\n");
    uVar7 = 0;
  }
  FUN_14032a790(&DAT_140e63d90,uVar7);
LAB_14022bb0c:
  FUN_140242c30(&DAT_140ca9e30);
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f3d9c + lVar11 * 2) != 0);
  FUN_14001f2d0(local_30);
  puVar5 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar5 = DAT_140eb3320;
  }
  puVar4 = (ulonglong *)FUN_1400225a0(local_30,puVar5,DAT_140eb3330);
  local_50 = *puVar4;
  uStack_48 = puVar4[1];
  local_40 = puVar4[2];
  uStack_38 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 7;
  *(undefined2 *)puVar4 = 0;
  puVar5 = (undefined8 *)FUN_140028b40(local_70,&local_50);
  if (0.0 < DAT_1407f404c) {
    DAT_1407f4060 = 1;
    if (puVar5 != (undefined8 *)&DAT_1407f4020) {
      puVar9 = puVar5;
      if (7 < (ulonglong)puVar5[3]) {
        puVar9 = (undefined8 *)*puVar5;
      }
      FUN_140018ff0(&DAT_1407f4020,puVar9);
    }
    _DAT_1407f4018 = (float)DAT_1408550c0;
  }
  FUN_14001b890(puVar5);
  if (7 < uStack_38) {
    if ((0xfff < uStack_38 * 2 + 2) && (0x1f < (local_50 - *(longlong *)(local_50 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  uStack_38 = 7;
  local_50 = local_50 & 0xffffffffffff0000;
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14022bd30  FUN_14022bd30  size=44 */

/* [analysis] engine; 44 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_14022bd30(undefined8 param_1)

{
  FUN_14032a790(DAT_14080b510);
  FUN_140242c30(param_1);
  FUN_140232370(param_1,1);
  return;
}



/* 14022bd70  FUN_14022bd70  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14022bd70(undefined8 param_1)

{
  FUN_14032ab30(DAT_14080b510);
  FUN_140242c30(param_1);
  return;
}



/* 14022bda0  FUN_14022bda0  size=484 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 484 bytes, 99 instrs, 4 branches; api: GetWindowLongW (USER32.DLL),
   SetWindowLongW (USER32.DLL), AdjustWindowRectExForDpi (USER32.DLL), SetWindowPos (USER32.DLL),
   GetClientRect (USER32.DLL); callers: 0, callees: 5 */

void FUN_14022bda0(longlong param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if ((*(byte *)(param_1 + 0x60cb8) & 4) == 0) {
    DAT_1407fba81 = 1;
    FUN_1405d7030(&DAT_1407fb9d0,0,0);
    DAT_1407fba81 = 0;
    FUN_1405d7a00(&DAT_1407fb9d0);
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = *(int *)(param_1 + 0xa9600);
    local_28.bottom = *(int *)(param_1 + 0xa9604);
    uVar1 = GetWindowLongW(DAT_1407fb9d0,-0x10);
    SetWindowLongW(DAT_1407fb9d0,-0x10,uVar1 & 0xfeffffff);
    AdjustWindowRectExForDpi(&local_28,0xcf0000,0,0);
    DAT_1407fba68 = local_28.right - local_28.left;
    DAT_1407fba6c = local_28.bottom - local_28.top;
    SetWindowPos(DAT_1407fb9d0,(HWND)0x0,DAT_1407fba60,DAT_1407fba64,DAT_1407fba68,DAT_1407fba6c,
                 0x60);
    GetClientRect(DAT_1407fb9d0,&local_28);
    *(LONG *)(param_1 + 0xa9600) = local_28.right - local_28.left;
    *(LONG *)(param_1 + 0xa9604) = local_28.bottom - local_28.top;
  }
  else {
    if ((*(byte *)(param_1 + 0x61218) & 4) == 0) {
      uVar3 = 1;
    }
    else {
      puVar2 = (undefined4 *)((longlong)*(int *)(param_1 + 0x6149c) * 0x10 + DAT_141a074e8);
      DAT_1407fba50 = *puVar2;
      DAT_1407fba54 = puVar2[1];
      DAT_1407fba4c = puVar2[3];
      uVar3 = 2;
    }
    DAT_1407fba81 = 1;
    FUN_1405d7030(&DAT_1407fb9d0,uVar3,0);
    DAT_1407fba81 = 0;
    FUN_1405d7a00(&DAT_1407fb9d0);
  }
  DAT_140e672e0 = *(undefined4 *)(param_1 + 0xa9608);
  DAT_140e672e4 = *(undefined4 *)(param_1 + 0xa960c);
  FUN_140328cb0(&DAT_140e63d90,0);
  FUN_140232240(param_1,DAT_1407fb9f4 != 0,0);
  return;
}



/* 14022c050  FUN_14022c050  size=64 */

/* [analysis] engine; 64 bytes, 17 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14022c050(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8086c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    param_1 = 0xc;
    if (0xc < iVar1) {
      iVar1 = 0xc;
    }
  }
  FUN_140329470(param_1,(&DAT_1406771a0)[iVar1],(&DAT_1406771a0)[iVar1]);
  FUN_1403758a0(&DAT_140eac970);
  return;
}



/* 14022c0a0  FUN_14022c0a0  size=64 */

/* [analysis] engine; 64 bytes, 17 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14022c0a0(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6aa3c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    param_1 = 0xc;
    if (0xc < iVar1) {
      iVar1 = 0xc;
    }
  }
  FUN_140329470(param_1,(&DAT_1406771a0)[iVar1],(&DAT_1406771a0)[iVar1]);
  FUN_1403758a0(&DAT_140eac970);
  return;
}



/* 14022c110  FUN_14022c110  size=158 */

/* [analysis] engine; 158 bytes, 41 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_14022c110(longlong param_1)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1d60c);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (5 < iVar4) {
    iVar4 = 5;
  }
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  puVar3 = &DAT_14082c840;
  if (*piVar2 != 1) {
    puVar3 = &DAT_14082c710;
  }
  iVar1 = FUN_140032670(puVar3);
  if (iVar1 != (&DAT_140677180)[iVar4]) {
    puVar3 = &DAT_14082c840;
    piVar2 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar2 = DAT_140e64010;
    }
    if (*piVar2 != 1) {
      puVar3 = &DAT_14082c710;
    }
    FUN_140032530(puVar3);
  }
  return;
}



/* 14022c240  FUN_14022c240  size=158 */

/* [analysis] engine; 158 bytes, 41 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_14022c240(longlong param_1)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14ed4);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (5 < iVar4) {
    iVar4 = 5;
  }
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  puVar3 = &DAT_1419b3930;
  if (*piVar2 != 1) {
    puVar3 = &DAT_1419b3800;
  }
  iVar1 = FUN_140032670(puVar3);
  if (iVar1 != (&DAT_140677180)[iVar4]) {
    puVar3 = &DAT_1419b3930;
    piVar2 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar2 = DAT_140e64010;
    }
    if (*piVar2 != 1) {
      puVar3 = &DAT_1419b3800;
    }
    FUN_140032530(puVar3);
  }
  return;
}



/* 14022c370  FUN_14022c370  size=111 */

/* [analysis] engine; 111 bytes, 34 instrs, 5 branches; callers: 2, callees: 0 */

int FUN_14022c370(undefined8 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < 0x1e1) {
    return 0;
  }
  if (0x10df < param_2) {
    return 5;
  }
  iVar2 = 0;
  piVar1 = &DAT_140677184;
  do {
    if ((piVar1[-1] <= param_2) && (param_2 <= *piVar1)) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while ((longlong)piVar1 < 0x140677198);
  if ((int)((&DAT_140677184)[iVar2] + (&DAT_140677180)[iVar2]) / 2 <= param_2) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



/* 14022c3f0  FUN_14022c3f0  size=108 */

/* [analysis] engine; 108 bytes, 27 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_14022c3f0(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = 0x6a1b4;
  if (param_2 != 5) {
    lVar1 = 0x1bce4;
  }
  iVar2 = *(int *)(lVar1 + param_1);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (4 < iVar2) {
    iVar2 = 4;
  }
  *(int *)(param_1 + 0x1bce4) = iVar2;
  *(int *)(param_1 + 0x6a1b4) = iVar2;
  if (DAT_14082bd48 == (&DAT_1406771e0)[iVar2]) {
    return;
  }
  DAT_14082bd48 = (&DAT_1406771e0)[iVar2];
  FUN_14018aea0(&DAT_14082bd30);
  FUN_140193c30();
  return;
}



/* 14022c4b0  FUN_14022c4b0  size=306 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 306 bytes, 71 instrs, 13 branches; callers: 0, callees: 2 */

void FUN_14022c4b0(longlong param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x6b2c4);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (4 < iVar2) {
    iVar2 = 4;
  }
  iVar2 = (&DAT_1406771e0)[iVar2];
  if ((iVar2 <= DAT_140e672cc) || (FUN_140585360(), iVar2 <= DAT_140e672cc)) {
    if (DAT_140e672d8 != iVar2) {
      piVar3 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar3 = DAT_140e63ee0;
      }
      iVar1 = *piVar3;
      if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        _DAT_140e672d4 = DAT_140e672d0;
        _DAT_140e672dc = iVar2;
      }
      DAT_140e672d8 = iVar2;
      FUN_140328cb0(&DAT_140e63d90,0);
    }
    return;
  }
  if (DAT_140e672d8 == 0x100) {
    *(undefined4 *)(param_1 + 0x6b2c4) = 0;
  }
  if (DAT_140e672d8 == 0x200) {
    *(undefined4 *)(param_1 + 0x6b2c4) = 1;
  }
  if (DAT_140e672d8 == 0x400) {
    *(undefined4 *)(param_1 + 0x6b2c4) = 2;
  }
  if (DAT_140e672d8 == 0x800) {
    *(undefined4 *)(param_1 + 0x6b2c4) = 3;
  }
  if (DAT_140e672d8 == 0x1000) {
    *(undefined4 *)(param_1 + 0x6b2c4) = 4;
    return;
  }
  return;
}



/* 14022c5f0  FUN_14022c5f0  size=316 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 316 bytes, 73 instrs, 13 branches; callers: 0, callees: 4 */

void FUN_14022c5f0(longlong param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x6992c);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (4 < iVar2) {
    iVar2 = 4;
  }
  iVar2 = (&DAT_1406771e0)[iVar2];
  if ((iVar2 <= DAT_140e672cc) || (FUN_140585360(), iVar2 <= DAT_140e672cc)) {
    if (DAT_140e672d0 != iVar2) {
      piVar3 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar3 = DAT_140e63ee0;
      }
      iVar1 = *piVar3;
      if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        _DAT_140e672dc = DAT_140e672d8;
        _DAT_140e672d4 = iVar2;
      }
      DAT_140e672d0 = iVar2;
      FUN_140328cb0(&DAT_140e63d90,0);
      FUN_14018ddc0();
      FUN_140193c30();
    }
    return;
  }
  if (DAT_140e672d0 == 0x100) {
    *(undefined4 *)(param_1 + 0x6992c) = 0;
  }
  if (DAT_140e672d0 == 0x200) {
    *(undefined4 *)(param_1 + 0x6992c) = 1;
  }
  if (DAT_140e672d0 == 0x400) {
    *(undefined4 *)(param_1 + 0x6992c) = 2;
  }
  if (DAT_140e672d0 == 0x800) {
    *(undefined4 *)(param_1 + 0x6992c) = 3;
  }
  if (DAT_140e672d0 == 0x1000) {
    *(undefined4 *)(param_1 + 0x6992c) = 4;
    return;
  }
  return;
}



/* 14022c740  FUN_14022c740  size=874 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 874 bytes, 198 instrs, 23 branches; api: EnumDisplaySettingsA
   (USER32.DLL), FUN_14014aa00; text: "%d x %d @ %d Hz"; callers: 1, callees: 6 */

void FUN_14022c740(longlong param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  BOOL BVar4;
  LPCSTR lpszDeviceName;
  longlong lVar5;
  ulonglong uVar6;
  DWORD iModeNum;
  DWORD DVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auStackY_148 [32];
  DWORD local_110;
  DWORD DStack_10c;
  DWORD DStack_108;
  DWORD DStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  longlong local_f0;
  ulonglong uStack_e8;
  DEVMODEA local_d8;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_148;
  local_d8.dmReserved2 = 0;
  local_d8.dmPanningWidth = 0;
  local_d8.dmPanningHeight = 0;
  iModeNum = 0;
  local_d8._40_8_ = 0;
  local_d8.dmSpecVersion = 0;
  local_d8.dmDriverVersion = 0;
  local_d8.dmSize = 0x9c;
  local_d8.dmDriverExtra = 0;
  local_d8.dmDeviceName[0] = '\0';
  local_d8.dmDeviceName[1] = '\0';
  local_d8.dmDeviceName[2] = '\0';
  local_d8.dmDeviceName[3] = '\0';
  local_d8.dmDeviceName[4] = '\0';
  local_d8.dmDeviceName[5] = '\0';
  local_d8.dmDeviceName[6] = '\0';
  local_d8.dmDeviceName[7] = '\0';
  local_d8.dmDeviceName[8] = '\0';
  local_d8.dmDeviceName[9] = '\0';
  local_d8.dmDeviceName[10] = '\0';
  local_d8.dmDeviceName[0xb] = '\0';
  local_d8.dmDeviceName[0xc] = '\0';
  local_d8.dmDeviceName[0xd] = '\0';
  local_d8.dmDeviceName[0xe] = '\0';
  local_d8.dmDeviceName[0xf] = '\0';
  local_d8.dmDeviceName[0x10] = '\0';
  local_d8.dmDeviceName[0x11] = '\0';
  local_d8.dmDeviceName[0x12] = '\0';
  local_d8.dmDeviceName[0x13] = '\0';
  local_d8.dmDeviceName[0x14] = '\0';
  local_d8.dmDeviceName[0x15] = '\0';
  local_d8.dmDeviceName[0x16] = '\0';
  local_d8.dmDeviceName[0x17] = '\0';
  local_d8.dmDeviceName[0x18] = '\0';
  local_d8.dmDeviceName[0x19] = '\0';
  local_d8.dmDeviceName[0x1a] = '\0';
  local_d8.dmDeviceName[0x1b] = '\0';
  local_d8.dmDeviceName[0x1c] = '\0';
  local_d8.dmDeviceName[0x1d] = '\0';
  local_d8.dmDeviceName[0x1e] = '\0';
  local_d8.dmDeviceName[0x1f] = '\0';
  local_d8.field6_0x2c._4_8_ = 0;
  local_d8._56_8_ = 0;
  local_d8.dmYResolution = 0;
  local_d8.dmTTOption = 0;
  local_d8.dmCollate = 0;
  local_d8.dmFormName[0] = '\0';
  local_d8.dmFormName[1] = '\0';
  local_d8.dmFormName[2] = '\0';
  local_d8.dmFormName[3] = '\0';
  local_d8.dmFormName[4] = '\0';
  local_d8.dmFormName[5] = '\0';
  local_d8.dmFormName[6] = '\0';
  local_d8.dmFormName[7] = '\0';
  local_d8.dmFormName[8] = '\0';
  local_d8.dmFormName[9] = '\0';
  local_d8.dmFormName[10] = '\0';
  local_d8.dmFormName[0xb] = '\0';
  local_d8.dmFormName[0xc] = '\0';
  local_d8.dmFormName[0xd] = '\0';
  local_d8.dmFormName[0xe] = '\0';
  local_d8.dmFormName[0xf] = '\0';
  local_d8.dmFormName[0x10] = '\0';
  local_d8.dmFormName[0x11] = '\0';
  local_d8.dmFormName[0x12] = '\0';
  local_d8.dmFormName[0x13] = '\0';
  local_d8.dmFormName[0x14] = '\0';
  local_d8.dmFormName[0x15] = '\0';
  local_d8.dmFormName[0x16] = '\0';
  local_d8.dmFormName[0x17] = '\0';
  local_d8.dmFormName[0x18] = '\0';
  local_d8.dmFormName[0x19] = '\0';
  local_d8.dmFormName[0x1a] = '\0';
  local_d8.dmFormName[0x1b] = '\0';
  local_d8.dmFormName[0x1c] = '\0';
  local_d8.dmFormName[0x1d] = '\0';
  local_d8.dmFormName[0x1e] = '\0';
  local_d8.dmFormName[0x1f] = '\0';
  local_d8.dmLogPixels = 0;
  local_d8.dmBitsPerPel = 0;
  local_d8.dmPelsWidth = 0;
  local_d8.dmPelsHeight = 0;
  local_d8.field17_0x74.dmDisplayFlags = 0;
  local_d8.dmDisplayFrequency = 0;
  local_d8.dmICMMethod = 0;
  local_d8.dmICMIntent = 0;
  local_d8.dmMediaType = 0;
  local_d8.dmDitherType = 0;
  local_d8.dmReserved1 = 0;
  local_110 = 0;
  DStack_10c = 0;
  DStack_108 = 0;
  DStack_104 = 0;
  if (DAT_141a074e8 != DAT_141a074f0) {
    DAT_141a074f0 = DAT_141a074e8;
  }
  while( true ) {
    DVar7 = iModeNum + 1;
    lpszDeviceName = (LPCSTR)&DAT_1407fb9f8;
    if (0xf < DAT_1407fba10) {
      lpszDeviceName = DAT_1407fb9f8;
    }
    BVar4 = EnumDisplaySettingsA(lpszDeviceName,iModeNum,&local_d8);
    pDVar1 = DAT_141a074f0;
    if (BVar4 == 0) break;
    iModeNum = DVar7;
    if (local_d8.dmBitsPerPel == DAT_1407611f8) {
      if (((local_d8.dmPelsWidth != local_110) || (local_d8.dmPelsHeight != DStack_10c)) ||
         (local_d8.dmDisplayFrequency != DStack_104)) {
        local_110 = local_d8.dmPelsWidth;
        DStack_10c = local_d8.dmPelsHeight;
        DStack_108 = local_d8.dmBitsPerPel;
        DStack_104 = local_d8.dmDisplayFrequency;
        if (DAT_141a074f0 == DAT_141a074f8) {
          FUN_14006b430((ulonglong)local_d8.dmDisplayFrequency,DAT_141a074f0,&local_110);
        }
        else {
          *DAT_141a074f0 = local_d8.dmPelsWidth;
          pDVar1[1] = local_d8.dmPelsHeight;
          pDVar1[2] = local_d8.dmBitsPerPel;
          pDVar1[3] = local_d8.dmDisplayFrequency;
          DAT_141a074f0 = DAT_141a074f0 + 4;
        }
      }
    }
  }
  FUN_140353370(param_1 + 0x61240,(longlong)DAT_141a074f0 - (longlong)DAT_141a074e8 >> 4);
  *(undefined4 *)(param_1 + 0x6149c) = 0xffffffff;
  iVar10 = 0;
  if ((longlong)DAT_141a074f0 - (longlong)DAT_141a074e8 >> 4 != 0) {
    lVar9 = 0;
    lVar12 = 0;
    do {
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%d x %d @ %d Hz");
      lVar11 = -1;
      local_100 = 0;
      uStack_f8 = 0;
      local_f0 = 0;
      uStack_e8 = 0;
      do {
        lVar11 = lVar11 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar11 * 2) != 0);
      FUN_14001f2d0(&local_100);
      plVar8 = (longlong *)(*(longlong *)(param_1 + 0x61490) + lVar12);
      if (plVar8 == &local_100) {
        uVar6 = uStack_e8;
      }
      else {
        if (7 < (ulonglong)plVar8[3]) {
          lVar11 = *plVar8;
          lVar5 = lVar11;
          if ((0xfff < plVar8[3] * 2 + 2U) &&
             (lVar5 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar5) - 8U)) goto LAB_14022ca96;
          thunk_FUN_14014aa00(lVar5);
        }
        uVar2 = (undefined4)local_100;
        uVar3 = local_100._4_4_;
        local_100 = local_100 & 0xffffffffffff0000;
        *(undefined4 *)plVar8 = uVar2;
        *(undefined4 *)((longlong)plVar8 + 4) = uVar3;
        *(undefined4 *)(plVar8 + 1) = (undefined4)uStack_f8;
        *(undefined4 *)((longlong)plVar8 + 0xc) = uStack_f8._4_4_;
        plVar8[2] = local_f0;
        plVar8[3] = uStack_e8;
        uVar6 = 7;
      }
      if (7 < uVar6) {
        if ((0xfff < uVar6 * 2 + 2) && (0x1f < (local_100 - *(longlong *)(local_100 - 8)) - 8)) {
LAB_14022ca96:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (((*(int *)(lVar9 + (longlong)DAT_141a074e8) == DAT_1407fba50) &&
          (*(int *)(lVar9 + 4 + (longlong)DAT_141a074e8) == DAT_1407fba54)) &&
         (*(int *)(lVar9 + 0xc + (longlong)DAT_141a074e8) == DAT_1407fba4c)) {
        *(int *)(param_1 + 0x6149c) = iVar10;
      }
      iVar10 = iVar10 + 1;
      lVar12 = lVar12 + 0x28;
      lVar9 = lVar9 + 0x10;
    } while ((ulonglong)(longlong)iVar10 <
             (ulonglong)((longlong)DAT_141a074f0 - (longlong)DAT_141a074e8 >> 4));
  }
  return;
}



/* 14022cb40  FUN_14022cb40  size=163 */

/* [analysis] engine; 163 bytes, 41 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14022cb40(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  pcVar3 = &DAT_1419fa868;
  if (DAT_1419fa860 != (char *)0x0) {
    pcVar3 = DAT_1419fa860;
  }
  if ((bool)*pcVar3 != (*(int *)(param_1 + 0x1cd84) != 0)) {
    FUN_1400383f0(&DAT_1419fa850);
  }
  iVar1 = *(int *)(param_1 + 0x1cd84);
  if (iVar1 == 1) {
    uVar2 = 3;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        FUN_140038340(&DAT_14082cc58,7);
        FUN_1400383f0(&DAT_14082ca68,1);
        return;
      }
      return;
    }
    uVar2 = 6;
  }
  FUN_140038340(&DAT_14082cc58,uVar2);
  FUN_1400383f0(&DAT_14082ca68,0);
  return;
}



/* 14022cbf0  FUN_14022cbf0  size=43 */

/* [analysis] engine; 43 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14022cbf0(void)

{
  (**(code **)(DAT_140eb7860 + 0xa8))(&DAT_140eb7860);
  DAT_140850628 = &DAT_140eb7850;
  return;
}



/* 14022cc30  FUN_14022cc30  size=182 */

/* [analysis] engine; 182 bytes, 50 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_14022cc30(longlong param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = FUN_14001f1c0(&DAT_1419faa50);
  cVar2 = FUN_14001f1c0(&DAT_1419fa950);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (param_2 == 0) {
    if (bVar3 == 0) goto LAB_14022cc9a;
  }
  else {
    if (param_2 == 1) {
      if (bVar3 == 0) {
        bVar3 = *(byte *)(param_1 + 0xa95fc);
      }
      goto LAB_14022cc9a;
    }
    if (param_2 != 3) goto LAB_14022cc9a;
    if (bVar3 == 0) {
      bVar3 = *(byte *)(param_1 + 0xa95fc);
      goto LAB_14022cc9a;
    }
  }
  *(byte *)(param_1 + 0xa95fc) = bVar3;
  bVar3 = 0;
LAB_14022cc9a:
  FUN_14001f080(&DAT_1419fa950,bVar3 & 1);
  FUN_14001f080(&DAT_1419faa50,
                CONCAT31((uint3)((uint)(int)(char)bVar3 >> 9),(char)((uint)(int)(char)bVar3 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 14022ccf0  FUN_14022ccf0  size=182 */

/* [analysis] engine; 182 bytes, 50 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_14022ccf0(longlong param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fae50);
  cVar2 = FUN_14001f1c0(&DAT_1419fad50);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (param_2 == 0) {
    if (bVar3 == 0) goto LAB_14022cd5a;
  }
  else {
    if (param_2 == 1) {
      if (bVar3 == 0) {
        bVar3 = *(byte *)(param_1 + 0xa95fb);
      }
      goto LAB_14022cd5a;
    }
    if (param_2 != 3) goto LAB_14022cd5a;
    if (bVar3 == 0) {
      bVar3 = *(byte *)(param_1 + 0xa95fb);
      goto LAB_14022cd5a;
    }
  }
  *(byte *)(param_1 + 0xa95fb) = bVar3;
  bVar3 = 0;
LAB_14022cd5a:
  FUN_14001f080(&DAT_1419fad50,bVar3 & 1);
  FUN_14001f080(&DAT_1419fae50,
                CONCAT31((uint3)((uint)(int)(char)bVar3 >> 9),(char)((uint)(int)(char)bVar3 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 14022cdb0  FUN_14022cdb0  size=182 */

/* [analysis] engine; 182 bytes, 50 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_14022cdb0(longlong param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fac50);
  cVar2 = FUN_14001f1c0(&DAT_1419fab50);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (param_2 == 0) {
    if (bVar3 == 0) goto LAB_14022ce1a;
  }
  else {
    if (param_2 == 1) {
      if (bVar3 == 0) {
        bVar3 = *(byte *)(param_1 + 0xa95fa);
      }
      goto LAB_14022ce1a;
    }
    if (param_2 != 3) goto LAB_14022ce1a;
    if (bVar3 == 0) {
      bVar3 = *(byte *)(param_1 + 0xa95fa);
      goto LAB_14022ce1a;
    }
  }
  *(byte *)(param_1 + 0xa95fa) = bVar3;
  bVar3 = 0;
LAB_14022ce1a:
  FUN_14001f080(&DAT_1419fab50,bVar3 & 1);
  FUN_14001f080(&DAT_1419fac50,
                CONCAT31((uint3)((uint)(int)(char)bVar3 >> 9),(char)((uint)(int)(char)bVar3 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 14022ce70  FUN_14022ce70  size=182 */

/* [analysis] engine; 182 bytes, 50 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_14022ce70(longlong param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fb050);
  cVar2 = FUN_14001f1c0(&DAT_1419faf50);
  bVar3 = cVar2 + cVar1 * '\x02';
  if (param_2 == 0) {
    if (bVar3 == 0) goto LAB_14022ceda;
  }
  else {
    if (param_2 == 1) {
      if (bVar3 == 0) {
        bVar3 = *(byte *)(param_1 + 0xa95f9);
      }
      goto LAB_14022ceda;
    }
    if (param_2 != 3) goto LAB_14022ceda;
    if (bVar3 == 0) {
      bVar3 = *(byte *)(param_1 + 0xa95f9);
      goto LAB_14022ceda;
    }
  }
  *(byte *)(param_1 + 0xa95f9) = bVar3;
  bVar3 = 0;
LAB_14022ceda:
  FUN_14001f080(&DAT_1419faf50,bVar3 & 1);
  FUN_14001f080(&DAT_1419fb050,
                CONCAT31((uint3)((uint)(int)(char)bVar3 >> 9),(char)((uint)(int)(char)bVar3 >> 1)) &
                0xffffff01);
  FUN_140433880();
  return;
}



/* 14022cf30  FUN_14022cf30  size=238 */

/* [analysis] engine; 238 bytes, 62 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_14022cf30(longlong param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  
  cVar1 = FUN_14001f1c0(&DAT_1419fb350);
  cVar2 = FUN_14001f1c0(&DAT_1419fb250);
  cVar3 = FUN_14001f1c0(&DAT_1419fb150);
  bVar4 = cVar3 + (cVar1 * '\x02' + cVar2) * '\x02';
  if (param_2 == 0) {
    if (bVar4 == 0) goto LAB_14022cfb3;
  }
  else {
    if (param_2 == 1) {
      if (bVar4 == 0) {
        bVar4 = *(byte *)(param_1 + 0xa95f8);
      }
      goto LAB_14022cfb3;
    }
    if (param_2 != 3) goto LAB_14022cfb3;
    if (bVar4 == 0) {
      bVar4 = *(byte *)(param_1 + 0xa95f8);
      goto LAB_14022cfb3;
    }
  }
  *(byte *)(param_1 + 0xa95f8) = bVar4;
  bVar4 = 0;
LAB_14022cfb3:
  uVar5 = (uint)(char)bVar4;
  FUN_14001f080(&DAT_1419fb150,bVar4 & 1);
  FUN_14001f080(&DAT_1419fb250,CONCAT31((uint3)(uVar5 >> 9),(char)(uVar5 >> 1)) & 0xffffff01);
  FUN_14001f080(&DAT_1419fb350,(byte)(uVar5 >> 2) & 1);
  FUN_140433880();
  return;
}



/* 14022d030  FUN_14022d030  size=104 */

/* [analysis] engine; 104 bytes, 27 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_14022d030(undefined8 param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    bVar1 = 0;
  }
  else if (param_2 == 1) {
    bVar1 = 1;
  }
  else {
    if (param_2 != 3) goto LAB_14022d067;
    bVar1 = FUN_14001f1c0(&DAT_1419fb450);
    bVar1 = bVar1 ^ 1;
  }
  FUN_14001f080(&DAT_1419fb450,bVar1);
LAB_14022d067:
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



/* 14022d0a0  FUN_14022d0a0  size=245 */

/* [analysis] engine; 245 bytes, 56 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14022d0a0(longlong param_1)

{
  char cVar1;
  byte bVar2;
  
  if (DAT_1419b2f60 < 1) {
    FUN_14001f080(&DAT_1419fb350);
    FUN_14001f1c0(&DAT_1419fb350);
  }
  if (DAT_1407fa4a0 < 1) {
    FUN_14001f080(&DAT_1419fb150);
    FUN_14001f1c0(&DAT_1419fb150);
  }
  cVar1 = FUN_14001f1c0(&DAT_1419fb150);
  if (cVar1 == '\0') {
    cVar1 = FUN_14001f1c0(&DAT_1419fb250);
    if (cVar1 == '\0') {
      cVar1 = FUN_14001f1c0(&DAT_1419fb350);
      if (cVar1 == '\0') {
        *(byte *)(param_1 + 0x55f10) = *(byte *)(param_1 + 0x55f10) & 0xfb;
        *(byte *)(param_1 + 0x56180) = *(byte *)(param_1 + 0x56180) & 0xfb;
        *(byte *)(param_1 + 0x56430) = *(byte *)(param_1 + 0x56430) & 0xfb;
        *(byte *)(param_1 + 0x566e0) = *(byte *)(param_1 + 0x566e0) & 0xfb;
        return;
      }
    }
  }
  *(byte *)(param_1 + 0x55f10) = *(byte *)(param_1 + 0x55f10) | 4;
  bVar2 = 0;
  if (0 < DAT_1419b2f60) {
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0x56430) = *(byte *)(param_1 + 0x56430) | 4;
  *(byte *)(param_1 + 0x56180) = bVar2 | *(byte *)(param_1 + 0x56180) & 0xfb;
  bVar2 = 0;
  if (0 < DAT_1407fa4a0) {
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0x566e0) = bVar2 | *(byte *)(param_1 + 0x566e0) & 0xfb;
  return;
}



/* 14022d1a0  FUN_14022d1a0  size=156 */

/* [analysis] engine; 156 bytes, 37 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_14022d1a0(longlong param_1)

{
  char cVar1;
  byte bVar2;
  
  if (DAT_140762918 < 1) {
    FUN_14001f080(&DAT_1419fad50,0);
    FUN_14001f1c0(&DAT_1419fad50);
  }
  cVar1 = FUN_14001f1c0();
  if (cVar1 == '\0') {
    cVar1 = FUN_14001f1c0();
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0x55700) = *(byte *)(param_1 + 0x55700) & 0xfb;
      *(byte *)(param_1 + 0x55970) = *(byte *)(param_1 + 0x55970) & 0xfb;
      *(byte *)(param_1 + 0x55c20) = *(byte *)(param_1 + 0x55c20) & 0xfb;
      return;
    }
  }
  *(byte *)(param_1 + 0x55700) = *(byte *)(param_1 + 0x55700) | 4;
  bVar2 = 0;
  if (0 < DAT_140762918) {
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0x55c20) = *(byte *)(param_1 + 0x55c20) | 4;
  *(byte *)(param_1 + 0x55970) = bVar2 | *(byte *)(param_1 + 0x55970) & 0xfb;
  return;
}



/* 14022d250  FUN_14022d250  size=156 */

/* [analysis] engine; 156 bytes, 37 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_14022d250(longlong param_1)

{
  char cVar1;
  byte bVar2;
  
  if (DAT_1407fad48 < 1) {
    FUN_14001f080(&DAT_1419fab50,0);
    FUN_14001f1c0(&DAT_1419fab50);
  }
  cVar1 = FUN_14001f1c0();
  if (cVar1 == '\0') {
    cVar1 = FUN_14001f1c0();
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0x54ef0) = *(byte *)(param_1 + 0x54ef0) & 0xfb;
      *(byte *)(param_1 + 0x55160) = *(byte *)(param_1 + 0x55160) & 0xfb;
      *(byte *)(param_1 + 0x55410) = *(byte *)(param_1 + 0x55410) & 0xfb;
      return;
    }
  }
  *(byte *)(param_1 + 0x54ef0) = *(byte *)(param_1 + 0x54ef0) | 4;
  bVar2 = 0;
  if (0 < DAT_1407fad48) {
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0x55410) = *(byte *)(param_1 + 0x55410) | 4;
  *(byte *)(param_1 + 0x55160) = bVar2 | *(byte *)(param_1 + 0x55160) & 0xfb;
  return;
}



/* 14022d300  FUN_14022d300  size=156 */

/* [analysis] engine; 156 bytes, 37 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_14022d300(longlong param_1)

{
  char cVar1;
  byte bVar2;
  
  if (DAT_1419b2f60 < 1) {
    FUN_14001f080(&DAT_1419faf50,0);
    FUN_14001f1c0(&DAT_1419faf50);
  }
  cVar1 = FUN_14001f1c0();
  if (cVar1 == '\0') {
    cVar1 = FUN_14001f1c0();
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0x546e0) = *(byte *)(param_1 + 0x546e0) & 0xfb;
      *(byte *)(param_1 + 0x54950) = *(byte *)(param_1 + 0x54950) & 0xfb;
      *(byte *)(param_1 + 0x54c00) = *(byte *)(param_1 + 0x54c00) & 0xfb;
      return;
    }
  }
  *(byte *)(param_1 + 0x546e0) = *(byte *)(param_1 + 0x546e0) | 4;
  bVar2 = 0;
  if (0 < DAT_1419b2f60) {
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0x54c00) = *(byte *)(param_1 + 0x54c00) | 4;
  *(byte *)(param_1 + 0x54950) = bVar2 | *(byte *)(param_1 + 0x54950) & 0xfb;
  return;
}



/* 14022d3b0  FUN_14022d3b0  size=156 */

/* [analysis] engine; 156 bytes, 37 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_14022d3b0(longlong param_1)

{
  char cVar1;
  byte bVar2;
  
  if (DAT_140829798 < 1) {
    FUN_14001f080(&DAT_1419fa950,0);
    FUN_14001f1c0(&DAT_1419fa950);
  }
  cVar1 = FUN_14001f1c0();
  if (cVar1 == '\0') {
    cVar1 = FUN_14001f1c0();
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0x53ed0) = *(byte *)(param_1 + 0x53ed0) & 0xfb;
      *(byte *)(param_1 + 0x54140) = *(byte *)(param_1 + 0x54140) & 0xfb;
      *(byte *)(param_1 + 0x543f0) = *(byte *)(param_1 + 0x543f0) & 0xfb;
      return;
    }
  }
  *(byte *)(param_1 + 0x53ed0) = *(byte *)(param_1 + 0x53ed0) | 4;
  bVar2 = 0;
  if (0 < DAT_140829798) {
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0x543f0) = *(byte *)(param_1 + 0x543f0) | 4;
  *(byte *)(param_1 + 0x54140) = bVar2 | *(byte *)(param_1 + 0x54140) & 0xfb;
  return;
}



/* 14022d7a0  FUN_14022d7a0  size=176 */

/* [analysis] engine; 176 bytes, 33 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_14022d7a0(void)

{
  FUN_140038280(&DAT_1419bc340,0);
  FUN_1400241f0(&DAT_1419b5330,0x3f800000);
  FUN_140024340(&DAT_1419b5330);
  FUN_1400241f0(&DAT_1419b5460,0x3f800000);
  FUN_140024340(&DAT_1419b5460);
  FUN_1400241f0(&DAT_1419b5590,0);
  FUN_140024340(&DAT_1419b5590);
  FUN_1400241f0(&DAT_1419b31f0,0x3f800000);
  FUN_140024340(&DAT_1419b31f0);
  FUN_1400241f0(&DAT_1419b2710,0x3f800000);
  FUN_140024340(&DAT_1419b2710);
  return;
}



/* 14022d860  FUN_14022d860  size=117 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 117 bytes, 20 instrs, 0 branches; callers: 0, callees: 6 */

void FUN_14022d860(void)

{
  float *pfVar1;
  float fVar2;
  
  FUN_1404c6040();
  FUN_1400241f0(&DAT_1419bd050,DAT_14075f7f8);
  FUN_140024340(&DAT_1419bd050);
  pfVar1 = (float *)&DAT_1419bd078;
  if (DAT_1419bd070 != (float *)0x0) {
    pfVar1 = DAT_1419bd070;
  }
  fVar2 = (float)FUN_140154280((*pfVar1 + 0.2) / 1.0587362);
  DAT_14080b5a4 = fVar2 * _DAT_14075f7fc;
  FUN_14018e510();
  FUN_14018b850();
  return;
}



/* 14022d8e0  FUN_14022d8e0  size=194 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 194 bytes, 46 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_14022d8e0(longlong param_1)

{
  int iVar1;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar1 = *(int *)(param_1 + 0x305e4);
  if ((-1 < iVar1) && (iVar1 < DAT_140d8d738)) {
    FUN_1402542a0(local_30,*(longlong *)(param_1 + 0x305d8) + (longlong)iVar1 * 0x28);
    FUN_14001b050(&DAT_140d8d7e0,local_30);
    if (0xf < local_18) {
      if (0xfff < local_18 + 1) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_14026c610(&DAT_140d8d4d0);
  }
  return;
}



/* 14022d9b0  FUN_14022d9b0  size=194 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 194 bytes, 46 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_14022d9b0(longlong param_1)

{
  int iVar1;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar1 = *(int *)(param_1 + 0x2fd5c);
  if ((-1 < iVar1) && (iVar1 < DAT_140d8d710)) {
    FUN_1402542a0(local_30,*(longlong *)(param_1 + 0x2fd50) + (longlong)iVar1 * 0x28);
    FUN_14001b050(&DAT_140d8d7a0,local_30);
    if (0xf < local_18) {
      if (0xfff < local_18 + 1) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_14026c360(&DAT_140d8d4d0);
  }
  return;
}



/* 14022da80  FUN_14022da80  size=194 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 194 bytes, 46 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

void FUN_14022da80(longlong param_1)

{
  int iVar1;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar1 = *(int *)(param_1 + 0x2f4d4);
  if ((-1 < iVar1) && (iVar1 < DAT_140d8d6e8)) {
    FUN_1402542a0(local_30,*(longlong *)(param_1 + 0x2f4c8) + (longlong)iVar1 * 0x28);
    FUN_14001b050(&DAT_140d8d760,local_30);
    if (0xf < local_18) {
      if (0xfff < local_18 + 1) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    FUN_14026c0b0(&DAT_140d8d4d0);
  }
  return;
}



/* 14022db50  FUN_14022db50  size=61 */

/* [analysis] engine; 61 bytes, 14 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14022db50(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2b474);
  if ((iVar1 < 0) || (DAT_140764770 == iVar1)) {
    return;
  }
  DAT_140764770 = iVar1;
  FUN_1401a60d0(&DAT_140764770);
  FUN_14045ebc0(&DAT_140e6d400);
  return;
}



/* 14022dba0  FUN_14022dba0  size=335 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 335 bytes, 85 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_14022dba0(longlong param_1)

{
  undefined8 ****ppppuVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 ****ppppuVar8;
  undefined1 auStackY_88 [32];
  undefined1 local_50 [32];
  undefined8 ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (-1 < *(int *)(param_1 + 0x2abec)) {
    FUN_1402542a0();
    iVar4 = 0;
    if (local_20 != 0) {
      lVar3 = 0;
      uVar6 = local_20;
      uVar7 = local_18;
      ppppuVar8 = local_30[0];
      do {
        ppppuVar1 = local_30;
        if (0xf < uVar7) {
          ppppuVar1 = ppppuVar8;
        }
        if (*(char *)(lVar3 + (longlong)ppppuVar1) == ' ') {
          ppppuVar1 = local_30;
          if (0xf < uVar7) {
            ppppuVar1 = ppppuVar8;
          }
          *(undefined1 *)(lVar3 + (longlong)ppppuVar1) = 0x5f;
          uVar6 = local_20;
          uVar7 = local_18;
          ppppuVar8 = local_30[0];
        }
        iVar4 = iVar4 + 1;
        lVar3 = lVar3 + 1;
      } while ((ulonglong)(longlong)iVar4 < uVar6);
    }
    puVar2 = (undefined8 *)FUN_14001a730(local_50,local_30);
    if (puVar2 != &DAT_140e65ab0) {
      puVar5 = puVar2;
      if (0xf < (ulonglong)puVar2[3]) {
        puVar5 = (undefined8 *)*puVar2;
      }
      FUN_140019160(&DAT_140e65ab0,puVar5);
    }
    FUN_140325090();
    FUN_14001b7b0(puVar2);
    if (0xf < local_18) {
      if (0xfff < local_18 + 1) {
        if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 14022dd00  FUN_14022dd00  size=115 */

/* [analysis] engine; 115 bytes, 30 instrs, 4 branches; callers: 0, callees: 5 */

void FUN_14022dd00(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x41f24);
  iVar2 = FUN_140032670(&DAT_140e63d90);
  if (iVar2 == iVar1) {
    return;
  }
  iVar2 = FUN_140032670(&DAT_140e63d90);
  if ((iVar2 == 2) && (iVar1 == 1)) {
    uVar3 = FUN_1405ebd60(DAT_140e67364);
  }
  else {
    uVar3 = 0;
  }
  FUN_1400241f0(&DAT_1419b7f90,uVar3);
  uVar3 = FUN_140032530(&DAT_140e63d90,iVar1);
  FUN_140321310(uVar3,0);
  return;
}



/* 14022dd80  FUN_14022dd80  size=161 */

/* [analysis] engine; 161 bytes, 41 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14022dd80(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)0x0;
  iVar5 = 0;
  if (*(int *)(param_1 + 0x13e94) != 0) {
    iVar5 = 1 << ((byte)*(int *)(param_1 + 0x13e94) & 0x1f);
  }
  if (DAT_140e64010 == (int *)0x0) {
    piVar2 = &DAT_140e64018;
  }
  else {
    piVar2 = DAT_140e64010;
    piVar6 = DAT_140e64010;
  }
  piVar3 = DAT_140e665d8;
  if (*piVar2 != 1) {
    piVar3 = DAT_140e664a8;
  }
  if (piVar3 == (int *)0x0) {
    iVar1 = DAT_140e665e0;
    if (*piVar2 != 1) {
      iVar1 = DAT_140e664b0;
    }
  }
  else {
    iVar1 = *piVar3;
  }
  if (iVar1 == iVar5) {
    return;
  }
  puVar4 = &DAT_140e665b8;
  piVar2 = &DAT_140e64018;
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6;
  }
  if (*piVar2 != 1) {
    puVar4 = &DAT_140e66488;
  }
  FUN_140032530(puVar4);
  FUN_140328cb0(&DAT_140e63d90,1);
  return;
}



/* 14022de30  FUN_14022de30  size=159 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 159 bytes, 46 instrs, 9 branches; callers: 3, callees: 0 */

int FUN_14022de30(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ulonglong uVar4;
  uint *puVar5;
  int *piVar6;
  
  iVar1 = 0;
  if (DAT_140e64010 == (int *)0x0) {
    piVar3 = &DAT_140e64018;
    piVar6 = (int *)0x0;
  }
  else {
    piVar3 = DAT_140e64010;
    piVar6 = DAT_140e64010;
  }
  puVar5 = DAT_140e665d8;
  if (*piVar3 != 1) {
    puVar5 = DAT_140e664a8;
  }
  if (puVar5 == (uint *)0x0) {
    uVar2 = (uint)_DAT_140e665e0;
    if (*piVar3 != 1) {
      uVar2 = (uint)_DAT_140e664b0;
    }
  }
  else {
    uVar2 = *puVar5;
  }
  if (uVar2 != 0) {
    piVar3 = &DAT_140e64018;
    if (piVar6 != (int *)0x0) {
      piVar3 = piVar6;
    }
    puVar5 = DAT_140e665d8;
    if (*piVar3 != 1) {
      puVar5 = DAT_140e664a8;
    }
    if (puVar5 == (uint *)0x0) {
      uVar4 = _DAT_140e665e0 & 0xffffffff;
      if (*piVar3 != 1) {
        uVar4 = _DAT_140e664b0 & 0xffffffff;
      }
    }
    else {
      uVar4 = (ulonglong)*puVar5;
    }
    uVar2 = (uint)uVar4;
    while (1 < uVar2) {
      uVar4 = uVar4 >> 1;
      iVar1 = iVar1 + 1;
      uVar2 = (uint)uVar4;
    }
  }
  return iVar1;
}



/* 14022dee0  FUN_14022dee0  size=122 */

/* [analysis] engine; 122 bytes, 36 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14022dee0(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  
  iVar2 = FUN_140032670(&DAT_140e65978);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    uVar4 = FUN_140032670(&DAT_140e65978);
    iVar2 = 0;
    uVar3 = (uint)uVar4;
    while (1 < uVar3) {
      uVar4 = uVar4 >> 1 & 0x7fffffff;
      iVar2 = iVar2 + 1;
      uVar3 = (uint)uVar4;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1360c);
  if (iVar1 == iVar2) {
    return;
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = 1 << ((byte)iVar1 & 0x1f);
  }
  FUN_140032530(&DAT_140e65978,iVar2);
  return;
}



/* 14022df60  FUN_14022df60  size=64 */

/* [analysis] engine; 64 bytes, 21 instrs, 3 branches; callers: 0, callees: 1 */

int FUN_14022df60(void)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  iVar1 = FUN_140032670(&DAT_140e65978);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_140032670(&DAT_140e65978);
  iVar1 = 0;
  uVar2 = (uint)uVar3;
  while (1 < uVar2) {
    uVar3 = uVar3 >> 1 & 0x7fffffff;
    iVar1 = iVar1 + 1;
    uVar2 = (uint)uVar3;
  }
  return iVar1;
}



/* 14022dfb0  FUN_14022dfb0  size=378 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 378 bytes, 85 instrs, 14 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 17 */

void FUN_14022dfb0(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  
  if (DAT_140ca9d20 == (int *)0x0) {
    iVar3 = DAT_140ca9d28;
  }
  else {
    iVar3 = *DAT_140ca9d20;
  }
  iVar4 = *(int *)(param_1 + 0x122a4);
  if (iVar3 != iVar4) {
    if ((DAT_140ca9da8 & 1) == 0) {
      if (DAT_140ca9d20 == (int *)0x0) {
        DAT_140ca9d28 = iVar4;
      }
      else {
        *DAT_140ca9d20 = iVar4;
      }
      if (DAT_14075e8a8 != '\0') {
        _DAT_140ca9d40 = iVar4;
        _DAT_140ca9d58 = iVar4;
        _DAT_140ca9d70 = iVar4;
        _DAT_140ca9d88 = iVar4;
      }
    }
    else {
      lVar1 = FUN_1405e85cc(&DAT_140ca9d00,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar5 = (longlong *)(lVar1 + 0x30);
      if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
        plVar5 = (longlong *)*plVar5;
      }
      FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar5);
    }
    if (*(int *)(param_1 + 0x122a4) != 5) {
      FUN_140288db0();
    }
    iVar3 = DAT_14082bd48;
    piVar2 = &DAT_1406771e0;
    iVar4 = 0;
    do {
      if (DAT_14082bd48 == *piVar2) {
        *(int *)(param_1 + 0x1bce4) = iVar4;
        *(int *)(param_1 + 0x6a1b4) = iVar4;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while ((longlong)piVar2 < 0x1406771f4);
    FUN_140328cb0(&DAT_140e63d90,CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1));
    FUN_140414d60(&DAT_14106d0c0);
    FUN_1403d6fe0(&DAT_140ec0ad0);
    FUN_14043f2d0(&DAT_1410973b0);
    FUN_14018c370();
    FUN_14018c470();
    FUN_140191f20();
    FUN_140192000();
    FUN_14018e260();
    FUN_140193c30();
    FUN_1405d27f0();
    if (DAT_140d8af98 != DAT_140d8af90._4_4_) {
      FUN_1402597d0();
      FUN_140259880();
      FUN_140259700();
      DAT_140d8af9c._0_4_ = 0;
    }
  }
  return;
}



/* 14022e130  FUN_14022e130  size=151 */

/* [analysis] engine; 151 bytes, 33 instrs, 5 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 2 */

void FUN_14022e130(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  
  bVar1 = *(byte *)(param_1 + 0xcb68) >> 2 & 1;
  if ((DAT_1419f8960 & 1) != 0) {
    lVar2 = FUN_1405e85cc(&DAT_1419f88f0,0,&seTemplateVariable<bool>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor,0);
    plVar3 = (longlong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x48)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar3);
    return;
  }
  if (DAT_1419f8900 == (byte *)0x0) {
    DAT_1419f8908 = bVar1;
  }
  else {
    *DAT_1419f8900 = bVar1;
  }
  if (DAT_14075e8a8 != '\0') {
    DAT_1419f8918 = bVar1;
    DAT_1419f8928 = bVar1;
    DAT_1419f8938 = bVar1;
    DAT_1419f8948 = bVar1;
  }
  return;
}



/* 14022e1d0  FUN_14022e1d0  size=1240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1240 bytes, 258 instrs, 22 branches; api: FUN_14014aa00; callers: 0, callees:
   7 */

void FUN_14022e1d0(void)

{
  char cVar1;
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
  cVar1 = FUN_1405d8070();
  lVar4 = -1;
  lVar5 = -1;
  if (cVar1 == '\0') {
    local_58 = (undefined8 *******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_58);
    local_38 = (undefined8 *******)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2944 + lVar4 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_38,DAT_1407f2944,lVar4);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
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
    _DAT_140d806b0 = 0;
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
    if (local_40 * 2 + 2 < 0x1000) goto LAB_14022e427;
    uVar2 = (longlong)local_58 + (-8 - (longlong)local_58[-1]);
  }
  else {
    local_38 = (undefined8 *******)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2a6c + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 *******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f294c + lVar4 * 2) != 0);
    uVar6 = FUN_14001f2d0(&local_58,DAT_1407f294c,lVar4);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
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
    _DAT_140d806b0 = 0;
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
    if (local_20 * 2 + 2 < 0x1000) goto LAB_14022e427;
    uVar2 = (longlong)local_38 + (-8 - (longlong)local_38[-1]);
  }
  if (0x1f < uVar2) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_14022e427:
  thunk_FUN_14014aa00();
  return;
}



/* 14022e6c0  FUN_14022e6c0  size=72 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 72 bytes, 16 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14022e6c0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)
           (*(longlong *)(param_1 + 0xcde0) + (longlong)*(int *)(param_1 + 0xcdec) * 0x28);
  if (puVar2 != &DAT_140da24d0) {
    puVar1 = puVar2 + 2;
    if (7 < (ulonglong)puVar2[3]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_140018ff0(&DAT_140da24d0,puVar2,*puVar1);
  }
  _DAT_140da2488 = 0xffffffff;
  return;
}



/* 14022e710  FUN_14022e710  size=445 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 445 bytes, 104 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_14022e710(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  longlong *plVar4;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50 [2];
  longlong local_40;
  ulonglong local_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (*(int *)(param_1 + 0x8d8c) < 0) {
    return;
  }
  if (DAT_140eb00e0 <= *(int *)(param_1 + 0x8d8c)) {
    return;
  }
  FUN_1402549e0(local_50,&DAT_140eb00c0);
  plVar4 = (longlong *)
           (*(longlong *)(param_1 + 0x8d80) + (longlong)*(int *)(param_1 + 0x8d8c) * 0x28);
  plVar1 = plVar4 + 2;
  if (7 < (ulonglong)plVar4[3]) {
    plVar4 = (longlong *)*plVar4;
  }
  ppppuVar3 = local_50;
  if (7 < local_38) {
    ppppuVar3 = local_50[0];
  }
  if ((local_40 != *plVar1) ||
     ((local_40 != 0 && (iVar2 = FUN_14001eda0(ppppuVar3,plVar4), iVar2 != 0)))) {
    FUN_1402542a0(local_30,*(longlong *)(param_1 + 0x8d80) +
                           (longlong)*(int *)(param_1 + 0x8d8c) * 0x28);
    FUN_14001b050(&DAT_140eb00c0,local_30);
    if (0xf < local_18) {
      if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_140374560(&DAT_140eac970,0);
    for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14022e900  FUN_14022e900  size=56 */

/* [analysis] engine; 56 bytes, 13 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14022e900(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x8238);
  if (puVar1 != &DAT_1410ae8c0) {
    if (7 < *(ulonglong *)(param_1 + 0x8250)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    FUN_140018ff0(&DAT_1410ae8c0,puVar1,*(undefined8 *)(param_1 + 0x8248));
  }
  FUN_140288f80(1);
  return;
}



/* 14022e940  FUN_14022e940  size=54 */

/* [analysis] engine; 54 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_14022e940(longlong *param_1,char param_2)

{
  undefined8 uVar1;
  
  *(char *)(param_1 + 0xb9) = param_2;
  uVar1 = 5;
  if (param_2 != '\0') {
    uVar1 = 0;
  }
  FUN_14035a8e0(param_1 + 2,uVar1);
                    /* WARNING: Could not recover jumptable at 0x00014022e972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}



/* 14022e980  FUN_14022e980  size=1364 */

/* [analysis] engine; 1364 bytes, 250 instrs, 16 branches; callers: 1, callees: 3 */

void FUN_14022e980(longlong param_1)

{
  int iVar1;
  byte bVar2;
  double dVar3;
  
  iVar1 = *(int *)(param_1 + 0x8eff4);
  *(int *)(param_1 + 0xa95c0) = iVar1;
  bVar2 = 0;
  if (iVar1 == 0) {
    bVar2 = 8;
  }
  *(byte *)(param_1 + 0xa2530) = *(byte *)(param_1 + 0xa2530) & 0xf7;
  *(byte *)(param_1 + 0x9fd20) = *(byte *)(param_1 + 0x9fd20) & 0xf7;
  *(byte *)(param_1 + 0xa1128) = *(byte *)(param_1 + 0xa1128) & 0xf7;
  *(byte *)(param_1 + 0x9e918) = *(byte *)(param_1 + 0x9e918) & 0xf7;
  *(byte *)(param_1 + 0x9d510) = *(byte *)(param_1 + 0x9d510) & 0xf7;
  *(byte *)(param_1 + 0xa7b10) = *(byte *)(param_1 + 0xa7b10) & 0xf7;
  *(byte *)(param_1 + 0xa6708) = *(byte *)(param_1 + 0xa6708) & 0xf7;
  *(byte *)(param_1 + 0xa5300) = *(byte *)(param_1 + 0xa5300) & 0xf7;
  *(byte *)(param_1 + 0x9c108) = *(byte *)(param_1 + 0x9c108) & 0xf7;
  *(byte *)(param_1 + 0x9ad00) = *(byte *)(param_1 + 0x9ad00) & 0xf7;
  *(byte *)(param_1 + 0x998f8) = *(byte *)(param_1 + 0x998f8) & 0xf7;
  *(byte *)(param_1 + 0xa2530) = *(byte *)(param_1 + 0xa2530) | bVar2;
  *(byte *)(param_1 + 0x9fd20) = *(byte *)(param_1 + 0x9fd20) | bVar2;
  *(byte *)(param_1 + 0xa1128) = *(byte *)(param_1 + 0xa1128) | bVar2;
  *(byte *)(param_1 + 0x9e918) = *(byte *)(param_1 + 0x9e918) | bVar2;
  *(byte *)(param_1 + 0x9d510) = *(byte *)(param_1 + 0x9d510) | bVar2;
  *(byte *)(param_1 + 0xa7b10) = *(byte *)(param_1 + 0xa7b10) | bVar2;
  *(byte *)(param_1 + 0xa6708) = *(byte *)(param_1 + 0xa6708) | bVar2;
  *(byte *)(param_1 + 0xa5300) = *(byte *)(param_1 + 0xa5300) | bVar2;
  *(byte *)(param_1 + 0x9c108) = *(byte *)(param_1 + 0x9c108) | bVar2;
  *(byte *)(param_1 + 0x9ad00) = *(byte *)(param_1 + 0x9ad00) | bVar2;
  *(byte *)(param_1 + 0x998f8) = *(byte *)(param_1 + 0x998f8) | bVar2;
  *(byte *)(param_1 + 0x984f0) = *(byte *)(param_1 + 0x984f0) & 0xf7;
  *(byte *)(param_1 + 0x970e8) = *(byte *)(param_1 + 0x970e8) & 0xf7;
  bVar2 = -(iVar1 != 0) & 8;
  *(byte *)(param_1 + 0x95ce0) = *(byte *)(param_1 + 0x95ce0) & 0xf7;
  *(byte *)(param_1 + 0x948d8) = *(byte *)(param_1 + 0x948d8) & 0xf7;
  *(byte *)(param_1 + 0x934d0) = *(byte *)(param_1 + 0x934d0) & 0xf7;
  *(byte *)(param_1 + 0x920c8) = *(byte *)(param_1 + 0x920c8) & 0xf7;
  *(byte *)(param_1 + 0xa3ef8) = *(byte *)(param_1 + 0xa3ef8) & 0xf7;
  *(byte *)(param_1 + 0xa3938) = *(byte *)(param_1 + 0xa3938) & 0xf7;
  *(byte *)(param_1 + 0x91b08) = *(byte *)(param_1 + 0x91b08) & 0xf7;
  *(byte *)(param_1 + 0x984f0) = *(byte *)(param_1 + 0x984f0) | bVar2;
  *(byte *)(param_1 + 0x970e8) = *(byte *)(param_1 + 0x970e8) | bVar2;
  *(byte *)(param_1 + 0x95ce0) = *(byte *)(param_1 + 0x95ce0) | bVar2;
  *(byte *)(param_1 + 0x948d8) = *(byte *)(param_1 + 0x948d8) | bVar2;
  *(byte *)(param_1 + 0x934d0) = *(byte *)(param_1 + 0x934d0) | bVar2;
  *(byte *)(param_1 + 0x920c8) = *(byte *)(param_1 + 0x920c8) | bVar2;
  *(byte *)(param_1 + 0xa3ef8) = *(byte *)(param_1 + 0xa3ef8) | bVar2;
  *(byte *)(param_1 + 0xa3938) = *(byte *)(param_1 + 0xa3938) | bVar2;
  *(byte *)(param_1 + 0x91b08) = *(byte *)(param_1 + 0x91b08) | bVar2;
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x93280) = *(byte *)(param_1 + 0x93280) & 0x8f;
    *(undefined8 *)(param_1 + 0x920d0) = 0;
    if ((*(byte *)(param_1 + 0x93280) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x93258) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x93258) = 0;
    }
    *(byte *)(param_1 + 0x94688) = *(byte *)(param_1 + 0x94688) & 0x8f;
    *(undefined8 *)(param_1 + 0x934d8) = 0;
    if ((*(byte *)(param_1 + 0x94688) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x94660) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x94660) = 0;
    }
    *(byte *)(param_1 + 0x95a90) = *(byte *)(param_1 + 0x95a90) & 0x8f;
    *(undefined8 *)(param_1 + 0x948e0) = 0;
    if ((*(byte *)(param_1 + 0x95a90) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x95a68) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x95a68) = 0;
    }
    *(byte *)(param_1 + 0x96e98) = *(byte *)(param_1 + 0x96e98) & 0x8f;
    *(undefined8 *)(param_1 + 0x95ce8) = 0;
    if ((*(byte *)(param_1 + 0x96e98) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x96e70) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x96e70) = 0;
    }
    *(byte *)(param_1 + 0x982a0) = *(byte *)(param_1 + 0x982a0) & 0x8f;
    *(undefined8 *)(param_1 + 0x970f0) = 0;
    if ((*(byte *)(param_1 + 0x982a0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x98278) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x98278) = 0;
    }
    *(byte *)(param_1 + 0x996a8) = *(byte *)(param_1 + 0x996a8) & 0x8f;
    *(undefined8 *)(param_1 + 0x984f8) = 0;
    if ((*(byte *)(param_1 + 0x996a8) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0x99680) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x99680) = 0;
    }
    *(byte *)(param_1 + 0xa50b0) = *(byte *)(param_1 + 0xa50b0) & 0x8f;
    *(undefined8 *)(param_1 + 0xa3f00) = 0;
    if ((*(byte *)(param_1 + 0xa50b0) & 0xc) == 0) {
      *(undefined4 *)(param_1 + 0xa5088) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xa5088) = 0;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x93248) = 0x4024000000000000;
    dVar3 = (double)FUN_14014e5e0(0x4024000000000000);
    *(byte *)(param_1 + 0x93281) = *(byte *)(param_1 + 0x93281) | 0x20;
    dVar3 = 1.0 / dVar3;
    *(double *)(param_1 + 0x93250) = dVar3;
    FUN_1403534c0(param_1 + 0x91e80,&DAT_141a06d70 + (longlong)(iVar1 + -1) * 9,0x3dcccccd,
                  0x41200000,0x3c23d70a,0x3f800000,1);
    *(byte *)(param_1 + 0x94689) = *(byte *)(param_1 + 0x94689) | 0x20;
    *(double *)(param_1 + 0x94658) = dVar3;
    *(undefined8 *)(param_1 + 0x94650) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0x93288,
                  &DAT_141a031f0 + (longlong)(*(int *)(param_1 + 0xa95c0) + -1) * 9 + 0xee2,
                  0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,1);
    *(byte *)(param_1 + 0x95a91) = *(byte *)(param_1 + 0x95a91) | 0x20;
    *(double *)(param_1 + 0x95a60) = dVar3;
    *(undefined8 *)(param_1 + 0x95a58) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0x94690,
                  &DAT_141a031f0 + (longlong)(*(int *)(param_1 + 0xa95c0) + -1) * 9 + 0xee3,
                  0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,1);
    *(byte *)(param_1 + 0x96e99) = *(byte *)(param_1 + 0x96e99) | 0x20;
    *(double *)(param_1 + 0x96e68) = dVar3;
    *(undefined8 *)(param_1 + 0x96e60) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0x95a98,
                  &DAT_141a031f0 + (longlong)(*(int *)(param_1 + 0xa95c0) + -1) * 9 + 0xee5,
                  0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,1);
    *(byte *)(param_1 + 0x982a1) = *(byte *)(param_1 + 0x982a1) | 0x20;
    *(double *)(param_1 + 0x98270) = dVar3;
    *(undefined8 *)(param_1 + 0x98268) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0x96ea0,
                  &DAT_141a031f0 + (longlong)(*(int *)(param_1 + 0xa95c0) + -1) * 9 + 0xee4,
                  0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,1);
    *(byte *)(param_1 + 0x996a9) = *(byte *)(param_1 + 0x996a9) | 0x20;
    *(double *)(param_1 + 0x99678) = dVar3;
    *(undefined8 *)(param_1 + 0x99670) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0x982a8,
                  &DAT_141a031f0 + (longlong)(*(int *)(param_1 + 0xa95c0) + -1) * 9 + 0xee6,
                  0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,1);
    *(byte *)(param_1 + 0xa50b1) = *(byte *)(param_1 + 0xa50b1) | 0x20;
    *(double *)(param_1 + 0xa5080) = dVar3;
    *(undefined8 *)(param_1 + 0xa5078) = 0x4024000000000000;
    FUN_1403534c0(param_1 + 0xa3cb0,
                  &DAT_141a031f0 + (longlong)(*(int *)(param_1 + 0xa95c0) + -1) * 9 + 0xede,
                  0x3dcccccd,0x41200000,0x3c23d70a,0x3f800000,1);
  }
  FUN_140228730(param_1);
  return;
}



/* 14022eee0  FUN_14022eee0  size=182 */

/* [analysis] engine; 182 bytes, 38 instrs, 10 branches; callers: 3, callees: 2 */

void FUN_14022eee0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  
  *(undefined4 *)(param_1 + 0x5c4) = param_2;
  if (((DAT_141a06c0c != '\0') || (DAT_141a06c0d != '\0')) || (DAT_141a06c0e != '\0')) {
    FUN_140225db0();
  }
  iVar1 = *(int *)(param_1 + 0x5c4);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x84238;
  }
  else if (iVar1 == 1) {
    lVar2 = param_1 + 0x86d10;
  }
  else if (iVar1 == 2) {
    lVar2 = param_1 + 0x897e8;
  }
  else {
    if (iVar1 != 3) goto LAB_14022ef51;
    lVar2 = param_1 + 0x8c2c0;
  }
  *(longlong *)(param_1 + 0x280) = lVar2;
LAB_14022ef51:
  *(undefined4 *)(param_1 + 0x8eff4) = *(undefined4 *)(param_1 + 0xa95c0);
  *(undefined8 *)(param_1 + 0x8fbcc) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x9018c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x9074c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x90d0c) = 0xffffffffffffffff;
  FUN_14022e980(param_1);
  return;
}



/* 14022efa0  FUN_14022efa0  size=203 */

/* [analysis] engine; 203 bytes, 39 instrs, 4 branches; callers: 14, callees: 3 */

void FUN_14022efa0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  *(int *)(param_1 + 0x5c0) = param_2;
  if (param_2 == 1) {
    *(longlong *)(param_1 + 0x280) = param_1 + 0x6110;
  }
  else if (param_2 == 7) {
    FUN_14022eee0(param_1,*(undefined4 *)(param_1 + 0x5c4));
  }
  else {
    *(undefined8 *)(param_1 + 0x280) = 0;
  }
  lVar2 = param_1 + 0x33c0;
  fVar3 = *(float *)(param_1 + 0x5e44) + 1.0;
  lVar1 = 0x5d4;
  if (DAT_140807ed4 != '\0') {
    lVar1 = 0x5f8;
  }
  if (fVar3 <= *(float *)(param_1 + 0x5e4c)) {
    fVar3 = *(float *)(param_1 + 0x5e4c);
  }
  fVar4 = *(float *)(lVar1 + (longlong)*(int *)(param_1 + 0x5c0) * 4 + param_1) + 1.0;
  *(float *)(param_1 + 0x5e44) = fVar3;
  if (fVar4 <= *(float *)(param_1 + 0x5e50)) {
    fVar4 = *(float *)(param_1 + 0x5e50);
  }
  *(float *)(param_1 + 0x5e48) = fVar4;
  FUN_140355390(lVar2);
  FUN_140359630(lVar2,0,0x41200000);
  return;
}



/* 14022f080  seUberSettingsDialog::vfunction6  size=36 */

/* [analysis] engine; 36 bytes, 10 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seUberSettingsDialog::vfunction6(seUberSettingsDialog *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 14022f0b0  seUberSettingsDialog::vfunction14  size=2333 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014022f77c) */
/* WARNING: Removing unreachable block (ram,0x00014022f780) */
/* WARNING: Removing unreachable block (ram,0x00014022f83f) */
/* WARNING: Removing unreachable block (ram,0x00014022f797) */
/* WARNING: Removing unreachable block (ram,0x00014022f7ab) */
/* WARNING: Removing unreachable block (ram,0x00014022f689) */
/* WARNING: Removing unreachable block (ram,0x00014022f690) */
/* WARNING: Removing unreachable block (ram,0x00014022f740) */
/* WARNING: Removing unreachable block (ram,0x00014022f6a7) */
/* WARNING: Removing unreachable block (ram,0x00014022f6bb) */
/* WARNING: Removing unreachable block (ram,0x00014022f592) */
/* WARNING: Removing unreachable block (ram,0x00014022f5a0) */
/* WARNING: Removing unreachable block (ram,0x00014022f64d) */
/* WARNING: Removing unreachable block (ram,0x00014022f5b7) */
/* WARNING: Removing unreachable block (ram,0x00014022f5cb) */
/* WARNING: Removing unreachable block (ram,0x00014022f48c) */
/* WARNING: Removing unreachable block (ram,0x00014022f490) */
/* WARNING: Removing unreachable block (ram,0x00014022f556) */
/* WARNING: Removing unreachable block (ram,0x00014022f4a7) */
/* WARNING: Removing unreachable block (ram,0x00014022f4bb) */
/* WARNING: Removing unreachable block (ram,0x00014022f296) */
/* WARNING: Removing unreachable block (ram,0x00014022f2a0) */
/* WARNING: Removing unreachable block (ram,0x00014022f357) */
/* WARNING: Removing unreachable block (ram,0x00014022f2b7) */
/* WARNING: Removing unreachable block (ram,0x00014022f2cb) */
/* WARNING: Removing unreachable block (ram,0x00014022f87b) */
/* WARNING: Removing unreachable block (ram,0x00014022f880) */
/* WARNING: Removing unreachable block (ram,0x00014022f94f) */
/* WARNING: Removing unreachable block (ram,0x00014022f897) */
/* WARNING: Removing unreachable block (ram,0x00014022f8ad) */
/* [analysis] engine; 2333 bytes, 616 instrs, 116 branches; api: FUN_14014aa00; text: "general"
   "style" "camera" "filter" "graphics" "display"; callers: 0, callees: 6 */

undefined8 __thiscall seUberSettingsDialog::vfunction14(seUberSettingsDialog *this,longlong param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  undefined1 (*pauVar5) [16];
  ulonglong uVar6;
  undefined8 uVar7;
  short *psVar8;
  wchar_t *pwVar9;
  ulonglong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auStackY_88 [32];
  undefined1 (*local_50 [2]) [16];
  longlong lStack_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    return CONCAT71((int7)(local_30 >> 8),1);
  }
  FUN_140255050(local_50);
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if ((lStack_40 == 7) && (iVar2 = FUN_14001eda0(pauVar5,L"general"), iVar2 == 0)) {
    FUN_14022efa0(this,0);
    uVar7 = 1;
    goto LAB_14022f954;
  }
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if ((lStack_40 == 5) && (iVar2 = FUN_14001eda0(pauVar5,L"style"), iVar2 == 0)) {
    FUN_14022efa0(this,1);
    uVar7 = 1;
    goto LAB_14022f954;
  }
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if ((lStack_40 == 6) && (iVar2 = FUN_14001eda0(pauVar5,L"camera"), iVar2 == 0)) {
    FUN_14022efa0(this,2);
    uVar7 = 1;
    goto LAB_14022f954;
  }
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if ((lStack_40 == 6) && (iVar2 = FUN_14001eda0(pauVar5,L"filter"), iVar2 == 0)) {
    FUN_14022efa0(this,3);
    uVar7 = 1;
    goto LAB_14022f954;
  }
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if (lStack_40 == 8) {
    pwVar9 = L"graphics";
    uVar10 = 8;
    pauVar3 = pauVar5;
    uVar4 = 0;
    do {
      uVar6 = uVar4;
      auVar1 = *pauVar3;
      auVar11._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
      auVar11._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
      auVar11._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
      auVar11._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
      auVar11._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
      auVar11._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
      auVar11._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
      auVar11._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
      if ((ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                   (ushort)((byte)(auVar11._14_2_ >> 7) & 1) << 0xe | auVar11._14_2_ & 0x8000) !=
          0xffff) goto LAB_14022f35a;
      uVar4 = uVar6 + 8;
      uVar10 = uVar10 + 8;
      pauVar3 = pauVar3 + 1;
      pwVar9 = pwVar9 + 8;
    } while (uVar10 < 9);
    uVar6 = uVar6 + 0xc;
    if ((8 < uVar6) || (uVar4 = uVar6, *(longlong *)*pauVar3 == *(longlong *)pwVar9)) {
      for (; uVar4 < 8; uVar4 = uVar4 + 1) {
        if (*(wchar_t *)(*pauVar5 + uVar4 * 2) != L"graphics"[uVar4]) goto LAB_14022f35a;
      }
      FUN_14022efa0(this,4);
      uVar7 = 1;
      goto LAB_14022f954;
    }
  }
LAB_14022f35a:
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if ((lStack_40 == 7) && (iVar2 = FUN_14001eda0(pauVar5,L"display"), iVar2 == 0)) {
    FUN_14022efa0(this,5);
    uVar7 = 1;
    goto LAB_14022f954;
  }
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if ((lStack_40 == 5) && (iVar2 = FUN_14001eda0(pauVar5,L"sound"), iVar2 == 0)) {
    FUN_14022efa0(this,6);
    uVar7 = 1;
    goto LAB_14022f954;
  }
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if ((lStack_40 == 5) && (iVar2 = FUN_14001eda0(pauVar5,L"reset"), iVar2 == 0)) {
    FUN_14022efa0(this,8);
    uVar7 = 1;
    goto LAB_14022f954;
  }
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if (lStack_40 == 8) {
    pwVar9 = L"controls";
    uVar10 = 8;
    pauVar3 = pauVar5;
    uVar4 = 0;
    do {
      uVar6 = uVar4;
      auVar1 = *pauVar3;
      auVar12._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
      auVar12._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
      auVar12._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
      auVar12._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
      auVar12._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
      auVar12._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
      auVar12._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
      auVar12._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
      if ((ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
                   (ushort)((byte)(auVar12._14_2_ >> 7) & 1) << 0xe | auVar12._14_2_ & 0x8000) !=
          0xffff) goto LAB_14022f559;
      uVar4 = uVar6 + 8;
      uVar10 = uVar10 + 8;
      pauVar3 = pauVar3 + 1;
      pwVar9 = pwVar9 + 8;
    } while (uVar10 < 9);
    uVar6 = uVar6 + 0xc;
    if (uVar6 < 9) {
      if (*(longlong *)*pauVar3 != *(longlong *)pwVar9) goto LAB_14022f559;
      uVar4 = uVar6;
    }
    if (uVar4 < 8) {
      psVar8 = (short *)(*pauVar5 + uVar4 * 2);
      do {
        if (*psVar8 != *(short *)(((longlong)L"controls" - (longlong)pauVar5) + (longlong)psVar8))
        goto LAB_14022f559;
        uVar4 = uVar4 + 1;
        psVar8 = psVar8 + 1;
      } while (uVar4 < 8);
    }
    FUN_14022efa0(this,7);
    uVar7 = 1;
    goto LAB_14022f954;
  }
LAB_14022f559:
  pauVar5 = (undefined1 (*) [16])local_50;
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
  }
  if (lStack_40 == 0xf) {
    pwVar9 = L"controls|common";
    uVar10 = 8;
    pauVar3 = pauVar5;
    uVar4 = 0;
    do {
      uVar6 = uVar4;
      auVar1 = *pauVar3;
      auVar13._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
      auVar13._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
      auVar13._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
      auVar13._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
      auVar13._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
      auVar13._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
      auVar13._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
      auVar13._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
      if ((ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                   (ushort)((byte)(auVar13._14_2_ >> 7) & 1) << 0xe | auVar13._14_2_ & 0x8000) !=
          0xffff) goto LAB_14022f650;
      uVar4 = uVar6 + 8;
      uVar10 = uVar10 + 8;
      pauVar3 = pauVar3 + 1;
      pwVar9 = pwVar9 + 8;
    } while (uVar10 < 0x10);
    uVar6 = uVar6 + 0xc;
    if ((uVar6 < 0x10) && (uVar4 = uVar6, *(longlong *)*pauVar3 != *(longlong *)pwVar9))
    goto LAB_14022f650;
    for (; uVar4 < 0xf; uVar4 = uVar4 + 1) {
      if (*(wchar_t *)(*pauVar5 + uVar4 * 2) != L"controls|common"[uVar4]) goto LAB_14022f650;
    }
    FUN_14022efa0(this,7);
    uVar7 = 0;
  }
  else {
LAB_14022f650:
    pauVar5 = (undefined1 (*) [16])local_50;
    if (7 < uStack_38) {
      pauVar5 = local_50[0];
    }
    if (lStack_40 == 0xf) {
      pwVar9 = L"controls|camera";
      uVar10 = 8;
      pauVar3 = pauVar5;
      uVar4 = 0;
      do {
        uVar6 = uVar4;
        auVar1 = *pauVar3;
        auVar14._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
        auVar14._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
        auVar14._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
        auVar14._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
        auVar14._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
        auVar14._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
        auVar14._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
        auVar14._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
        if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                     (ushort)((byte)(auVar14._14_2_ >> 7) & 1) << 0xe | auVar14._14_2_ & 0x8000) !=
            0xffff) goto LAB_14022f743;
        uVar4 = uVar6 + 8;
        uVar10 = uVar10 + 8;
        pauVar3 = pauVar3 + 1;
        pwVar9 = pwVar9 + 8;
      } while (uVar10 < 0x10);
      uVar6 = uVar6 + 0xc;
      if ((0xf < uVar6) || (uVar4 = uVar6, *(longlong *)*pauVar3 == *(longlong *)pwVar9)) {
        for (; uVar4 < 0xf; uVar4 = uVar4 + 1) {
          if (*(wchar_t *)(*pauVar5 + uVar4 * 2) != L"controls|camera"[uVar4]) goto LAB_14022f743;
        }
        FUN_14022efa0(this,7);
        uVar7 = 1;
        goto LAB_14022f939;
      }
    }
LAB_14022f743:
    pauVar5 = (undefined1 (*) [16])local_50;
    if (7 < uStack_38) {
      pauVar5 = local_50[0];
    }
    if (lStack_40 == 0xd) {
      pwVar9 = L"controls|ship";
      uVar10 = 8;
      pauVar3 = pauVar5;
      uVar4 = 0;
      do {
        uVar6 = uVar4;
        auVar1 = *pauVar3;
        auVar15._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
        auVar15._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
        auVar15._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
        auVar15._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
        auVar15._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
        auVar15._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
        auVar15._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
        auVar15._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
        if ((ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
                     (ushort)((byte)(auVar15._14_2_ >> 7) & 1) << 0xe | auVar15._14_2_ & 0x8000) !=
            0xffff) goto LAB_14022f842;
        uVar4 = uVar6 + 8;
        uVar10 = uVar10 + 8;
        pauVar3 = pauVar3 + 1;
        pwVar9 = pwVar9 + 8;
      } while (uVar10 < 0xe);
      uVar6 = uVar6 + 0xc;
      if (uVar6 < 0xe) {
        if (*(longlong *)*pauVar3 != *(longlong *)pwVar9) goto LAB_14022f842;
        uVar4 = uVar6;
      }
      if (uVar4 < 0xd) {
        psVar8 = (short *)(*pauVar5 + uVar4 * 2);
        do {
          if (*psVar8 !=
              *(short *)(((longlong)L"controls|ship" - (longlong)pauVar5) + (longlong)psVar8))
          goto LAB_14022f842;
          uVar4 = uVar4 + 1;
          psVar8 = psVar8 + 1;
        } while (uVar4 < 0xd);
      }
      FUN_14022efa0(this,7);
      uVar7 = 2;
    }
    else {
LAB_14022f842:
      pauVar5 = (undefined1 (*) [16])local_50;
      if (7 < uStack_38) {
        pauVar5 = local_50[0];
      }
      if (lStack_40 != 0xe) {
LAB_14022f952:
        uVar7 = 0;
        goto LAB_14022f954;
      }
      uVar4 = 0;
      pwVar9 = L"controls|chart";
      pauVar3 = pauVar5;
      for (uVar10 = 8; uVar10 < 0xf; uVar10 = uVar10 + 8) {
        auVar1 = *pauVar3;
        auVar16._0_2_ = -(ushort)(*pwVar9 == auVar1._0_2_);
        auVar16._2_2_ = -(ushort)(pwVar9[1] == auVar1._2_2_);
        auVar16._4_2_ = -(ushort)(pwVar9[2] == auVar1._4_2_);
        auVar16._6_2_ = -(ushort)(pwVar9[3] == auVar1._6_2_);
        auVar16._8_2_ = -(ushort)(pwVar9[4] == auVar1._8_2_);
        auVar16._10_2_ = -(ushort)(pwVar9[5] == auVar1._10_2_);
        auVar16._12_2_ = -(ushort)(pwVar9[6] == auVar1._12_2_);
        auVar16._14_2_ = -(ushort)(pwVar9[7] == auVar1._14_2_);
        if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                     (ushort)((byte)(auVar16._14_2_ >> 7) & 1) << 0xe | auVar16._14_2_ & 0x8000) !=
            0xffff) goto LAB_14022f952;
        uVar4 = uVar4 + 8;
        pauVar3 = pauVar3 + 1;
        pwVar9 = pwVar9 + 8;
      }
      if (uVar4 + 4 < 0xf) {
        if (*(longlong *)*pauVar3 != *(longlong *)pwVar9) goto LAB_14022f952;
        uVar4 = uVar4 + 4;
      }
      if (uVar4 < 0xe) {
        psVar8 = (short *)(*pauVar5 + uVar4 * 2);
        do {
          if (*psVar8 !=
              *(short *)(((longlong)L"controls|chart" - (longlong)pauVar5) + (longlong)psVar8))
          goto LAB_14022f952;
          uVar4 = uVar4 + 1;
          psVar8 = psVar8 + 1;
        } while (uVar4 < 0xe);
      }
      FUN_14022efa0(this,7);
      uVar7 = 3;
    }
  }
LAB_14022f939:
  FUN_14022eee0(this,uVar7);
  uVar7 = 1;
LAB_14022f954:
  if (7 < uStack_38) {
    pauVar5 = local_50[0];
    if ((0xfff < uStack_38 * 2 + 2) &&
       (pauVar5 = *(undefined1 (**) [16])(local_50[0][-1] + 8),
       0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)pauVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar5);
  }
  return uVar7;
}



/* 14022f9e0  seUberSettingsDialog::vfunction13  size=339 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 339 bytes, 86 instrs, 12 branches; api: FUN_14014aa00; text: "modal" "menu";
   callers: 0, callees: 5 */

undefined8 __thiscall seUberSettingsDialog::vfunction13(seUberSettingsDialog *this,longlong param_1)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  undefined8 ****local_38 [2];
  longlong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    return CONCAT71((int7)(local_18 >> 8),1);
  }
  FUN_140255050(local_38);
  ppppuVar2 = local_38;
  if (7 < local_20) {
    ppppuVar2 = local_38[0];
  }
  if ((local_28 == 5) && (iVar1 = FUN_14001eda0(ppppuVar2,L"modal"), iVar1 == 0)) {
    *(undefined1 *)&this[1].seDialogWindow_data.offset_0x0 = 1;
    uVar3 = 0;
  }
  else {
    ppppuVar2 = local_38;
    if (7 < local_20) {
      ppppuVar2 = local_38[0];
    }
    if ((local_28 != 4) || (iVar1 = FUN_14001eda0(ppppuVar2,L"menu"), iVar1 != 0)) {
      uVar3 = 0;
      goto LAB_14022fa96;
    }
    *(undefined1 *)&this[1].seDialogWindow_data.offset_0x0 = 0;
    uVar3 = 5;
  }
  FUN_14035a8e0(&(this->seDialogWindow_data).offset_0x8,uVar3);
  (*this->vftablePtr->vfunction3)(this);
  uVar3 = 1;
LAB_14022fa96:
  if (7 < local_20) {
    if ((0xfff < local_20 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar3;
}



/* 14022fb40  FUN_14022fb40  size=155 */

/* [analysis] engine; 155 bytes, 37 instrs, 3 branches; callers: 8, callees: 2 */

void FUN_14022fb40(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  
  if (*(int *)PTR_DAT_14075eba8 != 0) {
    cVar1 = (**(code **)(DAT_140ca9e30 + 0x40))(&DAT_140ca9e30);
    if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014022fb84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_140ca9e30 + 0x30))(&DAT_140ca9e30);
      return;
    }
  }
  FUN_14022efa0(&DAT_140ca9e30,param_2);
  DAT_140caa3f8 = 1;
  FUN_14035a8e0(&DAT_140ca9e40,0);
  (**(code **)(DAT_140ca9e30 + 0x10))(&DAT_140ca9e30);
  (**(code **)(DAT_140ca9e40 + 0xa8))(&DAT_140ca9e40);
  DAT_140850628 = &DAT_140ca9e30;
  return;
}



/* 14022fbf0  seUberSettingsDialog::vfunction7  size=82 */

/* [analysis] engine; 82 bytes, 19 instrs, 5 branches; callers: 0, callees: 2 */

void __thiscall seUberSettingsDialog::vfunction7(seUberSettingsDialog *this)

{
  if (((DAT_141a06c0c != '\0') || (DAT_141a06c0d != '\0')) || (DAT_141a06c0e != '\0')) {
    FUN_140225db0();
  }
  if (this[0x1d7].seDialogWindow_data.field_0x184 != '\0') {
    FUN_1405c88a0(&DAT_141a031f0);
  }
                    /* WARNING: Could not recover jumptable at 0x00014022fc3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 14022fc50  seUberSettingsDialog::vfunction4  size=8122 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 8122 bytes, 1840 instrs, 220 branches; api: FUN_14014aa00; callers: 0,
   callees: 14 */

void __thiscall seUberSettingsDialog::vfunction4(seUberSettingsDialog *this)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *****pppppuVar6;
  longlong lVar7;
  undefined8 *****pppppuVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStackY_268 [32];
  undefined8 *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  ulonglong uStack_218;
  undefined8 *****local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  ulonglong local_1f8;
  undefined8 *****local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  ulonglong local_1d8;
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
  longlong local_90 [5];
  longlong lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_268;
  FUN_140231f30();
  FUN_140231c20(this);
  lVar7 = -1;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f295c + lVar9 * 2) != 0);
  FUN_140018ff0(&this[0x25].seDialogWindow_data.offset_0x1b0);
  if (DAT_1419ef520 == 0) {
LAB_14022fce4:
    puVar5 = &DAT_1419ef4e0;
    if (7 < DAT_1419ef4f8) {
      puVar5 = DAT_1419ef4e0;
    }
    FUN_1400225a0(&this[0x25].seDialogWindow_data.offset_0x1b0,puVar5,DAT_1419ef4f0);
  }
  else {
    pcVar3 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar3 == '\0') goto LAB_14022fce4;
  }
  (**(code **)(*(longlong *)&this[0x24].seDialogWindow_data.field_0x510 + 0x98))
            (&this[0x24].seDialogWindow_data.field_0x510);
  local_230 = (undefined8 *)0x0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f0e44 + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_230);
  FUN_14001cba0(*(undefined8 *)&this[0x25].seDialogWindow_data.field_0x450,&local_230);
  if (7 < uStack_218) {
    if ((0xfff < uStack_218 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_230 + (-8 - local_230[-1])))) goto LAB_140231b6b;
    thunk_FUN_14014aa00();
  }
  local_230 = (undefined8 *)0x0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f0fac + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_230);
  FUN_14001cba0(*(longlong *)&this[0x25].seDialogWindow_data.field_0x450 + 0x28,&local_230);
  if (7 < uStack_218) {
    if ((0xfff < uStack_218 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_230 + (-8 - local_230[-1])))) {
LAB_140231b6b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f0ffc + lVar9 * 2) != 0);
  FUN_14001f2d0(local_90);
  local_230 = (undefined8 *)0x0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1024 + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_230);
  plVar4 = (longlong *)FUN_1400225a0(&local_230,&DAT_140685a60,2);
  local_90[4] = *plVar4;
  lStack_68 = plVar4[1];
  local_60 = (undefined4)plVar4[2];
  uStack_5c = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_58 = (undefined4)plVar4[3];
  uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  FUN_140023d30(local_50);
  FUN_14001cba0(*(undefined8 *)&this[0x27].seDialogWindow_data.field_0x158,local_50);
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_54,uStack_58)) {
    if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
       (0x1f < (local_90[4] - *(longlong *)(local_90[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_218) {
    if ((0xfff < uStack_218 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_230 + (-8 - local_230[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_220 = 0;
  uStack_218 = 7;
  local_230 = (undefined8 *)((ulonglong)local_230 & 0xffffffffffff0000);
  if (7 < (ulonglong)local_90[3]) {
    if ((0xfff < local_90[3] * 2 + 2U) &&
       (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f0f24 + lVar9 * 2) != 0);
  FUN_14001f2d0(local_90);
  local_230 = (undefined8 *)0x0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f0f4c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_230);
  plVar4 = (longlong *)FUN_1400225a0(&local_230,&DAT_140685a60,2);
  local_90[4] = *plVar4;
  lStack_68 = plVar4[1];
  local_60 = (undefined4)plVar4[2];
  uStack_5c = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_58 = (undefined4)plVar4[3];
  uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  FUN_140023d30(local_50);
  FUN_14001cba0(*(longlong *)&this[0x27].seDialogWindow_data.field_0x158 + 0x28,local_50);
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_54,uStack_58)) {
    if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
       (0x1f < (local_90[4] - *(longlong *)(local_90[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_218) {
    if ((0xfff < uStack_218 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_230 + (-8 - local_230[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_220 = 0;
  uStack_218 = 7;
  local_230 = (undefined8 *)((ulonglong)local_230 & 0xffffffffffff0000);
  if (7 < (ulonglong)local_90[3]) {
    if ((0xfff < local_90[3] * 2 + 2U) &&
       (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1b1c + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x29].seDialogWindow_data.field_0xb8);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1af4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x29].seDialogWindow_data.field_0xb8 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1ab4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x2a].seDialogWindow_data.field_0x380);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1ac4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x2a].seDialogWindow_data.field_0x380 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1a84 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x2c].seDialogWindow_data.field_0x88);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1a9c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x2c].seDialogWindow_data.field_0x88 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1aac + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x2c].seDialogWindow_data.field_0x88 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c64 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x2d].seDialogWindow_data.field_0x350);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c6c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x2d].seDialogWindow_data.field_0x350 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c74 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x2d].seDialogWindow_data.field_0x350 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c64 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x2f].seDialogWindow_data.field_0x58);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c6c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x2f].seDialogWindow_data.field_0x58 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c74 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x2f].seDialogWindow_data.field_0x58 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c34 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x30].seDialogWindow_data.field_0x320);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c8c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x30].seDialogWindow_data.field_0x320 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c94 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x30].seDialogWindow_data.field_0x320 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1ca4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x30].seDialogWindow_data.field_0x320 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c9c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x30].seDialogWindow_data.field_0x320 + 0xa0);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f1c84 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x30].seDialogWindow_data.field_0x320 + 200);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d34 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x32].seDialogWindow_data.field_0x310);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d3c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x32].seDialogWindow_data.field_0x310 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d44 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x32].seDialogWindow_data.field_0x310 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d4c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x32].seDialogWindow_data.field_0x310 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d54 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x32].seDialogWindow_data.field_0x310 + 0xa0);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d5c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x32].seDialogWindow_data.field_0x310 + 200);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b04 + lVar9 * 2) != 0);
  FUN_140018ff0(this[0x34].seDialogWindow_data.offset_0x270);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2afc + lVar9 * 2) != 0);
  FUN_140018ff0(this[0x34].seDialogWindow_data.offset_0x270 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b2c + lVar9 * 2) != 0);
  FUN_140018ff0(this[0x34].seDialogWindow_data.offset_0x270 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b04 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x35].seDialogWindow_data.field_0x538);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b04 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x37].seDialogWindow_data.field_0x240);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d3c + lVar9 * 2) != 0);
  FUN_140018ff0(this[0x47].seDialogWindow_data.offset_0x270);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d4c + lVar9 * 2) != 0);
  FUN_140018ff0(this[0x47].seDialogWindow_data.offset_0x270 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d3c + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x4b].seDialogWindow_data.field_0x508);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d44 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x4b].seDialogWindow_data.field_0x508 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d4c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x4b].seDialogWindow_data.field_0x508 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d54 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x4b].seDialogWindow_data.field_0x508 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b04 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x48].seDialogWindow_data.field_0x538);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d3c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x48].seDialogWindow_data.field_0x538 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d44 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x48].seDialogWindow_data.field_0x538 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d4c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x48].seDialogWindow_data.field_0x538 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d54 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x48].seDialogWindow_data.field_0x538 + 0xa0);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b04 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x4a].seDialogWindow_data.field_0x240);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d3c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x4a].seDialogWindow_data.field_0x240 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d44 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x4a].seDialogWindow_data.field_0x240 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d4c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x4a].seDialogWindow_data.field_0x240 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d54 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x4a].seDialogWindow_data.field_0x240 + 0xa0);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d3c + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x45].seDialogWindow_data.field_0x568);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d44 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x45].seDialogWindow_data.field_0x568 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d4c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x45].seDialogWindow_data.field_0x568 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b04 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x50].seDialogWindow_data.field_0x170);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d3c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x50].seDialogWindow_data.field_0x170 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d44 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x50].seDialogWindow_data.field_0x170 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d4c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x50].seDialogWindow_data.field_0x170 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2ddc + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xb7].seDialogWindow_data.field_0x2d0);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2dd4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb7].seDialogWindow_data.field_0x2d0 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2dcc + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb7].seDialogWindow_data.field_0x2d0 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f6c + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x99].seDialogWindow_data.field_0x518);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f74 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x99].seDialogWindow_data.field_0x518 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f7c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x99].seDialogWindow_data.field_0x518 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f84 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x99].seDialogWindow_data.field_0x518 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f6c + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x9b].seDialogWindow_data.field_0x220);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f74 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x9b].seDialogWindow_data.field_0x220 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f7c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x9b].seDialogWindow_data.field_0x220 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2f84 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x9b].seDialogWindow_data.field_0x220 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b14 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xa8].seDialogWindow_data.field_0x108);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2c74 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xa8].seDialogWindow_data.field_0x108 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2c7c + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xa8].seDialogWindow_data.field_0x108 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2cec + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xb4].seDialogWindow_data.field_0x300);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2cf4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb4].seDialogWindow_data.field_0x300 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2cfc + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb4].seDialogWindow_data.field_0x300 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d04 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0xb4].seDialogWindow_data.field_0x300 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2cec + lVar9 * 2) != 0);
  FUN_140018ff0(this[0xb6].seDialogWindow_data.offset_0x8);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2cf4 + lVar9 * 2) != 0);
  FUN_140018ff0(this[0xb6].seDialogWindow_data.offset_0x8 + 5);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2cfc + lVar9 * 2) != 0);
  FUN_140018ff0(this[0xb6].seDialogWindow_data.offset_0x8 + 10);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2d04 + lVar9 * 2) != 0);
  FUN_140018ff0(this[0xb6].seDialogWindow_data.offset_0x8 + 0xf);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b14 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x154].seDialogWindow_data.field_0x4a0);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f32fc + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x154].seDialogWindow_data.field_0x4a0 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f3304 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x154].seDialogWindow_data.field_0x4a0 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f2b14 + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x152].seDialogWindow_data.field_0x4e8);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f3ebc + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x152].seDialogWindow_data.field_0x4e8 + 0x28);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f3ec4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x152].seDialogWindow_data.field_0x4e8 + 0x50);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f3ecc + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x152].seDialogWindow_data.field_0x4e8 + 0x78);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f3ed4 + lVar9 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x152].seDialogWindow_data.field_0x4e8 + 0xa0);
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f247c + lVar9 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x18d].seDialogWindow_data.field_0x520);
  local_210 = (undefined8 *****)0x0;
  uStack_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f243c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_210);
  iVar2 = FUN_140353890(&this[0x18e].seDialogWindow_data.offset_0x598,0,0);
  puVar1 = &this[399].seDialogWindow_data.field_0x228;
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_210) {
      pppppuVar6 = &local_210;
      if (7 < local_1f8) {
        pppppuVar6 = local_210;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_200);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_1f8) {
    FUN_14001b830(&local_210,local_210);
  }
  lVar9 = DAT_1407f2454;
  if (*(int *)&this[0x1d7].seDialogWindow_data.field_0x178 == 0) {
    lVar9 = DAT_1407f2444;
  }
  local_1f0 = (undefined8 *****)0x0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar9 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_1f0);
  iVar2 = FUN_140353890(&this[0x18e].seDialogWindow_data.offset_0x598,1,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_1f0) {
      pppppuVar6 = &local_1f0;
      if (7 < local_1d8) {
        pppppuVar6 = local_1f0;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_1e0);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_1d8) {
    FUN_14001b830(&local_1f0,local_1f0);
  }
  local_1d0 = (undefined8 *****)0x0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f244c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_1d0);
  iVar2 = FUN_140353890(&this[0x18e].seDialogWindow_data.offset_0x598,2,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_1d0) {
      pppppuVar6 = &local_1d0;
      if (7 < local_1b8) {
        pppppuVar6 = local_1d0;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_1c0);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_1b8) {
    FUN_14001b830(&local_1d0,local_1d0);
  }
  local_1b0 = (undefined8 *****)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f243c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_1b0);
  iVar2 = FUN_140353890(&this[399].seDialogWindow_data.offset_0x598,0,0);
  puVar1 = &this[400].seDialogWindow_data.field_0x228;
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_1b0) {
      pppppuVar6 = &local_1b0;
      if (7 < local_198) {
        pppppuVar6 = local_1b0;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_1a0);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_198) {
    FUN_14001b830(&local_1b0,local_1b0);
  }
  lVar9 = DAT_1407f245c;
  if (*(int *)&this[0x1d7].seDialogWindow_data.field_0x178 == 0) {
    lVar9 = DAT_1407f246c;
  }
  local_190 = (undefined8 *****)0x0;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar9 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_190);
  iVar2 = FUN_140353890(&this[399].seDialogWindow_data.offset_0x598,1,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_190) {
      pppppuVar6 = &local_190;
      if (7 < local_178) {
        pppppuVar6 = local_190;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_180);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_178) {
    FUN_14001b830(&local_190,local_190);
  }
  lVar9 = DAT_1407f2454;
  if (*(int *)&this[0x1d7].seDialogWindow_data.field_0x178 == 0) {
    lVar9 = DAT_1407f2444;
  }
  local_170 = (undefined8 *****)0x0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar9 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_170);
  iVar2 = FUN_140353890(&this[399].seDialogWindow_data.offset_0x598,2,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_170) {
      pppppuVar6 = &local_170;
      if (7 < local_158) {
        pppppuVar6 = local_170;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_160);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_158) {
    FUN_14001b830(&local_170,local_170);
  }
  local_150 = (undefined8 *****)0x0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f244c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_150);
  iVar2 = FUN_140353890(&this[399].seDialogWindow_data.offset_0x598,3,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_150) {
      pppppuVar6 = &local_150;
      if (7 < local_138) {
        pppppuVar6 = local_150;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_140);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_138) {
    FUN_14001b830(&local_150,local_150);
  }
  local_130 = (undefined8 *****)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f243c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_130);
  iVar2 = FUN_140353890(&this[400].seDialogWindow_data.offset_0x598,0,0);
  puVar1 = &this[0x191].seDialogWindow_data.field_0x228;
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_130) {
      pppppuVar6 = &local_130;
      if (7 < local_118) {
        pppppuVar6 = local_130;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_120);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_118) {
    FUN_14001b830(&local_130,local_130);
  }
  lVar9 = DAT_1407f245c;
  if (*(int *)&this[0x1d7].seDialogWindow_data.field_0x178 == 0) {
    lVar9 = DAT_1407f246c;
  }
  local_110 = (undefined8 *****)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar9 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_110);
  iVar2 = FUN_140353890(&this[400].seDialogWindow_data.offset_0x598,1,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_110) {
      pppppuVar6 = &local_110;
      if (7 < local_f8) {
        pppppuVar6 = local_110;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_100);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_f8) {
    FUN_14001b830(&local_110,local_110);
  }
  lVar9 = DAT_1407f2454;
  if (*(int *)&this[0x1d7].seDialogWindow_data.field_0x178 == 0) {
    lVar9 = DAT_1407f2444;
  }
  local_f0 = (undefined8 *****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar9 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_f0);
  iVar2 = FUN_140353890(&this[400].seDialogWindow_data.offset_0x598,2,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_f0) {
      pppppuVar6 = &local_f0;
      if (7 < local_d8) {
        pppppuVar6 = local_f0;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_e0);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_d8) {
    FUN_14001b830(&local_f0,local_f0);
  }
  local_d0 = (undefined8 *****)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f244c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_d0);
  iVar2 = FUN_140353890(&this[400].seDialogWindow_data.offset_0x598,3,0);
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_d0) {
      pppppuVar6 = &local_d0;
      if (7 < local_b8) {
        pppppuVar6 = local_d0;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_c0);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_b8) {
    FUN_14001b830(&local_d0,local_d0);
  }
  local_b0 = (undefined8 *****)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f243c + lVar9 * 2) != 0);
  FUN_14001f2d0(&local_b0);
  iVar2 = FUN_140353890(&this[0x191].seDialogWindow_data.offset_0x598,0,0);
  puVar1 = &this[0x192].seDialogWindow_data.field_0x228;
  if ((iVar2 != -1) &&
     (plVar4 = (longlong *)((longlong)iVar2 * 0x5d8 + *(longlong *)puVar1),
     plVar4 != (longlong *)0x0)) {
    pppppuVar8 = (undefined8 *****)(plVar4 + 0x4e);
    if ((undefined8 ******)pppppuVar8 != &local_b0) {
      pppppuVar6 = &local_b0;
      if (7 < local_98) {
        pppppuVar6 = local_b0;
      }
      FUN_140018ff0(pppppuVar8,pppppuVar6,local_a0);
    }
    if ((undefined8 *****)(plVar4 + 0x4a) != pppppuVar8) {
      if (7 < (ulonglong)plVar4[0x51]) {
        pppppuVar8 = (undefined8 *****)*pppppuVar8;
      }
      FUN_140018ff0(plVar4 + 0x4a,pppppuVar8,plVar4[0x50]);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
  }
  if (7 < local_98) {
    FUN_14001b830(&local_b0,local_b0);
  }
  lVar9 = DAT_1407f245c;
  if (*(int *)&this[0x1d7].seDialogWindow_data.field_0x178 == 0) {
    lVar9 = DAT_1407f246c;
  }
  local_230 = (undefined8 *)0x0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar9 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_230);
  iVar2 = FUN_140353890(&this[0x191].seDialogWindow_data.offset_0x598,1,0);
  if ((iVar2 != -1) && (lVar9 = (longlong)iVar2 * 0x5d8 + *(longlong *)puVar1, lVar9 != 0)) {
    FUN_140353650(lVar9,&local_230);
  }
  if (7 < uStack_218) {
    FUN_14001b830(&local_230,local_230);
  }
  lVar9 = DAT_1407f2454;
  if (*(int *)&this[0x1d7].seDialogWindow_data.field_0x178 == 0) {
    lVar9 = DAT_1407f2444;
  }
  local_230 = (undefined8 *)0x0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(short *)(lVar9 + lVar10 * 2) != 0);
  FUN_14001f2d0(&local_230);
  iVar2 = FUN_140353890(&this[0x191].seDialogWindow_data.offset_0x598,2,0);
  if ((iVar2 != -1) && (lVar9 = (longlong)iVar2 * 0x5d8 + *(longlong *)puVar1, lVar9 != 0)) {
    FUN_140353650(lVar9,&local_230);
  }
  if (7 < uStack_218) {
    FUN_14001b830(&local_230,local_230);
  }
  local_230 = (undefined8 *)0x0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(DAT_1407f244c + lVar7 * 2) != 0);
  FUN_14001f2d0(&local_230,DAT_1407f244c,lVar7);
  iVar2 = FUN_140353890(&this[0x191].seDialogWindow_data.offset_0x598,3,0);
  if ((iVar2 != -1) && (lVar7 = (longlong)iVar2 * 0x5d8 + *(longlong *)puVar1, lVar7 != 0)) {
    FUN_140353650(lVar7,&local_230);
  }
  if (7 < uStack_218) {
    FUN_14001b830(&local_230,local_230);
  }
  FUN_140228730(this);
  FUN_140232370(this,1);
  return;
}



