/* SpaceEngine decompilation, addresses 0x140400000-0x14040ffff */

/* 140400140  seShipEditor::seShipEditor  size=1275 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1275 bytes, 252 instrs, 0 branches; callers: 1, callees: 9 */

seShipEditor * __thiscall seShipEditor::seShipEditor(void)

{
  seDialog::seDialog((seDialog *)&DAT_141048330);
  DAT_141048330 = &vftable;
  _DAT_141048938 = 0;
  _DAT_141048940 = 0;
  uRam0000000141048948 = 0;
  _DAT_141048950 = 0;
  _DAT_141048958 = 0;
  _DAT_141048960 = 0;
  uRam0000000141048968 = 0;
  _DAT_141048970 = 0;
  seForm::seForm((seForm *)&DAT_141048978);
  seButton::seButton((seButton *)&DAT_14104b450);
  seButton::seButton((seButton *)&DAT_14104b738);
  seButton::seButton((seButton *)&DAT_14104ba20);
  seButton::seButton((seButton *)&DAT_14104bd08);
  seButton::seButton((seButton *)&DAT_14104bff0);
  seButton::seButton((seButton *)&DAT_14104c2d8);
  seInput::seInput((seInput *)&DAT_14104c5c0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104c8e8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104cb98);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104ce48);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104d0f8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104d3a8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104d658);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104d908);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14104dbb8);
  seListBox::seListBox((seListBox *)&DAT_14104de68);
  seListBox::seListBox((seListBox *)&DAT_14104e6f0);
  seListBox::seListBox((seListBox *)&DAT_14104ef78);
  seListBox::seListBox((seListBox *)&DAT_14104f800);
  seListBox::seListBox((seListBox *)&DAT_141050088);
  seListBox::seListBox((seListBox *)&DAT_141050910);
  seListBox::seListBox((seListBox *)&DAT_141051198);
  seListBox::seListBox((seListBox *)&DAT_141051a20);
  seSlider::seSlider((seSlider *)&DAT_1410522a8);
  seSlider::seSlider((seSlider *)&DAT_1410536b0);
  seSlider::seSlider((seSlider *)&DAT_141054ab8);
  seLabel::seLabel((seLabel *)&DAT_141055ec0);
  seColorBar::seColorBar((seColorBar *)&DAT_141056480);
  seListBox::seListBox((seListBox *)&DAT_141056738);
  seLabel::seLabel((seLabel *)&DAT_141056fc0);
  seLabel::seLabel((seLabel *)&DAT_141057580);
  seLabel::seLabel((seLabel *)&DAT_141057b40);
  seLabel::seLabel((seLabel *)&DAT_141058100);
  seLabel::seLabel((seLabel *)&DAT_1410586c0);
  seInput::seInput((seInput *)&DAT_141058c80);
  seInput::seInput((seInput *)&DAT_141058fa8);
  seInput::seInput((seInput *)&DAT_1410592d0);
  seInput::seInput((seInput *)&DAT_1410595f8);
  seInput::seInput((seInput *)&DAT_141059920);
  seInput::seInput((seInput *)&DAT_141059c48);
  seInput::seInput((seInput *)&DAT_141059f70);
  seInput::seInput((seInput *)&DAT_14105a298);
  seInput::seInput((seInput *)&DAT_14105a5c0);
  seButton::seButton((seButton *)&DAT_14105a8e8);
  seButton::seButton((seButton *)&DAT_14105abd0);
  seLabel::seLabel((seLabel *)&DAT_14105aeb8);
  seButton::seButton((seButton *)&DAT_14105b478);
  seButton::seButton((seButton *)&DAT_14105b760);
  seButton::seButton((seButton *)&DAT_14105ba48);
  seButton::seButton((seButton *)&DAT_14105bd30);
  seButton::seButton((seButton *)&DAT_14105c018);
  seButton::seButton((seButton *)&DAT_14105c300);
  seButton::seButton((seButton *)&DAT_14105c5e8);
  seButton::seButton((seButton *)&DAT_14105c8d0);
  seButton::seButton((seButton *)&DAT_14105cbb8);
  seButton::seButton((seButton *)&DAT_14105cea0);
  seButton::seButton((seButton *)&DAT_14105d188);
  seButton::seButton((seButton *)&DAT_14105d470);
  seButton::seButton((seButton *)&DAT_14105d758);
  seButton::seButton((seButton *)&DAT_14105da40);
  seButton::seButton((seButton *)&DAT_14105dd28);
  seButton::seButton((seButton *)&DAT_14105e010);
  seButton::seButton((seButton *)&DAT_14105e2f8);
  seButton::seButton((seButton *)&DAT_14105e5e0);
  seButton::seButton((seButton *)&DAT_14105e8c8);
  seButton::seButton((seButton *)&DAT_14105ebb0);
  seButton::seButton((seButton *)&DAT_14105ee98);
  seButton::seButton((seButton *)&DAT_14105f180);
  seButton::seButton((seButton *)&DAT_14105f468);
  seButton::seButton((seButton *)&DAT_14105f750);
  seButton::seButton((seButton *)&DAT_14105fa38);
  seButton::seButton((seButton *)&DAT_14105fd20);
  seButton::seButton((seButton *)&DAT_141060008);
  seButton::seButton((seButton *)&DAT_1410602f0);
  seButton::seButton((seButton *)&DAT_1410605d8);
  seButton::seButton((seButton *)&DAT_1410608c0);
  seButton::seButton((seButton *)&DAT_141060ba8);
  seButton::seButton((seButton *)&DAT_141060e90);
  seButton::seButton((seButton *)&DAT_141061178);
  seButton::seButton((seButton *)&DAT_141061460);
  seButton::seButton((seButton *)&DAT_141061748);
  seButton::seButton((seButton *)&DAT_141061a30);
  seButton::seButton((seButton *)&DAT_141061d18);
  seButton::seButton((seButton *)&DAT_141062000);
  seButton::seButton((seButton *)&DAT_1410622e8);
  seButton::seButton((seButton *)&DAT_1410625d0);
  DAT_1410488f0 = 0;
  uRam00000001410488f8 = 0;
  DAT_141048900 = 0;
  DAT_141048908 = 0;
  DAT_141048910 = 0;
  DAT_141048918 = 0;
  _DAT_141048920 = 0xffffffffffffffff;
  DAT_14104892c = 0;
  _DAT_141048934 = 0x100;
  DAT_141048930 = 0;
  return (seShipEditor *)&DAT_141048330;
}



/* 140400660  seShipEditor::vfunction17  size=22 */

/* [analysis] engine; 22 bytes, 6 instrs, 1 branches; callers: 0, callees: 0 */

undefined4 __thiscall seShipEditor::vfunction17(seShipEditor *this)

{
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    return 0;
  }
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0;
}



/* 140400680  seShipEditor::vfunction11  size=31 */

/* [analysis] engine; 31 bytes, 7 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seShipEditor::vfunction11(seShipEditor *this)

{
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014040069b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140400691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1404006a0  seSpacecraftHUD::vfunction5  size=3943 */

/* [analysis] engine; 3943 bytes, 910 instrs, 181 branches; text: "Mode: Force Orbit" "Mode: Force
   Sim" "Mode: Auto Orbit" "Mode: Auto Sim"; callers: 0, callees: 7 */

void __thiscall seSpacecraftHUD::vfunction5(seSpacecraftHUD *this)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  longlong lVar6;
  byte bVar7;
  char cVar8;
  double *pdVar9;
  byte bVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  wchar_t *pwVar14;
  undefined2 *puVar15;
  char cVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 uVar19;
  float fVar20;
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 local_b8 [144];
  
  lVar6 = DAT_1407e9988;
  if ((*(int *)PTR_DAT_14075eba8 != 2) || (DAT_1407e9988 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000140401603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction7)(this);
    return;
  }
  cVar8 = *(char *)(DAT_1407e9988 + 0x116a);
  iVar2 = *(int *)(DAT_1407e9988 + 0x1158);
  if ((iVar2 == 2) || ((*(ulonglong *)(DAT_1407e9988 + 0xb8) & 0x400000000) != 0)) {
    cVar16 = '\0';
  }
  else {
    cVar16 = '\x01';
  }
  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x80000) == 0) {
    pcVar11 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar11 = DAT_1419c0280;
    }
    if (*pcVar11 != '\0') goto LAB_14040078b;
    pcVar11 = &DAT_1419c0688;
    if (DAT_1419c0680 != (char *)0x0) {
      pcVar11 = DAT_1419c0680;
    }
    if (*pcVar11 != '\0') goto LAB_14040078b;
    bVar7 = 0;
  }
  else {
LAB_14040078b:
    bVar7 = 4;
  }
  pbVar1 = &this[0x1a].seDialogWindow_data.offset_0x250;
  *pbVar1 = *pbVar1 & 0xfb;
  pbVar1 = &this[0x1a].seDialogWindow_data.offset_0x250;
  *pbVar1 = *pbVar1 | bVar7;
  bVar7 = this[0xe].seDialogWindow_data.field_0x479;
  bVar10 = this[0xf].seDialogWindow_data.field_0x1a1;
  this[0xe].seDialogWindow_data.field_0x479 =
       ((char)(*(uint *)(lVar6 + 0xac) >> 0xc) << 2 ^ bVar7) & 4 ^ bVar7;
  bVar7 = this[0xf].seDialogWindow_data.field_0x489;
  this[0xf].seDialogWindow_data.field_0x1a1 =
       ((char)(*(uint *)(lVar6 + 0xac) >> 0xd) << 2 ^ bVar10) & 4 ^ bVar10;
  this[0xf].seDialogWindow_data.field_0x489 =
       ((char)(*(uint *)(lVar6 + 0xac) >> 0xf) << 2 ^ bVar7) & 4 ^ bVar7;
  if ((*(uint *)(lVar6 + 0xac) & 0x80000) == 0) {
    pcVar11 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar11 = DAT_1419c0280;
    }
    if (*pcVar11 != '\0') goto LAB_140400836;
    pcVar11 = &DAT_1419c0688;
    if (DAT_1419c0680 != (char *)0x0) {
      pcVar11 = DAT_1419c0680;
    }
    if (*pcVar11 != '\0') goto LAB_140400836;
    bVar7 = 0;
  }
  else {
LAB_140400836:
    bVar7 = 4;
  }
  puVar12 = &this[0xf].seDialogWindow_data.field_0x488;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0xf].seDialogWindow_data.field_0x488;
  *puVar12 = *puVar12 | bVar7;
  bVar7 = *(byte *)((longlong)&this[0x10].seDialogWindow_data.offset_0x1b0 + 1);
  *(byte *)((longlong)&this[0x10].seDialogWindow_data.offset_0x1b0 + 1) =
       ((char)(*(uint *)(lVar6 + 0xac) >> 0xe) << 2 ^ bVar7) & 4 ^ bVar7;
  if ((iVar2 == 2) || (cVar8 == '\0')) {
    puVar12 = &this[0x15].seDialogWindow_data.field_0x4e8;
    *puVar12 = *puVar12 & 0xfb;
    if ((iVar2 != 2) && (cVar8 != '\0')) goto LAB_140400889;
LAB_1404008d8:
    puVar12 = &this[0x15].seDialogWindow_data.field_0x4e9;
    *puVar12 = *puVar12 & 0xfb;
    if (iVar2 != 2) goto LAB_1404008a3;
    bVar7 = 4;
  }
  else {
    puVar12 = &this[0x15].seDialogWindow_data.field_0x4e8;
    *puVar12 = *puVar12 | 4;
LAB_140400889:
    if ((*(ulonglong *)(lVar6 + 0xb8) & 0x2000000000) == 0) goto LAB_1404008d8;
    puVar12 = &this[0x15].seDialogWindow_data.field_0x4e9;
    *puVar12 = *puVar12 | 4;
LAB_1404008a3:
    bVar7 = 0;
  }
  puVar12 = &this[0x16].seDialogWindow_data.field_0x210;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x16].seDialogWindow_data.field_0x210;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x10].seDialogWindow_data.field_0x498;
  *puVar12 = *puVar12 & 0xfb;
  bVar7 = cVar16 << 2;
  puVar12 = &this[0x10].seDialogWindow_data.field_0x498;
  *puVar12 = *puVar12 | bVar7;
  if ((cVar16 == '\0') || ((*(byte *)(lVar6 + 0xb8) & 4) == 0)) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  puVar12 = &this[0x10].seDialogWindow_data.field_0x499;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x11].seDialogWindow_data.field_0x1c0;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x10].seDialogWindow_data.field_0x499;
  *puVar12 = *puVar12 | bVar10;
  puVar12 = &this[0x11].seDialogWindow_data.field_0x1c0;
  *puVar12 = *puVar12 | bVar7;
  if ((cVar16 == '\0') || ((*(byte *)(lVar6 + 0xb8) & 8) == 0)) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  puVar12 = &this[0x11].seDialogWindow_data.field_0x1c1;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x11].seDialogWindow_data.field_0x4a8;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x11].seDialogWindow_data.field_0x1c1;
  *puVar12 = *puVar12 | bVar10;
  puVar12 = &this[0x11].seDialogWindow_data.field_0x4a8;
  *puVar12 = *puVar12 | bVar7;
  if ((cVar16 == '\0') || ((*(byte *)(lVar6 + 0xb8) & 0x10) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x11].seDialogWindow_data.field_0x4a9;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x11].seDialogWindow_data.field_0x4a9;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x12].seDialogWindow_data.field_0x1d0;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x12].seDialogWindow_data.field_0x1d0;
  *puVar12 = *puVar12 | cVar16 << 2;
  if ((cVar16 == '\0') || ((*(byte *)(lVar6 + 0xb8) & 0x20) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x12].seDialogWindow_data.field_0x1d1;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x12].seDialogWindow_data.field_0x1d1;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x12].seDialogWindow_data.field_0x4b8;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x12].seDialogWindow_data.field_0x4b8;
  *puVar12 = *puVar12 | cVar16 << 2;
  if ((cVar16 == '\0') || ((*(byte *)(lVar6 + 0xb8) & 0x40) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x12].seDialogWindow_data.field_0x4b9;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x12].seDialogWindow_data.field_0x4b9;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x13].seDialogWindow_data.field_0x1e0;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x13].seDialogWindow_data.field_0x1e0;
  *puVar12 = *puVar12 | cVar16 << 2;
  if ((cVar16 == '\0') || ((*(byte *)(lVar6 + 0xb8) & 0x80) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x13].seDialogWindow_data.field_0x1e1;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x13].seDialogWindow_data.field_0x1e1;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x13].seDialogWindow_data.field_0x4c8;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x13].seDialogWindow_data.field_0x4c8;
  *puVar12 = *puVar12 | cVar16 << 2;
  if ((cVar16 == '\0') || ((*(byte *)(lVar6 + 0xb8) & 2) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x13].seDialogWindow_data.field_0x4c9;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x13].seDialogWindow_data.field_0x4c9;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x17].seDialogWindow_data.field_0x508;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x17].seDialogWindow_data.field_0x508;
  *puVar12 = *puVar12 | cVar16 << 2;
  if ((cVar16 == '\0') || ((*(ulonglong *)(lVar6 + 0xb8) & 0x200000000) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x17].seDialogWindow_data.field_0x509;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x17].seDialogWindow_data.field_0x509;
  *puVar12 = *puVar12 | bVar7;
  if (*(float *)(lVar6 + 0xb64) == 0.0) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x18].seDialogWindow_data.field_0x230;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x18].seDialogWindow_data.field_0x230;
  *puVar12 = *puVar12 | bVar7;
  if ((iVar2 == 2) || ((*(ulonglong *)(lVar6 + 0xb8) & 0x400000000) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x18].seDialogWindow_data.field_0x231;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x18].seDialogWindow_data.field_0x231;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x16].seDialogWindow_data.field_0x4f8;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x16].seDialogWindow_data.field_0x4f8;
  *puVar12 = *puVar12 | cVar16 << 2;
  if ((cVar16 == '\0') || ((*(ulonglong *)(lVar6 + 0xb8) & 0x100000000) == 0)) {
    puVar12 = &this[0x16].seDialogWindow_data.field_0x4f9;
    *puVar12 = *puVar12 & 0xfb;
    if (cVar16 != '\0') goto LAB_140400aef;
LAB_140400b08:
    puVar12 = &this[0x19].seDialogWindow_data.field_0x240;
    *puVar12 = *puVar12 & 0xfb;
    if (cVar16 != '\0') goto LAB_140400b14;
LAB_140400b26:
    puVar12 = &this[0x19].seDialogWindow_data.field_0x241;
    *puVar12 = *puVar12 & 0xfb;
    if (cVar16 != '\0') goto LAB_140400b32;
LAB_140400b42:
    pcVar11 = &DAT_1419c0688;
    if (DAT_1419c0680 != (char *)0x0) {
      pcVar11 = DAT_1419c0680;
    }
    if ((*pcVar11 != '\0') &&
       ((0.0 < *(float *)(lVar6 + 0xb5c) || (0.0 < *(float *)(lVar6 + 0xb68))))) goto LAB_140400b72;
    bVar7 = 0;
  }
  else {
    puVar12 = &this[0x16].seDialogWindow_data.field_0x4f9;
    *puVar12 = *puVar12 | 4;
LAB_140400aef:
    cVar8 = FUN_140530500(lVar6 + 0x690);
    if (cVar8 == '\0') goto LAB_140400b08;
    puVar12 = &this[0x19].seDialogWindow_data.field_0x240;
    *puVar12 = *puVar12 | 4;
LAB_140400b14:
    if ((*(byte *)(lVar6 + 0xb8) & 1) == 0) goto LAB_140400b26;
    puVar12 = &this[0x19].seDialogWindow_data.field_0x241;
    *puVar12 = *puVar12 | 4;
LAB_140400b32:
    cVar8 = FUN_140530500(lVar6 + 0x690);
    if (cVar8 == '\0') goto LAB_140400b42;
LAB_140400b72:
    bVar7 = 4;
  }
  puVar12 = &this[0x17].seDialogWindow_data.field_0x220;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x17].seDialogWindow_data.field_0x220;
  *puVar12 = *puVar12 | bVar7;
  if ((cVar16 == '\0') || ((*(uint *)(lVar6 + 0xb8) & 0xf000) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  puVar12 = &this[0x17].seDialogWindow_data.field_0x221;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x17].seDialogWindow_data.field_0x221;
  *puVar12 = *puVar12 | bVar7;
  puVar12 = &this[0x19].seDialogWindow_data.field_0x528;
  *puVar12 = *puVar12 & 0xfb;
  bVar7 = 0;
  if (iVar2 != 2) {
    bVar7 = 4;
  }
  puVar12 = &this[0x19].seDialogWindow_data.field_0x528;
  *puVar12 = *puVar12 | bVar7;
  if ((iVar2 == 2) || ((*(uint *)(lVar6 + 0xb8) & 0xff0000) == 0)) {
    puVar12 = &this[0x19].seDialogWindow_data.field_0x529;
    *puVar12 = *puVar12 & 0xfb;
    if (iVar2 != 2) goto LAB_140400bf4;
LAB_140400c35:
    puVar12 = &this[0x1a].seDialogWindow_data.field_0x538;
    *puVar12 = *puVar12 & 0xfb;
    if (iVar2 != 2) goto LAB_140400c42;
LAB_140400c58:
    bVar7 = 0;
  }
  else {
    puVar12 = &this[0x19].seDialogWindow_data.field_0x529;
    *puVar12 = *puVar12 | 4;
LAB_140400bf4:
    if ((*(uint *)(lVar6 + 0xac) & 0x80000) == 0) {
      pcVar11 = &DAT_1419c0288;
      if (DAT_1419c0280 != (char *)0x0) {
        pcVar11 = DAT_1419c0280;
      }
      if (*pcVar11 == '\0') {
        pcVar11 = &DAT_1419c0688;
        if (DAT_1419c0680 != (char *)0x0) {
          pcVar11 = DAT_1419c0680;
        }
        if (*pcVar11 == '\0') goto LAB_140400c35;
      }
    }
    puVar12 = &this[0x1a].seDialogWindow_data.field_0x538;
    *puVar12 = *puVar12 | 4;
LAB_140400c42:
    if ((*(uint *)(lVar6 + 0xb8) & 0xff000000) == 0) goto LAB_140400c58;
    bVar7 = 4;
  }
  puVar12 = &this[0x1a].seDialogWindow_data.field_0x539;
  *puVar12 = *puVar12 & 0xfb;
  puVar12 = &this[0x1a].seDialogWindow_data.field_0x539;
  *puVar12 = *puVar12 | bVar7;
  pbVar1 = (byte *)((longlong)&this[0x1b].seDialogWindow_data.offset_0x260 + 1);
  *pbVar1 = *pbVar1 & 0xfb;
  puVar12 = &this[0x1b].seDialogWindow_data.field_0x549;
  *puVar12 = *puVar12 & 0xfb;
  pbVar1 = (byte *)((longlong)&this[0x1b].seDialogWindow_data.offset_0x260 + 1);
  *pbVar1 = *pbVar1 | (DAT_140807c39 & 1) << 2;
  puVar12 = &this[0x1b].seDialogWindow_data.field_0x549;
  *puVar12 = *puVar12 | (DAT_140807c38 & 1) << 2;
  bVar7 = 0;
  if (0.0 < *(float *)(lVar6 + 0xb5c)) {
    bVar7 = 4;
  }
  bVar10 = 0;
  if (0.0 < *(float *)(lVar6 + 0xb60)) {
    bVar10 = 2;
  }
  switch(0.0 < *(float *)(lVar6 + 0xb64) | bVar7 | bVar10) {
  case 1:
    bVar7 = this[4].seDialogWindow_data.field_0x558;
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x310 = 3;
    bVar10 = 0;
    if (iVar2 != 2) {
      bVar10 = 4;
    }
    *(undefined8 *)&this[0x1c].seDialogWindow_data.field_0x314 = 4;
    this[4].seDialogWindow_data.field_0x558 = bVar10 | bVar7 & 0xfb | 8;
    if (*(float *)(lVar6 + 0xb64) == 0.0) {
      auVar26._0_12_ = SUB1612(ZEXT816(0),0);
      auVar26._12_4_ = 0;
    }
    else {
      fVar20 = *(float *)(lVar6 + 0xbf8) / *(float *)(lVar6 + 0xb64);
      if (0.0 <= fVar20) {
        auVar28 = ZEXT816(0x3f800000);
        auVar26._0_12_ = auVar28._0_12_;
        auVar26._12_4_ = 0;
        if (fVar20 <= auVar28._0_4_) {
          auVar26._4_8_ = auVar28._4_8_;
          auVar26._0_4_ = fVar20;
          auVar26._12_4_ = 0;
        }
      }
      else {
        auVar26._0_12_ = SUB1612(ZEXT816(0),0);
        auVar26._12_4_ = 0;
      }
    }
    auVar27._4_12_ = auVar26._4_12_;
    auVar27._0_4_ = auVar26._0_4_ * 100.0 + 0.5;
    fVar20 = (float)FUN_1405eb2b0(auVar27._0_8_);
    *(int *)&this[6].seDialogWindow_data.field_0x590 = (int)fVar20;
    puVar15 = DAT_1407f3b8c;
    goto LAB_140400f92;
  case 2:
    *(undefined8 *)&this[0x1c].seDialogWindow_data.field_0x314 = 4;
    goto LAB_140400dfe;
  case 3:
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x314 = 3;
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x318 = 4;
LAB_140400dfe:
    bVar7 = this[4].seDialogWindow_data.field_0x558;
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x310 = 2;
    bVar10 = 0;
    if (iVar2 != 2) {
      bVar10 = 4;
    }
    this[4].seDialogWindow_data.field_0x558 = bVar10 | bVar7 & 0xfb | 8;
    if (*(float *)(lVar6 + 0xb60) == 0.0) {
      auVar24._0_12_ = SUB1612(ZEXT816(0),0);
      auVar24._12_4_ = 0;
    }
    else {
      fVar20 = *(float *)(lVar6 + 0xbf4) / *(float *)(lVar6 + 0xb60);
      if (0.0 <= fVar20) {
        auVar28 = ZEXT816(0x3f800000);
        auVar24._0_12_ = auVar28._0_12_;
        auVar24._12_4_ = 0;
        if (fVar20 <= auVar28._0_4_) {
          auVar24._4_8_ = auVar28._4_8_;
          auVar24._0_4_ = fVar20;
          auVar24._12_4_ = 0;
        }
      }
      else {
        auVar24._0_12_ = SUB1612(ZEXT816(0),0);
        auVar24._12_4_ = 0;
      }
    }
    auVar25._4_12_ = auVar24._4_12_;
    auVar25._0_4_ = auVar24._0_4_ * 100.0 + 0.5;
    fVar20 = (float)FUN_1405eb2b0(auVar25._0_8_);
    *(int *)&this[6].seDialogWindow_data.field_0x590 = (int)fVar20;
    puVar15 = DAT_1407f3b74;
    goto LAB_140400f92;
  case 4:
    *(undefined8 *)&this[0x1c].seDialogWindow_data.field_0x314 = 4;
    break;
  case 5:
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x314 = 3;
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x318 = 4;
    break;
  case 6:
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x314 = 2;
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x318 = 4;
    break;
  case 7:
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x314 = 2;
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x318 = 3;
    break;
  default:
    bVar7 = this[4].seDialogWindow_data.field_0x558;
    *(undefined8 *)&this[0x1c].seDialogWindow_data.field_0x310 = 4;
    *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x318 = 0;
    bVar10 = 0;
    if (iVar2 != 2) {
      bVar10 = 4;
    }
    this[4].seDialogWindow_data.field_0x558 = bVar10 | bVar7 & 0xfb | 8;
    pdVar9 = (double *)FUN_14052b380(lVar6,local_b8);
    dVar21 = pdVar9[1] * pdVar9[1] + *pdVar9 * *pdVar9 + pdVar9[2] * pdVar9[2];
    if (dVar21 < 0.0) {
      dVar21 = (double)FUN_14014eb10();
    }
    else {
      auVar28._8_8_ = 0;
      auVar28._0_8_ = dVar21;
      auVar28 = sqrtpd(ZEXT816(0),auVar28);
      dVar21 = auVar28._0_8_;
    }
    dVar21 = (double)FUN_1405eb1f0((dVar21 / 1.7320508075688772) * 100.0 + 0.5);
    *(int *)&this[6].seDialogWindow_data.field_0x590 = (int)dVar21;
    puVar15 = DAT_1407f3bb4;
    goto LAB_140400f92;
  }
  bVar7 = this[4].seDialogWindow_data.field_0x558;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x310 = 1;
  bVar10 = 0;
  if (iVar2 != 2) {
    bVar10 = 4;
  }
  this[4].seDialogWindow_data.field_0x558 = bVar10 | bVar7 & 0xfb | 8;
  if (*(float *)(lVar6 + 0xb5c) == 0.0) {
    auVar22._0_12_ = SUB1612(ZEXT816(0),0);
    auVar22._12_4_ = 0;
  }
  else {
    fVar20 = *(float *)(lVar6 + 0xbf0) / *(float *)(lVar6 + 0xb5c);
    if (0.0 <= fVar20) {
      auVar28 = ZEXT816(0x3f800000);
      auVar22._0_12_ = auVar28._0_12_;
      auVar22._12_4_ = 0;
      if (fVar20 <= auVar28._0_4_) {
        auVar22._4_8_ = auVar28._4_8_;
        auVar22._0_4_ = fVar20;
        auVar22._12_4_ = 0;
      }
    }
    else {
      auVar22._0_12_ = SUB1612(ZEXT816(0),0);
      auVar22._12_4_ = 0;
    }
  }
  auVar23._4_12_ = auVar22._4_12_;
  auVar23._0_4_ = auVar22._0_4_ * 100.0 + 0.5;
  fVar20 = (float)FUN_1405eb2b0(auVar23._0_8_);
  *(int *)&this[6].seDialogWindow_data.field_0x590 = (int)fVar20;
  puVar15 = DAT_1407f3b5c;
LAB_140400f92:
  lVar17 = -1;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (puVar15[lVar18] != 0);
  FUN_140018ff0(&this[5].seDialogWindow_data.field_0x220);
  (**(code **)(*(longlong *)&this[4].seDialogWindow_data.field_0x570 + 0x98))();
  (**(code **)(*(longlong *)&this[4].seDialogWindow_data.field_0x310 + 0x98))();
  puVar12 = &this[7].seDialogWindow_data.field_0x240;
  *puVar12 = *puVar12 & 0xf7;
  iVar3 = *(int *)&this[0x1c].seDialogWindow_data.field_0x314;
  bVar7 = 0;
  if (iVar2 != 2) {
    bVar7 = 4;
  }
  puVar15 = &DAT_140807c20;
  this[7].seDialogWindow_data.field_0x240 =
       -(iVar3 != 0) & 8U | this[7].seDialogWindow_data.field_0x240 & 0xfb | bVar7;
  if (iVar3 == 1) {
    if (*(float *)(lVar6 + 0xb5c) == 0.0) {
      auVar33 = ZEXT816(0);
    }
    else {
      fVar20 = *(float *)(lVar6 + 0xbf0) / *(float *)(lVar6 + 0xb5c);
      if (0.0 <= fVar20) {
        auVar33._0_12_ = ZEXT812(0x3f800000);
        auVar33._12_4_ = 0;
        if (fVar20 <= auVar33._0_4_) {
          auVar33._4_8_ = auVar33._4_8_;
          auVar33._0_4_ = fVar20;
          auVar33._12_4_ = 0;
        }
      }
      else {
        auVar33 = ZEXT816(0);
      }
    }
    auVar34._4_12_ = auVar33._4_12_;
    auVar34._0_4_ = auVar33._0_4_ * 100.0 + 0.5;
    fVar20 = (float)FUN_1405eb2b0(auVar34._0_8_);
    *(int *)&this[9].seDialogWindow_data.offset_0x278 = (int)fVar20;
LAB_1404011c2:
    puVar13 = DAT_1407f3b5c;
  }
  else if (iVar3 == 2) {
    if (*(float *)(lVar6 + 0xb60) == 0.0) {
      auVar31 = ZEXT816(0);
    }
    else {
      fVar20 = *(float *)(lVar6 + 0xbf4) / *(float *)(lVar6 + 0xb60);
      if (0.0 <= fVar20) {
        auVar31._0_12_ = ZEXT812(0x3f800000);
        auVar31._12_4_ = 0;
        if (fVar20 <= auVar31._0_4_) {
          auVar31._4_8_ = auVar31._4_8_;
          auVar31._0_4_ = fVar20;
          auVar31._12_4_ = 0;
        }
      }
      else {
        auVar31 = ZEXT816(0);
      }
    }
    auVar32._4_12_ = auVar31._4_12_;
    auVar32._0_4_ = auVar31._0_4_ * 100.0 + 0.5;
    fVar20 = (float)FUN_1405eb2b0(auVar32._0_8_);
    *(int *)&this[9].seDialogWindow_data.offset_0x278 = (int)fVar20;
LAB_14040116f:
    puVar13 = DAT_1407f3b74;
  }
  else if (iVar3 == 3) {
    if (*(float *)(lVar6 + 0xb64) == 0.0) {
      auVar29 = ZEXT816(0);
    }
    else {
      fVar20 = *(float *)(lVar6 + 0xbf8) / *(float *)(lVar6 + 0xb64);
      if (0.0 <= fVar20) {
        auVar29._0_12_ = ZEXT812(0x3f800000);
        auVar29._12_4_ = 0;
        if (fVar20 <= auVar29._0_4_) {
          auVar29._4_8_ = auVar29._4_8_;
          auVar29._0_4_ = fVar20;
          auVar29._12_4_ = 0;
        }
      }
      else {
        auVar29 = ZEXT816(0);
      }
    }
    auVar30._4_12_ = auVar29._4_12_;
    auVar30._0_4_ = auVar29._0_4_ * 100.0 + 0.5;
    fVar20 = (float)FUN_1405eb2b0(auVar30._0_8_);
    *(int *)&this[9].seDialogWindow_data.offset_0x278 = (int)fVar20;
LAB_140401119:
    puVar13 = DAT_1407f3b8c;
  }
  else if (iVar3 == 4) {
    pdVar9 = (double *)FUN_14052b380(lVar6,local_b8);
    dVar21 = pdVar9[1] * pdVar9[1] + *pdVar9 * *pdVar9 + pdVar9[2] * pdVar9[2];
    if (dVar21 < 0.0) {
      dVar21 = (double)FUN_14014eb10();
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar21;
      auVar28 = sqrtpd(ZEXT816(0),auVar5);
      dVar21 = auVar28._0_8_;
    }
    dVar21 = (double)FUN_1405eb1f0((dVar21 / 1.7320508075688772) * 100.0 + 0.5);
    *(int *)&this[9].seDialogWindow_data.offset_0x278 = (int)dVar21;
LAB_1404010c3:
    puVar13 = DAT_1407f3bb4;
  }
  else {
    *(undefined4 *)&this[9].seDialogWindow_data.offset_0x278 = 0;
    if (iVar3 == 1) goto LAB_1404011c2;
    if (iVar3 == 2) goto LAB_14040116f;
    if (iVar3 == 3) goto LAB_140401119;
    if (iVar3 == 4) goto LAB_1404010c3;
    puVar13 = &DAT_140807c20;
  }
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (puVar13[lVar18] != 0);
  FUN_140018ff0(&this[7].seDialogWindow_data.field_0x4c8);
  (**(code **)(*(longlong *)&this[7].seDialogWindow_data.offset_0x258 + 0x98))();
  (*this[7].vftablePtr[1].vfunction4)();
  iVar3 = *(int *)&this[0x1c].seDialogWindow_data.field_0x318;
  if (iVar3 == 0) {
LAB_140401479:
    cVar8 = FUN_14004fa30(lVar6);
    bVar7 = this[0xc].seDialogWindow_data.field_0x1d0;
    puVar12 = &this[9].seDialogWindow_data.field_0x4e8;
    *puVar12 = *puVar12 & 0xf7;
    this[0xc].seDialogWindow_data.field_0x1d0 = bVar7 & 0xf7 | cVar8 << 3;
    if (cVar8 != '\0') {
      fVar20 = 1.0;
      if (*(float *)(lVar6 + 0xdf8) != 0.0) {
        fVar20 = *(float *)(lVar6 + 0xdf8);
      }
      *(float *)&this[0xe].seDialogWindow_data.field_0x200 = fVar20;
      puVar12 = &this[0xb].seDialogWindow_data.field_0x548;
      *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x1f8 = *(undefined4 *)(lVar6 + 0xdf4);
      lVar17 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x548;
      goto LAB_1404014d8;
    }
  }
  else {
    if ((*(uint *)(lVar6 + 0xac) >> 0x13 & 1) == 0) {
      pcVar11 = &DAT_1419c0288;
      if (DAT_1419c0280 != (char *)0x0) {
        pcVar11 = DAT_1419c0280;
      }
      if (*pcVar11 != '\0') goto LAB_140401247;
      pcVar11 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar11 = DAT_1419c0680;
      }
      if (*pcVar11 != '\0') goto LAB_140401247;
    }
    else {
LAB_140401247:
      if ((*(uint *)(lVar6 + 0xac) >> 0xf & 1) != 0) goto LAB_140401479;
    }
    if (*(float *)(lVar6 + 0xdf4) != 0.0) goto LAB_140401479;
    puVar12 = &this[9].seDialogWindow_data.field_0x4e8;
    *puVar12 = *puVar12 | 8;
    bVar7 = this[9].seDialogWindow_data.field_0x4e8;
    puVar12 = &this[0xc].seDialogWindow_data.field_0x1d0;
    *puVar12 = *puVar12 & 0xf7;
    bVar10 = 0;
    if (iVar2 != 2) {
      bVar10 = 4;
    }
    this[9].seDialogWindow_data.field_0x4e8 = bVar10 | bVar7 & 0xfb;
    if (iVar3 == 1) {
      fVar20 = (float)FUN_1405eb2b0();
      *(int *)&this[0xb].seDialogWindow_data.field_0x520 = (int)fVar20;
LAB_140401435:
      puVar15 = DAT_1407f3b5c;
    }
    else if (iVar3 == 2) {
      fVar20 = (float)FUN_1405eb2b0();
      *(int *)&this[0xb].seDialogWindow_data.field_0x520 = (int)fVar20;
LAB_1404013e9:
      puVar15 = DAT_1407f3b74;
    }
    else if (iVar3 == 3) {
      fVar20 = (float)FUN_1405eb2b0();
      *(int *)&this[0xb].seDialogWindow_data.field_0x520 = (int)fVar20;
LAB_14040139a:
      puVar15 = DAT_1407f3b8c;
    }
    else if (iVar3 == 4) {
      pdVar9 = (double *)FUN_14052b380(lVar6,local_b8);
      dVar21 = pdVar9[1] * pdVar9[1] + *pdVar9 * *pdVar9 + pdVar9[2] * pdVar9[2];
      if (dVar21 < 0.0) {
        dVar21 = (double)FUN_14014eb10();
      }
      else {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = dVar21;
        auVar28 = sqrtpd(ZEXT816(0),auVar4);
        dVar21 = auVar28._0_8_;
      }
      dVar21 = (double)FUN_1405eb1f0((dVar21 / 1.7320508075688772) * 100.0 + 0.5);
      *(int *)&this[0xb].seDialogWindow_data.field_0x520 = (int)dVar21;
LAB_14040134b:
      puVar15 = DAT_1407f3bb4;
    }
    else {
      *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x520 = 0;
      if (iVar3 == 1) goto LAB_140401435;
      if (iVar3 == 2) goto LAB_1404013e9;
      if (iVar3 == 3) goto LAB_14040139a;
      if (iVar3 == 4) goto LAB_14040134b;
    }
    do {
      lVar17 = lVar17 + 1;
    } while (puVar15[lVar17] != 0);
    FUN_140018ff0(&this[10].seDialogWindow_data.offset_0x1b0,puVar15,lVar17);
    (**(code **)(*(longlong *)&this[9].seDialogWindow_data.field_0x500 + 0x98))();
    puVar12 = &this[9].seDialogWindow_data.field_0x2a0;
    lVar17 = *(longlong *)puVar12;
LAB_1404014d8:
    (**(code **)(lVar17 + 0x98))(puVar12);
  }
  puVar12 = &this[0x1c].seDialogWindow_data.field_0x28;
  bVar7 = DAT_140807ed4 & 1;
  *(byte *)&this[0x1c].seDialogWindow_data.offset_0x270 =
       *(byte *)&this[0x1c].seDialogWindow_data.offset_0x270 & 0xf7 | bVar7 << 3;
  if (bVar7 == 0) {
    return;
  }
  iVar2 = *(int *)(lVar6 + 0xb4);
  if (iVar2 == 0) {
    if ((*(uint *)(lVar6 + 0xac) & 0x800) == 0) {
      uVar19 = 0xe;
      pwVar14 = L"Mode: Auto Sim";
    }
    else {
      uVar19 = 0x10;
      pwVar14 = L"Mode: Auto Orbit";
    }
  }
  else if (iVar2 == 1) {
    uVar19 = 0xf;
    pwVar14 = L"Mode: Force Sim";
  }
  else {
    if (iVar2 != 2) goto LAB_1404015d9;
    uVar19 = 0x11;
    pwVar14 = L"Mode: Force Orbit";
  }
  FUN_140018ff0(&this[0x1c].seDialogWindow_data.offset_0x278,pwVar14,uVar19);
