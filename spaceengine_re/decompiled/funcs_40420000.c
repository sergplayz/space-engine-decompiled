/* SpaceEngine decompilation, addresses 0x140420000-0x14042ffff */

/* 140420360  FUN_140420360  size=121 */

/* [analysis] engine; 121 bytes, 22 instrs, 0 branches; callers: 2, callees: 3 */

void FUN_140420360(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x20168) = 0;
  *(undefined2 *)(param_1 + 0x2016d) = 0;
  *(undefined1 *)(param_1 + 0x2016c) = 0;
  *(undefined4 *)(param_1 + 0x20170) = 0x1010000;
  *(undefined1 *)(param_1 + 0x2016f) = 0;
  *(undefined2 *)(param_1 + 0x20174) = 0x101;
  *(undefined1 *)(param_1 + 0x20176) = 0;
  FUN_1400567a0(param_1 + 0x20177);
  FUN_1400567a0(param_1 + 0x201d3);
  FUN_14041b8f0(param_1);
  FUN_14041c560(param_1);
  *(undefined1 *)(param_1 + 0x2022f) = 1;
  return;
}



/* 1404203e0  seStarBrowserFilterDialog::scalar_deleting_destructor  size=23477 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 23477 bytes, 4292 instrs, 246 branches; api: FUN_14014aa00; text: "System's
   main star SpecClass" "System's main star SubClass" "Object's parent sun SpecClass" "Object's
   parent sun SubClass" "Star type" "Planet TempClass"; callers: 0, callees: 31 */

void __thiscall
seStarBrowserFilterDialog::scalar_deleting_destructor(seStarBrowserFilterDialog *this)