LAB_1404015d9:
  (**(code **)(*(longlong *)puVar12 + 0x98))(puVar12);
  return;
}



/* 140401680  FUN_140401680  size=287 */

/* [analysis] engine; 287 bytes, 69 instrs, 15 branches; callers: 0, callees: 4 */

int FUN_140401680(undefined8 param_1,longlong param_2,int param_3)

{
  undefined1 auVar1 [16];
  double *pdVar2;
  float fVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  undefined1 local_28 [40];
  
  if (param_3 == 1) {
    fVar3 = *(float *)(param_2 + 0xb5c);
    auVar5 = ZEXT816(0);
    if (fVar3 == 0.0) goto LAB_140401781;
    fVar7 = *(float *)(param_2 + 0xbf0);
  }
  else if (param_3 == 2) {
    fVar3 = *(float *)(param_2 + 0xb60);
    auVar5 = ZEXT816(0);
    if (fVar3 == 0.0) goto LAB_140401781;
    fVar7 = *(float *)(param_2 + 0xbf4);
  }
  else {
    if (param_3 != 3) {
      if (param_3 != 4) {
        return 0;
      }
      pdVar2 = (double *)FUN_14052b380(param_2,local_28);
      dVar4 = pdVar2[1] * pdVar2[1] + *pdVar2 * *pdVar2 + pdVar2[2] * pdVar2[2];
      if (dVar4 < 0.0) {
        dVar4 = (double)FUN_14014eb10();
      }
      else {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = dVar4;
        auVar5 = sqrtpd(ZEXT816(0),auVar1);
        dVar4 = auVar5._0_8_;
      }
      dVar4 = (double)FUN_1405eb1f0((dVar4 / 1.7320508075688772) * 100.0 + 0.5);
      return (int)dVar4;
    }
    fVar3 = *(float *)(param_2 + 0xb64);
    auVar5 = ZEXT816(0);
    if (fVar3 == 0.0) goto LAB_140401781;
    fVar7 = *(float *)(param_2 + 0xbf8);
  }
  auVar5 = ZEXT816(0);
  fVar7 = fVar7 / fVar3;
  if (0.0 <= fVar7) {
    auVar5._0_12_ = ZEXT812(0x3f800000);
    auVar5._12_4_ = 0;
    if (fVar7 <= auVar5._0_4_) {
      auVar5._4_8_ = auVar5._4_8_;
      auVar5._0_4_ = fVar7;
      auVar5._12_4_ = 0;
    }
  }
LAB_140401781:
  auVar6._4_12_ = auVar5._4_12_;
  auVar6._0_4_ = auVar5._0_4_ * 100.0 + 0.5;
  fVar3 = (float)FUN_1405eb2b0(auVar6._0_8_);
  return (int)fVar3;
}



/* 1404017b0  seSpacecraftHUD::vfunction7  size=64 */

/* [analysis] engine; 64 bytes, 17 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seSpacecraftHUD::vfunction7(seSpacecraftHUD *this)

{
  undefined **ppuVar1;
  
  if (this[0x1c].seDialogWindow_data.field_0x31c == '\0') {
    return;
  }
  ppuVar1 = (this->seDialogWindow_data).offset_0x8;
  this[0x1c].seDialogWindow_data.field_0x31c = 0;
  (*(code *)ppuVar1[0x16])(&(this->seDialogWindow_data).offset_0x8);
                    /* WARNING: Could not recover jumptable at 0x0001404017e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this[1].seDialogWindow_data.offset_0x0 + 0x30))();
  return;
}



/* 140401800  FUN_140401800  size=39 */

/* [analysis] engine; 39 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140401800(longlong param_1)

{
  FUN_14035a9f0(param_1 + 0x10);
  *(uint *)(param_1 + 0x5c0) = *(uint *)(param_1 + 0x5b4) & 3;
  return;
}



/* 140401830  FUN_140401830  size=122 */

/* [analysis] engine; 122 bytes, 36 instrs, 9 branches; callers: 0, callees: 1 */

undefined8 FUN_140401830(undefined8 param_1,longlong param_2)

{
  char cVar1;
  
  if (*(int *)PTR_DAT_14075eba8 == 2) {
    if (DAT_1419f1ec8 != '\0') {
      if (DAT_1419f1eb4 == 2) {
        return 0;
      }
      if (DAT_1419f1eb4 == -1) {
        return 0;
      }
    }
    if ((((DAT_1407e9988 != 0) && ((*(uint *)(DAT_1407e9988 + 0xac) & 2) != 0)) &&
        ((*(uint *)(DAT_1407e9988 + 0xac) >> 0xe & 1) != 0)) &&
       ((cVar1 = FUN_140530500(DAT_1407e9988 + 0x690), cVar1 != '\0' &&
        (*(longlong *)(DAT_1407e9988 + 0x6e8) == param_2)))) {
      return 1;
    }
  }
  return 0;
}



/* 1404018b0  FUN_1404018b0  size=5654 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5654 bytes, 1255 instrs, 104 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "%1.9lg"; callers: 1, callees: 21 */

void FUN_1404018b0(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined8 *****pppppuVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  double dVar13;
  undefined1 auStackY_158 [32];
  undefined8 *****local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8 [18];
  
  local_b8[8] = DAT_140759980 ^ (ulonglong)auStackY_158;
  dVar13 = (double)FUN_1401cfad0(param_2 + 0x16c8,PTR_DAT_14075eba8 + 0x1750);
  bVar2 = *(double *)(param_2 + 0x16e8) == 1.0;
  bVar3 = 1.0 < *(double *)(param_2 + 0x16e8);
  lVar11 = -1;
  if (bVar3 || bVar2) {
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while ((&DAT_140679690)[lVar12] != 0);
    FUN_14001f2d0(local_b8,&DAT_140679690);
    bVar5 = false;
    bVar4 = true;
  }
  else {
    FUN_140428b50(local_b8 + 4);
    bVar5 = true;
    bVar4 = false;
  }
  lVar12 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar7 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar7 = DAT_14106cd00;
  }
  local_f8 = (undefined8 *****)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar10 = 7;
  pppppuVar6 = &local_f8;
  if (7 < uVar1) {
    uVar10 = uVar1 | 7;
    if (uVar10 < 0x7fffffffffffffff) {
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      uVar9 = uVar10 + 1;
      if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar10 = 0x7ffffffffffffffe;
      uVar9 = 0x7fffffffffffffff;
    }
    pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar9 * 2);
    local_f8 = pppppuVar6;
  }
  local_e8 = uVar1;
  uStack_e0 = uVar10;
  *(undefined2 *)pppppuVar6 = 0x50;
  FUN_1405f3b80((undefined2 *)((longlong)pppppuVar6 + 2),puVar7,lVar12 * 2);
  *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
  FUN_140023d30(&local_d8);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_bc,uStack_c0)) {
    if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
       (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((bVar4) && (7 < (ulonglong)local_b8[3])) {
    FUN_14001b830(local_b8,local_b8[0]);
  }
  if (bVar5) {
    FUN_14001b890(local_b8 + 4);
  }
  FUN_14042c150(local_b8 + 4,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  lVar12 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar7 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar7 = DAT_14106cd00;
  }
  local_f8 = (undefined8 *****)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar10 = 7;
  pppppuVar6 = &local_f8;
  if (7 < uVar1) {
    uVar10 = uVar1 | 7;
    if (uVar10 < 0x7fffffffffffffff) {
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      uVar9 = uVar10 + 1;
      if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar10 = 0x7ffffffffffffffe;
      uVar9 = 0x7fffffffffffffff;
    }
    pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar9 * 2);
    local_f8 = pppppuVar6;
  }
  local_e8 = uVar1;
  uStack_e0 = uVar10;
  *(undefined2 *)pppppuVar6 = 0x61;
  FUN_1405f3b80((undefined2 *)((longlong)pppppuVar6 + 2),puVar7,lVar12 * 2);
  *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
  FUN_140023d30(&local_d8);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_bc,uStack_c0)) {
    if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
       (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_b8[7]) {
    if ((0xfff < local_b8[7] * 2 + 2U) &&
       (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] + -8)) - 8U)) goto LAB_140402e44;
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(undefined8 *)(param_2 + 0x16e8));
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_b8[3] = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar12 * 2) != 0);
  FUN_14001f2d0(local_b8);
  lVar12 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar7 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar7 = DAT_14106cd00;
  }
  local_f8 = (undefined8 *****)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar10 = 7;
  pppppuVar6 = &local_f8;
  if (7 < uVar1) {
    uVar10 = uVar1 | 7;
    if (uVar10 < 0x7fffffffffffffff) {
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      uVar9 = uVar10 + 1;
      if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar10 = 0x7ffffffffffffffe;
      uVar9 = 0x7fffffffffffffff;
    }
    pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar9 * 2);
    local_f8 = pppppuVar6;
  }
  local_e8 = uVar1;
  uStack_e0 = uVar10;
  *(undefined2 *)pppppuVar6 = 0x65;
  FUN_1405f3b80((undefined2 *)((longlong)pppppuVar6 + 2),puVar7,lVar12 * 2);
  *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
  FUN_140023d30(&local_d8);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_bc,uStack_c0)) {
    if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
       (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_b8[3]) {
    if ((0xfff < local_b8[3] * 2 + 2U) &&
       (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) goto LAB_140402e44;
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(double *)(param_2 + 0x16f0) * 57.29577951308232);
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_b8[3] = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar12 * 2) != 0);
  FUN_14001f2d0(local_b8);
  lVar12 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar7 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar7 = DAT_14106cd00;
  }
  local_f8 = (undefined8 *****)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar10 = 7;
  pppppuVar6 = &local_f8;
  if (7 < uVar1) {
    uVar10 = uVar1 | 7;
    if (uVar10 < 0x7fffffffffffffff) {
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      uVar9 = uVar10 + 1;
      if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar10 = 0x7ffffffffffffffe;
      uVar9 = 0x7fffffffffffffff;
    }
    pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar9 * 2);
    local_f8 = pppppuVar6;
  }
  local_e8 = uVar1;
  uStack_e0 = uVar10;
  *(undefined2 *)pppppuVar6 = 0x69;
  FUN_1405f3b80((undefined2 *)((longlong)pppppuVar6 + 2),puVar7,lVar12 * 2);
  *(undefined2 *)((longlong)pppppuVar6 + uVar1 * 2) = 0;
  FUN_140023d30(&local_d8);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_bc,uStack_c0)) {
    if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
       (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_b8[3]) {
    if ((0xfff < local_b8[3] * 2 + 2U) &&
       (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
LAB_140402e44:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(double *)(param_2 + 0x16f8) * 57.29577951308232);
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_b8[3] = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar12 * 2) != 0);
  FUN_14001f2d0(local_b8);
  local_f8 = (undefined8 *****)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while ((&DAT_1406795fa)[lVar12] != 0);
  FUN_14001f2d0(&local_f8);
  puVar7 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar7 = DAT_14106cd00;
  }
  plVar8 = (longlong *)FUN_1400225a0(&local_f8,puVar7,DAT_14106cd10);
  local_b8[4] = *plVar8;
  local_b8[5] = plVar8[1];
  local_b8[6] = plVar8[2];
  local_b8[7] = plVar8[3];
  plVar8[2] = 0;
  plVar8[3] = 7;
  *(undefined2 *)plVar8 = 0;
  FUN_140023d30(&local_d8);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_bc,uStack_c0)) {
    if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
       (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_b8[7]) {
    if ((0xfff < local_b8[7] * 2 + 2U) &&
       (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_e8 = 0;
  uStack_e0 = 7;
  local_f8 = (undefined8 *****)((ulonglong)local_f8 & 0xffffffffffff0000);
  if (7 < (ulonglong)local_b8[3]) {
    if ((0xfff < local_b8[3] * 2 + 2U) &&
       (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(double *)(param_2 + 0x1700) * 57.29577951308232);
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_b8[3] = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar12 * 2) != 0);
  FUN_14001f2d0(local_b8);
  local_f8 = (undefined8 *****)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while ((&DAT_1406795e6)[lVar12] != 0);
  FUN_14001f2d0(&local_f8);
  puVar7 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar7 = DAT_14106cd00;
  }
  plVar8 = (longlong *)FUN_1400225a0(&local_f8,puVar7,DAT_14106cd10);
  local_d8 = *plVar8;
  lStack_d0 = plVar8[1];
  local_c8 = (undefined4)plVar8[2];
  uStack_c4 = *(undefined4 *)((longlong)plVar8 + 0x14);
  uStack_c0 = (undefined4)plVar8[3];
  uStack_bc = *(undefined4 *)((longlong)plVar8 + 0x1c);
  plVar8[2] = 0;
  plVar8[3] = 7;
  *(undefined2 *)plVar8 = 0;
  FUN_140023d30(local_b8 + 4,local_c8,&local_d8,local_b8);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  FUN_14001b890(local_b8 + 4);
  if (7 < CONCAT44(uStack_bc,uStack_c0)) {
    FUN_14001b830(&local_d8,local_d8);
  }
  if (7 < uStack_e0) {
    FUN_14001b830(&local_f8,local_f8);
  }
  local_e8 = 0;
  uStack_e0 = 7;
  local_f8 = (undefined8 *****)((ulonglong)local_f8 & 0xffffffffffff0000);
  if (7 < (ulonglong)local_b8[3]) {
    FUN_14001b830(local_b8,local_b8[0]);
  }
  FUN_14042ecf0(local_b8,SUB84(dVar13 * 57.29577951308232,0));
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_d8);
  FUN_140023d30(local_b8 + 4);
  FUN_140207150(&DAT_14087a0c0,local_b8 + 4);
  FUN_14001b890(local_b8 + 4);
  FUN_14001b890(&local_d8);
  FUN_14001b890(local_b8);
  FUN_140428b50(local_b8);
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_d8);
  FUN_140023d30(local_b8 + 4);
  FUN_140207150(&DAT_14087a0c0,local_b8 + 4);
  FUN_14001b890(local_b8 + 4);
  FUN_14001b890(&local_d8);
  FUN_14001b890(local_b8);
  if (bVar3 || bVar2) {
    local_b8[4] = 0;
    local_b8[5] = 0;
    local_b8[6] = 0;
    local_b8[7] = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while ((&DAT_140679690)[lVar12] != 0);
    FUN_14001f2d0(local_b8 + 4);
    bVar5 = false;
    bVar4 = true;
  }
  else {
    FUN_140428b50(&local_f8);
    bVar5 = true;
    bVar4 = false;
  }
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_b8);
  FUN_140023d30(&local_d8);
  FUN_140207150(&DAT_14087a0c0,&local_d8);
  FUN_14001b890(&local_d8);
  FUN_14001b890(local_b8);
  if (bVar4) {
    FUN_14001b890(local_b8 + 4);
  }
  if (bVar5) {
    FUN_14001b890(&local_f8);
  }
  FUN_1401cda00(param_2 + 0x16c8);
  FUN_14042c150(local_b8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_d8);
  FUN_140023d30(local_b8 + 4);
  FUN_140207150(&DAT_14087a0c0,local_b8 + 4);
  FUN_14001b890(local_b8 + 4);
  FUN_14001b890(&local_d8);
  FUN_14001b890(local_b8);
  if (bVar3 || bVar2) {
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    do {
      lVar11 = lVar11 + 1;
    } while ((&DAT_140679690)[lVar11] != 0);
    FUN_14001f2d0(local_b8,&DAT_140679690,lVar11);
    bVar3 = true;
    bVar2 = false;
  }
  else {
    FUN_1401cd990(param_2 + 0x16c8);
    FUN_14042c150(&local_f8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    bVar3 = false;
    bVar2 = true;
  }
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_b8 + 4);
  FUN_140023d30(&local_d8);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_bc,uStack_c0)) {
    if ((0xfff < CONCAT44(uStack_bc,uStack_c0) * 2 + 2) &&
       (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_b8[7]) {
    if ((0xfff < local_b8[7] * 2 + 2U) &&
       (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((bVar3) && (7 < (ulonglong)local_b8[3])) {
    FUN_14001b830(local_b8,local_b8[0]);
  }
  if (bVar2) {
    FUN_14001b890(&local_f8);
  }
  return;
}



/* 140402ef0  FUN_140402ef0  size=6877 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 6877 bytes, 1505 instrs, 134 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "%1.9lg"; callers: 3, callees: 23 */

void FUN_140402ef0(undefined8 param_1,longlong param_2,char param_3)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined8 *******pppppppuVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uVar22;
  double dVar20;
  double dVar21;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStackY_1b8 [32];
  longlong local_158;
  longlong lStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong local_138 [4];
  undefined8 *******local_118;
  undefined8 uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  if (*(longlong *)(param_2 + 0x60) == 0) {
    return;
  }
  if ((*(byte *)(*(longlong *)(param_2 + 0x60) + 400) & 1) == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x20) != 6) {
    return;
  }
  lVar14 = *(longlong *)(param_2 + 0x58);
  if (lVar14 == 0) {
    return;
  }
  if (param_3 == '\0') {
    uVar19 = FUN_1401cfad0(param_2 + 0x68,PTR_DAT_14075eba8 + 0x1750);
    uVar17 = (undefined4)uVar19;
    uVar22 = (undefined4)((ulonglong)uVar19 >> 0x20);
  }
  else {
    uVar17 = 0x54442d18;
    uVar22 = 0x400921fb;
  }
  uVar23 = 0x85e5a205;
  uVar24 = 0x3d223e74;
  dVar6 = (double)*(float *)(lVar14 + 0x1110) * 3.240779289444365e-14;
  dVar4 = (double)(*(float *)(lVar14 + 0x1110) + *(float *)(lVar14 + 0x1818)) *
          3.240779289444365e-14;
  if ((*(uint *)(lVar14 + 0x1620) & 0x7800) == 0x5800) {
    fVar18 = (float)FUN_1404dcd30(lVar14);
    dVar3 = (double)fVar18 * 100.0 * (double)CONCAT44(uVar24,uVar23);
  }
  else {
    dVar3 = 0.0;
  }
  dVar5 = (double)*(float *)(lVar14 + 0x1d50) * 0.4;
  dVar20 = (double)FUN_1401cda00(param_2 + 0x68);
  dVar21 = (double)FUN_1401cd990(param_2 + 0x68);
  dVar2 = (0.5 - (double)CONCAT44(uVar22,uVar17) / 6.283185307179586) * *(double *)(param_2 + 0x78);
  uVar23 = SUB84(dVar2,0);
  if (dVar2 < 0.0) {
    uVar23 = SUB84(dVar2 + *(double *)(param_2 + 0x78),0);
  }
  bVar7 = 1.0 <= *(double *)(param_2 + 0x88);
  lVar14 = -1;
  if (bVar7) {
    local_138[0] = 0;
    local_138[1] = 0;
    local_138[2] = 0;
    local_138[3] = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while ((&DAT_140679690)[lVar16] != 0);
    FUN_14001f2d0(local_138,&DAT_140679690);
    bVar9 = false;
    bVar8 = true;
  }
  else {
    FUN_140428b50(&local_f8);
    bVar9 = true;
    bVar8 = false;
  }
  lVar16 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar11 = DAT_14106cd00;
  }
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar15 = 7;
  pppppppuVar10 = &local_118;
  if (7 < uVar1) {
    uVar15 = uVar1 | 7;
    if (uVar15 < 0x7fffffffffffffff) {
      if (uVar15 < 10) {
        uVar15 = 10;
      }
      uVar13 = uVar15 + 1;
      if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar15 = 0x7ffffffffffffffe;
      uVar13 = 0x7fffffffffffffff;
    }
    pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar13 * 2);
    local_118 = pppppppuVar10;
  }
  local_108 = uVar1;
  uStack_100 = uVar15;
  *(undefined2 *)pppppppuVar10 = 0x50;
  FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar10 + 2),puVar11,lVar16 * 2);
  *(undefined2 *)((longlong)pppppppuVar10 + uVar1 * 2) = 0;
  FUN_140023d30(&local_158);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    if ((0xfff < CONCAT44(uStack_13c,uStack_140) * 2 + 2) &&
       (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((bVar8) && (7 < (ulonglong)local_138[3])) {
    FUN_14001b830(local_138,local_138[0]);
  }
  if (bVar9) {
    FUN_14001b890(&local_f8);
  }
  FUN_14042c150(&local_f8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  lVar16 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar11 = DAT_14106cd00;
  }
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar15 = 7;
  pppppppuVar10 = &local_118;
  if (7 < uVar1) {
    uVar15 = uVar1 | 7;
    if (uVar15 < 0x7fffffffffffffff) {
      if (uVar15 < 10) {
        uVar15 = 10;
      }
      uVar13 = uVar15 + 1;
      if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar15 = 0x7ffffffffffffffe;
      uVar13 = 0x7fffffffffffffff;
    }
    pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar13 * 2);
    local_118 = pppppppuVar10;
  }
  local_108 = uVar1;
  uStack_100 = uVar15;
  *(undefined2 *)pppppppuVar10 = 0x61;
  FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar10 + 2),puVar11,lVar16 * 2);
  *(undefined2 *)((longlong)pppppppuVar10 + uVar1 * 2) = 0;
  FUN_140023d30(&local_158);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    if ((0xfff < CONCAT44(uStack_13c,uStack_140) * 2 + 2) &&
       (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) && (0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U))
    goto LAB_140404851;
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(undefined8 *)(param_2 + 0x88));
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_138[3] = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar16 * 2) != 0);
  FUN_14001f2d0(local_138);
  lVar16 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar11 = DAT_14106cd00;
  }
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar15 = 7;
  pppppppuVar10 = &local_118;
  if (7 < uVar1) {
    uVar15 = uVar1 | 7;
    if (uVar15 < 0x7fffffffffffffff) {
      if (uVar15 < 10) {
        uVar15 = 10;
      }
      uVar13 = uVar15 + 1;
      if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar15 = 0x7ffffffffffffffe;
      uVar13 = 0x7fffffffffffffff;
    }
    pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar13 * 2);
    local_118 = pppppppuVar10;
  }
  local_108 = uVar1;
  uStack_100 = uVar15;
  *(undefined2 *)pppppppuVar10 = 0x65;
  FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar10 + 2),puVar11,lVar16 * 2);
  *(undefined2 *)((longlong)pppppppuVar10 + uVar1 * 2) = 0;
  FUN_140023d30(&local_158);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    if ((0xfff < CONCAT44(uStack_13c,uStack_140) * 2 + 2) &&
       (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_138[3]) {
    if ((0xfff < local_138[3] * 2 + 2U) &&
       (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) goto LAB_140404851;
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(double *)(param_2 + 0x90) * 57.29577951308232);
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_138[3] = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar16 * 2) != 0);
  FUN_14001f2d0(local_138);
  lVar16 = DAT_14106cd10;
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar11 = DAT_14106cd00;
  }
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  uVar1 = DAT_14106cd10 + 1;
  uVar15 = 7;
  pppppppuVar10 = &local_118;
  if (7 < uVar1) {
    uVar15 = uVar1 | 7;
    if (uVar15 < 0x7fffffffffffffff) {
      if (uVar15 < 10) {
        uVar15 = 10;
      }
      uVar13 = uVar15 + 1;
      if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar15 = 0x7ffffffffffffffe;
      uVar13 = 0x7fffffffffffffff;
    }
    pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar13 * 2);
    local_118 = pppppppuVar10;
  }
  local_108 = uVar1;
  uStack_100 = uVar15;
  *(undefined2 *)pppppppuVar10 = 0x69;
  FUN_1405f3b80((undefined2 *)((longlong)pppppppuVar10 + 2),puVar11,lVar16 * 2);
  *(undefined2 *)((longlong)pppppppuVar10 + uVar1 * 2) = 0;
  FUN_140023d30(&local_158);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    if ((0xfff < CONCAT44(uStack_13c,uStack_140) * 2 + 2) &&
       (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_138[3]) {
    if ((0xfff < local_138[3] * 2 + 2U) &&
       (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) goto LAB_140404851;
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(double *)(param_2 + 0x98) * 57.29577951308232);
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_138[3] = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar16 * 2) != 0);
  FUN_14001f2d0(local_138);
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while ((&DAT_1406795fa)[lVar16] != 0);
  FUN_14001f2d0(&local_118);
  puVar11 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar11 = DAT_14106cd00;
  }
  plVar12 = (longlong *)FUN_1400225a0(&local_118,puVar11,DAT_14106cd10);
  local_f8 = *plVar12;
  lStack_f0 = plVar12[1];
  local_e8 = plVar12[2];
  uStack_e0 = plVar12[3];
  plVar12[2] = 0;
  plVar12[3] = 7;
  *(undefined2 *)plVar12 = 0;
  FUN_140023d30(&local_158);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    if ((0xfff < CONCAT44(uStack_13c,uStack_140) * 2 + 2) &&
       (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) && (0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_108 = 0;
  uStack_100 = 7;
  local_118 = (undefined8 *******)((ulonglong)local_118 & 0xffffffffffff0000);
  if (7 < (ulonglong)local_138[3]) {
    if ((0xfff < local_138[3] * 2 + 2U) &&
       (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",
                *(double *)(param_2 + 0xa0) * 57.29577951308232);
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_138[3] = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar16 * 2) != 0);
  FUN_14001f2d0(local_138);
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while ((&DAT_1406795e6)[lVar16] != 0);
  FUN_14001f2d0(&local_118);
  puVar11 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar11 = DAT_14106cd00;
  }
  plVar12 = (longlong *)FUN_1400225a0(&local_118,puVar11,DAT_14106cd10);
  local_158 = *plVar12;
  lStack_150 = plVar12[1];
  local_148 = (undefined4)plVar12[2];
  uStack_144 = *(undefined4 *)((longlong)plVar12 + 0x14);
  uStack_140 = (undefined4)plVar12[3];
  uStack_13c = *(undefined4 *)((longlong)plVar12 + 0x1c);
  plVar12[2] = 0;
  plVar12[3] = 7;
  *(undefined2 *)plVar12 = 0;
  FUN_140023d30(&local_f8,local_148,&local_158,local_138);
  FUN_140207150(&DAT_14087a0c0,&local_f8);
  FUN_14001b890(&local_f8);
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    FUN_14001b830(&local_158,local_158);
  }
  if (7 < uStack_100) {
    FUN_14001b830(&local_118,local_118);
  }
  local_108 = 0;
  uStack_100 = 7;
  local_118 = (undefined8 *******)((ulonglong)local_118 & 0xffffffffffff0000);
  if (7 < (ulonglong)local_138[3]) {
    FUN_14001b830(local_138,local_138[0]);
  }
  FUN_14042ecf0(local_138,SUB84((double)CONCAT44(uVar22,uVar17) * 57.29577951308232,0));
  if (DAT_14106cd10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_158);
  FUN_140023d30(&local_f8);
  FUN_140207150(&DAT_14087a0c0,&local_f8);
  FUN_14001b890(&local_f8);
  FUN_14001b890(&local_158);
  FUN_14001b890(local_138);
  FUN_140428b50(local_138);
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_158);
  FUN_140023d30(&local_f8);
  FUN_140207150(&DAT_14087a0c0,&local_f8);
  FUN_14001b890(&local_f8);
  FUN_14001b890(&local_158);
  FUN_14001b890(local_138);
  if (bVar7) {
    local_f8 = 0;
    lStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while ((&DAT_140679690)[lVar16] != 0);
    FUN_14001f2d0(&local_f8,&DAT_140679690);
    bVar8 = true;
    bVar7 = false;
  }
  else {
    FUN_140428b50(&local_118,uVar23);
    bVar8 = false;
    bVar7 = true;
  }
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_138);
  FUN_140023d30(&local_158);
  FUN_140207150(&DAT_14087a0c0,&local_158);
  FUN_14001b890(&local_158);
  FUN_14001b890(local_138);
  if (bVar8) {
    FUN_14001b890(&local_f8);
  }
  if (bVar7) {
    FUN_14001b890(&local_118);
  }
  if ((dVar20 < dVar6) || (dVar5 < dVar20)) {
    _DAT_140c7a38c = DAT_140c7a394 * 0.3;
    _DAT_140c7a388 = _DAT_140c7a38c;
LAB_1404041bf:
    _DAT_140c7a390 = DAT_140c7a394;
    _DAT_140c7a384 = DAT_140c7a394;
  }
  else {
    if (dVar20 < dVar4) {
      _DAT_140c7a388 = DAT_140c7a394;
      _DAT_140c7a38c = DAT_140c7a394 * 0.1;
      goto LAB_1404041bf;
    }
    if (dVar20 < dVar3) {
      _DAT_140c7a388 = DAT_140c7a394 * 0.1;
      _DAT_140c7a38c = DAT_140c7a394;
      goto LAB_1404041bf;
    }
  }
  FUN_14042c150(local_138,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_158);
  FUN_140023d30(&local_f8);
  FUN_140207150(&DAT_14087a0c0,&local_f8);
  FUN_14001b890(&local_f8);
  FUN_14001b890(&local_158);
  FUN_14001b890(local_138);
  if (0.0 <= dVar21) {
    if ((dVar21 < dVar6) || (dVar5 < dVar21)) {
      _DAT_140c7a38c = DAT_140c7a394 * 0.3;
      _DAT_140c7a388 = _DAT_140c7a38c;
LAB_140404423:
      _DAT_140c7a390 = DAT_140c7a394;
      _DAT_140c7a384 = DAT_140c7a394;
    }
    else {
      if (dVar21 < dVar4) {
        _DAT_140c7a388 = DAT_140c7a394;
        _DAT_140c7a38c = DAT_140c7a394 * 0.1;
        goto LAB_140404423;
      }
      if (dVar21 < dVar3) {
        _DAT_140c7a388 = DAT_140c7a394 * 0.1;
        _DAT_140c7a38c = DAT_140c7a394;
        goto LAB_140404423;
      }
      _DAT_140c7a384 = DAT_140eaf304 * DAT_140c7a394;
      _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
      _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
      _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
    }
    FUN_14042c150(local_138,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    if (0x7ffffffffffffffeU - DAT_14106cd10 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_158);
    FUN_140023d30(&local_f8);
    FUN_140207150(&DAT_14087a0c0,&local_f8);
    FUN_14001b890(&local_f8);
    FUN_14001b890(&local_158);
    FUN_14001b890(local_138);
  }
  else {
    _DAT_140c7a388 = DAT_140c7a394 * 0.3;
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    local_138[0] = 0;
    local_138[1] = 0;
    local_138[2] = 0;
    local_138[3] = 0;
    do {
      lVar14 = lVar14 + 1;
    } while ((&DAT_140679690)[lVar14] != 0);
    _DAT_140c7a38c = _DAT_140c7a388;
    FUN_14001f2d0(local_138,&DAT_140679690,lVar14);
    if (0x7ffffffffffffffeU - DAT_14106cd10 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_158);
    FUN_140023d30(&local_f8);
    FUN_140207150(&DAT_14087a0c0,&local_f8);
    FUN_14001b890(&local_f8);
    FUN_14001b890(&local_158);
    if (7 < (ulonglong)local_138[3]) {
      FUN_14001b830(local_138,local_138[0]);
    }
  }
  _DAT_140c7a384 = DAT_140eaf304 * DAT_140c7a394;
  _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
  _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
  _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
  FUN_14042c150(local_138,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_158);
  FUN_140023d30(&local_f8);
  FUN_140207150(&DAT_14087a0c0,&local_f8);
  FUN_14001b890(&local_f8);
  FUN_14001b890(&local_158);
  FUN_14001b890(local_138);
  FUN_14042c150(local_138,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  if (0x7ffffffffffffffeU - DAT_14106cd10 < 7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(&local_f8);
  FUN_140023d30(&local_158);
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
  DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
  if (7 < CONCAT44(uStack_13c,uStack_140)) {
    if ((0xfff < CONCAT44(uStack_13c,uStack_140) * 2 + 2) &&
       (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_e0) {
    if ((0xfff < uStack_e0 * 2 + 2) && (0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_138[3]) {
    if ((0xfff < local_138[3] * 2 + 2U) &&
       (0x1f < (local_138[0] - *(longlong *)(local_138[0] + -8)) - 8U)) {
LAB_140404851:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((((dVar20 < dVar4) || (dVar21 < dVar4)) || (dVar5 < dVar20)) || (dVar5 < dVar21)) {
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394 * 0.3;
    _DAT_140c7a38c = DAT_140c7a394 * 0.1;
    _DAT_140c7a390 = DAT_140c7a394;
    uVar19 = DAT_1407f3bcc;
  }
  else {
    uVar19 = DAT_1407f3bc4;
  }
  FUN_1402070e0(&DAT_14087a0c0,uVar19);
  _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
  _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
  _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
  _DAT_140c7a384 = DAT_140eaf304 * DAT_140c7a394;
  return;
}



/* 140404a00  FUN_140404a00  size=1302 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1302 bytes, 273 instrs, 15 branches; text: "%i%s"; callers: 1, callees: 6 */

void FUN_140404a00(undefined8 param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_res8;
  float local_res20;
  float local_res24;
  longlong in_stack_fffffffffffffee8;
  undefined4 uVar14;
  uint in_stack_fffffffffffffef0;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  
  local_res8 = param_1;
  fVar6 = (float)FUN_1405eb2b0((param_2 * 57.29578) / 360.0);
  fVar12 = param_2 * 57.29578 - fVar6 * 360.0;
  fVar11 = (float)DAT_140eac970 * 0.5;
  fVar6 = (float)FUN_1405eb2b0(fVar12 / 0.1 + 0.5);
  fVar13 = DAT_14106ccf4 / 30.0;
  iVar1 = (int)(fVar6 * 0.1) + 0x1e;
  iVar4 = (int)(fVar6 * 0.1) + -0x1e;
  fVar6 = local_f8;
  for (iVar3 = iVar4; uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20),
      iVar3 <= iVar1; iVar3 = iVar3 + 1) {
    fVar7 = ((float)iVar3 - fVar12) * fVar13 + fVar11;
    fVar8 = fVar7 - fVar7;
    local_f8 = (fVar7 + fVar7) * 0.5;
    fVar7 = fVar8 * fVar8;
    if (iVar3 == (iVar3 / 10) * 10) {
      fVar9 = 20.0 - (DAT_14106ccf0 + 20.0);
      local_res8 = CONCAT44((DAT_14106ccf0 + 20.0 + 20.0) * 0.5,local_f8);
      fVar7 = fVar9 * fVar9 + fVar7;
      if (fVar7 < 0.0) {
        local_f8 = fVar6;
        fVar7 = (float)FUN_1405eeca0();
      }
      else {
        fVar7 = SQRT(fVar7);
        local_f8 = fVar6;
      }
      local_ec = fVar9 / fVar7;
      pfVar5 = &local_f0;
      pfVar2 = (float *)&local_res8;
      local_f0 = fVar8 / fVar7;
      local_e8 = -local_ec;
      local_e4 = local_f0;
    }
    else if (iVar3 == (iVar3 / 5) * 5) {
      fVar9 = DAT_14106ccf0 * 0.75 + 20.0;
      fVar10 = 20.0 - fVar9;
      local_res24 = (fVar9 + 20.0) * 0.5;
      fVar7 = fVar10 * fVar10 + fVar7;
      local_res20 = local_f8;
      if (fVar7 < 0.0) {
        local_f8 = fVar6;
        fVar7 = (float)FUN_1405eeca0();
      }
      else {
        fVar7 = SQRT(fVar7);
        local_f8 = fVar6;
      }
      local_dc = fVar10 / fVar7;
      pfVar5 = &local_e0;
      pfVar2 = &local_res20;
      local_e0 = fVar8 / fVar7;
      local_d8 = -local_dc;
      local_d4 = local_e0;
    }
    else {
      fVar6 = DAT_14106ccf0 * 0.5 + 20.0;
      fVar9 = 20.0 - fVar6;
      local_f4 = (fVar6 + 20.0) * 0.5;
      fVar7 = fVar9 * fVar9 + fVar7;
      if (fVar7 < 0.0) {
        fVar7 = (float)FUN_1405eeca0();
      }
      else {
        fVar7 = SQRT(fVar7);
      }
      local_cc = fVar9 / fVar7;
      pfVar5 = &local_d0;
      pfVar2 = &local_f8;
      local_d0 = fVar8 / fVar7;
      local_c8 = -local_cc;
      local_c4 = local_d0;
    }
    in_stack_fffffffffffffee8 = CONCAT44(uVar14,0x1b);
    FUN_140368a70(&DAT_140eac970,pfVar2,pfVar5,fVar7,in_stack_fffffffffffffee8);
    fVar6 = local_f8;
  }
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  local_f8 = fVar6;
  for (; iVar4 <= iVar1; iVar4 = iVar4 + 1) {
    if (iVar4 == (iVar4 / 10) * 10) {
      fVar6 = DAT_14106ccf0 + 25.0;
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%i%s",iVar4 % 0x168,
                    &DAT_1406796c2);
      in_stack_fffffffffffffef0 = in_stack_fffffffffffffef0 & 0xffffff00;
      in_stack_fffffffffffffee8 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      FUN_140207370(&DAT_14087a0c0,(((float)iVar4 - fVar12) * fVar13 + fVar11) - 10.0,fVar6,
                    0x7e967699,in_stack_fffffffffffffee8,in_stack_fffffffffffffef0);
    }
    uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  }
  FUN_140368590(&DAT_140eac970,0x57,fVar11,0x41000000,CONCAT44(uVar14,0x42000000),0x3fc90fdb,0);
  return;
}



/* 140404f20  FUN_140404f20  size=2113 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2113 bytes, 452 instrs, 32 branches; text: "% i%s"; callers: 2, callees: 6 */

void FUN_140404f20(undefined8 param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res20;
  float local_res24;
  longlong in_stack_fffffffffffffe68;
  undefined4 uVar19;
  uint in_stack_fffffffffffffe70;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  
  fVar8 = (float)FUN_1405eb2b0((param_2 * 57.29578) / 360.0);
  iVar5 = DAT_140eac974;
  fVar11 = param_2 * 57.29578 - fVar8 * 360.0;
  fVar18 = (float)DAT_140eac974 * 0.5;
  fVar8 = (float)FUN_1405eb2b0(fVar11 / 0.1 + 0.5);
  iVar1 = (int)(DAT_1419d5a10 / 3.0) + (int)(fVar8 * 0.1);
  dVar9 = (double)iVar5 / DAT_1419d5a10;
  fVar17 = (DAT_140eb07bc - _DAT_140eb07b8) * (float)DAT_140eac998;
  fVar14 = fVar17 + param_3;
  fVar15 = fVar17 * 0.5 + param_3;
  fVar16 = fVar15 + fVar17 * 0.5;
  iVar6 = (int)(fVar8 * 0.1) - (int)(DAT_1419d5a10 / 3.0);
  for (iVar5 = iVar6; uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20),
      iVar5 <= iVar1; iVar5 = iVar5 + 1) {
    iVar3 = iVar5 + -0x168;
    if (iVar5 < 0xb5) {
      iVar3 = iVar5;
    }
    iVar2 = iVar3 + 0x168;
    if (-0xb4 < iVar3) {
      iVar2 = iVar3;
    }
    fVar8 = (fVar11 - (float)iVar5) * (float)dVar9 + fVar18;
    if ((iVar2 == 0) || (iVar2 == 0xb4)) {
      fVar10 = param_3 - fVar14;
      fVar12 = fVar8 - fVar8;
      local_14c = (fVar8 + fVar8) * 0.5;
      local_150 = (fVar14 + param_3) * 0.5;
      fVar8 = fVar12 * fVar12 + fVar10 * fVar10;
      if (fVar8 < 0.0) {
        fVar8 = (float)FUN_1405eeca0();
      }
      else {
        fVar8 = SQRT(fVar8);
      }
      local_e4 = fVar12 / fVar8;
      in_stack_fffffffffffffe68 = CONCAT44(uVar19,0x25);
      pfVar7 = &local_e8;
      pfVar4 = &local_150;
      local_e8 = fVar10 / fVar8;
      local_e0 = -local_e4;
      local_dc = local_e8;
    }
    else {
      fVar10 = fVar8 - fVar8;
      fVar12 = (fVar8 + fVar8) * 0.5;
      fVar8 = fVar10 * fVar10;
      if (iVar2 < 1) {
        if (iVar2 % 10 == 0) {
          fVar13 = param_3 - fVar14;
          local_168 = (fVar14 + param_3) * 0.5;
          fVar8 = fVar13 * fVar13 + fVar8;
          local_164 = fVar12;
          if (fVar8 < 0.0) {
            fVar8 = (float)FUN_1405eeca0();
          }
          else {
            fVar8 = SQRT(fVar8);
          }
          local_114 = fVar10 / fVar8;
          in_stack_fffffffffffffe68 = CONCAT44(uVar19,0x23);
          pfVar7 = &local_118;
          pfVar4 = &local_168;
          local_118 = fVar13 / fVar8;
          local_110 = -local_114;
          local_10c = local_118;
        }
        else if (iVar2 == (iVar2 / 5) * 5) {
          fVar13 = param_3 - fVar14;
          local_160 = (fVar14 + param_3) * 0.5;
          fVar8 = fVar13 * fVar13 + fVar8;
          local_15c = fVar12;
          if (fVar8 < 0.0) {
            fVar8 = (float)FUN_1405eeca0();
          }
          else {
            fVar8 = SQRT(fVar8);
          }
          local_108 = fVar13 / fVar8;
          in_stack_fffffffffffffe68 = CONCAT44(uVar19,0x1c);
          pfVar7 = &local_108;
          pfVar4 = &local_160;
          local_104 = fVar10 / fVar8;
          local_fc = -local_108;
          local_100 = -local_104;
        }
        else {
          fVar13 = fVar15 - fVar16;
          local_158 = (fVar16 + fVar15) * 0.5;
          fVar8 = fVar13 * fVar13 + fVar8;
          local_154 = fVar12;
          if (fVar8 < 0.0) {
            fVar8 = (float)FUN_1405eeca0();
          }
          else {
            fVar8 = SQRT(fVar8);
          }
          local_f8 = fVar13 / fVar8;
          in_stack_fffffffffffffe68 = CONCAT44(uVar19,0x1b);
          pfVar7 = &local_f8;
          pfVar4 = &local_158;
          local_f4 = fVar10 / fVar8;
          local_ec = -local_f8;
          local_f0 = -local_f4;
        }
      }
      else if (iVar2 % 10 == 0) {
        fVar13 = param_3 - fVar14;
        local_res20 = (fVar14 + param_3) * 0.5;
        fVar8 = fVar13 * fVar13 + fVar8;
        local_res24 = fVar12;
        if (fVar8 < 0.0) {
          fVar8 = (float)FUN_1405eeca0();
        }
        else {
          fVar8 = SQRT(fVar8);
        }
        local_148 = fVar13 / fVar8;
        in_stack_fffffffffffffe68 = CONCAT44(uVar19,0x21);
        pfVar7 = &local_148;
        pfVar4 = &local_res20;
        local_144 = fVar10 / fVar8;
        local_13c = -local_148;
        local_140 = -local_144;
      }
      else if (iVar2 == (iVar2 / 5) * 5) {
        fVar13 = param_3 - fVar14;
        local_178 = (fVar14 + param_3) * 0.5;
        fVar8 = fVar13 * fVar13 + fVar8;
        local_174 = fVar12;
        if (fVar8 < 0.0) {
          fVar8 = (float)FUN_1405eeca0();
        }
        else {
          fVar8 = SQRT(fVar8);
        }
        local_134 = fVar10 / fVar8;
        in_stack_fffffffffffffe68 = CONCAT44(uVar19,0x1c);
        pfVar7 = &local_138;
        pfVar4 = &local_178;
        local_138 = fVar13 / fVar8;
        local_130 = -local_134;
        local_12c = local_138;
      }
      else {
        fVar13 = fVar15 - fVar16;
        local_170 = (fVar16 + fVar15) * 0.5;
        fVar8 = fVar13 * fVar13 + fVar8;
        local_16c = fVar12;
        if (fVar8 < 0.0) {
          fVar8 = (float)FUN_1405eeca0();
        }
        else {
          fVar8 = SQRT(fVar8);
        }
        local_124 = fVar10 / fVar8;
        in_stack_fffffffffffffe68 = CONCAT44(uVar19,0x1b);
        pfVar7 = &local_128;
        pfVar4 = &local_170;
        local_128 = fVar13 / fVar8;
        local_120 = -local_124;
        local_11c = local_128;
      }
    }
    FUN_140368a70(&DAT_140eac970,pfVar4,pfVar7,fVar8,in_stack_fffffffffffffe68);
  }
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  for (; iVar6 <= iVar1; iVar6 = iVar6 + 1) {
    if (iVar6 == (iVar6 / 10) * 10) {
      iVar5 = iVar6 + -0x168;
      if (iVar6 < 0xb5) {
        iVar5 = iVar6;
      }
      iVar3 = iVar5 + 0x168;
      if (-0xb4 < iVar5) {
        iVar3 = iVar5;
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"% i%s",iVar3,
                    &DAT_1406796c2);
      in_stack_fffffffffffffe70 = in_stack_fffffffffffffe70 & 0xffffff00;
      in_stack_fffffffffffffe68 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      FUN_140207370(&DAT_14087a0c0,param_3 - 40.0,
                    (fVar11 - (float)iVar6) * (float)dVar9 + (fVar18 - 8.0),0x7e967699,
                    in_stack_fffffffffffffe68,in_stack_fffffffffffffe70);
    }
    uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
  }
  FUN_140368590(&DAT_140eac970,0x57,fVar17 + 15.0 + param_3,fVar18,CONCAT44(uVar19,0x42000000),
                0x40490fdb,0);
  return;
}



/* 140405770  FUN_140405770  size=2966 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 2966 bytes, 581 instrs, 22 branches; api: wsprintfW (USER32.DLL);
   callers: 2, callees: 6 */

void FUN_140405770(undefined8 param_1,float param_2,float param_3)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  longlong in_stack_fffffffffffffe58;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  undefined8 local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  
  fVar9 = (float)FUN_1405eb2b0((param_2 * 57.29578) / 360.0);
  fVar18 = DAT_14106ccf8;
  fVar21 = param_2 * 57.29578 - fVar9 * 360.0;
  local_168 = DAT_14106ccf8;
  fVar10 = (float)DAT_140eac974;
  fVar23 = fVar10 * 0.5;
  fVar22 = (float)DAT_140eac970 * 0.5;
  fVar9 = (float)FUN_1405ea8a0();
  local_158 = fVar9;
  fVar11 = (float)FUN_1405ee1b0();
  fVar12 = -fVar11;
  local_178 = fVar9;
  fStack_174 = fVar12;
  fStack_170 = fVar11;
  fStack_16c = fVar9;
  local_154 = fVar11;
  uVar13 = FUN_1405ea8a0();
  uVar14 = FUN_1405ee1b0();
  local_188 = CONCAT44(uVar14,uVar13) ^ 0x8000000000000000;
  iVar3 = (int)(DAT_1419d5a10 / 3.0);
  iVar7 = (int)fVar21 - iVar3;
  uStack_180 = CONCAT44(uVar13,uVar14);
  iVar3 = (int)fVar21 + iVar3;
  fVar10 = fVar10 / ((float)(DAT_1419d5a10 / 3.0) * 3.0);
  fVar24 = (DAT_140eb07bc - _DAT_140eb07b8) * (float)DAT_140eac998;
  local_150 = fVar24;
  if (iVar7 <= iVar3) {
    fVar15 = 15.0 - fVar18 * 0.5;
    fVar18 = fVar18 * 0.5 - 15.0;
    iVar6 = iVar7;
    do {
      iVar2 = iVar6 + -0x168;
      if (iVar6 < 0xb5) {
        iVar2 = iVar6;
      }
      iVar4 = iVar2 + 0x168;
      if (-0xb4 < iVar2) {
        iVar4 = iVar2;
      }
      fVar17 = (fVar21 - (float)iVar6) * fVar10;
      uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
      fVar19 = fVar24;
      if ((iVar4 == 0) || (iVar4 == 0xb4)) {
        uVar16 = CONCAT44(uVar13,0x24);
        local_ec = fVar9 * fVar15 + fVar12 * fVar17 + fVar22;
        local_e8 = fVar11 * fVar15 + fVar9 * fVar17 + fVar23;
        FUN_140368a70(&DAT_140eac970,&local_ec,&local_178,fVar24,uVar16);
        in_stack_fffffffffffffe58 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),0x25);
        pfVar5 = (float *)&local_160;
        local_160 = (double)CONCAT44(fVar11 * fVar18 + fVar9 * fVar17 + fVar23,
                                     fVar9 * fVar18 + fVar12 * fVar17 + fVar22);
LAB_140405ee4:
        pfVar8 = &local_178;
LAB_140405ee9:
        FUN_140368a70(&DAT_140eac970,pfVar5,pfVar8,fVar19,in_stack_fffffffffffffe58);
      }
      else {
        fVar20 = fVar17 * fVar9;
        if (iVar4 < 1) {
          if (iVar4 % 10 == 0) {
            uVar16 = CONCAT44(uVar13,0x23);
            local_11c = fVar9 * fVar15 + fVar12 * fVar17 + fVar22;
            local_118 = fVar11 * fVar15 + fVar20 + fVar23;
            FUN_140368a70(&DAT_140eac970,&local_11c,&local_188,fVar24,uVar16);
            in_stack_fffffffffffffe58 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),0x22);
            pfVar8 = (float *)&local_188;
            pfVar5 = &local_114;
            local_114 = fVar9 * fVar18 + fVar12 * fVar17 + fVar22;
            local_110 = fVar11 * fVar18 + fVar20 + fVar23;
          }
          else if (iVar4 == (iVar4 / 5) * 5) {
            uVar16 = CONCAT44(uVar13,0x1c);
            local_10c = fVar9 * fVar15 + fVar12 * fVar17 + fVar22;
            local_108 = fVar11 * fVar15 + fVar20 + fVar23;
            FUN_140368a70(&DAT_140eac970,&local_10c,&local_188,fVar24,uVar16);
            in_stack_fffffffffffffe58 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),0x1c);
            pfVar8 = (float *)&local_188;
            pfVar5 = &local_104;
            local_104 = fVar9 * fVar18 + fVar12 * fVar17 + fVar22;
            local_100 = fVar11 * fVar18 + fVar20 + fVar23;
          }
          else {
            uVar16 = CONCAT44(uVar13,0x1b);
            fVar19 = fVar24 * 0.5;
            local_fc = fVar9 * (fVar15 + 7.5) + fVar12 * fVar17 + fVar22;
            local_f8 = fVar11 * (fVar15 + 7.5) + fVar20 + fVar23;
            FUN_140368a70(&DAT_140eac970,&local_fc,&local_188,fVar19,uVar16);
            in_stack_fffffffffffffe58 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),0x1b);
            pfVar8 = (float *)&local_188;
            pfVar5 = &local_f4;
            local_f4 = fVar9 * (fVar18 - 7.5) + fVar12 * fVar17 + fVar22;
            local_f0 = fVar11 * (fVar18 - 7.5) + fVar20 + fVar23;
          }
          goto LAB_140405ee9;
        }
        if (iVar4 % 10 == 0) {
          uVar16 = CONCAT44(uVar13,0x20);
          local_14c = fVar9 * fVar15 + fVar12 * fVar17 + fVar22;
          local_148 = fVar11 * fVar15 + fVar20 + fVar23;
          FUN_140368a70(&DAT_140eac970,&local_14c,&local_178,fVar24,uVar16);
          in_stack_fffffffffffffe58 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),0x21);
          local_144 = fVar9 * fVar18 + fVar12 * fVar17 + fVar22;
          local_140 = fVar11 * fVar18 + fVar20 + fVar23;
          FUN_140368a70(&DAT_140eac970,&local_144,&local_178,fVar24,in_stack_fffffffffffffe58);
        }
        else {
          if (iVar4 != (iVar4 / 5) * 5) {
            uVar16 = CONCAT44(uVar13,0x1b);
            local_12c = fVar9 * (fVar15 + 7.5) + fVar12 * fVar17 + fVar22;
            local_128 = fVar11 * (fVar15 + 7.5) + fVar20 + fVar23;
            FUN_140368a70(&DAT_140eac970,&local_12c,&local_178,fVar24 * 0.5,uVar16);
            in_stack_fffffffffffffe58 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),0x1b);
            pfVar5 = &local_124;
            local_124 = fVar9 * (fVar18 - 7.5) + fVar12 * fVar17 + fVar22;
            local_120 = fVar11 * (fVar18 - 7.5) + fVar20 + fVar23;
            fVar19 = fVar24 * 0.5;
            goto LAB_140405ee4;
          }
          uVar16 = CONCAT44(uVar13,0x1c);
          local_13c = fVar9 * fVar15 + fVar12 * fVar17 + fVar22;
          local_138 = fVar11 * fVar15 + fVar20 + fVar23;
          FUN_140368a70(&DAT_140eac970,&local_13c,&local_178,fVar24,uVar16);
          in_stack_fffffffffffffe58 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),0x1c);
          local_134 = fVar9 * fVar18 + fVar12 * fVar17 + fVar22;
          local_130 = fVar11 * fVar18 + fVar20 + fVar23;
          FUN_140368a70(&DAT_140eac970,&local_134,&local_178,fVar24,in_stack_fffffffffffffe58);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar3);
  }
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  dVar1 = (double)param_3;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  local_160 = dVar1;
  fVar15 = (float)FUN_1405eb2b0((float)(dVar1 * 57.29577951308232) / 360.0);
  fVar18 = local_168;
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
  fVar15 = ABS(((float)(dVar1 * 57.29577951308232) - fVar15 * 360.0) - 180.0);
  if (90.0 <= fVar15) {
    local_188 = CONCAT44(fStack_174,local_178);
    uStack_180 = CONCAT44(fStack_16c,fStack_170);
  }
  if (iVar7 <= iVar3) {
    do {
      if (iVar7 == (iVar7 / 10) * 10) {
        fVar9 = fVar18 * -0.5 - 40.0;
        fVar11 = fVar18 * 0.5 + 5.0;
        if (90.0 <= fVar15) {
          fVar24 = fVar21 - (float)iVar7;
        }
        else {
          fVar24 = (float)iVar7 - fVar21;
        }
        fVar24 = fVar24 * fVar10 - 8.0;
        fVar19 = fVar24 * uStack_180._4_4_;
        fVar24 = fVar24 * local_188._4_4_;
        wsprintfW((LPWSTR)(*(longlong *)ThreadLocalStoragePointer + 0x2a00),L"% i°");
        uVar16 = FUN_1402081c0(extraout_XMM0_Qa,(float)local_188 * fVar9 + fVar24 + fVar22,
                               (float)uStack_180 * fVar9 + fVar19 + fVar23,&local_188,
                               *(longlong *)ThreadLocalStoragePointer + 0x2a00);
        in_stack_fffffffffffffe58 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
        FUN_1402081c0(uVar16,(float)local_188 * fVar11 + fVar24 + fVar22,
                      (float)uStack_180 * fVar11 + fVar19 + fVar23,&local_188,
                      in_stack_fffffffffffffe58);
      }
      uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
    fVar9 = local_158;
    fVar11 = local_154;
    fVar24 = local_150;
    dVar1 = local_160;
  }
  fVar18 = (fVar24 - local_168 * 0.5) + 15.0;
  fVar24 = (local_168 * 0.5 - fVar24) - 15.0;
  FUN_140368590(&DAT_140eac970,0x57,fVar18 * fVar9 + fVar12 * 0.0 + fVar22,
                fVar18 * fVar11 + fVar9 * 0.0 + fVar23,CONCAT44(uVar13,0x42000000),
                (float)(dVar1 + 3.141592653589793),0);
  FUN_140368590(&DAT_140eac970,0x57,fVar24 * fVar9 + fVar12 * 0.0 + fVar22,
                fVar24 * fVar11 + fVar9 * 0.0 + fVar23,0x42000000,param_3,0);
  return;
}



/* 1404065e0  seSpacecraftHUD::vfunction3  size=61 */

/* [analysis] engine; 61 bytes, 10 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seSpacecraftHUD::vfunction3(seSpacecraftHUD *this)

{
                    /* WARNING: Could not recover jumptable at 0x000140406616. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             ((float)DAT_140eac970 - *(float *)&this[0x1c].seDialogWindow_data.field_0x320) * 0.5,
             (float)DAT_140eac974 - *(float *)&this[0x1c].seDialogWindow_data.field_0x324);
  return;
}



/* 140406630  seSpacecraftHUD::scalar_deleting_destructor  size=4341 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4341 bytes, 779 instrs, 17 branches; api: FUN_14014aa00; text: "Ship control
   panel" "Engine"; callers: 0, callees: 11 */

void __thiscall seSpacecraftHUD::scalar_deleting_destructor(seSpacecraftHUD *this)