{
  undefined ***pppuVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  int *piVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong lVar18;
  undefined2 *puVar19;
  float fVar20;
  undefined4 uVar21;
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
  undefined1 auStackY_818 [32];
  longlong local_780;
  undefined1 local_770 [16];
  longlong local_760;
  ulonglong local_750 [229];
  
  local_750[0xd0] = DAT_140759980 ^ (ulonglong)auStackY_818;
  this[0x23].seStarBrowserFilterDialog_data.field_0x77f = 1;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x44480000,0x44160000,(longlong *)&DAT_1407f0b54,0
            );
  seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>::
  seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).field_0x3e0,this,FUN_14041b890);
  FUN_1403501f0(&this->seStarBrowserFilterDialog_data,pppuVar1,&DAT_1407f0b6c,0xb);
  *(undefined4 *)&(this->seStarBrowserFilterDialog_data).field_0x25c = 0;
  FUN_140346fc0(&(this->seStarBrowserFilterDialog_data).field_0x888,pppuVar1,0x43b40000,0x41f00000);
  this[1].seDialogWindow_data.offset_0x24c = 0;
  FUN_140025620(*(undefined8 *)&this[1].seDialogWindow_data.field_0x240,DAT_1407f0bc4);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0x28,&DAT_1406bc15c);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0x50,&DAT_1406853a8);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0x78,&DAT_14068d8e8);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0xa0,&DAT_1406bc160);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 200,&DAT_1406853a4);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0xf0,&DAT_1406bc164);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0x118,&DAT_1406bbd88);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0x140,&DAT_1406bc168);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 0x168,&DAT_1406bc16c);
  FUN_140025620(*(longlong *)&this[1].seDialogWindow_data.field_0x240 + 400,&DAT_1406bc170);
  FUN_140346fc0(&this[1].seStarBrowserFilterDialog_data.field_0x2c0,pppuVar1,0x43e60000,0x41f00000);
  *(undefined4 *)&this[1].seStarBrowserFilterDialog_data.field_0x51c = 0;
  FUN_140025620(*(undefined8 *)&this[1].seStarBrowserFilterDialog_data.field_0x510,DAT_1407f0bc4);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0x28,
                &DAT_140687e34);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0x50,
                &DAT_1406bc1b0);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0x78,
                &DAT_1406bc1b4);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0xa0,
                &DAT_1406bc1b8);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 200,
                &DAT_1406bc1bc);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0xf0,
                &DAT_1406bc1c0);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0x118,
                &DAT_1406bc1c4);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0x140,
                &DAT_1406bc1c8);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 0x168,
                &DAT_1406bc1cc);
  FUN_140025620(*(longlong *)&this[1].seStarBrowserFilterDialog_data.field_0x510 + 400,
                &DAT_1406bc1d0);
  FUN_1403501f0(&this[2].seDialogWindow_data.field_0x2b0,pppuVar1,&DAT_1407f0b74,10);
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x50c = 0;
  FUN_140346fc0(&this[2].seStarBrowserFilterDialog_data.field_0x580,pppuVar1,0x43b40000,0x42580000);
  *(undefined4 *)&this[2].seStarBrowserFilterDialog_data.field_0x7dc = 0;
  FUN_140025620(*(undefined8 *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0,DAT_1407f0bc4);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0x28,
                &DAT_1406bc15c);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0x50,
                &DAT_1406853a8);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0x78,
                &DAT_14068d8e8);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0xa0,
                &DAT_1406bc160);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 200,
                &DAT_1406853a4);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0xf0,
                &DAT_1406bc164);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0x118,
                &DAT_1406bbd88);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0x140,
                &DAT_1406bc168);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 0x168,
                &DAT_1406bc16c);
  FUN_140025620(*(longlong *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0 + 400,
                &DAT_1406bc170);
  FUN_140346fc0(&this[3].seDialogWindow_data.field_0x570,pppuVar1,0x43e60000,0x42580000);
  *(undefined4 *)&this[3].seStarBrowserFilterDialog_data.field_0x214 = 0;
  FUN_140025620(*(undefined8 *)&this[3].seStarBrowserFilterDialog_data.field_0x208,DAT_1407f0bc4);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0x28,
                &DAT_140687e34);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0x50,
                &DAT_1406bc1b0);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0x78,
                &DAT_1406bc1b4);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0xa0,
                &DAT_1406bc1b8);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 200,
                &DAT_1406bc1bc);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0xf0,
                &DAT_1406bc1c0);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0x118,
                &DAT_1406bc1c4);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0x140,
                &DAT_1406bc1c8);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 0x168,
                &DAT_1406bc1cc);
  FUN_140025620(*(longlong *)&this[3].seStarBrowserFilterDialog_data.field_0x208 + 400,
                &DAT_1406bc1d0);
  FUN_1403501f0(&this[3].seStarBrowserFilterDialog_data.field_0x840,pppuVar1,&DAT_1407f0b64,4);
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x204 = 0;
  FUN_140346fc0(&this[4].seStarBrowserFilterDialog_data.field_0x278,pppuVar1,0x43b40000,0x429c0000);
  *(undefined4 *)&this[4].seStarBrowserFilterDialog_data.field_0x4d4 = 0;
  FUN_1403501f0(&this[5].seDialogWindow_data.offset_0x268,pppuVar1,&DAT_1407f0b94,10);
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x4c4 = 0;
  FUN_140025620(*(undefined8 *)&this[5].seDialogWindow_data.field_0x4b8,DAT_1407f0bc4);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0x28,&DAT_140687e34);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0x50,&DAT_1406bc1b0);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0x78,&DAT_1406bc1b4);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0xa0,&DAT_1406bc1b8);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 200,&DAT_1406bc1bc);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0xf0,&DAT_1406bc1c0);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0x118,&DAT_1406bc1c4);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0x140,&DAT_1406bc1c8);
  FUN_140025620(*(longlong *)&this[5].seDialogWindow_data.field_0x4b8 + 0x168,&DAT_1406bc26c);
  FUN_1403501f0(&this[5].seStarBrowserFilterDialog_data.field_0x538,pppuVar1,&DAT_1407f0b9c,0xc);
  *(undefined4 *)&this[5].seStarBrowserFilterDialog_data.field_0x794 = 0;
  FUN_140025620(*(undefined8 *)&this[5].seStarBrowserFilterDialog_data.field_0x788,DAT_1407f0bc4);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0x28,
                &DAT_140687e34);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0x50,
                &DAT_1406bc1b0);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0x78,
                &DAT_1406bc1b4);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0xa0,
                &DAT_1406bc1b8);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 200,
                &DAT_1406bc1bc);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0xf0,
                &DAT_1406bc1c0);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0x118,
                &DAT_1406bc1c4);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0x140,
                &DAT_1406bc1c8);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0x168,
                &DAT_1406bc1cc);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 400,
                &DAT_1406bc1d0);
  FUN_140025620(*(longlong *)&this[5].seStarBrowserFilterDialog_data.field_0x788 + 0x1b8,
                &DAT_1406bc278);
  FUN_1403501f0(&this[6].seDialogWindow_data.field_0x528,pppuVar1,&DAT_1407f0ba4,0xc);
  *(undefined4 *)&this[6].seStarBrowserFilterDialog_data.field_0x1cc = 0;
  FUN_140025620(*(undefined8 *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0,DAT_1407f0bc4);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0x28,
                &DAT_140687e34);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0x50,
                &DAT_1406bc1b0);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0x78,
                &DAT_1406bc1b4);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0xa0,
                &DAT_1406bc1b8);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 200,
                &DAT_1406bc1bc);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0xf0,
                &DAT_1406bc1c0);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0x118,
                &DAT_1406bc1c4);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0x140,
                &DAT_1406bc1c8);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0x168,
                &DAT_1406bc1cc);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 400,
                &DAT_1406bc1d0);
  FUN_140025620(*(longlong *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0 + 0x1b8,
                &DAT_1406bc278);
  FUN_1403491e0(&this[6].seStarBrowserFilterDialog_data.field_0x7f8,pppuVar1,0x41700000,0x42ce0000);
  puVar4 = &this[7].seDialogWindow_data.field_0x1e8;
  *puVar4 = *puVar4 | 4;
  FUN_1403491e0(&this[7].seDialogWindow_data.field_0x210,pppuVar1,0x43570000,0x42ce0000);
  puVar4 = &this[7].seDialogWindow_data.field_0x498;
  *puVar4 = *puVar4 | 4;
  FUN_140356230(&this[7].seDialogWindow_data.field_0x4c0,pppuVar1,0x41700000,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 15.0);
  fVar31 = *(float *)&(this->seDialogWindow_data).field_0x1c0 * 0.5 - 30.0;
  fVar30 = fVar31 / 3.0;
  FUN_140355e70(&this[7].seStarBrowserFilterDialog_data.field_0x160,pppuVar1,0x41200000,0x430f0000);
  FUN_140346fc0(&this[7].seStarBrowserFilterDialog_data.field_0x3d8,pppuVar1,0x41a00000,0x431b0000);
  *(undefined4 *)&this[7].seStarBrowserFilterDialog_data.field_0x634 = 0;
  fVar26 = fVar30 + 20.0 + 10.0;
  FUN_140346fc0(&this[8].seDialogWindow_data.field_0x3c8,pppuVar1,fVar26,0x431b0000);
  *(undefined4 *)&this[8].seStarBrowserFilterDialog_data.field_0x6c = 0;
  fVar20 = fVar30 + fVar30;
  fVar28 = fVar20 + 20.0 + 10.0;
  FUN_140346fc0(&this[8].seStarBrowserFilterDialog_data.field_0x698,pppuVar1,fVar28,0x431b0000);
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x5c = 0;
  seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>::
  seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[8].seStarBrowserFilterDialog_data.field_0x7e8,this,FUN_14041f720);
  FUN_1403491e0(&this[9].seStarBrowserFilterDialog_data.field_0xd0,pppuVar1,0x41a00000,0x43330000);
  FUN_14001f3c0(local_770,L"Planet diameter");
  FUN_140363bf0(&this[9].seStarBrowserFilterDialog_data.field_0xd0,local_770);
  FUN_14001b890(local_770);
  puVar4 = &this[9].seStarBrowserFilterDialog_data.field_0x358;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[9].seStarBrowserFilterDialog_data.field_0x630 = 0x459c4000;
  FUN_1403612d0(&this[9].seStarBrowserFilterDialog_data.field_0x380,pppuVar1,fVar26,0x43330000);
  *(undefined4 *)&this[10].seDialogWindow_data.field_0xc0 = 0x466a6000;
  FUN_1403612d0(&this[9].seStarBrowserFilterDialog_data.field_0x6a8,pppuVar1,fVar28,0x43330000);
  FUN_1403491e0(&this[10].seDialogWindow_data.field_0x138,pppuVar1,0x41a00000,0x434b0000);
  FUN_14001f3c0(local_770,L"Planet mass");
  FUN_140363bf0(&this[10].seDialogWindow_data.field_0x138,local_770);
  FUN_14001b890(local_770);
  puVar4 = &this[10].seDialogWindow_data.field_0x3c0;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[10].seStarBrowserFilterDialog_data.field_0xe0 = 0x3f000000;
  FUN_1403612d0(&this[10].seDialogWindow_data.field_0x3e8,pppuVar1,fVar26,0x434b0000);
  *(undefined4 *)&this[10].seStarBrowserFilterDialog_data.field_0x408 = 0x3fc00000;
  FUN_1403612d0(&this[10].seStarBrowserFilterDialog_data.field_0x158,pppuVar1,fVar28,0x434b0000);
  FUN_1403491e0(&this[10].seStarBrowserFilterDialog_data.field_0x480,pppuVar1,0x41a00000,0x43630000)
  ;
  FUN_14001f3c0(local_770,L"Planet temperature");
  FUN_140363bf0(&this[10].seStarBrowserFilterDialog_data.field_0x480,local_770);
  FUN_14001b890(local_770);
  puVar4 = &this[10].seStarBrowserFilterDialog_data.field_0x708;
  *puVar4 = *puVar4 & 0xfb;
  uVar21 = FUN_1403c9580(0x43889333);
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x148 = uVar21;
  FUN_1403612d0(&this[10].seStarBrowserFilterDialog_data.field_0x730,pppuVar1,fVar26,0x43630000);
  uVar21 = FUN_1403c9580(0x43979333);
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x470 = uVar21;
  FUN_1403612d0(&this[0xb].seDialogWindow_data.field_0x1c0,pppuVar1,fVar28,0x43630000);
  FUN_1403491e0(&this[0xb].seDialogWindow_data.field_0x4e8,pppuVar1,0x41a00000,0x437b0000);
  FUN_14001f3c0(local_770,L"Planet atmo pressure");
  FUN_140363bf0(&this[0xb].seDialogWindow_data.field_0x4e8,local_770);
  FUN_14001b890(local_770);
  puVar4 = &this[0xb].seStarBrowserFilterDialog_data.field_0x1b8;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[0xb].seStarBrowserFilterDialog_data.field_0x490 = 0x3f000000;
  FUN_1403612d0(&this[0xb].seStarBrowserFilterDialog_data.field_0x1e0,pppuVar1,fVar26,0x437b0000);
  *(undefined4 *)&this[0xb].seStarBrowserFilterDialog_data.field_0x7b8 = 0x3fc00000;
  FUN_1403612d0(&this[0xb].seStarBrowserFilterDialog_data.field_0x508,pppuVar1,fVar28,0x437b0000);
  fVar23 = ((fVar31 - fVar30) - 5.0) / 3.0;
  fVar32 = fVar23 / *(float *)&(this->seDialogWindow_data).field_0xd0;
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  FUN_14034aaa0(&this[0xb].seStarBrowserFilterDialog_data.field_0x830,pppuVar1,local_770,4);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet atmo composition");
  FUN_140363bf0(&this[0xb].seStarBrowserFilterDialog_data.field_0x830,local_770);
  FUN_14001b890(local_770);
  *(undefined4 *)&this[0xc].seDialogWindow_data.field_0x1f4 = 0;
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  fVar24 = fVar23 - 5.0;
  FUN_14034aaa0(&this[0xc].seStarBrowserFilterDialog_data.field_0x268,pppuVar1,local_770,0x1d);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  FUN_14034aaa0(&this[0xd].seDialogWindow_data.offset_0x258,pppuVar1,local_770,0x1d);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  FUN_14034aaa0(&this[0xd].seStarBrowserFilterDialog_data.field_0x528,pppuVar1,local_770,0x1d);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet atmo substance 1");
  FUN_140363bf0(&this[0xc].seStarBrowserFilterDialog_data.field_0x268,local_770);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet atmo substance 2");
  FUN_140363bf0(&this[0xd].seDialogWindow_data.offset_0x258,local_770);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet atmo substance 3");
  FUN_140363bf0(&this[0xd].seStarBrowserFilterDialog_data.field_0x528,local_770);
  FUN_14001b890(local_770);
  fVar34 = fVar32 * 4.0;
  FUN_140351f90(&this[0xc].seStarBrowserFilterDialog_data.field_0x268,fVar32,fVar34,10);
  FUN_140351f90(&this[0xd].seDialogWindow_data.offset_0x258,fVar32,fVar34,10);
  FUN_140351f90(&this[0xd].seStarBrowserFilterDialog_data.field_0x528,fVar32,fVar34,10);
  *(undefined4 *)&this[0xc].seStarBrowserFilterDialog_data.field_0x4c4 = 0;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x4b4 = 0;
  *(undefined4 *)&this[0xd].seStarBrowserFilterDialog_data.field_0x784 = 0;
  FUN_1403491e0(&this[0xe].seDialogWindow_data.field_0x518,pppuVar1,0x41a00000,0x43958000);
  FUN_14001f3c0(local_770,L"Planet ocean depth");
  FUN_140363bf0(&this[0xe].seDialogWindow_data.field_0x518,local_770);
  FUN_14001b890(local_770);
  puVar4 = &this[0xe].seStarBrowserFilterDialog_data.field_0x1e8;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[0xe].seStarBrowserFilterDialog_data.field_0x4c0 = 0x3f800000;
  FUN_1403612d0(&this[0xe].seStarBrowserFilterDialog_data.field_0x210,pppuVar1,fVar26,0x43958000);
  *(undefined4 *)&this[0xe].seStarBrowserFilterDialog_data.field_0x7e8 = 0x40a00000;
  FUN_1403612d0(&this[0xe].seStarBrowserFilterDialog_data.field_0x538,pppuVar1,fVar28,0x43958000);
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  FUN_14034aaa0(&this[0xe].seStarBrowserFilterDialog_data.field_0x860,pppuVar1,local_770,4);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet ocean composition");
  FUN_140363bf0(&this[0xe].seStarBrowserFilterDialog_data.field_0x860,local_770);
  FUN_14001b890(local_770);
  *(undefined4 *)&this[0xf].seDialogWindow_data.field_0x224 = 0;
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  FUN_14034aaa0(&this[0xf].seStarBrowserFilterDialog_data.field_0x298,pppuVar1,local_770,0x1d);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  FUN_14034aaa0(&this[0x10].seDialogWindow_data.field_0x288,pppuVar1,local_770,0x1d);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,&DAT_140682e1c);
  FUN_14034aaa0(&this[0x10].seStarBrowserFilterDialog_data.field_0x558,pppuVar1,local_770,0x1d);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet ocean substance 1");
  FUN_140363bf0(&this[0xf].seStarBrowserFilterDialog_data.field_0x298,local_770);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet ocean substance 2");
  FUN_140363bf0(&this[0x10].seDialogWindow_data.field_0x288,local_770);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet ocean substance 3");
  FUN_140363bf0(&this[0x10].seStarBrowserFilterDialog_data.field_0x558,local_770);
  FUN_14001b890(local_770);
  FUN_140351f90(&this[0xf].seStarBrowserFilterDialog_data.field_0x298,fVar32,fVar34,10);
  FUN_140351f90(&this[0x10].seDialogWindow_data.field_0x288,fVar32,fVar34,10);
  FUN_140351f90(&this[0x10].seStarBrowserFilterDialog_data.field_0x558,fVar32,fVar34,10);
  *(undefined4 *)&this[0xf].seStarBrowserFilterDialog_data.field_0x4f4 = 0;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x4e4 = 0;
  *(undefined4 *)&this[0x10].seStarBrowserFilterDialog_data.field_0x7b4 = 0;
  uVar9 = FUN_140025620(*(undefined8 *)&this[0xd].seStarBrowserFilterDialog_data.field_0x778,
                        &DAT_1406bc708);
  uVar9 = FUN_140018f30(*(undefined8 *)&this[0xd].seDialogWindow_data.field_0x4a8,uVar9);
  FUN_140018f30(*(undefined8 *)&this[0xc].seStarBrowserFilterDialog_data.field_0x4b8,uVar9);
  uVar9 = FUN_140025620(*(undefined8 *)&this[0x10].seStarBrowserFilterDialog_data.field_0x7a8,
                        &DAT_1406bc708);
  uVar9 = FUN_140018f30(*(undefined8 *)&this[0x10].seDialogWindow_data.field_0x4d8,uVar9);
  FUN_140018f30(*(undefined8 *)&this[0xf].seStarBrowserFilterDialog_data.field_0x4e8,uVar9);
  lVar18 = 0x28;
  lVar15 = 0x28;
  puVar19 = &DAT_140674e3a;
  local_780 = 0x1c;
  do {
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (puVar19[lVar17] != 0);
    puVar10 = (undefined8 *)
              FUN_140018ff0(*(longlong *)&this[0x10].seStarBrowserFilterDialog_data.field_0x7a8 +
                            lVar15,puVar19);
    puVar16 = (undefined8 *)(*(longlong *)&this[0x10].seDialogWindow_data.field_0x4d8 + lVar15);
    if (puVar16 != puVar10) {
      puVar2 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_140018ff0(puVar16,puVar10,*puVar2);
    }
    puVar10 = (undefined8 *)
              (*(longlong *)&this[0xf].seStarBrowserFilterDialog_data.field_0x4e8 + lVar15);
    if (puVar10 != puVar16) {
      puVar2 = puVar16 + 2;
      if (7 < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      FUN_140018ff0(puVar10,puVar16,*puVar2);
    }
    puVar16 = (undefined8 *)
              (*(longlong *)&this[0xd].seStarBrowserFilterDialog_data.field_0x778 + lVar15);
    if (puVar16 != puVar10) {
      puVar2 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_140018ff0(puVar16,puVar10,*puVar2);
    }
    puVar10 = (undefined8 *)(*(longlong *)&this[0xd].seDialogWindow_data.field_0x4a8 + lVar15);
    if (puVar10 != puVar16) {
      puVar2 = puVar16 + 2;
      if (7 < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      FUN_140018ff0(puVar10,puVar16,*puVar2);
    }
    puVar16 = (undefined8 *)
              (*(longlong *)&this[0xc].seStarBrowserFilterDialog_data.field_0x4b8 + lVar15);
    if (puVar16 != puVar10) {
      puVar2 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_140018ff0(puVar16,puVar10,*puVar2);
    }
    puVar19 = puVar19 + 0x34;
    lVar15 = lVar15 + 0x28;
    local_780 = local_780 + -1;
  } while (local_780 != 0);
  puVar4 = &this[0x11].seDialogWindow_data.field_0x548;
  if (*(longlong *)&this[0x11].seStarBrowserFilterDialog_data.field_0x78 == 0) {
    *(undefined ****)&this[0x11].seStarBrowserFilterDialog_data.field_0x78 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x140 = 0x41a00000;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x144 = 0x43ad8000;
  *(float *)&this[0x11].seStarBrowserFilterDialog_data.field_0x148 = fVar30;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x14c = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f0654,0);
  local_750[0x88] = 0;
  local_750[0x89] = 0;
  local_750[0x8a] = 0;
  local_750[0x8b] = 0;
  FUN_14001f2d0(local_750 + 0x88,L"Planet clouds",0xd);
  if (local_750[0x8a] != 0) {
    puVar19 = (undefined2 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x118;
    *(undefined8 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x128 = 0;
    if (7 < *(ulonglong *)&this[0x11].seStarBrowserFilterDialog_data.field_0x130) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x88);
  }
  if (7 < local_750[0x8b]) {
    FUN_14001b830(local_750 + 0x88,local_750[0x88]);
  }
  local_750[0x8a] = 0;
  local_750[0x8b] = 7;
  local_750[0x88] = local_750[0x88] & 0xffffffffffff0000;
  puVar4 = &this[0x11].seStarBrowserFilterDialog_data.field_0x218;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x220 = 0;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x224 = 2;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x21c = 2;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x228 = 1;
  puVar4 = &this[0x11].seStarBrowserFilterDialog_data.field_0x240;
  if (*(longlong *)&this[0x11].seStarBrowserFilterDialog_data.field_0x328 == 0) {
    *(undefined ****)&this[0x11].seStarBrowserFilterDialog_data.field_0x328 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x11].seStarBrowserFilterDialog_data.field_0x3f0 = fVar26;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x3f4 = 0x43ad8000;
  *(float *)&this[0x11].seStarBrowserFilterDialog_data.field_0x3f8 = fVar20 - 10.0;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x3fc = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f066c,0);
  local_750[0x1c] = 0;
  local_750[0x1d] = 0;
  local_750[0x1e] = 0;
  local_750[0x1f] = 0;
  FUN_14001f2d0(local_750 + 0x1c,L"Planet aurora",0xd);
  if (local_750[0x1e] != 0) {
    puVar19 = (undefined2 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x3c8;
    *(undefined8 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x3d8 = 0;
    if (7 < *(ulonglong *)&this[0x11].seStarBrowserFilterDialog_data.field_0x3e0) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x1c);
  }
  if (7 < local_750[0x1f]) {
    FUN_14001b830(local_750 + 0x1c,local_750[0x1c]);
  }
  local_750[0x1e] = 0;
  local_750[0x1f] = 7;
  local_750[0x1c] = local_750[0x1c] & 0xffffffffffff0000;
  puVar4 = &this[0x11].seStarBrowserFilterDialog_data.field_0x4c8;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x4d0 = 0;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x4d4 = 2;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x4cc = 2;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x4d8 = 1;
  puVar4 = &this[0x11].seStarBrowserFilterDialog_data.field_0x4f0;
  if (*(longlong *)&this[0x11].seStarBrowserFilterDialog_data.field_0x5d8 == 0) {
    *(undefined ****)&this[0x11].seStarBrowserFilterDialog_data.field_0x5d8 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x6a0 = 0x41a00000;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x6a4 = 0x43b98000;
  *(float *)&this[0x11].seStarBrowserFilterDialog_data.field_0x6a8 = fVar30;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x6ac = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f0684,0);
  local_750[0x20] = 0;
  local_750[0x21] = 0;
  local_750[0x22] = 0;
  local_750[0x23] = 0;
  FUN_14001f2d0(local_750 + 0x20,L"Planet rings",0xc);
  if (local_750[0x22] != 0) {
    puVar19 = (undefined2 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x678;
    *(undefined8 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x688 = 0;
    if (7 < *(ulonglong *)&this[0x11].seStarBrowserFilterDialog_data.field_0x690) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x20);
  }
  if (7 < local_750[0x23]) {
    FUN_14001b830(local_750 + 0x20,local_750[0x20]);
  }
  local_750[0x22] = 0;
  local_750[0x23] = 7;
  local_750[0x20] = local_750[0x20] & 0xffffffffffff0000;
  puVar4 = &this[0x11].seStarBrowserFilterDialog_data.field_0x778;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x780 = 0;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x784 = 2;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x77c = 2;
  *(undefined4 *)&this[0x11].seStarBrowserFilterDialog_data.field_0x788 = 1;
  puVar4 = &this[0x11].seStarBrowserFilterDialog_data.field_0x7a0;
  if (*(longlong *)&this[0x11].seStarBrowserFilterDialog_data.field_0x888 == 0) {
    *(undefined ****)&this[0x11].seStarBrowserFilterDialog_data.field_0x888 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x12].seDialogWindow_data.field_0xb8 = fVar26;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0xbc = 0x43b98000;
  *(float *)&this[0x12].seDialogWindow_data.field_0xc0 = fVar20 - 10.0;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0xc4 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f067c,0);
  local_750[0x24] = 0;
  local_750[0x25] = 0;
  local_750[0x26] = 0;
  local_750[0x27] = 0;
  FUN_14001f2d0(local_750 + 0x24,L"Planet tail",0xb);
  if (local_750[0x26] != 0) {
    puVar19 = (undefined2 *)&this[0x12].seDialogWindow_data.field_0x90;
    *(undefined8 *)&this[0x12].seDialogWindow_data.field_0xa0 = 0;
    if (7 < *(ulonglong *)&this[0x12].seDialogWindow_data.field_0xa8) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x24);
  }
  if (7 < local_750[0x27]) {
    FUN_14001b830(local_750 + 0x24,local_750[0x24]);
  }
  local_750[0x26] = 0;
  local_750[0x27] = 7;
  local_750[0x24] = local_750[0x24] & 0xffffffffffff0000;
  puVar4 = &this[0x12].seDialogWindow_data.field_0x190;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x198 = 0;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x19c = 2;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x194 = 2;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x1a0 = 1;
  puVar4 = &this[0x12].seDialogWindow_data.field_0x1b8;
  if (*(longlong *)&this[0x12].seDialogWindow_data.field_0x2a0 == 0) {
    *(undefined ****)&this[0x12].seDialogWindow_data.field_0x2a0 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x368 = 0x41a00000;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x36c = 0x43c58000;
  *(float *)&this[0x12].seDialogWindow_data.field_0x370 = fVar31;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x374 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f06a4,0);
  local_750[0x28] = 0;
  local_750[0x29] = 0;
  local_750[0x2a] = 0;
  local_750[0x2b] = 0;
  FUN_14001f2d0(local_750 + 0x28,L"Planet tidal locking",0x14);
  if (local_750[0x2a] != 0) {
    puVar19 = (undefined2 *)&this[0x12].seDialogWindow_data.field_0x340;
    *(undefined8 *)&this[0x12].seDialogWindow_data.field_0x350 = 0;
    if (7 < *(ulonglong *)&this[0x12].seDialogWindow_data.field_0x358) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x28);
  }
  if (7 < local_750[0x2b]) {
    FUN_14001b830(local_750 + 0x28,local_750[0x28]);
  }
  local_750[0x2a] = 0;
  local_750[0x2b] = 7;
  local_750[0x28] = local_750[0x28] & 0xffffffffffff0000;
  puVar4 = &this[0x12].seDialogWindow_data.field_0x440;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x448 = 0;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x44c = 2;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x444 = 2;
  *(undefined4 *)&this[0x12].seDialogWindow_data.field_0x450 = 1;
  fVar28 = fVar31 * 0.5;
  fVar26 = fVar28 - 5.0;
  FUN_1403501f0(&this[0x1d].seDialogWindow_data.field_0x1b8,pppuVar1,&DAT_1407f113c,5);
  local_750[0x2c] = 0;
  local_750[0x2d] = 0;
  local_750[0x2e] = 0;
  local_750[0x2f] = 0;
  FUN_14001f2d0(local_750 + 0x2c,L"Planet organic life",0x13);
  if (local_750[0x2e] != 0) {
    puVar19 = (undefined2 *)&this[0x1d].seDialogWindow_data.field_0x340;
    *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x350 = 0;
    if (7 < *(ulonglong *)&this[0x1d].seDialogWindow_data.field_0x358) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x1d].seDialogWindow_data.field_0x1b8,local_750 + 0x2c);
  }
  if (7 < local_750[0x2f]) {
    FUN_14001b830(local_750 + 0x2c,local_750[0x2c]);
  }
  local_750[0x2e] = 0;
  local_750[0x2f] = 7;
  local_750[0x2c] = local_750[0x2c] & 0xffffffffffff0000;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x414 = 0;
  puVar4 = &this[0x1d].seStarBrowserFilterDialog_data.field_0x488;
  if (*(longlong *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x570 == 0) {
    *(undefined ****)&this[0x1d].seStarBrowserFilterDialog_data.field_0x570 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(undefined4 *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x638 = 0x41a00000;
  *(undefined4 *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x63c = 0x43e58000;
  *(float *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x640 = fVar26;
  *(undefined4 *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x644 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f1184,0);
  puVar5 = &this[0x1d].seStarBrowserFilterDialog_data.field_0x738;
  if (*(longlong *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x820 == 0) {
    *(undefined ****)&this[0x1d].seStarBrowserFilterDialog_data.field_0x820 = pppuVar1;
    FUN_140362120(puVar5);
  }
  *(undefined4 *)&this[0x1e].seDialogWindow_data.field_0x50 = 0x41a00000;
  *(undefined4 *)&this[0x1e].seDialogWindow_data.field_0x54 = 0x43ef8000;
  *(float *)&this[0x1e].seDialogWindow_data.field_0x58 = fVar26;
  *(undefined4 *)&this[0x1e].seDialogWindow_data.field_0x5c = 0x41a00000;
  FUN_1403492f0(puVar5,&DAT_1407f11ac,0);
  puVar6 = &this[0x1e].seStarBrowserFilterDialog_data.field_0xf8;
  if (*(longlong *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x1e0 == 0) {
    *(undefined ****)&this[0x1e].seStarBrowserFilterDialog_data.field_0x1e0 = pppuVar1;
    FUN_140362120(puVar6);
  }
  *(undefined4 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x2a8 = 0x41a00000;
  *(undefined4 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x2ac = 0x43f98000;
  *(float *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x2b0 = fVar26;
  *(undefined4 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x2b4 = 0x41a00000;
  FUN_1403492f0(puVar6,&DAT_1407f11c4,0);
  puVar7 = &this[0x1e].seDialogWindow_data.field_0x150;
  if (*(longlong *)&this[0x1e].seDialogWindow_data.field_0x238 == 0) {
    *(undefined ****)&this[0x1e].seDialogWindow_data.field_0x238 = pppuVar1;
    FUN_140362120(puVar7);
  }
  *(undefined4 *)&this[0x1e].seDialogWindow_data.field_0x300 = 0x41a00000;
  *(undefined4 *)&this[0x1e].seDialogWindow_data.field_0x304 = 0x4401c000;
  *(float *)&this[0x1e].seDialogWindow_data.field_0x308 = fVar26;
  *(undefined4 *)&this[0x1e].seDialogWindow_data.field_0x30c = 0x41a00000;
  uVar21 = FUN_1403492f0(puVar7,&DAT_1407f11b4,0);
  puVar12 = &this[0x1e].seDialogWindow_data.field_0x400;
  if (*(longlong *)&this[0x1e].seDialogWindow_data.field_0x4e8 == 0) {
    *(undefined ****)&this[0x1e].seDialogWindow_data.field_0x4e8 = pppuVar1;
    uVar21 = FUN_140362120();
  }
  *(undefined4 *)(puVar12 + 0x1b0) = 0x41a00000;
  *(undefined4 *)(puVar12 + 0x1b4) = 0x4406c000;
  *(float *)(puVar12 + 0x1b8) = fVar26;
  *(undefined4 *)(puVar12 + 0x1bc) = 0x41a00000;
  FUN_1403492f0(uVar21,&DAT_1407f11bc,0);
  local_750[0x30] = 0;
  local_750[0x31] = 0;
  local_750[0x32] = 0;
  local_750[0x33] = 0;
  FUN_14001f2d0(local_750 + 0x30,L"Planet organic any",0x12);
  if (local_750[0x32] != 0) {
    puVar19 = (undefined2 *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x610;
    *(undefined8 *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x620 = 0;
    if (7 < *(ulonglong *)&this[0x1d].seStarBrowserFilterDialog_data.field_0x628) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x30);
  }
  if (7 < local_750[0x33]) {
    FUN_14001b830(local_750 + 0x30,local_750[0x30]);
  }
  local_750[0x32] = 0;
  local_750[0x33] = 7;
  local_750[0x30] = local_750[0x30] & 0xffffffffffff0000;
  local_750[0x34] = 0;
  local_750[0x35] = 0;
  local_750[0x36] = 0;
  local_750[0x37] = 0;
  FUN_14001f2d0(local_750 + 0x34,L"Planet organic subglacial",0x19);
  if (local_750[0x36] != 0) {
    puVar19 = (undefined2 *)&this[0x1e].seDialogWindow_data.field_0x28;
    *(undefined8 *)&this[0x1e].seDialogWindow_data.field_0x38 = 0;
    if (7 < *(ulonglong *)&this[0x1e].seDialogWindow_data.field_0x40) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar5,local_750 + 0x34);
  }
  if (7 < local_750[0x37]) {
    FUN_14001b830(local_750 + 0x34,local_750[0x34]);
  }
  local_750[0x36] = 0;
  local_750[0x37] = 7;
  local_750[0x34] = local_750[0x34] & 0xffffffffffff0000;
  local_750[0x38] = 0;
  local_750[0x39] = 0;
  local_750[0x3a] = 0;
  local_750[0x3b] = 0;
  FUN_14001f2d0(local_750 + 0x38,L"Planet organic aerial",0x15);
  if (local_750[0x3a] != 0) {
    puVar19 = (undefined2 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x280;
    *(undefined8 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x290 = 0;
    if (7 < *(ulonglong *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x298) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar6,local_750 + 0x38);
  }
  if (7 < local_750[0x3b]) {
    FUN_14001b830(local_750 + 0x38,local_750[0x38]);
  }
  local_750[0x3a] = 0;
  local_750[0x3b] = 7;
  local_750[0x38] = local_750[0x38] & 0xffffffffffff0000;
  local_750[0x3c] = 0;
  local_750[0x3d] = 0;
  local_750[0x3e] = 0;
  local_750[0x3f] = 0;
  FUN_14001f2d0(local_750 + 0x3c,L"Planet organic marine",0x15);
  if (local_750[0x3e] != 0) {
    puVar19 = (undefined2 *)&this[0x1e].seDialogWindow_data.field_0x2d8;
    *(undefined8 *)&this[0x1e].seDialogWindow_data.field_0x2e8 = 0;
    if (7 < *(ulonglong *)&this[0x1e].seDialogWindow_data.field_0x2f0) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar7,local_750 + 0x3c);
  }
  if (7 < local_750[0x3f]) {
    FUN_14001b830(local_750 + 0x3c,local_750[0x3c]);
  }
  local_750[0x3e] = 0;
  local_750[0x3f] = 7;
  local_750[0x3c] = local_750[0x3c] & 0xffffffffffff0000;
  local_750[0x40] = 0;
  local_750[0x41] = 0;
  local_750[0x42] = 0;
  local_750[0x43] = 0;
  FUN_14001f2d0(local_750 + 0x40,L"Planet organic terrestrial",0x1a);
  if (local_750[0x42] != 0) {
    puVar19 = (undefined2 *)&this[0x1e].seDialogWindow_data.field_0x588;
    this[0x1e].seDialogWindow_data.offset_0x598 = 0;
    if (7 < *(ulonglong *)&this[0x1e].seDialogWindow_data.offset_0x5a0) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x1e].seDialogWindow_data.field_0x400,local_750 + 0x40);
  }
  if (7 < local_750[0x43]) {
    FUN_14001b830(local_750 + 0x40,local_750[0x40]);
  }
  local_750[0x42] = 0;
  local_750[0x43] = 7;
  local_750[0x40] = local_750[0x40] & 0xffffffffffff0000;
  puVar4 = &this[0x1d].seStarBrowserFilterDialog_data.field_0x710;
  *puVar4 = *puVar4 | 4;
  puVar4 = &this[0x1e].seDialogWindow_data.field_0x128;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x1e].seStarBrowserFilterDialog_data.field_0x380;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x1e].seDialogWindow_data.field_0x3d8;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x1e].seStarBrowserFilterDialog_data.field_0xd0;
  *puVar4 = *puVar4 & 0xfb;
  fVar25 = fVar28 + 20.0 + 5.0;
  FUN_1403501f0(&this[0x1e].seStarBrowserFilterDialog_data.field_0x3a8,pppuVar1,&DAT_1407f1144,5);
  local_750[0x44] = 0;
  local_750[0x45] = 0;
  local_750[0x46] = 0;
  local_750[0x47] = 0;
  FUN_14001f2d0(local_750 + 0x44,L"Planet exotic life",0x12);
  if (local_750[0x46] != 0) {
    puVar19 = (undefined2 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x530;
    *(undefined8 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x540 = 0;
    if (7 < *(ulonglong *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x548) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x1e].seStarBrowserFilterDialog_data.field_0x3a8,local_750 + 0x44);
  }
  if (7 < local_750[0x47]) {
    FUN_14001b830(local_750 + 0x44,local_750[0x44]);
  }
  local_750[0x46] = 0;
  local_750[0x47] = 7;
  local_750[0x44] = local_750[0x44] & 0xffffffffffff0000;
  *(undefined4 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x604 = 0;
  FUN_1403491e0(&this[0x1f].seDialogWindow_data.field_0x398,pppuVar1,fVar25,0x43e58000);
  FUN_1403491e0(&this[0x1f].seStarBrowserFilterDialog_data.field_0x90,pppuVar1,fVar25,0x43ef8000);
  FUN_1403491e0(&this[0x20].seDialogWindow_data.offset_0x8,pppuVar1,fVar25,0x43f98000);
  FUN_1403491e0(&this[0x1f].seStarBrowserFilterDialog_data.field_0x340,pppuVar1,fVar25,0x4401c000);
  FUN_1403491e0(&this[0x1f].seStarBrowserFilterDialog_data.field_0x5f0,pppuVar1,fVar25,0x4406c000);
  FUN_14001f3c0(local_770,L"Planet exotic any");
  FUN_140363bf0(&this[0x1f].seDialogWindow_data.field_0x398,local_770);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet exotic subglacial");
  FUN_140363bf0(&this[0x1f].seStarBrowserFilterDialog_data.field_0x90,local_770);
  FUN_14001b890(local_770);
  FUN_14001f3c0(local_770,L"Planet exotic aerial");
  if (local_760 != 0) {
    puVar19 = (undefined2 *)&this[0x20].seDialogWindow_data.field_0x190;
    *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x1a0 = 0;
    if (7 < *(ulonglong *)&this[0x20].seDialogWindow_data.field_0x1a8) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x20].seDialogWindow_data.offset_0x8,local_770);
  }
  FUN_14001b890(local_770);
  local_750[0x48] = 0;
  local_750[0x49] = 0;
  local_750[0x4a] = 0;
  local_750[0x4b] = 0;
  FUN_14001f2d0(local_750 + 0x48,L"Planet exotic marine",0x14);
  if (local_750[0x4a] != 0) {
    puVar19 = (undefined2 *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x4c8;
    *(undefined8 *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x4d8 = 0;
    if (7 < *(ulonglong *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x4e0) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x1f].seStarBrowserFilterDialog_data.field_0x340,local_750 + 0x48);
  }
  if (7 < local_750[0x4b]) {
    FUN_14001b830(local_750 + 0x48,local_750[0x48]);
  }
  local_750[0x4a] = 0;
  local_750[0x4b] = 7;
  local_750[0x48] = local_750[0x48] & 0xffffffffffff0000;
  local_750[0x4c] = 0;
  local_750[0x4d] = 0;
  local_750[0x4e] = 0;
  local_750[0x4f] = 0;
  FUN_14001f2d0(local_750 + 0x4c,L"Planet exotic terrestrial",0x19);
  if (local_750[0x4e] != 0) {
    puVar19 = (undefined2 *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x778;
    *(undefined8 *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x788 = 0;
    if (7 < *(ulonglong *)&this[0x1f].seStarBrowserFilterDialog_data.field_0x790) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x1f].seStarBrowserFilterDialog_data.field_0x5f0,local_750 + 0x4c);
  }
  if (7 < local_750[0x4f]) {
    FUN_14001b830(local_750 + 0x4c,local_750[0x4c]);
  }
  local_750[0x4e] = 0;
  local_750[0x4f] = 7;
  local_750[0x4c] = local_750[0x4c] & 0xffffffffffff0000;
  puVar4 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x68;
  *puVar4 = *puVar4 | 4;
  puVar4 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x318;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x20].seDialogWindow_data.field_0x290;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x5c8;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x878;
  *puVar4 = *puVar4 & 0xfb;
  fVar25 = fVar31 + 40.0;
  FUN_140355e70(&this[0x12].seDialogWindow_data.field_0x468,pppuVar1,fVar25 - 10.0,0x430f0000);
  puVar4 = &this[0x12].seStarBrowserFilterDialog_data.field_0x128;
  if (*(longlong *)&this[0x12].seStarBrowserFilterDialog_data.field_0x210 == 0) {
    *(undefined ****)&this[0x12].seStarBrowserFilterDialog_data.field_0x210 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x12].seStarBrowserFilterDialog_data.field_0x2d8 = fVar25;
  *(undefined4 *)&this[0x12].seStarBrowserFilterDialog_data.field_0x2dc = 0x431b0000;
  *(float *)&this[0x12].seStarBrowserFilterDialog_data.field_0x2e0 = fVar30;
  *(undefined4 *)&this[0x12].seStarBrowserFilterDialog_data.field_0x2e4 = 0x41a00000;
  FUN_140347040(puVar4,8,1);
  FUN_1403629f0(puVar4,L"Moon TempClass");
  *(undefined4 *)&this[0x12].seStarBrowserFilterDialog_data.field_0x384 = 0;
  puVar10 = &this[0x13].seDialogWindow_data.offset_0x118;
  if (*(longlong *)&this[0x13].seDialogWindow_data.field_0x200 == 0) {
    *(undefined ****)&this[0x13].seDialogWindow_data.field_0x200 = pppuVar1;
    FUN_140362120(puVar10);
  }
  fVar22 = fVar30 + fVar25;
  fVar33 = fVar22 + 10.0;
  *(float *)&this[0x13].seDialogWindow_data.field_0x2c8 = fVar33;
  *(undefined4 *)&this[0x13].seDialogWindow_data.field_0x2cc = 0x431b0000;
  *(float *)&this[0x13].seDialogWindow_data.field_0x2d0 = fVar30 - 10.0;
  *(undefined4 *)&this[0x13].seDialogWindow_data.field_0x2d4 = 0x41a00000;
  FUN_140347040(puVar10,8,1);
  FUN_1403629f0(puVar10,L"Moon VolClass");
  *(undefined4 *)&this[0x13].seDialogWindow_data.field_0x374 = 0;
  puVar4 = &this[0x13].seStarBrowserFilterDialog_data.field_0x3e8;
  if (*(longlong *)&this[0x13].seStarBrowserFilterDialog_data.field_0x4d0 == 0) {
    *(undefined ****)&this[0x13].seStarBrowserFilterDialog_data.field_0x4d0 = pppuVar1;
    FUN_140362120(puVar4);
  }
  fVar27 = fVar20 + fVar25 + 10.0;
  *(float *)&this[0x13].seStarBrowserFilterDialog_data.field_0x598 = fVar27;
  *(undefined4 *)&this[0x13].seStarBrowserFilterDialog_data.field_0x59c = 0x431b0000;
  *(float *)&this[0x13].seStarBrowserFilterDialog_data.field_0x5a0 = fVar30 - 10.0;
  *(undefined4 *)&this[0x13].seStarBrowserFilterDialog_data.field_0x5a4 = 0x41a00000;
  FUN_140347040(puVar4,8,1);
  FUN_1403629f0(puVar4,L"Moon BulkClass");
  *(undefined4 *)&this[0x13].seStarBrowserFilterDialog_data.field_0x644 = 0;
  seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>::
  seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x13].seStarBrowserFilterDialog_data.field_0x538,this,FUN_14041eae0);
  puVar4 = &this[0x14].seDialogWindow_data.field_0x3d8;
  if (*(longlong *)&this[0x14].seDialogWindow_data.field_0x4c0 == 0) {
    *(undefined ****)&this[0x14].seDialogWindow_data.field_0x4c0 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x14].seDialogWindow_data.field_0x588 = fVar25;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x58c = 0x43330000;
  *(float *)&this[0x14].seDialogWindow_data.field_0x590 = fVar30;
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x594 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f0784,0);
  local_750[0x50] = 0;
  local_750[0x51] = 0;
  local_750[0x52] = 0;
  local_750[0x53] = 0;
  FUN_14001f2d0(local_750 + 0x50,L"Moon diameter",0xd);
  if (local_750[0x52] != 0) {
    puVar19 = (undefined2 *)&this[0x14].seDialogWindow_data.field_0x560;
    *(undefined8 *)&this[0x14].seDialogWindow_data.field_0x570 = 0;
    if (7 < *(ulonglong *)&this[0x14].seDialogWindow_data.field_0x578) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x50);
  }
  if (7 < local_750[0x53]) {
    FUN_14001b830(local_750 + 0x50,local_750[0x50]);
  }
  local_750[0x52] = 0;
  local_750[0x53] = 7;
  local_750[0x50] = local_750[0x50] & 0xffffffffffff0000;
  puVar4 = &this[0x14].seStarBrowserFilterDialog_data.field_0xa8;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[0x14].seStarBrowserFilterDialog_data.field_0x380 = 0x459c4000;
  FUN_1403612d0(&this[0x14].seStarBrowserFilterDialog_data.field_0xd0,pppuVar1,fVar33,0x43330000);
  *(undefined4 *)&this[0x14].seStarBrowserFilterDialog_data.field_0x6a8 = 0x466a6000;
  FUN_1403612d0(&this[0x14].seStarBrowserFilterDialog_data.field_0x3f8,pppuVar1,fVar27,0x43330000);
  puVar4 = &this[0x14].seStarBrowserFilterDialog_data.field_0x720;
  if (*(longlong *)&this[0x14].seStarBrowserFilterDialog_data.field_0x808 == 0) {
    *(undefined ****)&this[0x14].seStarBrowserFilterDialog_data.field_0x808 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x15].seDialogWindow_data.field_0x38 = fVar25;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3c = 0x434b0000;
  *(float *)&this[0x15].seDialogWindow_data.field_0x40 = fVar30;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x44 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f07ac,0);
  local_750[200] = 0;
  local_750[0xc9] = 0;
  local_750[0xca] = 0;
  local_750[0xcb] = 0;
  FUN_14001f2d0(local_750 + 200,L"Moon mass",9);
  if (local_750[0xca] != 0) {
    puVar19 = (undefined2 *)&this[0x15].seDialogWindow_data.field_0x10;
    *(undefined8 *)&this[0x15].seDialogWindow_data.field_0x20 = 0;
    if (7 < *(ulonglong *)&this[0x15].seDialogWindow_data.field_0x28) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 200);
  }
  FUN_14001b890(local_750 + 200);
  puVar4 = &this[0x15].seDialogWindow_data.field_0x110;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[0x15].seDialogWindow_data.field_0x3e8 = 0x3f000000;
  FUN_1403612d0(&this[0x15].seDialogWindow_data.field_0x138,pppuVar1,fVar33,0x434b0000);
  *(undefined4 *)&this[0x15].seStarBrowserFilterDialog_data.field_0x158 = 0x3fc00000;
  FUN_1403612d0(&this[0x15].seDialogWindow_data.field_0x460,pppuVar1,fVar27,0x434b0000);
  puVar4 = &this[0x15].seStarBrowserFilterDialog_data.field_0x1d0;
  if (*(longlong *)&this[0x15].seStarBrowserFilterDialog_data.field_0x2b8 == 0) {
    *(undefined ****)&this[0x15].seStarBrowserFilterDialog_data.field_0x2b8 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x15].seStarBrowserFilterDialog_data.field_0x380 = fVar25;
  *(undefined4 *)&this[0x15].seStarBrowserFilterDialog_data.field_0x384 = 0x43630000;
  *(float *)&this[0x15].seStarBrowserFilterDialog_data.field_0x388 = fVar30;
  *(undefined4 *)&this[0x15].seStarBrowserFilterDialog_data.field_0x38c = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f0884,0);
  local_750[0x54] = 0;
  local_750[0x55] = 0;
  local_750[0x56] = 0;
  local_750[0x57] = 0;
  FUN_14001f2d0(local_750 + 0x54,L"Moon temperature",0x10);
  if (local_750[0x56] != 0) {
    puVar19 = (undefined2 *)&this[0x15].seStarBrowserFilterDialog_data.field_0x358;
    *(undefined8 *)&this[0x15].seStarBrowserFilterDialog_data.field_0x368 = 0;
    if (7 < *(ulonglong *)&this[0x15].seStarBrowserFilterDialog_data.field_0x370) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x54);
  }
  if (7 < local_750[0x57]) {
    FUN_14001b830(local_750 + 0x54,local_750[0x54]);
  }
  local_750[0x56] = 0;
  local_750[0x57] = 7;
  local_750[0x54] = local_750[0x54] & 0xffffffffffff0000;
  puVar4 = &this[0x15].seStarBrowserFilterDialog_data.field_0x458;
  *puVar4 = *puVar4 & 0xfb;
  piVar13 = &DAT_140ec0528;
  if (DAT_140ec0520 != (int *)0x0) {
    piVar13 = DAT_140ec0520;
  }
  if (*piVar13 == 0) {
    uVar21 = 0x43889333;
  }
  else if (*piVar13 == 1) {
    uVar21 = 0;
  }
  else {
    uVar21 = 0x41fffff0;
  }
  *(undefined4 *)&this[0x15].seStarBrowserFilterDialog_data.field_0x730 = uVar21;
  FUN_1403612d0(&this[0x15].seStarBrowserFilterDialog_data.field_0x480,pppuVar1,fVar33,0x43630000);
  piVar13 = &DAT_140ec0528;
  if (DAT_140ec0520 != (int *)0x0) {
    piVar13 = DAT_140ec0520;
  }
  if (*piVar13 == 0) {
    uVar21 = 0x43979333;
  }
  else if (*piVar13 == 1) {
    uVar21 = 0x41f00000;
  }
  else {
    uVar21 = 0x42abfffc;
  }
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x1c0 = uVar21;
  FUN_1403612d0(&this[0x15].seStarBrowserFilterDialog_data.field_0x7a8,pppuVar1,fVar27,0x43630000);
  puVar4 = &this[0x16].seDialogWindow_data.field_0x238;
  if (*(longlong *)&this[0x16].seDialogWindow_data.field_0x320 == 0) {
    *(undefined ****)&this[0x16].seDialogWindow_data.field_0x320 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x16].seDialogWindow_data.field_0x3e8 = fVar25;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x3ec = 0x437b0000;
  *(float *)&this[0x16].seDialogWindow_data.field_0x3f0 = fVar30;
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x3f4 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f090c,0);
  local_750[0x58] = 0;
  local_750[0x59] = 0;
  local_750[0x5a] = 0;
  local_750[0x5b] = 0;
  FUN_14001f2d0(local_750 + 0x58,L"Moon atmo pressure",0x12);
  if (local_750[0x5a] != 0) {
    puVar19 = (undefined2 *)&this[0x16].seDialogWindow_data.field_0x3c0;
    *(undefined8 *)&this[0x16].seDialogWindow_data.field_0x3d0 = 0;
    if (7 < *(ulonglong *)&this[0x16].seDialogWindow_data.field_0x3d8) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x58);
  }
  if (7 < local_750[0x5b]) {
    FUN_14001b830(local_750 + 0x58,local_750[0x58]);
  }
  local_750[0x5a] = 0;
  local_750[0x5b] = 7;
  local_750[0x58] = local_750[0x58] & 0xffffffffffff0000;
  puVar4 = &this[0x16].seDialogWindow_data.field_0x4c0;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[0x16].seStarBrowserFilterDialog_data.field_0x1e0 = 0x3f000000;
  FUN_1403612d0(&this[0x16].seDialogWindow_data.field_0x4e8,pppuVar1,fVar33,0x437b0000);
  *(undefined4 *)&this[0x16].seStarBrowserFilterDialog_data.field_0x508 = 0x3fc00000;
  FUN_1403612d0(&this[0x16].seStarBrowserFilterDialog_data.field_0x258,pppuVar1,fVar27,0x437b0000);
  puVar4 = &this[0x16].seStarBrowserFilterDialog_data.field_0x580;
  local_750[0] = 0;
  local_750[1] = 0;
  local_750[2] = 0;
  local_750[3] = 0;
  FUN_14001f2d0(local_750,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x16].seStarBrowserFilterDialog_data.field_0x668 == 0) {
    *(undefined ****)&this[0x16].seStarBrowserFilterDialog_data.field_0x668 = pppuVar1;
    FUN_140362120();
  }
  *(float *)&this[0x16].seStarBrowserFilterDialog_data.field_0x730 = fVar25;
  *(undefined4 *)&this[0x16].seStarBrowserFilterDialog_data.field_0x734 = 0x43898000;
  *(float *)&this[0x16].seStarBrowserFilterDialog_data.field_0x738 = fVar30;
  *(undefined4 *)&this[0x16].seStarBrowserFilterDialog_data.field_0x73c = 0x41a00000;
  this[0x16].seStarBrowserFilterDialog_data.field_0x808 =
       -(local_750[2] != 0) & 0x10U | this[0x16].seStarBrowserFilterDialog_data.field_0x808 & 0xef;
  if (local_750[2] != 0) {
    FUN_140350780(&this[0x16].seStarBrowserFilterDialog_data.field_0x810,puVar4,fVar25,0x43898000);
  }
  FUN_140347040(puVar4,4,5);
  FUN_140364300(puVar4,local_750);
  if (7 < local_750[3]) {
    FUN_14001b830(local_750,local_750[0]);
  }
  local_750[2] = 0;
  local_750[3] = 7;
  local_750[0] = local_750[0] & 0xffffffffffff0000;
  local_750[0x5c] = 0;
  local_750[0x5d] = 0;
  local_750[0x5e] = 0;
  local_750[0x5f] = 0;
  FUN_14001f2d0(local_750 + 0x5c,L"Moon atmo composition",0x15);
  if (local_750[0x5e] != 0) {
    puVar19 = (undefined2 *)&this[0x16].seStarBrowserFilterDialog_data.field_0x708;
    *(undefined8 *)&this[0x16].seStarBrowserFilterDialog_data.field_0x718 = 0;
    if (7 < *(ulonglong *)&this[0x16].seStarBrowserFilterDialog_data.field_0x720) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x5c);
  }
  if (7 < local_750[0x5f]) {
    FUN_14001b830(local_750 + 0x5c,local_750[0x5c]);
  }
  local_750[0x5e] = 0;
  local_750[0x5f] = 7;
  local_750[0x5c] = local_750[0x5c] & 0xffffffffffff0000;
  *(undefined4 *)&this[0x16].seStarBrowserFilterDialog_data.field_0x7dc = 0;
  puVar4 = &this[0x17].seDialogWindow_data.field_0x570;
  local_750[4] = 0;
  local_750[5] = 0;
  local_750[6] = 0;
  local_750[7] = 0;
  FUN_14001f2d0(local_750 + 4,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x17].seStarBrowserFilterDialog_data.field_0xa0 == 0) {
    *(undefined ****)&this[0x17].seStarBrowserFilterDialog_data.field_0xa0 = pppuVar1;
    FUN_140362120();
  }
  fVar29 = fVar25 + 10.0 + fVar30;
  *(float *)&this[0x17].seStarBrowserFilterDialog_data.field_0x168 = fVar29;
  *(undefined4 *)&this[0x17].seStarBrowserFilterDialog_data.field_0x16c = 0x43898000;
  *(float *)&this[0x17].seStarBrowserFilterDialog_data.field_0x170 = fVar24;
  *(undefined4 *)&this[0x17].seStarBrowserFilterDialog_data.field_0x174 = 0x41a00000;
  this[0x17].seStarBrowserFilterDialog_data.field_0x240 =
       -(local_750[6] != 0) & 0x10U | this[0x17].seStarBrowserFilterDialog_data.field_0x240 & 0xef;
  if (local_750[6] != 0) {
    FUN_140350780(&this[0x17].seStarBrowserFilterDialog_data.field_0x248,puVar4,fVar25,0x43898000);
  }
  FUN_140347040(puVar4,0x1d,5);
  FUN_140364300(puVar4,local_750 + 4);
  if (7 < local_750[7]) {
    FUN_14001b830(local_750 + 4,local_750[4]);
  }
  local_750[6] = 0;
  local_750[7] = 7;
  local_750[4] = local_750[4] & 0xffffffffffff0000;
  puVar5 = &this[0x17].seStarBrowserFilterDialog_data.field_0x840;
  local_750[8] = 0;
  local_750[9] = 0;
  local_750[10] = 0;
  local_750[0xb] = 0;
  FUN_14001f2d0(local_750 + 8,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x18].seDialogWindow_data.field_0x90 == 0) {
    *(undefined ****)&this[0x18].seDialogWindow_data.field_0x90 = pppuVar1;
    FUN_140362120();
  }
  *(float *)&this[0x18].seDialogWindow_data.field_0x158 = fVar29 + fVar23;
  *(undefined4 *)&this[0x18].seDialogWindow_data.field_0x15c = 0x43898000;
  *(float *)&this[0x18].seDialogWindow_data.field_0x160 = fVar24;
  *(undefined4 *)&this[0x18].seDialogWindow_data.field_0x164 = 0x41a00000;
  this[0x18].seDialogWindow_data.field_0x230 =
       -(local_750[10] != 0) & 0x10U | this[0x18].seDialogWindow_data.field_0x230 & 0xef;
  if (local_750[10] != 0) {
    FUN_140350780(&this[0x18].seDialogWindow_data.field_0x238,puVar5,fVar25,0x43898000);
  }
  FUN_140347040(puVar5,0x1d,5);
  FUN_140364300(puVar5,local_750 + 8);
  if (7 < local_750[0xb]) {
    FUN_14001b830(local_750 + 8,local_750[8]);
  }
  local_750[10] = 0;
  local_750[0xb] = 7;
  local_750[8] = local_750[8] & 0xffffffffffff0000;
  puVar6 = &this[0x18].seStarBrowserFilterDialog_data.field_0x278;
  local_750[0xc] = 0;
  local_750[0xd] = 0;
  local_750[0xe] = 0;
  local_750[0xf] = 0;
  FUN_14001f2d0(local_750 + 0xc,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x18].seStarBrowserFilterDialog_data.field_0x360 == 0) {
    *(undefined ****)&this[0x18].seStarBrowserFilterDialog_data.field_0x360 = pppuVar1;
    FUN_140362120();
  }
  fVar35 = fVar29 + fVar23 + fVar23;
  *(float *)&this[0x18].seStarBrowserFilterDialog_data.field_0x428 = fVar35;
  *(undefined4 *)&this[0x18].seStarBrowserFilterDialog_data.field_0x42c = 0x43898000;
  *(float *)&this[0x18].seStarBrowserFilterDialog_data.field_0x430 = fVar23 - 4.0;
  *(undefined4 *)&this[0x18].seStarBrowserFilterDialog_data.field_0x434 = 0x41a00000;
  this[0x18].seStarBrowserFilterDialog_data.field_0x500 =
       -(local_750[0xe] != 0) & 0x10U | this[0x18].seStarBrowserFilterDialog_data.field_0x500 & 0xef
  ;
  if (local_750[0xe] != 0) {
    FUN_140350780(&this[0x18].seStarBrowserFilterDialog_data.field_0x508,puVar6,fVar25,0x43898000);
  }
  FUN_140347040(puVar6,0x1d,5);
  FUN_140364300(puVar6,local_750 + 0xc);
  if (7 < local_750[0xf]) {
    FUN_14001b830(local_750 + 0xc,local_750[0xc]);
  }
  local_750[0xe] = 0;
  local_750[0xf] = 7;
  local_750[0xc] = local_750[0xc] & 0xffffffffffff0000;
  local_750[0x60] = 0;
  local_750[0x61] = 0;
  local_750[0x62] = 0;
  local_750[99] = 0;
  FUN_14001f2d0(local_750 + 0x60,L"Moon atmo substance 1",0x15);
  if (local_750[0x62] != 0) {
    puVar19 = (undefined2 *)&this[0x17].seStarBrowserFilterDialog_data.field_0x140;
    *(undefined8 *)&this[0x17].seStarBrowserFilterDialog_data.field_0x150 = 0;
    if (7 < *(ulonglong *)&this[0x17].seStarBrowserFilterDialog_data.field_0x158) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x60);
  }
  if (7 < local_750[99]) {
    FUN_14001b830(local_750 + 0x60,local_750[0x60]);
  }
  local_750[0x62] = 0;
  local_750[99] = 7;
  local_750[0x60] = local_750[0x60] & 0xffffffffffff0000;
  local_750[100] = 0;
  local_750[0x65] = 0;
  local_750[0x66] = 0;
  local_750[0x67] = 0;
  FUN_14001f2d0(local_750 + 100,L"Moon atmo substance 2",0x15);
  if (local_750[0x66] != 0) {
    puVar19 = (undefined2 *)&this[0x18].seDialogWindow_data.field_0x130;
    *(undefined8 *)&this[0x18].seDialogWindow_data.field_0x140 = 0;
    if (7 < *(ulonglong *)&this[0x18].seDialogWindow_data.field_0x148) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar5,local_750 + 100);
  }
  if (7 < local_750[0x67]) {
    FUN_14001b830(local_750 + 100,local_750[100]);
  }
  local_750[0x66] = 0;
  local_750[0x67] = 7;
  local_750[100] = local_750[100] & 0xffffffffffff0000;
  local_750[0x68] = 0;
  local_750[0x69] = 0;
  local_750[0x6a] = 0;
  local_750[0x6b] = 0;
  FUN_14001f2d0(local_750 + 0x68,L"Moon atmo substance 3",0x15);
  if (local_750[0x6a] != 0) {
    puVar19 = (undefined2 *)&this[0x18].seStarBrowserFilterDialog_data.field_0x400;
    *(undefined8 *)&this[0x18].seStarBrowserFilterDialog_data.field_0x410 = 0;
    if (7 < *(ulonglong *)&this[0x18].seStarBrowserFilterDialog_data.field_0x418) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar6,local_750 + 0x68);
  }
  if (7 < local_750[0x6b]) {
    FUN_14001b830(local_750 + 0x68,local_750[0x68]);
  }
  local_750[0x6a] = 0;
  local_750[0x6b] = 7;
  local_750[0x68] = local_750[0x68] & 0xffffffffffff0000;
  FUN_140351f90(puVar4,fVar32,fVar34,10);
  FUN_140351f90(puVar5,fVar32,fVar34,10);
  FUN_140351f90(puVar6,fVar32,fVar34,10);
  *(undefined4 *)&this[0x17].seStarBrowserFilterDialog_data.field_0x214 = 0;
  *(undefined4 *)&this[0x18].seDialogWindow_data.field_0x204 = 0;
  *(undefined4 *)&this[0x18].seStarBrowserFilterDialog_data.field_0x4d4 = 0;
  puVar10 = &this[0x19].seDialogWindow_data.offset_0x268;
  if (*(longlong *)&this[0x19].seDialogWindow_data.field_0x350 == 0) {
    *(undefined ****)&this[0x19].seDialogWindow_data.field_0x350 = pppuVar1;
    FUN_140362120(puVar10);
  }
  *(float *)&this[0x19].seDialogWindow_data.field_0x418 = fVar25;
  *(undefined4 *)&this[0x19].seDialogWindow_data.field_0x41c = 0x43958000;
  *(float *)&this[0x19].seDialogWindow_data.field_0x420 = fVar30;
  *(undefined4 *)&this[0x19].seDialogWindow_data.field_0x424 = 0x41a00000;
  FUN_1403492f0(puVar10,&DAT_1407f0904,0);
  local_750[0x6c] = 0;
  local_750[0x6d] = 0;
  local_750[0x6e] = 0;
  local_750[0x6f] = 0;
  FUN_14001f2d0(local_750 + 0x6c,L"Moon ocean depth",0x10);
  if (local_750[0x6e] != 0) {
    puVar19 = (undefined2 *)&this[0x19].seDialogWindow_data.field_0x3f0;
    *(undefined8 *)&this[0x19].seDialogWindow_data.field_0x400 = 0;
    if (7 < *(ulonglong *)&this[0x19].seDialogWindow_data.field_0x408) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar10,local_750 + 0x6c);
  }
  if (7 < local_750[0x6f]) {
    FUN_14001b830(local_750 + 0x6c,local_750[0x6c]);
  }
  local_750[0x6e] = 0;
  local_750[0x6f] = 7;
  local_750[0x6c] = local_750[0x6c] & 0xffffffffffff0000;
  puVar4 = &this[0x19].seDialogWindow_data.field_0x4f0;
  *puVar4 = *puVar4 & 0xfb;
  *(undefined4 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x210 = 0x3f800000;
  FUN_1403612d0(&this[0x19].seDialogWindow_data.field_0x518,pppuVar1,fVar33,0x43958000);
  *(undefined4 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x538 = 0x40a00000;
  FUN_1403612d0(&this[0x19].seStarBrowserFilterDialog_data.field_0x288,pppuVar1,fVar27,0x43958000);
  puVar4 = &this[0x19].seStarBrowserFilterDialog_data.field_0x5b0;
  local_750[0x10] = 0;
  local_750[0x11] = 0;
  local_750[0x12] = 0;
  local_750[0x13] = 0;
  FUN_14001f2d0(local_750 + 0x10,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x19].seStarBrowserFilterDialog_data.field_0x698 == 0) {
    *(undefined ****)&this[0x19].seStarBrowserFilterDialog_data.field_0x698 = pppuVar1;
    FUN_140362120();
  }
  *(float *)&this[0x19].seStarBrowserFilterDialog_data.field_0x760 = fVar25;
  *(undefined4 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x764 = 0x43a18000;
  *(float *)&this[0x19].seStarBrowserFilterDialog_data.field_0x768 = fVar30;
  *(undefined4 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x76c = 0x41a00000;
  this[0x19].seStarBrowserFilterDialog_data.field_0x838 =
       -(local_750[0x12] != 0) & 0x10U |
       this[0x19].seStarBrowserFilterDialog_data.field_0x838 & 0xef;
  if (local_750[0x12] != 0) {
    FUN_140350780(&this[0x19].seStarBrowserFilterDialog_data.field_0x840,puVar4,fVar25,0x43a18000);
  }
  FUN_140347040(puVar4,4,5);
  FUN_140364300(puVar4,local_750 + 0x10);
  if (7 < local_750[0x13]) {
    FUN_14001b830(local_750 + 0x10,local_750[0x10]);
  }
  local_750[0x12] = 0;
  local_750[0x13] = 7;
  local_750[0x10] = local_750[0x10] & 0xffffffffffff0000;
  local_750[0x70] = 0;
  local_750[0x71] = 0;
  local_750[0x72] = 0;
  local_750[0x73] = 0;
  FUN_14001f2d0(local_750 + 0x70,L"Moon ocean composition",0x16);
  if (local_750[0x72] != 0) {
    puVar19 = (undefined2 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x738;
    *(undefined8 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x748 = 0;
    if (7 < *(ulonglong *)&this[0x19].seStarBrowserFilterDialog_data.field_0x750) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x70);
  }
  if (7 < local_750[0x73]) {
    FUN_14001b830(local_750 + 0x70,local_750[0x70]);
  }
  local_750[0x72] = 0;
  local_750[0x73] = 7;
  local_750[0x70] = local_750[0x70] & 0xffffffffffff0000;
  *(undefined4 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x80c = 0;
  local_750[0xcc] = 0;
  local_750[0xcd] = 0;
  local_750[0xce] = 0;
  local_750[0xcf] = 0;
  FUN_14001f2d0(local_750 + 0xcc,&DAT_140682e1c,0);
  FUN_14034aaa0(&this[0x1a].seDialogWindow_data.offset_0x5a0,pppuVar1,local_750 + 0xcc,0x1d);
  FUN_14001b890(local_750 + 0xcc);
  puVar4 = &this[0x1a].seStarBrowserFilterDialog_data.field_0x870;
  local_750[0x14] = 0;
  local_750[0x15] = 0;
  local_750[0x16] = 0;
  local_750[0x17] = 0;
  FUN_14001f2d0(local_750 + 0x14,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x1b].seDialogWindow_data.field_0xc0 == 0) {
    *(undefined ****)&this[0x1b].seDialogWindow_data.field_0xc0 = pppuVar1;
    FUN_140362120();
  }
  this[0x1b].seDialogWindow_data.offset_0x188 = fVar29 + fVar23;
  *(undefined4 *)&this[0x1b].seDialogWindow_data.field_0x18c = 0x43a18000;
  *(float *)&this[0x1b].seDialogWindow_data.field_0x190 = fVar24;
  *(undefined4 *)&this[0x1b].seDialogWindow_data.field_0x194 = 0x41a00000;
  *(byte *)&this[0x1b].seDialogWindow_data.offset_0x260 =
       -(local_750[0x16] != 0) & 0x10U |
       *(byte *)&this[0x1b].seDialogWindow_data.offset_0x260 & 0xef;
  if (local_750[0x16] != 0) {
    FUN_140350780(&this[0x1b].seDialogWindow_data.offset_0x268,puVar4,fVar25,0x43a18000);
  }
  FUN_140347040(puVar4,0x1d,5);
  FUN_140364300(puVar4,local_750 + 0x14);
  if (7 < local_750[0x17]) {
    FUN_14001b830(local_750 + 0x14,local_750[0x14]);
  }
  local_750[0x16] = 0;
  local_750[0x17] = 7;
  local_750[0x14] = local_750[0x14] & 0xffffffffffff0000;
  puVar5 = &this[0x1b].seStarBrowserFilterDialog_data.field_0x2a8;
  local_750[0x18] = 0;
  local_750[0x19] = 0;
  local_750[0x1a] = 0;
  local_750[0x1b] = 0;
  FUN_14001f2d0(local_750 + 0x18,&DAT_140682e1c,0);
  if (*(longlong *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x390 == 0) {
    *(undefined ****)&this[0x1b].seStarBrowserFilterDialog_data.field_0x390 = pppuVar1;
    FUN_140362120();
  }
  *(float *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x458 = fVar35;
  *(undefined4 *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x45c = 0x43a18000;
  *(float *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x460 = fVar23 - 4.0;
  *(undefined4 *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x464 = 0x41a00000;
  this[0x1b].seStarBrowserFilterDialog_data.field_0x530 =
       -(local_750[0x1a] != 0) & 0x10U |
       this[0x1b].seStarBrowserFilterDialog_data.field_0x530 & 0xef;
  if (local_750[0x1a] != 0) {
    FUN_140350780(&this[0x1b].seStarBrowserFilterDialog_data.field_0x538,puVar5,fVar25,0x43a18000);
  }
  FUN_140347040(puVar5,0x1d,5);
  FUN_140364300(puVar5,local_750 + 0x18);
  if (7 < local_750[0x1b]) {
    FUN_14001b830(local_750 + 0x18,local_750[0x18]);
  }
  local_750[0x1a] = 0;
  local_750[0x1b] = 7;
  local_750[0x18] = local_750[0x18] & 0xffffffffffff0000;
  local_750[0x74] = 0;
  local_750[0x75] = 0;
  local_750[0x76] = 0;
  local_750[0x77] = 0;
  FUN_14001f2d0(local_750 + 0x74,L"Moon ocean substance 1",0x16);
  if (local_750[0x76] != 0) {
    puVar19 = (undefined2 *)&this[0x1a].seStarBrowserFilterDialog_data.field_0x170;
    *(undefined8 *)&this[0x1a].seStarBrowserFilterDialog_data.field_0x180 = 0;
    if (7 < *(ulonglong *)&this[0x1a].seStarBrowserFilterDialog_data.field_0x188) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x1a].seDialogWindow_data.offset_0x5a0,local_750 + 0x74);
  }
  if (7 < local_750[0x77]) {
    FUN_14001b830(local_750 + 0x74,local_750[0x74]);
  }
  local_750[0x76] = 0;
  local_750[0x77] = 7;
  local_750[0x74] = local_750[0x74] & 0xffffffffffff0000;
  local_750[0x78] = 0;
  local_750[0x79] = 0;
  local_750[0x7a] = 0;
  local_750[0x7b] = 0;
  FUN_14001f2d0(local_750 + 0x78,L"Moon ocean substance 2",0x16);
  if (local_750[0x7a] != 0) {
    puVar19 = (undefined2 *)&this[0x1b].seDialogWindow_data.field_0x160;
    *(undefined8 *)&this[0x1b].seDialogWindow_data.field_0x170 = 0;
    if (7 < *(ulonglong *)&this[0x1b].seDialogWindow_data.field_0x178) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x78);
  }
  if (7 < local_750[0x7b]) {
    FUN_14001b830(local_750 + 0x78,local_750[0x78]);
  }
  local_750[0x7a] = 0;
  local_750[0x7b] = 7;
  local_750[0x78] = local_750[0x78] & 0xffffffffffff0000;
  local_750[0x7c] = 0;
  local_750[0x7d] = 0;
  local_750[0x7e] = 0;
  local_750[0x7f] = 0;
  FUN_14001f2d0(local_750 + 0x7c,L"Moon ocean substance 3",0x16);
  if (local_750[0x7e] != 0) {
    puVar19 = (undefined2 *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x430;
    *(undefined8 *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x440 = 0;
    if (7 < *(ulonglong *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x448) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar5,local_750 + 0x7c);
  }
  if (7 < local_750[0x7f]) {
    FUN_14001b830(local_750 + 0x7c,local_750[0x7c]);
  }
  local_750[0x7e] = 0;
  local_750[0x7f] = 7;
  local_750[0x7c] = local_750[0x7c] & 0xffffffffffff0000;
  FUN_140351f90(&this[0x1a].seDialogWindow_data.offset_0x5a0,fVar32,fVar34,10);
  FUN_140351f90(puVar4,fVar32,fVar34,10);
  FUN_140351f90(puVar5,fVar32,fVar34);
  *(undefined4 *)&this[0x1a].seStarBrowserFilterDialog_data.field_0x244 = 0;
  *(undefined4 *)&this[0x1b].seDialogWindow_data.field_0x234 = 0;
  *(undefined4 *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x504 = 0;
  plVar11 = (longlong *)
            FUN_140018ff0(*(undefined8 *)&this[0x18].seStarBrowserFilterDialog_data.field_0x4c8,
                          &DAT_1406bc708,3);
  plVar14 = *(longlong **)&this[0x18].seDialogWindow_data.field_0x1f8;
  if (plVar14 != plVar11) {
    plVar3 = plVar11 + 2;
    if (7 < (ulonglong)plVar11[3]) {
      plVar11 = (longlong *)*plVar11;
    }
    FUN_140018ff0(plVar14,plVar11,*plVar3);
  }
  plVar11 = *(longlong **)&this[0x17].seStarBrowserFilterDialog_data.field_0x208;
  if (plVar11 != plVar14) {
    plVar3 = plVar14 + 2;
    if (7 < (ulonglong)plVar14[3]) {
      plVar14 = (longlong *)*plVar14;
    }
    FUN_140018ff0(plVar11,plVar14,*plVar3);
  }
  plVar11 = (longlong *)
            FUN_140018ff0(*(undefined8 *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x4f8,
                          &DAT_1406bc708,3);
  plVar14 = *(longlong **)&this[0x1b].seDialogWindow_data.field_0x228;
  if (plVar14 != plVar11) {
    plVar3 = plVar11 + 2;
    if (7 < (ulonglong)plVar11[3]) {
      plVar11 = (longlong *)*plVar11;
    }
    FUN_140018ff0(plVar14,plVar11,*plVar3);
  }
  plVar11 = *(longlong **)&this[0x1a].seStarBrowserFilterDialog_data.field_0x238;
  if (plVar11 != plVar14) {
    plVar3 = plVar14 + 2;
    if (7 < (ulonglong)plVar14[3]) {
      plVar14 = (longlong *)*plVar14;
    }
    FUN_140018ff0(plVar11,plVar14,*plVar3);
  }
  puVar19 = &DAT_140674e3a;
  lVar15 = 0x1c;
  do {
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (puVar19[lVar17] != 0);
    puVar10 = (undefined8 *)
              FUN_140018ff0(*(longlong *)&this[0x1b].seStarBrowserFilterDialog_data.field_0x4f8 +
                            lVar18,puVar19);
    puVar16 = (undefined8 *)(*(longlong *)&this[0x1b].seDialogWindow_data.field_0x228 + lVar18);
    if (puVar16 != puVar10) {
      puVar2 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_140018ff0(puVar16,puVar10,*puVar2);
    }
    puVar10 = (undefined8 *)
              (*(longlong *)&this[0x1a].seStarBrowserFilterDialog_data.field_0x238 + lVar18);
    if (puVar10 != puVar16) {
      puVar2 = puVar16 + 2;
      if (7 < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      FUN_140018ff0(puVar10,puVar16,*puVar2);
    }
    puVar16 = (undefined8 *)
              (*(longlong *)&this[0x18].seStarBrowserFilterDialog_data.field_0x4c8 + lVar18);
    if (puVar16 != puVar10) {
      puVar2 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_140018ff0(puVar16,puVar10,*puVar2);
    }
    puVar10 = (undefined8 *)(*(longlong *)&this[0x18].seDialogWindow_data.field_0x1f8 + lVar18);
    if (puVar10 != puVar16) {
      puVar2 = puVar16 + 2;
      if (7 < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      FUN_140018ff0(puVar10,puVar16,*puVar2);
    }
    puVar16 = (undefined8 *)
              (*(longlong *)&this[0x17].seStarBrowserFilterDialog_data.field_0x208 + lVar18);
    if (puVar16 != puVar10) {
      puVar2 = puVar10 + 2;
      if (7 < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      FUN_140018ff0(puVar16,puVar10,*puVar2);
    }
    puVar19 = puVar19 + 0x34;
    lVar18 = lVar18 + 0x28;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  puVar4 = &this[0x1c].seDialogWindow_data.field_0x298;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  if (*(longlong *)&this[0x1c].seDialogWindow_data.field_0x380 == 0) {
    *(undefined ****)&this[0x1c].seDialogWindow_data.field_0x380 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x1c].seDialogWindow_data.field_0x448 = fVar25;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x44c = 0x43ad8000;
  *(float *)&this[0x1c].seDialogWindow_data.field_0x450 = fVar30;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x454 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f0654,0);
  local_750[0x8c] = 0;
  local_750[0x8d] = 0;
  local_750[0x8e] = 0;
  local_750[0x8f] = 0;
  FUN_14001f2d0(local_750 + 0x8c,L"Moon clouds");
  if (local_750[0x8e] != 0) {
    puVar19 = (undefined2 *)&this[0x1c].seDialogWindow_data.field_0x420;
    *(undefined8 *)&this[0x1c].seDialogWindow_data.field_0x430 = 0;
    if (7 < *(ulonglong *)&this[0x1c].seDialogWindow_data.field_0x438) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x8c);
  }
  if (7 < local_750[0x8f]) {
    if ((0xfff < local_750[0x8f] * 2 + 2) &&
       (0x1f < (local_750[0x8c] - *(longlong *)(local_750[0x8c] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0x8e] = 0;
  local_750[0x8f] = 7;
  local_750[0x8c] = local_750[0x8c] & 0xffffffffffff0000;
  puVar4 = &this[0x1c].seDialogWindow_data.field_0x520;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x528 = 0;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x52c = 2;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x524 = 2;
  *(undefined4 *)&this[0x1c].seDialogWindow_data.field_0x530 = 1;
  puVar4 = &this[0x1c].seDialogWindow_data.field_0x548;
  if (*(longlong *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x78 == 0) {
    *(undefined ****)&this[0x1c].seStarBrowserFilterDialog_data.field_0x78 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x140 = fVar22;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x144 = 0x43ad8000;
  *(float *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x148 = fVar20;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x14c = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f066c,0);
  local_750[0xac] = 0;
  local_750[0xad] = 0;
  local_750[0xae] = 0;
  local_750[0xaf] = 0;
  FUN_14001f2d0(local_750 + 0xac,L"Moon aurora");
  if (local_750[0xae] != 0) {
    puVar19 = (undefined2 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x118;
    *(undefined8 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x128 = 0;
    if (7 < *(ulonglong *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x130) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0xac);
  }
  if (7 < local_750[0xaf]) {
    if ((0xfff < local_750[0xaf] * 2 + 2) &&
       (0x1f < (local_750[0xac] - *(longlong *)(local_750[0xac] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0xae] = 0;
  local_750[0xaf] = 7;
  local_750[0xac] = local_750[0xac] & 0xffffffffffff0000;
  puVar4 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x218;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x220 = 0;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x224 = 2;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x21c = 2;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x228 = 1;
  puVar4 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x240;
  if (*(longlong *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x328 == 0) {
    *(undefined ****)&this[0x1c].seStarBrowserFilterDialog_data.field_0x328 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x3f0 = fVar25;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x3f4 = 0x43b98000;
  *(float *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x3f8 = fVar30;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x3fc = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f0684,0);
  local_750[0x80] = 0;
  local_750[0x81] = 0;
  local_750[0x82] = 0;
  local_750[0x83] = 0;
  FUN_14001f2d0(local_750 + 0x80,L"Moon rings",10);
  if (local_750[0x82] != 0) {
    puVar19 = (undefined2 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x3c8;
    *(undefined8 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x3d8 = 0;
    if (7 < *(ulonglong *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x3e0) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x80);
  }
  if (7 < local_750[0x83]) {
    FUN_14001b830(local_750 + 0x80,local_750[0x80]);
  }
  local_750[0x82] = 0;
  local_750[0x83] = 7;
  local_750[0x80] = local_750[0x80] & 0xffffffffffff0000;
  puVar4 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x4c8;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x4d0 = 0;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x4d4 = 2;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x4cc = 2;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x4d8 = 1;
  puVar4 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x4f0;
  if (*(longlong *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x5d8 == 0) {
    *(undefined ****)&this[0x1c].seStarBrowserFilterDialog_data.field_0x5d8 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x6a0 = fVar22;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x6a4 = 0x43b98000;
  *(float *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x6a8 = fVar20;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x6ac = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f067c,0);
  local_750[0xb0] = 0;
  local_750[0xb1] = 0;
  local_750[0xb2] = 0;
  local_750[0xb3] = 0;
  FUN_14001f2d0(local_750 + 0xb0,L"Moon tail",9);
  if (local_750[0xb2] != 0) {
    puVar19 = (undefined2 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x678;
    *(undefined8 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x688 = 0;
    if (7 < *(ulonglong *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x690) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0xb0);
  }
  FUN_14001b890(local_750 + 0xb0);
  puVar4 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x778;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x780 = 0;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x784 = 2;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x77c = 2;
  *(undefined4 *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x788 = 1;
  puVar4 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x7a0;
  if (*(longlong *)&this[0x1c].seStarBrowserFilterDialog_data.field_0x888 == 0) {
    *(undefined ****)&this[0x1c].seStarBrowserFilterDialog_data.field_0x888 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x1d].seDialogWindow_data.field_0xb8 = fVar25;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0xbc = 0x43c58000;
  *(float *)&this[0x1d].seDialogWindow_data.field_0xc0 = fVar31;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0xc4 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f06a4,0);
  local_750[0x84] = 0;
  local_750[0x85] = 0;
  local_750[0x86] = 0;
  local_750[0x87] = 0;
  FUN_14001f2d0(local_750 + 0x84,L"Moon tidal locking",0x12);
  if (local_750[0x86] != 0) {
    puVar19 = (undefined2 *)&this[0x1d].seDialogWindow_data.field_0x90;
    *(undefined8 *)&this[0x1d].seDialogWindow_data.field_0xa0 = 0;
    if (7 < *(ulonglong *)&this[0x1d].seDialogWindow_data.field_0xa8) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x84);
  }
  if (7 < local_750[0x87]) {
    FUN_14001b830(local_750 + 0x84,local_750[0x84]);
  }
  local_750[0x86] = 0;
  local_750[0x87] = 7;
  local_750[0x84] = local_750[0x84] & 0xffffffffffff0000;
  puVar4 = &this[0x1d].seDialogWindow_data.field_0x190;
  *puVar4 = *puVar4 | 0x20;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x198 = 0;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x19c = 2;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x194 = 2;
  *(undefined4 *)&this[0x1d].seDialogWindow_data.field_0x1a0 = 1;
  FUN_1403501f0(&this[0x20].seDialogWindow_data.field_0x2b8,pppuVar1,&DAT_1407f113c);
  local_750[0xb4] = 0;
  local_750[0xb5] = 0;
  local_750[0xb6] = 0;
  local_750[0xb7] = 0;
  FUN_14001f2d0(local_750 + 0xb4,L"Moon organic life",0x11);
  if (local_750[0xb6] != 0) {
    puVar19 = (undefined2 *)&this[0x20].seDialogWindow_data.field_0x440;
    *(undefined8 *)&this[0x20].seDialogWindow_data.field_0x450 = 0;
    if (7 < *(ulonglong *)&this[0x20].seDialogWindow_data.field_0x458) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(&this[0x20].seDialogWindow_data.field_0x2b8,local_750 + 0xb4);
  }
  FUN_14001b890(local_750 + 0xb4);
  *(undefined4 *)&this[0x20].seDialogWindow_data.field_0x514 = 0;
  puVar4 = &this[0x20].seStarBrowserFilterDialog_data.field_0x588;
  if (*(longlong *)&this[0x20].seStarBrowserFilterDialog_data.field_0x670 == 0) {
    *(undefined ****)&this[0x20].seStarBrowserFilterDialog_data.field_0x670 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x20].seStarBrowserFilterDialog_data.field_0x738 = fVar25;
  *(undefined4 *)&this[0x20].seStarBrowserFilterDialog_data.field_0x73c = 0x43e78000;
  *(float *)&this[0x20].seStarBrowserFilterDialog_data.field_0x740 = fVar26;
  *(undefined4 *)&this[0x20].seStarBrowserFilterDialog_data.field_0x744 = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f1184,0);
  puVar5 = &this[0x20].seStarBrowserFilterDialog_data.field_0x838;
  if (*(longlong *)&this[0x21].seDialogWindow_data.field_0x88 == 0) {
    *(undefined ****)&this[0x21].seDialogWindow_data.field_0x88 = pppuVar1;
    FUN_140362120(puVar5);
  }
  *(float *)&this[0x21].seDialogWindow_data.field_0x150 = fVar25;
  *(undefined4 *)&this[0x21].seDialogWindow_data.field_0x154 = 0x43f18000;
  *(float *)&this[0x21].seDialogWindow_data.field_0x158 = fVar26;
  *(undefined4 *)&this[0x21].seDialogWindow_data.field_0x15c = 0x41a00000;
  FUN_1403492f0(puVar5,&DAT_1407f11ac,0);
  puVar6 = &this[0x21].seStarBrowserFilterDialog_data.field_0x1f8;
  if (*(longlong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x2e0 == 0) {
    *(undefined ****)&this[0x21].seStarBrowserFilterDialog_data.field_0x2e0 = pppuVar1;
    FUN_140362120(puVar6);
  }
  *(float *)&this[0x21].seStarBrowserFilterDialog_data.field_0x3a8 = fVar25;
  *(undefined4 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x3ac = 0x43fb8000;
  *(float *)&this[0x21].seStarBrowserFilterDialog_data.field_0x3b0 = fVar26;
  *(undefined4 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x3b4 = 0x41a00000;
  FUN_1403492f0(puVar6,&DAT_1407f11c4,0);
  pbVar8 = &this[0x21].seDialogWindow_data.offset_0x250;
  if (*(longlong *)&this[0x21].seDialogWindow_data.field_0x338 == 0) {
    *(undefined ****)&this[0x21].seDialogWindow_data.field_0x338 = pppuVar1;
    FUN_140362120(pbVar8);
  }
  *(float *)&this[0x21].seDialogWindow_data.field_0x400 = fVar25;
  *(undefined4 *)&this[0x21].seDialogWindow_data.field_0x404 = 0x4402c000;
  *(float *)&this[0x21].seDialogWindow_data.field_0x408 = fVar26;
  *(undefined4 *)&this[0x21].seDialogWindow_data.field_0x40c = 0x41a00000;
  FUN_1403492f0(pbVar8,&DAT_1407f11b4,0);
  puVar7 = &this[0x21].seDialogWindow_data.field_0x500;
  if (*(longlong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x30 == 0) {
    *(undefined ****)&this[0x21].seStarBrowserFilterDialog_data.field_0x30 = pppuVar1;
    FUN_140362120(puVar7);
  }
  *(float *)&this[0x21].seStarBrowserFilterDialog_data.field_0xf8 = fVar25;
  *(undefined4 *)&this[0x21].seStarBrowserFilterDialog_data.field_0xfc = 0x4407c000;
  *(float *)&this[0x21].seStarBrowserFilterDialog_data.field_0x100 = fVar26;
  *(undefined4 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x104 = 0x41a00000;
  FUN_1403492f0(puVar7,&DAT_1407f11bc,0);
  local_750[0xb8] = 0;
  local_750[0xb9] = 0;
  local_750[0xba] = 0;
  local_750[0xbb] = 0;
  FUN_14001f2d0(local_750 + 0xb8,L"Moon organic any",0x10);
  if (local_750[0xba] != 0) {
    puVar19 = (undefined2 *)&this[0x20].seStarBrowserFilterDialog_data.field_0x710;
    *(undefined8 *)&this[0x20].seStarBrowserFilterDialog_data.field_0x720 = 0;
    if (7 < *(ulonglong *)&this[0x20].seStarBrowserFilterDialog_data.field_0x728) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0xb8);
  }
  FUN_14001b890(local_750 + 0xb8);
  local_750[0xbc] = 0;
  local_750[0xbd] = 0;
  local_750[0xbe] = 0;
  local_750[0xbf] = 0;
  FUN_14001f2d0(local_750 + 0xbc,L"Moon organic subglacial",0x17);
  if (local_750[0xbe] != 0) {
    puVar19 = (undefined2 *)&this[0x21].seDialogWindow_data.field_0x128;
    *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x138 = 0;
    if (7 < *(ulonglong *)&this[0x21].seDialogWindow_data.field_0x140) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar5,local_750 + 0xbc);
  }
  FUN_14001b890(local_750 + 0xbc);
  local_750[0xc0] = 0;
  local_750[0xc1] = 0;
  local_750[0xc2] = 0;
  local_750[0xc3] = 0;
  FUN_14001f2d0(local_750 + 0xc0,L"Moon organic aerial",0x13);
  if (local_750[0xc2] != 0) {
    puVar19 = (undefined2 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x380;
    *(undefined8 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x390 = 0;
    if (7 < *(ulonglong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x398) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar6,local_750 + 0xc0);
  }
  FUN_14001b890(local_750 + 0xc0);
  local_750[0xc4] = 0;
  local_750[0xc5] = 0;
  local_750[0xc6] = 0;
  local_750[199] = 0;
  FUN_14001f2d0(local_750 + 0xc4,L"Moon organic marine",0x13);
  if (local_750[0xc6] != 0) {
    puVar19 = (undefined2 *)&this[0x21].seDialogWindow_data.field_0x3d8;
    *(undefined8 *)&this[0x21].seDialogWindow_data.field_0x3e8 = 0;
    if (7 < *(ulonglong *)&this[0x21].seDialogWindow_data.field_0x3f0) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(pbVar8,local_750 + 0xc4);
  }
  FUN_14001b890(local_750 + 0xc4);
  local_750[0x90] = 0;
  local_750[0x91] = 0;
  local_750[0x92] = 0;
  local_750[0x93] = 0;
  FUN_14001f2d0(local_750 + 0x90,L"Moon organic terrestrial");
  if (local_750[0x92] != 0) {
    puVar19 = (undefined2 *)&this[0x21].seStarBrowserFilterDialog_data.field_0xd0;
    *(undefined8 *)&this[0x21].seStarBrowserFilterDialog_data.field_0xe0 = 0;
    if (7 < *(ulonglong *)&this[0x21].seStarBrowserFilterDialog_data.field_0xe8) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar7,local_750 + 0x90);
  }
  if (7 < local_750[0x93]) {
    if ((0xfff < local_750[0x93] * 2 + 2) &&
       (0x1f < (local_750[0x90] - *(longlong *)(local_750[0x90] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0x92] = 0;
  local_750[0x93] = 7;
  local_750[0x90] = local_750[0x90] & 0xffffffffffff0000;
  puVar4 = &this[0x20].seStarBrowserFilterDialog_data.field_0x810;
  *puVar4 = *puVar4 | 4;
  puVar4 = &this[0x21].seDialogWindow_data.field_0x228;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x21].seStarBrowserFilterDialog_data.field_0x480;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x21].seDialogWindow_data.field_0x4d8;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x21].seStarBrowserFilterDialog_data.field_0x1d0;
  *puVar4 = *puVar4 & 0xfb;
  fVar20 = fVar28 + fVar25 + 5.0;
  puVar4 = &this[0x21].seStarBrowserFilterDialog_data.field_0x4a8;
  if (*(longlong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x590 == 0) {
    *(undefined ****)&this[0x21].seStarBrowserFilterDialog_data.field_0x590 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x21].seStarBrowserFilterDialog_data.field_0x658 = fVar20;
  *(undefined4 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x65c = 0x43db8000;
  *(float *)&this[0x21].seStarBrowserFilterDialog_data.field_0x660 = fVar26;
  *(undefined4 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x664 = 0x41a00000;
  if ((DAT_1407f1144 == (short *)0x0) || (*DAT_1407f1144 == 0)) {
    puVar5 = &this[0x21].seStarBrowserFilterDialog_data.field_0x730;
    *puVar5 = *puVar5 & 0xef;
  }
  else {
    puVar5 = &this[0x21].seStarBrowserFilterDialog_data.field_0x730;
    *puVar5 = *puVar5 | 0x10;
    FUN_140350300(&this[0x21].seStarBrowserFilterDialog_data.field_0x738,puVar4,fVar20,0x43d18000);
  }
  FUN_140347040(puVar4,5,1);
  FUN_140362570(puVar4,&DAT_1407f1144);
  local_750[0x94] = 0;
  local_750[0x95] = 0;
  local_750[0x96] = 0;
  local_750[0x97] = 0;
  FUN_14001f2d0(local_750 + 0x94,L"Moon exotic life");
  if (local_750[0x96] != 0) {
    puVar19 = (undefined2 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x630;
    *(undefined8 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x640 = 0;
    if (7 < *(ulonglong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x648) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x94);
  }
  if (7 < local_750[0x97]) {
    if ((0xfff < local_750[0x97] * 2 + 2) &&
       (0x1f < (local_750[0x94] - *(longlong *)(local_750[0x94] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0x96] = 0;
  local_750[0x97] = 7;
  local_750[0x94] = local_750[0x94] & 0xffffffffffff0000;
  *(undefined4 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x704 = 0;
  puVar4 = &this[0x22].seDialogWindow_data.field_0x498;
  if (*(longlong *)&this[0x22].seDialogWindow_data.field_0x580 == 0) {
    *(undefined ****)&this[0x22].seDialogWindow_data.field_0x580 = pppuVar1;
    FUN_140362120(puVar4);
  }
  *(float *)&this[0x22].seStarBrowserFilterDialog_data.field_0x90 = fVar20;
  *(undefined4 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x94 = 0x43e78000;
  *(float *)&this[0x22].seStarBrowserFilterDialog_data.field_0x98 = fVar26;
  *(undefined4 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x9c = 0x41a00000;
  FUN_1403492f0(puVar4,&DAT_1407f1184,0);
  puVar5 = &this[0x22].seStarBrowserFilterDialog_data.field_0x190;
  if (*(longlong *)&this[0x22].seStarBrowserFilterDialog_data.field_0x278 == 0) {
    *(undefined ****)&this[0x22].seStarBrowserFilterDialog_data.field_0x278 = pppuVar1;
    FUN_140362120(puVar5);
  }
  *(float *)&this[0x22].seStarBrowserFilterDialog_data.field_0x340 = fVar20;
  *(undefined4 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x344 = 0x43f18000;
  *(float *)&this[0x22].seStarBrowserFilterDialog_data.field_0x348 = fVar26;
  *(undefined4 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x34c = 0x41a00000;
  FUN_1403492f0(puVar5,&DAT_1407f11ac,0);
  puVar6 = &this[0x23].seDialogWindow_data.field_0x108;
  if (*(longlong *)&this[0x23].seDialogWindow_data.field_0x1f0 == 0) {
    *(undefined ****)&this[0x23].seDialogWindow_data.field_0x1f0 = pppuVar1;
    FUN_140362120(puVar6);
  }
  *(float *)&this[0x23].seDialogWindow_data.field_0x2b8 = fVar20;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x2bc = 0x43fb8000;
  *(float *)&this[0x23].seDialogWindow_data.field_0x2c0 = fVar26;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x2c4 = 0x41a00000;
  FUN_1403492f0(puVar6,&DAT_1407f11c4,0);
  puVar7 = &this[0x22].seStarBrowserFilterDialog_data.field_0x440;
  if (*(longlong *)&this[0x22].seStarBrowserFilterDialog_data.field_0x528 == 0) {
    *(undefined ****)&this[0x22].seStarBrowserFilterDialog_data.field_0x528 = pppuVar1;
    FUN_140362120(puVar7);
  }
  *(float *)&this[0x22].seStarBrowserFilterDialog_data.field_0x5f0 = fVar20;
  *(undefined4 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x5f4 = 0x4402c000;
  *(float *)&this[0x22].seStarBrowserFilterDialog_data.field_0x5f8 = fVar26;
  *(undefined4 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x5fc = 0x41a00000;
  FUN_1403492f0(puVar7,&DAT_1407f11b4,0);
  puVar12 = &this[0x22].seStarBrowserFilterDialog_data.field_0x6f0;
  if (*(longlong *)&this[0x22].seStarBrowserFilterDialog_data.field_0x7d8 == 0) {
    *(undefined ****)&this[0x22].seStarBrowserFilterDialog_data.field_0x7d8 = pppuVar1;
    FUN_140362120(puVar12);
  }
  *(float *)&this[0x23].seDialogWindow_data.offset_0x8 = fVar20;
  *(undefined4 *)((longlong)&this[0x23].seDialogWindow_data.offset_0x8 + 4) = 0x4407c000;
  *(float *)&this[0x23].seDialogWindow_data.field_0x10 = fVar26;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x14 = 0x41a00000;
  FUN_1403492f0(puVar12,&DAT_1407f11bc,0);
  local_750[0x98] = 0;
  local_750[0x99] = 0;
  local_750[0x9a] = 0;
  local_750[0x9b] = 0;
  FUN_14001f2d0(local_750 + 0x98,L"Moon exotic any");
  if (local_750[0x9a] != 0) {
    puVar19 = (undefined2 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x68;
    *(undefined8 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x78 = 0;
    if (7 < *(ulonglong *)&this[0x22].seStarBrowserFilterDialog_data.field_0x80) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar4,local_750 + 0x98);
  }
  if (7 < local_750[0x9b]) {
    if ((0xfff < local_750[0x9b] * 2 + 2) &&
       (0x1f < (local_750[0x98] - *(longlong *)(local_750[0x98] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0x9a] = 0;
  local_750[0x9b] = 7;
  local_750[0x98] = local_750[0x98] & 0xffffffffffff0000;
  local_750[0x9c] = 0;
  local_750[0x9d] = 0;
  local_750[0x9e] = 0;
  local_750[0x9f] = 0;
  FUN_14001f2d0(local_750 + 0x9c,L"Moon exotic subglacial");
  if (local_750[0x9e] != 0) {
    puVar19 = (undefined2 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x318;
    *(undefined8 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x328 = 0;
    if (7 < *(ulonglong *)&this[0x22].seStarBrowserFilterDialog_data.field_0x330) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar5,local_750 + 0x9c);
  }
  if (7 < local_750[0x9f]) {
    if ((0xfff < local_750[0x9f] * 2 + 2) &&
       (0x1f < (local_750[0x9c] - *(longlong *)(local_750[0x9c] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0x9e] = 0;
  local_750[0x9f] = 7;
  local_750[0x9c] = local_750[0x9c] & 0xffffffffffff0000;
  local_750[0xa0] = 0;
  local_750[0xa1] = 0;
  local_750[0xa2] = 0;
  local_750[0xa3] = 0;
  FUN_14001f2d0(local_750 + 0xa0,L"Moon exotic aerial");
  if (local_750[0xa2] != 0) {
    puVar19 = (undefined2 *)&this[0x23].seDialogWindow_data.field_0x290;
    *(undefined8 *)&this[0x23].seDialogWindow_data.field_0x2a0 = 0;
    if (7 < *(ulonglong *)&this[0x23].seDialogWindow_data.field_0x2a8) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar6,local_750 + 0xa0);
  }
  if (7 < local_750[0xa3]) {
    if ((0xfff < local_750[0xa3] * 2 + 2) &&
       (0x1f < (local_750[0xa0] - *(longlong *)(local_750[0xa0] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0xa2] = 0;
  local_750[0xa3] = 7;
  local_750[0xa0] = local_750[0xa0] & 0xffffffffffff0000;
  local_750[0xa4] = 0;
  local_750[0xa5] = 0;
  local_750[0xa6] = 0;
  local_750[0xa7] = 0;
  FUN_14001f2d0(local_750 + 0xa4,L"Moon exotic marine");
  if (local_750[0xa6] != 0) {
    puVar19 = (undefined2 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x5c8;
    *(undefined8 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x5d8 = 0;
    if (7 < *(ulonglong *)&this[0x22].seStarBrowserFilterDialog_data.field_0x5e0) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar7,local_750 + 0xa4);
  }
  if (7 < local_750[0xa7]) {
    if ((0xfff < local_750[0xa7] * 2 + 2) &&
       (0x1f < (local_750[0xa4] - *(longlong *)(local_750[0xa4] - 8)) - 8)) goto LAB_140425f81;
    thunk_FUN_14014aa00();
  }
  local_750[0xa6] = 0;
  local_750[0xa7] = 7;
  local_750[0xa4] = local_750[0xa4] & 0xffffffffffff0000;
  local_750[0xa8] = 0;
  local_750[0xa9] = 0;
  local_750[0xaa] = 0;
  local_750[0xab] = 0;
  FUN_14001f2d0(local_750 + 0xa8,L"Moon exotic terrestrial");
  if (local_750[0xaa] != 0) {
    puVar19 = (undefined2 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x878;
    *(undefined8 *)&this[0x22].seStarBrowserFilterDialog_data.field_0x888 = 0;
    if ((seStarBrowserFilterDialog_vftable *)0x7 < this[0x23].vftablePtr) {
      puVar19 = *(undefined2 **)puVar19;
    }
    *puVar19 = 0;
    FUN_140364300(puVar12,local_750 + 0xa8);
  }
  if (7 < local_750[0xab]) {
    if ((0xfff < local_750[0xab] * 2 + 2) &&
       (0x1f < (local_750[0xa8] - *(longlong *)(local_750[0xa8] - 8)) - 8)) {
LAB_140425f81:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_750[0xaa] = 0;
  local_750[0xab] = 7;
  local_750[0xa8] = local_750[0xa8] & 0xffffffffffff0000;
  puVar4 = &this[0x22].seStarBrowserFilterDialog_data.field_0x168;
  *puVar4 = *puVar4 | 4;
  puVar4 = &this[0x22].seStarBrowserFilterDialog_data.field_0x418;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x23].seDialogWindow_data.field_0x390;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x22].seStarBrowserFilterDialog_data.field_0x6c8;
  *puVar4 = *puVar4 & 0xfb;
  puVar4 = &this[0x23].seDialogWindow_data.field_0xe0;
  *puVar4 = *puVar4 & 0xfb;
  FUN_140351980(&this[0x23].seDialogWindow_data.field_0x3b8,pppuVar1,
                (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 420.0) - 60.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 38.0);
  lVar15 = *(longlong *)&this[0x23].seDialogWindow_data.field_0x510;
  if (lVar15 != 0) {
    thunk_FUN_14014aa00(lVar15,8);
  }
  puVar10 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>::~seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>
                        */
  *puVar10 = &seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>
              ::vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_140420360;
  *(undefined8 **)&this[0x23].seDialogWindow_data.field_0x510 = puVar10;
  FUN_140351980(&this[0x23].seStarBrowserFilterDialog_data.field_0xe8,pppuVar1,
                (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 240.0) - 40.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 38.0);
  lVar15 = *(longlong *)&this[0x23].seStarBrowserFilterDialog_data.field_0x240;
  if (lVar15 != 0) {
    thunk_FUN_14014aa00(lVar15,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>
              ::vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_14041b890;
  *(undefined8 **)&this[0x23].seStarBrowserFilterDialog_data.field_0x240 = puVar10;
  FUN_140351980(&this[0x23].seStarBrowserFilterDialog_data.field_0x3d0,pppuVar1,
                (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 120.0) - 20.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 38.0);
  lVar15 = *(longlong *)&this[0x23].seStarBrowserFilterDialog_data.field_0x528;
  if (lVar15 != 0) {
    thunk_FUN_14014aa00(lVar15,8);
  }
  puVar10 = operator_new(0x18);
  *puVar10 = &seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>
              ::vftable;
  puVar10[1] = this;
  puVar10[2] = FUN_14041b8c0;
  *(undefined8 **)&this[0x23].seStarBrowserFilterDialog_data.field_0x528 = puVar10;
  (*this->vftablePtr->vfunction4)(this);
  return;
}



/* 140426660  seStarBrowser::vfunction11  size=27 */

/* [analysis] engine; 27 bytes, 6 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seStarBrowser::vfunction11(seStarBrowser *this)

{
  byte bVar1;
  seStarBrowser_vftable *psVar2;
  
  bVar1 = (this->seDialogWindow_data).offset_0x250;
  psVar2 = this->vftablePtr;
  this[0x6a].seDialogWindow_data.field_0x4b8 = 0;
  if ((bVar1 & 8) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000140426677. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*psVar2->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140426673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*psVar2->vfunction7)(this);
  return;
}



/* 140426680  FUN_140426680  size=106 */

/* [analysis] engine; 106 bytes, 33 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_140426680(char *param_1)

{
  char *pcVar1;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    pcVar1 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar1 = *(char **)param_1;
    }
    if (*pcVar1 == '\"') {
      pcVar1 = param_1;
      if (0xf < *(ulonglong *)(param_1 + 0x18)) {
        pcVar1 = *(char **)param_1;
      }
      if (pcVar1[*(longlong *)(param_1 + 0x10) + -1] == '\"') {
        FUN_140030f10(param_1,0,1);
        FUN_140030f10(param_1,*(longlong *)(param_1 + 0x10) + -1,1);
        return;
      }
    }
  }
  return;
}



/* 1404266f0  FUN_1404266f0  size=474 */

/* [analysis] engine; 474 bytes, 131 instrs, 17 branches; api: FUN_14014aa00; callers: 2, callees: 4
    */

longlong * FUN_1404266f0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  int local_res10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_res10 = 0;
  if (param_2[2] != 0) {
    lVar11 = 0;
    do {
      puVar6 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar6 = (undefined8 *)*param_2;
      }
      if (*(char *)(lVar11 + (longlong)puVar6) != '\"') {
        puVar6 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar6 = (undefined8 *)*param_2;
        }
        uVar2 = *(undefined1 *)(lVar11 + (longlong)puVar6);
        uVar3 = param_1[2];
        uVar4 = param_1[3];
        if (uVar3 < uVar4) {
          param_1[2] = uVar3 + 1;
          plVar7 = param_1;
          if (0xf < uVar4) {
            plVar7 = (longlong *)*param_1;
          }
          *(undefined1 *)((longlong)plVar7 + uVar3) = uVar2;
          *(undefined1 *)((longlong)plVar7 + uVar3 + 1) = 0;
        }
        else {
          if (uVar3 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          uVar9 = uVar3 + 1 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
              uVar9 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = uVar4 + (uVar4 >> 1);
              if (uVar9 < uVar1) {
                uVar9 = uVar1;
              }
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          lVar8 = FUN_14001ae20(uVar9 + 1);
          param_1[2] = uVar3 + 1;
          param_1[3] = uVar9;
          if (uVar4 < 0x10) {
            FUN_1405f3b80(lVar8,param_1);
            *(undefined1 *)(uVar3 + lVar8) = uVar2;
            *(undefined1 *)(uVar3 + 1 + lVar8) = 0;
          }
          else {
            lVar5 = *param_1;
            FUN_1405f3b80(lVar8,lVar5);
            *(undefined1 *)(uVar3 + lVar8) = uVar2;
            *(undefined1 *)(uVar3 + 1 + lVar8) = 0;
            lVar10 = lVar5;
            if ((0xfff < uVar4 + 1) &&
               (lVar10 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(lVar10);
          }
          *param_1 = lVar8;
        }
      }
      local_res10 = local_res10 + 1;
      lVar11 = lVar11 + 1;
    } while ((ulonglong)(longlong)local_res10 < (ulonglong)param_2[2]);
  }
  return param_1;
}



/* 1404268e0  FUN_1404268e0  size=76 */

/* [analysis] engine; 76 bytes, 20 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1404268e0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_1400225a0(param_1,&DAT_140685a60,2);
  }
  puVar1 = param_2 + 2;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1400225a0(param_1,param_2,*puVar1);
  return;
}



/* 140426940  FUN_140426940  size=76 */

/* [analysis] engine; 76 bytes, 20 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140426940(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_1400225a0(param_1,&DAT_140687e30,1);
  }
  puVar1 = param_2 + 2;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1400225a0(param_1,param_2,*puVar1);
  return;
}



/* 1404269a0  FUN_1404269a0  size=209 */

/* [analysis] engine; 209 bytes, 58 instrs, 10 branches; api: FUN_1400a3850; callers: 0, callees: 0
    */

void FUN_1404269a0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  
  if (((param_1[2] != 0) && (param_2[2] != 0)) && (iVar6 = 0, param_1[2] != 0)) {
    lVar5 = 0;
    do {
      puVar3 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar3 = (undefined8 *)*param_1;
      }
      puVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      if (((param_2[2] != 0) &&
          (lVar1 = param_2[2] + (longlong)puVar4,
          lVar2 = thunk_FUN_1400a3850(puVar4,lVar1,*(undefined1 *)(lVar5 + (longlong)puVar3)),
          lVar2 != lVar1)) && (lVar2 - (longlong)puVar4 != -1)) {
        puVar3 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar3 = (undefined8 *)*param_1;
        }
        *(undefined1 *)(lVar5 + (longlong)puVar3) = 0x5f;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)param_1[2]);
  }
  return;
}



/* 140426a80  FUN_140426a80  size=84 */

/* [analysis] engine; 84 bytes, 23 instrs, 3 branches; callers: 8, callees: 1 */

void FUN_140426a80(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2[2] != 0) {
    if (*(longlong *)(param_1 + 0x10) != 0) {
      FUN_14001a5f0(param_1,&DAT_140685490,1);
    }
    puVar1 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14001a5f0(param_1,param_2,*puVar1);
  }
  return;
}



/* 140426ae0  FUN_140426ae0  size=745 */

/* [analysis] engine; 745 bytes, 195 instrs, 28 branches; callers: 1, callees: 5 */

longlong *
FUN_140426ae0(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  int local_res10;
  longlong local_res18;
  undefined4 uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  uVar11 = 1;
  local_res10 = 0;
  if (param_2[2] != 0) {
    local_res18 = 0;
    do {
      puVar10 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar10 = (undefined8 *)*param_2;
      }
      sVar1 = *(short *)(local_res18 + (longlong)puVar10);
      if (sVar1 == 0x7c) {
        uVar2 = param_1[2];
        uVar3 = param_1[3];
        if (uVar2 < uVar3) {
          param_1[2] = uVar2 + 1;
          plVar7 = param_1;
          if (7 < uVar3) {
            plVar7 = (longlong *)*param_1;
          }
          *(undefined4 *)((longlong)plVar7 + uVar2 * 2) = 0x2f;
        }
        else {
          if (uVar2 == 0x7ffffffffffffffe) {
LAB_140426dc5:
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60(0x2f);
          }
          uVar9 = uVar2 + 1 | 7;
          if (uVar9 < 0x7fffffffffffffff) {
            if (0x7ffffffffffffffe - (uVar3 >> 1) < uVar3) {
              uVar9 = 0x7ffffffffffffffe;
              uVar8 = 0x7fffffffffffffff;
            }
            else {
              uVar8 = uVar3 + (uVar3 >> 1);
              if (uVar9 < uVar8) {
                uVar9 = uVar8;
              }
              uVar8 = uVar9 + 1;
              if (0x7fffffffffffffff < uVar8) {
LAB_140426dbf:
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
          }
          else {
            uVar9 = 0x7ffffffffffffffe;
            uVar8 = 0x7fffffffffffffff;
          }
          lVar6 = FUN_14001ae20(uVar8 * 2);
          param_1[2] = uVar2 + 1;
          param_1[3] = uVar9;
          lVar5 = uVar2 * 2;
          if (uVar3 < 8) {
            FUN_1405f3b80(lVar6,param_1,lVar5,param_4,uVar11);
            *(undefined4 *)(lVar5 + lVar6) = 0x2f;
            *param_1 = lVar6;
          }
          else {
            lVar4 = *param_1;
            FUN_1405f3b80(lVar6,lVar4,lVar5,param_4,uVar11);
            *(undefined4 *)(lVar5 + lVar6) = 0x2f;
            FUN_14001b830(param_1,lVar4,uVar3);
            *param_1 = lVar6;
          }
        }
      }
      else {
        if (sVar1 == 0x24) {
          return param_1;
        }
        uVar2 = param_1[2];
        uVar3 = param_1[3];
        if (uVar2 < uVar3) {
          param_1[2] = uVar2 + 1;
          plVar7 = param_1;
          if (7 < uVar3) {
            plVar7 = (longlong *)*param_1;
          }
          *(short *)((longlong)plVar7 + uVar2 * 2) = sVar1;
          *(undefined2 *)((longlong)plVar7 + uVar2 * 2 + 2) = 0;
        }
        else {
          if (uVar2 == 0x7ffffffffffffffe) goto LAB_140426dc5;
          uVar9 = uVar2 + 1 | 7;
          if (uVar9 < 0x7fffffffffffffff) {
            if (0x7ffffffffffffffe - (uVar3 >> 1) < uVar3) {
              uVar9 = 0x7ffffffffffffffe;
              uVar8 = 0x7fffffffffffffff;
            }
            else {
              uVar8 = (uVar3 >> 1) + uVar3;
              if (uVar9 < uVar8) {
                uVar9 = uVar8;
              }
              uVar8 = uVar9 + 1;
              if (0x7fffffffffffffff < uVar8) goto LAB_140426dbf;
            }
          }
          else {
            uVar9 = 0x7ffffffffffffffe;
            uVar8 = 0x7fffffffffffffff;
          }
          lVar6 = FUN_14001ae20(uVar8 * 2);
          param_1[2] = uVar2 + 1;
          param_1[3] = uVar9;
          lVar5 = uVar2 * 2;
          if (uVar3 < 8) {
            FUN_1405f3b80(lVar6,param_1,lVar5);
            *(short *)(lVar5 + lVar6) = sVar1;
            *(undefined2 *)(lVar5 + 2 + lVar6) = 0;
          }
          else {
            lVar4 = *param_1;
            FUN_1405f3b80(lVar6,lVar4,lVar5);
            *(short *)(lVar5 + lVar6) = sVar1;
            *(undefined2 *)(lVar5 + 2 + lVar6) = 0;
            FUN_14001b830(param_1,lVar4,uVar3);
          }
          *param_1 = lVar6;
        }
      }
      local_res10 = local_res10 + 1;
      local_res18 = local_res18 + 2;
    } while ((ulonglong)(longlong)local_res10 < (ulonglong)param_2[2]);
  }
  return param_1;
}



/* 140426de0  FUN_140426de0  size=266 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 266 bytes, 73 instrs, 5 branches; api: FUN_1400a3850; callers: 0, callees: 3
    */

longlong * FUN_140426de0(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 ***pppuVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 auStack_78 [40];
  longlong *local_50;
  undefined8 ***local_48;
  longlong lStack_40;
  ulonglong local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_78;
  puVar6 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar6 = (undefined8 *)*param_2;
  }
  local_50 = param_1;
  if (param_2[2] == 0) {
    iVar5 = -1;
  }
  else {
    lVar1 = param_2[2] + (longlong)puVar6;
    lVar2 = thunk_FUN_1400a3850(puVar6,lVar1,0x2f);
    iVar5 = -1;
    if (lVar2 != lVar1) {
      iVar5 = (int)lVar2 - (int)puVar6;
    }
  }
  if (iVar5 == -1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  else {
    FUN_14001a730(&local_48,param_2);
    uVar4 = (longlong)(iVar5 + 1);
    if (local_38 < (ulonglong)(longlong)(iVar5 + 1)) {
      uVar4 = local_38;
    }
    pppuVar3 = &local_48;
    if (0xf < uStack_30) {
      pppuVar3 = local_48;
    }
    FUN_1405f3b80(pppuVar3,uVar4 + (longlong)pppuVar3,(local_38 - uVar4) + 1);
    *param_1 = (longlong)local_48;
    param_1[1] = lStack_40;
    param_1[2] = local_38 - uVar4;
    param_1[3] = uStack_30;
  }
  return param_1;
}



/* 140426f20  FUN_140426f20  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; text: "% 4.2f %s"; callers: 0, callees: 1 */

undefined8 FUN_140426f20(undefined8 param_1,undefined4 param_2)

{
  FUN_140432ce0(param_1,L"% 4.2f %s",param_2);
  return param_1;
}



/* 140426f50  FUN_140426f50  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; text: "% 4.2f %s"; callers: 0, callees: 1 */

undefined8 FUN_140426f50(undefined8 param_1,undefined4 param_2)

{
  FUN_1404329f0(param_1,L"% 4.2f %s",param_2);
  return param_1;
}



/* 140426f80  FUN_140426f80  size=3726 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3726 bytes, 903 instrs, 102 branches; api: FUN_14014aa00; text: "%*.*lf";
   callers: 12, callees: 10 */

undefined8 FUN_140426f80(undefined8 param_1,double param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined1 auStackY_d8 [32];
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  ulonglong uStack_80;
  ulonglong local_78 [12];
  
  local_78[8] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  piVar5 = &DAT_140ec0788;
  if (DAT_140ec0780 != (int *)0x0) {
    piVar5 = DAT_140ec0780;
  }
  iVar1 = *piVar5;
  if (iVar1 == 1) {
    param_2 = param_2 * 1.01325;
  }
  else if (iVar1 == 2) {
    param_2 = param_2 * 14.6959494;
  }
  else if (iVar1 == 3) {
    param_2 = param_2 * 29.9212524;
  }
  else if (iVar1 == 4) {
    param_2 = param_2 * 760.0;
  }
  else if (iVar1 == 5) {
    param_2 = param_2 * 101325.0;
  }
  uVar8 = SUB84(param_2,0);
  piVar5 = &DAT_140ec0788;
  if (DAT_140ec0780 != (int *)0x0) {
    piVar5 = DAT_140ec0780;
  }
  iVar1 = *piVar5;
  lVar6 = -1;
  if (iVar1 == 0) {
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f1c34 + lVar6 * 2) != 0);
    FUN_14001f2d0(local_78 + 4,DAT_1407f1c34,lVar6);
    uVar2 = FUN_14042ed80(local_78,uVar8);
    plVar3 = (longlong *)FUN_1400225a0(uVar2,&DAT_140687e30,1);
    local_98 = *plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(param_1);
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_78[3]) {
      if ((0xfff < local_78[3] * 2 + 2) &&
         (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_78[2] = 0;
    local_78[3] = 7;
    local_78[0] = local_78[0] & 0xffffffffffff0000;
    if (local_78[7] < 8) {
      return param_1;
    }
    if ((0xfff < local_78[7] * 2 + 2) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (iVar1 == 1) {
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f1ccc + lVar6 * 2) != 0);
    FUN_14001f2d0(local_78 + 4,DAT_1407f1ccc,lVar6);
    uVar2 = FUN_14042ed80(local_78,uVar8);
    plVar3 = (longlong *)FUN_1400225a0(uVar2,&DAT_140687e30,1);
    local_98 = *plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(param_1);
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_78[3]) {
      if ((0xfff < local_78[3] * 2 + 2) &&
         (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_78[2] = 0;
    local_78[3] = 7;
    local_78[0] = local_78[0] & 0xffffffffffff0000;
    if (local_78[7] < 8) {
      return param_1;
    }
    if ((0xfff < local_78[7] * 2 + 2) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (iVar1 == 2) {
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f1cd4 + lVar6 * 2) != 0);
    FUN_14001f2d0(local_78 + 4,DAT_1407f1cd4,lVar6);
    uVar2 = FUN_14042ed80(local_78,uVar8);
    plVar3 = (longlong *)FUN_1400225a0(uVar2,&DAT_140687e30,1);
    local_98 = *plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(param_1);
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_78[3]) {
      if ((0xfff < local_78[3] * 2 + 2) &&
         (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_78[2] = 0;
    local_78[3] = 7;
    local_78[0] = local_78[0] & 0xffffffffffff0000;
    if (local_78[7] < 8) {
      return param_1;
    }
    if ((0xfff < local_78[7] * 2 + 2) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (iVar1 == 3) {
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f1ce4 + lVar6 * 2) != 0);
    FUN_14001f2d0(local_78 + 4,DAT_1407f1ce4,lVar6);
    uVar2 = FUN_14042ed80(local_78,uVar8);
    plVar3 = (longlong *)FUN_1400225a0(uVar2,&DAT_140687e30,1);
    local_98 = *plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(param_1);
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_78[3]) {
      if ((0xfff < local_78[3] * 2 + 2) &&
         (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_78[2] = 0;
    local_78[3] = 7;
    local_78[0] = local_78[0] & 0xffffffffffff0000;
    if (local_78[7] < 8) {
      return param_1;
    }
    if ((0xfff < local_78[7] * 2 + 2) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (iVar1 == 4) {
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f1cdc + lVar6 * 2) != 0);
    FUN_14001f2d0(local_78 + 4,DAT_1407f1cdc,lVar6);
    uVar2 = FUN_14042ed80(local_78,uVar8);
    plVar3 = (longlong *)FUN_1400225a0(uVar2,&DAT_140687e30,1);
    local_98 = *plVar3;
    lStack_90 = plVar3[1];
    local_88 = plVar3[2];
    uStack_80 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    FUN_140023d30(param_1);
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_78[3]) {
      if ((0xfff < local_78[3] * 2 + 2) &&
         (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_78[2] = 0;
    local_78[3] = 7;
    local_78[0] = local_78[0] & 0xffffffffffff0000;
    if (local_78[7] < 8) {
      return param_1;
    }
    if ((0xfff < local_78[7] * 2 + 2) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_88 = 0;
    uStack_80 = 0;
    if (1000.0 <= param_2) {
      if (1000000.0 <= param_2) {
        local_98 = 0;
        lStack_90 = 0;
        if (1000000000.0 <= param_2) {
          do {
            lVar6 = lVar6 + 1;
          } while (*(short *)(DAT_1407f1cc4 + lVar6 * 2) != 0);
          FUN_14001f2d0(&local_98,DAT_1407f1cc4,lVar6);
          uVar2 = FUN_14042ed80(local_78,SUB84(param_2 * 1e-09,0));
          FUN_140025010(local_78 + 4,uVar2,&DAT_140687e30);
          FUN_140023d30(param_1);
          FUN_14001b890(local_78 + 4);
          FUN_14001b890(local_78);
        }
        else {
          lVar7 = -1;
          do {
            lVar7 = lVar7 + 1;
          } while (*(short *)(DAT_1407f1cbc + lVar7 * 2) != 0);
          FUN_14001f2d0(&local_98);
          FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",1,4);
          local_78[0] = 0;
          local_78[1] = 0;
          local_78[2] = 0;
          local_78[3] = 0;
          do {
            lVar6 = lVar6 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
          FUN_14001f2d0(local_78,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar6);
          puVar4 = (undefined8 *)FUN_1400225a0(local_78,&DAT_140687e30,1);
          local_78[4] = *puVar4;
          local_78[5] = puVar4[1];
          uVar8 = *(undefined4 *)(puVar4 + 2);
          local_78[6] = puVar4[2];
          local_78[7] = puVar4[3];
          puVar4[2] = 0;
          puVar4[3] = 7;
          *(undefined2 *)puVar4 = 0;
          FUN_140023d30(param_1,uVar8,local_78 + 4,&local_98);
          if (7 < local_78[7]) {
            FUN_14001b830(local_78 + 4,local_78[4]);
          }
          if (7 < local_78[3]) {
            FUN_14001b830(local_78,local_78[0]);
          }
          local_78[2] = 0;
          local_78[3] = 7;
          local_78[0] = local_78[0] & 0xffffffffffff0000;
        }
        if (uStack_80 < 8) {
          return param_1;
        }
        FUN_14001b830(&local_98,local_98);
        return param_1;
      }
      local_98 = 0;
      lStack_90 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f1cb4 + lVar7 * 2) != 0);
      FUN_14001f2d0(&local_98);
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",1,4);
      local_78[0] = 0;
      local_78[1] = 0;
      local_78[2] = 0;
      local_78[3] = 0;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
      FUN_14001f2d0(local_78,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar6);
      plVar3 = (longlong *)FUN_1400225a0(local_78,&DAT_140687e30,1);
      local_78[4] = *plVar3;
      local_78[5] = plVar3[1];
      local_78[6] = plVar3[2];
      local_78[7] = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 7;
      *(undefined2 *)plVar3 = 0;
      FUN_140023d30(param_1);
      if (7 < local_78[7]) {
        if ((0xfff < local_78[7] * 2 + 2) &&
           (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_78[3]) {
        if ((0xfff < local_78[3] * 2 + 2) &&
           (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78[2] = 0;
      local_78[3] = 7;
      local_78[0] = local_78[0] & 0xffffffffffff0000;
      if (uStack_80 < 8) {
        return param_1;
      }
      if ((0xfff < uStack_80 * 2 + 2) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      local_98 = 0;
      lStack_90 = 0;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(DAT_1407f1cac + lVar6 * 2) != 0);
      FUN_14001f2d0(&local_98,DAT_1407f1cac,lVar6);
      uVar2 = FUN_14042ed80(local_78,uVar8);
      plVar3 = (longlong *)FUN_1400225a0(uVar2,&DAT_140687e30,1);
      local_78[4] = *plVar3;
      local_78[5] = plVar3[1];
      local_78[6] = plVar3[2];
      local_78[7] = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 7;
      *(undefined2 *)plVar3 = 0;
      FUN_140023d30(param_1);
      if (7 < local_78[7]) {
        if ((0xfff < local_78[7] * 2 + 2) &&
           (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_78[3]) {
        if ((0xfff < local_78[3] * 2 + 2) &&
           (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_78[2] = 0;
      local_78[3] = 7;
      local_78[0] = local_78[0] & 0xffffffffffff0000;
      if (uStack_80 < 8) {
        return param_1;
      }
      if ((0xfff < uStack_80 * 2 + 2) && (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  local_78[3] = 7;
  local_78[2] = 0;
  thunk_FUN_14014aa00();
  return param_1;
}



/* 140427e30  FUN_140427e30  size=465 */

/* [analysis] engine; 465 bytes, 97 instrs, 19 branches; text: "%1.1f %s" "%g %s"; callers: 2,
   callees: 2 */

undefined8 * FUN_140427e30(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  int *piVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar2 = &DAT_140ebfa78;
  if (DAT_140ebfa70 != (int *)0x0) {
    piVar2 = DAT_140ebfa70;
  }
  if (*piVar2 == 0) {
    uVar6 = 0xd2f1a9fc;
    uVar7 = 0x3f50624d;
  }
  else {
    uVar6 = 0xd2303435;
    uVar7 = 0x3f3417e9;
  }
  if ((double)CONCAT44(uVar7,uVar6) < ABS(param_2)) {
    piVar2 = &DAT_140ebfa78;
    if (DAT_140ebfa70 != (int *)0x0) {
      piVar2 = DAT_140ebfa70;
    }
    if (*piVar2 == 0) {
      if (10000.0 < ABS(param_2) || ABS(param_2) == 10000.0) {
        if (1000000.0 < ABS(param_2) || ABS(param_2) == 1000000.0) {
          pwVar4 = L"%g %s";
          lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          if (1000000000.0 < ABS(param_2) || ABS(param_2) == 1000000000.0) {
            param_2 = param_2 / 1000000000.0;
            uVar5 = DAT_1407f1b44;
          }
          else {
            param_2 = param_2 / 1000000.0;
            uVar5 = DAT_1407f1b3c;
          }
          goto LAB_140427f9f;
        }
        param_2 = param_2 / 1000.0;
        uVar5 = DAT_1407f1b34;
      }
      else {
        uVar5 = DAT_1407f1b2c;
      }
    }
    else if (3066.011287849475 < ABS(param_2) || ABS(param_2) == 3066.011287849475) {
      if (306601.1287849475 < ABS(param_2) || ABS(param_2) == 306601.1287849475) {
        if (306601128.7849475 < ABS(param_2) || ABS(param_2) == 306601128.7849475) {
          param_2 = param_2 / 306601128.7849475;
          uVar5 = DAT_1407f1b14;
        }
        else {
          param_2 = param_2 / 306601.1287849475;
          uVar5 = DAT_1407f1b0c;
        }
      }
      else {
        param_2 = param_2 / 306.6011287849475;
        uVar5 = DAT_1407f1b04;
      }
    }
    else {
      param_2 = param_2 / 0.3066011287849475;
      uVar5 = DAT_1407f1afc;
    }
    pwVar4 = L"%g %s";
  }
  else {
    param_2 = param_2 / 4.84813681109536e-06;
    pwVar4 = L"%1.1f %s";
    uVar5 = DAT_1407f1ab4;
  }
  lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
LAB_140427f9f:
  FUN_14002aa30(lVar3,pwVar4,param_2,uVar5);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = -1;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140428010  FUN_140428010  size=27 */

/* [analysis] engine; 27 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140428010(undefined8 param_1,float param_2)

{
  FUN_140427e30(param_1,(double)param_2);
  return param_1;
}



/* 140428040  FUN_140428040  size=256 */

/* [analysis] engine; 256 bytes, 56 instrs, 2 branches; text: "-%02i:%02i:%02i.%02i"
   "%02i:%02i:%02i.%02i"; callers: 0, callees: 2 */

undefined8 * FUN_140428040(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  pcVar3 = "-%02i:%02i:%02i.%02i";
  iVar5 = (int)ABS(param_2);
  dVar7 = ABS(ABS(param_2) - (double)iVar5) * 60.0;
  iVar2 = (int)dVar7;
  dVar7 = (dVar7 - (double)iVar2) * 60.0;
  iVar6 = (int)dVar7;
  if (0.0 <= param_2) {
    pcVar3 = "%02i:%02i:%02i.%02i";
  }
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,pcVar3,iVar5,iVar2,iVar6,
                (int)((dVar7 - (double)iVar6) * 100.0));
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = -1;
  param_1[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar4) != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 140428150  FUN_140428150  size=188 */

/* [analysis] engine; 188 bytes, 51 instrs, 4 branches; callers: 3, callees: 2 */

undefined8 * FUN_140428150(undefined8 *param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ushort *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = (longlong)param_3 * 2;
  if (0 < param_3) {
    puVar3 = (ushort *)(*(longlong *)ThreadLocalStoragePointer + uVar2 + 0x29fe);
    iVar5 = 0;
    do {
      iVar6 = iVar5 + 1;
      *puVar3 = (ushort)(param_2 >> ((byte)iVar5 & 0x1f)) & 1 | 0x30;
      puVar3 = puVar3 + -1;
      iVar5 = iVar6;
    } while (iVar6 < param_3);
  }
  if (0x4fff < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  lVar4 = -1;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined2 *)(uVar2 + lVar1 + 0x2a00) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(lVar1 + 0x2a00 + lVar4 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140428220  FUN_140428220  size=83 */

/* [analysis] engine; 83 bytes, 24 instrs, 1 branches; text: "true" "false"; callers: 0, callees: 1
    */

undefined8 * FUN_140428220(undefined8 *param_1,char param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == '\0') {
    FUN_14001f2d0(0,L"false",5);
    return param_1;
  }
  FUN_14001f2d0(0,L"true",4);
  return param_1;
}



/* 140428280  FUN_140428280  size=160 */

/* [analysis] engine; 160 bytes, 35 instrs, 1 branches; text: "%*.*f"; callers: 3, callees: 2 */

undefined8 * FUN_140428280(undefined8 *param_1,float param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%*.*f",5,3,(double)param_2);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar2) != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 140428330  FUN_140428330  size=129 */

/* [analysis] engine; 129 bytes, 30 instrs, 1 branches; callers: 0, callees: 2 */

undefined8 * FUN_140428330(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695da8,param_2);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar2) != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1404283c0  FUN_1404283c0  size=129 */

/* [analysis] engine; 129 bytes, 30 instrs, 1 branches; callers: 0, callees: 2 */

undefined8 * FUN_1404283c0(undefined8 *param_1,undefined4 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695da0,param_2);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(*(longlong *)pvVar1 + 0x200 + lVar2) != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 140428450  FUN_140428450  size=283 */

/* [analysis] engine; 283 bytes, 81 instrs, 11 branches; callers: 0, callees: 2 */

undefined8 *
FUN_140428450(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  char cVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_14001cc50(0,param_2[2] * 3,param_3,param_4,1);
  if (param_2[2] != 0) {
    do {
      puVar2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar2 = (undefined8 *)*param_2;
      }
      cVar3 = *(char *)((longlong)puVar2 + uVar4);
      if ((((cVar3 < '0') || ('9' < cVar3)) && (0x19 < (byte)(cVar3 + 0xbfU))) &&
         (0x19 < (byte)(cVar3 + 0x9fU))) {
        FUN_140030720(param_1,0x25);
        puVar2 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar2 = (undefined8 *)*param_2;
        }
        bVar1 = *(byte *)((longlong)puVar2 + uVar4) >> 4;
        cVar3 = '0';
        if (9 < bVar1) {
          cVar3 = '7';
        }
        FUN_140030720(param_1,cVar3 + bVar1);
        puVar2 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar2 = (undefined8 *)*param_2;
        }
        bVar1 = *(byte *)((longlong)puVar2 + uVar4) & 0xf;
        cVar3 = '0';
        if (9 < bVar1) {
          cVar3 = '7';
        }
        cVar3 = cVar3 + bVar1;
      }
      else {
        puVar2 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar2 = (undefined8 *)*param_2;
        }
        cVar3 = *(char *)((longlong)puVar2 + uVar4);
      }
      FUN_140030720(param_1,cVar3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulonglong)param_2[2]);
  }
  return param_1;
}



/* 140428580  FUN_140428580  size=307 */

/* [analysis] engine; 307 bytes, 86 instrs, 15 branches; callers: 29, callees: 0 */

void FUN_140428580(longlong param_1)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 *puVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  
  lVar8 = -1;
  do {
    lVar4 = lVar8;
    lVar8 = lVar4 + 1;
  } while (*(short *)(param_1 + lVar8 * 2) != 0);
  iVar6 = (int)lVar8;
  lVar8 = (longlong)iVar6;
  iVar9 = 0;
  if (0 < iVar6) {
    lVar3 = 0;
    do {
      if (*(short *)(param_1 + lVar3 * 2) == 0x65) break;
      iVar9 = iVar9 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar3 < lVar8);
  }
  if (iVar9 != iVar6) {
    lVar3 = (longlong)iVar9;
    if (lVar3 < lVar8) {
      lVar7 = lVar8;
      do {
        *(undefined2 *)(param_1 + 6 + lVar7 * 2) = *(undefined2 *)(param_1 + lVar7 * 2);
        lVar7 = lVar7 + -1;
      } while (lVar3 < lVar7);
    }
    *(undefined2 *)(param_1 + lVar3 * 2) = 0xb7;
    iVar2 = (int)lVar4;
    iVar10 = iVar9 + 4;
    *(undefined2 *)(param_1 + 2 + (longlong)iVar9 * 2) = 0x31;
    *(undefined2 *)(param_1 + (longlong)(iVar9 + 2) * 2) = 0x30;
    *(undefined2 *)(param_1 + 2 + (longlong)(iVar9 + 2) * 2) = 1;
    *(undefined2 *)(param_1 + 6 + lVar8 * 2) = 2;
    *(undefined2 *)(param_1 + (lVar8 + 4) * 2) = 0;
    sVar1 = *(short *)(param_1 + (longlong)iVar10 * 2);
    iVar6 = iVar10;
    if ((sVar1 - 0x2bU & 0xfffd) == 0) {
      iVar6 = iVar9 + 5;
    }
    for (lVar4 = (longlong)iVar6; (lVar4 < lVar8 + 4 && (*(short *)(param_1 + lVar4 * 2) == 0x30));
        lVar4 = lVar4 + 1) {
      iVar6 = iVar6 + 1;
    }
    if (iVar6 != iVar2 + 5) {
      if (sVar1 == 0x2d) {
        iVar10 = iVar9 + 5;
      }
      lVar4 = (longlong)iVar10;
      lVar8 = (longlong)(iVar2 + 5);
      if (lVar4 < lVar8) {
        puVar5 = (undefined2 *)(param_1 + lVar4 * 2);
        lVar8 = lVar8 - lVar4;
        do {
          *puVar5 = puVar5[iVar6 - iVar10];
          puVar5 = puVar5 + 1;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  return;
}



/* 1404286c0  FUN_1404286c0  size=726 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 726 bytes, 156 instrs, 24 branches; callers: 1, callees: 1 */

void FUN_1404286c0(float *param_1)

{
  float fVar1;
  byte bVar2;
  int *piVar3;
  float *pfVar4;
  float local_res8 [2];
  float local_res10 [6];
  
  pfVar4 = param_1 + 4;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e8 = DAT_14087a234;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  if (7 < *(ulonglong *)(param_1 + 10)) {
    pfVar4 = *(float **)pfVar4;
  }
  FUN_140209c80(&DAT_14087a0c0,pfVar4,local_res10,local_res8,0);
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  fVar1 = param_1[0xe];
  if ((0.0 < fVar1) && (fVar1 <= local_res10[0])) {
    local_res10[0] = fVar1;
  }
  bVar2 = *(byte *)((longlong)param_1 + 0x52);
  if ((char)bVar2 < '\0') {
    if ((bVar2 & 0x10) == 0) {
      if ((bVar2 & 0x20) == 0) {
        if ((bVar2 & 0x40) != 0) {
          param_1[1] = param_1[0xd];
        }
        goto LAB_1404288ee;
      }
      local_res8[0] = param_1[0xd] - local_res8[0] * 0.5;
    }
    else {
      local_res8[0] = param_1[0xd] - local_res8[0];
    }
  }
  else if ((bVar2 & 0x10) == 0) {
    if ((bVar2 & 0x20) == 0) {
      if ((bVar2 & 0x40) == 0) goto LAB_1404288ee;
      local_res8[0] = (DAT_140eb0038 - local_res8[0]) - 50.0;
    }
    else {
      local_res8[0] = ((float)DAT_140eac974 - local_res8[0]) * 0.5;
    }
  }
  else {
    piVar3 = *(int **)(DAT_14080b510 + 0x280);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)(DAT_14080b510 + 0x288);
    }
    if (*piVar3 == 1) {
      local_res8[0] = (float)DAT_140eac974 * 0.35;
    }
    else {
      local_res8[0] = DAT_140eb0030 + 80.0;
    }
  }
  param_1[1] = local_res8[0];
LAB_1404288ee:
  if ((bVar2 & 8) == 0) {
    if ((bVar2 & 1) != 0) {
      *param_1 = DAT_140eb002c + 50.0;
      return;
    }
    if ((bVar2 & 2) != 0) {
      *param_1 = ((float)DAT_140eac970 - local_res10[0]) * 0.5;
      return;
    }
    if ((bVar2 & 4) != 0) {
      *param_1 = (DAT_140eb0034 - local_res10[0]) - 50.0;
    }
  }
  else {
    if ((bVar2 & 1) != 0) {
      *param_1 = param_1[0xc];
      return;
    }
    if ((bVar2 & 2) != 0) {
      *param_1 = param_1[0xc] - local_res10[0] * 0.5;
      return;
    }
    if ((bVar2 & 4) != 0) {
      *param_1 = param_1[0xc] - local_res10[0];
      return;
    }
  }
  return;
}



/* 1404289a0  FUN_1404289a0  size=176 */

/* [analysis] engine; 176 bytes, 47 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 * FUN_1404289a0(undefined8 *param_1,int param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  if (param_2 < 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(0,&DAT_140682e1c,0);
    return param_1;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,param_2);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140428a60  FUN_140428a60  size=225 */

/* [analysis] engine; 225 bytes, 50 instrs, 5 branches; text: "%1.0f %sF" "%1.0f %sC" "%1.0f K";
   callers: 3, callees: 2 */

undefined8 * FUN_140428a60(undefined8 *param_1,float param_2,int param_3)

{
  void *pvVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  if (param_3 == 0) {
    FUN_14002aa30(lVar2,L"%1.0f K",(double)param_2);
  }
  else if (param_3 == 1) {
    FUN_14002aa30(lVar2,L"%1.0f %sC",(double)(param_2 - 273.15),&DAT_14067a182);
  }
  else {
    FUN_14002aa30(lVar2,L"%1.0f %sF",(double)(param_2 * 1.8 - 459.67),&DAT_14067a182);
  }
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140428b50  FUN_140428b50  size=262 */

/* [analysis] engine; 262 bytes, 57 instrs, 6 branches; text: "%1.3g %s" "%5.3f %s"; callers: 6,
   callees: 3 */

undefined8 * FUN_140428b50(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (1.1574074074074073e-05 < ABS(param_2) || ABS(param_2) == 1.1574074074074073e-05) {
    if (ABS(param_2) <= 1.0 && ABS(param_2) != 1.0) {
      FUN_14042eec0(0,SUB84(param_2 * 24.0,0));
      return param_1;
    }
    pwVar2 = L"%5.3f %s";
    if (ABS(param_2) <= 365.24218985 && ABS(param_2) != 365.24218985) {
      uVar4 = DAT_1407f1c1c;
      goto LAB_140428bed;
    }
    param_2 = param_2 / 31556925.20304;
    uVar4 = DAT_1407f1c24;
  }
  else {
    pwVar2 = L"%1.3g %s";
    uVar4 = DAT_1407f1bfc;
  }
  param_2 = param_2 * 86400.0;
LAB_140428bed:
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,param_2,uVar4);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = -1;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140428c60  FUN_140428c60  size=145 */

/* [analysis] engine; 145 bytes, 32 instrs, 1 branches; text: "%4.2f%s"; callers: 8, callees: 2 */

undefined8 * FUN_140428c60(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%4.2f%s",param_2,&DAT_14067a182);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140428d00  FUN_140428d00  size=145 */

/* [analysis] engine; 145 bytes, 33 instrs, 1 branches; text: "%4.2f%s"; callers: 1, callees: 2 */

undefined8 * FUN_140428d00(undefined8 *param_1,float param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%4.2f%s",(double)param_2,
                &DAT_14067a182);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140428da0  FUN_140428da0  size=37 */

/* [analysis] engine; 37 bytes, 11 instrs, 0 branches; text: "%4.2f %s"; callers: 0, callees: 1 */

undefined8 FUN_140428da0(undefined8 param_1,float param_2)

{
  FUN_140432ce0(param_1,L"%4.2f %s",(double)param_2);
  return param_1;
}



/* 140428dd0  FUN_140428dd0  size=212 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 212 bytes, 53 instrs, 2 branches; callers: 2, callees: 4 */

longlong * FUN_140428dd0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 ***pppuVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [40];
  longlong *local_40;
  undefined8 ***local_38;
  longlong lStack_30;
  ulonglong local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_68;
  local_40 = param_1;
  iVar1 = FUN_14003e160(param_2,0x2f,0xffffffffffffffff);
  if (iVar1 == -1) {
    FUN_14001a730(param_1,param_2);
  }
  else {
    FUN_14001a730(&local_38,param_2);
    uVar3 = (longlong)(iVar1 + 1);
    if (local_28 < (ulonglong)(longlong)(iVar1 + 1)) {
      uVar3 = local_28;
    }
    pppuVar2 = &local_38;
    if (0xf < uStack_20) {
      pppuVar2 = local_38;
    }
    FUN_1405f3b80(pppuVar2,uVar3 + (longlong)pppuVar2,(local_28 - uVar3) + 1);
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = (longlong)local_38;
    param_1[1] = lStack_30;
    param_1[2] = local_28 - uVar3;
    param_1[3] = uStack_20;
  }
  return param_1;
}



/* 140428eb0  FUN_140428eb0  size=1471 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1471 bytes, 513 instrs, 66 branches; callers: 1, callees: 3 */

undefined8 * FUN_140428eb0(undefined8 *param_1,ulonglong *param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_68 [40];
  undefined8 *local_40;
  char local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_68;
  uVar9 = *param_2;
  bVar3 = (byte)(uVar9 >> 0x38);
  if (bVar3 >> 4 == 0) {
    uVar8 = 0;
    iVar6 = 0;
    uVar7 = uVar8;
    if ((uVar9 & 0xf00000000000000) != 0) goto LAB_140428f21;
    bVar3 = (byte)(uVar9 >> 0x34);
    if ((uVar9 >> 0x34 & 0xf) != 0) goto LAB_140428f4c;
    if ((uVar9 & 0xf000000000000) != 0) goto LAB_140428f72;
    bVar3 = (byte)(uVar9 >> 0x2c);
    if ((uVar9 >> 0x2c & 0xf) != 0) goto LAB_140428f98;
    if ((uVar9 & 0xf0000000000) != 0) goto LAB_140428fbe;
    bVar3 = (byte)(uVar9 >> 0x24);
    if ((uVar9 >> 0x24 & 0xf) != 0) goto LAB_140428fe7;
    if ((uVar9 & 0xf00000000) != 0) goto LAB_140429010;
    bVar3 = (byte)(uVar9 >> 0x1c);
    if ((uVar9 >> 0x1c & 0xf) != 0) goto LAB_140429039;
    if ((uVar9 & 0xf000000) != 0) goto LAB_140429062;
    bVar3 = (byte)(uVar9 >> 0x14);
    if ((uVar9 >> 0x14 & 0xf) != 0) goto LAB_14042908b;
    if ((uVar9 & 0xf0000) != 0) goto LAB_1404290b4;
    bVar3 = (byte)(uVar9 >> 0xc);
    if ((uVar9 >> 0xc & 0xf) != 0) goto LAB_1404290dd;
    if ((uVar9 & 0xf00) != 0) goto LAB_140429106;
    bVar3 = (byte)(uVar9 >> 4);
    if ((uVar9 >> 4 & 0xf) != 0) goto LAB_14042912f;
    if ((uVar9 & 0xf) != 0) goto LAB_14042914e;
    uVar9 = param_2[1];
    bVar3 = (byte)(uVar9 >> 0x38);
    if (bVar3 >> 4 != 0) goto LAB_140429188;
    if ((uVar9 & 0xf00000000000000) != 0) goto LAB_1404291b2;
    bVar3 = (byte)(uVar9 >> 0x34);
    if ((uVar9 >> 0x34 & 0xf) != 0) goto LAB_1404291db;
    bVar3 = (byte)(uVar9 >> 0x30);
    if ((uVar9 & 0xf000000000000) != 0) goto LAB_140429204;
    bVar3 = (byte)(uVar9 >> 0x2c);
    if ((uVar9 >> 0x2c & 0xf) != 0) goto LAB_14042922d;
    bVar3 = (byte)(uVar9 >> 0x28);
    if ((uVar9 & 0xf0000000000) != 0) goto LAB_140429256;
    bVar3 = (byte)(uVar9 >> 0x24);
    if ((uVar9 >> 0x24 & 0xf) != 0) goto LAB_14042927f;
    bVar3 = (byte)(uVar9 >> 0x20);
    if ((uVar9 & 0xf00000000) != 0) goto LAB_1404292a8;
    bVar3 = (byte)(uVar9 >> 0x1c);
    if ((uVar9 >> 0x1c & 0xf) != 0) goto LAB_1404292d1;
    bVar3 = (byte)(uVar9 >> 0x18);
    if ((uVar9 & 0xf000000) != 0) goto LAB_1404292fa;
    bVar3 = (byte)(uVar9 >> 0x14);
    if ((uVar9 >> 0x14 & 0xf) != 0) goto LAB_140429323;
    bVar3 = (byte)(uVar9 >> 0x10);
    if ((uVar9 & 0xf0000) != 0) goto LAB_14042934c;
    bVar3 = (byte)(uVar9 >> 0xc);
    if ((uVar9 >> 0xc & 0xf) != 0) goto LAB_140429375;
    bVar3 = (byte)(uVar9 >> 8);
    if ((uVar9 & 0xf00) != 0) goto LAB_14042939e;
    bVar3 = (byte)uVar9;
    bVar4 = bVar3 >> 4;
    if (bVar4 != 0) goto LAB_1404293c7;
    if ((uVar9 & 0xf) == 0) goto LAB_140429409;
  }
  else {
    cVar2 = '0';
    if (9 < bVar3 >> 4) {
      cVar2 = '7';
    }
    local_38[0] = cVar2 + (bVar3 >> 4);
    uVar7 = 1;
LAB_140428f21:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    uVar8 = (ulonglong)((int)uVar7 + 1);
    local_38[uVar7] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x34);
LAB_140428f4c:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    local_38[uVar8] = cVar2 + (bVar3 & 0xf);
    uVar8 = (ulonglong)((int)uVar8 + 1);
LAB_140428f72:
    bVar3 = (byte)(uVar9 >> 0x30) & 0xf;
    cVar2 = '0';
    if (9 < bVar3) {
      cVar2 = '7';
    }
    local_38[uVar8] = cVar2 + bVar3;
    uVar8 = (ulonglong)((int)uVar8 + 1);
    bVar3 = (byte)(uVar9 >> 0x2c);
LAB_140428f98:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    local_38[uVar8] = cVar2 + (bVar3 & 0xf);
    iVar6 = (int)uVar8 + 1;
LAB_140428fbe:
    bVar3 = (byte)(uVar9 >> 0x28) & 0xf;
    cVar2 = '0';
    if (9 < bVar3) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + bVar3;
    bVar3 = (byte)(uVar9 >> 0x24);
LAB_140428fe7:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
LAB_140429010:
    bVar3 = (byte)(uVar9 >> 0x20) & 0xf;
    cVar2 = '0';
    if (9 < bVar3) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + bVar3;
    bVar3 = (byte)(uVar9 >> 0x1c);
LAB_140429039:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
LAB_140429062:
    bVar3 = (byte)(uVar9 >> 0x18) & 0xf;
    cVar2 = '0';
    if (9 < bVar3) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + bVar3;
    bVar3 = (byte)(uVar9 >> 0x14);
LAB_14042908b:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
LAB_1404290b4:
    bVar3 = (byte)(uVar9 >> 0x10) & 0xf;
    cVar2 = '0';
    if (9 < bVar3) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + bVar3;
    bVar3 = (byte)(uVar9 >> 0xc);
LAB_1404290dd:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
LAB_140429106:
    bVar3 = (byte)(uVar9 >> 8) & 0xf;
    cVar2 = '0';
    if (9 < bVar3) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + bVar3;
    bVar3 = (byte)(uVar9 >> 4);
LAB_14042912f:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
LAB_14042914e:
    bVar3 = (byte)uVar9 & 0xf;
    lVar5 = (longlong)iVar6;
    cVar2 = '0';
    if (9 < bVar3) {
      cVar2 = '7';
    }
    iVar6 = iVar6 + 1;
    uVar9 = param_2[1];
    local_38[lVar5] = cVar2 + bVar3;
    bVar3 = (byte)(uVar9 >> 0x38);
LAB_140429188:
    lVar5 = (longlong)iVar6;
    cVar2 = '0';
    if (9 < bVar3 >> 4) {
      cVar2 = '7';
    }
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 >> 4);
    bVar3 = (byte)(uVar9 >> 0x38);
LAB_1404291b2:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x34);
LAB_1404291db:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x30);
LAB_140429204:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x2c);
LAB_14042922d:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x28);
LAB_140429256:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x24);
LAB_14042927f:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x20);
LAB_1404292a8:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x1c);
LAB_1404292d1:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x18);
LAB_1404292fa:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x14);
LAB_140429323:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0x10);
LAB_14042934c:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 0xc);
LAB_140429375:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar3 = (byte)(uVar9 >> 8);
LAB_14042939e:
    cVar2 = '0';
    if (9 < (bVar3 & 0xf)) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    local_38[lVar5] = cVar2 + (bVar3 & 0xf);
    bVar4 = (byte)uVar9 >> 4;
LAB_1404293c7:
    cVar2 = '0';
    if (9 < bVar4) {
      cVar2 = '7';
    }
    lVar5 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    bVar3 = (byte)uVar9;
    local_38[lVar5] = cVar2 + bVar4;
  }
  cVar2 = '0';
  if (9 < (bVar3 & 0xf)) {
    cVar2 = '7';
  }
  uVar8 = (ulonglong)(iVar6 + 1U);
  local_38[iVar6] = cVar2 + (bVar3 & 0xf);
  if (iVar6 + 1U == 1) {
    local_38[1] = 0x30;
    uVar8 = 2;
  }
LAB_140429409:
  local_40 = param_1;
  if (0x20 < (ulonglong)(longlong)(int)uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  local_38[(int)uVar8] = '\0';
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar5 = -1;
  do {
    lVar1 = lVar5 + 1;
    lVar5 = lVar5 + 1;
  } while (local_38[lVar1] != '\0');
  FUN_14001ae90(param_1,local_38);
  return param_1;
}



/* 140429480  FUN_140429480  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 1 branches; callers: 0, callees: 1 */

bool FUN_140429480(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  iVar1 = FUN_140022220(param_1,&DAT_140686d0c,param_2);
  return iVar1 == 1;
}



/* 1404294b0  FUN_1404294b0  size=915 */

/* [analysis] engine; 915 bytes, 258 instrs, 45 branches; api: FUN_14014aa00; callers: 3, callees: 5
    */

longlong * FUN_1404294b0(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  char cVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  byte bVar10;
  char cVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong local_res10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_14001cc50(0,param_2[2]);
  uVar14 = 0;
  uVar6 = param_2[2];
  if (uVar6 != 0) {
    local_res10 = 2;
    do {
      uVar4 = param_2[3];
      puVar7 = param_2;
      if (0xf < uVar4) {
        puVar7 = (undefined8 *)*param_2;
      }
      if ((*(char *)((longlong)puVar7 + uVar14) == '%') && (local_res10 < uVar6)) {
        puVar7 = param_2;
        if (0xf < uVar4) {
          puVar7 = (undefined8 *)*param_2;
        }
        cVar11 = *(char *)((longlong)puVar7 + uVar14 + 1);
        if ((byte)(cVar11 - 0x30U) < 10) {
          cVar11 = cVar11 + -0x30;
        }
        else if ((byte)(cVar11 + 0x9fU) < 6) {
          cVar11 = cVar11 + -0x57;
        }
        else if ((byte)(cVar11 + 0xbfU) < 6) {
          cVar11 = cVar11 + -0x37;
        }
        else {
          cVar11 = '\0';
        }
        puVar7 = param_2;
        if (0xf < uVar4) {
          puVar7 = (undefined8 *)*param_2;
        }
        cVar2 = *(char *)((longlong)puVar7 + uVar14 + 2);
        if ((byte)(cVar2 - 0x30U) < 10) {
          bVar10 = cVar2 - 0x30;
        }
        else if ((byte)(cVar2 + 0x9fU) < 6) {
          bVar10 = cVar2 + 0xa9;
        }
        else if ((byte)(cVar2 + 0xbfU) < 6) {
          bVar10 = cVar2 - 0x37;
        }
        else {
          bVar10 = 0;
        }
        bVar10 = cVar11 << 4 | bVar10;
        uVar6 = param_1[2];
        uVar4 = param_1[3];
        if (uVar6 < uVar4) {
          param_1[2] = uVar6 + 1;
          plVar8 = param_1;
          if (0xf < uVar4) {
            plVar8 = (longlong *)*param_1;
          }
          *(byte *)((longlong)plVar8 + uVar6) = bVar10;
          *(undefined1 *)((longlong)plVar8 + uVar6 + 1) = 0;
          uVar14 = uVar14 + 2;
          local_res10 = local_res10 + 2;
        }
        else {
          if (uVar6 == 0x7fffffffffffffff) goto LAB_14042983f;
          uVar13 = uVar6 + 1 | 0xf;
          if (uVar13 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
              uVar13 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar4 >> 1) + uVar4;
              if (uVar13 < uVar1) {
                uVar13 = uVar1;
              }
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          lVar9 = FUN_14001ae20(uVar13 + 1);
          param_1[2] = uVar6 + 1;
          param_1[3] = uVar13;
          if (uVar4 < 0x10) {
            FUN_1405f3b80(lVar9,param_1);
            *(byte *)(uVar6 + lVar9) = bVar10;
            *(undefined1 *)(uVar6 + 1 + lVar9) = 0;
            *param_1 = lVar9;
            uVar14 = uVar14 + 2;
            local_res10 = local_res10 + 2;
          }
          else {
            lVar5 = *param_1;
            FUN_1405f3b80(lVar9,lVar5);
            *(byte *)(uVar6 + lVar9) = bVar10;
            *(undefined1 *)(uVar6 + 1 + lVar9) = 0;
            lVar12 = lVar5;
            if ((0xfff < uVar4 + 1) &&
               (lVar12 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar12) - 8U))
            goto LAB_140429826;
            thunk_FUN_14014aa00(lVar12);
            *param_1 = lVar9;
            uVar14 = uVar14 + 2;
            local_res10 = local_res10 + 2;
          }
        }
      }
      else {
        puVar7 = param_2;
        if (0xf < uVar4) {
          puVar7 = (undefined8 *)*param_2;
        }
        uVar3 = *(undefined1 *)((longlong)puVar7 + uVar14);
        uVar6 = param_1[2];
        uVar4 = param_1[3];
        if (uVar6 < uVar4) {
          param_1[2] = uVar6 + 1;
          plVar8 = param_1;
          if (0xf < uVar4) {
            plVar8 = (longlong *)*param_1;
          }
          *(undefined1 *)((longlong)plVar8 + uVar6) = uVar3;
          *(undefined1 *)((longlong)plVar8 + uVar6 + 1) = 0;
        }
        else {
          if (uVar6 == 0x7fffffffffffffff) {
LAB_14042983f:
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          uVar13 = uVar6 + 1 | 0xf;
          if (uVar13 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
              uVar13 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar4 >> 1) + uVar4;
              if (uVar13 < uVar1) {
                uVar13 = uVar1;
              }
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          lVar9 = FUN_14001ae20(uVar13 + 1);
          param_1[2] = uVar6 + 1;
          param_1[3] = uVar13;
          if (uVar4 < 0x10) {
            FUN_1405f3b80(lVar9,param_1);
            *(undefined1 *)(lVar9 + uVar6) = uVar3;
            *(undefined1 *)(lVar9 + 1 + uVar6) = 0;
          }
          else {
            lVar5 = *param_1;
            FUN_1405f3b80(lVar9,lVar5);
            *(undefined1 *)(lVar9 + uVar6) = uVar3;
            *(undefined1 *)(lVar9 + 1 + uVar6) = 0;
            lVar12 = lVar5;
            if ((0xfff < uVar4 + 1) &&
               (lVar12 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar12) - 8U)) {
LAB_140429826:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(lVar12);
          }
          *param_1 = lVar9;
        }
      }
      uVar14 = uVar14 + 1;
      local_res10 = local_res10 + 1;
      uVar6 = param_2[2];
    } while (uVar14 < uVar6);
  }
  return param_1;
}



/* 140429850  FUN_140429850  size=319 */

/* [analysis] engine; 319 bytes, 105 instrs, 23 branches; callers: 4, callees: 0 */

undefined8 FUN_140429850(char *param_1,ulonglong *param_2)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  iVar8 = *(int *)(param_1 + 0x10) + -1;
  pcVar5 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar5 = *(char **)param_1;
  }
  cVar1 = *pcVar5;
  iVar10 = 0;
  *param_2 = 0;
  iVar9 = 0;
  param_2[1] = 0;
  uVar7 = 0;
  lVar11 = (longlong)iVar8;
  do {
    if (lVar11 < 1) break;
    pcVar5 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar5 = *(char **)param_1;
    }
    bVar2 = pcVar5[lVar11];
    iVar8 = iVar8 + -1;
    lVar11 = lVar11 + -1;
    if ((bVar2 < 0x3a) && (0x2f < bVar2)) {
      uVar6 = (uint)(byte)(bVar2 - 0x30);
    }
    else if ((byte)(bVar2 + 0x9f) < 6) {
      uVar6 = (uint)(byte)(bVar2 + 0xa9);
    }
    else if ((byte)(bVar2 + 0xbf) < 6) {
      uVar6 = (uint)(byte)(bVar2 - 0x37);
    }
    else {
      uVar6 = 0;
    }
    cVar4 = (char)iVar9;
    iVar9 = iVar9 + 1;
    uVar7 = (ulonglong)(uVar6 & 0xf) << (cVar4 * '\x04' & 0x3fU) | uVar7;
    param_2[1] = uVar7;
  } while (iVar9 < 0x10);
  lVar11 = (longlong)iVar8;
  do {
    if (lVar11 < 1) break;
    pcVar5 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar5 = *(char **)param_1;
    }
    bVar2 = pcVar5[lVar11];
    lVar11 = lVar11 + -1;
    if ((bVar2 < 0x3a) && (0x2f < bVar2)) {
      uVar6 = (uint)(byte)(bVar2 - 0x30);
    }
    else if ((byte)(bVar2 + 0x9f) < 6) {
      uVar6 = (uint)(byte)(bVar2 + 0xa9);
    }
    else if ((byte)(bVar2 + 0xbf) < 6) {
      uVar6 = (uint)(byte)(bVar2 - 0x37);
    }
    else {
      uVar6 = 0;
    }
    cVar4 = (char)iVar10;
    iVar10 = iVar10 + 1;
    *param_2 = *param_2 | (ulonglong)(uVar6 & 0xf) << (cVar4 * '\x04' & 0x3fU);
  } while (iVar10 < 0x10);
  if (cVar1 == '-') {
    uVar7 = param_2[1];
    uVar3 = *param_2;
    param_2[1] = ~uVar7 + 1;
    *param_2 = ~uVar3;
    if (~uVar7 + 1 == 0) {
      *param_2 = ~uVar3 + 1;
    }
  }
  return 1;
}



/* 1404299a0  FUN_1404299a0  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 1 branches; callers: 0, callees: 1 */

bool FUN_1404299a0(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  iVar1 = FUN_140022220(param_1,&DAT_1406800e0,param_2);
  return iVar1 == 1;
}



/* 1404299d0  FUN_1404299d0  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 1 branches; callers: 0, callees: 1 */

bool FUN_1404299d0(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  iVar1 = FUN_140022220(param_1,&DAT_14069165c,param_2);
  return iVar1 == 1;
}



/* 140429a00  FUN_140429a00  size=530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 530 bytes, 139 instrs, 13 branches; api: FUN_14014aa00; callers: 3, callees: 6
    */

undefined8 FUN_140429a00(undefined8 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  ulonglong uVar5;
  undefined1 auStackY_a8 [32];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  FUN_1402542a0(&local_68);
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0xf;
  local_48 = 0;
  FUN_14001cc50(&local_48,local_58 * 3);
  uVar5 = 0;
  if (local_58 != 0) {
    do {
      puVar1 = (undefined4 *)CONCAT44(uStack_64,local_68);
      puVar2 = &local_68;
      if (0xf < uStack_50) {
        puVar2 = puVar1;
      }
      cVar4 = *(char *)((longlong)puVar2 + uVar5);
      if ((((cVar4 < '0') || ('9' < cVar4)) && (0x19 < (byte)(cVar4 + 0xbfU))) &&
         (0x19 < (byte)(cVar4 + 0x9fU))) {
        FUN_140030720(&local_48,CONCAT71((int7)((ulonglong)puVar1 >> 8),0x25));
        puVar1 = &local_68;
        if (0xf < uStack_50) {
          puVar1 = (undefined4 *)CONCAT44(uStack_64,local_68);
        }
        bVar3 = *(byte *)((longlong)puVar1 + uVar5) >> 4;
        cVar4 = '0';
        if (9 < bVar3) {
          cVar4 = '7';
        }
        FUN_140030720(&local_48,cVar4 + bVar3);
        puVar1 = &local_68;
        if (0xf < uStack_50) {
          puVar1 = (undefined4 *)CONCAT44(uStack_64,local_68);
        }
        bVar3 = *(byte *)((longlong)puVar1 + uVar5) & 0xf;
        cVar4 = '0';
        if (9 < bVar3) {
          cVar4 = '7';
        }
        cVar4 = cVar4 + bVar3;
      }
      else {
        puVar2 = &local_68;
        if (0xf < uStack_50) {
          puVar2 = puVar1;
        }
        cVar4 = *(char *)((longlong)puVar2 + uVar5);
      }
      FUN_140030720(&local_48,cVar4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_58);
  }
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (CONCAT44(uStack_64,local_68) - *(longlong *)(CONCAT44(uStack_64,local_68) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_68 = (undefined4)local_48;
  uStack_64 = local_48._4_4_;
  uStack_60 = (undefined4)uStack_40;
  uStack_5c = uStack_40._4_4_;
  local_58 = local_38;
  uStack_50 = uStack_30;
  FUN_1402549e0(param_1,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (CONCAT44(uStack_64,local_68) - *(longlong *)(CONCAT44(uStack_64,local_68) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 140429c20  FUN_140429c20  size=471 */

/* [analysis] engine; 471 bytes, 116 instrs, 16 branches; callers: 8, callees: 2 */

undefined8 * FUN_140429c20(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  
  iVar6 = 0;
  iVar5 = 0;
  iVar7 = 0;
  if (param_2[2] != 0) {
    lVar8 = 0;
    lVar9 = 0;
    do {
      iVar5 = iVar6;
      if (0x27fe < lVar8) break;
      uVar2 = param_2[3];
      puVar4 = param_2;
      if (7 < uVar2) {
        puVar4 = (undefined8 *)*param_2;
      }
      if (*(short *)(lVar9 + (longlong)puVar4) == 0x2f) {
        lVar1 = lVar8 * 2;
        lVar3 = *(longlong *)ThreadLocalStoragePointer;
        *(undefined2 *)(lVar1 + 0x2a00 + lVar3) = 0x20;
        puVar4 = param_2;
        if (7 < (ulonglong)param_2[3]) {
          puVar4 = (undefined8 *)*param_2;
        }
        lVar8 = lVar8 + 2;
        *(undefined2 *)(lVar1 + 0x2a02 + lVar3) = *(undefined2 *)(lVar9 + (longlong)puVar4);
        iVar6 = iVar6 + 3;
        *(undefined2 *)(lVar8 * 2 + 0x2a00 + lVar3) = 0x20;
      }
      else {
        puVar4 = param_2;
        if (7 < uVar2) {
          puVar4 = (undefined8 *)*param_2;
        }
        if (*(short *)(lVar9 + (longlong)puVar4) == 0x7c) {
          *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + lVar8 * 2 + 0x2a00) = 0x2f;
        }
        else {
          puVar4 = param_2;
          if (7 < uVar2) {
            puVar4 = (undefined8 *)*param_2;
          }
          if (*(short *)(lVar9 + (longlong)puVar4) == 0x24) {
            *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + lVar8 * 2 + 0x2a00) = 0xf;
          }
          else {
            puVar4 = param_2;
            if (7 < uVar2) {
              puVar4 = (undefined8 *)*param_2;
            }
            *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + lVar8 * 2 + 0x2a00) =
                 *(undefined2 *)(lVar9 + (longlong)puVar4);
          }
        }
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar7 + 1;
      lVar9 = lVar9 + 2;
      lVar8 = lVar8 + 1;
      iVar5 = iVar6;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)param_2[2]);
  }
  if (0x4fff < (ulonglong)((longlong)iVar5 * 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  lVar8 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined2 *)(lVar8 + 0x2a00 + (longlong)iVar5 * 2) = 0;
  lVar9 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(lVar8 + 0x2a00 + lVar9 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 140429e00  FUN_140429e00  size=57 */

/* [analysis] engine; 57 bytes, 14 instrs, 0 branches; text: "%4.2f %s"; callers: 0, callees: 1 */

undefined8 FUN_140429e00(undefined8 param_1,float param_2)

{
  FUN_14042c150((double)param_2,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s",(double)param_2);
  return param_1;
}



/* 140429e40  FUN_140429e40  size=317 */

/* [analysis] engine; 317 bytes, 71 instrs, 8 branches; text: "-%1i%s%02i" "%1i%s%02i"; callers: 18,
   callees: 2 */

undefined8 * FUN_140429e40(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  
  if (((param_2 <= 1.7976931348623157e+308) && (-1.7976931348623157e+308 <= param_2)) &&
     (param_2 != 1e+38)) {
    pwVar2 = L"-%1i%s%02i";
    iVar3 = (int)(ABS(param_2) + 1e-05);
    if (0.0 <= param_2) {
      pwVar2 = L"%1i%s%02i";
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,&DAT_14067a1c8,
                  (int)(((ABS(param_2) + 1e-05) - (double)iVar3) * 100.0));
    pvVar1 = ThreadLocalStoragePointer;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    lVar4 = -1;
    param_1[3] = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar4 * 2) != 0);
    FUN_14001f2d0(param_1);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = -1;
  param_1[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while ((&DAT_14067a150)[lVar4] != 0);
  FUN_14001f2d0();
  return param_1;
}



/* 140429f90  FUN_140429f90  size=293 */

/* [analysis] engine; 293 bytes, 61 instrs, 2 branches; text: "-%i%s%02i%s%02i.%02i%s = %f"
   "%i%s%02i%s%02i.%02i%s = %f"; callers: 4, callees: 2 */

undefined8 * FUN_140429f90(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  
  pwVar2 = L"-%i%s%02i%s%02i.%02i%s = %f";
  dVar6 = ABS(ABS(param_2) - (double)(int)ABS(param_2)) * 60.0;
  iVar4 = (int)dVar6;
  dVar6 = (dVar6 - (double)iVar4) * 60.0;
  iVar5 = (int)dVar6;
  if (0.0 <= param_2) {
    pwVar2 = L"%i%s%02i%s%02i.%02i%s = %f";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,(int)ABS(param_2),
                &DAT_14067a1be,iVar4,&DAT_14067a1c8,iVar5,(int)((dVar6 - (double)iVar5) * 100.0),
                &DAT_14067a1d2,ABS(param_2));
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = -1;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042a0c0  FUN_14042a0c0  size=289 */

/* [analysis] engine; 289 bytes, 60 instrs, 2 branches; text: "-%i%s%02i%s%02i.%02i%s = %f"
   "%i%s%02i%s%02i.%02i%s = %f"; callers: 4, callees: 2 */

undefined8 * FUN_14042a0c0(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  pwVar2 = L"-%i%s%02i%s%02i.%02i%s = %f";
  iVar3 = (int)ABS(param_2);
  dVar7 = (ABS(param_2) - (double)iVar3) * 60.0;
  iVar5 = (int)dVar7;
  dVar7 = (dVar7 - (double)iVar5) * 60.0;
  iVar6 = (int)dVar7;
  if (0.0 <= param_2) {
    pwVar2 = L"%i%s%02i%s%02i.%02i%s = %f";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,&DAT_14067a182,iVar5,
                &DAT_14067a18c,iVar6,(int)((dVar7 - (double)iVar6) * 100.0),&DAT_14067a196,param_2);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = -1;
  param_1[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar4 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042a1f0  FUN_14042a1f0  size=241 */

/* [analysis] engine; 241 bytes, 51 instrs, 5 branches; text: "%5.3f %s"; callers: 6, callees: 2 */

undefined8 * FUN_14042a1f0(undefined8 *param_1,float param_2)

{
  void *pvVar1;
  undefined *puVar2;
  longlong lVar3;
  
  if (0.001 <= param_2) {
    if (1.0 <= param_2) {
      puVar2 = &DAT_1406bd8a8;
    }
    else {
      param_2 = param_2 * 1000.0;
      puVar2 = &DAT_1406bd888;
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,puVar2,(double)param_2,
                  &DAT_14067a146,DAT_1407f1c24);
  }
  else {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%5.3f %s",
                  (double)(param_2 * 1e+09),DAT_1407f1c24);
  }
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = -1;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042a2f0  FUN_14042a2f0  size=1554 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1554 bytes, 367 instrs, 34 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 29, callees: 8 */

undefined8 * FUN_14042a2f0(undefined8 *param_1,float param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStackY_f8 [32];
  ulonglong local_b8 [9];
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (param_3 == 0) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)param_2);
    lVar8 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar8);
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(lVar8 + lVar9 * 2) != 0);
    FUN_14001f2d0(local_b8,lVar8);
    puVar7 = (undefined8 *)FUN_1400225a0(local_b8,&DAT_1406b8024);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar5 = puVar7[1];
    *param_1 = *puVar7;
    param_1[1] = uVar5;
    uVar5 = puVar7[3];
    param_1[2] = puVar7[2];
    param_1[3] = uVar5;
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    if (local_b8[3] < 8) {
      return param_1;
    }
    if ((0xfff < local_b8[3] * 2 + 2) && (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    lVar8 = -1;
    if (param_3 == 1) {
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      do {
        lVar8 = lVar8 + 1;
      } while ((&DAT_14067a182)[lVar8] != 0);
      FUN_14001f2d0(local_b8 + 4);
      uVar5 = FUN_14042e350(local_b8 + 8,param_2 - 273.15);
      puVar6 = (ulonglong *)FUN_1400225a0(uVar5,&DAT_140687e30,1);
      local_58 = *puVar6;
      uStack_50 = puVar6[1];
      uVar4 = puVar6[2];
      local_48 = puVar6[2];
      uStack_40 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(local_b8,(int)uVar4,&local_58);
      puVar7 = (undefined8 *)FUN_1400225a0(local_b8,&DAT_1406bd77c);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar5 = puVar7[1];
      *param_1 = *puVar7;
      param_1[1] = uVar5;
      uVar1 = *(undefined4 *)((longlong)puVar7 + 0x14);
      uVar2 = *(undefined4 *)(puVar7 + 3);
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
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
      if (7 < uStack_40) {
        if ((0xfff < uStack_40 * 2 + 2) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_60) {
        if ((0xfff < uStack_60 * 2 + 2) &&
           (0x1f < (local_b8[8] - *(longlong *)(local_b8[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_68 = 0;
      uStack_60 = 7;
      local_b8[8] = local_b8[8] & 0xffffffffffff0000;
      if (local_b8[7] < 8) {
        return param_1;
      }
      if ((0xfff < local_b8[7] * 2 + 2) &&
         (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      do {
        lVar8 = lVar8 + 1;
      } while ((&DAT_14067a182)[lVar8] != 0);
      FUN_14001f2d0(local_b8);
      uVar5 = FUN_14042e350(&local_58,param_2 * 1.8 - 459.67);
      puVar6 = (ulonglong *)FUN_1400225a0(uVar5,&DAT_140687e30,1);
      local_b8[8] = *puVar6;
      uStack_70 = puVar6[1];
      uVar4 = puVar6[2];
      local_68 = puVar6[2];
      uStack_60 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(local_b8 + 4,(int)uVar4,local_b8 + 8);
      puVar7 = (undefined8 *)FUN_1400225a0(local_b8 + 4,&DAT_1406bc160);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar5 = puVar7[1];
      *param_1 = *puVar7;
      param_1[1] = uVar5;
      uVar1 = *(undefined4 *)((longlong)puVar7 + 0x14);
      uVar2 = *(undefined4 *)(puVar7 + 3);
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
      if (7 < local_b8[7]) {
        if ((0xfff < local_b8[7] * 2 + 2) &&
           (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b8[6] = 0;
      local_b8[7] = 7;
      local_b8[4] = local_b8[4] & 0xffffffffffff0000;
      if (7 < uStack_60) {
        if ((0xfff < uStack_60 * 2 + 2) &&
           (0x1f < (local_b8[8] - *(longlong *)(local_b8[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_40) {
        if ((0xfff < uStack_40 * 2 + 2) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_48 = 0;
      uStack_40 = 7;
      local_58 = local_58 & 0xffffffffffff0000;
      if (local_b8[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_b8[3] * 2 + 2) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  thunk_FUN_14014aa00();
  return param_1;
}



/* 14042a920  FUN_14042a920  size=1191 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1191 bytes, 287 instrs, 31 branches; api: FUN_14014aa00; text: "%*.*g";
   callers: 15, callees: 9 */

undefined8 FUN_14042a920(undefined8 param_1,float param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_d8 [32];
  longlong local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78 [12];
  
  local_78[8] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if (1e+15 < param_2 * 5.972365e+24) {
    if (0.05 < param_2) {
      if (60.0 < param_2) {
        if (25536.965 < param_2) {
          uVar2 = FUN_14042e350(&local_98,param_2 * 3.0034894e-06);
          FUN_140025010(param_1,uVar2);
          if (CONCAT44(uStack_7c,uStack_80) < 8) {
            return param_1;
          }
          if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
             (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        else {
          uVar2 = FUN_14042e350(&local_98,param_2 / 317.8284);
          FUN_140025010(param_1,uVar2);
          if (CONCAT44(uStack_7c,uStack_80) < 8) {
            return param_1;
          }
          if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
             (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
      }
      else {
        uVar2 = FUN_14042e350(&local_98);
        FUN_140025010(param_1,uVar2);
        if (CONCAT44(uStack_7c,uStack_80) < 8) {
          return param_1;
        }
        if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
           (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
    }
    else {
      uVar2 = FUN_14042e350(&local_98,param_2 / 0.012302);
      FUN_140025010(param_1,uVar2);
      if (CONCAT44(uStack_7c,uStack_80) < 8) {
        return param_1;
      }
      if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
         (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    lVar3 = -1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f1c4c + lVar4 * 2) != 0);
    FUN_14001f2d0(local_78 + 4);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*g",1,6);
    lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar4);
    local_78[0] = 0;
    local_78[1] = 0;
    local_78[2] = 0;
    local_78[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(lVar4 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_78,lVar4,lVar3);
    plVar1 = (longlong *)FUN_1400225a0(local_78,&DAT_140687e30,1);
    local_98 = *plVar1;
    lStack_90 = plVar1[1];
    local_88 = (undefined4)plVar1[2];
    uStack_84 = *(undefined4 *)((longlong)plVar1 + 0x14);
    uStack_80 = (undefined4)plVar1[3];
    uStack_7c = *(undefined4 *)((longlong)plVar1 + 0x1c);
    plVar1[2] = 0;
    plVar1[3] = 7;
    *(undefined2 *)plVar1 = 0;
    FUN_140023d30(param_1);
    if (7 < CONCAT44(uStack_7c,uStack_80)) {
      if ((0xfff < CONCAT44(uStack_7c,uStack_80) * 2 + 2) &&
         (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_78[3]) {
      if ((0xfff < local_78[3] * 2 + 2) &&
         (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_78[2] = 0;
    local_78[3] = 7;
    local_78[0] = local_78[0] & 0xffffffffffff0000;
    if (local_78[7] < 8) {
      return param_1;
    }
    if ((0xfff < local_78[7] * 2 + 2) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return param_1;
}



/* 14042ade0  FUN_14042ade0  size=626 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 626 bytes, 149 instrs, 11 branches; api: FUN_14014aa00; text: "%1.5g" "
   %s/%s"; callers: 3, callees: 6 */

undefined8 * FUN_14042ade0(undefined8 *param_1,float param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined1 auStackY_b8 [32];
  longlong local_78 [10];
  
  local_78[8] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if (param_3 == '\0') {
    param_2 = param_2 * 6.301216e+22;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)param_2);
  lVar6 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar6);
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  lVar5 = -1;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(lVar6 + lVar7 * 2) != 0);
  FUN_14001f2d0(local_78,lVar6);
  if (param_3 == '\0') {
    puVar8 = DAT_1407f1c3c;
    uVar9 = DAT_1407f1c04;
  }
  else {
    puVar8 = &DAT_14067a1f0;
    uVar9 = DAT_1407f1c2c;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L" %s/%s",puVar8,uVar9);
  local_78[4] = 0;
  local_78[5] = 0;
  local_78[6] = 0;
  local_78[7] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_78 + 4,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar5);
  puVar4 = (undefined8 *)FUN_140023f10(local_78 + 4,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar9 = puVar4[1];
  *param_1 = *puVar4;
  param_1[1] = uVar9;
  uVar1 = *(undefined4 *)((longlong)puVar4 + 0x14);
  uVar2 = *(undefined4 *)(puVar4 + 3);
  uVar3 = *(undefined4 *)((longlong)puVar4 + 0x1c);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar4 + 2);
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
  puVar4[2] = 0;
  puVar4[3] = 7;
  *(undefined2 *)puVar4 = 0;
  if (7 < (ulonglong)local_78[7]) {
    if ((0xfff < local_78[7] * 2 + 2U) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_78[6] = 0;
  local_78[7] = 7;
  local_78[4] = local_78[4] & 0xffffffffffff0000;
  if (7 < (ulonglong)local_78[3]) {
    if ((0xfff < local_78[3] * 2 + 2U) &&
       (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 14042b060  FUN_14042b060  size=573 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 573 bytes, 135 instrs, 8 branches; api: FUN_14014aa00; text: "%1.5g"; callers:
   7, callees: 6 */

undefined8 * FUN_14042b060(undefined8 *param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStackY_a8 [32];
  longlong local_68 [10];
  
  local_68[8] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)param_2);
  lVar7 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar7);
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  lVar6 = -1;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(lVar7 + lVar8 * 2) != 0);
  FUN_14001f2d0(local_68,lVar7);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd848,DAT_1407f1c3c,
                DAT_1407f1a6c);
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_68 + 4,*(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar6);
  puVar5 = (undefined8 *)FUN_140023f10(local_68 + 4,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar4 = puVar5[1];
  *param_1 = *puVar5;
  param_1[1] = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x14);
  uVar2 = *(undefined4 *)(puVar5 + 3);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x1c);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar5 + 2);
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
  puVar5[2] = 0;
  puVar5[3] = 7;
  *(undefined2 *)puVar5 = 0;
  if (7 < (ulonglong)local_68[7]) {
    if ((0xfff < local_68[7] * 2 + 2U) &&
       (0x1f < (local_68[4] - *(longlong *)(local_68[4] - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_68[6] = 0;
  local_68[7] = 7;
  local_68[4] = local_68[4] & 0xffffffffffff0000;
  if (7 < (ulonglong)local_68[3]) {
    if ((0xfff < local_68[3] * 2 + 2U) &&
       (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 14042b2b0  FUN_14042b2b0  size=406 */

/* [analysis] engine; 406 bytes, 88 instrs, 17 branches; text: "%1.3g %s" "%5.3f %s" "%5.3f %s %s";
   callers: 7, callees: 2 */

undefined8 * FUN_14042b2b0(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  
  param_2 = param_2 * 86400.0;
  if (60.0 <= param_2) {
    dVar7 = 3600.0;
    if (3600.0 <= param_2) {
      if (86400.0 <= param_2) {
        dVar7 = 31556925.20304;
        if (param_2 < 31556925.20304) {
          param_2 = param_2 / 86400.0;
          uVar4 = DAT_1407f1c1c;
          goto LAB_14042b34a;
        }
        uVar5 = 0xdc4c28f6;
        uVar6 = 0x421d63c1;
        if (31556925203.04 <= param_2) {
          if (31556925203040.0 <= param_2) {
            if (3.155692520304e+16 <= param_2) {
              uVar5 = 0x846c2c56;
              uVar6 = 0x43fb5f0b;
              if (3.155692520304e+19 <= param_2) {
                uVar4 = DAT_1407f1a64;
                goto LAB_14042b3c6;
              }
              param_2 = param_2 / 3.155692520304e+16;
              uVar4 = DAT_1407f1a5c;
            }
            else {
              param_2 = param_2 / 31556925203040.0;
              uVar4 = DAT_1407f1a54;
            }
          }
          else {
            uVar4 = DAT_1407f1a4c;
LAB_14042b3c6:
            param_2 = param_2 / (double)CONCAT44(uVar6,uVar5);
          }
          FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%5.3f %s %s",param_2,uVar4
                        ,DAT_1407f1c24);
          goto LAB_14042b3f9;
        }
        uVar4 = DAT_1407f1c24;
      }
      else {
        uVar4 = DAT_1407f1c14;
      }
      param_2 = param_2 / dVar7;
    }
    else {
      param_2 = param_2 / 60.0;
      uVar4 = DAT_1407f1c0c;
    }
LAB_14042b34a:
    pwVar2 = L"%5.3f %s";
  }
  else {
    pwVar2 = L"%1.3g %s";
    uVar4 = DAT_1407f1bfc;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,param_2,uVar4);
LAB_14042b3f9:
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = -1;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042b450  FUN_14042b450  size=27 */

/* [analysis] engine; 27 bytes, 9 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 FUN_14042b450(undefined8 param_1,float param_2)

{
  FUN_140426f80(param_1,(double)param_2);
  return param_1;
}



/* 14042b480  FUN_14042b480  size=1534 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1534 bytes, 369 instrs, 36 branches; api: FUN_14014aa00; text: "% 4.2f %s"
   "%4.2f %s"; callers: 11, callees: 6 */

undefined8 * FUN_14042b480(undefined8 *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  undefined1 auStackY_1a8 [32];
  undefined2 local_168;
  undefined6 uStack_166;
  undefined8 local_158;
  ulonglong uStack_150;
  undefined2 local_148;
  undefined6 uStack_146;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined2 local_128;
  undefined6 uStack_126;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined2 local_108;
  undefined6 uStack_106;
  undefined8 local_f8;
  ulonglong uStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  longlong lStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong local_a8;
  longlong lStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88 [3];
  ulonglong local_70;
  longlong local_68 [3];
  ulonglong local_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  if (DAT_140807ed4 == '\0') {
    dVar2 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
    if (dVar2 < 0.0) {
      uVar8 = FUN_14014eb10();
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar2;
      auVar9 = sqrtpd(ZEXT816(0),auVar9);
      uVar8 = auVar9._0_4_;
    }
    FUN_1404329f0(param_1,L"%4.2f %s",uVar8);
  }
  else {
    FUN_1404329f0(local_48,L"% 4.2f %s");
    FUN_1404329f0(local_68,L"% 4.2f %s",SUB84(param_2[1],0));
    FUN_1404329f0(local_88,L"% 4.2f %s",SUB84(*param_2,0));
    dVar2 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
    if (dVar2 < 0.0) {
      uVar8 = FUN_14014eb10();
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = dVar2;
      auVar9 = sqrtpd(ZEXT816(0),auVar1);
      uVar8 = auVar9._0_4_;
    }
    FUN_1404329f0(&local_108,L"%4.2f %s",uVar8);
    plVar6 = (longlong *)FUN_1400225a0(&local_108,&DAT_14068d19c,2);
    local_a8 = *plVar6;
    lStack_a0 = plVar6[1];
    local_98 = (undefined4)plVar6[2];
    uStack_94 = *(undefined4 *)((longlong)plVar6 + 0x14);
    uStack_90 = (undefined4)plVar6[3];
    uStack_8c = *(undefined4 *)((longlong)plVar6 + 0x1c);
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(&local_128,local_98,&local_a8,local_88);
    plVar6 = (longlong *)FUN_1400225a0(&local_128,&DAT_140685a60,2);
    local_c8 = *plVar6;
    lStack_c0 = plVar6[1];
    local_b8 = (undefined4)plVar6[2];
    uStack_b4 = *(undefined4 *)((longlong)plVar6 + 0x14);
    uStack_b0 = (undefined4)plVar6[3];
    uStack_ac = *(undefined4 *)((longlong)plVar6 + 0x1c);
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(&local_148,local_b8,&local_c8,local_68);
    plVar6 = (longlong *)FUN_1400225a0(&local_148,&DAT_140685a60,2);
    local_e8 = *plVar6;
    lStack_e0 = plVar6[1];
    local_d8 = (undefined4)plVar6[2];
    uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
    uStack_d0 = (undefined4)plVar6[3];
    uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(&local_168,local_d8,&local_e8);
    puVar7 = (undefined8 *)FUN_1400225a0(&local_168,&DAT_14068d198);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar5 = puVar7[1];
    *param_1 = *puVar7;
    param_1[1] = uVar5;
    uVar8 = *(undefined4 *)((longlong)puVar7 + 0x14);
    uVar3 = *(undefined4 *)(puVar7 + 3);
    uVar4 = *(undefined4 *)((longlong)puVar7 + 0x1c);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar8;
    *(undefined4 *)(param_1 + 3) = uVar3;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    if (7 < uStack_150) {
      if (0xfff < uStack_150 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_166,local_168) -
                   *(longlong *)(CONCAT62(uStack_166,local_168) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = 0;
    if (7 < CONCAT44(uStack_cc,uStack_d0)) {
      if (0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) {
        if (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_130) {
      if (0xfff < uStack_130 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_146,local_148) -
                   *(longlong *)(CONCAT62(uStack_146,local_148) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = 0;
    if (7 < CONCAT44(uStack_ac,uStack_b0)) {
      if (0xfff < CONCAT44(uStack_ac,uStack_b0) * 2 + 2) {
        if (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_110) {
      if (0xfff < uStack_110 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_126,local_128) -
                   *(longlong *)(CONCAT62(uStack_126,local_128) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_118 = 0;
    uStack_110 = 7;
    local_128 = 0;
    if (7 < CONCAT44(uStack_8c,uStack_90)) {
      if (0xfff < CONCAT44(uStack_8c,uStack_90) * 2 + 2) {
        if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_f0) {
      if (0xfff < uStack_f0 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_106,local_108) -
                   *(longlong *)(CONCAT62(uStack_106,local_108) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_f8 = 0;
    uStack_f0 = 7;
    local_108 = 0;
    if (7 < local_70) {
      if (0xfff < local_70 * 2 + 2) {
        if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_50) {
      if (0xfff < local_50 * 2 + 2) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_30) {
      if (0xfff < local_30 * 2 + 2) {
        if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 14042ba90  FUN_14042ba90  size=1534 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1534 bytes, 369 instrs, 36 branches; api: FUN_14014aa00; text: "% 4.2f %s"
   "%4.2f %s"; callers: 8, callees: 6 */

undefined8 * FUN_14042ba90(undefined8 *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  undefined1 auStackY_1a8 [32];
  undefined2 local_168;
  undefined6 uStack_166;
  undefined8 local_158;
  ulonglong uStack_150;
  undefined2 local_148;
  undefined6 uStack_146;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined2 local_128;
  undefined6 uStack_126;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined2 local_108;
  undefined6 uStack_106;
  undefined8 local_f8;
  ulonglong uStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  longlong lStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong local_a8;
  longlong lStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88 [3];
  ulonglong local_70;
  longlong local_68 [3];
  ulonglong local_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  if (DAT_140807ed4 == '\0') {
    dVar2 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
    if (dVar2 < 0.0) {
      uVar8 = FUN_14014eb10();
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar2;
      auVar9 = sqrtpd(ZEXT816(0),auVar9);
      uVar8 = auVar9._0_4_;
    }
    FUN_140432ce0(param_1,L"%4.2f %s",uVar8);
  }
  else {
    FUN_140432ce0(local_48,L"% 4.2f %s");
    FUN_140432ce0(local_68,L"% 4.2f %s",SUB84(param_2[1],0));
    FUN_140432ce0(local_88,L"% 4.2f %s",SUB84(*param_2,0));
    dVar2 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
    if (dVar2 < 0.0) {
      uVar8 = FUN_14014eb10();
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = dVar2;
      auVar9 = sqrtpd(ZEXT816(0),auVar1);
      uVar8 = auVar9._0_4_;
    }
    FUN_140432ce0(&local_108,L"%4.2f %s",uVar8);
    plVar6 = (longlong *)FUN_1400225a0(&local_108,&DAT_14068d19c,2);
    local_a8 = *plVar6;
    lStack_a0 = plVar6[1];
    local_98 = (undefined4)plVar6[2];
    uStack_94 = *(undefined4 *)((longlong)plVar6 + 0x14);
    uStack_90 = (undefined4)plVar6[3];
    uStack_8c = *(undefined4 *)((longlong)plVar6 + 0x1c);
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(&local_128,local_98,&local_a8,local_88);
    plVar6 = (longlong *)FUN_1400225a0(&local_128,&DAT_140685a60,2);
    local_c8 = *plVar6;
    lStack_c0 = plVar6[1];
    local_b8 = (undefined4)plVar6[2];
    uStack_b4 = *(undefined4 *)((longlong)plVar6 + 0x14);
    uStack_b0 = (undefined4)plVar6[3];
    uStack_ac = *(undefined4 *)((longlong)plVar6 + 0x1c);
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(&local_148,local_b8,&local_c8,local_68);
    plVar6 = (longlong *)FUN_1400225a0(&local_148,&DAT_140685a60,2);
    local_e8 = *plVar6;
    lStack_e0 = plVar6[1];
    local_d8 = (undefined4)plVar6[2];
    uStack_d4 = *(undefined4 *)((longlong)plVar6 + 0x14);
    uStack_d0 = (undefined4)plVar6[3];
    uStack_cc = *(undefined4 *)((longlong)plVar6 + 0x1c);
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(&local_168,local_d8,&local_e8);
    puVar7 = (undefined8 *)FUN_1400225a0(&local_168,&DAT_14068d198);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar5 = puVar7[1];
    *param_1 = *puVar7;
    param_1[1] = uVar5;
    uVar8 = *(undefined4 *)((longlong)puVar7 + 0x14);
    uVar3 = *(undefined4 *)(puVar7 + 3);
    uVar4 = *(undefined4 *)((longlong)puVar7 + 0x1c);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar8;
    *(undefined4 *)(param_1 + 3) = uVar3;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    if (7 < uStack_150) {
      if (0xfff < uStack_150 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_166,local_168) -
                   *(longlong *)(CONCAT62(uStack_166,local_168) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = 0;
    if (7 < CONCAT44(uStack_cc,uStack_d0)) {
      if (0xfff < CONCAT44(uStack_cc,uStack_d0) * 2 + 2) {
        if (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_130) {
      if (0xfff < uStack_130 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_146,local_148) -
                   *(longlong *)(CONCAT62(uStack_146,local_148) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = 0;
    if (7 < CONCAT44(uStack_ac,uStack_b0)) {
      if (0xfff < CONCAT44(uStack_ac,uStack_b0) * 2 + 2) {
        if (0x1f < (local_c8 - *(longlong *)(local_c8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_110) {
      if (0xfff < uStack_110 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_126,local_128) -
                   *(longlong *)(CONCAT62(uStack_126,local_128) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_118 = 0;
    uStack_110 = 7;
    local_128 = 0;
    if (7 < CONCAT44(uStack_8c,uStack_90)) {
      if (0xfff < CONCAT44(uStack_8c,uStack_90) * 2 + 2) {
        if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_f0) {
      if (0xfff < uStack_f0 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_106,local_108) -
                   *(longlong *)(CONCAT62(uStack_106,local_108) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_f8 = 0;
    uStack_f0 = 7;
    local_108 = 0;
    if (7 < local_70) {
      if (0xfff < local_70 * 2 + 2) {
        if (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_50) {
      if (0xfff < local_50 * 2 + 2) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_30) {
      if (0xfff < local_30 * 2 + 2) {
        if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 14042c0a0  FUN_14042c0a0  size=161 */

/* [analysis] engine; 161 bytes, 35 instrs, 1 branches; text: "(%5.3f %5.3f %5.3f)"; callers: 2,
   callees: 2 */

undefined8 * FUN_14042c0a0(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"(%5.3f %5.3f %5.3f)",*param_2,
                param_2[1],param_2[2]);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042c150  FUN_14042c150  size=870 */

/* [analysis] engine; 870 bytes, 180 instrs, 39 branches; callers: 116, callees: 2 */

undefined8 *
FUN_14042c150(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             double param_5)

{
  void *pvVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  double dVar5;
  
  piVar2 = &DAT_140ebfa78;
  if (DAT_140ebfa70 != (int *)0x0) {
    piVar2 = DAT_140ebfa70;
  }
  if (*piVar2 == 0) {
    dVar5 = 0.05;
  }
  else {
    dVar5 = 0.015330056439247376;
  }
  if (3.2407792894443647e-07 < ABS(param_5)) {
    if (dVar5 < ABS(param_5)) {
      piVar2 = &DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        piVar2 = DAT_140ebfa70;
      }
      if (*piVar2 == 0) {
        if (10000.0 < ABS(param_5) || ABS(param_5) == 10000.0) {
          if (1000000.0 < ABS(param_5) || ABS(param_5) == 1000000.0) {
            lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
            if (1000000000.0 < ABS(param_5) || ABS(param_5) == 1000000000.0) {
              param_5 = param_5 / 1000000000.0;
              uVar4 = DAT_1407f1b44;
            }
            else {
              param_5 = param_5 / 1000000.0;
              uVar4 = DAT_1407f1b3c;
            }
            goto LAB_14042c456;
          }
          param_5 = param_5 / 1000.0;
          uVar4 = DAT_1407f1b34;
        }
        else {
          uVar4 = DAT_1407f1b2c;
        }
      }
      else if (3066.011287849475 < ABS(param_5) || ABS(param_5) == 3066.011287849475) {
        if (306601.1287849475 < ABS(param_5) || ABS(param_5) == 306601.1287849475) {
          if (306601128.7849475 < ABS(param_5) || ABS(param_5) == 306601128.7849475) {
            param_5 = param_5 / 306601128.7849475;
            uVar4 = DAT_1407f1b14;
          }
          else {
            param_5 = param_5 / 306601.1287849475;
            uVar4 = DAT_1407f1b0c;
          }
        }
        else {
          param_5 = param_5 / 306.6011287849475;
          uVar4 = DAT_1407f1b04;
        }
      }
      else {
        param_5 = param_5 / 0.3066011287849475;
        uVar4 = DAT_1407f1afc;
      }
    }
    else {
      piVar2 = &DAT_140ebfba8;
      if (DAT_140ebfba0 != (int *)0x0) {
        piVar2 = DAT_140ebfba0;
      }
      param_4 = param_3;
      if (*piVar2 == 2) {
        param_5 = param_5 / 4.84813681109536e-06;
        uVar4 = DAT_1407f1ab4;
      }
      else if (5.829362095690689e-07 < ABS(param_5) || ABS(param_5) == 5.829362095690689e-07) {
        if (3.4976172574144135e-05 < ABS(param_5) || ABS(param_5) == 3.4976172574144135e-05) {
          lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
          if (0.0008394281417794593 < ABS(param_5) || ABS(param_5) == 0.0008394281417794593) {
            param_5 = param_5 / 0.0008394281417794593;
            uVar4 = DAT_1407f1ae4;
          }
          else {
            param_5 = param_5 / 3.4976172574144135e-05;
            uVar4 = DAT_1407f1adc;
          }
          goto LAB_14042c456;
        }
        param_5 = param_5 / 5.829362095690689e-07;
        uVar4 = DAT_1407f1ad4;
      }
      else {
        param_5 = param_5 / 9.715603492817816e-09;
        uVar4 = DAT_1407f1acc;
      }
    }
    lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  }
  else {
    piVar2 = &DAT_140ebfcd8;
    if (DAT_140ebfcd0 != (int *)0x0) {
      piVar2 = DAT_140ebfcd0;
    }
    param_4 = param_2;
    if (*piVar2 == 4) {
      lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      if (3.240779289444365e-14 < ABS(param_5) || ABS(param_5) == 3.240779289444365e-14) {
        param_5 = param_5 / 3.240779289444365e-14;
        uVar4 = DAT_1407f1a7c;
      }
      else {
        param_5 = param_5 / 3.240779289444365e-17;
        uVar4 = DAT_1407f1a74;
      }
    }
    else {
      piVar2 = &DAT_140ebfcd8;
      if (DAT_140ebfcd0 != (int *)0x0) {
        piVar2 = DAT_140ebfcd0;
      }
      lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      uVar4 = DAT_1407f1a8c;
      if (*piVar2 == 5) {
        if (5.215528704791552e-13 < ABS(param_5) || ABS(param_5) == 5.215528704791552e-13) {
          param_5 = param_5 / 5.2155287047915523e-14;
          uVar4 = DAT_1407f1a94;
        }
        else {
          param_5 = param_5 / 9.877895274226425e-18;
        }
      }
      else if (6.001923244050964e-13 < ABS(param_5) || ABS(param_5) == 6.001923244050964e-13) {
        param_5 = param_5 / 6.001923244050964e-14;
        uVar4 = DAT_1407f1aa4;
      }
      else {
        param_5 = param_5 / 9.877895274226425e-18;
      }
    }
  }
LAB_14042c456:
  FUN_14002aa30(lVar3,param_4,param_5,uVar4);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = -1;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042c4c0  FUN_14042c4c0  size=407 */

/* [analysis] engine; 407 bytes, 91 instrs, 9 branches; text: "%g %s"; callers: 1, callees: 6 */

undefined8 * FUN_14042c4c0(undefined8 *param_1,float param_2)

{
  void *pvVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  FUN_1405eb800(param_2);
  fVar4 = (float)FUN_1405eb2b0();
  fVar4 = (float)FUN_1405eca10(0x41200000,fVar4 - 1.0);
  fVar5 = (float)FUN_1405eb2b0(param_2 / fVar4 + 0.5);
  fVar5 = fVar5 * fVar4;
  if ((fVar5 < 1000.0) || (fVar5 < 1e+06)) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd8f8,(double)fVar5);
  }
  else {
    if (1e+09 <= fVar5) {
      if (1e+12 <= fVar5) {
        if (1e+15 <= fVar5) {
          FUN_14042e350(param_1);
          return param_1;
        }
        fVar5 = fVar5 / 1e+12;
        uVar3 = DAT_1407f1a64;
      }
      else {
        fVar5 = fVar5 / 1e+09;
        uVar3 = DAT_1407f1a5c;
      }
    }
    else {
      fVar5 = fVar5 / 1e+06;
      uVar3 = DAT_1407f1a54;
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%g %s",(double)fVar5,uVar3);
  }
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042c660  FUN_14042c660  size=1554 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1554 bytes, 369 instrs, 34 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 2, callees: 8 */

undefined8 * FUN_14042c660(undefined8 *param_1,double param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStackY_f8 [32];
  ulonglong local_b8 [9];
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (param_3 == 0) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)(float)param_2);
    lVar8 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar8);
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(lVar8 + lVar9 * 2) != 0);
    FUN_14001f2d0(local_b8,lVar8);
    puVar7 = (undefined8 *)FUN_1400225a0(local_b8,&DAT_1406b8024);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar5 = puVar7[1];
    *param_1 = *puVar7;
    param_1[1] = uVar5;
    uVar5 = puVar7[3];
    param_1[2] = puVar7[2];
    param_1[3] = uVar5;
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    if (local_b8[3] < 8) {
      return param_1;
    }
    if ((0xfff < local_b8[3] * 2 + 2) && (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    lVar8 = -1;
    if (param_3 == 1) {
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      do {
        lVar8 = lVar8 + 1;
      } while ((&DAT_14067a182)[lVar8] != 0);
      FUN_14001f2d0(local_b8 + 4);
      uVar5 = FUN_14042e350(local_b8 + 8,(float)(param_2 - 273.15));
      puVar6 = (ulonglong *)FUN_1400225a0(uVar5,&DAT_140687e30,1);
      local_58 = *puVar6;
      uStack_50 = puVar6[1];
      uVar4 = puVar6[2];
      local_48 = puVar6[2];
      uStack_40 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(local_b8,(int)uVar4,&local_58);
      puVar7 = (undefined8 *)FUN_1400225a0(local_b8,&DAT_1406bd77c);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar5 = puVar7[1];
      *param_1 = *puVar7;
      param_1[1] = uVar5;
      uVar1 = *(undefined4 *)((longlong)puVar7 + 0x14);
      uVar2 = *(undefined4 *)(puVar7 + 3);
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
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
      if (7 < uStack_40) {
        if ((0xfff < uStack_40 * 2 + 2) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_60) {
        if ((0xfff < uStack_60 * 2 + 2) &&
           (0x1f < (local_b8[8] - *(longlong *)(local_b8[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_68 = 0;
      uStack_60 = 7;
      local_b8[8] = local_b8[8] & 0xffffffffffff0000;
      if (local_b8[7] < 8) {
        return param_1;
      }
      if ((0xfff < local_b8[7] * 2 + 2) &&
         (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      do {
        lVar8 = lVar8 + 1;
      } while ((&DAT_14067a182)[lVar8] != 0);
      FUN_14001f2d0(local_b8);
      uVar5 = FUN_14042e350(&local_58,(float)(param_2 * 1.8 - 459.67));
      puVar6 = (ulonglong *)FUN_1400225a0(uVar5,&DAT_140687e30,1);
      local_b8[8] = *puVar6;
      uStack_70 = puVar6[1];
      uVar4 = puVar6[2];
      local_68 = puVar6[2];
      uStack_60 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(local_b8 + 4,(int)uVar4,local_b8 + 8);
      puVar7 = (undefined8 *)FUN_1400225a0(local_b8 + 4,&DAT_1406bc160);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar5 = puVar7[1];
      *param_1 = *puVar7;
      param_1[1] = uVar5;
      uVar1 = *(undefined4 *)((longlong)puVar7 + 0x14);
      uVar2 = *(undefined4 *)(puVar7 + 3);
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
      if (7 < local_b8[7]) {
        if ((0xfff < local_b8[7] * 2 + 2) &&
           (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b8[6] = 0;
      local_b8[7] = 7;
      local_b8[4] = local_b8[4] & 0xffffffffffff0000;
      if (7 < uStack_60) {
        if ((0xfff < uStack_60 * 2 + 2) &&
           (0x1f < (local_b8[8] - *(longlong *)(local_b8[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_40) {
        if ((0xfff < uStack_40 * 2 + 2) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_48 = 0;
      uStack_40 = 7;
      local_58 = local_58 & 0xffffffffffff0000;
      if (local_b8[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_b8[3] * 2 + 2) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  thunk_FUN_14014aa00();
  return param_1;
}



/* 14042cc90  FUN_14042cc90  size=1522 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1522 bytes, 364 instrs, 34 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 3, callees: 8 */

undefined8 * FUN_14042cc90(undefined8 *param_1,float param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStackY_f8 [32];
  ulonglong local_b8 [9];
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (param_3 == 0) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)param_2);
    lVar8 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar8);
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(lVar8 + lVar9 * 2) != 0);
    FUN_14001f2d0(local_b8,lVar8);
    puVar7 = (undefined8 *)FUN_1400225a0(local_b8,&DAT_1406b8024);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar5 = puVar7[1];
    *param_1 = *puVar7;
    param_1[1] = uVar5;
    uVar5 = puVar7[3];
    param_1[2] = puVar7[2];
    param_1[3] = uVar5;
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    if (local_b8[3] < 8) {
      return param_1;
    }
    if ((0xfff < local_b8[3] * 2 + 2) && (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    lVar8 = -1;
    if (param_3 == 1) {
      local_b8[4] = 0;
      local_b8[5] = 0;
      local_b8[6] = 0;
      local_b8[7] = 0;
      do {
        lVar8 = lVar8 + 1;
      } while ((&DAT_14067a182)[lVar8] != 0);
      FUN_14001f2d0(local_b8 + 4);
      uVar5 = FUN_14042e350(local_b8 + 8,param_2);
      puVar6 = (ulonglong *)FUN_1400225a0(uVar5,&DAT_140687e30,1);
      local_58 = *puVar6;
      uStack_50 = puVar6[1];
      uVar4 = puVar6[2];
      local_48 = puVar6[2];
      uStack_40 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(local_b8,(int)uVar4,&local_58);
      puVar7 = (undefined8 *)FUN_1400225a0(local_b8,&DAT_1406bd77c);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar5 = puVar7[1];
      *param_1 = *puVar7;
      param_1[1] = uVar5;
      uVar1 = *(undefined4 *)((longlong)puVar7 + 0x14);
      uVar2 = *(undefined4 *)(puVar7 + 3);
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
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
      if (7 < uStack_40) {
        if ((0xfff < uStack_40 * 2 + 2) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_60) {
        if ((0xfff < uStack_60 * 2 + 2) &&
           (0x1f < (local_b8[8] - *(longlong *)(local_b8[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_68 = 0;
      uStack_60 = 7;
      local_b8[8] = local_b8[8] & 0xffffffffffff0000;
      if (local_b8[7] < 8) {
        return param_1;
      }
      if ((0xfff < local_b8[7] * 2 + 2) &&
         (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_b8[2] = 0;
      local_b8[3] = 0;
      do {
        lVar8 = lVar8 + 1;
      } while ((&DAT_14067a182)[lVar8] != 0);
      FUN_14001f2d0(local_b8);
      uVar5 = FUN_14042e350(&local_58,param_2 * 1.8);
      puVar6 = (ulonglong *)FUN_1400225a0(uVar5,&DAT_140687e30,1);
      local_b8[8] = *puVar6;
      uStack_70 = puVar6[1];
      uVar4 = puVar6[2];
      local_68 = puVar6[2];
      uStack_60 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 7;
      *(undefined2 *)puVar6 = 0;
      FUN_140023d30(local_b8 + 4,(int)uVar4,local_b8 + 8);
      puVar7 = (undefined8 *)FUN_1400225a0(local_b8 + 4,&DAT_1406bc160);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar5 = puVar7[1];
      *param_1 = *puVar7;
      param_1[1] = uVar5;
      uVar1 = *(undefined4 *)((longlong)puVar7 + 0x14);
      uVar2 = *(undefined4 *)(puVar7 + 3);
      uVar3 = *(undefined4 *)((longlong)puVar7 + 0x1c);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      puVar7[2] = 0;
      puVar7[3] = 7;
      *(undefined2 *)puVar7 = 0;
      if (7 < local_b8[7]) {
        if ((0xfff < local_b8[7] * 2 + 2) &&
           (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b8[6] = 0;
      local_b8[7] = 7;
      local_b8[4] = local_b8[4] & 0xffffffffffff0000;
      if (7 < uStack_60) {
        if ((0xfff < uStack_60 * 2 + 2) &&
           (0x1f < (local_b8[8] - *(longlong *)(local_b8[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_40) {
        if ((0xfff < uStack_40 * 2 + 2) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_48 = 0;
      uStack_40 = 7;
      local_58 = local_58 & 0xffffffffffff0000;
      if (local_b8[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_b8[3] * 2 + 2) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  thunk_FUN_14014aa00();
  return param_1;
}



/* 14042d2a0  FUN_14042d2a0  size=50 */

/* [analysis] engine; 50 bytes, 12 instrs, 0 branches; text: "%6.4f %s"; callers: 0, callees: 1 */

undefined8 FUN_14042d2a0(undefined8 param_1,undefined8 param_2)

{
  FUN_14042c150(param_1,L"%6.4f %s",L"%6.4f %s",L"%6.4f %s",param_2);
  return param_1;
}



/* 14042d2e0  FUN_14042d2e0  size=57 */

/* [analysis] engine; 57 bytes, 14 instrs, 0 branches; text: "%1.0f %s" "%4.2f %s"; callers: 0,
   callees: 1 */

undefined8 FUN_14042d2e0(undefined8 param_1,float param_2)

{
  FUN_14042c150((double)param_2,L"%1.0f %s",L"%4.2f %s",L"%1.0f %s",(double)param_2);
  return param_1;
}



/* 14042d320  FUN_14042d320  size=50 */

/* [analysis] engine; 50 bytes, 12 instrs, 0 branches; text: "%1.0f %s" "%4.2f %s"; callers: 0,
   callees: 1 */

undefined8 FUN_14042d320(undefined8 param_1,undefined8 param_2)

{
  FUN_14042c150(param_1,L"%1.0f %s",L"%4.2f %s",L"%1.0f %s",param_2);
  return param_1;
}



/* 14042d3e0  FUN_14042d3e0  size=439 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 439 bytes, 113 instrs, 11 branches; api: FUN_14014aa00; callers: 5, callees: 7
    */

void FUN_14042d3e0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    lVar3 = param_3[2];
    if (lVar3 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    local_60 = (undefined8 ****)0x0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    uVar1 = lVar3 + 1;
    uVar6 = 7;
    ppppuVar4 = &local_60;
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
      local_60 = ppppuVar4;
    }
    local_50 = uVar1;
    uStack_48 = uVar6;
    FUN_1405f3b80(ppppuVar4,param_3,lVar3 * 2);
    *(undefined2 *)(lVar3 * 2 + (longlong)ppppuVar4) = 0x20;
    *(undefined2 *)((longlong)ppppuVar4 + uVar1 * 2) = 0;
    ppppuVar4 = &local_60;
    if (7 < uStack_48) {
      ppppuVar4 = local_60;
    }
    FUN_1400225a0(param_1,ppppuVar4);
    if (7 < uStack_48) {
      if ((0xfff < uStack_48 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  puVar2 = param_2 + 2;
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1400225a0(param_1,param_2,*puVar2);
  return;
}



/* 14042d5d0  FUN_14042d5d0  size=769 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 769 bytes, 205 instrs, 27 branches; api: FUN_1400a3d30, FUN_14014aa00;
   callers: 4, callees: 6 */

void FUN_14042d5d0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if ((param_1[2] == 0) || (param_2[2] == 0)) {
    return;
  }
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 7;
  local_60 = 0;
  FUN_140022c20(&local_60);
  uVar10 = 0;
  do {
    uVar7 = param_2[2];
    puVar5 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar5 = (undefined8 *)*param_2;
    }
    uVar1 = param_1[2];
    plVar4 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      plVar4 = (longlong *)*param_1;
    }
    if ((uVar1 < uVar7) || (uVar1 - uVar7 < uVar10)) {
LAB_14042d6ac:
      uVar7 = 0xffffffffffffffff;
    }
    else if (uVar7 == 0) {
      uVar7 = uVar10;
    }
    else {
      lVar9 = (longlong)plVar4 + uVar1 * 2;
      lVar3 = thunk_FUN_1400a3d30((longlong)plVar4 + uVar10 * 2,lVar9,puVar5);
      if (lVar3 == lVar9) goto LAB_14042d6ac;
      uVar7 = lVar3 - (longlong)plVar4 >> 1;
    }
    uVar1 = param_1[2];
    local_80 = (undefined8 ****)0x0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    if (uVar7 == 0xffffffffffffffff) {
      if (uVar1 < uVar10) {
LAB_14042d8b5:
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      lVar9 = -1;
      if (uVar1 - uVar10 != -1) {
        lVar9 = uVar1 - uVar10;
      }
      plVar4 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        plVar4 = (longlong *)*param_1;
      }
      FUN_14001f2d0(&local_80,(longlong)plVar4 + uVar10 * 2,lVar9);
      ppppuVar6 = &local_80;
      if (7 < uStack_68) {
        ppppuVar6 = local_80;
      }
      FUN_1400225a0(&local_60,ppppuVar6);
      if (7 < uStack_68) {
        if ((0xfff < uStack_68 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
LAB_14042d8bb:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (param_1 != &local_60) {
        lVar9 = *param_1;
        lVar3 = param_1[1];
        lVar2 = param_1[2];
        uVar10 = param_1[3];
        *(undefined4 *)param_1 = (undefined4)local_60;
        *(undefined4 *)((longlong)param_1 + 4) = local_60._4_4_;
        *(undefined4 *)(param_1 + 1) = (undefined4)uStack_58;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_58._4_4_;
        param_1[2] = local_50;
        param_1[3] = uStack_48;
        local_60 = lVar9;
        uStack_58 = lVar3;
        local_50 = lVar2;
        uStack_48 = uVar10;
      }
      if (uStack_48 < 8) {
        return;
      }
      if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (local_60 - *(longlong *)(local_60 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
      return;
    }
    if (uVar1 < uVar10) goto LAB_14042d8b5;
    uVar8 = uVar7 - uVar10;
    if (uVar1 - uVar10 < uVar7 - uVar10) {
      uVar8 = uVar1 - uVar10;
    }
    plVar4 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      plVar4 = (longlong *)*param_1;
    }
    FUN_14001f2d0(&local_80,(longlong)plVar4 + uVar10 * 2,uVar8);
    ppppuVar6 = &local_80;
    if (7 < uStack_68) {
      ppppuVar6 = local_80;
    }
    FUN_1400225a0(&local_60,ppppuVar6);
    if (7 < uStack_68) {
      if ((0xfff < uStack_68 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))))
      goto LAB_14042d8bb;
      thunk_FUN_14014aa00();
    }
    puVar5 = param_3;
    if (7 < (ulonglong)param_3[3]) {
      puVar5 = (undefined8 *)*param_3;
    }
    FUN_1400225a0(&local_60,puVar5,param_3[2]);
    uVar10 = param_2[2] + uVar7;
  } while( true );
}



/* 14042d8e0  FUN_14042d8e0  size=90 */

/* [analysis] engine; 90 bytes, 20 instrs, 2 branches; callers: 3, callees: 2 */

void FUN_14042d8e0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (DAT_1407f4060 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    lVar1 = -1;
    local_10 = 0;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(param_2 + lVar1 * 2) != 0);
    FUN_14001f2d0(&local_28);
    FUN_1404351e0(&DAT_1407f4010,&local_28);
  }
  return;
}



/* 14042d940  FUN_14042d940  size=1483 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1483 bytes, 382 instrs, 30 branches; callers: 19, callees: 3 */

undefined8 * FUN_14042d940(undefined8 *param_1,ulonglong *param_2)

{
  bool bVar1;
  int iVar2;
  ulonglong uVar3;
  short sVar4;
  longlong lVar5;
  ushort uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  byte bVar11;
  byte bVar12;
  undefined1 auStack_b8 [32];
  undefined8 *local_98;
  short local_88 [40];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_b8;
  uVar10 = *param_2;
  uVar3 = 1;
  if (((uVar10 == 0) && (param_2[1] == 0)) || (uVar10 < 0x8000000000000000)) {
    local_88[0] = 0x2b;
  }
  else {
    uVar10 = ~uVar10;
    local_88[0] = 0x2d;
    uVar7 = param_2[1];
    param_2[1] = ~uVar7 + 1;
    if (~uVar7 + 1 == 0) {
      uVar10 = uVar10 + 1;
    }
  }
  bVar12 = 0x34;
  bVar1 = true;
  bVar11 = 0x34;
  lVar8 = 2;
  do {
    iVar2 = (int)uVar3;
    uVar7 = uVar10 >> (bVar11 + 8 & 0x3f);
    uVar6 = (ushort)uVar7 & 0xf;
    if ((bVar1) && ((uVar7 & 0xf) == 0)) {
      uVar7 = uVar10 >> (bVar11 + 4 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042dad9;
      uVar7 = uVar10 >> (bVar11 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042db09;
      uVar7 = uVar10 >> (bVar11 - 4 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042db3a;
      uVar7 = uVar10 >> (bVar11 - 8 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042db6b;
      uVar7 = uVar10 >> (bVar11 - 0xc & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042db9c;
      uVar7 = uVar10 >> (bVar11 - 0x10 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042dbcd;
      uVar7 = uVar10 >> (bVar11 - 0x14 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042dbfe;
    }
    else {
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < (byte)uVar6) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + uVar6;
      uVar6 = (ushort)(uVar10 >> (bVar11 + 4 & 0x3f));
LAB_14042dad9:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar11 & 0x3f));
LAB_14042db09:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar11 - 4 & 0x3f));
LAB_14042db3a:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar11 - 8 & 0x3f));
LAB_14042db6b:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar11 - 0xc & 0x3f));
LAB_14042db9c:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar11 - 0x10 & 0x3f));
LAB_14042dbcd:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar11 - 0x14 & 0x3f));
LAB_14042dbfe:
      bVar1 = false;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      local_88[iVar2] = sVar4 + (uVar6 & 0xf);
      uVar3 = (ulonglong)(iVar2 + 1);
    }
    bVar11 = bVar11 - 0x20;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  uVar10 = param_2[1];
  lVar8 = 2;
  do {
    uVar7 = uVar10 >> (bVar12 + 8 & 0x3f);
    uVar6 = (ushort)uVar7 & 0xf;
    iVar2 = (int)uVar3;
    if ((bVar1) && ((uVar7 & 0xf) == 0)) {
      uVar7 = uVar10 >> (bVar12 + 4 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042dd29;
      uVar7 = uVar10 >> (bVar12 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042dd59;
      uVar7 = uVar10 >> (bVar12 - 4 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042dd8a;
      uVar7 = uVar10 >> (bVar12 - 8 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042ddbb;
      uVar7 = uVar10 >> (bVar12 - 0xc & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042ddec;
      uVar7 = uVar10 >> (bVar12 - 0x10 & 0x3f);
      uVar6 = (ushort)uVar7;
      if ((uVar7 & 0xf) != 0) goto LAB_14042de1d;
      uVar9 = uVar10 >> (bVar12 - 0x14 & 0x3f);
      uVar6 = (ushort)uVar9;
      uVar7 = uVar3;
      if ((uVar9 & 0xf) != 0) goto LAB_14042de4e;
    }
    else {
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < (byte)uVar6) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + uVar6;
      uVar6 = (ushort)(uVar10 >> (bVar12 + 4 & 0x3f));
LAB_14042dd29:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar12 & 0x3f));
LAB_14042dd59:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar12 - 4 & 0x3f));
LAB_14042dd8a:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar12 - 8 & 0x3f));
LAB_14042ddbb:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar12 - 0xc & 0x3f));
LAB_14042ddec:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar12 - 0x10 & 0x3f));
LAB_14042de1d:
      lVar5 = (longlong)iVar2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      iVar2 = iVar2 + 1;
      local_88[lVar5] = sVar4 + (uVar6 & 0xf);
      uVar6 = (ushort)(uVar10 >> (bVar12 - 0x14 & 0x3f));
LAB_14042de4e:
      bVar1 = false;
      uVar7 = (longlong)iVar2 * 2;
      sVar4 = 0x30;
      if (9 < ((byte)uVar6 & 0xf)) {
        sVar4 = 0x37;
      }
      local_88[iVar2] = sVar4 + (uVar6 & 0xf);
      uVar3 = (ulonglong)(iVar2 + 1);
    }
    iVar2 = (int)uVar3;
    bVar12 = bVar12 - 0x20;
    lVar8 = lVar8 + -1;
    if (lVar8 == 0) {
      if (iVar2 == 1) {
        local_88[1] = 0x30;
        iVar2 = 2;
      }
      uVar10 = (longlong)iVar2 * 2;
      local_98 = param_1;
      if (0x43 < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_1400ca998(uVar10,uVar7);
      }
      local_88[iVar2] = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (local_88[lVar8] != 0);
      FUN_14001f2d0(param_1,local_88);
      return param_1;
    }
  } while( true );
}



/* 14042df20  FUN_14042df20  size=1054 */

/* [analysis] engine; 1054 bytes, 308 instrs, 1 branches; callers: 3, callees: 1 */

undefined8 * FUN_14042df20(undefined8 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte bVar3;
  short sVar4;
  byte bVar5;
  longlong lVar6;
  short sVar7;
  short local_68 [4];
  short local_60;
  short local_5e;
  short local_5c;
  short local_5a;
  short local_58;
  short local_56;
  short local_54;
  short local_52;
  short local_50;
  short local_4e;
  short local_4c;
  short local_4a;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  undefined2 local_28;
  undefined8 *local_10;
  
  uVar1 = *param_2;
  local_10 = param_1;
  sVar7 = 0x30;
  sVar4 = 0x30;
  bVar3 = (byte)(uVar1 >> 0x38);
  if (9 < bVar3 >> 4) {
    sVar4 = 0x37;
  }
  local_68[0] = sVar4 + (ushort)(uVar1 >> 0x3c);
  bVar3 = bVar3 & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_68[1] = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x34) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_68[2] = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x30) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_68[3] = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x2c) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_60 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x28) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_5e = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x24) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_5c = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x20) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_5a = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x1c) & 0xf;
  sVar4 = 0x30;
  uVar2 = param_2[1];
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_58 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x18) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_56 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x14) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_54 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0x10) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_52 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 0xc) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_50 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar1 >> 8) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_4e = sVar4 + (ushort)bVar3;
  bVar3 = (byte)uVar1 >> 4;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  bVar5 = (byte)uVar1 & 0xf;
  local_4c = sVar4 + (ushort)bVar3;
  sVar4 = 0x30;
  if (9 < bVar5) {
    sVar4 = 0x37;
  }
  local_4a = sVar4 + (ushort)bVar5;
  sVar4 = 0x30;
  bVar3 = (byte)(uVar2 >> 0x38);
  if (9 < bVar3 >> 4) {
    sVar4 = 0x37;
  }
  local_48 = sVar4 + (ushort)(uVar2 >> 0x3c);
  bVar3 = bVar3 & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_46 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x34) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_44 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x30) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_42 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x2c) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_40 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x28) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_3e = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x24) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_3c = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x20) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_3a = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x1c) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_38 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x18) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_36 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0x14) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_34 = sVar4 + (ushort)bVar3;
  local_28 = 0;
  lVar6 = -1;
  bVar3 = (byte)(uVar2 >> 0x10) & 0xf;
  sVar4 = 0x30;
  *param_1 = 0;
  param_1[1] = 0;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  local_32 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 0xc) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_30 = sVar4 + (ushort)bVar3;
  bVar3 = (byte)(uVar2 >> 8) & 0xf;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  local_2e = sVar4 + (ushort)bVar3;
  bVar3 = (byte)uVar2 >> 4;
  sVar4 = 0x30;
  if (9 < bVar3) {
    sVar4 = 0x37;
  }
  bVar5 = (byte)uVar2 & 0xf;
  local_2c = sVar4 + (ushort)bVar3;
  if (9 < bVar5) {
    sVar7 = 0x37;
  }
  local_2a = sVar7 + (ushort)bVar5;
  do {
    lVar6 = lVar6 + 1;
  } while (local_68[lVar6] != 0);
  FUN_14001f2d0(param_1,local_68);
  return param_1;
}



/* 14042e350  FUN_14042e350  size=148 */

/* [analysis] engine; 148 bytes, 34 instrs, 1 branches; text: "%1.5g"; callers: 69, callees: 3 */

undefined8 * FUN_14042e350(undefined8 *param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)param_2);
  lVar1 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar1);
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1,lVar1);
  return param_1;
}



/* 14042e3f0  FUN_14042e3f0  size=431 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 431 bytes, 84 instrs, 9 branches; callers: 3, callees: 2 */

void FUN_14042e3f0(undefined4 *param_1)

{
  float fVar1;
  longlong *plVar2;
  float fVar3;
  
  if ((*(char *)(param_1 + 0x14) != '\0') && (*(char *)((longlong)param_1 + 0x51) != '\0')) {
    fVar3 = (float)((DAT_1408550c0 - (double)(float)param_1[2]) * 0.001);
    if ((float)param_1[0xf] + (float)param_1[3] < fVar3) {
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    else {
      FUN_1404286c0();
      fVar3 = 1.0 - (fVar3 - (float)param_1[0xf]) / (float)param_1[3];
      fVar1 = 0.0;
      if ((0.0 <= fVar3) && (fVar1 = 1.0, fVar3 <= 1.0)) {
        fVar1 = fVar3;
      }
      plVar2 = (longlong *)(param_1 + 4);
      DAT_140c7a394 = (1.0 - _DAT_1407eb954) * fVar1;
      _DAT_140c7a384 = (float)param_1[0x10] * DAT_140c7a394;
      _DAT_140c7a388 = (float)param_1[0x11] * DAT_140c7a394;
      _DAT_140c7a38c = (float)param_1[0x12] * DAT_140c7a394;
      _DAT_140c7a390 = (float)param_1[0x13] * DAT_140c7a394;
      fVar3 = (float)param_1[0xe];
      if (fVar3 <= 0.0) {
        if (7 < *(ulonglong *)(param_1 + 10)) {
          plVar2 = (longlong *)*plVar2;
        }
        fVar3 = 1e+38;
      }
      else if (7 < *(ulonglong *)(param_1 + 10)) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_140207370(&DAT_14087a0c0,*param_1,param_1[1],fVar3,plVar2,0);
      DAT_140c7a394 = 1.0;
    }
    DAT_140c7a2d8 = (float)DAT_14087a260;
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 0;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a3a0 = 1;
  }
  return;
}



/* 14042e5b0  FUN_14042e5b0  size=88 */

/* [analysis] engine; 88 bytes, 22 instrs, 3 branches; callers: 0, callees: 1 */

undefined1 FUN_14042e5b0(undefined8 *param_1)

{
  double local_res8 [4];
  
  local_res8[0] = -9.999999680285692e+37;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  FUN_14002a070(param_1,&DAT_1406a1dc8,local_res8);
  if (local_res8[0] == -9.999999680285692e+37) {
    return 0;
  }
  return 1;
}



/* 14042e610  FUN_14042e610  size=128 */

/* [analysis] engine; 128 bytes, 37 instrs, 6 branches; callers: 0, callees: 0 */

void FUN_14042e610(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  short sVar4;
  bool bVar5;
  
  if (param_1[2] != 0) {
    iVar3 = 0;
    sVar4 = 0xab;
    if (param_1[2] != 0) {
      lVar2 = 0;
      do {
        puVar1 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar1 = (undefined8 *)*param_1;
        }
        if (*(short *)(lVar2 + (longlong)puVar1) == 0x22) {
          puVar1 = param_1;
          if (7 < (ulonglong)param_1[3]) {
            puVar1 = (undefined8 *)*param_1;
          }
          *(short *)(lVar2 + (longlong)puVar1) = sVar4;
          bVar5 = sVar4 == 0xab;
          sVar4 = 0xab;
          if (bVar5) {
            sVar4 = 0xbb;
          }
        }
        iVar3 = iVar3 + 1;
        lVar2 = lVar2 + 2;
      } while ((ulonglong)(longlong)iVar3 < (ulonglong)param_1[2]);
    }
  }
  return;
}



/* 14042e6a0  FUN_14042e6a0  size=1604 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1604 bytes, 373 instrs, 55 branches; callers: 2, callees: 8 */

void FUN_14042e6a0(short *param_1,undefined8 param_2,float param_3,float param_4,char param_5,
                  undefined8 *param_6,int *param_7)

{
  ulonglong *puVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  short *psVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined2 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  int *local_f8;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  ulonglong local_c0;
  
  local_c0 = DAT_140759980 ^ (ulonglong)auStack_128;
  fVar15 = 0.0;
  fVar17 = 0.0;
  *param_7 = 0;
  param_6[2] = 0;
  puVar5 = param_6;
  if (7 < (ulonglong)param_6[3]) {
    puVar5 = (undefined8 *)*param_6;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 5;
  param_6[7] = 0;
  if (7 < (ulonglong)param_6[8]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 10;
  param_6[0xc] = 0;
  if (7 < (ulonglong)param_6[0xd]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0xf;
  param_6[0x11] = 0;
  if (7 < (ulonglong)param_6[0x12]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x14;
  param_6[0x16] = 0;
  if (7 < (ulonglong)param_6[0x17]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x19;
  param_6[0x1b] = 0;
  if (7 < (ulonglong)param_6[0x1c]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x1e;
  param_6[0x20] = 0;
  if (7 < (ulonglong)param_6[0x21]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x23;
  param_6[0x25] = 0;
  if (7 < (ulonglong)param_6[0x26]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x28;
  param_6[0x2a] = 0;
  if (7 < (ulonglong)param_6[0x2b]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x2d;
  param_6[0x2f] = 0;
  if (7 < (ulonglong)param_6[0x30]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x32;
  param_6[0x34] = 0;
  if (7 < (ulonglong)param_6[0x35]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x37;
  param_6[0x39] = 0;
  if (7 < (ulonglong)param_6[0x3a]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x3c;
  param_6[0x3e] = 0;
  if (7 < (ulonglong)param_6[0x3f]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x41;
  param_6[0x43] = 0;
  if (7 < (ulonglong)param_6[0x44]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x46;
  param_6[0x48] = 0;
  if (7 < (ulonglong)param_6[0x49]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + 0x4b;
  param_6[0x4d] = 0;
  if (7 < (ulonglong)param_6[0x4e]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  *(undefined2 *)puVar5 = 0;
  puVar5 = param_6 + (longlong)*param_7 * 5;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(short **)param_1;
  }
  sVar3 = *param_1;
  fVar16 = 0.0;
  local_f8 = param_7;
  while (sVar3 != 0) {
    uVar9 = 0;
    bVar13 = sVar3 == 10;
    if (sVar3 == 10) {
LAB_14042eb30:
      fVar17 = fVar17 + fVar16;
      fVar15 = 0.0;
      fVar16 = 0.0;
      if (param_4 < fVar17) break;
      iVar4 = *param_7 + 1;
      *param_7 = iVar4;
      if (iVar4 == 0xf) break;
      psVar7 = param_1 + 1;
      if (!bVar13) {
        psVar7 = param_1;
      }
      puVar5 = param_6 + (longlong)iVar4 * 5;
    }
    else {
      psVar7 = param_1;
      if (param_3 < fVar15) {
        if (param_5 == '\0') {
          sVar3 = *param_1;
          while ((sVar3 != 0 && (sVar3 != 10))) {
            psVar7 = param_1 + 1;
            param_1 = param_1 + 1;
            sVar3 = *psVar7;
          }
          bVar13 = *param_1 == 10;
          goto LAB_14042eb30;
        }
        puVar1 = puVar5 + 2;
        uVar2 = (uint)*puVar1;
        if ((int)uVar2 < 1) {
LAB_14042eaa9:
          uVar12 = *puVar1;
          uVar8 = (ulonglong)(int)(uVar2 - 1);
          if (uVar12 < uVar8) {
LAB_14042ecdf:
                    /* WARNING: Subroutine does not return */
            FUN_14001a020();
          }
          if (7 < (ulonglong)puVar5[3]) {
            puVar5 = (undefined8 *)*puVar5;
          }
          uVar11 = uVar12 - (uVar12 != uVar8);
          lVar6 = uVar8 * 2 + (longlong)puVar5;
          FUN_1405f3b80(lVar6,lVar6 + (ulonglong)(uVar12 != uVar8) * 2,(uVar11 - uVar8) * 2 + 2);
          param_1 = param_1 + uVar8;
        }
        else {
          do {
            if (1 < uVar9) {
              if ((*param_1 == 0x20) || (*param_1 == 9)) goto LAB_14042e9d6;
              local_c8 = 0xff01;
              local_e8 = 0x2e002c;
              uStack_e4 = 0x3a003b;
              uStack_e0 = 0x3f0021;
              uStack_dc = 0x2d2012;
              local_d8 = 0x20142013;
              uStack_d4 = 0xff0c3002;
              uStack_d0 = 0xff1a3001;
              uStack_cc = 0xff1fff1b;
              lVar6 = FUN_14012b5e0(&local_e8);
              if (lVar6 != 0) goto LAB_14042e9d6;
            }
            param_1 = param_1 + -1;
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)uVar2);
          if (uVar9 == uVar2) goto LAB_14042eaa9;
LAB_14042e9d6:
          local_e8 = 0x2e002c;
          uStack_e4 = 0x3a003b;
          uStack_e0 = 0x3f0021;
          uStack_dc = 0x2d2012;
          local_c8 = 0xff01;
          local_d8 = 0x20142013;
          uStack_d4 = 0xff0c3002;
          uStack_d0 = 0xff1a3001;
          uStack_cc = 0xff1fff1b;
          lVar6 = FUN_14012b5e0(&local_e8,*param_1);
          uVar11 = *puVar1;
          if (lVar6 == 0) {
            uVar12 = (ulonglong)(int)(uVar2 - uVar9);
            if (uVar11 < uVar12) goto LAB_14042ecdf;
            uVar8 = (longlong)(int)uVar9;
            if (uVar11 - uVar12 < (ulonglong)(longlong)(int)uVar9) {
              uVar8 = uVar11 - uVar12;
            }
            if (7 < (ulonglong)puVar5[3]) {
              puVar5 = (undefined8 *)*puVar5;
            }
            uVar11 = uVar11 - uVar8;
            puVar10 = (undefined2 *)((longlong)puVar5 + uVar12 * 2);
            FUN_1405f3b80(puVar10,puVar10 + uVar8,(uVar11 - uVar12) * 2 + 2);
          }
          else {
            uVar12 = (ulonglong)(int)((uVar2 - uVar9) + 1);
            if (uVar11 < uVar12) goto LAB_14042ecdf;
            uVar8 = (longlong)(int)(uVar9 - 1);
            if (uVar11 - uVar12 < (ulonglong)(longlong)(int)(uVar9 - 1)) {
              uVar8 = uVar11 - uVar12;
            }
            if (7 < (ulonglong)puVar5[3]) {
              puVar5 = (undefined8 *)*puVar5;
            }
            uVar11 = uVar11 - uVar8;
            lVar6 = (longlong)puVar5 + uVar12 * 2;
            FUN_1405f3b80(lVar6,lVar6 + uVar8 * 2,(uVar11 - uVar12) * 2 + 2);
            param_1 = param_1 + 1;
          }
        }
        *puVar1 = uVar11;
        sVar3 = *param_1;
        while ((sVar3 != 0 && ((sVar3 == 0x20 || (sVar3 == 9))))) {
          psVar7 = param_1 + 1;
          param_1 = param_1 + 1;
          sVar3 = *psVar7;
        }
        param_7 = local_f8;
        goto LAB_14042eb30;
      }
    }
    if (*psVar7 == 0) break;
    FUN_140024eb0(puVar5,*psVar7);
    if (*psVar7 == 9) {
      fVar14 = (float)FUN_1405e9fe0(((fVar15 + 1.0) - _DAT_140c7a2d4) / DAT_140c7a2d0);
      sVar3 = 9;
      fVar14 = (fVar14 * DAT_140c7a2d0 + _DAT_140c7a2d4) - fVar15;
    }
    else {
      fVar14 = (float)FUN_14020a170(&DAT_14087a0c0);
      sVar3 = *psVar7;
    }
    fVar15 = fVar15 + fVar14;
    fVar14 = DAT_140c7a2e8 * DAT_140c7a2d8;
    if (DAT_140c7a2e8 * DAT_140c7a2d8 <= fVar16) {
      fVar14 = fVar16;
    }
    if (sVar3 == 0) break;
    param_1 = psVar7 + 1;
    fVar16 = fVar14;
    sVar3 = psVar7[1];
  }
  *param_7 = *param_7 + 1;
  iVar4 = 0;
  if (0 < *param_7) {
    puVar10 = (undefined2 *)((longlong)param_6 + 0x24);
    do {
      puVar5 = (undefined8 *)(puVar10 + -0x12);
      if (7 < *(ulonglong *)(puVar10 + -6)) {
        puVar5 = (undefined8 *)*puVar5;
      }
      local_108 = 0;
      FUN_140209c80(&DAT_14087a0c0,puVar5,puVar10 + -2,puVar10);
      iVar4 = iVar4 + 1;
      puVar10 = puVar10 + 0x14;
    } while (iVar4 < *param_7);
  }
  return;
}



/* 14042ecf0  FUN_14042ecf0  size=130 */

/* [analysis] engine; 130 bytes, 30 instrs, 1 branches; text: "%1.9lg"; callers: 6, callees: 2 */

undefined8 * FUN_14042ecf0(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",param_2);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = -1;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042ed80  FUN_14042ed80  size=148 */

/* [analysis] engine; 148 bytes, 33 instrs, 1 branches; text: "%*.*lg"; callers: 11, callees: 3 */

undefined8 *
FUN_14042ed80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lg",1,param_4,param_2);
  lVar1 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar1);
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1,lVar1);
  return param_1;
}



/* 14042ee20  FUN_14042ee20  size=148 */

/* [analysis] engine; 148 bytes, 34 instrs, 1 branches; text: "%*.*g"; callers: 7, callees: 3 */

undefined8 * FUN_14042ee20(undefined8 *param_1,float param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*g",param_3,param_4,
                (double)param_2);
  lVar1 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar1);
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_1,lVar1);
  return param_1;
}



/* 14042eec0  FUN_14042eec0  size=289 */

/* [analysis] engine; 289 bytes, 60 instrs, 2 branches; text: "-%i%s%02i%s%02i.%02i%s"
   "%i%s%02i%s%02i.%02i%s"; callers: 3, callees: 2 */

undefined8 * FUN_14042eec0(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  pwVar2 = L"-%i%s%02i%s%02i.%02i%s";
  iVar3 = (int)ABS(param_2);
  dVar7 = ABS(ABS(param_2) - (double)iVar3) * 60.0;
  iVar5 = (int)dVar7;
  dVar7 = (dVar7 - (double)iVar5) * 60.0;
  iVar6 = (int)dVar7;
  if (0.0 <= param_2) {
    pwVar2 = L"%i%s%02i%s%02i.%02i%s";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,iVar3,&DAT_14067a1be,iVar5,
                &DAT_14067a1c8,iVar6,(int)((dVar7 - (double)iVar6) * 100.0),&DAT_14067a1d2);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = -1;
  param_1[3] = 0;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar4 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042eff0  FUN_14042eff0  size=262 */

/* [analysis] engine; 262 bytes, 57 instrs, 6 branches; text: "%1.3g %s" "%5.3f %s"; callers: 7,
   callees: 3 */

undefined8 * FUN_14042eff0(undefined8 *param_1,double param_2)

{
  void *pvVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (1.1574074074074073e-05 < ABS(param_2) || ABS(param_2) == 1.1574074074074073e-05) {
    if (ABS(param_2) <= 2.0 && ABS(param_2) != 2.0) {
      FUN_14042eec0(0,SUB84(param_2 * 24.0,0));
      return param_1;
    }
    pwVar2 = L"%5.3f %s";
    if (ABS(param_2) <= 365.24218985 && ABS(param_2) != 365.24218985) {
      uVar4 = DAT_1407f1c1c;
      goto LAB_14042f08d;
    }
    param_2 = param_2 / 31556925.20304;
    uVar4 = DAT_1407f1c24;
  }
  else {
    pwVar2 = L"%1.3g %s";
    uVar4 = DAT_1407f1bfc;
  }
  param_2 = param_2 * 86400.0;
LAB_14042f08d:
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar2,param_2,uVar4);
  pvVar1 = ThreadLocalStoragePointer;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = -1;
  param_1[3] = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 14042f150  FUN_14042f150  size=179 */

/* [analysis] engine; 179 bytes, 47 instrs, 6 branches; callers: 0, callees: 0 */

longlong FUN_14042f150(uint param_1,uint param_2,longlong *param_3)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  ulonglong uVar7;
  
  pcVar6 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
  *pcVar6 = '\0';
  if (0 < (int)param_2) {
    uVar5 = 1;
    uVar7 = (ulonglong)param_2;
    do {
      if ((param_1 & uVar5) != 0) {
        if (pcVar6 != (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200)) {
          *pcVar6 = ',';
          pcVar6 = pcVar6 + 1;
        }
        pcVar4 = (char *)*param_3;
        pcVar2 = pcVar6;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *pcVar2 = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while (*(char *)(*param_3 + lVar3) != '\0');
        pcVar6 = pcVar6 + lVar3;
      }
      uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
      param_3 = param_3 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return *(longlong *)ThreadLocalStoragePointer + 0x200;
}



/* 14042f210  FUN_14042f210  size=274 */

/* [analysis] engine; 274 bytes, 84 instrs, 1 branches; callers: 2, callees: 1 */

undefined8 * FUN_14042f210(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  char cVar17;
  longlong lVar18;
  char local_28 [5];
  char cStack_23;
  char cStack_22;
  char cStack_21;
  undefined1 local_20;
  
  local_20 = 0;
  bVar10 = (byte)(param_2 >> 0x18);
  bVar9 = bVar10 >> 4;
  *param_1 = 0;
  param_1[1] = 0;
  cVar2 = '0';
  if (9 < bVar9) {
    cVar2 = '7';
  }
  param_1[2] = 0;
  param_1[3] = 0;
  bVar10 = bVar10 & 0xf;
  cVar3 = '0';
  if (9 < bVar10) {
    cVar3 = '7';
  }
  bVar11 = (byte)(param_2 >> 0x14) & 0xf;
  cVar4 = '0';
  if (9 < bVar11) {
    cVar4 = '7';
  }
  bVar12 = (byte)(param_2 >> 0x10) & 0xf;
  cVar5 = '0';
  if (9 < bVar12) {
    cVar5 = '7';
  }
  bVar13 = (byte)(param_2 >> 0xc) & 0xf;
  cVar6 = '0';
  if (9 < bVar13) {
    cVar6 = '7';
  }
  bVar14 = (byte)(param_2 >> 8) & 0xf;
  cVar7 = '0';
  if (9 < bVar14) {
    cVar7 = '7';
  }
  bVar15 = (byte)(param_2 >> 4) & 0xf;
  cVar8 = '0';
  if (9 < bVar15) {
    cVar8 = '7';
  }
  bVar16 = (byte)param_2 & 0xf;
  cVar17 = '0';
  if (9 < bVar16) {
    cVar17 = '7';
  }
  _local_28 = CONCAT17(cVar17 + bVar16,
                       CONCAT16(cVar8 + bVar15,
                                CONCAT15(cVar7 + bVar14,
                                         CONCAT14(cVar6 + bVar13,
                                                  CONCAT13(cVar5 + bVar12,
                                                           CONCAT12(cVar4 + bVar11,
                                                                    CONCAT11(cVar3 + bVar10,
                                                                             cVar2 + bVar9)))))));
  lVar18 = -1;
  do {
    lVar1 = lVar18 + 1;
    lVar18 = lVar18 + 1;
  } while (local_28[lVar1] != '\0');
  FUN_14001ae90(param_1,local_28);
  return param_1;
}



/* 14042f330  FUN_14042f330  size=177 */

/* [analysis] engine; 177 bytes, 58 instrs, 13 branches; callers: 0, callees: 1 */

ulonglong FUN_14042f330(longlong param_1,undefined8 *param_2,char param_3)

{
  bool bVar1;
  ulonglong in_RAX;
  undefined8 *puVar2;
  uint7 uVar3;
  longlong lVar4;
  
  if ((param_2[2] == 0) || (*(longlong *)(param_1 + 0x10) == 0)) goto LAB_14042f3cf;
  in_RAX = FUN_1400420a0(param_2,param_1);
  if (in_RAX == 0xffffffffffffffff) goto LAB_14042f3cf;
  puVar2 = (undefined8 *)0x0;
  if (in_RAX == 0) {
LAB_14042f38f:
    bVar1 = true;
  }
  else {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    if (*(char *)((longlong)puVar2 + (in_RAX - 1)) == param_3) goto LAB_14042f38f;
    bVar1 = false;
  }
  lVar4 = *(longlong *)(param_1 + 0x10) + in_RAX;
  uVar3 = (uint7)((ulonglong)puVar2 >> 8);
  if (lVar4 == param_2[2]) {
LAB_14042f3b2:
    in_RAX = CONCAT71(uVar3,1);
  }
  else {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    if (*(char *)((longlong)param_2 + lVar4) == param_3) goto LAB_14042f3b2;
    in_RAX = (ulonglong)uVar3 << 8;
  }
  if ((bVar1) && ((char)in_RAX != '\0')) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
LAB_14042f3cf:
  return in_RAX & 0xffffffffffffff00;
}



/* 14042f3f0  FUN_14042f3f0  size=54 */

/* [analysis] engine; 54 bytes, 17 instrs, 2 branches; callers: 0, callees: 1 */

bool FUN_14042f3f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_2 + 0x10) == 0) || (*(longlong *)(param_1 + 0x10) == 0)) {
    return false;
  }
  lVar1 = FUN_1400420a0(param_2,param_1,0);
  return lVar1 != -1;
}



/* 14042f430  FUN_14042f430  size=1667 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1667 bytes, 423 instrs, 65 branches; api: FUN_14014aa00; text: "false";
   callers: 4, callees: 6 */

longlong * FUN_14042f430(longlong *param_1,longlong param_2,int param_3,int param_4,uint param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 auStackY_d8 [32];
  int local_a8;
  int local_9c;
  longlong local_90;
  longlong local_78 [10];
  
  local_78[4] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  if (param_3 < 2) {
    if (param_3 < 1) {
      return param_1;
    }
  }
  else {
    FUN_14001a5f0(0,&DAT_1406bd578,2);
  }
  local_9c = 0;
  uVar9 = (ulonglong)(int)param_5;
  uVar10 = uVar9;
  local_90 = param_2;
  do {
    if (1 < (int)(uint)uVar10) {
      FUN_14001a5f0(param_1,&DAT_1406bd57c,2);
    }
    local_a8 = 0;
    lVar11 = 0;
    uVar8 = (uint)uVar10;
    if (0 < (longlong)uVar9) {
      do {
        local_78[1] = 0;
        if (*(char *)(lVar11 + local_90) == '\0') {
          local_78[2] = 5;
          local_78[0] = 0x65736c6166;
        }
        else {
          local_78[2] = 4;
          local_78[0] = 0x65757274;
        }
        local_78[3] = 0xf;
        FUN_14001a5f0(param_1,local_78);
        if (0xf < (ulonglong)local_78[3]) {
          if ((0xfff < local_78[3] + 1U) &&
             (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) goto LAB_14042fa96;
          thunk_FUN_14014aa00();
        }
        if (local_a8 < (int)uVar10 + -1) {
          uVar10 = param_1[2];
          uVar2 = param_1[3];
          if (uVar10 < uVar2) {
            param_1[2] = uVar10 + 1;
            plVar3 = param_1;
            if (0xf < uVar2) {
              plVar3 = (longlong *)*param_1;
            }
            *(undefined2 *)((longlong)plVar3 + uVar10) = 0x2c;
          }
          else {
            if (uVar10 == 0x7fffffffffffffff) goto LAB_14042faaf;
            uVar6 = uVar10 + 1 | 0xf;
            if (uVar6 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
                uVar6 = 0x7fffffffffffffff;
              }
              else {
                uVar1 = (uVar2 >> 1) + uVar2;
                if (uVar6 < uVar1) {
                  uVar6 = uVar1;
                }
              }
            }
            else {
              uVar6 = 0x7fffffffffffffff;
            }
            lVar4 = FUN_14001ae20(uVar6 + 1);
            param_1[2] = uVar10 + 1;
            param_1[3] = uVar6;
            if (uVar2 < 0x10) {
              FUN_1405f3b80(lVar4,param_1);
              *(undefined2 *)(lVar4 + uVar10) = 0x2c;
            }
            else {
              lVar7 = *param_1;
              FUN_1405f3b80(lVar4,lVar7);
              *(undefined2 *)(lVar4 + uVar10) = 0x2c;
              lVar5 = lVar7;
              if ((0xfff < uVar2 + 1) &&
                 (lVar5 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar5) - 8U))
              goto LAB_14042fa96;
              thunk_FUN_14014aa00(lVar5);
            }
            *param_1 = lVar4;
          }
        }
        uVar10 = param_1[2];
        uVar2 = param_1[3];
        if (uVar10 < uVar2) {
          param_1[2] = uVar10 + 1;
          plVar3 = param_1;
          if (0xf < uVar2) {
            plVar3 = (longlong *)*param_1;
          }
          *(undefined2 *)((longlong)plVar3 + uVar10) = 0x20;
        }
        else {
          if (uVar10 == 0x7fffffffffffffff) goto LAB_14042faaf;
          uVar6 = uVar10 + 1 | 0xf;
          if (uVar6 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
              uVar6 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar2 >> 1) + uVar2;
              if (uVar6 < uVar1) {
                uVar6 = uVar1;
              }
            }
          }
          else {
            uVar6 = 0x7fffffffffffffff;
          }
          lVar4 = FUN_14001ae20(uVar6 + 1);
          param_1[2] = uVar10 + 1;
          param_1[3] = uVar6;
          if (uVar2 < 0x10) {
            FUN_1405f3b80(lVar4,param_1);
            *(undefined2 *)(lVar4 + uVar10) = 0x20;
          }
          else {
            lVar7 = *param_1;
            FUN_1405f3b80(lVar4,lVar7);
            *(undefined2 *)(lVar4 + uVar10) = 0x20;
            lVar5 = lVar7;
            if ((0xfff < uVar2 + 1) &&
               (lVar5 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar5) - 8U)) goto LAB_14042fa96;
            thunk_FUN_14014aa00(lVar5);
          }
          *param_1 = lVar4;
        }
        local_a8 = local_a8 + 1;
        lVar11 = lVar11 + 1;
        uVar10 = (ulonglong)param_5;
        uVar8 = param_5;
      } while (lVar11 < (longlong)uVar9);
    }
    if (1 < (int)uVar8) {
      FUN_14001a5f0(param_1,&DAT_140689304,1);
    }
    if (local_9c < param_3 + -1) {
      uVar10 = param_1[2];
      uVar2 = param_1[3];
      if (uVar10 < uVar2) {
        param_1[2] = uVar10 + 1;
        plVar3 = param_1;
        if (0xf < uVar2) {
          plVar3 = (longlong *)*param_1;
        }
        *(undefined2 *)((longlong)plVar3 + uVar10) = 0x2c;
      }
      else {
        if (uVar10 == 0x7fffffffffffffff) goto LAB_14042faaf;
        uVar6 = uVar10 + 1 | 0xf;
        if (uVar6 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
            uVar6 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar2 + (uVar2 >> 1);
            if (uVar6 < uVar1) {
              uVar6 = uVar1;
            }
          }
        }
        else {
          uVar6 = 0x7fffffffffffffff;
        }
        lVar11 = FUN_14001ae20(uVar6 + 1);
        param_1[2] = uVar10 + 1;
        param_1[3] = uVar6;
        if (uVar2 < 0x10) {
          FUN_1405f3b80(lVar11,param_1);
          *(undefined2 *)(lVar11 + uVar10) = 0x2c;
        }
        else {
          lVar4 = *param_1;
          FUN_1405f3b80(lVar11,lVar4);
          *(undefined2 *)(lVar11 + uVar10) = 0x2c;
          lVar7 = lVar4;
          if ((0xfff < uVar2 + 1) &&
             (lVar7 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar7) - 8U)) goto LAB_14042fa96;
          thunk_FUN_14014aa00(lVar7);
        }
        *param_1 = lVar11;
      }
    }
    uVar10 = param_1[2];
    uVar2 = param_1[3];
    if (uVar10 < uVar2) {
      param_1[2] = uVar10 + 1;
      plVar3 = param_1;
      if (0xf < uVar2) {
        plVar3 = (longlong *)*param_1;
      }
      *(undefined2 *)((longlong)plVar3 + uVar10) = 0x20;
    }
    else {
      if (uVar10 == 0x7fffffffffffffff) {
LAB_14042faaf:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar6 = uVar10 + 1 | 0xf;
      if (uVar6 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
          uVar6 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = (uVar2 >> 1) + uVar2;
          if (uVar6 < uVar1) {
            uVar6 = uVar1;
          }
        }
      }
      else {
        uVar6 = 0x7fffffffffffffff;
      }
      lVar11 = FUN_14001ae20(uVar6 + 1);
      param_1[2] = uVar10 + 1;
      param_1[3] = uVar6;
      if (uVar2 < 0x10) {
        FUN_1405f3b80(lVar11,param_1);
        *(undefined2 *)(lVar11 + uVar10) = 0x20;
      }
      else {
        lVar4 = *param_1;
        FUN_1405f3b80(lVar11,lVar4);
        *(undefined2 *)(lVar11 + uVar10) = 0x20;
        lVar7 = lVar4;
        if ((0xfff < uVar2 + 1) && (lVar7 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar7) - 8U))
        {
LAB_14042fa96:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar7);
      }
      *param_1 = lVar11;
    }
    local_90 = local_90 + param_4;
    local_9c = local_9c + 1;
    if (param_3 <= local_9c) {
      if (1 < param_3) {
        FUN_14001a5f0(param_1,&DAT_140695d78,1);
      }
      return param_1;
    }
    uVar10 = (ulonglong)param_5;
  } while( true );
}



/* 14042fac0  FUN_14042fac0  size=1713 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1713 bytes, 433 instrs, 64 branches; api: FUN_14014aa00; text: "%1.3g";
   callers: 13, callees: 8 */

longlong *
FUN_14042fac0(longlong *param_1,undefined8 param_2,int param_3,undefined8 param_4,uint param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 ******ppppppuVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auStackY_d8 [32];
  int local_a4;
  undefined8 ******local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  if (param_3 < 2) {
    if (param_3 < 1) {
      return param_1;
    }
  }
  else {
    FUN_14001a5f0(0,&DAT_1406bd578,2);
  }
  local_a4 = 0;
  uVar6 = (ulonglong)(int)param_5;
  uVar8 = uVar6;
  do {
    if (1 < (int)(uint)uVar8) {
      FUN_14001a5f0(param_1,&DAT_1406bd57c,2);
    }
    iVar12 = 0;
    uVar5 = (uint)uVar8;
    if (0 < (longlong)uVar6) {
      lVar13 = 0;
      do {
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.3g");
        local_68 = (undefined8 ******)0x0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
        FUN_14001ae90(&local_68);
        ppppppuVar4 = &local_68;
        if (0xf < uStack_50) {
          ppppppuVar4 = local_68;
        }
        FUN_14001a5f0(param_1,ppppppuVar4);
        if (0xf < uStack_50) {
          if ((0xfff < uStack_50 + 1) &&
             (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
          goto LAB_140430154;
          thunk_FUN_14014aa00();
        }
        if (iVar12 < (int)uVar8 + -1) {
          uVar8 = param_1[2];
          uVar2 = param_1[3];
          if (uVar8 < uVar2) {
            param_1[2] = uVar8 + 1;
            plVar3 = param_1;
            if (0xf < uVar2) {
              plVar3 = (longlong *)*param_1;
            }
            *(undefined2 *)((longlong)plVar3 + uVar8) = 0x2c;
          }
          else {
            if (uVar8 == 0x7fffffffffffffff) goto LAB_14043016d;
            uVar9 = uVar8 + 1 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
                uVar9 = 0x7fffffffffffffff;
              }
              else {
                uVar1 = (uVar2 >> 1) + uVar2;
                if (uVar9 < uVar1) {
                  uVar9 = uVar1;
                }
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            lVar11 = FUN_14001ae20(uVar9 + 1);
            param_1[2] = uVar8 + 1;
            param_1[3] = uVar9;
            if (uVar2 < 0x10) {
              FUN_1405f3b80(lVar11,param_1);
              *(undefined2 *)(lVar11 + uVar8) = 0x2c;
            }
            else {
              lVar10 = *param_1;
              FUN_1405f3b80(lVar11,lVar10);
              *(undefined2 *)(lVar11 + uVar8) = 0x2c;
              lVar7 = lVar10;
              if ((0xfff < uVar2 + 1) &&
                 (lVar7 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar7) - 8U))
              goto LAB_140430154;
              thunk_FUN_14014aa00(lVar7);
            }
            *param_1 = lVar11;
          }
        }
        uVar8 = param_1[2];
        uVar2 = param_1[3];
        if (uVar8 < uVar2) {
          param_1[2] = uVar8 + 1;
          plVar3 = param_1;
          if (0xf < uVar2) {
            plVar3 = (longlong *)*param_1;
          }
          *(undefined2 *)((longlong)plVar3 + uVar8) = 0x20;
        }
        else {
          if (uVar8 == 0x7fffffffffffffff) goto LAB_14043016d;
          uVar9 = uVar8 + 1 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
              uVar9 = 0x7fffffffffffffff;
            }
            else {
              uVar1 = (uVar2 >> 1) + uVar2;
              if (uVar9 < uVar1) {
                uVar9 = uVar1;
              }
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          lVar11 = FUN_14001ae20(uVar9 + 1);
          param_1[2] = uVar8 + 1;
          param_1[3] = uVar9;
          if (uVar2 < 0x10) {
            FUN_1405f3b80(lVar11,param_1);
            *(undefined2 *)(lVar11 + uVar8) = 0x20;
          }
          else {
            lVar10 = *param_1;
            FUN_1405f3b80(lVar11,lVar10);
            *(undefined2 *)(lVar11 + uVar8) = 0x20;
            lVar7 = lVar10;
            if ((0xfff < uVar2 + 1) &&
               (lVar7 = *(longlong *)(lVar10 + -8), 0x1f < (lVar10 - lVar7) - 8U))
            goto LAB_140430154;
            thunk_FUN_14014aa00(lVar7);
          }
          *param_1 = lVar11;
        }
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 1;
        uVar8 = (ulonglong)param_5;
        uVar5 = param_5;
      } while (lVar13 < (longlong)uVar6);
    }
    if (1 < (int)uVar5) {
      FUN_14001a5f0(param_1,&DAT_140689304,1);
    }
    if (local_a4 < param_3 + -1) {
      uVar8 = param_1[2];
      uVar2 = param_1[3];
      if (uVar8 < uVar2) {
        param_1[2] = uVar8 + 1;
        plVar3 = param_1;
        if (0xf < uVar2) {
          plVar3 = (longlong *)*param_1;
        }
        *(undefined2 *)((longlong)plVar3 + uVar8) = 0x2c;
      }
      else {
        if (uVar8 == 0x7fffffffffffffff) goto LAB_14043016d;
        uVar9 = uVar8 + 1 | 0xf;
        if (uVar9 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
            uVar9 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar2 + (uVar2 >> 1);
            if (uVar9 < uVar1) {
              uVar9 = uVar1;
            }
          }
        }
        else {
          uVar9 = 0x7fffffffffffffff;
        }
        lVar13 = FUN_14001ae20(uVar9 + 1);
        param_1[2] = uVar8 + 1;
        param_1[3] = uVar9;
        if (uVar2 < 0x10) {
          FUN_1405f3b80(lVar13,param_1);
          *(undefined2 *)(lVar13 + uVar8) = 0x2c;
        }
        else {
          lVar11 = *param_1;
          FUN_1405f3b80(lVar13,lVar11);
          *(undefined2 *)(lVar13 + uVar8) = 0x2c;
          lVar10 = lVar11;
          if ((0xfff < uVar2 + 1) &&
             (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U))
          goto LAB_140430154;
          thunk_FUN_14014aa00(lVar10);
        }
        *param_1 = lVar13;
      }
    }
    uVar8 = param_1[2];
    uVar2 = param_1[3];
    if (uVar8 < uVar2) {
      param_1[2] = uVar8 + 1;
      plVar3 = param_1;
      if (0xf < uVar2) {
        plVar3 = (longlong *)*param_1;
      }
      *(undefined2 *)((longlong)plVar3 + uVar8) = 0x20;
    }
    else {
      if (uVar8 == 0x7fffffffffffffff) {
LAB_14043016d:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar9 = uVar8 + 1 | 0xf;
      if (uVar9 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
          uVar9 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uVar2 + (uVar2 >> 1);
          if (uVar9 < uVar1) {
            uVar9 = uVar1;
          }
        }
      }
      else {
        uVar9 = 0x7fffffffffffffff;
      }
      lVar13 = FUN_14001ae20(uVar9 + 1);
      param_1[2] = uVar8 + 1;
      param_1[3] = uVar9;
      if (uVar2 < 0x10) {
        FUN_1405f3b80(lVar13,param_1);
        *(undefined2 *)(lVar13 + uVar8) = 0x20;
      }
      else {
        lVar11 = *param_1;
        FUN_1405f3b80(lVar13,lVar11);
        *(undefined2 *)(lVar13 + uVar8) = 0x20;
        lVar10 = lVar11;
        if ((0xfff < uVar2 + 1) &&
           (lVar10 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar10) - 8U)) {
LAB_140430154:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar10);
      }
      *param_1 = lVar13;
    }
    local_a4 = local_a4 + 1;
    if (param_3 <= local_a4) {
      if (1 < param_3) {
        FUN_14001a5f0(param_1,&DAT_140695d78,1);
      }
      return param_1;
    }
    uVar8 = (ulonglong)param_5;
  } while( true );
}