{
  undefined1 *puVar1;
  ushort *puVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined8 *puVar6;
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
  undefined1 auStackY_188 [32];
  longlong local_e8 [26];
  
  local_e8[4] = DAT_140759980 ^ (ulonglong)auStackY_188;
  *(float *)&this[0x1c].seDialogWindow_data.field_0x320 = DAT_140eaf578 * 18.25 + 200.0;
  *(float *)&this[0x1c].seDialogWindow_data.field_0x324 = DAT_140eaf578 + 38.0;
  puVar1 = &(this->seDialogWindow_data).offset_0x5b0;
  *puVar1 = *puVar1 | 8;
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  FUN_14001f2d0(local_e8,L"Ship control panel");
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,
             *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x320,
             *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x324,local_e8,5);
  if (7 < (ulonglong)local_e8[3]) {
    if (0xfff < local_e8[3] * 2 + 2U) {
      if (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U) goto LAB_140407711;
    }
    thunk_FUN_14014aa00();
  }
  lVar3 = *(longlong *)&(this->seDialogWindow_data).field_0x3d8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seSpacecraftHUD,void_(__cdecl_seSpacecraftHUD::*)(void)___ptr64>::~seContainer<seSpacecraftHUD,void_(__cdecl_seSpacecraftHUD::*)(void)___ptr64>
                        */
  *puVar6 = &seContainer<seSpacecraftHUD,void_(__cdecl_seSpacecraftHUD::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_140401800;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3d8 = puVar6;
  puVar2 = &(this->seDialogWindow_data).offset_0x244;
  *puVar2 = *puVar2 & 0xffc9;
  puVar2 = &(this->seDialogWindow_data).offset_0x244;
  *puVar2 = *puVar2 | 9;
  FUN_14035aaa0(&(this->seDialogWindow_data).offset_0x8,*(undefined4 *)&this[1].vftablePtr);
  fVar10 = DAT_140eaf578;
  FUN_140350560(&this[0x18].seDialogWindow_data.field_0x2d0,&(this->seDialogWindow_data).offset_0x8,
                0x40800000,0x40000000);
  *(undefined1 **)&this[0x18].seDialogWindow_data.field_0x3f0 = &LAB_140409c20;
  FUN_140350560(&this[0x1a].seDialogWindow_data.offset_0x8,&(this->seDialogWindow_data).offset_0x8,
                0x40800000,(*(float *)&this[0x1c].seDialogWindow_data.field_0x324 - fVar10) - 2.0);
  *(undefined1 **)&this[0x1a].seDialogWindow_data.field_0x128 = &LAB_140409be0;
  fVar10 = DAT_140eaf578 * 1.25 + 4.0;
  FUN_1405eb2b0((*(float *)&this[0x1c].seDialogWindow_data.field_0x324 - 4.0) / 3.0);
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  FUN_14001f2d0(local_e8,L"Engine",6);
  fVar12 = fVar10 + 5.0;
  FUN_14034a460(&this[4].seDialogWindow_data.field_0x310,&(this->seDialogWindow_data).offset_0x8,
                local_e8,fVar12);
  if (7 < (ulonglong)local_e8[3]) {
    if (0xfff < local_e8[3] * 2 + 2U) {
      if (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U) goto LAB_140407711;
    }
    thunk_FUN_14014aa00();
  }
  puVar6 = &this[6].seDialogWindow_data.offset_0x5a4;
  *(byte *)puVar6 = *(byte *)puVar6 & 0xfe;
  *(undefined8 *)&this[6].seDialogWindow_data.field_0x590 = 0;
  *(undefined4 *)&this[6].seDialogWindow_data.offset_0x598 = 100;
  *(undefined4 *)((longlong)&this[6].seDialogWindow_data.offset_0x598 + 4) = 1;
  lVar3 = *(longlong *)&this[6].seDialogWindow_data.field_0x578;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seSpacecraftHUD,void_(__cdecl_seSpacecraftHUD::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140406500;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x578 = puVar6;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x338 = 0x3f8000003f800000;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x340 = 0x3f0000003f800000;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x318 = 0x3f8000003f800000;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x320 = 0x3f0000003f800000;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x348 = 0x3f8000003f800000;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x350 = 0x3f0000003f800000;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x328 = 0x3f8000003f800000;
  *(undefined8 *)&this[4].seDialogWindow_data.field_0x330 = 0x3f0000003f800000;
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  FUN_14001f2d0(local_e8,L"Engine",6);
  FUN_14034a460(this + 7,&(this->seDialogWindow_data).offset_0x8,local_e8,fVar12);
  if (7 < (ulonglong)local_e8[3]) {
    if (0xfff < local_e8[3] * 2 + 2U) {
      if (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U) goto LAB_140407711;
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[9].seDialogWindow_data.field_0x28c;
  *puVar1 = *puVar1 & 0xfe;
  this[9].seDialogWindow_data.offset_0x278 = 0;
  *(undefined4 *)&this[9].seDialogWindow_data.offset_0x280 = 100;
  *(undefined4 *)((longlong)&this[9].seDialogWindow_data.offset_0x280 + 4) = 1;
  lVar3 = this[9].seDialogWindow_data.offset_0x260;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seSpacecraftHUD,void_(__cdecl_seSpacecraftHUD::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140406420;
  this[9].seDialogWindow_data.offset_0x260 = puVar6;
  *(undefined8 *)&this[7].seDialogWindow_data.field_0x20 = 0x3f8000003f800000;
  *(undefined8 *)&this[7].seDialogWindow_data.field_0x28 = 0x3f0000003f800000;
  this[7].seDialogWindow_data.offset_0x0 = 0x3f8000003f800000;
  this[7].seDialogWindow_data.offset_0x8 = (undefined **)0x3f0000003f800000;
  *(undefined8 *)&this[7].seDialogWindow_data.field_0x30 = 0x3f8000003f800000;
  *(undefined8 *)&this[7].seDialogWindow_data.field_0x38 = 0x3f0000003f800000;
  *(undefined8 *)&this[7].seDialogWindow_data.field_0x10 = 0x3f8000003f800000;
  *(undefined8 *)&this[7].seDialogWindow_data.field_0x18 = 0x3f0000003f800000;
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  FUN_14001f2d0(local_e8,L"Engine",6);
  FUN_14034a460(&this[9].seDialogWindow_data.field_0x2a0,&(this->seDialogWindow_data).offset_0x8,
                local_e8,fVar12);
  if (7 < (ulonglong)local_e8[3]) {
    if (0xfff < local_e8[3] * 2 + 2U) {
      if (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U) {
LAB_140407711:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar1 = &this[0xb].seDialogWindow_data.field_0x534;
  *puVar1 = *puVar1 & 0xfe;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x520 = 0;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x528 = 100;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x52c = 1;
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x508;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seSpacecraftHUD,void_(__cdecl_seSpacecraftHUD::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140406340;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x508 = puVar6;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2c8 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2d0 = 0x3f0000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2a8 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2b0 = 0x3f0000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2d8 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2e0 = 0x3f0000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2b8 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x2c0 = 0x3f0000003f800000;
  FUN_14034b710(&this[0xb].seDialogWindow_data.field_0x548,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f3a7c,fVar12);
  puVar1 = &this[0xe].seDialogWindow_data.field_0x21c;
  *puVar1 = *puVar1 | 1;
  *(undefined8 *)&this[0xe].seDialogWindow_data.field_0x1f8 = 0;
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x200 = 0x41400000;
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x204 = 0x3dcccccd;
  lVar3 = *(longlong *)&this[0xe].seDialogWindow_data.field_0x1f0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seSpacecraftHUD,void_(__cdecl_seSpacecraftHUD::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140406310;
  *(undefined8 **)&this[0xe].seDialogWindow_data.field_0x1f0 = puVar6;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x570 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x578 = 0x3f0000003f800000;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x550 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x558 = 0x3f0000003f800000;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x580 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x588 = 0x3f0000003f800000;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x560 = 0x3f8000003f800000;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x568 = 0x3f0000003f800000;
  fVar4 = DAT_140eaf578;
  fVar8 = DAT_140eaf578 * 1.25;
  fVar10 = fVar10 + 200.0;
  FUN_140350560(&this[0xe].seDialogWindow_data.field_0x230,&(this->seDialogWindow_data).offset_0x8,
                fVar10,0x40000000);
  *(code **)&this[0xe].seDialogWindow_data.field_0x350 = FUN_14040a2b0;
  FUN_140350560(&this[0xe].seDialogWindow_data.field_0x518,&(this->seDialogWindow_data).offset_0x8,
                fVar10 + fVar8,0x40000000);
  *(code **)&this[0xf].seDialogWindow_data.field_0x78 = FUN_14040a210;
  fVar12 = fVar10 + fVar8 + fVar8;
  FUN_140350560(&this[0xf].seDialogWindow_data.field_0x240,&(this->seDialogWindow_data).offset_0x8,
                fVar12,0x40000000);
  *(code **)&this[0xf].seDialogWindow_data.field_0x360 = FUN_14040a130;
  fVar8 = fVar8 + fVar12;
  FUN_140350560(&this[0xf].seDialogWindow_data.field_0x528,&(this->seDialogWindow_data).offset_0x8,
                fVar8,0x40000000);
  *(code **)&this[0x10].seDialogWindow_data.field_0x88 = FUN_14040a0a0;
  fVar5 = DAT_140eaf578;
  fVar12 = DAT_140eaf578 * 1.5;
  fVar8 = fVar8 + fVar12;
  FUN_140350560(&this[0x10].seDialogWindow_data.offset_0x250,&(this->seDialogWindow_data).offset_0x8
                ,fVar8,0x40000000);
  *(code **)&this[0x10].seDialogWindow_data.field_0x370 = FUN_140409f40;
  fVar16 = fVar8 + fVar5;
  FUN_140350560(&this[0x10].seDialogWindow_data.field_0x538,&(this->seDialogWindow_data).offset_0x8,
                fVar16,0x40000000);
  *(code **)&this[0x11].seDialogWindow_data.field_0x98 = FUN_140409ee0;
  fVar15 = fVar5 + fVar16;
  FUN_140350560(&this[0x11].seDialogWindow_data.offset_0x260,&(this->seDialogWindow_data).offset_0x8
                ,fVar15,0x40000000);
  *(code **)&this[0x11].seDialogWindow_data.field_0x380 = FUN_140409e80;
  fVar14 = fVar5 + fVar15;
  FUN_140350560(&this[0x11].seDialogWindow_data.field_0x548,&(this->seDialogWindow_data).offset_0x8,
                fVar14,0x40000000);
  *(code **)&this[0x12].seDialogWindow_data.field_0xa8 = FUN_140409e20;
  fVar13 = fVar5 + fVar14;
  FUN_140350560(&this[0x12].seDialogWindow_data.offset_0x270,&(this->seDialogWindow_data).offset_0x8
                ,fVar13,0x40000000);
  *(code **)&this[0x12].seDialogWindow_data.field_0x390 = FUN_140409dc0;
  fVar11 = fVar5 + fVar13;
  FUN_140350560(&this[0x12].seDialogWindow_data.field_0x558,&(this->seDialogWindow_data).offset_0x8,
                fVar11,0x40000000);
  *(code **)&this[0x13].seDialogWindow_data.field_0xb8 = FUN_140409d60;
  fVar9 = fVar5 + fVar11;
  FUN_140350560(&this[0x13].seDialogWindow_data.offset_0x280,&(this->seDialogWindow_data).offset_0x8
                ,fVar9,0x40000000);
  *(code **)&this[0x13].seDialogWindow_data.field_0x3a0 = FUN_140409fa0;
  fVar12 = fVar9 + fVar12;
  FUN_140351980(&this[0x1b].seDialogWindow_data.field_0x18,&(this->seDialogWindow_data).offset_0x8,
                fVar12,0x40000000);
  *(code **)&this[0x1b].seDialogWindow_data.field_0x138 = FUN_140409d00;
  fVar7 = (*(float *)&this[0x1c].seDialogWindow_data.field_0x324 - fVar4) - 2.0;
  FUN_140350560(&this[0x14].seDialogWindow_data.field_0x290,&(this->seDialogWindow_data).offset_0x8,
                fVar10,fVar7);
  *(code **)&this[0x14].seDialogWindow_data.field_0x3b0 = FUN_140409380;
  FUN_140350560(&this[0x13].seDialogWindow_data.field_0x568,&(this->seDialogWindow_data).offset_0x8,
                fVar10 + fVar5,fVar7);
  *(code **)&this[0x14].seDialogWindow_data.field_0xc8 = FUN_140408e40;
  fVar10 = fVar10 + fVar5 + fVar5;
  FUN_140350560(&this[0x14].seDialogWindow_data.field_0x578,&(this->seDialogWindow_data).offset_0x8,
                fVar10,fVar7);
  *(undefined1 **)&this[0x15].seDialogWindow_data.field_0xd8 = &LAB_140408dd0;
  fVar10 = fVar10 + fVar5;
  FUN_140350560(&this[0x15].seDialogWindow_data.field_0x2a0,&(this->seDialogWindow_data).offset_0x8,
                fVar10,fVar7);
  *(undefined **)&this[0x15].seDialogWindow_data.field_0x3c0 = &DAT_140408dc0;
  FUN_140350560(&this[0x15].seDialogWindow_data.field_0x588,&(this->seDialogWindow_data).offset_0x8,
                fVar5 + fVar10,fVar7);
  *(undefined1 **)&this[0x16].seDialogWindow_data.field_0xe8 = &LAB_140408da0;
  FUN_140350560(&this[0x16].seDialogWindow_data.field_0x2b0,&(this->seDialogWindow_data).offset_0x8,
                fVar8,fVar7);
  *(undefined1 **)&this[0x16].seDialogWindow_data.field_0x3d0 = &LAB_14040a050;
  FUN_140350560(&this[0x16].seDialogWindow_data.offset_0x598,&(this->seDialogWindow_data).offset_0x8
                ,fVar16,fVar7);
  *(code **)&this[0x17].seDialogWindow_data.field_0xf8 = FUN_140409b80;
  FUN_140350560(&this[0x17].seDialogWindow_data.field_0x2c0,&(this->seDialogWindow_data).offset_0x8,
                fVar15,fVar7);
  *(code **)&this[0x17].seDialogWindow_data.field_0x3e0 = FUN_140409950;
  FUN_140350560((undefined1 *)((longlong)&this[0x17].seDialogWindow_data.offset_0x5a4 + 4),
                &(this->seDialogWindow_data).offset_0x8,fVar14,fVar7);
  *(code **)&this[0x18].seDialogWindow_data.field_0x108 = FUN_1404096e0;
  FUN_140350560(this + 0x19,&(this->seDialogWindow_data).offset_0x8,fVar13,fVar7);
  this[0x19].seDialogWindow_data.offset_0x118 = FUN_140409450;
  FUN_140350560(&this[0x19].seDialogWindow_data.field_0x2e0,&(this->seDialogWindow_data).offset_0x8,
                fVar11,fVar7);
  *(code **)&this[0x19].seDialogWindow_data.field_0x400 = FUN_140409520;
  FUN_140350560(&this[0x1a].seDialogWindow_data.field_0x2f0,&(this->seDialogWindow_data).offset_0x8,
                fVar9,fVar7);
  *(code **)&this[0x1a].seDialogWindow_data.field_0x410 = FUN_1404095a0;
  FUN_140351980(&this[0x1b].seDialogWindow_data.field_0x300,&(this->seDialogWindow_data).offset_0x8,
                fVar12,fVar7);
  *(code **)&this[0x1b].seDialogWindow_data.field_0x420 = FUN_140409ca0;
  FUN_140351980(&this[0x1c].seDialogWindow_data.field_0x28,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&this[0x1c].seDialogWindow_data.field_0x320 + 10.0,
                (*(float *)&this[0x1c].seDialogWindow_data.field_0x324 - fVar4) * 0.5);
  *(undefined1 **)&this[0x1c].seDialogWindow_data.field_0x148 = &LAB_14040a000;
  puVar6 = &this[0x1c].seDialogWindow_data.offset_0x270;
  *(byte *)puVar6 = *(byte *)puVar6 & 0xf7;
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140407730  seSpacecraftDockingDialog::seSpacecraftDockingDialog  size=610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 610 bytes, 105 instrs, 0 branches; callers: 1, callees: 5 */

seSpacecraftDockingDialog * __thiscall seSpacecraftDockingDialog::seSpacecraftDockingDialog(void)

{
                    /* inlined constructor: seSpacecraftHUD::seSpacecraftHUD */
  seDialog::seDialog((seDialog *)&DAT_1410628c0);
  DAT_1410628c0 = &seSpacecraftHUD::vftable;
  seDialog::seDialog((seDialog *)&DAT_141062e88);
  _DAT_141062e88 = &vftable;
  seLabel::seLabel((seLabel *)&DAT_141063448);
  seTable::seTable((seTable *)&DAT_141063a08);
  seButton::seButton((seButton *)&DAT_141063ce8);
  seButton::seButton((seButton *)&DAT_141063fd0);
  _DAT_1410642c0 = 0;
  uRam00000001410642c8 = 0;
  _DAT_1410642d0 = 0;
  _DAT_1410642b8 = 0;
  seSlideBar::seSlideBar((seSlideBar *)&DAT_1410642d8);
  seSlideBar::seSlideBar((seSlideBar *)&DAT_141065100);
  seSlideBar::seSlideBar((seSlideBar *)&DAT_141065f28);
  seSlideBar::seSlideBar((seSlideBar *)&DAT_141066d50);
  seButton::seButton((seButton *)&DAT_141067b78);
  seButton::seButton((seButton *)&DAT_141067e60);
  seButton::seButton((seButton *)&DAT_141068148);
  seButton::seButton((seButton *)&DAT_141068430);
  seButton::seButton((seButton *)&DAT_141068718);
  seButton::seButton((seButton *)&DAT_141068a00);
  seButton::seButton((seButton *)&DAT_141068ce8);
  seButton::seButton((seButton *)&DAT_141068fd0);
  seButton::seButton((seButton *)&DAT_1410692b8);
  seButton::seButton((seButton *)&DAT_1410695a0);
  seButton::seButton((seButton *)&DAT_141069888);
  seButton::seButton((seButton *)&DAT_141069b70);
  seButton::seButton((seButton *)&DAT_141069e58);
  seButton::seButton((seButton *)&DAT_14106a140);
  seButton::seButton((seButton *)&DAT_14106a428);
  seButton::seButton((seButton *)&DAT_14106a710);
  seButton::seButton((seButton *)&DAT_14106a9f8);
  seButton::seButton((seButton *)&DAT_14106ace0);
  seButton::seButton((seButton *)&DAT_14106afc8);
  seButton::seButton((seButton *)&DAT_14106b2b0);
  seButton::seButton((seButton *)&DAT_14106b598);
  seButton::seButton((seButton *)&DAT_14106b880);
  seButton::seButton((seButton *)&DAT_14106bb68);
  seButton::seButton((seButton *)&DAT_14106be50);
  seButton::seButton((seButton *)&DAT_14106c138);
  seButton::seButton((seButton *)&DAT_14106c420);
  seButton::seButton((seButton *)&DAT_14106c708);
  seButton::seButton((seButton *)&DAT_14106c9f0);
  DAT_14106cce4 = 0;
  DAT_141062e84 = 1;
  _DAT_141062e80 = 0;
  DAT_14106ccf0 = 0x41a00000;
  DAT_14106ccf4 = 0x43a00000;
  DAT_14106ccf8 = 0x437a0000;
  return (seSpacecraftDockingDialog *)&DAT_1410628c0;
}



/* 1404079a0  FUN_1404079a0  size=1741 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 1741 bytes, 381 instrs, 49 branches; api: FUN_14014aa00; callers: 2, callees:
   11 */

undefined8 FUN_1404079a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  float fVar17;
  undefined1 auStackY_f8 [32];
  int local_b8;
  int local_b4;
  int local_a8 [2];
  int local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  local_90 = param_2;
  local_88 = param_1;
  if (*(longlong *)(param_2 + 0x116c) == 0) {
    FUN_14052b100(param_2);
    uVar4 = FUN_14052b830(param_2);
    if ((int)uVar4 != 2) {
      return uVar4;
    }
  }
  iVar11 = 0;
  iVar13 = 0;
  iVar15 = 0;
  if (0 < *(short *)(param_2 + 0xf40)) {
    do {
      lVar5 = FUN_14052b450((longlong)iVar11 * 0x140 + *(longlong *)(param_2 + 0xf44),1);
      if ((lVar5 != 0) && (iVar3 = *(int *)(lVar5 + 0x70), 0 < iVar3)) {
        if (iVar15 <= iVar3) {
          iVar15 = iVar3;
        }
        iVar13 = iVar13 + 1;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(short *)(param_2 + 0xf40));
    if (iVar13 * iVar15 != 0) {
      fVar17 = *(float *)(param_1 + 0x778) + 20.0;
      plVar2 = (longlong *)(param_1 + 0xb80);
      if (fVar17 <= (float)(iVar13 * 200)) {
        fVar17 = (float)(iVar13 * 200);
      }
      local_80 = param_1 + 0x5c0;
      (**(code **)(*plVar2 + 0x90))(plVar2,fVar17);
      FUN_14034f3d0(plVar2,iVar15,iVar13 * 2);
      local_a0 = 0;
      local_b4 = 0;
      lVar5 = param_1 + 0x5c0;
      if (0 < *(short *)(param_2 + 0xf40)) {
        lVar5 = 0;
        local_b8 = 0;
        local_98 = 0;
        do {
          iVar11 = 0;
          lVar6 = FUN_14052b450((longlong)local_a0 * 0x140 + *(longlong *)(param_2 + 0xf44),1);
          if ((lVar6 != 0) && (0 < *(int *)(lVar6 + 0x70))) {
            lVar16 = lVar5 * 0x68;
            do {
              lVar5 = *(longlong *)(param_2 + 0x116c);
              lVar12 = *(longlong *)(lVar6 + 0x78);
              iVar13 = FUN_140353890(plVar2,local_b8);
              if (iVar13 == -1) {
                lVar14 = 0;
              }
              else {
                lVar14 = (longlong)iVar13 * 0x5d8 + *(longlong *)(param_1 + 0xdd0);
              }
              FUN_1402549e0(&local_78,(longlong)iVar11 * 0x70 + lVar12);
              plVar10 = (longlong *)(lVar14 + 0x270);
              if (plVar10 != &local_78) {
                if (7 < *(ulonglong *)(lVar14 + 0x288)) {
                  lVar12 = *plVar10;
                  lVar8 = lVar12;
                  if ((0xfff < *(ulonglong *)(lVar14 + 0x288) * 2 + 2) &&
                     (lVar8 = *(longlong *)(lVar12 + -8), 0x1f < (lVar12 - lVar8) - 8U))
                  goto LAB_140408057;
                  thunk_FUN_14014aa00(lVar8);
                }
                lVar12 = CONCAT62(local_78._2_6_,(undefined2)local_78);
                local_78._0_2_ = 0;
                *plVar10 = lVar12;
                *(undefined8 *)(lVar14 + 0x278) = uStack_70;
                *(undefined8 *)(lVar14 + 0x280) = local_68;
                *(ulonglong *)(lVar14 + 0x288) = uStack_60;
                local_68 = 0;
                uStack_60 = 7;
              }
              if (7 < uStack_60) {
                if ((0xfff < uStack_60 * 2 + 2) &&
                   (0x1f < (CONCAT62(local_78._2_6_,(undefined2)local_78) -
                           *(longlong *)(CONCAT62(local_78._2_6_,(undefined2)local_78) + -8)) - 8U))
                {
LAB_140408057:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              *(int *)(lVar14 + 0x2d0) = local_b4;
              iVar13 = FUN_140353890(plVar2,local_b8 + 1,iVar11);
              if (iVar13 == -1) {
                lVar12 = 0;
              }
              else {
                lVar12 = (longlong)iVar13 * 0x5d8 + *(longlong *)(param_1 + 0xdd0);
              }
              uVar4 = 0;
              if (*(int *)(lVar16 + lVar5) == 0) {
                lVar5 = -1;
                do {
                  lVar5 = lVar5 + 1;
                } while (*(short *)(DAT_1407f3c9c + lVar5 * 2) != 0);
                FUN_140018ff0(lVar12 + 0x270);
                *(undefined4 *)(lVar12 + 0x58) = 0x3e99999a;
                *(undefined4 *)(lVar12 + 0x5c) = 0x3f800000;
                *(undefined4 *)(lVar12 + 0x60) = 0x3e99999a;
                *(undefined4 *)(lVar12 + 100) = 0x3f800000;
                *(undefined4 *)(lVar12 + 0x48) = 0x3dcccccd;
LAB_140407e0e:
                *(undefined4 *)(lVar12 + 0x4c) = 0x3f800000;
              }
              else {
                local_a8[0] = *(int *)(lVar16 + 4 + lVar5);
                if (DAT_1407e99d8 == (undefined8 *)0x0) {
LAB_140407d9a:
                  puVar7 = (undefined8 *)(lVar12 + 0x270);
                  *(undefined8 *)(lVar12 + 0x280) = uVar4;
                  if (7 < *(ulonglong *)(lVar12 + 0x288)) {
                    puVar7 = (undefined8 *)*puVar7;
                  }
                  *(short *)puVar7 = (short)uVar4;
                }
                else {
                  if (local_a8[0] < *(int *)(DAT_1407e99d8 + 1)) {
                    uVar9 = DAT_1407e99d8[3];
LAB_140407d55:
                    puVar7 = (undefined8 *)FUN_140030f80(local_a8[0],uVar9,local_a8);
                    if (puVar7 == (undefined8 *)0x0) goto LAB_140407d9a;
                  }
                  else {
                    puVar7 = DAT_1407e99d8;
                    if (*(int *)(DAT_1407e99d8 + 1) < local_a8[0]) {
                      uVar9 = DAT_1407e99d8[4];
                      goto LAB_140407d55;
                    }
                  }
                  plVar10 = (longlong *)*puVar7;
                  if (plVar10 == (longlong *)0x0) goto LAB_140407d9a;
                  if ((longlong *)(lVar12 + 0x270) != plVar10) {
                    plVar1 = plVar10 + 2;
                    if (7 < (ulonglong)plVar10[3]) {
                      plVar10 = (longlong *)*plVar10;
                    }
                    FUN_140018ff0((longlong *)(lVar12 + 0x270),plVar10,*plVar1);
                  }
                }
                iVar13 = *(int *)(lVar16 + lVar5);
                *(undefined4 *)(lVar12 + 0x58) = 0x3f800000;
                if (iVar13 != 2) {
                  *(undefined4 *)(lVar12 + 0x5c) = 0x3f800000;
                  *(undefined4 *)(lVar12 + 0x60) = 0x3e99999a;
                  *(undefined4 *)(lVar12 + 100) = 0x3f800000;
                  *(undefined4 *)(lVar12 + 0x48) = 0x3f800000;
                  goto LAB_140407e0e;
                }
                *(undefined4 *)(lVar12 + 0x5c) = 0x3e99999a;
                *(undefined4 *)(lVar12 + 0x60) = 0x3e99999a;
                *(undefined4 *)(lVar12 + 100) = 0x3f800000;
                *(undefined4 *)(lVar12 + 0x48) = 0x3f800000;
                *(undefined4 *)(lVar12 + 0x4c) = 0x3dcccccd;
              }
              lVar16 = lVar16 + 0x68;
              iVar11 = iVar11 + 1;
              *(undefined4 *)(lVar12 + 0x50) = 0x3dcccccd;
              *(undefined4 *)(lVar12 + 0x54) = 0x3f800000;
              *(int *)(lVar12 + 0x2d0) = local_b4;
              local_b4 = local_b4 + 1;
              lVar5 = local_98 + 1;
              param_2 = local_90;
              local_98 = lVar5;
            } while (iVar11 < *(int *)(lVar6 + 0x70));
            for (; local_90 = param_2, iVar11 < iVar15; iVar11 = iVar11 + 1) {
              iVar13 = FUN_140353890(plVar2,local_b8,iVar11);
              if (iVar13 == -1) {
                lVar6 = 0;
              }
              else {
                lVar6 = (longlong)iVar13 * 0x5d8 + *(longlong *)(param_1 + 0xdd0);
              }
              *(undefined8 *)(lVar6 + 0x280) = 0;
              puVar7 = (undefined8 *)(lVar6 + 0x270);
              if (7 < *(ulonglong *)(lVar6 + 0x288)) {
                puVar7 = (undefined8 *)*puVar7;
              }
              *(undefined2 *)puVar7 = 0;
              *(undefined4 *)(lVar6 + 0x2d0) = 0xffffffff;
              iVar13 = FUN_140353890(plVar2,local_b8 + 1);
              if (iVar13 == -1) {
                lVar6 = 0;
              }
              else {
                lVar6 = (longlong)iVar13 * 0x5d8 + *(longlong *)(param_1 + 0xdd0);
              }
              *(undefined8 *)(lVar6 + 0x280) = 0;
              puVar7 = (undefined8 *)(lVar6 + 0x270);
              if (7 < *(ulonglong *)(lVar6 + 0x288)) {
                puVar7 = (undefined8 *)*puVar7;
              }
              *(undefined2 *)puVar7 = 0;
              *(undefined4 *)(lVar6 + 0x2d0) = 0xffffffff;
              param_2 = local_90;
            }
            local_b8 = local_b8 + 2;
            local_98 = lVar5;
          }
          local_a0 = local_a0 + 1;
        } while (local_a0 < *(short *)(param_2 + 0xf40));
        lVar5 = local_80;
        param_1 = local_88;
      }
      lVar6 = -1;
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %s\n%s: %i/%i",
                    DAT_1407f04f4);
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
      FUN_140018ff0(lVar5 + 0x270,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar6);
      (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))(lVar5);
      *(byte *)(param_1 + 0xdc8) = *(byte *)(param_1 + 0xdc8) | 8;
      return 2;
    }
  }
  return 0;
}



/* 140408080  FUN_140408080  size=655 */

/* [analysis] engine; 655 bytes, 129 instrs, 10 branches; callers: 3, callees: 4 */

undefined8 FUN_140408080(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  *(undefined8 *)(param_1 + 0x1438) = 0;
  *(undefined8 *)(param_1 + 0x1440) = 0;
  *(undefined8 *)(param_1 + 0x1448) = 0;
  if ((DAT_1407e9988 == 0) || ((*(uint *)(DAT_1407e9988 + 0xac) & 0x4000) == 0)) {
    return 0;
  }
  if ((((*(int *)(DAT_1407e9988 + 0x6b0) == 7) && (cVar1 = FUN_140530500(), cVar1 != '\0')) &&
      (*(int *)(DAT_1407e9988 + 0x6b0) == 7)) &&
     (lVar5 = *(longlong *)(DAT_1407e9988 + 0x6e8), lVar5 != 0)) {
    uVar2 = FUN_1404079a0(param_1,lVar5);
    if ((int)uVar2 == 2) goto LAB_14040812b;
  }
  else {
    uVar2 = FUN_1404079a0(param_1);
    if ((int)uVar2 == 2) {
      lVar5 = 0;
LAB_14040812b:
      *(longlong *)(param_1 + 0x1438) = DAT_1407e9988;
      *(longlong *)(param_1 + 0x1440) = lVar5;
      bVar3 = 0;
      if (lVar5 == 0) {
        bVar3 = 8;
      }
      lVar4 = -1;
      *(undefined4 *)(param_1 + 0xe4c) = 0xffffffff;
      *(byte *)(param_1 + 0xe40) = *(byte *)(param_1 + 0xe40) & 0xd7 | bVar3 | bVar3 << 2;
      FUN_140349f60(param_1 + 0xb80,0,0);
      (**(code **)(*(longlong *)(param_1 + 0x10) + 0x90))
                (param_1 + 0x10,*(float *)(param_1 + 0xd38) + 20.0,
                 *(float *)(param_1 + 0xd3c) + 140.0);
      (**(code **)(*(longlong *)(param_1 + 0x10) + 0x80))
                (param_1 + 0x10,0x42480000,
                 ((float)DAT_140eac974 - *(float *)(param_1 + 0x1cc)) - 50.0);
      lVar6 = -1;
      lVar5 = DAT_1407f3c4c;
      if (*(longlong *)(param_1 + 0x1440) != 0) {
        lVar5 = DAT_1407f3c3c;
      }
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(lVar5 + lVar6 * 2) != 0);
      FUN_140018ff0(param_1 + 0x260);
      (**(code **)(*(longlong *)(param_1 + 0x10) + 0x98))(param_1 + 0x10);
      (**(code **)(*(longlong *)(param_1 + 0x1148) + 0x80))
                ((longlong *)(param_1 + 0x1148),
                 (*(float *)(param_1 + 0x1c8) + *(float *)(param_1 + 0x1c0)) - 260.0,
                 (*(float *)(param_1 + 0x1c4) + *(float *)(param_1 + 0x1cc)) - 40.0);
      (**(code **)(*(longlong *)(param_1 + 0xe60) + 0x80))
                (param_1 + 0xe60,(*(float *)(param_1 + 0x1c8) + *(float *)(param_1 + 0x1c0)) - 130.0
                 ,(*(float *)(param_1 + 0x1c4) + *(float *)(param_1 + 0x1cc)) - 40.0);
      lVar5 = DAT_1407f3c8c;
      if (*(longlong *)(param_1 + 0x1440) != 0) {
        lVar5 = DAT_1407f27c4;
      }
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(lVar5 + lVar4 * 2) != 0);
      FUN_140018ff0(param_1 + 0x10b0,lVar5,lVar4);
      (**(code **)(*(longlong *)(param_1 + 0xe60) + 0x98))(param_1 + 0xe60);
      return 2;
    }
  }
  return uVar2;
}



/* 140408320  FUN_140408320  size=538 */

/* [analysis] engine; 538 bytes, 93 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_140408320(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  
  *(byte *)(param_1 + 0xdc8) = *(byte *)(param_1 + 0xdc8) & 0xf7;
  lVar2 = -1;
  lVar1 = DAT_1407f3c44;
  if (param_2 == 1) {
    lVar1 = DAT_1407f30dc;
  }
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(lVar1 + lVar3 * 2) != 0);
  FUN_140018ff0(param_1 + 0x830,lVar1);
  (**(code **)(*(longlong *)(param_1 + 0x5c0) + 0x98))(param_1 + 0x5c0);
  fVar4 = *(float *)(param_1 + 0x778) + 20.0;
  if (fVar4 <= 200.0) {
    fVar4 = 200.0;
  }
  (**(code **)(*(longlong *)(param_1 + 0xb80) + 0x90))(param_1 + 0xb80,fVar4);
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x90))
            (param_1 + 0x10,*(float *)(param_1 + 0xd38) + 20.0,*(float *)(param_1 + 0xd3c) + 140.0);
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x80))
            (param_1 + 0x10,0x42480000,((float)DAT_140eac974 - *(float *)(param_1 + 0x1cc)) - 50.0);
  lVar3 = -1;
  lVar1 = DAT_1407f3c4c;
  if (*(longlong *)(param_1 + 0x1440) != 0) {
    lVar1 = DAT_1407f3c3c;
  }
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(lVar1 + lVar3 * 2) != 0);
  FUN_140018ff0(param_1 + 0x260);
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x98))(param_1 + 0x10);
  (**(code **)(*(longlong *)(param_1 + 0x1148) + 0x80))
            ((longlong *)(param_1 + 0x1148),
             (*(float *)(param_1 + 0x1c0) + *(float *)(param_1 + 0x1c8)) - 260.0,
             (*(float *)(param_1 + 0x1cc) + *(float *)(param_1 + 0x1c4)) - 40.0);
  (**(code **)(*(longlong *)(param_1 + 0xe60) + 0x80))
            (param_1 + 0xe60,(*(float *)(param_1 + 0x1c0) + *(float *)(param_1 + 0x1c8)) - 130.0,
             (*(float *)(param_1 + 0x1cc) + *(float *)(param_1 + 0x1c4)) - 40.0);
  lVar1 = DAT_1407f3c8c;
  if (*(longlong *)(param_1 + 0x1440) != 0) {
    lVar1 = DAT_1407f27c4;
  }
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_140018ff0(param_1 + 0x10b0,lVar1,lVar2);
                    /* WARNING: Could not recover jumptable at 0x000140408533. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0xe60) + 0x98))(param_1 + 0xe60);
  return;
}



/* 140408540  FUN_140408540  size=45 */

/* [analysis] engine; 45 bytes, 10 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_140408540(longlong param_1)

{
  uint *puVar1;
  char cVar2;
  
  cVar2 = FUN_140535ef0(*(undefined8 *)(param_1 + 0x1438));
  if (cVar2 == '\0') {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x1438) + 0xac);
    *puVar1 = *puVar1 | 0x400000;
  }
  return;
}



/* 140408580  FUN_140408580  size=95 */

/* [analysis] engine; 95 bytes, 25 instrs, 3 branches; callers: 0, callees: 4 */

void FUN_140408580(longlong param_1)

{
  char cVar1;
  
  if (*(longlong *)(param_1 + 0x1440) == 0) {
    if (*(longlong *)(param_1 + 0x1448) != 0) {
      FUN_14052ad30();
      return;
    }
  }
  else {
    cVar1 = FUN_140535ef0(*(undefined8 *)(param_1 + 0x1438));
    if (cVar1 == '\0') {
      FUN_14052ae00(*(undefined8 *)(param_1 + 0x1440),*(undefined8 *)(param_1 + 0x1438));
      FUN_140408080(param_1);
      return;
    }
  }
  return;
}



/* 1404085f0  FUN_1404085f0  size=435 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 435 bytes, 94 instrs, 14 branches; callers: 0, callees: 8 */

void FUN_1404085f0(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  int local_res8 [2];
  
  cVar1 = FUN_140535ef0(*(undefined8 *)(param_1 + 0x1438));
  if (cVar1 != '\0') {
    return;
  }
  iVar2 = FUN_140353890(param_1 + 0xb80,*(undefined4 *)(param_1 + 0xe50),
                        *(undefined4 *)(param_1 + 0xe4c));
  if (iVar2 == -1) {
    return;
  }
  lVar4 = *(longlong *)(param_1 + 0xdd0) + (longlong)iVar2 * 0x5d8;
  if (lVar4 == 0) {
    return;
  }
  if (*(int *)(lVar4 + 0x2d0) == -1) {
    return;
  }
  if (*(longlong *)(param_1 + 0x1438) == 0) {
    return;
  }
  if (*(longlong *)(param_1 + 0x1440) != 0) {
    FUN_14052ae00(*(longlong *)(param_1 + 0x1440),*(longlong *)(param_1 + 0x1438));
    FUN_14052af20(*(undefined8 *)(param_1 + 0x1440),*(undefined4 *)(lVar4 + 0x2d0),
                  *(undefined8 *)(param_1 + 0x1438),3);
    FUN_140408080(param_1);
    return;
  }
  local_res8[0] = FUN_14052b090();
  if (local_res8[0] == -1) {
    *(undefined8 *)(param_1 + 0x1448) = 0;
    FUN_14059cf10(&DAT_1419f89f0);
    DAT_1419f8d20 = 0;
    return;
  }
  if (DAT_1407e99d8 != (longlong *)0x0) {
    if (local_res8[0] < (int)DAT_1407e99d8[1]) {
      lVar4 = DAT_1407e99d8[3];
    }
    else {
      plVar3 = DAT_1407e99d8;
      if (local_res8[0] <= (int)DAT_1407e99d8[1]) goto LAB_1404086f8;
      lVar4 = DAT_1407e99d8[4];
    }
    plVar3 = (longlong *)FUN_140030f80(local_res8[0],lVar4,local_res8);
    if (plVar3 != (longlong *)0x0) {
LAB_1404086f8:
      lVar4 = *plVar3;
      *(longlong *)(param_1 + 0x1448) = lVar4;
      if (lVar4 == 0) {
        return;
      }
      _DAT_1419f8a00 = *(undefined8 *)(lVar4 + 0x110);
      DAT_1419f8a08 = *(undefined8 *)(lVar4 + 0x118);
      DAT_1419f8a30 = *(undefined4 *)(lVar4 + 0xa0);
      DAT_1419f8a10 = *(undefined4 *)(lVar4 + 0x120);
      DAT_1419f8a14 = *(undefined4 *)(lVar4 + 0x124);
      DAT_1419f8a18 = *(undefined4 *)(lVar4 + 0x128);
      DAT_1419f8a1c = *(undefined4 *)(lVar4 + 300);
      DAT_1419f8a20._0_4_ = *(undefined4 *)(lVar4 + 0x130);
      DAT_1419f8a20._4_4_ = *(undefined4 *)(lVar4 + 0x134);
      DAT_1419f8a28 = *(undefined4 *)(lVar4 + 0x138);
      DAT_1419f8a2c = *(undefined4 *)(lVar4 + 0x13c);
      DAT_1419f89f8 = 7;
                    /* WARNING: Could not recover jumptable at 0x000140408765. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*DAT_1419f89f0)(&DAT_1419f89f0,0);
      return;
    }
  }
  *(undefined8 *)(param_1 + 0x1448) = 0;
  return;
}



/* 1404087b0  seSpacecraftDockingDialog::vfunction5  size=332 */

/* [analysis] engine; 332 bytes, 85 instrs, 20 branches; callers: 3, callees: 2 */

void __thiscall seSpacecraftDockingDialog::vfunction5(seSpacecraftDockingDialog *this)

{
  undefined1 *puVar1;
  byte bVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  byte bVar8;
  bool bVar9;
  
  if (*(int *)PTR_DAT_14075eba8 != 2) {
    return;
  }
  if (DAT_1407e9988 == 0) {
    return;
  }
  lVar6 = *(longlong *)&this[1].seSpacecraftDockingDialog_data.field_0x10;
  bVar9 = false;
  if (lVar6 == DAT_1407e9988) {
    if (*(int *)(lVar6 + 0x6b0) == 7) {
      lVar6 = *(longlong *)(lVar6 + 0x6e8);
    }
    else {
      lVar6 = 0;
    }
    if (*(longlong *)&this[1].seSpacecraftDockingDialog_data.field_0x18 != lVar6)
    goto LAB_14040881b;
  }
  else {
LAB_14040881b:
    iVar5 = FUN_140408080(this);
    if ((iVar5 == 0) ||
       ((iVar5 == 1 && (*(int *)&this[1].seSpacecraftDockingDialog_data.field_0x8 != 1)))) {
      FUN_140408320(this,iVar5);
    }
    *(int *)&this[1].seSpacecraftDockingDialog_data.field_0x8 = iVar5;
  }
  lVar6 = *(longlong *)&this[1].seSpacecraftDockingDialog_data.field_0x18;
  if (lVar6 != 0) {
    pcVar7 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar7 = DAT_1419c0280;
    }
    if (*pcVar7 != '\0') {
      bVar4 = 8;
      goto LAB_14040887d;
    }
  }
  bVar4 = 0;
LAB_14040887d:
  bVar2 = this[1].seDialogWindow_data.field_0x520;
  lVar3 = *(longlong *)&this[1].seSpacecraftDockingDialog_data.field_0x10;
  this[1].seDialogWindow_data.field_0x520 = bVar2 & 0xf7 | bVar4;
  if ((lVar3 == 0) || (*(int *)(lVar3 + 0x1158) != 3)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  this[1].seDialogWindow_data.field_0x520 = bVar2 & 0xf3 | bVar4 | bVar8;
  if (lVar6 == 0) {
    bVar9 = *(longlong *)&this[1].seSpacecraftDockingDialog_data.field_0x20 != 0;
  }
  else if ((lVar3 != 0) && (*(int *)(lVar3 + 0x1158) == 3)) {
    bVar9 = true;
  }
  puVar1 = &this[1].seDialogWindow_data.field_0x238;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[1].seDialogWindow_data.field_0x238;
  *puVar1 = *puVar1 | bVar9 << 2;
  return;
}



/* 140408910  seSpacecraftDockingDialog::vfunction3  size=45 */

/* [analysis] engine; 45 bytes, 8 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seSpacecraftDockingDialog::vfunction3(seSpacecraftDockingDialog *this)

{
  undefined ***pppuVar1;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
                    /* WARNING: Could not recover jumptable at 0x000140408936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*pppuVar1)[0x10])
            (pppuVar1,0x42480000,
             ((float)DAT_140eac974 - *(float *)&(this->seDialogWindow_data).field_0x1c4) - 50.0);
  return;
}



/* 140408950  seSpacecraftDockingDialog::scalar_deleting_destructor  size=954 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 954 bytes, 189 instrs, 8 branches; api: FUN_14014aa00; callers: 0, callees: 10
    */

void __thiscall
seSpacecraftDockingDialog::scalar_deleting_destructor(seSpacecraftDockingDialog *this)

{
  undefined ***pppuVar1;
  seSpacecraftDockingDialog_data *psVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 ****ppppuVar10;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x42c80000,0x42c80000,&DAT_1407f3c3c,0);
  psVar2 = &this->seSpacecraftDockingDialog_data;
  local_60 = (undefined8 ****)0x0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0;
  FUN_14001f2d0(&local_60,&DAT_140682e1c);
  if (*(longlong *)&(this->seSpacecraftDockingDialog_data).field_0xe8 == 0) {
    *(undefined ****)&(this->seSpacecraftDockingDialog_data).field_0xe8 = pppuVar1;
    FUN_140362120(psVar2);
  }
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1b0 = 0x41200000;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1b4 = 0x41700000;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1b8 = 0x43960000;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1bc = 0x42700000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0x1a8 = 0;
  puVar3 = &(this->seSpacecraftDockingDialog_data).field_0x270;
  if ((undefined8 *****)puVar3 != &local_60) {
    ppppuVar10 = &local_60;
    if (7 < local_48) {
      ppppuVar10 = local_60;
    }
    FUN_140018ff0(puVar3,ppppuVar10);
  }
  uVar4 = *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1b8;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1e4 = uVar4;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1f4 = uVar4;
  uVar4 = *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1bc;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1e8 = uVar4;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x1f8 = uVar4;
  uVar4 = *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x68;
  uVar6 = *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x6c;
  uVar7 = *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x70;
  uVar8 = *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x74;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x48 = uVar4;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x4c = uVar6;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x50 = uVar7;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x54 = uVar8;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x58 = uVar4;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x5c = uVar6;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x60 = uVar7;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x64 = uVar8;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0xb8 = 0x3f8000003f800000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0xc0 = 0x3f8000003f800000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0xa8 = 0x3f8000003f800000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0xb0 = 0x3f8000003f800000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0x98 = 0x3f8000003f800000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0xa0 = 0x3f8000003f800000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0x88 = 0x3f8000003f800000;
  *(undefined8 *)&(this->seSpacecraftDockingDialog_data).field_0x90 = 0x3f8000003f800000;
  FUN_140364300(psVar2,&local_60);
  (**(code **)(*(longlong *)psVar2 + 0x98))(psVar2);
  if (7 < local_48) {
    if (0xfff < local_48 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  puVar3 = &(this->seSpacecraftDockingDialog_data).field_0x2d4;
  *puVar3 = *puVar3 | 0x10;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x898 = 0xb;
  *(undefined4 *)&(this->seSpacecraftDockingDialog_data).field_0x894 = 0x14;
  FUN_140350890(&(this->seSpacecraftDockingDialog_data).field_0x5c0,pppuVar1,0x41200000,0x42a00000);
  puVar3 = &(this->seSpacecraftDockingDialog_data).field_0x809;
  *puVar3 = *puVar3 | 0x40;
  lVar5 = *(longlong *)&(this->seSpacecraftDockingDialog_data).field_0x710;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seSpacecraftDockingDialog,void_(__cdecl_seSpacecraftDockingDialog::*)(void)___ptr64>::~seContainer<seSpacecraftDockingDialog,void_(__cdecl_seSpacecraftDockingDialog::*)(void)___ptr64>
                        */
  *puVar9 = &seContainer<seSpacecraftDockingDialog,void_(__cdecl_seSpacecraftDockingDialog::*)(void)___ptr64>
             ::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_1404085f0;
  *(undefined8 **)&(this->seSpacecraftDockingDialog_data).field_0x710 = puVar9;
  FUN_140351980(&(this->seSpacecraftDockingDialog_data).field_0x8a0,pppuVar1,0x41200000,0x41200000);
  lVar5 = *(longlong *)&this[1].seDialogWindow_data.field_0x140;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSpacecraftDockingDialog,void_(__cdecl_seSpacecraftDockingDialog::*)(void)___ptr64>
             ::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140408580;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x140 = puVar9;
  FUN_140351980(&this[1].seDialogWindow_data.field_0x2d8,pppuVar1,0x41200000,0x41200000);
  lVar5 = *(longlong *)&this[1].seDialogWindow_data.field_0x428;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar9 = operator_new(0x18);
  *puVar9 = &seContainer<seSpacecraftDockingDialog,void_(__cdecl_seSpacecraftDockingDialog::*)(void)___ptr64>
             ::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_140408540;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x428 = puVar9;
  puVar3 = &this[1].seDialogWindow_data.field_0x520;
  *puVar3 = *puVar3 & 0xf7;
  return;
}



/* 140408d20  seSpacecraftDockingDialog::seSpacecraftDockingDialog  size=117 */

/* [analysis] engine; 117 bytes, 25 instrs, 0 branches; callers: 0, callees: 4 */

seSpacecraftDockingDialog * __thiscall
seSpacecraftDockingDialog::seSpacecraftDockingDialog(seSpacecraftDockingDialog *this)

{
  seDialog::seDialog((seDialog *)this);
  this->vftablePtr = &vftable;
  seLabel::seLabel((seLabel *)&this->seSpacecraftDockingDialog_data);
  seTable::seTable((seTable *)&(this->seSpacecraftDockingDialog_data).field_0x5c0);
  seButton::seButton((seButton *)&(this->seSpacecraftDockingDialog_data).field_0x8a0);
  seButton::seButton((seButton *)&this[1].seDialogWindow_data.field_0x2d8);
  *(undefined8 *)&this[1].seSpacecraftDockingDialog_data.field_0x10 = 0;
  *(undefined8 *)&this[1].seSpacecraftDockingDialog_data.field_0x18 = 0;
  *(undefined8 *)&this[1].seSpacecraftDockingDialog_data.field_0x20 = 0;
  *(undefined4 *)&this[1].seSpacecraftDockingDialog_data.field_0x8 = 0;
  return this;
}



/* 140408e40  FUN_140408e40  size=1337 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1337 bytes, 236 instrs, 15 branches; callers: 0, callees: 8 */

void FUN_140408e40(void)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  char cVar7;
  undefined4 *puVar8;
  double *pdVar9;
  int *piVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double local_158;
  double local_150;
  double local_148;
  undefined4 local_138 [2];
  undefined4 local_130;
  float local_12c;
  undefined4 local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  if (DAT_1407e9988 != 0) {
    cVar7 = FUN_140530500(DAT_1407e9988 + 0x3fc);
    if (cVar7 != '\0') {
      _DAT_1419f8a00 = *(undefined8 *)(DAT_1407e9988 + 0x110);
      DAT_1419f8a08 = *(undefined8 *)(DAT_1407e9988 + 0x118);
      DAT_1419f8a10 = *(undefined4 *)(DAT_1407e9988 + 0x120);
      DAT_1419f8a14 = *(undefined4 *)(DAT_1407e9988 + 0x124);
      DAT_1419f8a18 = *(undefined4 *)(DAT_1407e9988 + 0x128);
      DAT_1419f8a1c = *(undefined4 *)(DAT_1407e9988 + 300);
      DAT_1419f8a20 = *(undefined8 *)(DAT_1407e9988 + 0x130);
      _DAT_1419f8a28 = *(undefined8 *)(DAT_1407e9988 + 0x138);
      DAT_1419f8a30 = DAT_1407e9984;
      DAT_1419f89f8 = 7;
      (*(code *)*DAT_1419f89f0)(&DAT_1419f89f0,0);
      FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
      lVar6 = DAT_1407e9988;
      dVar5 = *(double *)(DAT_1407e9988 + 0x934) - *(double *)(DAT_1407e9988 + 0x5f4);
      dVar4 = *(double *)(DAT_1407e9988 + 0x93c) - *(double *)(DAT_1407e9988 + 0x5fc);
      dVar2 = *(double *)(DAT_1407e9988 + 0x944) - *(double *)(DAT_1407e9988 + 0x604);
      dVar11 = dVar4 * dVar4 + dVar5 * dVar5 + dVar2 * dVar2;
      if (0.0 < dVar11) {
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_14014eb10();
        }
        else {
          auVar12._8_8_ = 0;
          auVar12._0_8_ = dVar11;
          auVar12 = sqrtpd(ZEXT816(0),auVar12);
          dVar11 = auVar12._0_8_;
        }
        dVar11 = 1.0 / dVar11;
        dVar2 = dVar2 * dVar11;
        dVar4 = dVar4 * dVar11;
        dVar5 = dVar5 * dVar11;
      }
      FUN_14003bdc0(&local_158,lVar6 + 0x654);
      dVar3 = local_148 * dVar4 - local_150 * dVar2;
      dVar2 = local_158 * dVar2 - local_148 * dVar5;
      dVar4 = local_150 * dVar5 - local_158 * dVar4;
      dVar11 = dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4;
      if (0.0 < dVar11) {
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_14014eb10();
        }
        else {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = dVar11;
          auVar12 = sqrtpd(ZEXT816(0),auVar1);
          dVar11 = auVar12._0_8_;
        }
        dVar11 = 1.0 / dVar11;
        dVar2 = dVar2 * dVar11;
        dVar4 = dVar4 * dVar11;
        dVar3 = dVar3 * dVar11;
      }
      local_110 = local_158;
      local_f8 = local_150;
      local_118 = local_150 * dVar4 - local_148 * dVar2;
      local_e0 = local_148;
      local_e8 = local_158 * dVar2 - local_150 * dVar3;
      local_100 = local_148 * dVar3 - local_158 * dVar4;
      local_108 = dVar3;
      local_f0 = dVar2;
      local_d8 = dVar4;
      FUN_140052380(&local_c8,&local_118);
      dVar11 = ABS(*(double *)(DAT_1407e9988 + 0x47c)) * 6.0;
      local_138[0] = 0;
      pdVar9 = (double *)&DAT_1419d4258;
      if (DAT_1419d4250 != (double *)0x0) {
        pdVar9 = DAT_1419d4250;
      }
      local_128 = 0;
      if (0.00048481368110953597 <= dVar11) {
        dVar11 = 0.00048481368110953597;
      }
      piVar10 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar10 = DAT_140e64010;
      }
      local_130 = 0;
      puVar8 = DAT_1419d3fe0;
      if (*piVar10 == 1) {
        puVar8 = DAT_1419d4110;
      }
      dVar11 = (dVar11 * DAT_1419d5a30) / DAT_1419d5a10;
      local_12c = (float)(*pdVar9 * 0.5) * 0.5;
      if ((puVar8 == (undefined4 *)0x0) && (puVar8 = &DAT_1419d3fe8, *piVar10 == 1)) {
        puVar8 = &DAT_1419d4118;
      }
      local_120 = *puVar8;
      local_124 = local_12c;
      local_11c = local_120;
      FUN_14057a230(&DAT_1419d46d0);
      local_158 = dVar3 * dVar11;
      local_150 = dVar2 * dVar11;
      local_148 = dVar4 * dVar11;
      FUN_140571e30(&DAT_1419d46d0,&local_158,local_138);
      pdVar9 = (double *)&DAT_1419d4258;
      if (DAT_1419d4250 != (double *)0x0) {
        pdVar9 = DAT_1419d4250;
      }
      if ((((DAT_1419d4a44 != 0) || (DAT_1419d4a4c != 0)) || (DAT_1419d4a54 != 0)) ||
         (((DAT_1419d4a5c != 0 || (DAT_1419d4a64 != 0)) || (DAT_1419d4a6c != 0)))) {
        _DAT_1419d5ba0 = 3;
        DAT_1419d5b05 = 1;
        _DAT_1419d5bd8 = local_c8;
        _DAT_1419d5be0 = uStack_c0;
        DAT_1419d5c18 = 0;
        _DAT_1419d5be8 = local_b8;
        _DAT_1419d5bf0 = uStack_b0;
        _DAT_1419d5bf8 = DAT_1419d4748;
        uRam00000001419d5c00 = DAT_1419d4750;
        _DAT_1419d5c08 = _DAT_1419d4758;
        uRam00000001419d5c10 = DAT_1419d4760;
        _DAT_1419d58f8 = 0;
        _DAT_1419d5bb8 = 0;
        _DAT_1419d5ba8 = 0;
        _DAT_1419d5900 = 0;
        DAT_1419d5908 = 0;
        _DAT_1419d5bb0 = *pdVar9 * 0.5;
      }
      FUN_140433880();
    }
  }
  return;
}



/* 140409380  FUN_140409380  size=199 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 199 bytes, 37 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140409380(void)

{
  double *pdVar1;
  
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    _DAT_1419f8a00 = *(undefined8 *)(DAT_1407e9988 + 0x110);
    DAT_1419f8a08 = *(undefined8 *)(DAT_1407e9988 + 0x118);
    DAT_1419f8a30 = *(undefined4 *)(DAT_1407e9988 + 0xa0);
    DAT_1419f8a10 = *(undefined4 *)(DAT_1407e9988 + 0x120);
    DAT_1419f8a14 = *(undefined4 *)(DAT_1407e9988 + 0x124);
    DAT_1419f8a18 = *(undefined4 *)(DAT_1407e9988 + 0x128);
    DAT_1419f8a1c = *(undefined4 *)(DAT_1407e9988 + 300);
    DAT_1419f8a20._0_4_ = *(undefined4 *)(DAT_1407e9988 + 0x130);
    DAT_1419f8a20._4_4_ = *(undefined4 *)(DAT_1407e9988 + 0x134);
    DAT_1419f8a28 = *(undefined4 *)(DAT_1407e9988 + 0x138);
    DAT_1419f8a2c = *(undefined4 *)(DAT_1407e9988 + 0x13c);
    DAT_1419f89f8 = 7;
    (*(code *)*DAT_1419f89f0)(&DAT_1419f89f0,0);
    FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
    if (DAT_1407e9988 != 0) {
      pdVar1 = (double *)&DAT_1419d4578;
      if (DAT_1419d4570 != (double *)0x0) {
        pdVar1 = DAT_1419d4570;
      }
      FUN_140539260(DAT_1407e9988,SUB84(*pdVar1 * 0.75,0),1);
      return;
    }
  }
  return;
}



/* 140409450  FUN_140409450  size=190 */

/* [analysis] engine; 190 bytes, 36 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_140409450(void)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    lVar1 = *(longlong *)(DAT_1407e9988 + 0x6e8);
    FUN_14052a9d0();
    cVar3 = FUN_140530500(DAT_1407e9988 + 0x690);
    lVar2 = DAT_1407e9988;
    if (cVar3 != '\0') {
      if ((*(longlong *)(DAT_1407e9988 + 0x6e8) != lVar1) &&
         ((*(byte *)(DAT_1407e9988 + 0xb8) & 1) != 0)) {
        *(ulonglong *)(DAT_1407e9988 + 0xb8) =
             *(ulonglong *)(DAT_1407e9988 + 0xb8) & 0xfffffffffffff800;
        *(undefined8 *)(lVar2 + 0xaac) = 0;
        *(undefined8 *)(lVar2 + 0xaa4) = 0;
        *(undefined8 *)(lVar2 + 0xa9c) = 0;
        *(undefined8 *)(lVar2 + 0xac4) = 0;
        *(undefined8 *)(lVar2 + 0xabc) = 0;
        *(undefined8 *)(lVar2 + 0xab4) = 0;
      }
      FUN_14052ac50(DAT_1407e9988,0);
      return;
    }
  }
  return;
}



/* 140409520  FUN_140409520  size=109 */

/* [analysis] engine; 109 bytes, 22 instrs, 3 branches; callers: 1, callees: 4 */

void FUN_140409520(void)

{
  longlong lVar1;
  char cVar2;
  
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    FUN_14052a9d0();
    cVar2 = FUN_140530500(DAT_1407e9988 + 0x690);
    if (cVar2 != '\0') {
      FUN_14052d610(DAT_1407e9988);
      lVar1 = DAT_1407e9988;
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff4fff;
      *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 0x4000;
      FUN_1403822d0();
      return;
    }
  }
  return;
}



/* 1404095a0  FUN_1404095a0  size=184 */

/* [analysis] engine; 184 bytes, 37 instrs, 6 branches; callers: 1, callees: 4 */

void FUN_1404095a0(void)

{
  longlong lVar1;
  char cVar2;
  char *pcVar3;
  
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x80000) == 0) {
      pcVar3 = &DAT_1419c0288;
      if (DAT_1419c0280 != (char *)0x0) {
        pcVar3 = DAT_1419c0280;
      }
      if (*pcVar3 == '\0') {
        pcVar3 = &DAT_1419c0688;
        if (DAT_1419c0680 != (char *)0x0) {
          pcVar3 = DAT_1419c0680;
        }
        if (*pcVar3 == '\0') {
          return;
        }
      }
    }
    FUN_14052a9d0();
    cVar2 = FUN_140530500(DAT_1407e9988 + 0x690);
    if (cVar2 != '\0') {
      FUN_14052d0e0(DAT_1407e9988,0);
      lVar1 = DAT_1407e9988;
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff8fff;
      *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 0x8000;
      FUN_1403822d0();
      return;
    }
  }
  return;
}



/* 140409660  FUN_140409660  size=116 */

/* [analysis] engine; 116 bytes, 27 instrs, 5 branches; callers: 0, callees: 5 */

void FUN_140409660(void)

{
  char cVar1;
  longlong lVar2;
  
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    FUN_14052a9d0();
    cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
    if (cVar1 != '\0') {
      lVar2 = DAT_1407e9988;
      cVar1 = FUN_14004fa30(DAT_1407e9988);
      if ((cVar1 != '\0') && (10000.0 < *(double *)(lVar2 + 0x918))) {
        FUN_1404095a0();
        return;
      }
      FUN_140409520();
      return;
    }
  }
  return;
}



/* 1404096e0  FUN_1404096e0  size=613 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 613 bytes, 131 instrs, 13 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1404096e0(void)

{
  float fVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auStackY_a8 [32];
  undefined1 local_70 [32];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  lVar6 = DAT_1407e9988;
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (DAT_1407e9988 != 0) {
    fVar1 = *(float *)(DAT_1407e9988 + 0xb64);
    if ((*(ulonglong *)(DAT_1407e9988 + 0xb8) & 0x400000000) == 0) {
      if (fVar1 != 0.0) {
        uVar2 = *(ulonglong *)(DAT_1407e9988 + 0xb8);
        *(ulonglong *)(DAT_1407e9988 + 0xb8) = uVar2 | 0x400000000;
        *(undefined4 *)(lVar6 + 0xc50) = 0;
        if ((*(uint *)(lVar6 + 0xac) & 0x20) != 0) {
          *(uint *)(lVar6 + 0xac) = *(uint *)(lVar6 + 0xac) & 0xffffffdf;
          *(ulonglong *)(lVar6 + 0xb8) = uVar2 | 0xc00000000;
          *(float *)(lVar6 + 0xc14) = fVar1;
        }
      }
    }
    else {
      *(ulonglong *)(DAT_1407e9988 + 0xb8) =
           *(ulonglong *)(DAT_1407e9988 + 0xb8) & 0xfffffff3ffffffff;
      *(float *)(lVar6 + 0xc04) = fVar1 * 0.0;
    }
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    uStack_18 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f3a14 + lVar6 * 2) != 0);
    FUN_14001f2d0(&local_30);
    puVar5 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar5 = DAT_140eb3320;
    }
    puVar3 = (ulonglong *)FUN_1400225a0(&local_30,puVar5,DAT_140eb3330);
    local_50 = *puVar3;
    uStack_48 = puVar3[1];
    local_40 = puVar3[2];
    uStack_38 = puVar3[3];
    puVar3[2] = 0;
    puVar3[3] = 7;
    *(undefined2 *)puVar3 = 0;
    uVar4 = FUN_140028b40(local_70,&local_50);
    FUN_1404351e0(&DAT_1407f4010,uVar4);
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
    if (7 < uStack_18) {
      if ((0xfff < uStack_18 * 2 + 2) &&
         (0x1f < (CONCAT44(uStack_2c,local_30) - *(longlong *)(CONCAT44(uStack_2c,local_30) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140409950  FUN_140409950  size=549 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 549 bytes, 119 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_140409950(void)

{
  ulonglong *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 auStackY_a8 [32];
  undefined1 local_70 [32];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  lVar4 = DAT_1407e9988;
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (DAT_1407e9988 != 0) {
    if ((*(ulonglong *)(DAT_1407e9988 + 0xb8) & 0x200000000) == 0) {
      *(ulonglong *)(DAT_1407e9988 + 0xb8) = *(ulonglong *)(DAT_1407e9988 + 0xb8) | 0x200000000;
      FUN_140522a50(lVar4);
    }
    else {
      *(ulonglong *)(DAT_1407e9988 + 0xb8) =
           *(ulonglong *)(DAT_1407e9988 + 0xb8) & 0xfffffffcffff0fff;
    }
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f3a0c + lVar4 * 2) != 0);
    FUN_14001f2d0(local_30);
    puVar3 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar3 = DAT_140eb3320;
    }
    puVar1 = (ulonglong *)FUN_1400225a0(local_30,puVar3,DAT_140eb3330);
    local_50 = *puVar1;
    uStack_48 = puVar1[1];
    local_40 = puVar1[2];
    uStack_38 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    uVar2 = FUN_140028b40(local_70,&local_50);
    FUN_1404351e0(&DAT_1407f4010,uVar2);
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
  }
  return;
}



/* 140409b80  FUN_140409b80  size=80 */

/* [analysis] engine; 80 bytes, 18 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_140409b80(void)

{
  longlong lVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  FUN_14052a9d0();
  lVar1 = DAT_1407e9988;
  FUN_14051dcd0(DAT_1407e9988,PTR_DAT_14075eba8 + 0x1750);
  FUN_140522a50(lVar1,0);
  return;
}



/* 140409ca0  FUN_140409ca0  size=82 */

/* [analysis] engine; 82 bytes, 17 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140409ca0(void)

{
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    DAT_140807c39 = 0;
    if (DAT_140807c38 != '\0') {
      FUN_14040a480();
      return;
    }
    FUN_14002a210(&DAT_14106cd20,&DAT_1419f89f0);
    DAT_140807c38 = '\x01';
  }
  return;
}



/* 140409d00  FUN_140409d00  size=82 */

/* [analysis] engine; 82 bytes, 17 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_140409d00(void)

{
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    DAT_140807c38 = 0;
    if (DAT_140807c39 != '\0') {
      FUN_14040a360();
      return;
    }
    FUN_14002a210(&DAT_14106cd20,&DAT_1419f89f0);
    DAT_140807c39 = '\x01';
  }
  return;
}



/* 140409d60  FUN_140409d60  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140409d60(void)

{
  char cVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
  if (cVar1 == '\0') {
    FUN_1400547e0(DAT_1407e9988 + 0x690,DAT_1407e9988 + 0x168);
  }
  FUN_14052a690(DAT_1407e9988,0x80,0);
  return;
}



/* 140409dc0  FUN_140409dc0  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140409dc0(void)

{
  char cVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
  if (cVar1 == '\0') {
    FUN_1400547e0(DAT_1407e9988 + 0x690,DAT_1407e9988 + 0x168);
  }
  FUN_14052a690(DAT_1407e9988,0x40,0);
  return;
}



/* 140409e20  FUN_140409e20  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140409e20(void)

{
  char cVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
  if (cVar1 == '\0') {
    FUN_1400547e0(DAT_1407e9988 + 0x690,DAT_1407e9988 + 0x168);
  }
  FUN_14052a690(DAT_1407e9988,0x20,0);
  return;
}



/* 140409e80  FUN_140409e80  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140409e80(void)

{
  char cVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
  if (cVar1 == '\0') {
    FUN_1400547e0(DAT_1407e9988 + 0x690,DAT_1407e9988 + 0x168);
  }
  FUN_14052a690(DAT_1407e9988,0x10,0);
  return;
}



/* 140409ee0  FUN_140409ee0  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140409ee0(void)

{
  char cVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
  if (cVar1 == '\0') {
    FUN_1400547e0(DAT_1407e9988 + 0x690,DAT_1407e9988 + 0x168);
  }
  FUN_14052a690(DAT_1407e9988,8,0);
  return;
}



/* 140409f40  FUN_140409f40  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140409f40(void)

{
  char cVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
  if (cVar1 == '\0') {
    FUN_1400547e0(DAT_1407e9988 + 0x690,DAT_1407e9988 + 0x168);
  }
  FUN_14052a690(DAT_1407e9988,4,0);
  return;
}



/* 140409fa0  FUN_140409fa0  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140409fa0(void)

{
  char cVar1;
  
  if (DAT_1407e9988 == 0) {
    return;
  }
  cVar1 = FUN_140530500(DAT_1407e9988 + 0x690);
  if (cVar1 == '\0') {
    FUN_1400547e0(DAT_1407e9988 + 0x690,DAT_1407e9988 + 0x168);
  }
  FUN_14052a690(DAT_1407e9988,2,0);
  return;
}



/* 14040a0a0  FUN_14040a0a0  size=131 */

/* [analysis] engine; 131 bytes, 22 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_14040a0a0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1407e9988;
  if (DAT_1407e9988 == 0) {
    return;
  }
  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x4000) == 0) {
    *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff4fff;
    *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 0x4000;
    (**(code **)(DAT_141062e98 + 0xa8))(&DAT_141062e98);
    DAT_140850628 = &DAT_141062e88;
    FUN_14057a4a0(&DAT_1419d46d0);
    return;
  }
  *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff0fff;
                    /* WARNING: Could not recover jumptable at 0x00014040a0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_141062e98 + 0xb0))();
  return;
}



/* 14040a130  FUN_14040a130  size=213 */

/* [analysis] engine; 213 bytes, 42 instrs, 10 branches; callers: 0, callees: 2 */

void FUN_14040a130(void)

{
  longlong lVar1;
  char *pcVar2;
  
  lVar1 = DAT_1407e9988;
  if (DAT_1407e9988 != 0) {
    if ((*(uint *)(DAT_1407e9988 + 0xac) >> 0xf & 1) == 0) {
      if ((*(uint *)(DAT_1407e9988 + 0xac) >> 0x13 & 1) == 0) {
        pcVar2 = &DAT_1419c0288;
        if (DAT_1419c0280 != (char *)0x0) {
          pcVar2 = DAT_1419c0280;
        }
        if (*pcVar2 == '\0') {
          pcVar2 = &DAT_1419c0688;
          if (DAT_1419c0680 != (char *)0x0) {
            pcVar2 = DAT_1419c0680;
          }
          if (*pcVar2 == '\0') goto LAB_14040a1ec;
        }
      }
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff8fff;
      *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 0x8000;
      if ((*(char *)(DAT_1407e9988 + 0xf75) < '\x01') ||
         (*(int *)(((ulonglong)*(byte *)(DAT_1407e9988 + 0xf76) + 0x42) * 0x3c + DAT_1407e9988) != 1
         )) {
        FUN_14057a230(&DAT_1419d46d0);
      }
      else {
        FUN_14057a4a0(&DAT_1419d46d0);
      }
    }
    else {
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff0fff;
    }
  }
LAB_14040a1ec:
                    /* WARNING: Could not recover jumptable at 0x00014040a1fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_141062e98 + 0xb0))(&DAT_141062e98);
  return;
}



/* 14040a210  FUN_14040a210  size=148 */

/* [analysis] engine; 148 bytes, 27 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_14040a210(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1407e9988;
  if (DAT_1407e9988 != 0) {
    if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x2000) == 0) {
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff2fff;
      *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 0x2000;
      if ((*(char *)(DAT_1407e9988 + 0xf75) < '\x01') ||
         (*(int *)(((ulonglong)*(byte *)(DAT_1407e9988 + 0xf76) + 0x42) * 0x3c + DAT_1407e9988) != 1
         )) {
        FUN_14057a230(&DAT_1419d46d0);
      }
      else {
        FUN_14057a4a0(&DAT_1419d46d0);
      }
    }
    else {
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff0fff;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014040a29d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_141062e98 + 0xb0))(&DAT_141062e98);
  return;
}



/* 14040a2b0  FUN_14040a2b0  size=97 */

/* [analysis] engine; 97 bytes, 16 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_14040a2b0(void)

{
  longlong lVar1;
  
  lVar1 = DAT_1407e9988;
  if (DAT_1407e9988 != 0) {
    if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x1000) == 0) {
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff1fff;
      *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 0x1000;
      FUN_14057a4a0(&DAT_1419d46d0);
    }
    else {
      *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) & 0xffff0fff;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00014040a30a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_141062e98 + 0xb0))(&DAT_141062e98);
  return;
}



/* 14040a360  FUN_14040a360  size=268 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 268 bytes, 47 instrs, 2 branches; callers: 6, callees: 6 */

void FUN_14040a360(void)

{
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  seSelection::seSelection(&local_3b8,0x1419f89f0);
  FUN_14002a210(&DAT_1419f89f0,&DAT_14106cd20);
  DAT_140807c39 = 0;
  if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
    FUN_14052a720(DAT_1407e9988 + 0x3fc,local_3b8.seSelectionBasic_data.offset_0x90,
                  local_3b8.seSelectionBasic_data.offset_0x30._4_4_);
    *(uint *)(DAT_1407e9988 + 0xac) = *(uint *)(DAT_1407e9988 + 0xac) | 0x10;
  }
                    /* inlined constructor: seSelection::seSelection */
  local_3b8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.offset_0x40);
  return;
}



/* 14040a480  FUN_14040a480  size=257 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 257 bytes, 47 instrs, 3 branches; callers: 6, callees: 6 */

void FUN_14040a480(void)

{
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  seSelection::seSelection(&local_3b8,0x1419f89f0);
  FUN_14002a210(&DAT_1419f89f0,&DAT_14106cd20);
  DAT_140807c38 = 0;
  if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
     (DAT_1407e9988 != local_3b8.seSelectionBasic_data.offset_0x88)) {
    FUN_14052cfc0(DAT_1407e9988 + 0x690,&local_3b8);
  }
                    /* inlined constructor: seSelection::seSelection */
  local_3b8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.offset_0x40);
  return;
}



/* 14040a590  FUN_14040a590  size=16114 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014040b7ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 16114 bytes, 3390 instrs, 242 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "Mach" "%s %1.0f%%"; callers: 1, callees: 76 */

void FUN_14040a590(void)

{
  uint uVar1;
  bool bVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  longlong lVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  undefined1 (*pauVar11) [16];
  double *pdVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float *pfVar15;
  ulonglong *puVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  longlong *plVar19;
  undefined1 uVar20;
  byte bVar21;
  byte bVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  double dVar30;
  undefined1 auVar31 [16];
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double dVar41;
  double dVar42;
  float fVar43;
  double dVar44;
  undefined8 unaff_XMM11_Qb;
  undefined1 auVar45 [16];
  undefined1 auStackY_388 [32];
  char local_343;
  undefined1 local_328 [16];
  double local_318;
  double dStack_310;
  undefined1 local_308 [16];
  double local_2f8;
  double dStack_2f0;
  double local_2e8;
  float local_2d8;
  undefined8 local_2c8;
  undefined8 local_2c0;
  double local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  double adStack_288 [2];
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  ulonglong local_228 [2];
  undefined1 local_218 [16];
  longlong local_208 [3];
  ulonglong local_1f0;
  longlong local_1e8 [3];
  ulonglong local_1d0;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  double local_198;
  ulonglong uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  undefined1 local_168 [32];
  undefined1 local_148 [96];
  float local_e8;
  ulonglong local_d8;
  
  lVar7 = DAT_1407e9988;
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_388;
  if (DAT_1407e9988 == 0) {
    return;
  }
  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0xf000) == 0) {
    return;
  }
  if (DAT_1419f1ec8 != '\0') {
    if (DAT_1419f1eb4 == 2) {
      return;
    }
    if (DAT_1419f1eb4 == -1) {
      return;
    }
  }
  lVar25 = DAT_1407e9988 + 0x3fc;
  if (*(int *)(DAT_1407e9988 + 0x188) == 6) {
    cVar8 = FUN_140530500();
    local_343 = '\x01';
    if (cVar8 == '\0') goto LAB_14040a674;
  }
  else {
LAB_14040a674:
    local_343 = '\0';
  }
  cVar8 = FUN_140530500(lVar25);
  cVar9 = FUN_140530500(lVar7 + 0x690);
  if (((*(longlong *)(lVar7 + 0x45c) == 0) ||
      ((*(byte *)(*(longlong *)(lVar7 + 0x45c) + 400) & 1) == 0)) || (*(int *)(lVar7 + 0x41c) != 6))
  {
    lVar27 = 0;
  }
  else {
    lVar27 = *(longlong *)(lVar7 + 0x454);
  }
  lVar24 = 0;
  if ((*(longlong *)(lVar7 + 0x140) != 0) && (cVar8 != '\0')) {
    lVar24 = *(longlong *)(lVar7 + 0x140);
  }
  local_2e8 = 1.0;
  local_2f8 = 0.0;
  dStack_2f0 = 0.0;
  local_308 = ZEXT816(0x3ff0000000000000);
  local_318 = 0.0;
  dStack_310 = 0.0;
  local_328 = ZEXT816(0x3ff0000000000000);
  local_268 = *(double *)(lVar7 + 0xa44);
  local_250 = *(double *)(lVar7 + 0xa2c);
  local_238 = *(double *)(lVar7 + 0xa14);
  uVar13 = 0;
  local_270 = *(double *)(lVar7 + 0xa3c);
  local_258 = *(double *)(lVar7 + 0xa24);
  local_240 = *(double *)(lVar7 + 0xa0c);
  local_278 = *(double *)(lVar7 + 0xa34);
  local_260 = *(double *)(lVar7 + 0xa1c);
  local_248 = *(double *)(lVar7 + 0xa04);
  uVar1 = *(uint *)(lVar7 + 0xac);
  if (((uVar1 >> 0xd & 1) == 0) || (cVar8 == '\0')) {
    if (((uVar1 >> 0xc & 1) == 0) || (cVar8 == '\0')) {
      if (((uVar1 >> 0xf & 1) == 0) || (cVar9 == '\0')) {
        if (((uVar1 >> 0xe & 1) == 0) || (cVar9 == '\0')) goto LAB_14040ab08;
        local_328 = *(undefined1 (*) [16])(lVar7 + 0x800);
        local_318 = *(double *)(lVar7 + 0x810);
        dStack_310 = *(double *)(lVar7 + 0x818);
        local_308 = *(undefined1 (*) [16])(lVar7 + 0x820);
        local_2f8 = *(double *)(lVar7 + 0x830);
        dStack_2f0 = *(double *)(lVar7 + 0x838);
        uVar28 = (undefined4)*(undefined8 *)(lVar7 + 0x840);
        uVar29 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x840) >> 0x20);
      }
      else {
        local_328 = *(undefined1 (*) [16])(lVar7 + 0xa04);
        local_318 = *(double *)(lVar7 + 0xa14);
        dStack_310 = *(double *)(lVar7 + 0xa1c);
        local_308 = *(undefined1 (*) [16])(lVar7 + 0xa24);
        local_2f8 = *(double *)(lVar7 + 0xa34);
        dStack_2f0 = *(double *)(lVar7 + 0xa3c);
        uVar28 = (undefined4)*(undefined8 *)(lVar7 + 0xa44);
        uVar29 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0xa44) >> 0x20);
      }
    }
    else {
      pauVar11 = (undefined1 (*) [16])FUN_14003bdc0(local_228,lVar7 + 0x624);
      auVar40 = *pauVar11;
      dVar44 = *(double *)pauVar11[1];
      uStack_1a0 = 0.0;
      dVar32 = auVar40._0_8_;
      local_198 = -dVar32;
      local_1a8 = dVar44;
      pdVar12 = (double *)FUN_14003bdc0(&local_188,&local_1a8);
      dVar30 = *pdVar12;
      dStack_310 = pdVar12[1];
      local_2f8 = pdVar12[2];
      dVar41 = auVar40._8_8_ * local_2f8 - dStack_310 * dVar44;
      local_308._0_8_ = dVar30 * dVar44 - local_2f8 * dVar32;
      auVar5._4_8_ = uVar13;
      auVar5._0_4_ = auVar40._4_4_;
      auVar34._0_8_ = auVar5._0_8_ << 0x20;
      auVar34._8_4_ = auVar40._8_4_;
      auVar34._12_4_ = auVar40._12_4_;
      local_308._8_8_ = auVar34._8_8_;
      dStack_2f0 = dStack_310 * dVar32 - auVar40._8_8_ * dVar30;
      local_218._0_8_ = dVar44;
      local_328._8_4_ = SUB84(dVar41,0);
      local_328._0_8_ = dVar30;
      local_328._12_4_ = (int)((ulonglong)dVar41 >> 0x20);
      local_318 = dVar32;
      local_2e8 = dVar44;
      adStack_288[0] = dVar44;
      local_198 = local_2f8;
      pauVar11 = (undefined1 (*) [16])FUN_140022320(&local_2c8,lVar7 + 0x56c,local_328);
      local_328 = *pauVar11;
      local_318 = *(double *)pauVar11[1];
      dStack_310 = *(double *)(pauVar11[1] + 8);
      local_308 = pauVar11[2];
      local_2f8 = *(double *)pauVar11[3];
      dStack_2f0 = *(double *)(pauVar11[3] + 8);
      uVar28 = (undefined4)*(undefined8 *)pauVar11[4];
      uVar29 = (undefined4)((ulonglong)*(undefined8 *)pauVar11[4] >> 0x20);
    }
    local_2e8 = (double)CONCAT44(uVar29,uVar28);
  }
  else {
    pauVar11 = (undefined1 (*) [16])FUN_14003bdc0(&local_188,lVar7 + 0x60c);
    auVar40 = *pauVar11;
    dVar44 = *(double *)pauVar11[1];
    local_1a8 = (double)(*(ulonglong *)(lVar7 + 0x654) ^ 0x8000000000000000);
    uStack_1a0 = (double)(*(ulonglong *)(lVar7 + 0x65c) ^ 0x8000000000000000);
    local_198 = (double)(*(ulonglong *)(lVar7 + 0x664) ^ 0x8000000000000000);
    pauVar11 = (undefined1 (*) [16])FUN_14003bdc0(&local_188,&local_1a8);
    auVar34 = *pauVar11;
    dVar30 = *(double *)pauVar11[1];
    auVar3._4_8_ = unaff_XMM11_Qb;
    auVar3._0_4_ = auVar34._4_4_;
    auVar45._0_8_ = auVar3._0_8_ << 0x20;
    auVar45._8_4_ = auVar34._8_4_;
    auVar45._12_4_ = auVar34._12_4_;
    dVar41 = auVar45._8_8_;
    auVar4._4_8_ = uVar13;
    auVar4._0_4_ = auVar40._4_4_;
    auVar33._0_8_ = auVar4._0_8_ << 0x20;
    auVar33._8_4_ = auVar40._8_4_;
    auVar33._12_4_ = auVar40._12_4_;
    local_1a8 = dVar41 * dVar44 - auVar33._8_8_ * dVar30;
    dVar32 = auVar34._0_8_;
    uStack_1a0 = auVar40._0_8_ * dVar30 - dVar44 * dVar32;
    local_198 = auVar33._8_8_ * dVar32 - dVar41 * auVar40._0_8_;
    pdVar12 = (double *)FUN_14003bdc0(local_228,&local_1a8);
    dStack_2f0 = pdVar12[2];
    dVar44 = -pdVar12[1];
    local_328._8_8_ = -*pdVar12;
    dStack_310 = -dStack_2f0 * dVar32 - -*pdVar12 * dVar30;
    local_2f8 = dVar41 * (double)local_328._8_8_ - dVar44 * dVar32;
    local_218._0_8_ = dVar30;
    local_328._0_8_ = dVar44 * dVar30 - dVar41 * -dStack_2f0;
    local_308._8_4_ = auVar34._8_4_;
    local_308._0_8_ = dVar44;
    local_308._12_4_ = auVar34._12_4_;
    dStack_2f0 = -dStack_2f0;
    local_318 = dVar32;
    local_2e8 = dVar30;
    adStack_288[0] = dVar30;
  }
LAB_14040ab08:
  fVar43 = *(float *)(lVar7 + 200);
  dVar44 = (double)FUN_140440450(lVar7 + 0x94c,&DAT_1419d46d0);
  dVar44 = (dVar44 / ((double)fVar43 * 3.240779289444365e-14) - 5.0) / 10.0;
  if (0.0 <= dVar44) {
    dVar30 = 1.0;
    if (dVar44 <= 1.0) {
      dVar30 = dVar44;
    }
  }
  else {
    dVar30 = 0.0;
  }
  fVar43 = (float)(1.0 - dVar30);
  local_1a8 = (double)CONCAT44(fVar43 * DAT_140eaf308,fVar43 * DAT_140eaf304);
  uStack_1a0 = (double)CONCAT44(fVar43 * DAT_140eaf310,fVar43 * DAT_140eaf30c);
  FUN_140375ae0(&DAT_140eac970,&local_1a8);
  if (((DAT_140807c39 == '\0') &&
      ((((*(uint *)(lVar7 + 0xac) >> 0xe & 1) != 0 || (cVar8 != '\0')) ||
       ((*(uint *)(lVar7 + 0xac) & 2) == 0)))) || (DAT_140855130 == 0)) {
    _DAT_140c7a384 = DAT_140eaf304;
    _DAT_140c7a388 = DAT_140eaf308;
    _DAT_140c7a38c = DAT_140eaf30c;
    _DAT_140c7a390 = DAT_140eaf310;
  }
  else {
    _DAT_140c7a384 = _DAT_1407fb7d0;
    _DAT_140c7a388 = _DAT_1407fb7d4;
    _DAT_140c7a38c = _DAT_1407fb7d8;
    _DAT_140c7a390 = DAT_1407fb7dc;
  }
  _DAT_140c7a384 = _DAT_140c7a384 * DAT_140c7a394;
  _DAT_140c7a388 = _DAT_140c7a388 * DAT_140c7a394;
  _DAT_140c7a38c = _DAT_140c7a38c * DAT_140c7a394;
  _DAT_140c7a390 = _DAT_140c7a390 * DAT_140c7a394;
  lVar26 = -1;
  if (DAT_140807c39 == '\0') {
    _DAT_140c7a384 = _DAT_140eaf354 * DAT_140c7a394;
    _DAT_140c7a388 = fRam0000000140eaf358 * DAT_140c7a394;
    _DAT_140c7a38c = fRam0000000140eaf35c * DAT_140c7a394;
    _DAT_140c7a390 = _DAT_140eaf360 * DAT_140c7a394;
    if (cVar8 == '\0') {
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while (*(short *)(DAT_1407f11cc + lVar23 * 2) != 0);
      FUN_14001f2d0(&local_188);
      local_228[0] = 0;
      local_228[1] = 0;
      local_218 = ZEXT816(0);
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while (*(short *)(DAT_1407f3894 + lVar23 * 2) != 0);
      FUN_14001f2d0(local_228);
      FUN_140028b40(local_1e8,local_228,&DAT_140eb3340);
      FUN_140023d30(local_208);
      FUN_1402072d0(&DAT_14087a0c0);
      FUN_14001b890(local_208);
      FUN_14001b890(local_1e8);
      if (7 < (ulonglong)local_218._8_8_) {
        FUN_14001b830(local_228,local_228[0]);
      }
      local_218 = ZEXT816(7) << 0x40;
      local_228[0] = local_228[0] & 0xffffffffffff0000;
      if (7 < uStack_170) {
        FUN_14001b830(&local_188,local_188);
      }
    }
    else {
      uVar13 = FUN_14001f3c0(&local_1c8,DAT_1407f3894);
      uVar13 = FUN_140028b40(local_208,uVar13,&DAT_140eb3340);
      FUN_140028b40(local_1e8,uVar13,lVar25);
      FUN_1402072d0(&DAT_14087a0c0);
      FUN_14001b890(local_1e8);
      FUN_14001b890(local_208);
      FUN_14001b890(&local_1c8);
    }
  }
  else {
    FUN_140207370(&DAT_14087a0c0);
  }
  fVar43 = (float)DAT_140eac970 * 0.5 + DAT_14106ccf4;
  _DAT_140c7a384 = DAT_140eaf304;
  _DAT_140c7a388 = DAT_140eaf308;
  _DAT_140c7a38c = DAT_140eaf30c;
  _DAT_140c7a390 = DAT_140eaf310;
  if (((DAT_140807c38 != '\0') || (((*(uint *)(lVar7 + 0xac) & 0x4000) != 0 && (cVar9 == '\0')))) &&
     (DAT_140855130 != 0)) {
    _DAT_140c7a384 = _DAT_1407fb7d0;
    _DAT_140c7a388 = _DAT_1407fb7d4;
    _DAT_140c7a38c = _DAT_1407fb7d8;
    _DAT_140c7a390 = DAT_1407fb7dc;
  }
  _DAT_140c7a390 = _DAT_140c7a390 * DAT_140c7a394;
  _DAT_140c7a38c = _DAT_140c7a38c * DAT_140c7a394;
  _DAT_140c7a388 = _DAT_140c7a388 * DAT_140c7a394;
  _DAT_140c7a384 = _DAT_140c7a384 * DAT_140c7a394;
  if (DAT_140807c38 == '\0') {
    _DAT_140c7a384 = _DAT_140eaf364 * DAT_140c7a394;
    _DAT_140c7a388 = fRam0000000140eaf368 * DAT_140c7a394;
    _DAT_140c7a38c = fRam0000000140eaf36c * DAT_140c7a394;
    _DAT_140c7a390 = _DAT_140eaf370 * DAT_140c7a394;
    lVar23 = -1;
    if (cVar9 == '\0') {
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      do {
        lVar23 = lVar23 + 1;
      } while (*(short *)(DAT_1407f11cc + lVar23 * 2) != 0);
      FUN_14001f2d0(&local_188);
      local_228[0] = 0;
      local_228[1] = 0;
      local_218 = ZEXT816(0);
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while (*(short *)(DAT_1407f38a4 + lVar23 * 2) != 0);
      FUN_14001f2d0(local_228);
      FUN_140028b40(local_1e8,local_228,&DAT_140eb3340);
      FUN_140023d30(&local_1a8);
      FUN_140207370(&DAT_14087a0c0);
      FUN_14001b890(&local_1a8);
      FUN_14001b890(local_1e8);
      if (7 < (ulonglong)local_218._8_8_) {
        FUN_14001b830(local_228,local_228[0]);
      }
      local_218 = ZEXT816(7) << 0x40;
      local_228[0] = local_228[0] & 0xffffffffffff0000;
      if (7 < uStack_170) {
        FUN_14001b830(&local_188,local_188);
      }
    }
    else {
      local_228[0] = 0;
      local_228[1] = 0;
      local_218 = ZEXT816(0);
      do {
        lVar23 = lVar23 + 1;
      } while (*(short *)(DAT_1407f38a4 + lVar23 * 2) != 0);
      FUN_14001f2d0(local_228);
      uVar13 = FUN_140028b40(local_208,local_228,&DAT_140eb3340);
      FUN_140028b40(local_1e8,uVar13,lVar7 + 0x690);
      FUN_140207370(&DAT_14087a0c0);
      FUN_14001b890(local_1e8);
      FUN_14001b890(local_208);
      FUN_14001b890(local_228);
    }
  }
  else {
    FUN_140207370(&DAT_14087a0c0);
  }
  _DAT_140c7a384 = DAT_140eaf304 * DAT_140c7a394;
  _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
  _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
  _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
  local_2c8 = 0x3ff0000000000000;
  local_2b0 = 0xc7d2ced320000000;
  local_2b8 = -9.999999680285692e+37;
  local_2a0 = 0;
  uStack_298 = 0;
  local_2a8 = 0;
  local_290 = 0;
  adStack_288[0] = 0.0;
  local_2c0 = 0;
  if (((lVar27 != 0) && (lVar24 != 0)) && (2 < *(int *)(lVar27 + 0x20))) {
    if ((*(uint *)(lVar24 + 0x198) & 0x200) == 0) {
      FUN_140513d20(lVar24);
    }
    FUN_1404d6150(lVar27,lVar7 + 0x624,lVar7 + 0x684,&local_2c8);
    local_1a8 = *(double *)(lVar7 + 0x624);
    uStack_1a0 = *(double *)(lVar7 + 0x62c);
    local_198 = *(double *)(lVar7 + 0x634);
    FUN_1404d6380(*(undefined4 *)(lVar7 + 0x624),&local_1a8,adStack_288,&local_290);
  }
  dVar44 = local_2b8;
  uVar28 = DAT_140c7a2d0;
  local_1a8 = (double)CONCAT44(local_1a8._4_4_,(float)DAT_140eac970 - 390.0);
  uVar1 = *(uint *)(lVar7 + 0xac);
  if (((uVar1 >> 0xc & 1) == 0) || (lVar27 == 0)) {
    if (((uVar1 >> 0xd & 1) == 0) || ((lVar27 == 0 && (local_343 == '\0')))) {
      if ((uVar1 >> 0xf & 1) == 0) {
        if (((uVar1 >> 0xe & 1) != 0) && (cVar9 != '\0')) {
          FUN_140208db0(&DAT_14087a0c0);
          DAT_140c7a2d0 = 0x43020000;
          _DAT_140c7a2d4 = fVar43 - 200.0;
          cVar9 = FUN_140535ef0(lVar7);
          if (cVar9 == '\0') {
            uVar13 = FUN_140433540(local_228,*(double *)(lVar7 + 0x918) * 3.240779289444365e-14);
            if (*(int *)(lVar7 + 0x6b0) == 7) {
              lVar25 = FUN_140032050(lVar7 + 0x690);
              uVar14 = DAT_1407f3c64;
              if (4 < *(int *)(lVar25 + 0xa8)) goto LAB_14040d33d;
            }
            else {
LAB_14040d33d:
              uVar14 = DAT_1407f3c5c;
            }
            uVar14 = FUN_14001f3c0(&local_1c8,uVar14);
            uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
            uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
            FUN_140207150(&DAT_14087a0c0,uVar13);
            FUN_14001b890(local_1e8);
            FUN_14001b890(local_208);
            FUN_14001b890(&local_1c8);
            FUN_14001b890(local_228);
            FUN_14001f5a0(lVar7 + 0x8e8);
            uVar13 = FUN_140433580(local_228);
            uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f392c);
            uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
            uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
            FUN_140207150(&DAT_14087a0c0,uVar13);
            FUN_14001b890(local_1e8);
            FUN_14001b890(local_208);
            FUN_14001b890(&local_1c8);
            FUN_14001b890(local_228);
            if (*(int *)(lVar7 + 0x1158) != 3) goto LAB_14040d59d;
            uVar13 = FUN_140433540(local_228,
                                   (double)*(float *)(lVar7 + 0x1174) * 3.240779289444365e-14);
            uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3c6c);
            uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
            uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
            FUN_140207150(&DAT_14087a0c0,uVar13);
            FUN_14001b890(local_1e8);
            FUN_14001b890(local_208);
            FUN_14001b890(&local_1c8);
            FUN_14001b890(local_228);
            uVar13 = FUN_140428d00(local_228);
            uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3c74);
            uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
            uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
            FUN_140207150(&DAT_14087a0c0,uVar13);
            FUN_14001b890(local_1e8);
            FUN_14001b890(local_208);
            FUN_14001b890(&local_1c8);
            puVar16 = local_228;
          }
          else {
            uVar13 = *(undefined8 *)(lVar7 + 0x1160);
            uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3c7c);
            uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
            uVar13 = FUN_140028b40(local_1e8,uVar14,uVar13);
            FUN_140207150(&DAT_14087a0c0,uVar13);
            FUN_14001b890(local_1e8);
            FUN_14001b890(local_208);
            puVar16 = &local_1c8;
          }
          FUN_14001b890(puVar16);
        }
      }
      else {
        if (DAT_140807ed4 == '\0') {
          fVar43 = (float)(DAT_140eac970 + -0x15e);
        }
        else {
          fVar43 = (float)DAT_140eac970 * 0.5 + DAT_14106ccf4 + 30.0;
        }
        FUN_140208db0(&DAT_14087a0c0);
        DAT_140c7a2d0 = 0x43480000;
        _DAT_140c7a2d4 = fVar43;
        dVar32 = (double)FUN_14001f5a0(DAT_1407e9988 + 0xd94);
        dVar44 = (double)FUN_140530720(lVar7);
        dVar44 = (double)FUN_1405ec200(0,dVar44 * (double)*(float *)(lVar7 + 0xdf4));
        dVar30 = (double)FUN_140530720(lVar7);
        cVar10 = FUN_140032060(lVar7);
        if (((cVar10 == '\0') || (*(int *)(lVar7 + 0xb8) < 0)) || (90.0 <= dVar30 * 100.0)) {
          bVar22 = 0;
        }
        else {
          bVar22 = 1;
        }
        bVar21 = bVar22 & DAT_140855130;
        FUN_1404329f0(&local_1c8,L"%4.2f %s");
        uVar13 = FUN_14001f3c0(local_228,DAT_1407f3a84);
        FUN_140028b40(local_1e8,uVar13,&DAT_14106cd00);
        FUN_140023d30(local_208);
        FUN_140207150(&DAT_14087a0c0,local_208);
        FUN_14001b890(local_208);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_228);
        FUN_14001b890(&local_1c8);
        FUN_1404329f0(&local_1c8,L"%4.2f %s",dVar44 * dVar32);
        uVar13 = FUN_14001f3c0(local_228,DAT_1407f3a5c);
        FUN_140028b40(local_1e8,uVar13,&DAT_14106cd00);
        FUN_140023d30(local_208);
        FUN_140207150(&DAT_14087a0c0,local_208);
        FUN_14001b890(local_208);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_228);
        FUN_14001b890(&local_1c8);
        local_1a8 = (double)FUN_1404335e0(&local_1c8);
        local_228[0] = 0;
        local_228[1] = 0;
        local_218 = ZEXT816(0);
        lVar25 = -1;
        do {
          lVar25 = lVar25 + 1;
        } while (*(short *)(DAT_1407f3a74 + lVar25 * 2) != 0);
        FUN_14001f2d0(local_228);
        FUN_140028b40(local_1e8,local_228,&DAT_14106cd00);
        FUN_140023d30(local_208);
        FUN_140207150(&DAT_14087a0c0,local_208);
        FUN_14001b890(local_208);
        FUN_14001b890(local_1e8);
        if (7 < (ulonglong)local_218._8_8_) {
          FUN_14001b830(local_228,local_228[0]);
        }
        local_218 = ZEXT816(7) << 0x40;
        local_228[0] = local_228[0] & 0xffffffffffff0000;
        FUN_14001b890(&local_1c8);
        pfVar15 = &DAT_140eaf304;
        if (bVar21 != 0) {
          pfVar15 = (float *)&DAT_1407fb7d0;
        }
        _DAT_140c7a384 = *pfVar15 * DAT_140c7a394;
        _DAT_140c7a388 = pfVar15[1] * DAT_140c7a394;
        _DAT_140c7a38c = pfVar15[2] * DAT_140c7a394;
        _DAT_140c7a390 = pfVar15[3] * DAT_140c7a394;
        FUN_140207000(&DAT_14087a0c0,L"%s\t%1.0f%%",DAT_1407f3a64,dVar30 * 100.0);
        fVar43 = DAT_140eaf304 * DAT_140c7a394;
        _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
        _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
        _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
        _DAT_140c7a384 = fVar43;
        if (cVar9 != '\0') {
          uVar13 = FUN_140433540(local_228,
                                 (*(double *)(lVar7 + 0x918) - *(double *)(lVar7 + 0xe94)) *
                                 3.240779289444365e-14);
          uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3c5c);
          uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
          uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
          FUN_140207150(&DAT_14087a0c0,uVar13);
          FUN_14001b890(local_1e8);
          FUN_14001b890(local_208);
          FUN_14001b890(&local_1c8);
          FUN_14001b890(local_228);
          FUN_140054e10(lVar7);
          uVar13 = FUN_14042b2b0(local_228);
          uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3a54);
          uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
          uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
          FUN_140207150(&DAT_14087a0c0,uVar13);
          FUN_14001b890(local_1e8);
          FUN_14001b890(local_208);
          FUN_14001b890(&local_1c8);
          fVar43 = (float)FUN_14001b890(local_228);
        }
        if (bVar22 != 0) {
          FUN_14042d8e0(fVar43,DAT_1407f3a8c);
        }
      }
    }
    else {
      if (DAT_140807ed4 == '\0') {
        fVar43 = (float)(DAT_140eac970 + -200);
      }
      else {
        fVar43 = (float)DAT_140eac970 * 0.5 + DAT_14106ccf4 + 30.0;
      }
      FUN_140208db0(&DAT_14087a0c0);
      DAT_140c7a2d0 = 0x42a00000;
      local_228[0] = 0;
      local_228[1] = 0;
      local_218 = ZEXT816(0);
      lVar24 = -1;
      do {
        lVar24 = lVar24 + 1;
      } while (*(short *)(DAT_1407f3bbc + lVar24 * 2) != 0);
      _DAT_140c7a2d4 = fVar43;
      FUN_14001f2d0(local_228);
      uVar13 = FUN_140025010(local_208,local_228,&DAT_14069c7d0);
      uVar13 = FUN_140028b40(local_1e8,uVar13,lVar7);
      FUN_140207150(&DAT_14087a0c0,uVar13);
      FUN_14001b890(local_1e8);
      FUN_14001b890(local_208);
      FUN_14001b890(local_228);
      DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
      if ((*(byte *)(lVar7 + 0xac) & 2) == 0) {
        uVar13 = FUN_14052df00(lVar7,&local_1c8);
        uVar13 = FUN_1400238b0(local_208,&DAT_1406b8700,uVar13);
        uVar13 = FUN_140025010(local_1e8,uVar13,&DAT_14068d198);
        FUN_140207150(&DAT_14087a0c0,uVar13);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_208);
        FUN_14001b890(&local_1c8);
        DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 17.0;
      }
      else {
        uVar13 = FUN_14001f3c0(&local_1c8,DAT_1407f388c);
        uVar13 = FUN_140025010(local_208,uVar13,&DAT_14069c7d0);
        uVar13 = FUN_140028b40(local_1e8,uVar13,lVar7 + 0x168);
        FUN_140207150(&DAT_14087a0c0,uVar13);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_208);
        FUN_14001b890(&local_1c8);
        FUN_140402ef0(&DAT_1410628c0,lVar7 + 0x168,
                      CONCAT31((uint3)(*(uint *)(lVar7 + 0xac) >> 0xd),
                               (char)(*(uint *)(lVar7 + 0xac) >> 5)) & 0xffffff01);
        DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 2.0;
      }
      if (lVar27 != 0) {
        _DAT_140c7a384 = _DAT_140eaf354 * DAT_140c7a394;
        _DAT_140c7a388 = fRam0000000140eaf358 * DAT_140c7a394;
        _DAT_140c7a38c = fRam0000000140eaf35c * DAT_140c7a394;
        _DAT_140c7a390 = _DAT_140eaf360 * DAT_140c7a394;
        uVar13 = FUN_14001f3c0(&local_1c8,DAT_1407f3894);
        uVar13 = FUN_140025010(local_208,uVar13,&DAT_14069c7d0);
        uVar13 = FUN_140028b40(local_1e8,uVar13,lVar25);
        FUN_140207150(&DAT_14087a0c0,uVar13);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_208);
        FUN_14001b890(&local_1c8);
        _DAT_140c7a384 = DAT_140eaf304 * DAT_140c7a394;
        _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
        _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
        _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
        if (((*(byte *)(lVar7 + 0xac) & 0x20) == 0) ||
           (cVar9 = FUN_1401c4100(lVar7 + 0x420,lVar7 + 0x18c), cVar9 == '\0')) {
          uVar13 = 0;
        }
        else {
          uVar13 = 1;
        }
        FUN_140402ef0(&DAT_1410628c0,lVar25,uVar13);
      }
      cVar9 = FUN_140530500(lVar7 + 0x690);
      if (((cVar9 != '\0') && (*(longlong *)(lVar7 + 0x6e8) != *(longlong *)(lVar7 + 0x454))) &&
         (*(longlong *)(lVar7 + 0x6e8) != *(longlong *)(lVar7 + 0x1c0))) {
        FUN_140208db0(&DAT_14087a0c0);
        DAT_140c7a2d0 = 0x42a00000;
        _DAT_140c7a2d4 = fVar43 - 200.0;
        FUN_14020cf20(&DAT_14087a0c0,&DAT_140eaf364);
        uVar13 = FUN_14001f3c0(&local_1c8,DAT_1407f38a4);
        uVar13 = FUN_140025010(local_208,uVar13,&DAT_14069c7d0);
        uVar13 = FUN_140028b40(local_1e8,uVar13,lVar7 + 0x690);
        FUN_140207150(&DAT_14087a0c0,uVar13);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_208);
        FUN_14001b890(&local_1c8);
        FUN_14020cf20(&DAT_14087a0c0,&DAT_140eaf304);
        uVar20 = 1;
        FUN_14020a510(&DAT_14087a0c0,1);
        if (*(int *)(lVar7 + 0x6b0) == 7) {
          lVar24 = FUN_140032050();
          cVar9 = FUN_140530500(lVar24 + 0x168);
          if (cVar9 != '\0') {
            uVar13 = FUN_14001f3c0(&local_1c8,DAT_1407f388c);
            uVar13 = FUN_140025010(local_208,uVar13,&DAT_14069c7d0);
            uVar13 = FUN_140028b40(local_1e8,uVar13,lVar24 + 0x168);
            FUN_140207150(&DAT_14087a0c0,uVar13);
            FUN_14001b890(local_1e8);
            FUN_14001b890(local_208);
            FUN_14001b890(&local_1c8);
            FUN_140402ef0(&DAT_1410628c0,lVar24 + 0x168,
                          CONCAT31((uint3)(*(uint *)(lVar24 + 0xac) >> 0xd),
                                   (char)(*(uint *)(lVar24 + 0xac) >> 5)) & 0xffffff01);
          }
        }
        else {
          lVar24 = FUN_14004fa10(lVar7 + 0x690);
          if ((lVar24 != 0) && (*(longlong *)(lVar7 + 0x6f0) != 0)) {
            uVar13 = FUN_140517730(*(longlong *)(lVar7 + 0x6f0),local_228,
                                   *(undefined4 *)(lVar24 + 0x1d08),uVar20);
            uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f388c);
            uVar14 = FUN_140025010(local_208,uVar14,&DAT_14069c7d0);
            uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
            FUN_140207150(&DAT_14087a0c0,uVar13);
            FUN_14001b890(local_1e8);
            FUN_14001b890(local_208);
            FUN_14001b890(&local_1c8);
            uVar29 = FUN_14001b890(local_228);
            FUN_1404018b0(uVar29,lVar24);
          }
        }
      }
      if (lVar27 != 0) {
        fVar43 = (float)DAT_140eac970 * 0.5 - DAT_14106ccf4;
        FUN_140208db0(&DAT_14087a0c0);
        DAT_140c7a2d0 = 0x42f00000;
        _DAT_140c7a2d4 = fVar43;
        FUN_14042c150(&local_1c8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        uVar13 = FUN_14001f3c0(local_228,DAT_1407f06ec);
        FUN_140028b40(local_1e8,uVar13,&DAT_14106cd00);
        FUN_140023d30(local_208);
        FUN_140207150(&DAT_14087a0c0,local_208);
        FUN_14001b890(local_208);
        FUN_14001b890(local_1e8);
        FUN_14001b890(local_228);
        FUN_14001b890(&local_1c8);
        if ((2 < *(int *)(lVar27 + 0x20)) &&
           (fVar43 = (float)FUN_140530610(lVar25),
           *(double *)(lVar7 + 0x684) * 3.240779289444365e-14 < (double)fVar43 + (double)fVar43)) {
          if (dVar44 != -9.999999680285692e+37) {
            uVar13 = FUN_140433540(local_228);
          }
          else {
            uVar13 = FUN_14001f3c0(&local_188,&DAT_14068d804);
          }
          uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3a34);
          uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
          uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
          FUN_140207150(&DAT_14087a0c0,uVar13);
          FUN_14001b890(local_1e8);
          FUN_14001b890(local_208);
          FUN_14001b890(&local_1c8);
          if (dVar44 != -9.999999680285692e+37) {
            FUN_14001b890(local_228);
          }
          else {
            FUN_14001b890(&local_188);
          }
          if (dVar44 != -9.999999680285692e+37) {
            uVar13 = FUN_140433540(local_228);
          }
          else {
            uVar13 = FUN_14001f3c0(&local_188,&DAT_14068d804);
          }
          uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3a2c);
          uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
          uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
          FUN_140207150(&DAT_14087a0c0,uVar13);
          FUN_14001b890(local_1e8);
          FUN_14001b890(local_208);
          FUN_14001b890(&local_1c8);
          if (dVar44 != -9.999999680285692e+37) {
            FUN_14001b890(local_228);
          }
          else {
            FUN_14001b890(&local_188);
          }
        }
        fVar43 = ((float)DAT_140eac970 * 0.5 + DAT_14106ccf4) - 120.0;
        FUN_140208db0(&DAT_14087a0c0);
        DAT_140c7a2d0 = 0x42480000;
        auVar40._0_8_ =
             ((double)*(float *)(lVar27 + 0x11f8) * 6.67408e-11 * 5.972365131085893e+24) /
             (*(double *)(lVar7 + 0x684) * 1000.0);
        auVar40._8_8_ = 0;
        _DAT_140c7a2d4 = fVar43;
        if (auVar40._0_8_ < 0.0) {
          FUN_14014eb10(SUB84(auVar40._0_8_,0));
        }
        else {
          sqrtpd(ZEXT416((uint)fVar43),auVar40);
        }
        FUN_14001f5a0(lVar7 + 0x654);
        FUN_1404329f0(&local_1c8,L"%4.2f %s");
        FUN_140024e20(local_1e8,&DAT_140687e68,&DAT_14106cd00);
        FUN_140023d30(local_208);
        FUN_140207150(&DAT_14087a0c0,local_208);
        FUN_14001b890(local_208);
        FUN_14001b890(local_1e8);
        FUN_14001b890(&local_1c8);
        FUN_1404329f0(&local_1c8,L"%4.2f %s");
        FUN_140024e20(local_1e8,&DAT_1406bbe08,&DAT_14106cd00);
        FUN_140023d30(local_208);
        FUN_140207150(&DAT_14087a0c0,local_208);
        FUN_14001b890(local_208);
        FUN_14001b890(local_1e8);
        FUN_14001b890(&local_1c8);
        FUN_1404329f0(&local_1c8,L"%4.2f %s");
        FUN_140024e20(local_1e8,&DAT_1406bbe18,&DAT_14106cd00);
        FUN_140023d30(local_208);
        FUN_140207150(&DAT_14087a0c0,local_208);
        FUN_14001b890(local_208);
        FUN_14001b890(local_1e8);
        FUN_14001b890(&local_1c8);
      }
    }
  }
  else {
    if (DAT_140807ed4 == '\0') {
      fVar43 = (float)(DAT_140eac970 + -300);
    }
    else {
      fVar43 = (float)DAT_140eac970 * 0.5 + DAT_14106ccf4 + 10.0;
    }
    dVar30 = (double)FUN_14001f5a0(lVar7 + 0xdac);
    DAT_1419df47f = 0;
    FUN_14004fa80(local_148,&local_2c8);
    if (*(longlong *)(lVar27 + 0x1894) != 0) {
      FUN_14025a220(lVar27 + 0x184c,local_148,lVar24);
      FUN_140259df0(lVar27 + 0x184c,local_148,2);
    }
    DAT_1419df47f = 1;
    local_2d8 = (float)((dVar30 / 3.240779289444365e-17) / (double)local_e8);
    DAT_140c7a2d0 = 0x43200000;
    FUN_140208db0(&DAT_14087a0c0);
    _DAT_140c7a2d4 = fVar43;
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f0924);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f092c);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f0934);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3a3c);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3a44);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3a4c);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3aec);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3af4);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3afc);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3b14);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3b2c);
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3b44);
    fVar43 = fVar43 + 160.0;
    FUN_140208db0(&DAT_14087a0c0);
    bVar2 = local_e8 != -1e+38;
    _DAT_140c7a2d4 = fVar43;
    if (bVar2) {
      FUN_140426f80(local_208);
      plVar19 = local_208;
    }
    else {
      FUN_14001b4d0(&local_1c8,local_343);
      FUN_14001f2d0(&local_1c8,&DAT_14068d804,1);
      plVar19 = &local_1c8;
    }
    FUN_140207150(&DAT_14087a0c0,plVar19);
    if (bVar2) {
      FUN_14001b890(local_208);
      puVar16 = (ulonglong *)FUN_14042b060(local_1e8);
    }
    else {
      FUN_14001b890(&local_1c8);
      local_228[0] = 0;
      local_228[1] = 0;
      local_218 = ZEXT816(0);
      FUN_14001f2d0(local_228,&DAT_14068d804,1);
      puVar16 = local_228;
    }
    FUN_140207150(&DAT_14087a0c0,puVar16);
    if (bVar2) {
      FUN_14001b890(local_1e8);
      FUN_14001efb0(&DAT_140ec0500);
      uVar13 = FUN_14042a2f0(local_1e8);
    }
    else {
      FUN_14001b890(local_228);
      uVar13 = FUN_14001f3c0(local_208,&DAT_14068d804);
    }
    FUN_140207150(&DAT_14087a0c0,uVar13);
    if (bVar2) {
      FUN_14001b890(local_1e8);
      uVar13 = FUN_140433580(local_1e8,(double)(local_e8 * 0.001) * 3.240779289444365e-14);
    }
    else {
      FUN_14001b890(local_208);
      uVar13 = FUN_14001f3c0(local_208,&DAT_14068d804);
    }
    FUN_140207150(&DAT_14087a0c0,uVar13);
    if (bVar2) {
      uVar13 = FUN_140433390(local_1e8);
    }
    else {
      FUN_14001b890(local_208);
      uVar13 = FUN_14001f3c0(local_208,&DAT_14068d804);
    }
    FUN_140207150(&DAT_14087a0c0,uVar13);
    if (bVar2) {
      FUN_14001b890(local_1e8);
    }
    else {
      FUN_14001b890(local_208);
    }
    uVar13 = FUN_14042e350(local_1e8);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_1e8);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
    if (bVar2) {
      uVar13 = FUN_140428c60(local_1e8,*(double *)(lVar7 + 0xde4) * 57.29577951308232);
    }
    else {
      uVar13 = FUN_14001f3c0(local_208,&DAT_14068d804);
    }
    FUN_140207150(&DAT_14087a0c0,uVar13);
    if (bVar2) {
      FUN_14001b890(local_1e8);
      uVar13 = FUN_140428c60(local_1e8,*(double *)(lVar7 + 0xdec) * 57.29577951308232);
    }
    else {
      FUN_14001b890(local_208);
      uVar13 = FUN_14001f3c0(local_208,&DAT_14068d804);
    }
    FUN_140207150(&DAT_14087a0c0,uVar13);
    if (bVar2) {
      FUN_14001b890(local_1e8);
    }
    else {
      FUN_14001b890(local_208);
    }
    uVar13 = FUN_140428c60(local_1e8,(double)*(float *)(lVar7 + 0xb04) * 57.29577951308232);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_1e8);
    uVar13 = FUN_140428c60(local_1e8,(double)*(float *)(lVar7 + 0xb08) * 57.29577951308232);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_1e8);
    uVar13 = FUN_140428c60(local_1e8,(double)*(float *)(lVar7 + 0xb0c) * 57.29577951308232);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_1e8);
    FUN_140208db0(&DAT_14087a0c0);
    DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8 * 8.0;
    _DAT_140c7a2d4 = fVar43 + 60.0;
    FUN_1402070e0(&DAT_14087a0c0,DAT_1407f3ca4);
    uVar13 = FUN_140428c60(local_1e8,(double)*(float *)(lVar7 + 0xb14) * 57.29577951308232);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_1e8);
    uVar13 = FUN_140428c60(local_1e8,(double)*(float *)(lVar7 + 0xb18) * 57.29577951308232);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_1e8);
    uVar13 = FUN_140428c60(local_1e8,(double)*(float *)(lVar7 + 0xb1c) * 57.29577951308232);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_1e8);
    fVar43 = (float)DAT_140eac970 * 0.5 - DAT_14106ccf4;
    FUN_140208db0(&DAT_14087a0c0);
    DAT_140c7a2d0 = 0x42f00000;
    _DAT_140c7a2d4 = fVar43;
    FUN_14042c150(&local_1c8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    uVar13 = FUN_14001f3c0(local_228,DAT_1407f06ec);
    FUN_140028b40(local_1e8,uVar13,&DAT_14106cd00);
    FUN_140023d30(local_208);
    FUN_140207150(&DAT_14087a0c0,local_208);
    FUN_14001b890(local_208);
    FUN_14001b890(local_1e8);
    FUN_14001b890(local_228);
    FUN_14001b890(&local_1c8);
    if ((2 < *(int *)(lVar27 + 0x20)) &&
       (fVar43 = (float)FUN_140530610(lVar25),
       *(double *)(lVar7 + 0x684) * 3.240779289444365e-14 < (double)fVar43 + (double)fVar43)) {
      if (dVar44 != -9.999999680285692e+37) {
        uVar13 = FUN_140433540(local_228);
      }
      else {
        uVar13 = FUN_14001f3c0(&local_188,&DAT_14068d804);
      }
      uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3a34);
      uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
      uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
      FUN_140207150(&DAT_14087a0c0,uVar13);
      FUN_14001b890(local_1e8);
      FUN_14001b890(local_208);
      FUN_14001b890(&local_1c8);
      if (dVar44 != -9.999999680285692e+37) {
        FUN_14001b890(local_228);
      }
      else {
        FUN_14001b890(&local_188);
      }
      if (dVar44 != -9.999999680285692e+37) {
        uVar13 = FUN_140433540(local_228);
      }
      else {
        uVar13 = FUN_14001f3c0(&local_188,&DAT_14068d804);
      }
      uVar14 = FUN_14001f3c0(&local_1c8,DAT_1407f3a2c);
      uVar14 = FUN_140028b40(local_208,uVar14,&DAT_14106cd00);
      uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
      FUN_140207150(&DAT_14087a0c0,uVar13);
      FUN_14001b890(local_1e8);
      FUN_14001b890(local_208);
      FUN_14001b890(&local_1c8);
      if (dVar44 != -9.999999680285692e+37) {
        FUN_14001b890(local_228);
      }
      else {
        FUN_14001b890(&local_188);
      }
      FUN_1400224c0(&local_188,lVar7 + 0x66c,local_328);
      uVar13 = FUN_140433580(&local_1c8);
      uVar14 = FUN_140024e20(local_208,&DAT_1406bbdf0,&DAT_14106cd00);
      uVar13 = FUN_140023890(local_1e8,uVar14,uVar13);
      FUN_140207150(&DAT_14087a0c0,uVar13);
      FUN_14001b890(local_1e8);
      FUN_14001b890(local_208);
      FUN_14001b890(&local_1c8);
    }
    fVar43 = (float)DAT_140eac970 * 0.5 + DAT_14106ccf4;
    FUN_140208db0(&DAT_14087a0c0);
    DAT_140c7a2d0 = 0x42480000;
    _DAT_140c7a2d4 = fVar43 - 120.0;
    FUN_1404329f0(local_228,L"%4.2f %s");
    if (0x7ffffffffffffffeU - DAT_14106cd10 < 3) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_1c8);
    FUN_140023d30(local_208);
    FUN_140207150(&DAT_14087a0c0,local_208);
    FUN_14001b890(local_208);
    FUN_14001b890(&local_1c8);
    FUN_14001b890(local_228);
    FUN_14001f5a0(lVar7 + 0x66c);
    FUN_1404329f0(local_228,L"%4.2f %s");
    if (0x7ffffffffffffffeU - DAT_14106cd10 < 3) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_1c8);
    FUN_140023d30(local_208);
    FUN_140207150(&DAT_14087a0c0,local_208);
    FUN_14001b890(local_208);
    FUN_14001b890(&local_1c8);
    FUN_14001b890(local_228);
    if (bVar2) {
      FUN_140433390(local_1e8);
    }
    else {
      FUN_14001f3c0(local_228,&DAT_14068d804);
    }
    if (0x7ffffffffffffffeU - DAT_14106cd10 < 4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(&local_1c8);
    FUN_140023d30(local_208);
    FUN_140207150(&DAT_14087a0c0,local_208);
    FUN_14001b890(local_208);
    FUN_14001b890(&local_1c8);
    if (bVar2) {
      FUN_14001b890(local_1e8);
    }
    else {
      FUN_14001b890(local_228);
    }
  }
LAB_14040d59d:
  if (((*(uint *)(lVar7 + 0xac) >> 0xc & 1) == 0) || (cVar8 == '\0')) {
    if (((*(uint *)(lVar7 + 0xac) >> 0xd & 1) != 0) && (cVar8 != '\0')) {
      uVar13 = FUN_14002ac90(&local_2c8,0x3ff921fb54442d18);
      uVar14 = FUN_140022320(local_148,lVar7 + 0xa04,local_328,uVar13);
      uVar13 = FUN_140022320(local_328,uVar14,uVar13);
      pdVar12 = (double *)FUN_1400522b0(local_228,uVar13);
      dVar44 = pdVar12[1];
      local_198 = pdVar12[2];
      if (DAT_141062e84 == 0) {
        auVar37._8_8_ = dVar44;
        auVar37._0_8_ = dVar44;
        auVar38._4_12_ = auVar37._4_12_;
        auVar38._0_4_ = (float)dVar44;
        FUN_140405770(SUB84(*pdVar12 + 1.5707963267948966,0),(float)(*pdVar12 + 1.5707963267948966),
                      auVar38._0_8_);
      }
      else {
        FUN_140404f20();
      }
      goto LAB_14040d6db;
    }
  }
  else {
    uVar13 = FUN_140022320(&local_2c8,lVar7 + 0xa04,local_328);
    pdVar12 = (double *)FUN_1400522b0(local_228,uVar13);
    dVar44 = pdVar12[1];
    local_198 = pdVar12[2];
    if (DAT_141062e84 == 0) {
      auVar35._8_8_ = dVar44;
      auVar35._0_8_ = dVar44;
      auVar36._4_12_ = auVar35._4_12_;
      auVar36._0_4_ = (float)dVar44;
      FUN_140405770(SUB84(*pdVar12 + 1.5707963267948966,0),(float)(*pdVar12 + 1.5707963267948966),
                    auVar36._0_8_);
    }
    else {
      FUN_140404f20();
    }
LAB_14040d6db:
    FUN_140404a00();
  }
  fVar43 = DAT_141062a80;
  uVar13 = 0;
  FUN_140208db0(&DAT_14087a0c0);
  _DAT_140c7a2d4 = fVar43;
  DAT_140c7a2d0 = 0x42b40000;
  if (lVar27 != 0) {
    auVar6._4_8_ = uVar13;
    auVar6._0_4_ = *(undefined4 *)(lVar7 + 0x628);
    auVar31._0_8_ = auVar6._0_8_ << 0x20;
    auVar31._8_4_ = *(undefined4 *)(lVar7 + 0x62c);
    auVar31._12_4_ = *(undefined4 *)(lVar7 + 0x630);
    local_218._0_8_ = *(undefined8 *)(lVar7 + 0x634);
    FUN_140444b20(*(undefined4 *)(lVar7 + 0x624),auVar31._8_8_);
    FUN_140433420(local_1e8);
    local_228[0] = 0;
    local_228[1] = 0;
    local_218 = ZEXT816(0);
    lVar25 = -1;
    do {
      lVar25 = lVar25 + 1;
    } while (*(short *)(DAT_1407f072c + lVar25 * 2) != 0);
    FUN_14001f2d0(local_228);
    puVar17 = &DAT_14106cd00;
    if (7 < DAT_14106cd18) {
      puVar17 = DAT_14106cd00;
    }
    puVar16 = (ulonglong *)FUN_1400225a0(local_228,puVar17,DAT_14106cd10);
    local_188 = *puVar16;
    uStack_180 = puVar16[1];
    local_178 = puVar16[2];
    uStack_170 = puVar16[3];
    puVar16[2] = 0;
    puVar16[3] = 7;
    *(undefined2 *)puVar16 = 0;
    FUN_140023d30(&local_1c8);
    FUN_140207150(&DAT_14087a0c0,&local_1c8);
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) &&
         (0x1f < (CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) -
                 *(longlong *)(CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) + -8)) - 8U)) {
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
    if (7 < (ulonglong)local_218._8_8_) {
      FUN_14001b830(local_228,local_228[0]);
    }
    local_218._0_8_ = 0;
    local_218._8_8_ = 7;
    local_228[0] = local_228[0] & 0xffffffffffff0000;
    FUN_14001b890(local_1e8);
    FUN_140433420(&local_1c8);
    local_228[0] = 0;
    local_228[1] = 0;
    local_218 = ZEXT816(0);
    lVar25 = -1;
    do {
      lVar25 = lVar25 + 1;
    } while (*(short *)(DAT_1407f0734 + lVar25 * 2) != 0);
    FUN_14001f2d0(local_228);
    puVar17 = &DAT_14106cd00;
    if (7 < DAT_14106cd18) {
      puVar17 = DAT_14106cd00;
    }
    puVar16 = (ulonglong *)FUN_1400225a0(local_228,puVar17,DAT_14106cd10);
    local_188 = *puVar16;
    uStack_180 = puVar16[1];
    local_178 = puVar16[2];
    uStack_170 = puVar16[3];
    puVar16[2] = 0;
    puVar16[3] = 7;
    *(undefined2 *)puVar16 = 0;
    FUN_140023d30(local_208);
    FUN_140207150(&DAT_14087a0c0,local_208);
    FUN_14001b890(local_208);
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) && (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)local_218._8_8_) {
      if ((0xfff < local_218._8_8_ * 2 + 2U) &&
         (0x1f < (local_228[0] - *(longlong *)(local_228[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_218 = ZEXT816(7) << 0x40;
    local_228[0] = local_228[0] & 0xffffffffffff0000;
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) &&
         (0x1f < (CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) -
                 *(longlong *)(CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    fVar43 = DAT_141062a80;
  }
  if (local_343 == '\0') {
LAB_14040de3b:
    fVar43 = DAT_141062a88 + fVar43;
    FUN_140208db0(&DAT_14087a0c0);
    DAT_140c7a2d0 = 0x42b40000;
    _DAT_140c7a2d4 = fVar43 - 140.0;
  }
  else {
    if (((*(longlong *)(lVar7 + 0x1c8) == 0) ||
        ((*(byte *)(*(longlong *)(lVar7 + 0x1c8) + 400) & 1) == 0)) ||
       (*(int *)(lVar7 + 0x188) != 6)) {
      lVar25 = 0;
    }
    else {
      lVar25 = *(longlong *)(lVar7 + 0x1c0);
    }
    if ((*(uint *)(lVar25 + 0x1620) & 0x7800) != 0x5800) goto LAB_14040de3b;
    fVar43 = DAT_141062a88 + fVar43;
    FUN_140208db0(&DAT_14087a0c0);
    DAT_140c7a2d0 = 0x42b40000;
    _DAT_140c7a2d4 = fVar43 - 140.0;
    dVar44 = (double)FUN_14001f5a0(lVar7 + 0xd64);
    dVar44 = (dVar44 / *(double *)(lVar7 + 0x3f0)) / 3.179204482944922e-13;
    if (dVar44 <= 10.0) {
      if (dVar44 <= 1.0) {
        FUN_14020cf20(&DAT_14087a0c0,&DAT_140eaf304);
      }
      else {
        FUN_14020a880();
      }
    }
    else {
      _DAT_140c7a388 = DAT_140c7a394 * 0.3;
      _DAT_140c7a384 = DAT_140c7a394;
      _DAT_140c7a390 = DAT_140c7a394;
      _DAT_140c7a38c = _DAT_140c7a388;
    }
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    lVar25 = -1;
    do {
      lVar25 = lVar25 + 1;
    } while (*(short *)(DAT_1407f1a74 + lVar25 * 2) != 0);
    FUN_14001f2d0(&local_188);
    FUN_14042ed80(local_168);
    local_228[0] = 0;
    local_228[1] = 0;
    local_218 = ZEXT816(0);
    lVar25 = -1;
    do {
      lVar25 = lVar25 + 1;
    } while (*(short *)(DAT_1407f3ad4 + lVar25 * 2) != 0);
    FUN_14001f2d0(local_228);
    puVar17 = &DAT_14106cd00;
    if (7 < DAT_14106cd18) {
      puVar17 = DAT_14106cd00;
    }
    puVar17 = (undefined8 *)FUN_1400225a0(local_228,puVar17,DAT_14106cd10);
    local_1a8 = (double)*puVar17;
    uStack_1a0 = (double)puVar17[1];
    local_198 = (double)puVar17[2];
    uStack_190 = puVar17[3];
    puVar17[2] = 0;
    puVar17[3] = 7;
    *(undefined2 *)puVar17 = 0;
    FUN_140023d30(local_1e8);
    puVar18 = (undefined4 *)FUN_1400225a0(local_1e8,&DAT_1406b86c8,3);
    local_1c8._0_4_ = *puVar18;
    local_1c8._4_4_ = puVar18[1];
    uStack_1c0 = puVar18[2];
    uStack_1bc = puVar18[3];
    local_1b8 = *(undefined8 *)(puVar18 + 4);
    uStack_1b0 = *(ulonglong *)(puVar18 + 6);
    *(undefined8 *)(puVar18 + 4) = 0;
    *(undefined8 *)(puVar18 + 6) = 7;
    *(undefined2 *)puVar18 = 0;
    FUN_140023d30(local_208);
    FUN_140207150(&DAT_14087a0c0,local_208);
    if (7 < local_1f0) {
      if ((0xfff < local_1f0 * 2 + 2) &&
         (0x1f < (local_208[0] - *(longlong *)(local_208[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_1b0) {
      if ((0xfff < uStack_1b0 * 2 + 2) &&
         (0x1f < (CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) -
                 *(longlong *)(CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14001b890(local_1e8);
    if (7 < uStack_190) {
      FUN_14001b830(&local_1a8,local_1a8);
    }
    if (7 < (ulonglong)local_218._8_8_) {
      FUN_14001b830(local_228,local_228[0]);
    }
    local_218 = ZEXT816(7) << 0x40;
    local_228[0] = local_228[0] & 0xffffffffffff0000;
    FUN_14001b890(local_168);
    if (7 < uStack_170) {
      FUN_14001b830(&local_188,local_188);
    }
  }
  dVar32 = *(double *)(lVar7 + 0xd8c) + *(double *)(lVar7 + 0xce4);
  dVar30 = *(double *)(lVar7 + 0xd84) + *(double *)(lVar7 + 0xcdc);
  dVar44 = *(double *)(lVar7 + 0xd7c) + *(double *)(lVar7 + 0xcd4);
  dVar41 = local_278 * dVar44 + local_270 * dVar30 + local_268 * dVar32;
  dVar42 = local_260 * dVar44 + local_258 * dVar30 + local_250 * dVar32;
  dVar44 = local_248 * dVar44 + local_240 * dVar30 + local_238 * dVar32;
  auVar39._0_8_ = dVar44 * dVar44 + dVar42 * dVar42 + dVar41 * dVar41;
  auVar39._8_8_ = 0;
  if (auVar39._0_8_ < 0.0) {
    dVar44 = (double)FUN_14014eb10(SUB84(auVar39._0_8_,0));
  }
  else {
    auVar40 = sqrtpd(auVar39,auVar39);
    dVar44 = auVar40._0_8_;
  }
  if (dVar44 / 3.1792044829449215e-16 <= 10.0) {
    if (dVar44 / 3.1792044829449215e-16 <= 5.0) {
      _DAT_140c7a384 = DAT_140eaf304 * DAT_140c7a394;
      _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
      _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
      _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
      goto LAB_14040dfc8;
    }
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a38c = DAT_140c7a394 * 0.1;
  }
  else {
    _DAT_140c7a38c = DAT_140c7a394 * 0.3;
    _DAT_140c7a388 = _DAT_140c7a38c;
  }
  _DAT_140c7a390 = DAT_140c7a394;
  _DAT_140c7a384 = DAT_140c7a394;
LAB_14040dfc8:
  FUN_14042ed80(local_1e8);
  local_228[0] = 0;
  local_228[1] = 0;
  local_218 = ZEXT816(0);
  do {
    lVar26 = lVar26 + 1;
  } while (*(short *)(DAT_1407f3acc + lVar26 * 2) != 0);
  FUN_14001f2d0(local_228,DAT_1407f3acc,lVar26);
  puVar17 = &DAT_14106cd00;
  if (7 < DAT_14106cd18) {
    puVar17 = DAT_14106cd00;
  }
  plVar19 = (longlong *)FUN_1400225a0(local_228,puVar17,DAT_14106cd10);
  local_1a8 = (double)*plVar19;
  uStack_1a0 = (double)plVar19[1];
  local_198 = (double)plVar19[2];
  uStack_190 = plVar19[3];
  plVar19[2] = 0;
  plVar19[3] = 7;
  *(undefined2 *)plVar19 = 0;
  FUN_140023d30(&local_188);
  puVar18 = (undefined4 *)FUN_1400225a0(&local_188,&DAT_1406b86e4);
  local_1c8._0_4_ = *puVar18;
  local_1c8._4_4_ = puVar18[1];
  uStack_1c0 = puVar18[2];
  uStack_1bc = puVar18[3];
  local_1b8 = *(undefined8 *)(puVar18 + 4);
  uStack_1b0 = *(ulonglong *)(puVar18 + 6);
  *(undefined8 *)(puVar18 + 4) = 0;
  *(undefined8 *)(puVar18 + 6) = 7;
  *(undefined2 *)puVar18 = 0;
  FUN_140207150(&DAT_14087a0c0,&local_1c8);
  if (7 < uStack_1b0) {
    if ((0xfff < uStack_1b0 * 2 + 2) &&
       (0x1f < (CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) -
               *(longlong *)(CONCAT44(local_1c8._4_4_,(undefined4)local_1c8) + -8)) - 8U)) {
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
  if (7 < uStack_190) {
    if ((0xfff < uStack_190 * 2 + 2) &&
       (0x1f < ((longlong)local_1a8 - *(longlong *)((longlong)local_1a8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_218._8_8_) {
    if ((0xfff < local_218._8_8_ * 2 + 2U) &&
       (0x1f < (local_228[0] - *(longlong *)(local_228[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_218 = ZEXT816(7) << 0x40;
  local_228[0] = local_228[0] & 0xffffffffffff0000;
  if (7 < local_1d0) {
    if ((0xfff < local_1d0 * 2 + 2) &&
       (0x1f < (local_1e8[0] - *(longlong *)(local_1e8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(lVar7 + 0xb8) != 0) {
    fVar43 = DAT_140eb002c + 10.0;
    FUN_140208db0(&DAT_14087a0c0);
    DAT_140c7a2d0 = DAT_140c7a2cc;
    _DAT_140c7a384 = DAT_140eaf304 * DAT_140c7a394;
    _DAT_140c7a388 = DAT_140eaf308 * DAT_140c7a394;
    _DAT_140c7a38c = DAT_140eaf30c * DAT_140c7a394;
    _DAT_140c7a390 = DAT_140eaf310 * DAT_140c7a394;
    _DAT_140c7a2d4 = fVar43;
    uVar13 = FUN_14052e890(lVar7,local_168);
    FUN_140207150(&DAT_14087a0c0,uVar13);
    FUN_14001b890(local_168);
  }
  _DAT_140c7a2d4 = 0.0;
  DAT_140c7a2d0 = uVar28;
  return;
}



/* 14040e4a0  seSpacecraftHUD::vfunction6  size=67 */

/* [analysis] engine; 67 bytes, 18 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seSpacecraftHUD::vfunction6(seSpacecraftHUD *this)

{
  undefined **ppuVar1;
  
  if (this[0x1c].seDialogWindow_data.field_0x31c == '\0') {
    ppuVar1 = (this->seDialogWindow_data).offset_0x8;
    this[0x1c].seDialogWindow_data.field_0x31c = 1;
    (*(code *)ppuVar1[0x15])(&(this->seDialogWindow_data).offset_0x8);
                    /* WARNING: Could not recover jumptable at 0x00014040e4d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DAT_140850628 = this;
    (*this->vftablePtr->vfunction5)(this);
    return;
  }
  return;
}



/* 14040e4f0  FUN_14040e4f0  size=60 */

/* [analysis] engine; 60 bytes, 16 instrs, 3 branches; callers: 0, callees: 1 */

longlong FUN_14040e4f0(void)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = DAT_1419f8a88;
  if (DAT_1419f8a88 == 0) {
    if (DAT_1419f89f8 == 3) {
      cVar1 = FUN_140597ad0(&DAT_1419f89f0);
      if (cVar1 != '\0') {
        return DAT_1419f8a88;
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}



/* 14040e540  seSolarSystemBrowser::vfunction17  size=22 */

/* [analysis] engine; 22 bytes, 6 instrs, 1 branches; callers: 0, callees: 0 */

undefined4 __thiscall seSolarSystemBrowser::vfunction17(seSolarSystemBrowser *this)

{
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    return 0;
  }
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0;
}



/* 14040e560  seSolarSystemBrowser::vfunction18  size=30 */

/* [analysis] engine; 30 bytes, 7 instrs, 1 branches; callers: 0, callees: 0 */

float __thiscall seSolarSystemBrowser::vfunction18(seSolarSystemBrowser *this)

{
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    return 0.0;
  }
  return *(float *)&(this->seDialogWindow_data).field_0x1c4 +
         *(float *)&(this->seDialogWindow_data).field_0x1bc;
}



/* 14040e590  seSolarSystemBrowser::vfunction5  size=340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 340 bytes, 86 instrs, 20 branches; callers: 0, callees: 2 */

void __thiscall seSolarSystemBrowser::vfunction5(seSolarSystemBrowser *this)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  (*this->vftablePtr->vfunction3)(this);
  if (((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 6)) &&
     (DAT_1419f8a88 == *(longlong *)&this[1].seDialogWindow_data.field_0x30)) {
    uVar1 = *(uint *)&this[1].seDialogWindow_data.field_0x354;
    uVar4 = 0;
    *(undefined4 *)&this[1].seDialogWindow_data.field_0x78 = 0xffffffff;
    *(undefined4 *)&this[1].seDialogWindow_data.field_0x390 = 0xffffffff;
    if (uVar1 != 0) {
      piVar2 = (int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x10);
      do {
        if (*piVar2 == (int)_DAT_1419f8a2c) {
          *(uint *)&this[1].seDialogWindow_data.field_0x78 = uVar4;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar2 = piVar2 + 0xe;
      } while (uVar4 < uVar1);
    }
    *(undefined4 *)&this[1].seDialogWindow_data.field_0x390 =
         *(undefined4 *)&this[1].seDialogWindow_data.field_0x78;
  }
  if (DAT_140ec0520 == (int *)0x0) {
    iVar5 = DAT_140ec0528;
  }
  else {
    iVar5 = *DAT_140ec0520;
  }
  if (*(int *)&this[1].seDialogWindow_data.field_0xb4 != iVar5) {
    iVar5 = DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      iVar5 = *DAT_140ec0520;
    }
    *(int *)&this[1].seDialogWindow_data.field_0xb4 = iVar5;
    this[1].seDialogWindow_data.field_0xb2 = 1;
  }
  if (DAT_140ec0650 == (int *)0x0) {
    iVar5 = DAT_140ec0658;
  }
  else {
    iVar5 = *DAT_140ec0650;
  }
  if (*(int *)&this[1].seDialogWindow_data.field_0xb8 != iVar5) {
    iVar5 = DAT_140ec0658;
    if (DAT_140ec0650 != (int *)0x0) {
      iVar5 = *DAT_140ec0650;
    }
    *(int *)&this[1].seDialogWindow_data.field_0xb8 = iVar5;
    this[1].seDialogWindow_data.field_0xb2 = 1;
  }
  if (DAT_140ec08a0 == (char *)0x0) {
    cVar3 = DAT_140ec08a8;
  }
  else {
    cVar3 = *DAT_140ec08a0;
  }
  if (this[1].seDialogWindow_data.field_0xbc != cVar3) {
    cVar3 = DAT_140ec08a8;
    if (DAT_140ec08a0 != (char *)0x0) {
      cVar3 = *DAT_140ec08a0;
    }
    this[1].seDialogWindow_data.field_0xbc = cVar3;
    FUN_140411fd0(this);
    this[1].seDialogWindow_data.field_0xb2 = 1;
  }
  if (*(int *)PTR_DAT_14075eba8 == 0) {
    return;
  }
  FUN_14040e6f0(this,this[1].seDialogWindow_data.field_0xb2);
  return;
}



/* 14040e6f0  FUN_14040e6f0  size=760 */

/* [analysis] engine; 760 bytes, 160 instrs, 35 branches; callers: 3, callees: 3 */

void FUN_14040e6f0(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  int local_58;
  int iStack_54;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  if ((((*(byte *)(param_1 + 600) & 8) != 0) && (*(longlong *)(param_1 + 0x5f8) != 0)) &&
     ((*(byte *)(*(longlong *)(param_1 + 0x5f8) + 400) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x67a) = 0;
    FUN_140410690();
    puVar1 = *(undefined8 **)(param_1 + 0x5f8);
    uVar11 = 0;
    uVar4 = *puVar1;
    lVar8 = puVar1[1];
    lVar5 = puVar1[4];
    iVar3 = *(int *)(puVar1 + 5);
    if (-1 < *(int *)(param_1 + 0x63c)) {
      lVar12 = 0;
      iStack_54 = (int)((ulonglong)uVar4 >> 0x20);
      iStack_3c = (int)((ulonglong)puVar1[3] >> 0x20);
      local_48 = (int)puVar1[2];
      iStack_40 = (int)puVar1[3];
      iStack_44 = (int)((ulonglong)puVar1[2] >> 0x20);
      do {
        if (*(char *)(lVar12 + 0x30 + *(longlong *)(param_1 + 0x5e0)) == '\0') {
          if ((*(byte *)(param_1 + 0x948) & 4) == 0) {
            uVar6 = uVar11;
          }
          else {
            uVar6 = **(int **)(param_1 + 0x8e0) * *(int *)(param_1 + 0x91c) + uVar11;
          }
          if (((-1 < (int)uVar6) &&
              (uVar6 < (uint)(*(int *)(param_1 + 0x918) * *(int *)(param_1 + 0x91c)))) &&
             ((lVar7 = (longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x8d8), lVar7 != 0 &&
              (lVar2 = *(longlong *)(lVar7 + 0x2f0), lVar2 != 0)))) {
            local_58 = (int)uVar4;
            if (((local_58 != *(int *)(lVar2 + 0x17b8)) || (iStack_54 != *(int *)(lVar2 + 0x17bc)))
               || ((lVar8 != *(longlong *)(lVar2 + 0x17c0) ||
                   (((((local_48 != *(int *)(lVar2 + 0x17c8) ||
                       (iStack_44 != *(int *)(lVar2 + 0x17cc))) ||
                      (iStack_40 != *(int *)(lVar2 + 0x17d0))) ||
                     ((iStack_3c != *(int *)(lVar2 + 0x17d4) ||
                      (lVar5 != *(longlong *)(lVar2 + 0x17d8))))) ||
                    ((iVar3 != *(int *)(lVar2 + 0x17e0) ||
                     (*(int *)(lVar12 + 0x10 + *(longlong *)(param_1 + 0x5e0)) !=
                      *(int *)(lVar2 + 0x17e4))))))))) {
              *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) & 0xf8;
            }
          }
        }
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 0x38;
      } while ((int)uVar11 <= *(int *)(param_1 + 0x63c));
    }
    uVar9 = 0;
    if (param_2 == '\0') {
      if (100.0 <= ABS(*(double *)(param_1 + 0x668) - DAT_1408550c0)) {
        *(double *)(param_1 + 0x668) = DAT_1408550c0;
        FUN_1404118b0(param_1);
      }
    }
    else {
      *(double *)(param_1 + 0x668) = DAT_1408550c0;
      FUN_1404118b0(param_1);
      if (-1 < *(int *)(param_1 + 0x63c)) {
        uVar10 = uVar9;
        do {
          uVar11 = (uint)uVar9;
          if (*(char *)(uVar10 + 0x30 + *(longlong *)(param_1 + 0x5e0)) != '\0') {
            if ((*(byte *)(param_1 + 0x948) & 4) == 0) {
              uVar6 = uVar11;
            }
            else {
              uVar6 = **(int **)(param_1 + 0x8e0) * *(int *)(param_1 + 0x91c) + uVar11;
            }
            if (((-1 < (int)uVar6) &&
                (uVar6 < (uint)(*(int *)(param_1 + 0x918) * *(int *)(param_1 + 0x91c)))) &&
               ((lVar8 = (longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x8d8), lVar8 != 0
                && (((*(byte *)(lVar8 + 0x2d4) & 7) == 3 && (*(longlong *)(lVar8 + 0x2f0) != 0))))))
            {
              *(undefined1 *)(*(longlong *)(lVar8 + 0x2f0) + 0x17f0) = 1;
            }
          }
          uVar9 = (ulonglong)(uVar11 + 1);
          uVar10 = uVar10 + 0x38;
        } while ((int)(uVar11 + 1) <= *(int *)(param_1 + 0x63c));
      }
      *(undefined4 *)(param_1 + 0x648) = 0xffffffff;
    }
    FUN_14040e9f0(param_1);
  }
  return;
}



/* 14040e9f0  FUN_14040e9f0  size=5422 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 5422 bytes, 1006 instrs, 78 branches; api: glEnable (OPENGL32.DLL),
   glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glClear
   (OPENGL32.DLL), glDisable (OPENGL32.DLL); text: "PassPreviewTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderPreviewTime"
   "seFBO::Bind" "seFBO::Unbind"; callers: 1, callees: 39 */

undefined1 FUN_14040e9f0(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  longlong lVar12;
  undefined8 *puVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  char cVar17;
  longlong lVar18;
  int *piVar19;
  undefined1 *puVar20;
  double *pdVar21;
  byte bVar22;
  longlong *plVar23;
  byte bVar24;
  int iVar25;
  uint uVar26;
  undefined1 uVar27;
  longlong *plVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  double dVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float fVar40;
  undefined1 auStackY_4a18 [32];
  undefined1 local_49d8;
  uint local_49d0;
  longlong local_49b8;
  longlong local_49b0;
  longlong local_49a8;
  undefined1 local_49a0 [16];
  double local_4990;
  double dStack_4988;
  double local_4980;
  undefined8 local_4978;
  undefined8 uStack_4970;
  undefined8 local_4968;
  undefined8 uStack_4960;
  undefined8 local_4958;
  undefined8 uStack_4950;
  undefined8 local_4948;
  undefined8 uStack_4940;
  undefined8 local_4938;
  undefined8 uStack_4930;
  undefined8 local_4928;
  undefined8 uStack_4920;
  undefined8 local_4918;
  undefined8 uStack_4910;
  undefined8 local_4908;
  undefined1 local_48c8 [16];
  undefined1 local_48b8 [16];
  undefined1 local_48a8 [16];
  undefined1 local_4898 [5728];
  undefined1 local_3238 [8];
  undefined8 local_3230;
  undefined8 local_3228;
  undefined8 local_3220;
  undefined8 local_3218;
  undefined8 local_3210;
  undefined8 local_3208;
  double local_31e8 [52];
  undefined8 local_3044;
  undefined4 local_303c;
  undefined8 local_2fd8;
  undefined8 local_2fd0;
  undefined8 local_2fc8;
  undefined8 uStack_2fc0;
  undefined8 local_2fb8;
  undefined8 local_2fb0;
  undefined8 local_2f90;
  undefined8 local_2f88;
  undefined8 uStack_2f80;
  undefined8 local_2f78;
  undefined8 uStack_2f70;
  undefined8 local_2f68;
  undefined8 uStack_2f60;
  undefined8 local_2f58;
  undefined8 uStack_2f50;
  undefined8 local_2f48;
  undefined8 uStack_2f40;
  undefined8 local_2f38;
  undefined8 local_2f30;
  undefined8 local_2f28;
  undefined8 uStack_2f20;
  undefined8 local_2f18;
  undefined8 uStack_2f10;
  undefined8 local_2f08;
  undefined8 local_2f00;
  undefined8 uStack_2ef8;
  undefined8 local_2ef0;
  undefined8 uStack_2ee8;
  undefined8 local_2ee0;
  undefined8 local_2ed8;
  undefined8 uStack_2ed0;
  undefined8 local_2ec8;
  undefined8 uStack_2ec0;
  undefined8 local_2eb8;
  undefined8 local_2eb0;
  undefined8 local_2ea8;
  undefined8 uStack_2ea0;
  undefined8 local_2e98;
  undefined8 uStack_2e90;
  undefined8 local_2e88;
  undefined8 local_2e80;
  undefined8 uStack_2e78;
  undefined8 local_2e70;
  undefined8 uStack_2e68;
  undefined8 local_2e60;
  undefined8 local_2e58;
  undefined8 uStack_2e50;
  undefined8 local_2e48;
  undefined8 uStack_2e40;
  undefined8 local_2e38;
  undefined8 local_2dec;
  undefined4 local_2de4;
  undefined1 local_2d88 [11440];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_4a18;
  if (*(int *)(param_1 + 0x63c) + 1 <= *(int *)(param_1 + 0x648)) {
    *(undefined4 *)(param_1 + 0x648) = 0;
  }
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799c10 == '\0') {
      lVar18 = (longlong)DAT_140799c08;
      if (*(longlong *)(&DAT_141a0be88 + lVar18 * 8) == 0) {
        _DAT_140799c50 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799c50 = *(undefined8 *)(&DAT_141a0be88 + lVar18 * 8);
      }
      _DAT_140799c58 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar18 * 8) = &PTR_s_PassPreviewTime_140799c00;
      FUN_1401e2790(&PTR_s_PassPreviewTime_140799c00);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassPreviewTime_140799c00);
    }
  }
  FUN_1405f3b80(local_4898,&DAT_1419d46d0,0x1658);
  bVar14 = DAT_1419fb868 >> 1;
  DAT_1419fb868 = DAT_1419fb868 & 0xfc;
  _DAT_1419fb7e8 = 0;
  DAT_1419fb7e4 = 0;
  bVar22 = DAT_1419fbb88 >> 1;
  DAT_1419fbb88 = DAT_1419fbb88 & 0xfc;
  _DAT_1419fbb08 = 0;
  DAT_1419fbb04 = 0;
  bVar24 = DAT_1419fbae8 >> 1;
  DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
  _DAT_1419fba68 = 0;
  DAT_1419fba64 = 0;
  bVar15 = DAT_1419fbcc8 >> 1;
  DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
  _DAT_1419fbc48 = 0;
  DAT_1419fbc44 = 0;
  bVar16 = DAT_1419fbe08 >> 1;
  DAT_1419fbe08 = DAT_1419fbe08 & 0xfc;
  _DAT_1419fbd88 = 0;
  DAT_1419fbd84 = 0;
  FUN_1400241f0(&DAT_140e65300);
  FUN_140024340(&DAT_140e65300);
  FUN_1400241f0(&DAT_1419bc340);
  FUN_140024340(&DAT_1419bc340);
  FUN_1403287a0(&DAT_140e63d90,1);
  puVar7 = PTR_DAT_14075eba8;
  _DAT_140e67350 = 0x3f800000;
  _DAT_140e67354 = 0x3f800000;
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    cVar17 = '\0';
  }
  else {
    cVar17 = '\x01';
  }
  DAT_1419df47f = '\0';
  DAT_14075f7d8 = 0;
  lVar18 = *(longlong *)(param_1 + 0x5f8);
  if (((*(byte *)(lVar18 + 400) & 1) != 0) &&
     (((cVar17 != '\0' ||
       (*(longlong *)(lVar18 + 0x174) != *(longlong *)(PTR_DAT_14075eba8 + 0x1750))) ||
      (*(longlong *)(lVar18 + 0x17c) != *(longlong *)(PTR_DAT_14075eba8 + 0x1758))))) {
    FUN_1404e8290(lVar18,0,PTR_DAT_14075eba8 + 0x1750,cVar17);
    uVar6 = *(undefined8 *)(puVar7 + 0x1758);
    *(undefined8 *)(lVar18 + 0x174) = *(undefined8 *)(puVar7 + 0x1750);
    *(undefined8 *)(lVar18 + 0x17c) = uVar6;
  }
  FUN_1404be9b0(*(longlong *)(param_1 + 0x5f8) + 0x1a0);
  _DAT_1419d4b90 = 0;
  _DAT_1419d4b98 = 0;
  _DAT_1419d4b80 = 0;
  uRam00000001419d4b88 = 0;
  _DAT_1419d4b70 = 0;
  uRam00000001419d4b78 = 0;
  DAT_1419d4ba8 = 0.0;
  DAT_1419d4bb0 = 0.0;
  DAT_1419d4ba0 = 0.0;
  FUN_140328360(&DAT_140e63d90,param_1 + 0x39d8,1);
  _DAT_1419b5950 = *(longlong *)(param_1 + 0x5f8);
  DAT_1419b6608 = 0 < *(int *)(_DAT_1419b5950 + 0xb0) | DAT_1419b6608 & 0xfe;
  local_49d8 = 1;
  local_4908 = 0x3ff0000000000000;
  local_4928 = 0x3ff0000000000000;
  local_4948 = 0x3ff0000000000000;
  local_4918 = 0;
  uStack_4910 = 0;
  uStack_4920 = 0;
  local_4938 = 0;
  uStack_4930 = 0;
  uStack_4940 = 0;
  local_4990 = 0.0;
  dStack_4988 = 0.0;
  local_4980 = 0.0;
  local_3230 = 0xffffffffffffffff;
  local_3228 = 0xffffffffffffffff;
  local_3220 = 0xffffffffffffffff;
  local_3218 = 0xffffffffffffffff;
  local_3210 = 0xffffffffffffffff;
  local_3208 = 0xffffffffffffffff;
  local_31e8[0] = 0.0;
  local_31e8[1] = 0.0;
  local_31e8[2] = 0.0;
  local_31e8[3] = 0.0;
  local_31e8[4] = 0.0;
  local_31e8[5] = 0.0;
  local_31e8[6] = 0.0;
  local_31e8[7] = 0.0;
  local_31e8[8] = 0.0;
  local_31e8[9] = 0.0;
  local_31e8[10] = 0.0;
  local_31e8[0xb] = 0.0;
  local_31e8[0x1b] = 1.0;
  local_31e8[0x16] = 1.0;
  local_31e8[0x11] = 1.0;
  local_31e8[0xc] = 1.0;
  local_31e8[0x19] = 0.0;
  local_31e8[0x1a] = 0.0;
  local_31e8[0x17] = 0.0;
  local_31e8[0x18] = 0.0;
  local_31e8[0x14] = 0.0;
  local_31e8[0x15] = 0.0;
  local_31e8[0x12] = 0.0;
  local_31e8[0x13] = 0.0;
  local_31e8[0xf] = 0.0;
  local_31e8[0x10] = 0.0;
  local_31e8[0xd] = 0.0;
  local_31e8[0xe] = 0.0;
  local_31e8[0x2b] = 1.0;
  local_31e8[0x26] = 1.0;
  local_31e8[0x21] = 1.0;
  local_31e8[0x1c] = 1.0;
  local_31e8[0x29] = 0.0;
  local_31e8[0x2a] = 0.0;
  local_31e8[0x27] = 0.0;
  local_31e8[0x28] = 0.0;
  local_31e8[0x24] = 0.0;
  local_31e8[0x25] = 0.0;
  local_31e8[0x22] = 0.0;
  local_31e8[0x23] = 0.0;
  local_31e8[0x1f] = 0.0;
  local_31e8[0x20] = 0.0;
  local_31e8[0x1d] = 0.0;
  local_31e8[0x1e] = 0.0;
  local_3044 = 0;
  local_303c = 0;
  local_2fd8 = 0xffffffffffffffff;
  local_2fd0 = 0xffffffffffffffff;
  local_2fc8 = 0xffffffffffffffff;
  uStack_2fc0 = 0xffffffffffffffff;
  local_2fb8 = 0xffffffffffffffff;
  local_2fb0 = 0xffffffffffffffff;
  local_2f90 = 0;
  local_2f88 = 0;
  uStack_2f80 = 0;
  local_2f78 = 0;
  uStack_2f70 = 0;
  local_2f68 = 0;
  uStack_2f60 = 0;
  local_2f58 = 0;
  uStack_2f50 = 0;
  local_2f48 = 0;
  uStack_2f40 = 0;
  local_2f38 = 0;
  local_2eb8 = 0x3ff0000000000000;
  local_2ee0 = 0x3ff0000000000000;
  local_2f08 = 0x3ff0000000000000;
  local_2f30 = 0x3ff0000000000000;
  local_2ec8 = 0;
  uStack_2ec0 = 0;
  local_2ed8 = 0;
  uStack_2ed0 = 0;
  local_2ef0 = 0;
  uStack_2ee8 = 0;
  local_2f00 = 0;
  uStack_2ef8 = 0;
  local_2f18 = 0;
  uStack_2f10 = 0;
  local_2f28 = 0;
  uStack_2f20 = 0;
  local_2e38 = 0x3ff0000000000000;
  local_2e60 = 0x3ff0000000000000;
  local_2e88 = 0x3ff0000000000000;
  local_2eb0 = 0x3ff0000000000000;
  local_2e48 = 0;
  uStack_2e40 = 0;
  local_2e58 = 0;
  uStack_2e50 = 0;
  local_2e70 = 0;
  uStack_2e68 = 0;
  local_2e80 = 0;
  uStack_2e78 = 0;
  local_2e98 = 0;
  uStack_2e90 = 0;
  local_2ea8 = 0;
  uStack_2ea0 = 0;
  local_2dec = 0;
  local_2de4 = 0;
  _eh_vector_constructor_iterator_
            (local_2d88,0x1658,2,FUN_14057a940,seCatObject<seGalaxy>::vfunction4);
  uVar26 = *(uint *)(param_1 + 0x648);
  local_49d0 = uVar26;
  if ((int)uVar26 < 0) {
    local_49d0 = 0;
    uVar26 = *(uint *)(param_1 + 0x63c);
  }
  lVar18 = (longlong)(int)local_49d0;
  uVar27 = 1;
  if (lVar18 <= (int)uVar26) {
    local_49b0 = lVar18 * 0x38;
    local_49a8 = ((int)uVar26 - lVar18) + 1;
    do {
      fVar40 = 0.0;
      iVar25 = 0;
      dVar33 = 0.017453292519943295;
      plVar23 = (longlong *)(local_49b0 + *(longlong *)(param_1 + 0x5e0));
      if ((((int)plVar23[2] != -1) && ((char)plVar23[6] == '\0')) &&
         ((lVar18 = FUN_140410a50(param_1,local_49d0), lVar18 != 0 &&
          (*(char *)(lVar18 + 0x17f0) != '\0')))) {
        *(undefined1 *)(lVar18 + 0x17f0) = 0;
        iVar2 = *(int *)((longlong)plVar23 + 0x14);
        pdVar21 = local_31e8 + 5;
        local_49b8 = (ulonglong)(iVar2 != -1) + 1;
        do {
          bVar29 = iVar25 != 0;
          lVar12 = 0x10;
          if (bVar29) {
            lVar12 = 0x14;
          }
          uVar3 = *(undefined4 *)(lVar12 + (longlong)plVar23);
          lVar12 = 0x18;
          if (bVar29) {
            lVar12 = 0x1c;
          }
          fVar30 = *(float *)(lVar12 + (longlong)plVar23);
          if (bVar29) {
            lVar12 = plVar23[1];
          }
          else {
            lVar12 = *plVar23;
          }
          if (lVar12 != 0) {
            if (*(char *)(param_1 + 0x5cc) == '\0') {
              fVar30 = (float)FUN_1405ec030();
              fVar31 = (float)FUN_1405ec030();
              fVar30 = fVar30 / fVar31 + 1.0;
              dVar33 = 0.017453292519943295;
            }
            pdVar21[0x2a] = (double)(fVar30 * 1.2);
            fVar30 = *(float *)(lVar12 + 0x1110) + *(float *)(lVar12 + 0x1110);
            fVar31 = *(float *)(lVar12 + 0x1d68) * 10.0;
            if (fVar30 <= fVar31) {
              fVar30 = fVar31;
            }
            fVar30 = fVar30 * 3.2407792e-14;
            if (((*(uint *)(lVar12 + 0x1620) & 0x7800) == 0x5800) &&
               (*(int *)(lVar12 + 0x18a4) == 2)) {
              fVar31 = *(float *)(lVar12 + 0x1af4) * 10.0 * 3.2407792e-14;
              if (fVar31 <= fVar30) {
                fVar31 = fVar30;
              }
              fVar30 = fVar31;
            }
            FUN_140515ee0(*(undefined8 *)(param_1 + 0x5f8),uVar3,(double)fVar30,
                          (double)*(int *)(param_1 + 0x5c0) * dVar33);
            _DAT_1419d47c8 = local_4948;
            _DAT_1419d47d0 = uStack_4940;
            DAT_1419d47d8 = local_4938;
            _DAT_1419d47e0 = uStack_4930;
            _DAT_1419d47e8 = local_4928;
            _DAT_1419d47f0 = uStack_4920;
            _DAT_1419d47f8 = local_4918;
            _DAT_1419d4800 = uStack_4910;
            _DAT_1419d4808 = local_4908;
            FUN_140575780(&DAT_1419d46d0,0,0);
            FUN_14056e200(&DAT_1419d46d0);
            if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
              uVar34 = (undefined4)*(undefined8 *)(lVar12 + 0x12c8);
              uVar35 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x12c8) >> 0x20);
              uVar36 = (undefined4)*(undefined8 *)(lVar12 + 0x12c0);
              uVar37 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x12c0) >> 0x20);
              uVar38 = (undefined4)*(undefined8 *)(lVar12 + 0x12b8);
              uVar39 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x12b8) >> 0x20);
            }
            else {
              uVar34 = (undefined4)*(undefined8 *)(lVar12 + 0x13c8);
              uVar35 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x13c8) >> 0x20);
              uVar36 = (undefined4)*(undefined8 *)(lVar12 + 0x13c0);
              uVar37 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x13c0) >> 0x20);
              uVar38 = (undefined4)*(undefined8 *)(lVar12 + 0x13b8);
              uVar39 = (undefined4)((ulonglong)*(undefined8 *)(lVar12 + 0x13b8) >> 0x20);
            }
            dVar5 = (double)CONCAT44(uVar35,uVar34) + local_4980;
            dVar4 = (double)CONCAT44(uVar37,uVar36) + dStack_4988;
            dVar33 = (double)CONCAT44(uVar39,uVar38) + local_4990;
            FUN_140440660(&local_4978);
            uVar8 = uStack_4970;
            uVar6 = local_4978;
            FUN_140440660(&local_4968);
            uVar10 = uStack_4960;
            uVar9 = local_4968;
            FUN_140440660(&local_4958);
            DAT_1419d46d0 = uVar6;
            DAT_1419d46d8 = uVar8;
            DAT_1419d46e0 = uVar9;
            DAT_1419d46e8 = uVar10;
            DAT_1419d46f0 = local_4958;
            DAT_1419d46f8 = uStack_4950;
            pdVar21[-2] = (double)CONCAT44(uVar39,uVar38);
            pdVar21[-1] = (double)CONCAT44(uVar37,uVar36);
            *pdVar21 = (double)CONCAT44(uVar35,uVar34);
            pdVar21[1] = -dVar33;
            pdVar21[2] = -dVar4;
            pdVar21[3] = -dVar5;
            *(float *)((longlong)pdVar21 + 0x19c) = (float)*(int *)(lVar18 + 0x1764) * 0.5;
            DAT_1419d4ba0 = dVar33;
            DAT_1419d4ba8 = dVar4;
            DAT_1419d4bb0 = dVar5;
            FUN_140516410(*(undefined8 *)(param_1 + 0x5f8),local_3238 + (longlong)iVar25 * 600,uVar3
                         );
            FUN_140440660(local_49a0,0x42bc1067294f01ac);
            puVar13 = (undefined8 *)FUN_14043fb80(local_48c8,&DAT_1419d46d0,local_49a0);
            DAT_1419d46d0 = *puVar13;
            DAT_1419d46d8 = puVar13[1];
            puVar13 = (undefined8 *)FUN_14043fb80(local_48b8,&DAT_1419d46e0,local_49a0);
            DAT_1419d46e0 = *puVar13;
            DAT_1419d46e8 = puVar13[1];
            puVar13 = (undefined8 *)FUN_14043fb80(local_48a8,&DAT_1419d46f0,local_49a0);
            DAT_1419d46f0 = *puVar13;
            DAT_1419d46f8 = puVar13[1];
            *(undefined4 *)(pdVar21 + 0x39) = 4;
            dVar33 = (double)*(float *)(lVar12 + 0x1110);
            pdVar21[0x29] = dVar33;
            if ((*(uint *)(lVar12 + 0x1620) & 0x7800) == 0x5800) {
              dVar33 = (double)*(float *)(lVar12 + 0x1110);
              if (*(int *)(lVar12 + 0x18a4) == 2) {
                dVar33 = dVar33 * 6.0;
                pdVar21[0x29] = dVar33;
              }
              else {
                dVar33 = dVar33 + dVar33;
                pdVar21[0x29] = dVar33;
              }
            }
            FUN_140574b10(&DAT_1419d46d0,local_31e8 + (longlong)iVar25 * 0x4b,dVar33,
                          (double)*(float *)(lVar12 + 0x1d68));
            *(undefined1 *)(lVar18 + 0x17f1) = 1;
            dVar33 = (double)FUN_1405e90f0((double)*(float *)(lVar12 + 0x1110) / pdVar21[0x27]);
            *(float *)((longlong)pdVar21 + 0x19c) = (float)(dVar33 * (double)DAT_1419d5ab8);
            cVar11 = FUN_1404dd010(lVar12,local_3238 + (longlong)iVar25 * 600);
            if (cVar11 == '\0') {
              *(undefined1 *)(lVar18 + 0x17f0) = 1;
            }
            if (iVar2 != -1) {
              FUN_1405f3b80(local_2d88 + (longlong)iVar25 * 0x1658,&DAT_1419d46d0);
              fVar40 = fVar40 + *(float *)((longlong)pdVar21 + 0x19c);
            }
            dVar33 = 0.017453292519943295;
          }
          iVar25 = iVar25 + 1;
          pdVar21 = pdVar21 + 0x4b;
          local_49b8 = local_49b8 + -1;
        } while (local_49b8 != 0);
        if (*(char *)(lVar18 + 0x17f0) == '\0') {
          if (DAT_140807ed4 != '\0') {
            if (DAT_1407997f0 == '\0') {
              lVar12 = (longlong)DAT_1407997e8 * 8;
              if (*(longlong *)(&DAT_141a0be88 + lVar12) == 0) {
                _DAT_140799830 = 0;
              }
              else {
                FUN_1401e2680();
                _DAT_140799830 = *(undefined8 *)(&DAT_141a0be88 + lVar12);
              }
              _DAT_140799838 = 0;
              *(undefined ***)(&DAT_141a0be88 + lVar12) = &PTR_s_RenderPreviewTime_1407997e0;
              FUN_1401e2790(&PTR_s_RenderPreviewTime_1407997e0);
            }
            else {
              FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                            ,PTR_s_RenderPreviewTime_1407997e0);
            }
          }
          *(longlong *)((longlong)DAT_140e6b8d0 + 0x2b8) = lVar18 + 0x1748;
          FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0);
          FUN_140328430(&DAT_140e63d90);
          glEnable(0xb44);
          *(undefined1 *)(lVar18 + 0x17f0) = 1;
          lVar12 = 0;
          if (iVar2 != -1) {
            lVar12 = 600;
          }
          pdVar21 = (double *)((longlong)local_31e8 + lVar12 + 0x28);
          uVar26 = (uint)(iVar2 != -1);
          do {
            plVar28 = plVar23;
            if (uVar26 != 0) {
              plVar28 = plVar23 + 1;
            }
            lVar12 = *plVar28;
            if (lVar12 != 0) {
              _DAT_140e65ae0 = CONCAT11(DAT_140e65ae1,*(int *)(lVar12 + 0x20) != 3);
              if (iVar2 == -1) {
                *(undefined8 *)(param_1 + 0x39d8) = 0;
              }
              else {
                FUN_1405f3b80(&DAT_1419d46d0,local_2d88 + (longlong)(int)uVar26 * 0x1658,0x1658);
                fVar31 = ((float)(*(int *)(param_1 + 0x5c4) / 2) - 5.0) -
                         *(float *)((longlong)pdVar21 + 0x19c);
                fVar30 = fVar40 * 0.5;
                if (fVar31 <= fVar40 * 0.5) {
                  fVar30 = fVar31;
                }
                iVar25 = (int)fVar30;
                if (uVar26 == 0) {
                  *(int *)(param_1 + 0x39d8) = iVar25;
                  *(int *)(param_1 + 0x39dc) = iVar25;
                  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x3a10));
                  (*DAT_140802280)(1,&DAT_14069bac0);
                  glReadBuffer(0x8ce0);
                  glViewport(0,0,*(undefined4 *)(param_1 + 0x3a2c),*(undefined4 *)(param_1 + 0x3a30)
                            );
                  glDepthMask(1);
                  glClear(0x100);
                  glDepthMask(0);
                  FUN_14030fb00(L"seFBO::Bind");
                  FUN_14030fb00(L"seFBO::Unbind");
                }
                else {
                  *(int *)(param_1 + 0x39d8) = -iVar25;
                  *(int *)(param_1 + 0x39dc) = -iVar25;
                }
              }
              _DAT_1419b65c8 = pdVar21[-2] * 3.240779289444365e-14;
              dRam00000001419b65d0 = pdVar21[-1] * 3.240779289444365e-14;
              _DAT_1419b65d8 = *pdVar21 * 3.240779289444365e-14;
              auVar32._0_8_ =
                   pdVar21[-4] * pdVar21[-4] + pdVar21[-5] * pdVar21[-5] + pdVar21[-3] * pdVar21[-3]
              ;
              auVar32._8_8_ = 0;
              if (auVar32._0_8_ < 0.0) {
                _DAT_1419b65e0 = FUN_14014eb10();
              }
              else {
                auVar32 = sqrtpd(ZEXT816(0),auVar32);
                _DAT_1419b65e0 = auVar32._0_8_;
              }
              DAT_1419b6608 = DAT_1419b6608 & 0xbd;
              FUN_1404bf5c0(&DAT_1419b5950,6,lVar12);
              FUN_140574b10(&DAT_1419d46d0,local_31e8 + (longlong)(int)uVar26 * 0x4b,pdVar21[0x29],
                            (double)*(float *)(lVar12 + 0x1d68));
              *(undefined1 *)(lVar18 + 0x17f1) = 1;
              FUN_1404dd010(lVar12,local_3238 + (longlong)(int)uVar26 * 600);
            }
            pdVar21 = pdVar21 + -0x4b;
            uVar26 = uVar26 - 1;
          } while (-1 < (int)uVar26);
          *(undefined1 *)(lVar18 + 0x17f0) = 0;
          glDisable(0xb44);
          piVar19 = &DAT_140e63ee8;
          if (DAT_140e63ee0 != (int *)0x0) {
            piVar19 = DAT_140e63ee0;
          }
          if (*piVar19 == 0) {
            piVar19 = &DAT_140e64018;
            if (DAT_140e64010 != (int *)0x0) {
              piVar19 = DAT_140e64010;
            }
            if (*piVar19 != 0) goto LAB_14040fa31;
          }
          else {
LAB_14040fa31:
            FUN_1405f3b80(&DAT_1419d46d0,&DAT_140e6b8e0);
          }
          puVar20 = &DAT_14082d960;
          if (DAT_14082d958 != (undefined1 *)0x0) {
            puVar20 = DAT_14082d958;
          }
          FUN_14031ac50(&DAT_140e63d90,*puVar20);
          FUN_1401e3e70(&PTR_s_RenderPreviewTime_1407997e0);
        }
        else {
          if ((*(byte *)(param_1 + 0x948) & 4) == 0) {
            uVar26 = local_49d0;
          }
          else {
            uVar26 = **(int **)(param_1 + 0x8e0) * *(int *)(param_1 + 0x91c) + local_49d0;
          }
          if (((-1 < (int)uVar26) &&
              (uVar26 < (uint)(*(int *)(param_1 + 0x91c) * *(int *)(param_1 + 0x918)))) &&
             (lVar18 = (longlong)(int)uVar26 * 0x5d8 + *(longlong *)(param_1 + 0x8d8), lVar18 != 0))
          {
            pbVar1 = (byte *)(lVar18 + 0x2d4);
            *pbVar1 = *pbVar1 & 0xf8;
          }
          local_49d8 = 0;
        }
      }
      local_49d0 = local_49d0 + 1;
      local_49b0 = local_49b0 + 0x38;
      local_49a8 = local_49a8 + -1;
      uVar27 = local_49d8;
    } while (local_49a8 != 0);
  }
  *(int *)(param_1 + 0x648) = *(int *)(param_1 + 0x648) + 1;
  DAT_14075f7d8 = 3;
  FUN_1405f3b80(&DAT_140e6b8e0,local_4898,0x1658);
  FUN_1405f3b80(&DAT_1419d46d0,local_4898,0x1658);
  puVar13 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,&local_4948,DAT_1419d5aa8,DAT_1419d5ab0);
  DAT_1419d5080 = *puVar13;
  DAT_1419d5088 = puVar13[1];
  DAT_1419d5090 = puVar13[2];
  DAT_1419d5098 = puVar13[3];
  DAT_1419d50a0 = puVar13[4];
  DAT_1419d50a8 = puVar13[5];
  DAT_1419d50b0 = puVar13[6];
  DAT_1419d50b8 = puVar13[7];
  DAT_1419d50c0 = puVar13[8];
  DAT_1419d50c8 = puVar13[9];
  DAT_1419d50d0 = puVar13[10];
  DAT_1419d50d8 = puVar13[0xb];
  DAT_1419d50e0 = puVar13[0xc];
  DAT_1419d50e8 = puVar13[0xd];
  DAT_1419d50f0 = puVar13[0xe];
  DAT_1419d50f8 = puVar13[0xf];
  FUN_14056f370(&DAT_1419d46d0);
  FUN_14056f4b0(&DAT_1419d46d0);
  _DAT_1419fb7e8 = 0;
  if ((bVar14 & 1) == 0) {
    DAT_1419fb868 = DAT_1419fb868 & 0xfc;
    DAT_1419fb7e4 = 0;
  }
  else {
    DAT_1419fb868 = DAT_1419fb868 | 3;
    DAT_1419fb7e4 = 0x3f800000;
  }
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
  if ((bVar24 & 1) == 0) {
    DAT_1419fbae8 = DAT_1419fbae8 & 0xfc;
    DAT_1419fba64 = 0;
  }
  else {
    DAT_1419fbae8 = DAT_1419fbae8 | 3;
    DAT_1419fba64 = 0x3f800000;
  }
  _DAT_1419fbc48 = 0;
  if ((bVar15 & 1) == 0) {
    DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc;
    DAT_1419fbc44 = 0;
  }
  else {
    DAT_1419fbcc8 = DAT_1419fbcc8 | 3;
    DAT_1419fbc44 = 0x3f800000;
  }
  _DAT_1419fbd88 = 0;
  if ((bVar16 & 1) == 0) {
    DAT_1419fbe08 = DAT_1419fbe08 & 0xfc;
    DAT_1419fbd84 = 0;
  }
  else {
    DAT_1419fbe08 = DAT_1419fbe08 | 3;
    DAT_1419fbd84 = 0x3f800000;
  }
  FUN_1400241f0(&DAT_1419bc340);
  FUN_140024340(&DAT_1419bc340);
  FUN_1400241f0(&DAT_140e65300);
  FUN_140024340(&DAT_140e65300);
  FUN_14004a2a0(&DAT_140e63d90,DAT_140e6deb0);
  FUN_140038280(&DAT_1419b7f90);
  DAT_140e67364 = DAT_140e6dec0;
  _DAT_140e67368 = DAT_140e6dec8;
  _DAT_140e6736c = DAT_140e6ded0;
  DAT_140e67370 = DAT_140e6ded8;
  _DAT_140e6734c = DAT_140e6dee0;
  _DAT_140e67350 = DAT_140e6def0;
  _DAT_140e67354 = DAT_140e6dee8;
  FUN_1404c4ae0(&DAT_140e67330);
  puVar7 = PTR_DAT_14075eba8;
  DAT_1419df47f = 1;
  if ((cVar17 != '\0') &&
     (lVar18 = *(longlong *)(param_1 + 0x5f8), (*(byte *)(lVar18 + 400) & 1) != 0)) {
    FUN_1404e8290(lVar18,0,PTR_DAT_14075eba8 + 0x1750,1);
    uVar6 = *(undefined8 *)(puVar7 + 0x1758);
    *(undefined8 *)(lVar18 + 0x174) = *(undefined8 *)(puVar7 + 0x1750);
    *(undefined8 *)(lVar18 + 0x17c) = uVar6;
  }
  FUN_14004a210(&DAT_140e63ec0,DAT_140e6de8c);
  FUN_14004a210(&DAT_140e63ff0,DAT_140e6de90);
  DAT_140e65ad4 = DAT_140e6de94;
  piVar19 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar19 = DAT_140e64010;
  }
  if (*piVar19 == 0) {
    DAT_140e6b8d0 = &DAT_140e67410;
  }
  else {
    if (DAT_140e6de94 < 0) {
      iVar25 = 0;
    }
    else {
      iVar25 = DAT_140e6de94;
      if (1 < DAT_140e6de94) {
        iVar25 = 1;
      }
    }
    DAT_140e6b8d0 = &DAT_140e676d0 + (longlong)iVar25 * 0x2c0;
  }
  FUN_140320f40(&DAT_140e63d90);
  DAT_140e6de48 = 0;
  _DAT_140e65ae0 = 0;
  (*DAT_1408043f8)(0x8d40,0);
  glViewport(DAT_140e67320,DAT_140e67324,DAT_140e67328,DAT_140e6732c);
  FUN_1401e3e70(&PTR_s_PassPreviewTime_140799c00);
  _eh_vector_destructor_iterator_(local_2d88,0x1658,2,seCatObject<seGalaxy>::vfunction4);
  return uVar27;
}



/* 14040ffd0  FUN_14040ffd0  size=42 */

/* [analysis] engine; 42 bytes, 12 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14040ffd0(longlong param_1)

{
  FUN_140410dd0(param_1,*(undefined4 *)(param_1 + 0x64c),1);
  FUN_14040e6f0(param_1,1);
  return;
}



